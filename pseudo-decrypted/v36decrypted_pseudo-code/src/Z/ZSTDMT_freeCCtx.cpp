//
// Group: ZSTDMT_freeCCtx
// Total functions: 2
//

//----- (0000000000182250) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTDMT_freeCCtx(ZSTDMT_CCtx *mtctx)
{
  return _ZSTDMT_freeCCtx(mtctx);
}

//----- (0000000000B7D978) ----------------------------------------------------
size_t __fastcall _ZSTDMT_freeCCtx(ZSTDMT_CCtx *mtctx)
{
  unsigned int v2; // w8
  __int64 v3; // x24
  ZSTDMT_jobDescription *v4; // x9
  __int128 v5; // q0
  __int128 v6; // q1
  __int128 v7; // q0
  __int128 v8; // q2
  void *start; // x20
  ZSTDMT_bufferPool *bufPool; // x21
  size_t capacity; // x25
  __int64 nbBuffers; // x8
  unsigned int v13; // w9
  char *v14; // x8
  __int128 v15; // q0
  ZSTDMT_jobDescription *v16; // x8
  __int128 v17; // q0
  __int128 v18; // q1
  ZSTDMT_jobDescription *v19; // x8
  __int128 v20; // q1
  __int128 v21; // q2
  ZSTDMT_jobDescription *v22; // x8
  unsigned int jobIDMask; // w9
  ZSTD_customMem *p_cMem; // x23
  ZSTDMT_jobDescription *jobs; // x20
  __int128 v26; // q0
  __int64 v27; // x24
  pthread_cond_t *p_job_cond; // x21
  ZSTDMT_bufferPool *v29; // x20
  ZSTD_customMem *v30; // x21
  unsigned __int64 v31; // x24
  void **p_start; // x25
  void *v33; // t1
  __int128 v34; // q0
  __int128 v35; // q0
  ZSTDMT_CCtxPool *cctxPool; // x20
  __int64 v37; // x21
  __int128 v38; // q0
  ZSTDMT_seqPool *seqPool; // x20
  ZSTD_customMem *v40; // x21
  unsigned __int64 v41; // x24
  void **v42; // x25
  void *v43; // t1
  __int128 v44; // q0
  __int128 v45; // q0
  __int128 v46; // q0
  ldmEntry_t *hashTable; // x0
  BYTE *bucketOffsets; // x0
  BYTE *buffer; // x0
  __int128 v50; // q0
  __int128 v51; // q0
  ZSTD_customMem v53; // [xsp+0h] [xbp-120h] BYREF
  ZSTD_customMem v54; // [xsp+20h] [xbp-100h] BYREF
  __int128 v55; // [xsp+40h] [xbp-E0h]
  void *opaque; // [xsp+50h] [xbp-D0h]
  ZSTD_customMem customMem; // [xsp+60h] [xbp-C0h] BYREF
  _BYTE v58[32]; // [xsp+80h] [xbp-A0h] BYREF
  __int128 v59; // [xsp+A0h] [xbp-80h]
  _BYTE v60[32]; // [xsp+B0h] [xbp-70h] BYREF
  __int64 v61; // [xsp+D0h] [xbp-50h]
  __int64 v62; // [xsp+D8h] [xbp-48h]

  v62 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( mtctx )
  {
    if ( (*(mtctx + 944) & 1) == 0 )
      __POOL_free(mtctx->factory);
    v2 = 0;
    do
    {
      v3 = v2;
      v4 = &mtctx->jobs[v2];
      v6 = *v4->job_mutex.__private;
      v5 = *&v4->job_mutex.__private[4];
      v61 = *&v4->job_mutex.__private[8];
      *v60 = v6;
      *&v60[16] = v5;
      v7 = *&v4->job_cond.__private[8];
      v8 = *v4->job_cond.__private;
      *&v58[16] = *&v4->job_cond.__private[4];
      v59 = v7;
      *v58 = v8;
      start = v4->dstBuff.start;
      if ( start )
      {
        bufPool = mtctx->bufPool;
        capacity = v4->dstBuff.capacity;
        __pthread_mutex_lock(&bufPool->poolMutex);
        nbBuffers = bufPool->nbBuffers;
        if ( nbBuffers >= bufPool->totalBuffers )
        {
          __pthread_mutex_unlock(&bufPool->poolMutex);
          v15 = *&bufPool->cMem.customAlloc;
          customMem.opaque = bufPool->cMem.opaque;
          *&customMem.customAlloc = v15;
          __ZSTD_customFree(start, &customMem);
        }
        else
        {
          v13 = nbBuffers + 1;
          v14 = bufPool + 16 * nbBuffers;
          bufPool->nbBuffers = v13;
          *(v14 + 10) = start;
          *(v14 + 11) = capacity;
          __pthread_mutex_unlock(&bufPool->poolMutex);
        }
      }
      v16 = &mtctx->jobs[v3];
      *&v16->cdict = 0u;
      *&v16->dstFlushed = 0u;
      *&v16->params.validateSequences = 0u;
      *&v16->params.customMem.customFree = 0u;
      *&v16->params.ldmParams.bucketSizeLog = 0u;
      *&v16->params.enableDedicatedDictSearch = 0u;
      *&v16->params.literalCompressionMode = 0u;
      *&v16->params.overlapLog = 0u;
      *&v16->params.fParams.noDictIDFlag = 0u;
      *&v16->params.targetCBlockSize = 0u;
      *&v16->params.cParams.chainLog = 0u;
      *&v16->params.cParams.targetLength = 0u;
      *&v16->src.size = 0u;
      *&v16->lastJob = 0u;
      *&v16->dstBuff.capacity = 0u;
      *&v16->prefix.size = 0u;
      *&v16->bufPool = 0u;
      *&v16->serial = 0u;
      *&v16->job_cond.__private[6] = 0u;
      *&v16->job_cond.__private[10] = 0u;
      *&v16->job_mutex.__private[8] = 0u;
      *&v16->job_cond.__private[2] = 0u;
      *v16->job_mutex.__private = 0u;
      *&v16->job_mutex.__private[4] = 0u;
      *&v16->consumed = 0u;
      v17 = *v60;
      v18 = *&v60[16];
      v19 = &mtctx->jobs[v3];
      *&v19->job_mutex.__private[8] = v61;
      *v19->job_mutex.__private = v17;
      *&v19->job_mutex.__private[4] = v18;
      v20 = *&v58[16];
      v21 = *v58;
      v22 = &mtctx->jobs[v3];
      *&v22->job_cond.__private[8] = v59;
      *&v22->job_cond.__private[4] = v20;
      *v22->job_cond.__private = v21;
      jobIDMask = mtctx->jobIDMask;
      v2 = v3 + 1;
    }
    while ( v3 + 1 <= jobIDMask );
    mtctx->inBuff.buffer.capacity = 0;
    mtctx->inBuff.filled = 0;
    mtctx->inBuff.buffer.start = 0;
    p_cMem = &mtctx->cMem;
    mtctx->allJobsCompleted = 1;
    jobs = mtctx->jobs;
    v26 = *&mtctx->cMem.customAlloc;
    opaque = mtctx->cMem.opaque;
    v55 = v26;
    if ( jobs )
    {
      v27 = jobIDMask + 1;
      p_job_cond = &jobs->job_cond;
      do
      {
        __pthread_mutex_destroy(&p_job_cond[-1].__private[2]);
        __pthread_cond_destroy(p_job_cond);
        --v27;
        p_job_cond = (p_job_cond + 400);
      }
      while ( v27 );
      *&v58[16] = opaque;
      *v58 = v55;
      __ZSTD_customFree(jobs, v58);
    }
    v29 = mtctx->bufPool;
    if ( v29 )
    {
      v30 = &v29->cMem;
      if ( v29->totalBuffers )
      {
        v31 = 0;
        p_start = &v29->bTable[0].start;
        do
        {
          v33 = *p_start;
          p_start += 2;
          v34 = *&v30->customAlloc;
          *&v58[16] = v29->cMem.opaque;
          *v58 = v34;
          __ZSTD_customFree(v33, v58);
          ++v31;
        }
        while ( v31 < v29->totalBuffers );
      }
      __pthread_mutex_destroy(&v29->poolMutex);
      v35 = *&v30->customAlloc;
      *&v60[16] = v29->cMem.opaque;
      *v60 = v35;
      __ZSTD_customFree(v29, v60);
    }
    cctxPool = mtctx->cctxPool;
    if ( cctxPool->totalCCtx >= 1 )
    {
      v37 = 0;
      do
        __ZSTD_freeCCtx(cctxPool->cctx[v37++]);
      while ( v37 < cctxPool->totalCCtx );
    }
    __pthread_mutex_destroy(&cctxPool->poolMutex);
    v38 = *&cctxPool->cMem.customAlloc;
    *&v58[16] = cctxPool->cMem.opaque;
    *v58 = v38;
    __ZSTD_customFree(cctxPool, v58);
    seqPool = mtctx->seqPool;
    if ( seqPool )
    {
      v40 = &seqPool->cMem;
      if ( seqPool->totalBuffers )
      {
        v41 = 0;
        v42 = &seqPool->bTable[0].start;
        do
        {
          v43 = *v42;
          v42 += 2;
          v44 = *&v40->customAlloc;
          *&v58[16] = seqPool->cMem.opaque;
          *v58 = v44;
          __ZSTD_customFree(v43, v58);
          ++v41;
        }
        while ( v41 < seqPool->totalBuffers );
      }
      __pthread_mutex_destroy(&seqPool->poolMutex);
      v45 = *&v40->customAlloc;
      *&v60[16] = seqPool->cMem.opaque;
      *v60 = v45;
      __ZSTD_customFree(seqPool, v60);
    }
    v46 = *&mtctx->serial.params.customMem.customAlloc;
    *&v58[16] = mtctx->serial.params.customMem.opaque;
    *v58 = v46;
    __pthread_mutex_destroy(&mtctx->serial.mutex);
    __pthread_cond_destroy(&mtctx->serial.cond);
    __pthread_mutex_destroy(&mtctx->serial.ldmWindowMutex);
    __pthread_cond_destroy(&mtctx->serial.ldmWindowCond);
    hashTable = mtctx->serial.ldmState.hashTable;
    *&v60[16] = *&v58[16];
    *v60 = *v58;
    __ZSTD_customFree(hashTable, v60);
    bucketOffsets = mtctx->serial.ldmState.bucketOffsets;
    customMem = *v58;
    __ZSTD_customFree(bucketOffsets, &customMem);
    __ZSTD_freeCDict(mtctx->cdictLocal);
    buffer = mtctx->roundBuff.buffer;
    if ( buffer )
    {
      v50 = *&p_cMem->customAlloc;
      v54.opaque = mtctx->cMem.opaque;
      *&v54.customAlloc = v50;
      __ZSTD_customFree(buffer, &v54);
    }
    v51 = *&p_cMem->customAlloc;
    v53.opaque = mtctx->cMem.opaque;
    *&v53.customAlloc = v51;
    __ZSTD_customFree(mtctx, &v53);
  }
  return 0;
}
