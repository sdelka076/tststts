//
// Group: ZSTD_frameHeaderSize
// Total functions: 1
//

//----- (0000000000B80890) ----------------------------------------------------
size_t __fastcall _ZSTD_frameHeaderSize(const void *src, size_t srcSize)
{
  unsigned __int64 v3; // x8
  bool v4; // zf
  size_t v5; // x9
  __int64 v6; // x8

  if ( srcSize < 5 )
    return -72;
  v3 = *(src + 4);
  v4 = (v3 & 0x20) == 0;
  v5 = ZSTD_did_fieldSize[v3 & 3] + ZSTD_fcs_fieldSize[v3 >> 6];
  v6 = ((v3 >> 6) == 0) & (v3 >> 5);
  if ( v4 )
    ++v5;
  return v5 + v6 + 5;
}
