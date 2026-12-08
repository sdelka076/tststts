//
// Group: ZSTD_decompressBound
// Total functions: 1
//

//----- (0000000000B80E74) ----------------------------------------------------
unsigned __int64 __fastcall _ZSTD_decompressBound(const void *src, size_t srcSize)
{
  size_t v2; // x19
  unsigned __int64 v4; // x21
  ZSTD_frameSizeInfo FrameSizeInfo; // kr00_16
  unsigned __int64 v6; // x8

  if ( !srcSize )
    return 0;
  v2 = srcSize;
  v4 = 0;
  do
  {
    FrameSizeInfo = _ZSTD_findFrameSizeInfo(src, v2);
    v6 = -2;
    if ( FrameSizeInfo.compressedSize > 0xFFFFFFFFFFFFFF88LL )
      break;
    if ( FrameSizeInfo.decompressedBound == -2 )
      break;
    v4 += FrameSizeInfo.decompressedBound;
    v2 -= FrameSizeInfo.compressedSize;
    src = src + FrameSizeInfo.compressedSize;
    v6 = v4;
  }
  while ( v2 );
  return v6;
}
