//
// Group: ZSTD_initCStream_internal
// Total functions: 1
//

//----- (0000000000B0E2C8) ----------------------------------------------------
size_t __fastcall _ZSTD_initCStream_internal(
        ZSTD_CStream *zcs,
        const void *dict,
        size_t dictSize,
        const ZSTD_CDict *cdict,
        const ZSTD_CCtx_params *params,
        unsigned __int64 pledgedSrcSize)
{
  __int128 v7; // q0
  __int128 v8; // q1
  __int128 v9; // q1
  __int128 v10; // q2
  __int128 v11; // q3
  __int128 v12; // q0
  __int128 v13; // q2
  __int128 v14; // q1
  __int128 v19; // q0
  void *v20; // x0
  void *v21; // x22
  ZSTD_customMem v22; // [xsp+0h] [xbp-50h] BYREF
  __int64 v23; // [xsp+18h] [xbp-38h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  zcs->streamStage = zcss_init;
  zcs->pledgedSrcSizePlusOne = pledgedSrcSize + 1;
  v7 = *&params->fParams.contentSizeFlag;
  v8 = *&params->format;
  *&zcs->requestedParams.cParams.searchLog = *&params->cParams.searchLog;
  *&zcs->requestedParams.fParams.contentSizeFlag = v7;
  *&zcs->requestedParams.format = v8;
  v9 = *&params->ldmParams.enableLdm;
  v10 = *&params->forceWindow;
  v11 = *&params->srcSizeHint;
  *&zcs->requestedParams.jobSize = *&params->jobSize;
  *&zcs->requestedParams.ldmParams.enableLdm = v9;
  *&zcs->requestedParams.forceWindow = v10;
  *&zcs->requestedParams.srcSizeHint = v11;
  v13 = *&params->outBufferMode;
  v12 = *&params->customMem.customAlloc;
  v14 = *&params->ldmParams.hashRateLog;
  zcs->requestedParams.customMem.opaque = params->customMem.opaque;
  *&zcs->requestedParams.outBufferMode = v13;
  *&zcs->requestedParams.customMem.customAlloc = v12;
  *&zcs->requestedParams.ldmParams.hashRateLog = v14;
  if ( dict )
  {
    _ZSTD_clearAllDicts(zcs);
    if ( dictSize )
    {
      if ( zcs->staticSize )
        return -64;
      v19 = *&zcs->customMem.customAlloc;
      v22.opaque = zcs->customMem.opaque;
      *&v22.customAlloc = v19;
      v20 = __ZSTD_customMalloc(dictSize, &v22);
      if ( !v20 )
        return -64;
      v21 = v20;
      __memcpy(v20, dict, dictSize);
      zcs->localDict.dictBuffer = v21;
      zcs->localDict.dict = v21;
      zcs->localDict.dictSize = dictSize;
      zcs->localDict.dictContentType = ZSTD_dct_auto;
    }
    return 0;
  }
  else
  {
    _ZSTD_clearAllDicts(zcs);
    zcs->cdict = cdict;
    return 0;
  }
}
