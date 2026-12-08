//
// Group: POOL_create_advanced
// Total functions: 2
//

//----- (000000000017F6D0) ----------------------------------------------------
// attributes: thunk
POOL_ctx *__fastcall __POOL_create_advanced(size_t numThreads, size_t queueSize, ZSTD_customMem *customMem)
{
  return _POOL_create_advanced(numThreads, queueSize, customMem);
}

//----- (0000000000B884FC) ----------------------------------------------------
POOL_ctx *__fastcall _POOL_create_advanced(size_t numThreads, size_t queueSize, ZSTD_customMem *customMem)
{
  __int128 v3; // q0
  POOL_ctx *v7; // x0
  POOL_ctx *v8; // x19
  __int128 v9; // q0
  int v10; // w22
  int v11; // w22
  __int128 v13; // q0
  pthread_t *v14; // x0
  __int128 v15; // q0
  size_t v16; // x22
  __int64 v17; // x24
  ZSTD_customMem v19; // [xsp+0h] [xbp-90h] BYREF
  ZSTD_customMem v20; // [xsp+20h] [xbp-70h] BYREF
  ZSTD_customMem customMema; // [xsp+40h] [xbp-50h] BYREF
  __int64 v22; // [xsp+58h] [xbp-38h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !numThreads )
    return 0;
  v3 = *&customMem->customAlloc;
  customMema.opaque = customMem->opaque;
  *&customMema.customAlloc = v3;
  v7 = __ZSTD_customCalloc(0xE8u, &customMema);
  v8 = v7;
  if ( !v7 )
    return v8;
  v7->queueSize = queueSize + 1;
  v9 = *&customMem->customAlloc;
  v20.opaque = customMem->opaque;
  *&v20.customAlloc = v9;
  v7->queue = __ZSTD_customMalloc(16 * (queueSize + 1), &v20);
  v8->numThreadsBusy = 0;
  v8->queueHead = 0;
  v8->queueTail = 0;
  v8->queueEmpty = 1;
  v10 = __pthread_mutex_init(&v8->queueMutex, 0);
  v11 = __pthread_cond_init(&v8->queuePushCond, 0) | v10;
  if ( v11 | __pthread_cond_init(&v8->queuePopCond, 0) )
    goto LABEL_4;
  v8->shutdown = 0;
  v13 = *&customMem->customAlloc;
  v19.opaque = customMem->opaque;
  *&v19.customAlloc = v13;
  v14 = __ZSTD_customMalloc(8 * numThreads, &v19);
  v8->threads = v14;
  v8->threadCapacity = 0;
  v15 = *&customMem->customAlloc;
  v8->customMem.opaque = customMem->opaque;
  *&v8->customMem.customAlloc = v15;
  if ( !v14 || !v8->queue )
  {
LABEL_4:
    __POOL_free(v8);
    return 0;
  }
  v16 = 0;
  if ( __pthread_create(v14, 0, _POOL_thread, v8) )
  {
LABEL_13:
    v8->threadCapacity = v16;
    goto LABEL_4;
  }
  v16 = 0;
  v17 = 1;
  while ( ++v16 < numThreads )
  {
    if ( __pthread_create(&v8->threads[v17++], 0, _POOL_thread, v8) )
      goto LABEL_13;
  }
  v8->threadCapacity = numThreads;
  v8->threadLimit = numThreads;
  return v8;
}
