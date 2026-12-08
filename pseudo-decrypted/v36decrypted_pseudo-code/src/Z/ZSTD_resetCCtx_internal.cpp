//
// Group: ZSTD_resetCCtx_internal
// Total functions: 1
//

//----- (0000000000B0F9B0) ----------------------------------------------------
size_t __fastcall _ZSTD_resetCCtx_internal(
        ZSTD_CCtx *zc,
        ZSTD_CCtx_params *params,
        U64 pledgedSrcSize,
        ZSTD_compResetPolicy_e crp,
        ZSTD_buffered_policy_e zbuff)
{
  ldmParams_t *p_ldmParams; // x23
  ZSTD_compressionParameters *p_cParams; // x26
  unsigned __int64 v11; // x9
  unsigned __int64 v12; // x10
  U64 v13; // x8
  __int64 v14; // x11
  unsigned __int64 v15; // x8
  size_t v16; // x25
  __int64 v17; // x10
  size_t v18; // x28
  size_t v19; // x22
  unsigned __int64 v20; // x9
  size_t v21; // x8
  __int128 v22; // q0
  _BOOL4 v23; // w24
  ZSTD_compressionParameters *v24; // x27
  size_t matched; // x26
  size_t staticSize; // x8
  void *workspace; // x0
  _BYTE *workspaceEnd; // x9
  _BOOL4 v29; // w11
  ZSTD_cwksp_alloc_phase_e phase; // w10
  void *v31; // x8
  ZSTD_cwksp_alloc_phase_e *p_phase; // x26
  ZSTD_compressionParameters *v33; // x24
  BYTE *p_allocFailed; // x27
  __int128 v35; // q1
  __int128 v36; // q2
  __int128 v37; // q0
  __int128 v38; // q2
  __int128 v39; // q3
  __int128 v40; // q0
  __int128 v41; // q2
  __int128 v42; // q1
  __int128 v43; // q1
  ZSTD_compressedBlockState_t *prevCBlock; // x8
  char *tableEnd; // x8
  void *v46; // x10
  char *allocStart; // x9
  char *v48; // x10
  BYTE *v49; // x11
  __int128 v50; // q0
  __int128 v51; // q0
  char *v52; // x0
  ZSTD_compressedBlockState_t *v53; // x8
  ZSTD_compressedBlockState_t *objectEnd; // x10
  ZSTD_compressedBlockState_t *v55; // x11
  char *v56; // x9
  char *v57; // x11
  size_t v58; // x22
  char *v59; // x10
  char *v60; // x11
  size_t v61; // x20
  size_t v62; // x2
  char *v63; // x0
  ZSTD_cwksp_alloc_phase_e v64; // w9
  seqDef *v65; // x8
  void *v66; // x10
  char *v67; // x10
  BYTE *v68; // x11
  char *v69; // x13
  BYTE *v70; // x14
  char *v71; // x12
  BYTE *v72; // x14
  char *tableValidEnd; // x9
  ZSTD_cwksp_alloc_phase_e *v74; // x22
  seqDef *v75; // x9
  ZSTD_compResetPolicy_e v76; // w3
  ZSTD_cwksp *v77; // x1
  ZSTD_cwksp_alloc_phase_e v78; // w10
  char *v79; // x8
  size_t v80; // x2
  unsigned __int64 v81; // x9
  size_t v82; // x21
  char *v83; // x12
  void **p_tableValidEnd; // x10
  char *v85; // x11
  ldmEntry_t *v86; // x0
  ZSTD_cwksp_alloc_phase_e v87; // w10
  void *v88; // x8
  size_t v89; // x9
  char *v90; // x12
  void **v91; // x10
  char *v92; // x11
  __int128 v93; // q0
  ZSTD_compressedBlockState_t *v95; // x9
  FSE_CTable *v96; // x10
  ZSTD_indexResetPolicy_e forceResetIndex; // [xsp+Ch] [xbp-C4h]
  ZSTD_cwksp *p_workspace; // [xsp+10h] [xbp-C0h]
  size_t MaxNbSeq; // [xsp+18h] [xbp-B8h]
  ZSTD_buffered_policy_e v100; // [xsp+24h] [xbp-ACh]
  __int64 v101; // [xsp+28h] [xbp-A8h]
  ldmParams_t paramsa; // [xsp+40h] [xbp-90h] BYREF
  ZSTD_customMem customMem; // [xsp+60h] [xbp-70h] BYREF
  __int64 v105; // [xsp+78h] [xbp-58h]

  v105 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  zc->isFirstBlock = 1;
  p_ldmParams = &params->ldmParams;
  p_cParams = &params->cParams;
  if ( params->ldmParams.enableLdm )
  {
    __ZSTD_ldm_adjustParameters(&params->ldmParams, &params->cParams);
    if ( params->ldmParams.minMatchLength == 1 )
    {
      v13 = 1;
    }
    else
    {
      v11 = params->ldmParams.minMatchLength - 1;
      v12 = 0xCF1BBCDCB7A56463LL;
      v13 = 1;
      do
      {
        if ( (v11 & 1) != 0 )
          v14 = v12;
        else
          v14 = 1;
        v11 >>= 1;
        v13 *= v14;
        v12 *= v12;
      }
      while ( v11 );
    }
    zc->ldmState.hashPower = v13;
  }
  v100 = zbuff;
  v15 = 1LL << params->cParams.windowLog;
  if ( v15 >= pledgedSrcSize )
    v15 = pledgedSrcSize;
  if ( !pledgedSrcSize )
    v15 = 1;
  if ( v15 >= 0x20000 )
    v16 = 0x20000;
  else
    v16 = v15;
  if ( params->cParams.minMatch == 3 )
    v17 = 3;
  else
    v17 = 4;
  v101 = v17;
  if ( zbuff == ZSTDb_buffered )
  {
    if ( params->outBufferMode )
    {
      v18 = 0;
    }
    else
    {
      v20 = (0x20000 - v16) >> 11;
      if ( v15 >= 0x20000 )
        v20 = 0;
      v18 = v16 + (v16 >> 8) + v20 + 1;
    }
    v21 = v16 + v15;
    if ( params->inBufferMode )
      v19 = 0;
    else
      v19 = v21;
  }
  else
  {
    v18 = 0;
    v19 = 0;
  }
  v22 = *&p_ldmParams->enableLdm;
  *&paramsa.hashRateLog = *&p_ldmParams->hashRateLog;
  *&paramsa.enableLdm = v22;
  MaxNbSeq = __ZSTD_ldm_getMaxNbSeq(&paramsa, v16);
  v23 = (zc->blockState.matchState.window.nextSrc - zc->blockState.matchState.window.base) <= 0xDF000000LL
     && zc->initialized != 0;
  v24 = p_cParams;
  matched = _ZSTD_estimateCCtxSize_usingCCtxParams_internal(
              p_cParams,
              p_ldmParams,
              zc->staticSize != 0,
              v19,
              v18,
              pledgedSrcSize);
  if ( matched > 0xFFFFFFFFFFFFFF88LL )
    return matched;
  staticSize = zc->staticSize;
  if ( !staticSize )
    ++zc->workspace.workspaceOversizedDuration;
  workspace = zc->workspace.workspace;
  workspaceEnd = zc->workspace.workspaceEnd;
  v29 = zc->workspace.allocStart - zc->workspace.tableEnd >= 3 * matched
     && zc->workspace.workspaceOversizedDuration > 128;
  if ( workspaceEnd - workspace < matched || v29 )
  {
    if ( staticSize )
      return -64;
    *&zc->workspace.tableValidEnd = 0u;
    *&zc->workspace.allocFailed = 0u;
    *&zc->workspace.workspace = 0u;
    *&zc->workspace.objectEnd = 0u;
    v50 = *&zc->customMem.customAlloc;
    p_workspace = &zc->workspace;
    customMem.opaque = zc->customMem.opaque;
    *&customMem.customAlloc = v50;
    __ZSTD_customFree(workspace, &customMem);
    v51 = *&zc->customMem.customAlloc;
    customMem.opaque = zc->customMem.opaque;
    *&customMem.customAlloc = v51;
    v52 = __ZSTD_customMalloc(matched, &customMem);
    if ( !v52 )
      return -64;
    *&zc->workspace.phase = 0;
    zc->workspace.objectEnd = v52;
    zc->workspace.tableEnd = v52;
    zc->workspace.workspace = v52;
    zc->workspace.workspaceEnd = &v52[matched];
    zc->workspace.tableValidEnd = v52;
    zc->workspace.allocStart = &v52[matched];
    zc->workspace.allocFailed = 0;
    zc->workspace.workspaceOversizedDuration = 0;
    v53 = zc->workspace.workspaceEnd;
    objectEnd = zc->workspace.objectEnd;
    v55 = objectEnd + 1;
    if ( &objectEnd[1] <= v53 )
    {
      zc->workspace.objectEnd = v55;
      zc->workspace.tableEnd = v55;
      zc->workspace.tableValidEnd = v55;
      zc->blockState.prevCBlock = objectEnd;
      if ( !objectEnd )
        return -64;
      v95 = objectEnd + 2;
      if ( &objectEnd[2] <= v53 )
      {
        v96 = &objectEnd[3].entropy.fse.matchlengthCTable[56];
        p_phase = &zc->workspace.phase;
        zc->workspace.objectEnd = v95;
        zc->workspace.tableEnd = v95;
        zc->workspace.tableValidEnd = v95;
        zc->blockState.nextCBlock = v55;
        if ( v96 <= v53 )
        {
          zc->workspace.objectEnd = v96;
          zc->workspace.tableEnd = v96;
          zc->workspace.tableValidEnd = v96;
        }
        else
        {
          zc->workspace.allocFailed = 1;
          v96 = v95;
          v95 = 0;
        }
        zc->workspace.allocStart = v53;
        v33 = v24;
        zc->entropyWorkspace = v95;
        zc->workspace.tableEnd = v96;
        p_allocFailed = &zc->workspace.allocFailed;
        zc->workspace.allocFailed = 0;
        forceResetIndex = ZSTDirp_reset;
        goto LABEL_46;
      }
      zc->blockState.nextCBlock = 0;
    }
    else
    {
      zc->blockState.prevCBlock = 0;
    }
    zc->workspace.allocFailed = 1;
    return -64;
  }
  p_workspace = &zc->workspace;
  phase = zc->workspace.phase;
  forceResetIndex = !v23;
  v31 = zc->workspace.objectEnd;
  p_phase = &zc->workspace.phase;
  zc->workspace.allocStart = workspaceEnd;
  zc->workspace.tableEnd = v31;
  zc->workspace.allocFailed = 0;
  if ( phase >= ZSTD_cwksp_alloc_aligned )
    *p_phase = ZSTD_cwksp_alloc_buffers;
  v33 = v24;
  p_allocFailed = &zc->workspace.allocFailed;
LABEL_46:
  v35 = *&params->cParams.searchLog;
  v36 = *&params->format;
  *&zc->appliedParams.fParams.contentSizeFlag = *&params->fParams.contentSizeFlag;
  *&zc->appliedParams.cParams.searchLog = v35;
  *&zc->appliedParams.format = v36;
  v37 = *&params->jobSize;
  v38 = *&params->forceWindow;
  v39 = *&params->srcSizeHint;
  *&zc->appliedParams.ldmParams.enableLdm = *&params->ldmParams.enableLdm;
  *&zc->appliedParams.jobSize = v37;
  *&zc->appliedParams.srcSizeHint = v39;
  *&zc->appliedParams.forceWindow = v38;
  v41 = *&params->outBufferMode;
  v40 = *&params->customMem.customAlloc;
  v42 = *&params->ldmParams.hashRateLog;
  zc->appliedParams.customMem.opaque = params->customMem.opaque;
  *&zc->appliedParams.customMem.customAlloc = v40;
  *&zc->appliedParams.outBufferMode = v41;
  *&zc->appliedParams.ldmParams.hashRateLog = v42;
  v43 = *&v33->windowLog;
  *&zc->blockState.matchState.cParams.searchLog = *&v33->searchLog;
  *&zc->blockState.matchState.cParams.windowLog = v43;
  zc->consumedSrcSize = 0;
  zc->producedCSize = 0;
  zc->pledgedSrcSizePlusOne = pledgedSrcSize + 1;
  if ( pledgedSrcSize == -1 )
    zc->appliedParams.fParams.contentSizeFlag = 0;
  zc->blockSize = v16;
  __ZSTD_XXH64_reset(&zc->xxhState, 0);
  zc->dictID = 0;
  prevCBlock = zc->blockState.prevCBlock;
  zc->stage = ZSTDcs_init;
  *prevCBlock->rep = 0x400000001LL;
  prevCBlock->rep[2] = 8;
  prevCBlock->entropy.huf.repeatMode = HUF_repeat_none;
  *&prevCBlock->entropy.fse.offcode_repeatMode = 0;
  prevCBlock->entropy.fse.litlength_repeatMode = FSE_repeat_none;
  tableEnd = zc->workspace.tableEnd;
  if ( zc->workspace.phase == ZSTD_cwksp_alloc_objects )
  {
    v46 = zc->workspace.objectEnd;
    zc->workspace.phase = ZSTD_cwksp_alloc_buffers;
    zc->workspace.tableValidEnd = v46;
  }
  allocStart = zc->workspace.allocStart;
  v48 = &allocStart[-32LL - v16];
  if ( v48 >= tableEnd )
  {
    if ( v48 < zc->workspace.tableValidEnd )
      zc->workspace.tableValidEnd = v48;
    v49 = &allocStart[-32LL - v16];
    zc->workspace.allocStart = v48;
  }
  else
  {
    v49 = 0;
    *p_allocFailed = 1;
    v48 = allocStart;
  }
  zc->seqStore.litStart = v49;
  zc->seqStore.maxNbLit = v16;
  zc->inBuffSize = v19;
  zc->bufferedPolicy = v100;
  if ( !v19 )
  {
    v57 = 0;
    goto LABEL_65;
  }
  v56 = &v48[-v19];
  if ( &v48[-v19] < tableEnd )
  {
    v57 = 0;
    *p_allocFailed = 1;
LABEL_65:
    v58 = v101;
    v56 = v48;
    goto LABEL_69;
  }
  v58 = v101;
  if ( v56 < zc->workspace.tableValidEnd )
    zc->workspace.tableValidEnd = v56;
  v57 = v56;
  zc->workspace.allocStart = v56;
LABEL_69:
  zc->inBuff = v57;
  zc->outBuffSize = v18;
  if ( v18 )
  {
    v59 = &v56[-v18];
    if ( &v56[-v18] >= tableEnd )
    {
      if ( v59 < zc->workspace.tableValidEnd )
        zc->workspace.tableValidEnd = v59;
      v60 = &v56[-v18];
      zc->workspace.allocStart = v59;
    }
    else
    {
      v60 = 0;
      *p_allocFailed = 1;
      v59 = v56;
    }
  }
  else
  {
    v60 = 0;
    v59 = v56;
  }
  zc->outBuff = v60;
  v61 = v16 / v58;
  if ( p_ldmParams->enableLdm )
  {
    v62 = 1LL << (LOBYTE(params->ldmParams.hashLog) - LOBYTE(params->ldmParams.bucketSizeLog));
    v63 = &v59[-v62];
    if ( &v59[-v62] >= tableEnd )
    {
      if ( v63 < zc->workspace.tableValidEnd )
        zc->workspace.tableValidEnd = v63;
      zc->workspace.allocStart = v63;
    }
    else
    {
      v63 = 0;
      *p_allocFailed = 1;
    }
    zc->ldmState.bucketOffsets = v63;
    __memset(v63, 0, v62);
  }
  if ( zc->stage == ZSTDcs_init && !zc->appliedParams.ldmParams.enableLdm )
  {
    zc->externSeqStore.capacity = 0;
    *&zc->externSeqStore.seq = 0u;
    *&zc->externSeqStore.posInSequence = 0u;
  }
  v64 = zc->workspace.phase;
  v65 = zc->workspace.tableEnd;
  zc->seqStore.maxNbSeq = v61;
  if ( v64 == ZSTD_cwksp_alloc_objects )
  {
    v66 = zc->workspace.objectEnd;
    v64 = ZSTD_cwksp_alloc_buffers;
    zc->workspace.phase = ZSTD_cwksp_alloc_buffers;
    zc->workspace.tableValidEnd = v66;
  }
  v67 = zc->workspace.allocStart;
  if ( v58 <= v16 )
  {
    v69 = &v67[-v61];
    if ( &v67[-v61] >= v65 )
    {
      if ( v69 < zc->workspace.tableValidEnd )
        zc->workspace.tableValidEnd = v69;
      v70 = &v67[-v61];
      zc->workspace.allocStart = v69;
    }
    else
    {
      v70 = 0;
      *p_allocFailed = 1;
      v69 = v67;
    }
    v71 = &v69[-v61];
    zc->seqStore.llCode = v70;
    if ( &v69[-v61] >= v65 )
    {
      if ( v71 < zc->workspace.tableValidEnd )
        zc->workspace.tableValidEnd = v71;
      v72 = &v69[-v61];
      zc->workspace.allocStart = v71;
    }
    else
    {
      v72 = 0;
      *p_allocFailed = 1;
      v71 = v69;
    }
    v67 = &v71[-v61];
    zc->seqStore.mlCode = v72;
    if ( &v71[-v61] >= v65 )
    {
      if ( v67 < zc->workspace.tableValidEnd )
        zc->workspace.tableValidEnd = v67;
      v68 = &v71[-v61];
      zc->workspace.allocStart = v67;
    }
    else
    {
      v68 = 0;
      *p_allocFailed = 1;
      v67 = v71;
    }
  }
  else
  {
    v68 = 0;
    zc->seqStore.mlCode = 0;
    zc->seqStore.llCode = 0;
  }
  zc->seqStore.ofCode = v68;
  if ( v64 <= ZSTD_cwksp_alloc_buffers )
  {
    tableValidEnd = zc->workspace.tableValidEnd;
    v67 -= v67 & 3;
    zc->workspace.allocStart = v67;
    if ( v67 < tableValidEnd )
      zc->workspace.tableValidEnd = v67;
    *p_phase = ZSTD_cwksp_alloc_aligned;
  }
  if ( v58 > v16 )
  {
    v74 = p_phase;
    v75 = 0;
LABEL_113:
    v76 = crp;
    v77 = p_workspace;
    goto LABEL_117;
  }
  v75 = &v67[-8 * v61];
  if ( v75 < v65 )
  {
    v74 = p_phase;
    v75 = 0;
    *p_allocFailed = 1;
    goto LABEL_113;
  }
  v77 = p_workspace;
  if ( v75 < zc->workspace.tableValidEnd )
    zc->workspace.tableValidEnd = v75;
  v76 = crp;
  v74 = p_phase;
  zc->workspace.allocStart = v75;
LABEL_117:
  zc->seqStore.sequencesStart = v75;
  matched = _ZSTD_reset_matchState(&zc->blockState.matchState, v77, v33, v76, forceResetIndex, ZSTD_resetTarget_CCtx);
  if ( matched <= 0xFFFFFFFFFFFFFF88LL )
  {
    if ( !p_ldmParams->enableLdm )
    {
LABEL_148:
      matched = 0;
      zc->initialized = 1;
      return matched;
    }
    v78 = zc->workspace.phase;
    v79 = zc->workspace.tableEnd;
    v80 = 8LL << params->ldmParams.hashLog;
    v81 = (v80 + 3) & 0xFFFFFFFFFFFFFFFCLL;
    if ( v78 >= ZSTD_cwksp_alloc_aligned )
    {
      v85 = zc->workspace.allocStart;
      v82 = MaxNbSeq;
      if ( !v81 )
      {
LABEL_132:
        v86 = 0;
        goto LABEL_133;
      }
    }
    else
    {
      v82 = MaxNbSeq;
      if ( v78 )
      {
        v83 = zc->workspace.tableValidEnd;
        p_tableValidEnd = &zc->workspace.tableValidEnd;
      }
      else
      {
        v83 = zc->workspace.objectEnd;
        p_tableValidEnd = &zc->workspace.tableValidEnd;
        zc->workspace.tableValidEnd = v83;
      }
      v85 = zc->workspace.allocStart - (zc->workspace.allocStart & 3);
      zc->workspace.allocStart = v85;
      if ( v85 < v83 )
        *p_tableValidEnd = v85;
      *v74 = ZSTD_cwksp_alloc_aligned;
      if ( !v81 )
        goto LABEL_132;
    }
    v86 = &v85[-v81];
    if ( &v85[-v81] >= v79 )
    {
      if ( v86 < zc->workspace.tableValidEnd )
        zc->workspace.tableValidEnd = v86;
      zc->workspace.allocStart = v86;
    }
    else
    {
      v86 = 0;
      *p_allocFailed = 1;
    }
LABEL_133:
    zc->ldmState.hashTable = v86;
    __memset(v86, 0, v80);
    v87 = zc->workspace.phase;
    v88 = zc->workspace.tableEnd;
    v89 = 12 * v82;
    if ( v87 >= ZSTD_cwksp_alloc_aligned )
    {
      v92 = zc->workspace.allocStart;
      if ( !v89 )
      {
LABEL_147:
        zc->ldmSequences = v89;
        *&zc->ldmState.window.dictLimit = 0x100000001LL;
        *&v93 = "unexpected zlib return code";
        *(&v93 + 1) = "";
        zc->maxNbLdmSequences = v82;
        zc->ldmState.window.dictBase = "";
        *&zc->ldmState.window.nextSrc = v93;
        zc->ldmState.loadedDictEnd = 0;
        goto LABEL_148;
      }
    }
    else
    {
      if ( v87 )
      {
        v90 = zc->workspace.tableValidEnd;
        v91 = &zc->workspace.tableValidEnd;
      }
      else
      {
        v90 = zc->workspace.objectEnd;
        v91 = &zc->workspace.tableValidEnd;
        zc->workspace.tableValidEnd = v90;
      }
      v92 = zc->workspace.allocStart - (zc->workspace.allocStart & 3);
      zc->workspace.allocStart = v92;
      if ( v92 < v90 )
        *v91 = v92;
      *v74 = ZSTD_cwksp_alloc_aligned;
      if ( !v89 )
        goto LABEL_147;
    }
    v89 = &v92[-v89];
    if ( v89 >= v88 )
    {
      if ( v89 < zc->workspace.tableValidEnd )
        zc->workspace.tableValidEnd = v89;
      zc->workspace.allocStart = v89;
    }
    else
    {
      v89 = 0;
      *p_allocFailed = 1;
    }
    goto LABEL_147;
  }
  return matched;
}
