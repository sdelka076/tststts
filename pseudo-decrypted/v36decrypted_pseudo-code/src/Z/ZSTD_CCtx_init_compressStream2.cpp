//
// Group: ZSTD_CCtx_init_compressStream2
// Total functions: 1
//

//----- (0000000000B0EF3C) ----------------------------------------------------
size_t __fastcall _ZSTD_CCtx_init_compressStream2(ZSTD_CCtx *cctx, ZSTD_EndDirective endOp, size_t inSize)
{
  __int128 v6; // q0
  __int128 v7; // q2
  __int128 v8; // q0
  __int128 v9; // q2
  __int128 v10; // q3
  __int128 v11; // q0
  __int128 v12; // q1
  __int128 v13; // q2
  const void *dict; // x21
  size_t dictSize; // x20
  const void *v16; // x0
  ZSTD_dictContentType_e dictContentType; // w22
  size_t v18; // x1
  __int128 v19; // q0
  ZSTD_dictContentType_e v20; // w3
  ZSTD_CDict *CDict_advanced2; // x0
  const ZSTD_CDict *cdict; // x8
  unsigned __int64 *p_pledgedSrcSizePlusOne; // x24
  unsigned __int64 dictContentSize; // x2
  unsigned __int64 v25; // x1
  int v26; // w3
  U64 v27; // x23
  ZSTDMT_CCtx *mtctx; // x0
  __int128 v29; // q0
  ZSTD_threadPool *pool; // x2
  const ZSTD_CDict *v31; // x4
  size_t result; // x0
  __int128 v33; // q1
  __int128 v34; // q2
  __int128 v35; // q2
  __int128 v36; // q1
  __int128 v37; // q3
  __int128 v38; // q1
  __int128 v39; // q0
  __int128 v40; // q2
  ZSTD_bufferMode_e inBufferMode; // w8
  size_t blockSize; // x8
  ZSTD_CCtx_params v43; // [xsp+10h] [xbp-1E0h] BYREF
  ZSTD_customMem cMem; // [xsp+C0h] [xbp-130h] BYREF
  ZSTD_compressionParameters customMem; // [xsp+E0h] [xbp-110h] BYREF
  ZSTD_CCtx_params params; // [xsp+100h] [xbp-F0h] BYREF

  _ReadStatusReg(TPIDR_EL0);
  v6 = *&cctx->requestedParams.fParams.contentSizeFlag;
  v7 = *&cctx->requestedParams.format;
  *&params.cParams.searchLog = *&cctx->requestedParams.cParams.searchLog;
  *&params.fParams.contentSizeFlag = v6;
  *&params.format = v7;
  v8 = *&cctx->requestedParams.ldmParams.enableLdm;
  v10 = *&cctx->requestedParams.forceWindow;
  v9 = *&cctx->requestedParams.srcSizeHint;
  *&params.jobSize = *&cctx->requestedParams.jobSize;
  *&params.ldmParams.enableLdm = v8;
  *&params.forceWindow = v10;
  *&params.srcSizeHint = v9;
  v12 = *&cctx->requestedParams.outBufferMode;
  v11 = *&cctx->requestedParams.customMem.customAlloc;
  v13 = *&cctx->requestedParams.ldmParams.hashRateLog;
  params.customMem.opaque = cctx->requestedParams.customMem.opaque;
  *&params.outBufferMode = v12;
  *&params.customMem.customAlloc = v11;
  *&params.ldmParams.hashRateLog = v13;
  dict = cctx->prefixDict.dict;
  dictSize = cctx->prefixDict.dictSize;
  v16 = cctx->localDict.dict;
  dictContentType = cctx->prefixDict.dictContentType;
  if ( v16 && !cctx->localDict.cdict )
  {
    v18 = cctx->localDict.dictSize;
    v19 = *&cctx->customMem.customAlloc;
    v20 = cctx->localDict.dictContentType;
    *&customMem.minMatch = cctx->customMem.opaque;
    *&customMem.windowLog = v19;
    CDict_advanced2 = __ZSTD_createCDict_advanced2(v16, v18, ZSTD_dlm_byRef, v20, &cctx->requestedParams, &customMem);
    cctx->localDict.cdict = CDict_advanced2;
    if ( !CDict_advanced2 )
      return -64;
    cctx->cdict = CDict_advanced2;
  }
  cctx->prefixDict.dictSize = 0;
  *&cctx->prefixDict.dictContentType = 0;
  cctx->prefixDict.dict = 0;
  cdict = cctx->cdict;
  if ( cdict )
    params.compressionLevel = cdict->compressionLevel;
  if ( endOp == ZSTD_e_end )
    cctx->pledgedSrcSizePlusOne = inSize + 1;
  if ( dict )
  {
    p_pledgedSrcSizePlusOne = &cctx->pledgedSrcSizePlusOne;
    dictContentSize = dictSize;
    v25 = cctx->pledgedSrcSizePlusOne - 1;
    if ( !cdict )
      goto LABEL_22;
    if ( !cdict->matchState.dedicatedDictSearch )
    {
LABEL_15:
      if ( v25 == -1 || attachDictSizeCutoffs[cdict->matchState.cParams.strategy] >= v25 )
      {
        if ( params.attachDictPref == ZSTD_dictForceCopy )
          goto LABEL_22;
      }
      else if ( params.attachDictPref != ZSTD_dictForceAttach )
      {
        goto LABEL_22;
      }
      if ( !params.forceWindow )
        goto LABEL_19;
LABEL_22:
      v26 = 0;
      goto LABEL_23;
    }
  }
  else
  {
    if ( !cdict )
    {
      dictContentSize = 0;
      p_pledgedSrcSizePlusOne = &cctx->pledgedSrcSizePlusOne;
      v25 = cctx->pledgedSrcSizePlusOne - 1;
      goto LABEL_22;
    }
    dictContentSize = cdict->dictContentSize;
    p_pledgedSrcSizePlusOne = &cctx->pledgedSrcSizePlusOne;
    v25 = cctx->pledgedSrcSizePlusOne - 1;
    if ( !cdict->matchState.dedicatedDictSearch )
      goto LABEL_15;
  }
LABEL_19:
  v26 = 1;
LABEL_23:
  __ZSTD_getCParamsFromCCtxParams(&params, v25, dictContentSize, v26, &customMem);
  params.cParams = customMem;
  if ( customMem.strategy >= ZSTD_btopt && params.cParams.windowLog >= 0x1B )
    params.ldmParams.enableLdm = 1;
  v27 = *p_pledgedSrcSizePlusOne - 1;
  if ( v27 <= 0x100000 )
  {
    params.nbWorkers = 0;
    goto LABEL_34;
  }
  if ( params.nbWorkers < 1 )
  {
LABEL_34:
    result = _ZSTD_compressBegin_internal(
               cctx,
               dict,
               dictSize,
               dictContentType,
               ZSTD_dtlm_fast,
               cctx->cdict,
               &params,
               v27,
               ZSTDb_buffered);
    if ( result <= 0xFFFFFFFFFFFFFF88LL )
    {
      inBufferMode = cctx->appliedParams.inBufferMode;
      *&cctx->inToCompress = 0u;
      if ( inBufferMode )
      {
        blockSize = 0;
      }
      else
      {
        blockSize = cctx->blockSize;
        if ( blockSize == v27 )
          ++blockSize;
      }
      cctx->inBuffTarget = blockSize;
      *&cctx->outBuffContentSize = 0u;
      *&cctx->streamStage = 1;
      return 0;
    }
    return result;
  }
  mtctx = cctx->mtctx;
  if ( !mtctx )
  {
    v29 = *&cctx->customMem.customAlloc;
    pool = cctx->pool;
    cMem.opaque = cctx->customMem.opaque;
    *&cMem.customAlloc = v29;
    mtctx = __ZSTDMT_createCCtx_advanced(params.nbWorkers, &cMem, pool);
    cctx->mtctx = mtctx;
    if ( mtctx )
    {
      v27 = *p_pledgedSrcSizePlusOne - 1;
      goto LABEL_32;
    }
    return -64;
  }
LABEL_32:
  v31 = cctx->cdict;
  v43 = params;
  __ZSTDMT_initCStream_internal(mtctx, dict, dictSize, dictContentType, v31, &v43, v27);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    cctx->streamStage = zcss_load;
    v33 = *&params.cParams.searchLog;
    v34 = *&params.format;
    *&cctx->appliedParams.fParams.contentSizeFlag = *&params.fParams.contentSizeFlag;
    *&cctx->appliedParams.cParams.searchLog = v33;
    *&cctx->appliedParams.format = v34;
    v35 = *&params.jobSize;
    v36 = *&params.forceWindow;
    v37 = *&params.srcSizeHint;
    *&cctx->appliedParams.ldmParams.enableLdm = *&params.ldmParams.enableLdm;
    *&cctx->appliedParams.jobSize = v35;
    *&cctx->appliedParams.srcSizeHint = v37;
    *&cctx->appliedParams.forceWindow = v36;
    v38 = *&params.customMem.customAlloc;
    v39 = *&params.ldmParams.hashRateLog;
    v40 = *&params.outBufferMode;
    cctx->appliedParams.customMem.opaque = params.customMem.opaque;
    *&cctx->appliedParams.customMem.customAlloc = v38;
    *&cctx->appliedParams.outBufferMode = v40;
    *&cctx->appliedParams.ldmParams.hashRateLog = v39;
    return 0;
  }
  return result;
}
// B0F1B8: variable 'result' is possibly undefined
