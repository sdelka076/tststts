//
// Group: ZSTD_estimateCDictSize
// Total functions: 1
//

//----- (0000000000B0D058) ----------------------------------------------------
size_t __fastcall _ZSTD_estimateCDictSize(size_t dictSize, int compressionLevel)
{
  __int64 v3; // x10
  _BYTE v5[24]; // [xsp+8h] [xbp-38h] BYREF
  int v6; // [xsp+20h] [xbp-20h]
  __int64 v7; // [xsp+28h] [xbp-18h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  _ZSTD_getCParams_internal(compressionLevel, -1, dictSize, 2, v5);
  v3 = 4LL << v5[4];
  if ( v6 == 1 )
    v3 = 0;
  return (4LL << v5[8]) + ((dictSize + 11359) & 0xFFFFFFFFFFFFFFF8LL) + v3;
}
