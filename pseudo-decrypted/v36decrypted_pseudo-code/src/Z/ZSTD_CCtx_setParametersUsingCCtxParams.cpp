//
// Group: ZSTD_CCtx_setParametersUsingCCtxParams
// Total functions: 1
//

//----- (0000000000B099F0) ----------------------------------------------------
size_t __fastcall _ZSTD_CCtx_setParametersUsingCCtxParams(ZSTD_CCtx *cctx, const ZSTD_CCtx_params *params)
{
  __int128 v4; // q0
  __int128 v5; // q1
  __int128 v6; // q1
  __int128 v7; // q2
  __int128 v8; // q3
  __int128 v9; // q0
  __int128 v10; // q2
  __int128 v11; // q1

  if ( cctx->streamStage )
    return -60;
  if ( cctx->cdict )
    return -60;
  v4 = *&params->fParams.contentSizeFlag;
  v5 = *&params->format;
  *&cctx->requestedParams.cParams.searchLog = *&params->cParams.searchLog;
  *&cctx->requestedParams.fParams.contentSizeFlag = v4;
  *&cctx->requestedParams.format = v5;
  v6 = *&params->ldmParams.enableLdm;
  v7 = *&params->forceWindow;
  v8 = *&params->srcSizeHint;
  *&cctx->requestedParams.jobSize = *&params->jobSize;
  *&cctx->requestedParams.ldmParams.enableLdm = v6;
  *&cctx->requestedParams.forceWindow = v7;
  *&cctx->requestedParams.srcSizeHint = v8;
  v10 = *&params->outBufferMode;
  v9 = *&params->customMem.customAlloc;
  v11 = *&params->ldmParams.hashRateLog;
  cctx->requestedParams.customMem.opaque = params->customMem.opaque;
  *&cctx->requestedParams.outBufferMode = v10;
  *&cctx->requestedParams.customMem.customAlloc = v9;
  *&cctx->requestedParams.ldmParams.hashRateLog = v11;
  return 0;
}
