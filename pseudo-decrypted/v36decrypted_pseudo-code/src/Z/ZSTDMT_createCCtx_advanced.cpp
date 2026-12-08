//
// Group: ZSTDMT_createCCtx_advanced
// Total functions: 2
//

//----- (000000000017F7C0) ----------------------------------------------------
// attributes: thunk
ZSTDMT_CCtx *__fastcall __ZSTDMT_createCCtx_advanced(
        unsigned int nbWorkers,
        ZSTD_customMem *cMem,
        ZSTD_threadPool *pool)
{
  return _ZSTDMT_createCCtx_advanced(nbWorkers, cMem, pool);
}

//----- (0000000000B7D68C) ----------------------------------------------------
ZSTDMT_CCtx *__fastcall _ZSTDMT_createCCtx_advanced(
        unsigned int nbWorkers,
        ZSTD_customMem *cMem,
        ZSTD_threadPool *pool)
{
  void (*customFree)(void *, void *); // x25
  void *(*customAlloc)(void *, size_t); // x26
  void *opaque; // x24
  unsigned int v6; // w20
  ZSTDMT_CCtx *v8; // x0
  ZSTDMT_CCtx *v9; // x19
  char v10; // w8
  char v11; // w8
  POOL_ctx *v12; // x0
  char v13; // w8
  int v14; // w27
  pthread_mutex_t *v15; // x0
  pthread_mutex_t *v16; // x22
  pthread_mutex_t *v17; // x0
  pthread_mutex_t *v18; // x20
  int v19; // w20
  int v20; // w20
  int v21; // w20
  int v22; // w0
  POOL_ctx *factory; // x9
  ZSTDMT_jobDescription *jobs; // x10
  ZSTDMT_bufferPool *bufPool; // x11
  ZSTDMT_CCtxPool *cctxPool; // x12
  bool v27; // zf
  ZSTDMT_seqPool *seqPool; // x11
  _BOOL4 v29; // w9
  int v30; // w10
  ZSTD_customMem v32; // [xsp+0h] [xbp-F0h] BYREF
  ZSTD_customMem cMema; // [xsp+18h] [xbp-D8h] BYREF
  ZSTD_customMem v34; // [xsp+30h] [xbp-C0h] BYREF
  ZSTD_customMem customMem; // [xsp+48h] [xbp-A8h] BYREF
  U32 nbJobsPtr; // [xsp+64h] [xbp-8Ch] BYREF
  ZSTD_customMem v37; // [xsp+68h] [xbp-88h] BYREF
  ZSTD_customMem v38; // [xsp+80h] [xbp-70h] BYREF
  __int64 v39; // [xsp+98h] [xbp-58h]

  v39 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  customAlloc = cMem->customAlloc;
  customFree = cMem->customFree;
  opaque = cMem->opaque;
  nbJobsPtr = nbWorkers + 2;
  if ( !nbWorkers )
    return 0;
  v6 = nbWorkers >= 0xC8 ? 200 : nbWorkers;
  if ( (customAlloc != 0) != (customFree != 0) )
    return 0;
  customMem.customAlloc = customAlloc;
  customMem.customFree = customFree;
  customMem.opaque = opaque;
  v8 = __ZSTD_customCalloc(0x3B8u, &customMem);
  v9 = v8;
  if ( v8 )
  {
    __ZSTD_CCtxParams_setParameter(&v8->params, ZSTD_c_nbWorkers, v6);
    v9->cMem.customAlloc = customAlloc;
    v9->cMem.customFree = customFree;
    v9->cMem.opaque = opaque;
    v9->allJobsCompleted = 1;
    if ( pool )
    {
      v10 = *(v9 + 944);
      v9->factory = pool;
      v11 = v10 | 1;
    }
    else
    {
      v34.customAlloc = customAlloc;
      v34.customFree = customFree;
      v34.opaque = opaque;
      v12 = __POOL_create_advanced(v6, 0, &v34);
      v13 = *(v9 + 944);
      v9->factory = v12;
      v11 = v13 & 0xFE;
    }
    *(v9 + 944) = v11;
    cMema.customAlloc = customAlloc;
    cMema.customFree = customFree;
    cMema.opaque = opaque;
    v9->jobs = _ZSTDMT_createJobsTable(&nbJobsPtr, &cMema);
    v14 = 2 * v6 + 3;
    v9->jobIDMask = nbJobsPtr - 1;
    v38.customAlloc = customAlloc;
    v38.customFree = customFree;
    v38.opaque = opaque;
    v15 = __ZSTD_customCalloc(32 * v6 + 128, &v38);
    v16 = v15;
    if ( v15 )
    {
      if ( __pthread_mutex_init(v15, 0) )
      {
        v37.customAlloc = customAlloc;
        v37.customFree = customFree;
        v37.opaque = opaque;
        __ZSTD_customFree(v16, &v37);
        v16 = 0;
      }
      else
      {
        v16[1].__private[2] = v14;
        v16[1].__private[3] = 0;
        *&v16[1].__private[4] = customAlloc;
        *&v16[1].__private[6] = customFree;
        *v16[1].__private = 0x10000;
        *&v16[1].__private[8] = opaque;
      }
    }
    v9->bufPool = v16;
    v32.customAlloc = customAlloc;
    v32.customFree = customFree;
    v32.opaque = opaque;
    v9->cctxPool = _ZSTDMT_createCCtxPool(v6, &v32);
    v38.customAlloc = customAlloc;
    v38.customFree = customFree;
    v38.opaque = opaque;
    v17 = __ZSTD_customCalloc(32 * v6 + 128, &v38);
    if ( v17 )
    {
      v18 = v17;
      if ( !__pthread_mutex_init(v17, 0) )
      {
        v18[1].__private[2] = v14;
        v18[1].__private[3] = 0;
        *&v18[1].__private[4] = customAlloc;
        *&v18[1].__private[6] = customFree;
        *v18[1].__private = 0x10000;
        *&v18[1].__private[8] = opaque;
        __pthread_mutex_lock(v18);
        *v18[1].__private = 0;
        __pthread_mutex_unlock(v18);
LABEL_19:
        v9->seqPool = v18;
        __memset(&v9->serial, 0, sizeof(v9->serial));
        v19 = __pthread_mutex_init(&v9->serial.mutex, 0);
        v20 = __pthread_cond_init(&v9->serial.cond, 0) | v19;
        v21 = v20 | __pthread_mutex_init(&v9->serial.ldmWindowMutex, 0);
        v22 = __pthread_cond_init(&v9->serial.ldmWindowCond, 0);
        factory = v9->factory;
        jobs = v9->jobs;
        bufPool = v9->bufPool;
        cctxPool = v9->cctxPool;
        v9->roundBuff.capacity = 0;
        v9->roundBuff.pos = 0;
        v27 = bufPool == 0;
        seqPool = v9->seqPool;
        v29 = factory == 0 || jobs == 0;
        v30 = v27;
        v9->roundBuff.buffer = 0;
        if ( v21 | v22 | v29 | v30 | (cctxPool == 0) | (seqPool == 0) )
        {
          __ZSTDMT_freeCCtx(v9);
          return 0;
        }
        return v9;
      }
      v37.customAlloc = customAlloc;
      v37.customFree = customFree;
      v37.opaque = opaque;
      __ZSTD_customFree(v18, &v37);
    }
    v18 = 0;
    goto LABEL_19;
  }
  return v9;
}
