//
// Group: ZSTD_getFrameContentSize
// Total functions: 2
//

//----- (0000000000180300) ----------------------------------------------------
// attributes: thunk
unsigned __int64 __fastcall __ZSTD_getFrameContentSize(const void *src, size_t srcSize)
{
  return _ZSTD_getFrameContentSize(src, srcSize);
}

//----- (0000000000B80B08) ----------------------------------------------------
unsigned __int64 __fastcall _ZSTD_getFrameContentSize(const void *src, size_t srcSize)
{
  ZSTD_frameHeader v3; // [xsp+0h] [xbp-40h] BYREF
  __int64 v4; // [xsp+28h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( __ZSTD_getFrameHeader_advanced(&v3, src, srcSize, ZSTD_f_zstd1) )
    return -2;
  if ( v3.frameType == ZSTD_skippableFrame )
    return 0;
  return v3.frameContentSize;
}
