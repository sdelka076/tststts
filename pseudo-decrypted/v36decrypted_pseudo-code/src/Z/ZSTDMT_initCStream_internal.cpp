//
// Group: ZSTDMT_initCStream_internal
// Total functions: 2
//

//----- (000000000017EAB0) ----------------------------------------------------
// attributes: thunk
__n128 __fastcall __ZSTDMT_initCStream_internal(
        ZSTDMT_CCtx *mtctx,
        const BYTE *dict,
        size_t dictSize,
        ZSTD_dictContentType_e dictContentType,
        const ZSTD_CDict *cdict,
        ZSTD_CCtx_params *params,
        unsigned __int64 pledgedSrcSize)
{
  return _ZSTDMT_initCStream_internal(mtctx, dict, dictSize, dictContentType, cdict, params, pledgedSrcSize);
}

//----- (0000000000B7E1CC) ----------------------------------------------------
__n128 __fastcall _ZSTDMT_initCStream_internal(
        ZSTDMT_CCtx *mtctx,
        const BYTE *dict,
        size_t dictSize,
        ZSTD_dictContentType_e dictContentType,
        const ZSTD_CDict *cdict,
        ZSTD_CCtx_params *params,
        unsigned __int64 pledgedSrcSize)
{
  int nbWorkers; // w27
  ZSTD_CCtx_params *p_params; // x26
  size_t jobSize; // x8
  size_t v16; // x8
  __n128 result; // q0
  unsigned int v18; // w8
  ZSTDMT_jobDescription *jobs; // x28
  __int128 v20; // q0
  __int64 v21; // x20
  pthread_cond_t *p_job_cond; // x22
  __int128 v23; // q0
  ZSTDMT_jobDescription *JobsTable; // x0
  unsigned __int64 v25; // x0
  unsigned int v26; // w8
  __int64 v27; // x21
  ZSTDMT_jobDescription *v28; // x9
  __int128 v29; // q0
  __int128 v30; // q1
  __int128 v31; // q0
  __int128 v32; // q2
  void *start; // x27
  ZSTDMT_bufferPool *bufPool; // x28
  size_t capacity; // x20
  __int64 nbBuffers; // x8
  unsigned int v37; // w9
  char *v38; // x8
  __int128 v39; // q0
  ZSTDMT_jobDescription *v40; // x8
  __int128 v41; // q0
  __int128 v42; // q1
  ZSTDMT_jobDescription *v43; // x8
  __int128 v44; // q1
  __int128 v45; // q2
  ZSTDMT_jobDescription *v46; // x8
  __int128 v47; // q0
  __int128 v48; // q1
  __int128 v49; // q1
  __int128 v50; // q2
  __int128 v51; // q3
  __int128 v52; // q0
  __int128 v53; // q2
  __int128 v54; // q1
  ZSTD_CDict *cdictLocal; // x0
  __int128 v56; // q1
  __int128 v57; // q0
  ZSTD_CDict *v58; // x0
  int overlapLog; // w8
  ZSTD_strategy strategy; // w1
  int v61; // w22
  unsigned int v62; // w8
  unsigned int windowLog; // w21
  unsigned int v64; // w8
  U32 v65; // w8
  unsigned int v66; // w8
  size_t v67; // x8
  unsigned __int64 v68; // x0
  unsigned int v69; // w8
  size_t targetPrefixSize; // x8
  ZSTDMT_bufferPool *v71; // x22
  size_t v72; // x24
  size_t v73; // x8
  size_t targetSectionSize; // x24
  __int64 v75; // x10
  __int64 v76; // x9
  size_t v77; // x10
  size_t v78; // x25
  BYTE *buffer; // x0
  ZSTD_customMem *p_cMem; // x20
  __int128 v81; // q0
  __int128 v82; // q0
  BYTE *v83; // x0
  __int128 v84; // q0
  __int128 v85; // q2
  ZSTDMT_seqPool *seqPool; // x25
  __int128 v87; // q0
  __int128 v88; // q2
  __int128 v89; // q3
  __int128 v90; // q0
  __int128 v91; // q1
  __n128 v92; // q2
  unsigned __int64 v93; // x9
  unsigned __int64 v94; // x10
  U64 v95; // x8
  __int64 v96; // x11
  U32 v97; // w28
  U32 hashLog; // w8
  U32 bucketSizeLog; // w12
  unsigned int v100; // w21
  size_t v101; // x26
  unsigned int v102; // w22
  size_t v103; // x20
  ldmState_t *p_ldmState; // x25
  ldmEntry_t *hashTable; // x8
  ldmEntry_t *v106; // x0
  BYTE *bucketOffsets; // x0
  const BYTE *v108; // x21
  const BYTE *dictBase; // x8
  U32 lowLimit; // w10
  signed __int64 v111; // x9
  ZSTDMT_bufferPool *v112; // x0
  ZSTDMT_CCtxPool *cctxPool; // x28
  int totalCCtx; // w8
  __int128 v115; // q0
  __int64 v116; // x20
  __int128 v117; // q0
  ZSTDMT_CCtxPool *v118; // x0
  ZSTDMT_seqPool *v119; // x0
  __int64 v120; // x8
  U32 v121; // w8
  __int128 v122; // q1
  __int128 v123; // q2
  __int128 v124; // q3
  __int128 v125; // q1
  __int128 v126; // q5
  __int128 v127; // q0
  __int128 v128; // q4
  __int128 v129; // q2
  __int128 v130; // q1
  size_t v131; // [xsp+8h] [xbp-288h]
  size_t v132; // [xsp+8h] [xbp-288h]
  const BYTE *v133; // [xsp+10h] [xbp-280h]
  const BYTE *v134; // [xsp+10h] [xbp-280h]
  const BYTE *v135; // [xsp+10h] [xbp-280h]
  __int128 v137; // [xsp+20h] [xbp-270h] BYREF
  __int128 v138; // [xsp+30h] [xbp-260h]
  __int128 v139; // [xsp+40h] [xbp-250h]
  __int128 v140; // [xsp+50h] [xbp-240h]
  __int128 v141; // [xsp+60h] [xbp-230h]
  __int128 v142; // [xsp+70h] [xbp-220h]
  __int128 v143; // [xsp+80h] [xbp-210h] BYREF
  __n128 v144; // [xsp+90h] [xbp-200h]
  __int128 v145; // [xsp+A0h] [xbp-1F0h]
  __int128 v146; // [xsp+B0h] [xbp-1E0h]
  void *opaque; // [xsp+C0h] [xbp-1D0h]
  ZSTD_customMem v148; // [xsp+D0h] [xbp-1C0h] BYREF
  ZSTD_customMem v149; // [xsp+F0h] [xbp-1A0h] BYREF
  ZSTD_customMem v150; // [xsp+110h] [xbp-180h] BYREF
  ZSTD_compressionParameters cParams; // [xsp+130h] [xbp-160h] BYREF
  ZSTD_customMem v152; // [xsp+150h] [xbp-140h] BYREF
  ZSTD_customMem v153; // [xsp+170h] [xbp-120h] BYREF
  ZSTD_customMem v154; // [xsp+190h] [xbp-100h] BYREF
  ZSTD_customMem nbJobsPtr; // [xsp+1B0h] [xbp-E0h] BYREF
  _BYTE customMem[32]; // [xsp+1D0h] [xbp-C0h] BYREF
  __int128 v157; // [xsp+1F0h] [xbp-A0h]
  _BYTE paramsa[32]; // [xsp+200h] [xbp-90h] BYREF
  __int64 v159; // [xsp+220h] [xbp-70h]
  __int64 v160; // [xsp+230h] [xbp-60h]

  v160 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  nbWorkers = params->nbWorkers;
  p_params = &mtctx->params;
  if ( nbWorkers != mtctx->params.nbWorkers )
  {
    if ( __POOL_resize(mtctx->factory, params->nbWorkers) )
      return result;
    LODWORD(nbJobsPtr.customAlloc) = nbWorkers + 2;
    v18 = mtctx->jobIDMask + 1;
    if ( nbWorkers + 2 > v18 )
    {
      jobs = mtctx->jobs;
      v20 = *&mtctx->cMem.customAlloc;
      *&paramsa[16] = mtctx->cMem.opaque;
      *paramsa = v20;
      if ( jobs )
      {
        v131 = dictSize;
        v133 = dict;
        if ( v18 )
        {
          v21 = v18;
          p_job_cond = &jobs->job_cond;
          do
          {
            __pthread_mutex_destroy(&p_job_cond[-1].__private[2]);
            __pthread_cond_destroy(p_job_cond);
            --v21;
            p_job_cond = (p_job_cond + 400);
          }
          while ( v21 );
        }
        *&customMem[16] = *&paramsa[16];
        *customMem = *paramsa;
        __ZSTD_customFree(jobs, customMem);
        dictSize = v131;
        dict = v133;
      }
      mtctx->jobIDMask = 0;
      v23 = *&mtctx->cMem.customAlloc;
      *&customMem[16] = mtctx->cMem.opaque;
      *customMem = v23;
      JobsTable = _ZSTDMT_createJobsTable(&nbJobsPtr, customMem);
      mtctx->jobs = JobsTable;
      if ( JobsTable )
      {
        v25 = 0;
        mtctx->jobIDMask = LODWORD(nbJobsPtr.customAlloc) - 1;
      }
      else
      {
        v25 = -64;
      }
      if ( v25 > 0xFFFFFFFFFFFFFF88LL )
        return result;
    }
    v112 = _ZSTDMT_expandBufferPool(mtctx->bufPool, nbWorkers);
    mtctx->bufPool = v112;
    if ( !v112 )
      return result;
    cctxPool = mtctx->cctxPool;
    if ( !cctxPool )
    {
      mtctx->cctxPool = 0;
      return result;
    }
    totalCCtx = cctxPool->totalCCtx;
    if ( totalCCtx < nbWorkers )
    {
      v135 = dict;
      v115 = *&cctxPool->cMem.customAlloc;
      *&paramsa[16] = cctxPool->cMem.opaque;
      *paramsa = v115;
      if ( totalCCtx >= 1 )
      {
        v116 = 0;
        do
          __ZSTD_freeCCtx(cctxPool->cctx[v116++]);
        while ( v116 < cctxPool->totalCCtx );
      }
      __pthread_mutex_destroy(&cctxPool->poolMutex);
      v117 = *&cctxPool->cMem.customAlloc;
      *&customMem[16] = cctxPool->cMem.opaque;
      *customMem = v117;
      __ZSTD_customFree(cctxPool, customMem);
      nbJobsPtr = *paramsa;
      v118 = _ZSTDMT_createCCtxPool(nbWorkers, &nbJobsPtr);
      mtctx->cctxPool = v118;
      dict = v135;
      if ( !v118 )
        return result;
    }
    v119 = _ZSTDMT_expandBufferPool(mtctx->seqPool, nbWorkers);
    mtctx->seqPool = v119;
    if ( !v119 )
      return result;
    __ZSTD_CCtxParams_setParameter(p_params, ZSTD_c_nbWorkers, nbWorkers);
  }
  jobSize = params->jobSize;
  if ( jobSize - 1 >= 0xFFFFF )
  {
    if ( jobSize < 0x40000001 )
      goto LABEL_16;
    v16 = 0x40000000;
  }
  else
  {
    v16 = 0x100000;
  }
  params->jobSize = v16;
LABEL_16:
  v132 = dictSize;
  v134 = dict;
  if ( !mtctx->allJobsCompleted )
  {
    _ZSTDMT_waitForAllJobsCompleted(mtctx);
    v26 = 0;
    do
    {
      v27 = v26;
      v28 = &mtctx->jobs[v26];
      v30 = *v28->job_mutex.__private;
      v29 = *&v28->job_mutex.__private[4];
      v159 = *&v28->job_mutex.__private[8];
      *paramsa = v30;
      *&paramsa[16] = v29;
      v31 = *&v28->job_cond.__private[8];
      v32 = *v28->job_cond.__private;
      *&customMem[16] = *&v28->job_cond.__private[4];
      v157 = v31;
      *customMem = v32;
      start = v28->dstBuff.start;
      if ( start )
      {
        bufPool = mtctx->bufPool;
        capacity = v28->dstBuff.capacity;
        __pthread_mutex_lock(&bufPool->poolMutex);
        nbBuffers = bufPool->nbBuffers;
        if ( nbBuffers >= bufPool->totalBuffers )
        {
          __pthread_mutex_unlock(&bufPool->poolMutex);
          v39 = *&bufPool->cMem.customAlloc;
          nbJobsPtr.opaque = bufPool->cMem.opaque;
          *&nbJobsPtr.customAlloc = v39;
          __ZSTD_customFree(start, &nbJobsPtr);
        }
        else
        {
          v37 = nbBuffers + 1;
          v38 = bufPool + 16 * nbBuffers;
          bufPool->nbBuffers = v37;
          *(v38 + 10) = start;
          *(v38 + 11) = capacity;
          __pthread_mutex_unlock(&bufPool->poolMutex);
        }
      }
      v40 = &mtctx->jobs[v27];
      *&v40->cdict = 0u;
      *&v40->dstFlushed = 0u;
      *&v40->params.validateSequences = 0u;
      *&v40->params.customMem.customFree = 0u;
      *&v40->params.ldmParams.bucketSizeLog = 0u;
      *&v40->params.enableDedicatedDictSearch = 0u;
      *&v40->params.literalCompressionMode = 0u;
      *&v40->params.overlapLog = 0u;
      *&v40->params.fParams.noDictIDFlag = 0u;
      *&v40->params.targetCBlockSize = 0u;
      *&v40->params.cParams.chainLog = 0u;
      *&v40->params.cParams.targetLength = 0u;
      *&v40->src.size = 0u;
      *&v40->lastJob = 0u;
      *&v40->dstBuff.capacity = 0u;
      *&v40->prefix.size = 0u;
      *&v40->bufPool = 0u;
      *&v40->serial = 0u;
      *&v40->job_cond.__private[6] = 0u;
      *&v40->job_cond.__private[10] = 0u;
      *&v40->job_mutex.__private[8] = 0u;
      *&v40->job_cond.__private[2] = 0u;
      *v40->job_mutex.__private = 0u;
      *&v40->job_mutex.__private[4] = 0u;
      *&v40->consumed = 0u;
      v41 = *paramsa;
      v42 = *&paramsa[16];
      v43 = &mtctx->jobs[v27];
      *&v43->job_mutex.__private[8] = v159;
      *v43->job_mutex.__private = v41;
      *&v43->job_mutex.__private[4] = v42;
      v44 = *&customMem[16];
      v45 = *customMem;
      v46 = &mtctx->jobs[v27];
      *&v46->job_cond.__private[8] = v157;
      *&v46->job_cond.__private[4] = v44;
      *v46->job_cond.__private = v45;
      v26 = v27 + 1;
    }
    while ( (v27 + 1) <= mtctx->jobIDMask );
    mtctx->inBuff.buffer.start = 0;
    mtctx->inBuff.buffer.capacity = 0;
    mtctx->inBuff.filled = 0;
    mtctx->allJobsCompleted = 1;
    dict = v134;
  }
  v47 = *&params->fParams.contentSizeFlag;
  v48 = *&params->format;
  *&p_params->cParams.searchLog = *&params->cParams.searchLog;
  *&p_params->fParams.contentSizeFlag = v47;
  *&p_params->format = v48;
  v49 = *&params->ldmParams.enableLdm;
  v50 = *&params->forceWindow;
  v51 = *&params->srcSizeHint;
  *&p_params->jobSize = *&params->jobSize;
  *&p_params->ldmParams.enableLdm = v49;
  *&p_params->forceWindow = v50;
  *&p_params->srcSizeHint = v51;
  v53 = *&params->outBufferMode;
  v52 = *&params->customMem.customAlloc;
  v54 = *&params->ldmParams.hashRateLog;
  p_params->customMem.opaque = params->customMem.opaque;
  *&p_params->outBufferMode = v53;
  *&p_params->customMem.customAlloc = v52;
  *&p_params->ldmParams.hashRateLog = v54;
  cdictLocal = mtctx->cdictLocal;
  mtctx->frameContentSize = pledgedSrcSize;
  __ZSTD_freeCDict(cdictLocal);
  if ( dict )
  {
    v56 = *&params->cParams.windowLog;
    *&cParams.searchLog = *&params->cParams.searchLog;
    *&cParams.windowLog = v56;
    v57 = *&mtctx->cMem.customAlloc;
    v150.opaque = mtctx->cMem.opaque;
    *&v150.customAlloc = v57;
    v58 = __ZSTD_createCDict_advanced(dict, dictSize, ZSTD_dlm_byCopy, dictContentType, &cParams, &v150);
    mtctx->cdictLocal = v58;
    mtctx->cdict = v58;
    if ( !v58 )
      return result;
  }
  else
  {
    mtctx->cdictLocal = 0;
    mtctx->cdict = cdict;
  }
  overlapLog = params->overlapLog;
  strategy = params->cParams.strategy;
  if ( !overlapLog )
  {
    if ( (strategy - 5) > 4 )
      overlapLog = 6;
    else
      overlapLog = dword_BCE628[strategy - 5];
  }
  v61 = 9 - overlapLog;
  if ( 9 - overlapLog <= 7 )
  {
    v62 = params->cParams.windowLog - v61;
    if ( !params->ldmParams.enableLdm )
      goto LABEL_53;
LABEL_37:
    windowLog = params->cParams.windowLog;
    if ( __ZSTD_cycleLog(params->cParams.chainLog, strategy) + 3 >= 0x15 )
    {
      v65 = __ZSTD_cycleLog(params->cParams.chainLog, params->cParams.strategy) + 3;
      if ( v65 >= 0x1E )
        v65 = 30;
      if ( windowLog >= v65 - 2 )
      {
LABEL_39:
        if ( params->ldmParams.enableLdm )
        {
          if ( __ZSTD_cycleLog(params->cParams.chainLog, params->cParams.strategy) + 3 < 0x15 )
          {
            v64 = 19;
LABEL_52:
            v62 = v64 - v61;
            goto LABEL_53;
          }
          v66 = __ZSTD_cycleLog(params->cParams.chainLog, params->cParams.strategy) + 3;
        }
        else
        {
          v66 = params->cParams.windowLog + 2;
          if ( v66 < 0x14 )
          {
            v64 = 18;
            goto LABEL_52;
          }
        }
        if ( v66 >= 0x1E )
          v66 = 30;
        v64 = v66 - 2;
        goto LABEL_52;
      }
    }
    else if ( windowLog >= 0x13 )
    {
      goto LABEL_39;
    }
    v64 = params->cParams.windowLog;
    goto LABEL_52;
  }
  v62 = 0;
  if ( params->ldmParams.enableLdm )
    goto LABEL_37;
LABEL_53:
  if ( v62 )
    v67 = 1LL << v62;
  else
    v67 = 0;
  mtctx->targetPrefixSize = v67;
  v68 = params->jobSize;
  mtctx->targetSectionSize = v68;
  if ( v68 )
    goto LABEL_66;
  if ( !params->ldmParams.enableLdm )
  {
    v69 = params->cParams.windowLog + 2;
    if ( v69 < 0x14 )
    {
      LOBYTE(v69) = 20;
      goto LABEL_65;
    }
LABEL_63:
    if ( v69 >= 0x1E )
      LOBYTE(v69) = 30;
    goto LABEL_65;
  }
  if ( __ZSTD_cycleLog(params->cParams.chainLog, params->cParams.strategy) + 3 >= 0x15 )
  {
    v69 = __ZSTD_cycleLog(params->cParams.chainLog, params->cParams.strategy) + 3;
    goto LABEL_63;
  }
  LOBYTE(v69) = 21;
LABEL_65:
  v68 = 1LL << v69;
  mtctx->targetSectionSize = 1LL << v69;
LABEL_66:
  if ( params->rsyncable )
  {
    mtctx->rsync.hash = 0;
    mtctx->rsync.hitMask = ~(-1LL << ((__clz(v68 >> 20) ^ 0x1F) + 20));
    mtctx->rsync.primePower = 0xF5507FE35F91F8CBLL;
  }
  targetPrefixSize = mtctx->targetPrefixSize;
  if ( v68 < targetPrefixSize )
  {
    v68 = mtctx->targetPrefixSize;
    mtctx->targetSectionSize = targetPrefixSize;
  }
  v71 = mtctx->bufPool;
  v72 = __ZSTD_compressBound(v68);
  __pthread_mutex_lock(&v71->poolMutex);
  v71->bufferSize = v72;
  __pthread_mutex_unlock(&v71->poolMutex);
  if ( mtctx->params.ldmParams.enableLdm )
    v73 = (1 << mtctx->params.cParams.windowLog);
  else
    v73 = 0;
  targetSectionSize = mtctx->targetSectionSize;
  LODWORD(v75) = mtctx->params.nbWorkers;
  if ( mtctx->targetPrefixSize )
    v76 = 3;
  else
    v76 = 2;
  if ( v75 <= 1 )
    v75 = 1;
  else
    v75 = v75;
  v77 = targetSectionSize * v75;
  if ( v73 <= v77 )
    v73 = v77;
  v78 = v73 + v76 * targetSectionSize;
  if ( mtctx->roundBuff.capacity < v78 )
  {
    buffer = mtctx->roundBuff.buffer;
    p_cMem = &mtctx->cMem;
    if ( buffer )
    {
      v81 = *&p_cMem->customAlloc;
      v149.opaque = mtctx->cMem.opaque;
      *&v149.customAlloc = v81;
      __ZSTD_customFree(buffer, &v149);
    }
    v82 = *&p_cMem->customAlloc;
    v148.opaque = mtctx->cMem.opaque;
    *&v148.customAlloc = v82;
    v83 = __ZSTD_customMalloc(v78, &v148);
    mtctx->roundBuff.buffer = v83;
    if ( !v83 )
    {
      mtctx->roundBuff.capacity = 0;
      return result;
    }
    targetSectionSize = mtctx->targetSectionSize;
    mtctx->roundBuff.capacity = v78;
  }
  mtctx->roundBuff.pos = 0;
  *&mtctx->doneJobID = 0u;
  *&mtctx->consumed = 0u;
  mtctx->inBuff.filled = 0;
  mtctx->inBuff.buffer = 0u;
  mtctx->inBuff.prefix = 0u;
  v84 = *&params->fParams.contentSizeFlag;
  v85 = *&params->format;
  seqPool = mtctx->seqPool;
  v138 = *&params->cParams.searchLog;
  v139 = v84;
  v137 = v85;
  v87 = *&params->ldmParams.enableLdm;
  v89 = *&params->forceWindow;
  v88 = *&params->srcSizeHint;
  v142 = *&params->jobSize;
  v143 = v87;
  v140 = v89;
  v141 = v88;
  v91 = *&params->outBufferMode;
  v90 = *&params->customMem.customAlloc;
  v92 = *&params->ldmParams.hashRateLog;
  opaque = params->customMem.opaque;
  v145 = v91;
  v146 = v90;
  v144 = v92;
  if ( v143 )
  {
    __ZSTD_ldm_adjustParameters(&v143, (&v137 + 4));
    if ( HIDWORD(v143) == 1 )
    {
      v95 = 1;
    }
    else
    {
      v93 = (HIDWORD(v143) - 1);
      v94 = 0xCF1BBCDCB7A56463LL;
      v95 = 1;
      do
      {
        if ( (v93 & 1) != 0 )
          v96 = v94;
        else
          v96 = 1;
        v93 >>= 1;
        v95 *= v96;
        v94 *= v94;
      }
      while ( v93 );
    }
    mtctx->serial.ldmState.hashPower = v95;
  }
  else
  {
    v143 = 0u;
    v144.n128_u64[0] = 0;
  }
  mtctx->serial.nextJobID = 0;
  if ( DWORD1(v139) )
    __ZSTD_XXH64_reset(&mtctx->serial.xxhState, 0);
  if ( !v143 )
    goto LABEL_138;
  v97 = DWORD1(v143);
  *&customMem[16] = opaque;
  *customMem = v146;
  hashLog = mtctx->serial.params.ldmParams.hashLog;
  bucketSizeLog = mtctx->serial.params.ldmParams.bucketSizeLog;
  *&paramsa[16] = v144.n128_u64[0];
  v100 = DWORD1(v143) - DWORD2(v143);
  v101 = 1LL << (BYTE4(v143) - BYTE8(v143));
  v102 = hashLog - bucketSizeLog;
  *paramsa = v143;
  v103 = 12 * __ZSTD_ldm_getMaxNbSeq(paramsa, targetSectionSize);
  __pthread_mutex_lock(&seqPool->poolMutex);
  seqPool->bufferSize = v103;
  __pthread_mutex_unlock(&seqPool->poolMutex);
  *&mtctx->serial.ldmState.window.dictLimit = 0x100000001LL;
  result.n128_u64[0] = "unexpected zlib return code";
  p_ldmState = &mtctx->serial.ldmState;
  result.n128_u64[1] = "";
  mtctx->serial.ldmState.window.dictBase = "";
  *&mtctx->serial.ldmState.window.nextSrc = result;
  hashTable = mtctx->serial.ldmState.hashTable;
  if ( !hashTable || mtctx->serial.params.ldmParams.hashLog < v97 )
  {
    v106 = mtctx->serial.ldmState.hashTable;
    nbJobsPtr = *customMem;
    __ZSTD_customFree(v106, &nbJobsPtr);
    v154 = *customMem;
    hashTable = __ZSTD_customMalloc(8LL << v97, &v154);
    mtctx->serial.ldmState.hashTable = hashTable;
  }
  bucketOffsets = mtctx->serial.ldmState.bucketOffsets;
  if ( v102 < v100 || !bucketOffsets )
  {
    v153 = *customMem;
    __ZSTD_customFree(bucketOffsets, &v153);
    v152 = *customMem;
    bucketOffsets = __ZSTD_customMalloc(v101, &v152);
    hashTable = mtctx->serial.ldmState.hashTable;
    mtctx->serial.ldmState.bucketOffsets = bucketOffsets;
  }
  if ( bucketOffsets && hashTable )
  {
    __memset(hashTable, 0, 8LL << v97);
    __memset(mtctx->serial.ldmState.bucketOffsets, 0, v101);
    mtctx->serial.ldmState.loadedDictEnd = 0;
    if ( v132 && dictContentType == ZSTD_dct_rawContent )
    {
      v108 = &v134[v132];
      if ( p_ldmState->window.nextSrc == v134 )
      {
        dictBase = mtctx->serial.ldmState.window.dictBase;
        lowLimit = mtctx->serial.ldmState.window.lowLimit;
        LODWORD(v111) = mtctx->serial.ldmState.window.dictLimit;
      }
      else
      {
        dictBase = mtctx->serial.ldmState.window.base;
        lowLimit = mtctx->serial.ldmState.window.dictLimit;
        v111 = p_ldmState->window.nextSrc - dictBase;
        mtctx->serial.ldmState.window.lowLimit = lowLimit;
        mtctx->serial.ldmState.window.dictBase = dictBase;
        mtctx->serial.ldmState.window.dictLimit = v111;
        mtctx->serial.ldmState.window.base = &v134[-v111];
        if ( v111 - lowLimit <= 7 )
        {
          lowLimit = v111;
          mtctx->serial.ldmState.window.lowLimit = v111;
        }
      }
      p_ldmState->window.nextSrc = v108;
      if ( v108 > &dictBase[lowLimit] && &dictBase[v111] > v134 )
      {
        v120 = v108 - dictBase;
        if ( v120 > v111 )
          LODWORD(v120) = v111;
        mtctx->serial.ldmState.window.lowLimit = v120;
      }
      __ZSTD_ldm_fillHashTable(&mtctx->serial.ldmState, v134, &v134[v132], &v143);
      if ( v140 )
        v121 = 0;
      else
        v121 = v108 - LODWORD(mtctx->serial.ldmState.window.base);
      mtctx->serial.ldmState.loadedDictEnd = v121;
    }
    v122 = *&mtctx->serial.ldmState.window.dictBase;
    *&mtctx->serial.ldmWindow.nextSrc = *&p_ldmState->window.nextSrc;
    *&mtctx->serial.ldmWindow.dictBase = v122;
LABEL_138:
    v123 = v141;
    v124 = v143;
    v126 = v139;
    v125 = v140;
    *&mtctx->serial.params.jobSize = v142;
    *&mtctx->serial.params.ldmParams.enableLdm = v124;
    v127 = v137;
    v128 = v138;
    *&mtctx->serial.params.forceWindow = v125;
    *&mtctx->serial.params.srcSizeHint = v123;
    *&mtctx->serial.params.fParams.contentSizeFlag = v126;
    *&mtctx->serial.params.format = v127;
    *&mtctx->serial.params.cParams.searchLog = v128;
    result = v144;
    v129 = v145;
    v130 = v146;
    mtctx->serial.params.customMem.opaque = opaque;
    *&mtctx->serial.params.outBufferMode = v129;
    *&mtctx->serial.params.customMem.customAlloc = v130;
    *&mtctx->serial.params.ldmParams.hashRateLog = result;
    mtctx->serial.params.jobSize = targetSectionSize;
  }
  return result;
}
// BCE628: using guessed type _DWORD dword_BCE628[5];
