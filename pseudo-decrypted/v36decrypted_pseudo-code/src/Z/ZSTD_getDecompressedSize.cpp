//
// Group: ZSTD_getDecompressedSize
// Total functions: 1
//

//----- (0000000000B80CB4) ----------------------------------------------------
unsigned __int64 __fastcall _ZSTD_getDecompressedSize(const void *src, size_t srcSize)
{
  unsigned __int64 result; // x0
  ZSTD_frameHeader v3; // [xsp+0h] [xbp-40h] BYREF
  __int64 v4; // [xsp+28h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( __ZSTD_getFrameHeader_advanced(&v3, src, srcSize, ZSTD_f_zstd1) )
    return 0;
  if ( v3.frameType == ZSTD_skippableFrame )
    return 0;
  result = v3.frameContentSize;
  if ( v3.frameContentSize >= 0xFFFFFFFFFFFFFFFELL )
    return 0;
  return result;
}
