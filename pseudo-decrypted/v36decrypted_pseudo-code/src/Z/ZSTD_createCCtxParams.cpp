//
// Group: ZSTD_createCCtxParams
// Total functions: 1
//

//----- (0000000000B08F08) ----------------------------------------------------
ZSTD_CCtx_params *__cdecl _ZSTD_createCCtxParams()
{
  ZSTD_CCtx_params *result; // x0
  ZSTD_customMem v1; // [xsp+0h] [xbp-30h] BYREF
  __int64 v2; // [xsp+18h] [xbp-18h]

  v2 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memset(&v1, 0, sizeof(v1));
  result = __ZSTD_customCalloc(0xA8u, &v1);
  if ( result )
  {
    *&result->fParams.contentSizeFlag = 0u;
    *&result->forceWindow = 0u;
    result->compressionLevel = 3;
    result->customMem.customFree = 0;
    result->customMem.opaque = 0;
    *&result->ldmParams.hashRateLog = 0u;
    *&result->outBufferMode = 0u;
    *&result->jobSize = 0u;
    *&result->ldmParams.enableLdm = 0u;
    *&result->srcSizeHint = 0u;
    *&result->format = 0u;
    *&result->cParams.searchLog = 0u;
    result->fParams.contentSizeFlag = 1;
    result->customMem.customAlloc = 0;
  }
  return result;
}
