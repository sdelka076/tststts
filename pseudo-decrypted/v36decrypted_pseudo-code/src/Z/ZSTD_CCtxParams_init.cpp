//
// Group: ZSTD_CCtxParams_init
// Total functions: 1
//

//----- (0000000000B09034) ----------------------------------------------------
size_t __fastcall _ZSTD_CCtxParams_init(ZSTD_CCtx_params *cctxParams, int compressionLevel)
{
  if ( !cctxParams )
    return -1;
  *&cctxParams->fParams.contentSizeFlag = 0u;
  *&cctxParams->forceWindow = 0u;
  cctxParams->compressionLevel = compressionLevel;
  cctxParams->fParams.contentSizeFlag = 1;
  cctxParams->customMem.opaque = 0;
  *&cctxParams->outBufferMode = 0u;
  *&cctxParams->customMem.customAlloc = 0u;
  *&cctxParams->ldmParams.enableLdm = 0u;
  *&cctxParams->ldmParams.hashRateLog = 0u;
  *&cctxParams->srcSizeHint = 0u;
  *&cctxParams->jobSize = 0u;
  *&cctxParams->format = 0u;
  *&cctxParams->cParams.searchLog = 0u;
  return 0;
}
