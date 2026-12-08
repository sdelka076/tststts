//
// Group: ZSTD_estimateDStreamSize_fromFrame
// Total functions: 1
//

//----- (0000000000B830D4) ----------------------------------------------------
size_t __fastcall _ZSTD_estimateDStreamSize_fromFrame(const void *src, size_t srcSize)
{
  size_t result; // x0
  unsigned __int64 windowSize; // x9
  ZSTD_frameHeader v4; // [xsp+0h] [xbp-40h] BYREF
  __int64 v5; // [xsp+28h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = __ZSTD_getFrameHeader_advanced(&v4, src, srcSize, ZSTD_f_zstd1);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    if ( result )
    {
      return -72;
    }
    else if ( v4.windowSize <= 0x80000000 )
    {
      windowSize = 0x20000;
      if ( v4.windowSize < 0x20000 )
        windowSize = v4.windowSize;
      return v4.windowSize + 2 * windowSize + 161016;
    }
    else
    {
      return -16;
    }
  }
  return result;
}
