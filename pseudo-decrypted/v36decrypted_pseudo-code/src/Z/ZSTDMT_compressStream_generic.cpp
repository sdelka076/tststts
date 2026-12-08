//
// Group: ZSTDMT_compressStream_generic
// Total functions: 2
//

//----- (000000000017E700) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTDMT_compressStream_generic(
        ZSTDMT_CCtx *mtctx,
        ZSTD_outBuffer *output,
        ZSTD_inBuffer *input,
        ZSTD_EndDirective endOp)
{
  return _ZSTDMT_compressStream_generic(mtctx, output, input, endOp);
}

//----- (0000000000B7ED74) ----------------------------------------------------
size_t __fastcall _ZSTDMT_compressStream_generic(
        ZSTDMT_CCtx *mtctx,
        ZSTD_outBuffer *output,
        ZSTD_inBuffer *input,
        ZSTD_EndDirective endOp)
{
  ZSTD_EndDirective v4; // w21
  size_t *p_pos; // x26
  size_t *p_size; // x25
  _BOOL4 v11; // w23
  size_t size; // x10
  size_t pos; // x12
  unsigned __int8 *start; // x8
  unsigned int doneJobID; // w23
  unsigned int nextJobID; // w24
  ZSTDMT_jobDescription *jobs; // x8
  unsigned int v18; // w27
  ZSTDMT_jobDescription *v19; // x0
  size_t consumed; // x28
  size_t v21; // x9
  unsigned __int64 v22; // x27
  size_t v23; // x28
  ZSTDMT_jobDescription *v24; // x8
  size_t v25; // x10
  range_t *p_prefix; // x11
  unsigned __int64 *p_src; // x8
  size_t v28; // x24
  size_t targetSectionSize; // x23
  BYTE *buffer; // x25
  unsigned __int64 v31; // x26
  BYTE *v32; // x24
  size_t filled; // x9
  size_t v34; // x10
  char *v35; // x1
  char v36; // w11
  U64 hitMask; // x12
  __int64 v38; // x15
  __int64 v39; // x14
  __int64 v40; // x17
  __int64 v41; // x0
  size_t v42; // x22
  unsigned __int8 *v43; // x16
  size_t v44; // x17
  unsigned int v45; // t1
  unsigned __int8 *v46; // x16
  size_t v47; // x17
  unsigned int v48; // t1
  char *v49; // x16
  __int64 v50; // x17
  char *v51; // x0
  int jobReady; // w10
  size_t v54; // x8
  int v56; // w22
  unsigned int jobIDMask; // w11
  unsigned int v58; // w12
  unsigned int v59; // w9
  __int64 v60; // x21
  ZSTDMT_jobDescription *v61; // x24
  int v62; // w8
  char *v63; // x10
  const ZSTD_CDict *cdict; // x12
  ZSTDMT_jobDescription *v65; // x13
  ZSTDMT_jobDescription *v66; // x13
  __int128 v67; // q1
  __int128 v68; // q2
  __int128 v69; // q0
  __int128 v70; // q2
  __int128 v71; // q3
  __int128 v72; // q0
  __int128 v73; // q2
  __int128 v74; // q1
  ZSTDMT_jobDescription *v75; // x13
  unsigned __int64 frameContentSize; // x12
  ZSTDMT_jobDescription *v77; // x12
  unsigned int v78; // w13
  int checksumFlag; // w14
  size_t *v80; // x22
  __int64 v81; // x24
  ZSTDMT_jobDescription *i; // x8
  ZSTDMT_jobDescription *v83; // x8
  size_t cSize; // x23
  size_t v85; // x25
  size_t v86; // x28
  int v87; // w0
  ZSTDMT_jobDescription *v88; // x8
  ZSTDMT_jobDescription *v89; // x9
  size_t v90; // x11
  unsigned int v91; // w8
  size_t *v92; // x25
  __int64 v93; // x22
  ZSTDMT_jobDescription *v94; // x9
  __int128 v95; // q0
  __int128 v96; // q1
  __int128 v97; // q0
  __int128 v98; // q2
  void *v99; // x20
  ZSTDMT_bufferPool *bufPool; // x21
  size_t capacity; // x24
  __int64 nbBuffers; // x8
  unsigned int v103; // w9
  char *v104; // x8
  __int128 v105; // q0
  ZSTDMT_jobDescription *v106; // x8
  __int128 v107; // q0
  __int128 v108; // q1
  ZSTDMT_jobDescription *v109; // x8
  __int128 v110; // q1
  __int128 v111; // q2
  ZSTDMT_jobDescription *v112; // x8
  ZSTDMT_jobDescription *v113; // x11
  size_t dstFlushed; // x9
  size_t v115; // x10
  size_t v116; // x21
  size_t v117; // x9
  ZSTDMT_jobDescription *v118; // x8
  void *v119; // x20
  ZSTDMT_bufferPool *v120; // x21
  size_t v121; // x27
  __int64 v122; // x8
  unsigned int v123; // w9
  char *v124; // x8
  size_t targetPrefixSize; // x9
  char *v126; // x10
  buffer_t v127; // kr00_16
  ZSTDMT_jobDescription *v128; // x8
  size_t v129; // x0
  __int128 v130; // q0
  ZSTDMT_jobDescription *v131; // x8
  unsigned __int64 produced; // x10
  unsigned int v133; // w11
  size_t v134; // x8
  bool v135; // cc
  _BOOL4 v136; // w8
  size_t v137; // x9
  unsigned int frameEnded; // w8
  size_t *v139; // [xsp+8h] [xbp-E8h]
  size_t *v140; // [xsp+10h] [xbp-E0h]
  int v141; // [xsp+10h] [xbp-E0h]
  ZSTD_customMem customMem; // [xsp+20h] [xbp-D0h] BYREF
  _BYTE v143[32]; // [xsp+40h] [xbp-B0h] BYREF
  __int128 v144; // [xsp+60h] [xbp-90h]
  __int128 v145; // [xsp+70h] [xbp-80h]
  __int128 v146; // [xsp+80h] [xbp-70h]
  __int64 v147; // [xsp+90h] [xbp-60h]
  __int64 v148; // [xsp+98h] [xbp-58h]
  buffer_t v149; // 0:x1.16
  buffer_t v150; // 0:x1.16

  v4 = endOp;
  v148 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( endOp == ZSTD_e_continue && mtctx->frameEnded )
    return -60;
  if ( mtctx->jobReady )
  {
    p_pos = &input->pos;
    p_size = &input->size;
    v11 = 1;
    goto LABEL_62;
  }
  p_size = &input->size;
  size = input->size;
  p_pos = &input->pos;
  pos = input->pos;
  if ( size <= pos )
  {
    v11 = 1;
    goto LABEL_62;
  }
  start = mtctx->inBuff.buffer.start;
  if ( !start )
  {
    v139 = &input->pos;
    v140 = &input->size;
    doneJobID = mtctx->doneJobID;
    nextJobID = mtctx->nextJobID;
    if ( doneJobID >= nextJobID )
    {
LABEL_12:
      v22 = 0;
      v23 = 0;
    }
    else
    {
      jobs = mtctx->jobs;
      while ( 1 )
      {
        v18 = mtctx->jobIDMask & doneJobID;
        __pthread_mutex_lock(&jobs[v18].job_mutex);
        v19 = &mtctx->jobs[v18];
        consumed = v19->consumed;
        __pthread_mutex_unlock(&v19->job_mutex);
        jobs = mtctx->jobs;
        v21 = jobs[v18].src.size;
        if ( consumed < v21 )
          break;
        if ( ++doneJobID >= nextJobID )
          goto LABEL_12;
      }
      v24 = &jobs[v18];
      v25 = v24->prefix.size;
      p_prefix = &v24->prefix;
      p_src = &v24->src;
      if ( v25 )
        p_src = p_prefix;
      v22 = *p_src;
      if ( v25 )
        v23 = v25;
      else
        v23 = v21;
    }
    v28 = mtctx->roundBuff.pos;
    targetSectionSize = mtctx->targetSectionSize;
    if ( mtctx->roundBuff.capacity - v28 >= targetSectionSize )
    {
      v31 = v22 + v23;
    }
    else
    {
      buffer = mtctx->roundBuff.buffer;
      v28 = mtctx->inBuff.prefix.size;
      v31 = v22 + v23;
      if ( v22 && buffer && v23 && v28 && v31 > buffer && &buffer[v28] > v22 )
      {
LABEL_35:
        start = mtctx->inBuff.buffer.start;
        if ( !start )
        {
          p_pos = v139;
          p_size = v140;
          v11 = 1;
          goto LABEL_62;
        }
        p_pos = v139;
        p_size = v140;
        size = *v140;
        pos = *v139;
        goto LABEL_37;
      }
      v149.start = mtctx->roundBuff.buffer;
      v149.capacity = mtctx->inBuff.prefix.size;
      _ZSTDMT_waitForLdmComplete(mtctx, v149);
      __memmove(buffer, mtctx->inBuff.prefix.start, v28);
      mtctx->inBuff.prefix.start = buffer;
      mtctx->roundBuff.pos = v28;
    }
    v32 = &mtctx->roundBuff.buffer[v28];
    if ( !v22 || !v32 || !v23 || !targetSectionSize || v31 <= v32 || &v32[targetSectionSize] <= v22 )
    {
      v150.start = v32;
      v150.capacity = targetSectionSize;
      _ZSTDMT_waitForLdmComplete(mtctx, v150);
      mtctx->inBuff.buffer.start = v32;
      mtctx->inBuff.buffer.capacity = targetSectionSize;
      mtctx->inBuff.filled = 0;
    }
    goto LABEL_35;
  }
LABEL_37:
  filled = mtctx->inBuff.filled;
  v34 = size - pos;
  v35 = input->src + pos;
  v36 = 0;
  if ( v34 >= mtctx->targetSectionSize - filled )
    v34 = mtctx->targetSectionSize - filled;
  if ( mtctx->params.rsyncable && v34 + filled >= 0x20 )
  {
    hitMask = mtctx->rsync.hitMask;
    if ( filled >= 0x20 )
    {
      v38 = 0;
      v39 = &start[filled - 32];
      v40 = -32;
      do
      {
        v41 = start[filled + v40++];
        v38 = v41 - 0x30E44323485A9B9DLL * v38 + 10;
      }
      while ( v40 );
      v42 = 0;
      if ( (hitMask & ~v38) != 0 )
        goto LABEL_52;
LABEL_56:
      v36 = 1;
      goto LABEL_59;
    }
    v42 = 32 - filled;
    v39 = &start[-(32 - filled)];
    v38 = 0;
    if ( !filled )
      goto LABEL_50;
    v43 = start;
    v44 = mtctx->inBuff.filled;
    do
    {
      v45 = *v43++;
      --v44;
      v38 = v45 - 0x30E44323485A9B9DLL * v38 + 10;
    }
    while ( v44 );
    if ( v42 )
    {
LABEL_50:
      v46 = v35;
      v47 = 32 - filled;
      do
      {
        v48 = *v46++;
        --v47;
        v38 = v48 - 0x30E44323485A9B9DLL * v38 + 10;
      }
      while ( v47 );
    }
LABEL_52:
    while ( v42 < v34 )
    {
      v49 = &v35[v42 - 32];
      v50 = v35[v42];
      v51 = (v39 + v42);
      if ( v42++ < 0x20 )
        v49 = v51;
      v38 = v50 - 0x30E44323485A9B9DLL * (v38 - (*v49 + 10LL) * mtctx->rsync.primePower) + 10;
      if ( (hitMask & ~v38) == 0 )
        goto LABEL_56;
    }
    v36 = 0;
  }
  v42 = v34;
LABEL_59:
  if ( ((v4 == ZSTD_e_continue) & v36) != 0 )
    v4 = ZSTD_e_flush;
  __memcpy(&start[filled], v35, v42);
  v11 = v42 == 0;
  *p_pos += v42;
  mtctx->inBuff.filled += v42;
LABEL_62:
  jobReady = mtctx->jobReady;
  v54 = mtctx->inBuff.filled;
  if ( *p_pos < *p_size && v4 == ZSTD_e_end )
    v56 = 1;
  else
    v56 = v4;
  if ( jobReady || v54 >= mtctx->targetSectionSize || v56 && v54 || v56 == 2 && !mtctx->frameEnded )
  {
    jobIDMask = mtctx->jobIDMask;
    v58 = mtctx->nextJobID;
    v59 = v56 == 2;
    if ( v58 <= mtctx->doneJobID + jobIDMask )
    {
      v60 = jobIDMask & v58;
      if ( jobReady )
      {
        v61 = mtctx->jobs;
        goto LABEL_75;
      }
      v63 = mtctx->inBuff.buffer.start;
      cdict = 0;
      v65 = &mtctx->jobs[v60];
      v65->src.start = v63;
      v65->src.size = v54;
      v65->prefix = mtctx->inBuff.prefix;
      v66 = &mtctx->jobs[v60];
      v66->consumed = 0;
      v66->cSize = 0;
      v67 = *&mtctx->params.cParams.searchLog;
      v68 = *&mtctx->params.format;
      v60 = v60;
      *&v66->params.fParams.contentSizeFlag = *&mtctx->params.fParams.contentSizeFlag;
      *&v66->params.cParams.searchLog = v67;
      *&v66->params.format = v68;
      v69 = *&mtctx->params.jobSize;
      v70 = *&mtctx->params.forceWindow;
      v71 = *&mtctx->params.srcSizeHint;
      *&v66->params.ldmParams.enableLdm = *&mtctx->params.ldmParams.enableLdm;
      *&v66->params.jobSize = v69;
      *&v66->params.srcSizeHint = v71;
      *&v66->params.forceWindow = v70;
      v73 = *&mtctx->params.outBufferMode;
      v72 = *&mtctx->params.customMem.customAlloc;
      v74 = *&mtctx->params.ldmParams.hashRateLog;
      v66->params.customMem.opaque = mtctx->params.customMem.opaque;
      *&v66->params.customMem.customAlloc = v72;
      *&v66->params.outBufferMode = v73;
      *&v66->params.ldmParams.hashRateLog = v74;
      if ( !mtctx->nextJobID )
        cdict = mtctx->cdict;
      v75 = &mtctx->jobs[v60];
      v75->cdict = cdict;
      frameContentSize = mtctx->frameContentSize;
      v75->dstBuff.start = 0;
      v75->dstBuff.capacity = 0;
      v75->fullFrameSize = frameContentSize;
      v61 = mtctx->jobs;
      v77 = &v61[v60];
      *&v77->cctxPool = vextq_s8(*&mtctx->bufPool, *&mtctx->bufPool, 8u);
      v77->seqPool = mtctx->seqPool;
      v77->serial = &mtctx->serial;
      v78 = mtctx->nextJobID;
      v77->jobID = v78;
      v77->firstJob = v78 == 0;
      v77->lastJob = v59;
      checksumFlag = mtctx->params.fParams.checksumFlag;
      v77->dstFlushed = 0;
      v77->frameChecksumNeeded = v78 != 0 && v56 == 2 && checksumFlag != 0;
      mtctx->roundBuff.pos += v54;
      mtctx->inBuff.buffer.start = 0;
      mtctx->inBuff.buffer.capacity = 0;
      mtctx->inBuff.filled = 0;
      if ( v56 == 2 )
      {
        mtctx->inBuff.prefix.start = 0;
        mtctx->inBuff.prefix.size = 0;
        mtctx->frameEnded = v59;
        if ( !v78 )
        {
          mtctx->params.fParams.checksumFlag = 0;
          goto LABEL_75;
        }
      }
      else
      {
        targetPrefixSize = mtctx->targetPrefixSize;
        v126 = &v63[v54];
        if ( targetPrefixSize > v54 )
          targetPrefixSize = v54;
        mtctx->inBuff.prefix.start = &v126[-targetPrefixSize];
        mtctx->inBuff.prefix.size = targetPrefixSize;
      }
      if ( v54 || !v78 )
      {
LABEL_75:
        if ( __POOL_tryAdd(mtctx->factory, _ZSTDMT_compressionJob, &v61[v60]) )
        {
          v62 = 0;
          ++mtctx->nextJobID;
        }
        else
        {
          v62 = 1;
        }
        mtctx->jobReady = v62;
        goto LABEL_84;
      }
      v127 = _ZSTDMT_getBuffer(v77->bufPool);
      v61[v60].dstBuff = v127;
      if ( v127.start )
      {
        v128 = &v61[v60];
        v128->src.start = 0;
        v128->src.size = 0;
        v129 = __ZSTD_writeLastEmptyBlock(v127.start, v127.capacity);
      }
      else
      {
        v129 = -64;
      }
      v61[v60].cSize = v129;
      ++mtctx->nextJobID;
    }
  }
LABEL_84:
  v141 = v56;
  v80 = p_size;
  v81 = mtctx->jobIDMask & mtctx->doneJobID;
  __pthread_mutex_lock(&mtctx->jobs[v81].job_mutex);
  if ( v11 && mtctx->doneJobID < mtctx->nextJobID )
  {
    for ( i = mtctx->jobs; i[v81].dstFlushed == i[v81].cSize; i = mtctx->jobs )
    {
      if ( i[v81].consumed == i[v81].src.size )
        break;
      __pthread_cond_wait(&i[v81].job_cond, &i[v81].job_mutex);
    }
  }
  v83 = &mtctx->jobs[v81];
  v85 = v83->consumed;
  cSize = v83->cSize;
  v86 = v83->src.size;
  __pthread_mutex_unlock(&v83->job_mutex);
  if ( cSize >= 0xFFFFFFFFFFFFFF89LL )
  {
    _ZSTDMT_waitForAllJobsCompleted(mtctx);
    v91 = 0;
    v92 = v80;
    do
    {
      v93 = v91;
      v94 = &mtctx->jobs[v91];
      v96 = *v94->job_mutex.__private;
      v95 = *&v94->job_mutex.__private[4];
      v147 = *&v94->job_mutex.__private[8];
      v145 = v96;
      v146 = v95;
      v97 = *&v94->job_cond.__private[8];
      v98 = *v94->job_cond.__private;
      *&v143[16] = *&v94->job_cond.__private[4];
      v144 = v97;
      *v143 = v98;
      v99 = v94->dstBuff.start;
      if ( v99 )
      {
        bufPool = mtctx->bufPool;
        capacity = v94->dstBuff.capacity;
        __pthread_mutex_lock(&bufPool->poolMutex);
        nbBuffers = bufPool->nbBuffers;
        if ( nbBuffers >= bufPool->totalBuffers )
        {
          __pthread_mutex_unlock(&bufPool->poolMutex);
          v105 = *&bufPool->cMem.customAlloc;
          customMem.opaque = bufPool->cMem.opaque;
          *&customMem.customAlloc = v105;
          __ZSTD_customFree(v99, &customMem);
        }
        else
        {
          v103 = nbBuffers + 1;
          v104 = bufPool + 16 * nbBuffers;
          bufPool->nbBuffers = v103;
          *(v104 + 10) = v99;
          *(v104 + 11) = capacity;
          __pthread_mutex_unlock(&bufPool->poolMutex);
        }
      }
      v106 = &mtctx->jobs[v93];
      *&v106->cdict = 0u;
      *&v106->dstFlushed = 0u;
      *&v106->params.validateSequences = 0u;
      *&v106->params.customMem.customFree = 0u;
      *&v106->params.ldmParams.bucketSizeLog = 0u;
      *&v106->params.enableDedicatedDictSearch = 0u;
      *&v106->params.literalCompressionMode = 0u;
      *&v106->params.overlapLog = 0u;
      *&v106->params.fParams.noDictIDFlag = 0u;
      *&v106->params.targetCBlockSize = 0u;
      *&v106->params.cParams.chainLog = 0u;
      *&v106->params.cParams.targetLength = 0u;
      *&v106->src.size = 0u;
      *&v106->lastJob = 0u;
      *&v106->dstBuff.capacity = 0u;
      *&v106->prefix.size = 0u;
      *&v106->bufPool = 0u;
      *&v106->serial = 0u;
      *&v106->job_cond.__private[6] = 0u;
      *&v106->job_cond.__private[10] = 0u;
      *&v106->job_mutex.__private[8] = 0u;
      *&v106->job_cond.__private[2] = 0u;
      *v106->job_mutex.__private = 0u;
      *&v106->job_mutex.__private[4] = 0u;
      *&v106->consumed = 0u;
      v107 = v145;
      v108 = v146;
      v109 = &mtctx->jobs[v93];
      *&v109->job_mutex.__private[8] = v147;
      *v109->job_mutex.__private = v107;
      *&v109->job_mutex.__private[4] = v108;
      v110 = *&v143[16];
      v111 = *v143;
      v112 = &mtctx->jobs[v93];
      *&v112->job_cond.__private[8] = v144;
      *&v112->job_cond.__private[4] = v110;
      *v112->job_cond.__private = v111;
      v91 = v93 + 1;
    }
    while ( (v93 + 1) <= mtctx->jobIDMask );
    mtctx->inBuff.buffer.start = 0;
    mtctx->inBuff.buffer.capacity = 0;
    mtctx->inBuff.filled = 0;
    mtctx->allJobsCompleted = 1;
  }
  else
  {
    if ( v85 == v86 && mtctx->jobs[v81].frameChecksumNeeded )
    {
      v87 = __ZSTD_XXH64_digest(&mtctx->serial.xxhState);
      v88 = mtctx->jobs;
      cSize += 4LL;
      v89 = &v88[v81];
      v90 = v89->cSize;
      *(v89->dstBuff.start + v90) = v87;
      v89->cSize = v90 + 4;
      v89->frameChecksumNeeded = 0;
    }
    else
    {
      if ( !cSize )
      {
LABEL_130:
        if ( v86 > v85 || mtctx->doneJobID < mtctx->nextJobID || mtctx->jobReady || mtctx->inBuff.filled )
        {
          cSize = 1;
        }
        else
        {
          frameEnded = mtctx->frameEnded;
          mtctx->allJobsCompleted = frameEnded;
          cSize = v141 == 2 && frameEnded == 0;
        }
        v136 = *p_pos < *v80;
        v137 = 1;
        goto LABEL_136;
      }
      v88 = mtctx->jobs;
    }
    v113 = &v88[v81];
    dstFlushed = v113->dstFlushed;
    v115 = output->pos;
    if ( cSize - dstFlushed >= output->size - v115 )
      v116 = output->size - v115;
    else
      v116 = cSize - dstFlushed;
    if ( v116 )
    {
      __memcpy(output->dst + v115, v88[v81].dstBuff.start + dstFlushed, v116);
      v88 = mtctx->jobs;
      v115 = output->pos;
      v113 = &v88[v81];
      dstFlushed = v113->dstFlushed;
    }
    v117 = dstFlushed + v116;
    output->pos = v115 + v116;
    v113->dstFlushed = v117;
    if ( v85 == v86 && v117 == cSize )
    {
      v118 = &v88[v81];
      v119 = v118->dstBuff.start;
      if ( v119 )
      {
        v120 = mtctx->bufPool;
        v121 = v118->dstBuff.capacity;
        __pthread_mutex_lock(&v120->poolMutex);
        v122 = v120->nbBuffers;
        if ( v122 >= v120->totalBuffers )
        {
          __pthread_mutex_unlock(&v120->poolMutex);
          v130 = *&v120->cMem.customAlloc;
          *&v143[16] = v120->cMem.opaque;
          *v143 = v130;
          __ZSTD_customFree(v119, v143);
        }
        else
        {
          v123 = v122 + 1;
          v124 = v120 + 16 * v122;
          v120->nbBuffers = v123;
          *(v124 + 10) = v119;
          *(v124 + 11) = v121;
          __pthread_mutex_unlock(&v120->poolMutex);
        }
      }
      v131 = &mtctx->jobs[v81];
      v131->dstBuff.start = 0;
      v131->dstBuff.capacity = 0;
      v88 = mtctx->jobs;
      v88[v81].cSize = 0;
      produced = mtctx->produced;
      v133 = mtctx->doneJobID;
      mtctx->consumed += v85;
      mtctx->produced = produced + cSize;
      mtctx->doneJobID = v133 + 1;
    }
    v134 = v88[v81].dstFlushed;
    v135 = cSize > v134;
    cSize -= v134;
    if ( !v135 )
      goto LABEL_130;
    v92 = v80;
  }
  v136 = *p_pos < *v92;
  if ( cSize <= 1 )
    v137 = 1;
  else
    v137 = cSize;
LABEL_136:
  if ( v136 )
    return v137;
  else
    return cSize;
}
