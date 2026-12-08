//
// Group: ZSTD_compressBegin_internal
// Total functions: 1
//

//----- (0000000000B0BD58) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBegin_internal(
        ZSTD_CCtx *cctx,
        const void *dict,
        size_t dictSize,
        ZSTD_dictContentType_e dictContentType,
        ZSTD_dictTableLoadMethod_e dtlm,
        const ZSTD_CDict *cdict,
        const ZSTD_CCtx_params *params,
        U64 pledgedSrcSize,
        ZSTD_buffered_policy_e zbuff)
{
  size_t dictContentSize; // x8
  ZSTD_dictAttachPref_e attachDictPref; // w10
  int dedicatedDictSearch; // w11
  __int64 strategy; // x9
  __int128 v19; // q2
  __int64 v20; // x10
  __int128 v21; // q1
  __int128 v22; // q3
  bool v23; // zf
  __int128 v24; // q0
  void *opaque; // x12
  __int128 v26; // q1
  unsigned int hashLog; // w15
  unsigned int windowLog; // w12
  unsigned int chainLog; // w11
  __int64 v30; // x16
  unsigned int v31; // w13
  U64 v32; // x14
  unsigned int v33; // w14
  __int128 v34; // q0
  __int128 v35; // q2
  __int128 v36; // q0
  __int128 v37; // q2
  __int128 v38; // q3
  __int128 v39; // q0
  __int128 v40; // q1
  __int128 v41; // q2
  size_t result; // x0
  ZSTD_compressedBlockState_t *prevCBlock; // x0
  ZSTD_matchState_t *p_matchState; // x1
  ldmState_t *p_ldmState; // x2
  ZSTD_cwksp *p_workspace; // x3
  ZSTD_CCtx_params *p_appliedParams; // x4
  __int128 v48; // q0
  __int64 v49; // x9
  __int128 v50; // q0
  __int128 v51; // q2
  __int128 v52; // q3
  __int128 v53; // q1
  __int128 v54; // q2
  __int128 v55; // q3
  __int128 v56; // q4
  __int128 v57; // q0
  __int64 v58; // x10
  size_t v59; // x21
  unsigned int v60; // w16
  signed __int64 v61; // x8
  unsigned int dictLimit; // w9
  const BYTE *base; // x9
  U32 hashLog3; // w8
  size_t v65; // x2
  void *tableEnd; // x8
  __int128 v67; // q1
  ZSTD_compressedBlockState_t *v68; // x0
  ZSTD_CCtx_params v69; // [xsp+20h] [xbp-2E0h] BYREF
  __int128 v70; // [xsp+D0h] [xbp-230h]
  __int128 v71; // [xsp+E0h] [xbp-220h]
  __int128 v72; // [xsp+F0h] [xbp-210h]
  __int128 v73; // [xsp+100h] [xbp-200h]
  __int128 v74; // [xsp+110h] [xbp-1F0h]
  __int128 v75; // [xsp+120h] [xbp-1E0h]
  __int128 v76; // [xsp+130h] [xbp-1D0h]
  ZSTD_customMem v77; // [xsp+140h] [xbp-1C0h]
  ZSTD_CCtx_params v78; // [xsp+158h] [xbp-1A8h] BYREF
  __int64 v79; // [xsp+200h] [xbp-100h]
  unsigned int targetLength; // [xsp+208h] [xbp-F8h]
  __int128 v81; // [xsp+210h] [xbp-F0h]
  __int128 v82; // [xsp+220h] [xbp-E0h]
  __int128 v83; // [xsp+230h] [xbp-D0h]
  __int128 v84; // [xsp+240h] [xbp-C0h]
  __int128 v85; // [xsp+250h] [xbp-B0h]
  __int128 v86; // [xsp+260h] [xbp-A0h]
  __int128 v87; // [xsp+270h] [xbp-90h]
  __int128 v88; // [xsp+280h] [xbp-80h]
  __int128 v89; // [xsp+290h] [xbp-70h]
  __int128 v90; // [xsp+2A0h] [xbp-60h]

  _ReadStatusReg(TPIDR_EL0);
  if ( !cdict
    || (dictContentSize = cdict->dictContentSize) == 0
    || pledgedSrcSize >= 0x20000
    && pledgedSrcSize != -1
    && 6 * dictContentSize <= pledgedSrcSize
    && cdict->compressionLevel
    || (attachDictPref = params->attachDictPref, attachDictPref == ZSTD_dictForceLoad) )
  {
    v34 = *&params->fParams.contentSizeFlag;
    v35 = *&params->format;
    *&v69.cParams.searchLog = *&params->cParams.searchLog;
    *&v69.fParams.contentSizeFlag = v34;
    *&v69.format = v35;
    v36 = *&params->ldmParams.enableLdm;
    v38 = *&params->forceWindow;
    v37 = *&params->srcSizeHint;
    *&v69.jobSize = *&params->jobSize;
    *&v69.ldmParams.enableLdm = v36;
    *&v69.forceWindow = v38;
    *&v69.srcSizeHint = v37;
    v40 = *&params->outBufferMode;
    v39 = *&params->customMem.customAlloc;
    v41 = *&params->ldmParams.hashRateLog;
    v69.customMem.opaque = params->customMem.opaque;
    *&v69.outBufferMode = v40;
    *&v69.customMem.customAlloc = v39;
    *&v69.ldmParams.hashRateLog = v41;
    result = _ZSTD_resetCCtx_internal(cctx, &v69, pledgedSrcSize, ZSTDcrp_makeClean, zbuff);
    if ( result <= 0xFFFFFFFFFFFFFF88LL )
    {
      prevCBlock = cctx->blockState.prevCBlock;
      p_matchState = &cctx->blockState.matchState;
      p_ldmState = &cctx->ldmState;
      p_workspace = &cctx->workspace;
      p_appliedParams = &cctx->appliedParams;
      result = cdict
             ? _ZSTD_compress_insertDictionary(
                 prevCBlock,
                 p_matchState,
                 p_ldmState,
                 p_workspace,
                 p_appliedParams,
                 cdict->dictContent,
                 cdict->dictContentSize,
                 cdict->dictContentType,
                 dtlm,
                 cctx->entropyWorkspace)
             : _ZSTD_compress_insertDictionary(
                 prevCBlock,
                 p_matchState,
                 p_ldmState,
                 p_workspace,
                 p_appliedParams,
                 dict,
                 dictSize,
                 dictContentType,
                 dtlm,
                 cctx->entropyWorkspace);
      if ( result <= 0xFFFFFFFFFFFFFF88LL )
      {
        cctx->dictID = result;
        return 0;
      }
    }
    return result;
  }
  dedicatedDictSearch = cdict->matchState.dedicatedDictSearch;
  strategy = cdict->matchState.cParams.strategy;
  if ( !dedicatedDictSearch )
  {
    if ( pledgedSrcSize == -1 || attachDictSizeCutoffs[strategy] >= pledgedSrcSize )
    {
      if ( attachDictPref == ZSTD_dictForceCopy )
        goto LABEL_32;
    }
    else if ( attachDictPref != ZSTD_dictForceAttach )
    {
      goto LABEL_32;
    }
    if ( !params->forceWindow )
      goto LABEL_6;
LABEL_32:
    v48 = *&params->cParams.targetLength;
    v49 = *&params->format;
    v81 = *&params->cParams.chainLog;
    v82 = v48;
    v50 = *&params->overlapLog;
    v51 = *&params->targetCBlockSize;
    v52 = *&params->fParams.noDictIDFlag;
    v85 = *&params->literalCompressionMode;
    v86 = v50;
    v83 = v52;
    v84 = v51;
    v53 = *&params->enableDedicatedDictSearch;
    v54 = *&params->customMem.customFree;
    v55 = *&params->validateSequences;
    v87 = *&params->ldmParams.bucketSizeLog;
    v88 = v53;
    v89 = v55;
    v90 = v54;
    v56 = v50;
    v57 = *&cdict->matchState.cParams.chainLog;
    v58 = *&cdict->matchState.cParams.targetLength;
    *&v78.format = v49;
    *&v78.literalCompressionMode = v85;
    *&v78.fParams.noDictIDFlag = v83;
    v81 = v57;
    *&v82 = v58;
    *&v78.targetCBlockSize = v84;
    *&v78.customMem.customFree = v54;
    *&v78.validateSequences = v55;
    *&v78.overlapLog = v56;
    *&v78.enableDedicatedDictSearch = v53;
    *&v78.ldmParams.bucketSizeLog = v87;
    *&v78.cParams.targetLength = v82;
    *&v78.cParams.chainLog = v57;
    result = _ZSTD_resetCCtx_internal(cctx, &v78, pledgedSrcSize, ZSTDcrp_leaveDirty, zbuff);
    if ( result > 0xFFFFFFFFFFFFFF88LL )
      return result;
    cctx->workspace.tableValidEnd = cctx->workspace.objectEnd;
    if ( cdict->matchState.cParams.strategy == ZSTD_fast )
      v59 = 0;
    else
      v59 = 4LL << cdict->matchState.cParams.chainLog;
    __memcpy(
      cctx->blockState.matchState.hashTable,
      cdict->matchState.hashTable,
      4LL << cdict->matchState.cParams.hashLog);
    __memcpy(cctx->blockState.matchState.chainTable, cdict->matchState.chainTable, v59);
    hashLog3 = cctx->blockState.matchState.hashLog3;
    if ( hashLog3 )
      v65 = 4LL << hashLog3;
    else
      v65 = 0;
    __memset(cctx->blockState.matchState.hashTable3, 0, v65);
    tableEnd = cctx->workspace.tableEnd;
    if ( cctx->workspace.tableValidEnd < tableEnd )
      cctx->workspace.tableValidEnd = tableEnd;
    v67 = *&cdict->matchState.window.dictBase;
    *&cctx->blockState.matchState.window.nextSrc = *&cdict->matchState.window.nextSrc;
    *&cctx->blockState.matchState.window.dictBase = v67;
    *&cctx->blockState.matchState.loadedDictEnd = *&cdict->matchState.loadedDictEnd;
    goto LABEL_57;
  }
LABEL_6:
  v19 = *&params->forceWindow;
  v20 = *&params->format;
  v70 = *&params->fParams.contentSizeFlag;
  v71 = v19;
  v21 = *&params->ldmParams.enableLdm;
  v22 = *&params->srcSizeHint;
  v23 = (strategy - 3) >= 3 || dedicatedDictSearch == 0;
  v73 = *&params->jobSize;
  v74 = v21;
  v72 = v22;
  v24 = *&params->customMem.customAlloc;
  opaque = params->customMem.opaque;
  v26 = *&params->ldmParams.hashRateLog;
  v76 = *&params->outBufferMode;
  *&v77.customAlloc = v24;
  v77.opaque = opaque;
  v75 = v26;
  hashLog = cdict->matchState.cParams.hashLog;
  windowLog = cdict->matchState.cParams.windowLog;
  chainLog = cdict->matchState.cParams.chainLog;
  v30 = *&cdict->matchState.cParams.searchLog;
  v31 = hashLog - 2;
  targetLength = cdict->matchState.cParams.targetLength;
  if ( v23 )
    v31 = hashLog;
  v32 = 513;
  if ( pledgedSrcSize != -1 )
    v32 = pledgedSrcSize;
  v79 = v30;
  if ( !(v32 >> 30) )
  {
    v33 = v32 >= 0x40 ? (__clz(v32 - 1) ^ 0x1F) + 1 : 6;
    if ( windowLog > v33 )
      windowLog = v33;
  }
  *&v78.format = v20;
  if ( strategy <= 5 )
    v60 = windowLog;
  else
    v60 = windowLog + 1;
  if ( v31 > windowLog + 1 )
    v31 = windowLog + 1;
  if ( windowLog < chainLog - (strategy > 5) )
    chainLog = v60;
  v78.cParams.chainLog = chainLog;
  v78.cParams.hashLog = v31;
  v78.cParams.targetLength = targetLength;
  *&v78.cParams.searchLog = v79;
  v78.cParams.strategy = strategy;
  *&v78.srcSizeHint = v72;
  *&v78.jobSize = v73;
  *&v78.fParams.contentSizeFlag = v70;
  *&v78.forceWindow = v71;
  *&v78.outBufferMode = v76;
  v78.customMem = v77;
  *&v78.ldmParams.enableLdm = v74;
  *&v78.ldmParams.hashRateLog = v75;
  result = _ZSTD_resetCCtx_internal(cctx, &v78, pledgedSrcSize, ZSTDcrp_makeClean, zbuff);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    v61 = cdict->matchState.window.nextSrc - cdict->matchState.window.base;
    if ( cdict->matchState.window.dictLimit != v61 )
    {
      dictLimit = cctx->blockState.matchState.window.dictLimit;
      cctx->blockState.matchState.dictMatchState = &cdict->matchState;
      if ( dictLimit < v61 )
      {
        base = cctx->blockState.matchState.window.base;
        cctx->blockState.matchState.window.lowLimit = v61;
        cctx->blockState.matchState.window.dictLimit = v61;
        cctx->blockState.matchState.window.nextSrc = &base[v61];
        dictLimit = v61;
      }
      cctx->blockState.matchState.loadedDictEnd = dictLimit;
    }
LABEL_57:
    v68 = cctx->blockState.prevCBlock;
    cctx->dictID = cdict->dictID;
    __memcpy(v68, &cdict->cBlockState, sizeof(ZSTD_compressedBlockState_t));
    return 0;
  }
  return result;
}
