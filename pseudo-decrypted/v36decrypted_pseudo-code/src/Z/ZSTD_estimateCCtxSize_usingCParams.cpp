//
// Group: ZSTD_estimateCCtxSize_usingCParams
// Total functions: 1
//

//----- (0000000000B0A7D8) ----------------------------------------------------
size_t __fastcall _ZSTD_estimateCCtxSize_usingCParams(ZSTD_compressionParameters *cParams)
{
  __int128 v1; // q2
  __int128 v2; // q1
  __int128 v3; // q1
  ZSTD_compressionParameters v5; // [xsp+0h] [xbp-E0h] BYREF
  ZSTD_CCtx_params params; // [xsp+20h] [xbp-C0h] BYREF
  __int64 v7; // [xsp+C8h] [xbp-18h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *&cParams->searchLog;
  v2 = *&cParams->windowLog;
  memset(&params.fParams, 0, 136);
  params.compressionLevel = 3;
  *&v5.searchLog = v1;
  memset(&params, 0, 32);
  params.fParams.contentSizeFlag = 1;
  *&v5.windowLog = v2;
  v3 = *&cParams->windowLog;
  *&params.cParams.searchLog = *&cParams->searchLog;
  *&params.cParams.windowLog = v3;
  if ( HIDWORD(v1) >= 7 && v5.windowLog >= 0x1B )
  {
    params.ldmParams.enableLdm = 1;
    __ZSTD_ldm_adjustParameters(&params.ldmParams, &v5);
  }
  return __ZSTD_estimateCCtxSize_usingCCtxParams(&params);
}
