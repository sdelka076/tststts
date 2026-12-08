//
// Group: ZSTD_createCDict_advanced2
// Total functions: 2
//

//----- (000000000017EB60) ----------------------------------------------------
// attributes: thunk
ZSTD_CDict *__fastcall __ZSTD_createCDict_advanced2(
        const void *dict,
        size_t dictSize,
        ZSTD_dictLoadMethod_e dictLoadMethod,
        ZSTD_dictContentType_e dictContentType,
        const ZSTD_CCtx_params *originalCctxParams,
        ZSTD_customMem *customMem)
{
  return _ZSTD_createCDict_advanced2(dict, dictSize, dictLoadMethod, dictContentType, originalCctxParams, customMem);
}

//----- (0000000000B0D1A4) ----------------------------------------------------
ZSTD_CDict *__fastcall _ZSTD_createCDict_advanced2(
        const void *dict,
        size_t dictSize,
        ZSTD_dictLoadMethod_e dictLoadMethod,
        ZSTD_dictContentType_e dictContentType,
        const ZSTD_CCtx_params *originalCctxParams,
        ZSTD_customMem *customMem)
{
  __int128 v6; // q0
  __int128 v7; // q2
  __int128 v8; // q0
  __int128 v9; // q2
  __int128 v10; // q3
  __int128 v11; // q0
  __int128 v12; // q1
  __int128 v13; // q2
  char *v14; // x23
  ZSTD_strategy strategy; // w11
  int customFree; // w8
  unsigned int windowLog; // w10
  unsigned int chainLog; // w9
  int8x8_t v24; // d0
  unsigned __int64 v25; // d0
  unsigned int targetLength; // w12
  void (*v27)(void *, void *); // x25
  void *(*customAlloc)(void *, size_t); // x26
  __int64 v29; // x9
  __int64 v30; // x8
  size_t v31; // x10
  void *opaque; // x27
  signed __int64 v33; // x23
  char *v34; // x0
  char *v35; // x10
  char *v36; // x8
  bool v37; // w9
  __int16 v38; // w8
  char v39; // w9
  __int128 v41; // q0
  char *v42; // x0
  _OWORD *v43; // x8
  unsigned __int64 v44; // x19
  ZSTD_CCtx_params params; // [xsp+10h] [xbp-200h] BYREF
  ZSTD_customMem customMema; // [xsp+C0h] [xbp-150h] BYREF
  ZSTD_strategy v47; // [xsp+D8h] [xbp-138h]
  ZSTD_CCtx_params v48; // [xsp+E0h] [xbp-130h] BYREF
  ZSTD_customMem v49; // [xsp+190h] [xbp-80h] BYREF

  _ReadStatusReg(TPIDR_EL0);
  v6 = *&originalCctxParams->fParams.contentSizeFlag;
  v7 = *&originalCctxParams->format;
  *&v48.cParams.searchLog = *&originalCctxParams->cParams.searchLog;
  *&v48.fParams.contentSizeFlag = v6;
  *&v48.format = v7;
  v8 = *&originalCctxParams->ldmParams.enableLdm;
  v10 = *&originalCctxParams->forceWindow;
  v9 = *&originalCctxParams->srcSizeHint;
  *&v48.jobSize = *&originalCctxParams->jobSize;
  *&v48.ldmParams.enableLdm = v8;
  *&v48.forceWindow = v10;
  *&v48.srcSizeHint = v9;
  v12 = *&originalCctxParams->outBufferMode;
  v11 = *&originalCctxParams->customMem.customAlloc;
  v13 = *&originalCctxParams->ldmParams.hashRateLog;
  v48.customMem.opaque = originalCctxParams->customMem.opaque;
  *&v48.outBufferMode = v12;
  *&v48.customMem.customAlloc = v11;
  *&v48.ldmParams.hashRateLog = v13;
  if ( (customMem->customAlloc == 0) != (customMem->customFree == 0) )
    return 0;
  if ( v48.enableDedicatedDictSearch )
  {
    _ZSTD_getCParams_internal(v48.compressionLevel, 0, dictSize, 2, &customMema);
    strategy = v47;
    customFree = customMema.customFree;
    if ( (v47 - 3) <= 2 )
    {
      customFree = LODWORD(customMema.customFree) + 2;
      LODWORD(customMema.customFree) += 2;
    }
    windowLog = v48.cParams.windowLog;
    if ( !v48.cParams.windowLog )
      windowLog = customMema.customAlloc;
    chainLog = v48.cParams.chainLog;
    v24.n64_u64[0] = vceqz_s32(*&v48.cParams.searchLog).n64_u64[0];
    if ( v48.cParams.hashLog )
      customFree = v48.cParams.hashLog;
    if ( !v48.cParams.chainLog )
      chainLog = HIDWORD(customMema.customAlloc);
    v25 = vbsl_s8(v24, *(&customMema.customFree + 4), *&v48.cParams.searchLog).n64_u64[0];
    if ( v48.cParams.targetLength )
      targetLength = v48.cParams.targetLength;
    else
      targetLength = HIDWORD(customMema.opaque);
    if ( v48.cParams.strategy )
      strategy = v48.cParams.strategy;
  }
  else
  {
    __ZSTD_getCParamsFromCCtxParams(&v48, -1, dictSize, 2, &customMema);
    windowLog = customMema.customAlloc;
    chainLog = HIDWORD(customMema.customAlloc);
    customFree = customMema.customFree;
    v25 = *(&customMema.customFree + 4);
    targetLength = HIDWORD(customMema.opaque);
    strategy = v47;
  }
  if ( (strategy - 3) >= 3 )
  {
    v48.enableDedicatedDictSearch = 0;
    __ZSTD_getCParamsFromCCtxParams(&v48, -1, dictSize, 2, &customMema);
    windowLog = customMema.customAlloc;
    chainLog = HIDWORD(customMema.customAlloc);
    customFree = customMema.customFree;
    v25 = *(&customMema.customFree + 4);
    targetLength = HIDWORD(customMema.opaque);
    strategy = v47;
  }
  *&v48.cParams.windowLog = __PAIR64__(chainLog, windowLog);
  v48.cParams.hashLog = customFree;
  *&v48.cParams.searchLog = v25;
  *&v48.cParams.targetLength = __PAIR64__(strategy, targetLength);
  customAlloc = customMem->customAlloc;
  v27 = customMem->customFree;
  if ( (customMem->customAlloc == 0) != (v27 == 0) )
    goto LABEL_31;
  v29 = 4LL << chainLog;
  v30 = 4LL << customFree;
  v31 = 11352;
  if ( strategy == ZSTD_fast )
    v29 = 0;
  opaque = customMem->opaque;
  if ( dictLoadMethod != ZSTD_dlm_byRef )
    v31 = (dictSize + 11359) & 0xFFFFFFFFFFFFFFF8LL;
  v33 = v30 + v31 + v29;
  customMema.customAlloc = customAlloc;
  customMema.customFree = v27;
  customMema.opaque = opaque;
  v34 = __ZSTD_customMalloc(v33, &customMema);
  if ( !v34 )
  {
    v49.customAlloc = customAlloc;
    v49.customFree = v27;
    v49.opaque = opaque;
    __ZSTD_customFree(0, &v49);
LABEL_31:
    v14 = 0;
    goto LABEL_32;
  }
  v35 = v34 + 4952;
  v36 = &v34[v33];
  v37 = v33 < 4952;
  if ( v33 >= 4952 )
  {
    v14 = v34;
  }
  else
  {
    v35 = v34;
    v14 = 0;
  }
  *(v14 + 4) = v34;
  *(v14 + 5) = v36;
  *(v14 + 6) = v35;
  *(v14 + 7) = v35;
  *(v14 + 8) = v35;
  *(v14 + 9) = v36;
  v14[80] = v37;
  v38 = v49.customAlloc;
  v39 = BYTE2(v49.customAlloc);
  *(v14 + 21) = 0;
  *(v14 + 11) = 0;
  *(v14 + 81) = v38;
  v14[83] = v39;
  BYTE2(v49.customAlloc) = 0;
  LOWORD(v49.customAlloc) = 0;
  *(v14 + 615) = customAlloc;
  *(v14 + 616) = v27;
  *(v14 + 617) = opaque;
  *(v14 + 1237) = 0;
LABEL_32:
  params = v48;
  if ( _ZSTD_initCDict_internal(v14, dict, dictSize, dictLoadMethod, dictContentType, &params) < 0xFFFFFFFFFFFFFF89LL )
    return v14;
  if ( v14 )
  {
    v41 = *(v14 + 4920);
    v49.opaque = *(v14 + 617);
    *&v49.customAlloc = v41;
    v43 = v14 + 32;
    v42 = *(v14 + 4);
    if ( v42 > v14 )
    {
      *(v14 + 4) = 0u;
      *(v14 + 5) = 0u;
      *v43 = 0u;
      *(v14 + 3) = 0u;
      customMema = v49;
      __ZSTD_customFree(v42, &customMema);
LABEL_38:
      customMema = v49;
      __ZSTD_customFree(v14, &customMema);
      return 0;
    }
    v44 = *(v14 + 5);
    *(v14 + 4) = 0u;
    *(v14 + 5) = 0u;
    *v43 = 0u;
    *(v14 + 3) = 0u;
    customMema = v49;
    __ZSTD_customFree(v42, &customMema);
    if ( v44 < v14 )
      goto LABEL_38;
  }
  return 0;
}
