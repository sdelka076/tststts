#!/usr/bin/env python3
from __future__ import annotations

import argparse
import base64
import http.cookiejar
import json
import os
import re
import shutil
import subprocess
import sys
import urllib.parse
import urllib.request
import zipfile

UA = (
    "Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 "
    "(KHTML, like Gecko) Chrome/146.0.0.0 Safari/537.36"
)
BASE = "https://www.mediafire.com"
QC_RE = re.compile(r"mediafire\.com/(?:file|file_premium|download)/([a-z0-9]{10,25})", re.I)
TOKEN_RE = re.compile(r'data-security-token="(eyJ[A-Za-z0-9_\-\.]{60,})"')
SCRAMBLED_RE = re.compile(r'data-scrambled-url="([A-Za-z0-9+/=]+)"')


def extract_quickkey(url_or_key: str) -> str:
    if re.fullmatch(r"[a-z0-9]{10,25}", url_or_key, re.I):
        return url_or_key
    m = QC_RE.search(url_or_key)
    if not m:
        raise RuntimeError(f"Cannot extract MediaFire quickkey from: {url_or_key}")
    return m.group(1)


def resolve_mediafire_direct_url(url_or_key: str) -> str:
    quickkey = extract_quickkey(url_or_key)
    cj = http.cookiejar.CookieJar()
    opener = urllib.request.build_opener(urllib.request.HTTPCookieProcessor(cj))

    def request(url: str, data: bytes | None = None, extra_headers: dict | None = None) -> str:
        headers = {
            "User-Agent": UA,
            "Accept": "text/html,application/json,*/*",
            "Accept-Language": "en-US,en;q=0.9",
        }
        if extra_headers:
            headers.update(extra_headers)
        req = urllib.request.Request(url, data=data, headers=headers)
        with opener.open(req, timeout=60) as resp:
            return resp.read().decode("utf-8", errors="replace")

    for page_url in (f"{BASE}/download/{quickkey}", url_or_key if url_or_key.startswith("http") else f"{BASE}/file/{quickkey}"):
        print(f"[mediafire] Fetching landing page: {page_url}", flush=True)
        html = request(page_url, extra_headers={"Referer": f"{BASE}/"})

        # 1) 2026 token exchange flow (POST /download_link.php with ukey cookie)
        m_tok = TOKEN_RE.search(html)
        if m_tok:
            token = m_tok.group(1)
            print("[mediafire] Found data-security-token, exchanging via /download_link.php ...", flush=True)
            body = urllib.parse.urlencode({"security_token": token}).encode()
            raw_json = request(
                f"{BASE}/download_link.php",
                data=body,
                extra_headers={
                    "X-Requested-With": "XMLHttpRequest",
                    "Content-Type": "application/x-www-form-urlencoded",
                    "Referer": page_url,
                },
            )
            payload = json.loads(raw_json)
            if payload.get("result") == "success" and payload.get("download_url"):
                direct = payload["download_url"].replace("\\/", "/")
                print(f"[mediafire] Resolved via token: {direct[:80]}...", flush=True)
                return direct

        # 2) data-scrambled-url base64 flow
        m_scr = SCRAMBLED_RE.search(html)
        if m_scr:
            decoded = base64.b64decode(m_scr.group(1)).decode("utf-8", errors="replace")
            if decoded.startswith("http"):
                print(f"[mediafire] Resolved via data-scrambled-url: {decoded[:80]}...", flush=True)
                return decoded

        # 3) Direct href on #downloadButton or CDN link
        for pat in (
            r'<a[^>]*id="downloadButton"[^>]*href="(https?://download[^"]+)"',
            r'<a[^>]*href="(https?://download[^"]+)"[^>]*id="downloadButton"',
            r'(https?://download\d*\.mediafire\.com/[^\s"\'<>]+)',
        ):
            m_href = re.search(pat, html, re.S)
            if m_href:
                direct = m_href.group(1).replace("&amp;", "&")
                print(f"[mediafire] Resolved via direct link: {direct[:80]}...", flush=True)
                return direct

    raise RuntimeError("Failed to resolve direct download URL from MediaFire page")


def download_zip(url: str, cache_zip: str) -> None:
    os.makedirs(os.path.dirname(os.path.abspath(cache_zip)), exist_ok=True)
    if os.path.exists(cache_zip) and zipfile.is_zipfile(cache_zip):
        sz_mb = os.path.getsize(cache_zip) / (1024 * 1024)
        print(f"[assets] Using cached valid zip: {cache_zip} ({sz_mb:.2f} MB)", flush=True)
        return

    direct_url = resolve_mediafire_direct_url(url)
    tmp_zip = cache_zip + ".part"
    if os.path.exists(tmp_zip):
        os.remove(tmp_zip)

    print(f"[assets] Downloading archive to {tmp_zip} ...", flush=True)
    subprocess.run(
        [
            "curl",
            "-fL",
            "--retry",
            "5",
            "--retry-delay",
            "3",
            "-A",
            UA,
            "-o",
            tmp_zip,
            direct_url,
        ],
        check=True,
    )

    if not zipfile.is_zipfile(tmp_zip):
        raise RuntimeError("Downloaded file is not a valid ZIP archive!")

    os.replace(tmp_zip, cache_zip)
    sz_mb = os.path.getsize(cache_zip) / (1024 * 1024)
    print(f"[assets] Downloaded valid zip: {cache_zip} ({sz_mb:.2f} MB)", flush=True)


def unpack_assets(cache_zip: str, dest_dir: str) -> None:
    if os.path.exists(dest_dir):
        shutil.rmtree(dest_dir)
    os.makedirs(dest_dir, exist_ok=True)

    with zipfile.ZipFile(cache_zip, "r") as z:
        names = [n for n in z.namelist() if not n.endswith("/")]
        print(f"[assets] Archive contains {len(names)} files", flush=True)

        # Detect prefix before known Brawl Stars asset paths
        prefix = ""
        markers = ("sc/loading.sc", "sc/ui.sc", "csv_logic/characters.csv")
        for n in names:
            norm = n.replace("\\", "/")
            for marker in markers:
                if norm == marker:
                    prefix = ""
                    break
                if norm.endswith("/" + marker):
                    prefix = norm[: -len(marker)]
                    break
            if prefix != "":
                break

        print(f"[assets] Detected inner prefix: {prefix!r}", flush=True)
        extracted = 0
        for info in z.infolist():
            if info.is_dir():
                continue
            norm = info.filename.replace("\\", "/")
            if prefix and not norm.startswith(prefix):
                continue
            rel = norm[len(prefix) :] if prefix else norm
            if not rel or rel.startswith("/") or ".." in rel.split("/"):
                continue
            out_path = os.path.join(dest_dir, rel)
            os.makedirs(os.path.dirname(out_path), exist_ok=True)
            with z.open(info, "r") as src, open(out_path, "wb") as dst:
                shutil.copyfileobj(src, dst)
            extracted += 1

    print(f"[assets] Extracted {extracted} files into {dest_dir}", flush=True)
    top_entries = sorted(os.listdir(dest_dir))
    print(f"[assets] Top-level entries in {dest_dir}: {top_entries}", flush=True)

    for required in ("sc/loading.sc", "sc/ui.sc", "csv_logic/characters.csv"):
        req_path = os.path.join(dest_dir, required)
        if not os.path.isfile(req_path):
            raise RuntimeError(f"Missing expected asset after unpack: {req_path}")
    sz_mb = os.path.getsize(cache_zip) / (1024 * 1024)
    print(
        f"::notice title=ASSETS_SUMMARY::zip={sz_mb:.2f}MB files={extracted} dirs={','.join(top_entries)}",
        flush=True,
    )
    print("[assets] Verified core assets (sc/loading.sc, sc/ui.sc, csv_logic/characters.csv)!", flush=True)


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument(
        "--url",
        default="https://www.mediafire.com/file/ze5vjn6qwabmiz6/assets.zip/file",
    )
    ap.add_argument("--cache-zip", default="/tmp/mediafire-cache/assets-ze5vjn6qwabmiz6.zip")
    ap.add_argument("--dest", default="app/src/main/assets")
    args = ap.parse_args()

    download_zip(args.url, args.cache_zip)
    unpack_assets(args.cache_zip, args.dest)
    return 0


if __name__ == "__main__":
    sys.exit(main())
