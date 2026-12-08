//
// Group: ZSTD_getDictID_fromFrame
// Total functions: 1
//

//----- (0000000000B822B0) ----------------------------------------------------
unsigned int __fastcall _ZSTD_getDictID_fromFrame(const void *src, size_t srcSize)
{
  ZSTD_frameHeader v3; // [xsp+0h] [xbp-40h] BYREF
  __int64 v4; // [xsp+28h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memset(&v3, 0, sizeof(v3));
  if ( __ZSTD_getFrameHeader_advanced(&v3, src, srcSize, ZSTD_f_zstd1) >= 0xFFFFFFFFFFFFFF89LL )
    return 0;
  else
    return v3.dictID;
}
