//
// Group: ZSTD_estimateCStreamSize_usingCParams
// Total functions: 2
//

//----- (00000000001805A0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_estimateCStreamSize_usingCParams(ZSTD_compressionParameters *cParams)
{
  return _ZSTD_estimateCStreamSize_usingCParams(cParams);
}

//----- (0000000000B0AAA0) ----------------------------------------------------
size_t __fastcall _ZSTD_estimateCStreamSize_usingCParams(ZSTD_compressionParameters *cParams)
{
  __int128 v1; // q2
  __int128 v2; // q1
  __int128 v3; // q1
  unsigned __int64 v5; // x9
  size_t v6; // x4
  size_t v7; // x3
  unsigned __int64 v8; // x8
  ZSTD_compressionParameters v9; // [xsp+0h] [xbp-110h] BYREF
  _OWORD v10[2]; // [xsp+20h] [xbp-F0h] BYREF
  __int128 v11; // [xsp+40h] [xbp-D0h]
  __int128 v12; // [xsp+50h] [xbp-C0h]
  __int128 v13; // [xsp+60h] [xbp-B0h]
  __int128 v14; // [xsp+70h] [xbp-A0h]
  __int128 v15; // [xsp+80h] [xbp-90h] BYREF
  __int128 v16; // [xsp+90h] [xbp-80h]
  __int128 v17; // [xsp+A0h] [xbp-70h]
  __int128 v18; // [xsp+B0h] [xbp-60h]
  __int64 v19; // [xsp+C0h] [xbp-50h]
  ZSTD_compressionParameters cParamsa; // [xsp+C8h] [xbp-48h] BYREF
  __int64 v21; // [xsp+E8h] [xbp-28h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *&cParams->searchLog;
  v2 = *&cParams->windowLog;
  v11 = 0u;
  v12 = 0u;
  HIDWORD(v11) = 3;
  *&v9.searchLog = v1;
  v17 = 0u;
  v18 = 0u;
  v15 = 0u;
  v16 = 0u;
  v13 = 0u;
  v14 = 0u;
  memset(v10, 0, sizeof(v10));
  v19 = 0;
  LODWORD(v11) = 1;
  *&v9.windowLog = v2;
  v3 = *&cParams->windowLog;
  v10[1] = *&cParams->searchLog;
  *(v10 + 4) = v3;
  if ( HIDWORD(v1) >= 7 && v9.windowLog >= 0x1B )
  {
    LODWORD(v15) = 1;
    __ZSTD_ldm_adjustParameters(&v15, &v9);
    if ( *(&v13 + 1) > 0 )
      return -1;
  }
  __ZSTD_getCParamsFromCCtxParams(v10, -1, 0, 0, &cParamsa);
  if ( cParamsa.windowLog >= 0x11 )
    v5 = 0x20000;
  else
    v5 = 1LL << SLOBYTE(cParamsa.windowLog);
  v6 = 0;
  if ( HIDWORD(v16) )
    v7 = 0;
  else
    v7 = v5 + (1LL << SLOBYTE(cParamsa.windowLog));
  if ( !v17 )
  {
    v8 = (0x20000 - v5) >> 11;
    if ( cParamsa.windowLog >= 0x11 )
      v8 = 0;
    v6 = v5 + (v5 >> 8) + v8 + 1;
  }
  return _ZSTD_estimateCCtxSize_usingCCtxParams_internal(&cParamsa, &v15, 1, v7, v6, 0xFFFFFFFFFFFFFFFFLL);
}
