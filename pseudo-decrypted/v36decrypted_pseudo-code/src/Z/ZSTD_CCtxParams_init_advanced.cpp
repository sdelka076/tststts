//
// Group: ZSTD_CCtxParams_init_advanced
// Total functions: 1
//

//----- (0000000000B09074) ----------------------------------------------------
size_t __fastcall _ZSTD_CCtxParams_init_advanced(ZSTD_CCtx_params *cctxParams, ZSTD_parameters *params)
{
  size_t result; // x0
  __int128 v4; // q1
  int noDictIDFlag; // w10

  if ( !cctxParams )
    return -1;
  result = -42;
  if ( params->cParams.targetLength <= 0x20000
    && params->cParams.windowLog - 10 <= 0x15
    && params->cParams.chainLog - 6 <= 0x18
    && params->cParams.hashLog - 6 <= 0x18
    && params->cParams.searchLog - 1 <= 0x1D
    && params->cParams.minMatch - 3 <= 4 )
  {
    if ( (params->cParams.strategy - 1) <= 8 )
    {
      cctxParams->customMem.opaque = 0;
      *&cctxParams->outBufferMode = 0u;
      *&cctxParams->customMem.customAlloc = 0u;
      *&cctxParams->ldmParams.enableLdm = 0u;
      *&cctxParams->ldmParams.hashRateLog = 0u;
      *&cctxParams->srcSizeHint = 0u;
      *&cctxParams->jobSize = 0u;
      *&cctxParams->fParams.contentSizeFlag = 0u;
      *&cctxParams->forceWindow = 0u;
      *&cctxParams->format = 0u;
      *&cctxParams->cParams.searchLog = 0u;
      v4 = *&params->cParams.windowLog;
      *&cctxParams->cParams.searchLog = *&params->cParams.searchLog;
      *&cctxParams->cParams.windowLog = v4;
      noDictIDFlag = params->fParams.noDictIDFlag;
      *&cctxParams->fParams.contentSizeFlag = *&params->fParams.contentSizeFlag;
      cctxParams->fParams.noDictIDFlag = noDictIDFlag;
      cctxParams->compressionLevel = 3;
      return 0;
    }
    else
    {
      return -42;
    }
  }
  return result;
}
