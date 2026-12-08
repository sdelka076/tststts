//
// Group: ZSTD_initCStream_advanced
// Total functions: 1
//

//----- (0000000000B0E458) ----------------------------------------------------
size_t __fastcall _ZSTD_initCStream_advanced(
        ZSTD_CStream *zcs,
        const void *dict,
        size_t dictSize,
        ZSTD_parameters *params,
        unsigned __int64 pss)
{
  unsigned __int64 v8; // x8
  size_t result; // x0
  __int128 v10; // q1
  __int128 v11; // q2
  __int128 v12; // q0
  __int128 v13; // q2
  __int128 v14; // q3
  __int128 v15; // q0
  __int128 v16; // q1
  __int128 v17; // q2
  __int128 v18; // q1
  __int64 v19; // x10
  __int128 v20; // q2
  __int128 v21; // q0
  __int128 v22; // q1
  __int128 v23; // q2
  __int128 v24; // q3
  __int128 v25; // q0
  __int128 v26; // q2
  __int128 v27; // q1
  __int128 v28; // q0
  void *v29; // x0
  void *v30; // x22
  _BYTE customMem[32]; // [xsp+10h] [xbp-F0h] BYREF
  __int128 v32; // [xsp+30h] [xbp-D0h]
  __int128 v33; // [xsp+40h] [xbp-C0h]
  __int128 v34; // [xsp+50h] [xbp-B0h]
  __int128 v35; // [xsp+60h] [xbp-A0h]
  __int128 v36; // [xsp+70h] [xbp-90h]
  void *opaque; // [xsp+80h] [xbp-80h]
  _BYTE v38[44]; // [xsp+90h] [xbp-70h]

  _ReadStatusReg(TPIDR_EL0);
  if ( pss || params->fParams.contentSizeFlag )
    v8 = pss + 1;
  else
    v8 = 0;
  zcs->streamStage = zcss_init;
  zcs->pledgedSrcSizePlusOne = v8;
  result = -42;
  if ( params->cParams.targetLength <= 0x20000
    && params->cParams.windowLog - 10 <= 0x15
    && params->cParams.chainLog - 6 <= 0x18
    && params->cParams.hashLog - 6 <= 0x18
    && params->cParams.searchLog - 1 <= 0x1D
    && params->cParams.minMatch - 3 <= 4 )
  {
    if ( (params->cParams.strategy - 1) > 8 )
      return -42;
    v11 = *&zcs->requestedParams.format;
    v10 = *&zcs->requestedParams.cParams.searchLog;
    *&v38[28] = *&zcs->requestedParams.cParams.strategy;
    *v38 = v11;
    *&v38[16] = v10;
    v12 = *&zcs->requestedParams.ldmParams.enableLdm;
    v14 = *&zcs->requestedParams.forceWindow;
    v13 = *&zcs->requestedParams.srcSizeHint;
    v32 = *&zcs->requestedParams.jobSize;
    v33 = v12;
    *customMem = v14;
    *&customMem[16] = v13;
    v16 = *&zcs->requestedParams.outBufferMode;
    v15 = *&zcs->requestedParams.customMem.customAlloc;
    v17 = *&zcs->requestedParams.ldmParams.hashRateLog;
    opaque = zcs->requestedParams.customMem.opaque;
    v35 = v16;
    v36 = v15;
    v34 = v17;
    v18 = *&params->cParams.searchLog;
    *&v38[4] = *&params->cParams.windowLog;
    *&v38[16] = v18;
    v19 = *&params->fParams.contentSizeFlag;
    v20 = *v38;
    *&v38[40] = params->fParams.noDictIDFlag;
    *&v38[32] = v19;
    v21 = *&v38[28];
    zcs->requestedParams.compressionLevel = 3;
    *&zcs->requestedParams.cParams.strategy = v21;
    *&zcs->requestedParams.format = v20;
    *&zcs->requestedParams.cParams.searchLog = v18;
    v22 = v33;
    v23 = *customMem;
    v24 = *&customMem[16];
    *&zcs->requestedParams.jobSize = v32;
    *&zcs->requestedParams.ldmParams.enableLdm = v22;
    *&zcs->requestedParams.forceWindow = v23;
    *&zcs->requestedParams.srcSizeHint = v24;
    v26 = v35;
    v25 = v36;
    v27 = v34;
    zcs->requestedParams.customMem.opaque = opaque;
    *&zcs->requestedParams.outBufferMode = v26;
    *&zcs->requestedParams.customMem.customAlloc = v25;
    *&zcs->requestedParams.ldmParams.hashRateLog = v27;
    _ZSTD_clearAllDicts(zcs);
    if ( dict && dictSize )
    {
      if ( zcs->staticSize )
        return -64;
      v28 = *&zcs->customMem.customAlloc;
      *&customMem[16] = zcs->customMem.opaque;
      *customMem = v28;
      v29 = __ZSTD_customMalloc(dictSize, customMem);
      if ( !v29 )
        return -64;
      v30 = v29;
      __memcpy(v29, dict, dictSize);
      zcs->localDict.dictBuffer = v30;
      zcs->localDict.dict = v30;
      zcs->localDict.dictSize = dictSize;
      zcs->localDict.dictContentType = ZSTD_dct_auto;
    }
    return 0;
  }
  return result;
}
