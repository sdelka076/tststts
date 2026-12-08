//
// Group: ZSTD_CCtxParams_reset
// Total functions: 1
//

//----- (0000000000B08FF0) ----------------------------------------------------
size_t __fastcall _ZSTD_CCtxParams_reset(ZSTD_CCtx_params *params)
{
  if ( !params )
    return -1;
  *&params->fParams.contentSizeFlag = 0u;
  *&params->forceWindow = 0u;
  params->compressionLevel = 3;
  params->fParams.contentSizeFlag = 1;
  params->customMem.opaque = 0;
  *&params->outBufferMode = 0u;
  *&params->customMem.customAlloc = 0u;
  *&params->ldmParams.enableLdm = 0u;
  *&params->ldmParams.hashRateLog = 0u;
  *&params->srcSizeHint = 0u;
  *&params->jobSize = 0u;
  *&params->format = 0u;
  *&params->cParams.searchLog = 0u;
  return 0;
}
