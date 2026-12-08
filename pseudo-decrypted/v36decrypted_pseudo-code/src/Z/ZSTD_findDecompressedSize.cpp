//
// Group: ZSTD_findDecompressedSize
// Total functions: 1
//

//----- (0000000000B80B80) ----------------------------------------------------
unsigned __int64 __fastcall _ZSTD_findDecompressedSize(const void *src, size_t srcSize)
{
  size_t v2; // x19
  unsigned __int64 v3; // x22
  unsigned __int64 result; // x0
  __int64 v6; // x8
  unsigned __int64 v7; // x8
  size_t compressedSize; // x0
  bool v9; // cf
  ZSTD_frameHeader v10; // [xsp+0h] [xbp-60h] BYREF
  __int64 v11; // [xsp+28h] [xbp-38h]

  v2 = srcSize;
  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( srcSize >= 5 )
  {
    v3 = 0;
    while ( 1 )
    {
      if ( *src >> 4 == 25481893 )
      {
        if ( v2 < 8 )
          return -2;
        v6 = *(src + 1);
        if ( v6 > 0xFFFFFFF7 )
          return -2;
        v7 = v6 + 8;
        compressedSize = v7 <= v2 ? v7 : -72LL;
        if ( compressedSize >= 0xFFFFFFFFFFFFFF89LL )
          return -2;
      }
      else
      {
        if ( __ZSTD_getFrameHeader_advanced(&v10, src, v2, ZSTD_f_zstd1) )
          return -2;
        if ( v10.frameType != ZSTD_skippableFrame )
        {
          result = v10.frameContentSize;
          if ( v10.frameContentSize > 0xFFFFFFFFFFFFFFFDLL )
            return result;
          v9 = __CFADD__(v10.frameContentSize, v3);
          v3 += v10.frameContentSize;
          if ( v9 )
            return -2;
        }
        compressedSize = _ZSTD_findFrameSizeInfo(src, v2).compressedSize;
        if ( compressedSize > 0xFFFFFFFFFFFFFF88LL )
          return -2;
      }
      v2 -= compressedSize;
      src = src + compressedSize;
      if ( v2 <= 4 )
        goto LABEL_3;
    }
  }
  v3 = 0;
LABEL_3:
  if ( v2 )
    return -2;
  else
    return v3;
}
