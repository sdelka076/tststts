//
// Group: ZSTD_getFrameHeader
// Total functions: 1
//

//----- (0000000000B80B00) ----------------------------------------------------
size_t __fastcall _ZSTD_getFrameHeader(ZSTD_frameHeader *zfhPtr, const void *src, size_t srcSize)
{
  return __ZSTD_getFrameHeader_advanced(zfhPtr, src, srcSize, ZSTD_f_zstd1);
}
