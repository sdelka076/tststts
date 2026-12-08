//
// Group: ZSTD_estimateCStreamSize_usingCCtxParams
// Total functions: 1
//

//----- (0000000000B0A9D0) ----------------------------------------------------
size_t __fastcall _ZSTD_estimateCStreamSize_usingCCtxParams(const ZSTD_CCtx_params *params)
{
  unsigned __int64 v3; // x9
  size_t v4; // x4
  size_t v5; // x3
  unsigned __int64 v6; // x8
  ZSTD_compressionParameters cParams; // [xsp+8h] [xbp-38h] BYREF
  __int64 v8; // [xsp+28h] [xbp-18h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( params->nbWorkers > 0 )
    return -1;
  __ZSTD_getCParamsFromCCtxParams(params, -1, 0, 0, &cParams);
  if ( cParams.windowLog >= 0x11 )
    v3 = 0x20000;
  else
    v3 = 1LL << SLOBYTE(cParams.windowLog);
  v4 = 0;
  if ( params->inBufferMode )
    v5 = 0;
  else
    v5 = v3 + (1LL << SLOBYTE(cParams.windowLog));
  if ( params->outBufferMode == ZSTD_bm_buffered )
  {
    v6 = (0x20000 - v3) >> 11;
    if ( cParams.windowLog >= 0x11 )
      v6 = 0;
    v4 = v3 + (v3 >> 8) + v6 + 1;
  }
  return _ZSTD_estimateCCtxSize_usingCCtxParams_internal(&cParams, &params->ldmParams, 1, v5, v4, 0xFFFFFFFFFFFFFFFFLL);
}
