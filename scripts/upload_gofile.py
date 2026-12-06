#!/usr/bin/env python3
from __future__ import annotations

import json
import os
import subprocess
import sys
import urllib.request


def get_dynamic_servers() -> list[str]:
    urls: list[str] = []
    try:
        req = urllib.request.Request(
            "https://api.gofile.io/servers",
            headers={"User-Agent": "Mozilla/5.0"},
        )
        with urllib.request.urlopen(req, timeout=20) as resp:
            payload = json.loads(resp.read().decode("utf-8", errors="replace"))
        for srv in payload.get("data", {}).get("servers", []):
            name = srv.get("name")
            if name:
                urls.append(f"https://{name}.gofile.io/contents/uploadfile")
                urls.append(f"https://{name}.gofile.io/uploadFile")
    except Exception as exc:
        print(f"[gofile] Could not query api.gofile.io/servers: {exc}", flush=True)
    return urls


def try_upload(apk_path: str, endpoint: str) -> str | None:
    print(f"[gofile] Uploading {apk_path} to {endpoint} ...", flush=True)
    res = subprocess.run(
        [
            "curl",
            "-sS",
            "--retry",
            "2",
            "--max-time",
            "300",
            "-F",
            f"file=@{apk_path}",
            endpoint,
        ],
        capture_output=True,
        text=True,
    )
    if res.returncode != 0:
        print(f"[gofile] curl failed ({res.returncode}): {res.stderr.strip()}", flush=True)
        return None
    try:
        data = json.loads(res.stdout)
    except Exception:
        print(f"[gofile] Non-JSON response: {res.stdout[:300]}", flush=True)
        return None

    if data.get("status") == "ok":
        page = data.get("data", {}).get("downloadPage")
        if page:
            return page
    print(f"[gofile] Unexpected JSON response: {res.stdout[:300]}", flush=True)
    return None


def main() -> int:
    if len(sys.argv) < 2:
        print("Usage: upload_gofile.py <path-to-apk>", file=sys.stderr)
        return 1

    apk_path = sys.argv[1]
    if not os.path.isfile(apk_path):
        print(f"File not found: {apk_path}", file=sys.stderr)
        return 1

    sz_mb = os.path.getsize(apk_path) / (1024 * 1024)
    print(f"[gofile] APK size: {sz_mb:.2f} MB", flush=True)

    endpoints = [
        "https://upload.gofile.io/uploadfile",
        "https://upload-eu-par.gofile.io/uploadfile",
        "https://upload-na-phx.gofile.io/uploadfile",
    ] + get_dynamic_servers()

    seen = set()
    download_url = None
    for ep in endpoints:
        if ep in seen:
            continue
        seen.add(ep)
        download_url = try_upload(apk_path, ep)
        if download_url:
            break

    if not download_url:
        print("[gofile] ERROR: All Gofile upload endpoints failed!", file=sys.stderr)
        return 1

    print("=" * 72, flush=True)
    print(f"GOFILE_DOWNLOAD_URL={download_url}", flush=True)
    print(f"::notice title=GOFILE_DOWNLOAD_URL::{download_url} (APK {sz_mb:.2f} MB)", flush=True)
    print("=" * 72, flush=True)

    summary_path = os.environ.get("GITHUB_STEP_SUMMARY")
    if summary_path:
        with open(summary_path, "a", encoding="utf-8") as f:
            f.write("## BrawlClientv36 APK Ready\n\n")
            f.write(f"- **APK Size:** `{sz_mb:.2f} MB`\n")
            f.write(f"- **Gofile Download Link:** {download_url}\n")

    return 0


if __name__ == "__main__":
    sys.exit(main())
