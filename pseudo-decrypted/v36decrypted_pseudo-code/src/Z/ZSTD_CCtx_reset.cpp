//
// Group: ZSTD_CCtx_reset
// Total functions: 1
//

//----- (0000000000B09EC4) ----------------------------------------------------
size_t __fastcall _ZSTD_CCtx_reset(ZSTD_CCtx *cctx, ZSTD_ResetDirective reset)
{
  if ( (reset | 2) == 3 )
  {
    cctx->streamStage = zcss_init;
    cctx->pledgedSrcSizePlusOne = 0;
  }
  if ( (reset | 1) != 3 )
    return 0;
  if ( cctx->streamStage )
    return -60;
  _ZSTD_clearAllDicts(cctx);
  *&cctx->requestedParams.fParams.contentSizeFlag = 0u;
  *&cctx->requestedParams.forceWindow = 0u;
  cctx->requestedParams.compressionLevel = 3;
  cctx->requestedParams.fParams.contentSizeFlag = 1;
  cctx->requestedParams.customMem.opaque = 0;
  *&cctx->requestedParams.outBufferMode = 0u;
  *&cctx->requestedParams.customMem.customAlloc = 0u;
  *&cctx->requestedParams.ldmParams.enableLdm = 0u;
  *&cctx->requestedParams.ldmParams.hashRateLog = 0u;
  *&cctx->requestedParams.srcSizeHint = 0u;
  *&cctx->requestedParams.jobSize = 0u;
  *&cctx->requestedParams.format = 0u;
  *&cctx->requestedParams.cParams.searchLog = 0u;
  return 0;
}
