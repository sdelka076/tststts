//
// Group: ZSTD_estimateCStreamSize
// Total functions: 1
//

//----- (0000000000B0ABF8) ----------------------------------------------------
size_t __fastcall _ZSTD_estimateCStreamSize(int compressionLevel)
{
  unsigned __int64 StatusReg; // x22
  int v2; // w8
  size_t v4; // x19
  int v5; // w21
  size_t v6; // x0
  ZSTD_compressionParameters cParams; // [xsp+8h] [xbp-48h] BYREF
  __int64 v9; // [xsp+28h] [xbp-28h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  if ( ~compressionLevel < -2 || compressionLevel == 1 )
    v2 = -2;
  else
    v2 = ~compressionLevel;
  v4 = 0;
  v5 = -2 - v2;
  v9 = *(StatusReg + 40);
  do
  {
    _ZSTD_getCParams_internal(++v5, -1, 0, 0, &cParams);
    v6 = __ZSTD_estimateCStreamSize_usingCParams(&cParams);
    if ( v6 > v4 )
      v4 = v6;
  }
  while ( v5 < compressionLevel );
  return v4;
}
