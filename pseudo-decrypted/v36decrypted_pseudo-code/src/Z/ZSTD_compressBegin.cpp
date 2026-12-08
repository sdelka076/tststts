//
// Group: ZSTD_compressBegin
// Total functions: 1
//

//----- (0000000000B0C63C) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBegin(ZSTD_CCtx *cctx, int compressionLevel)
{
  __int128 v3; // q0
  __int128 v4; // q1
  __int128 v5; // q2
  __int128 v6; // q0
  __int128 v7; // q2
  __int128 v8; // q3
  size_t result; // x0
  _BYTE v10[44]; // [xsp+0h] [xbp-130h]
  _BYTE v11[28]; // [xsp+38h] [xbp-F8h] BYREF
  __int64 v12; // [xsp+54h] [xbp-DCh]
  int v13; // [xsp+5Ch] [xbp-D4h]
  ZSTD_CCtx_params params; // [xsp+60h] [xbp-D0h] BYREF
  __int64 v15; // [xsp+108h] [xbp-28h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  _ZSTD_getCParams_internal(compressionLevel, -1, 0, 0, v11);
  v13 = 0;
  v12 = 1;
  *v10 = *&cctx->requestedParams.format;
  *&v10[16] = *&v11[12];
  *&v10[4] = *v11;
  *&v10[40] = 0;
  *&v10[32] = 1;
  params.compressionLevel = 3;
  *&params.cParams.strategy = *&v10[28];
  *&params.format = *v10;
  *&params.cParams.searchLog = *&v10[16];
  v4 = *&cctx->requestedParams.outBufferMode;
  v3 = *&cctx->requestedParams.customMem.customAlloc;
  v5 = *&cctx->requestedParams.ldmParams.hashRateLog;
  params.customMem.opaque = cctx->requestedParams.customMem.opaque;
  *&params.outBufferMode = v4;
  *&params.customMem.customAlloc = v3;
  *&params.ldmParams.hashRateLog = v5;
  v6 = *&cctx->requestedParams.jobSize;
  v7 = *&cctx->requestedParams.ldmParams.enableLdm;
  v8 = *&cctx->requestedParams.forceWindow;
  *&params.srcSizeHint = *&cctx->requestedParams.srcSizeHint;
  *&params.jobSize = v6;
  *&params.ldmParams.enableLdm = v7;
  *&params.forceWindow = v8;
  result = _ZSTD_resetCCtx_internal(cctx, &params, 0xFFFFFFFFFFFFFFFFLL, ZSTDcrp_makeClean, ZSTDb_not_buffered);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    cctx->dictID = 0;
    return 0;
  }
  return result;
}
