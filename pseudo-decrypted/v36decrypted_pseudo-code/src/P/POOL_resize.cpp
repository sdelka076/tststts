//
// Group: POOL_resize
// Total functions: 2
//

//----- (000000000017FB00) ----------------------------------------------------
// attributes: thunk
int __fastcall __POOL_resize(POOL_ctx *ctx, size_t numThreads)
{
  return _POOL_resize(ctx, numThreads);
}

//----- (0000000000B888F0) ----------------------------------------------------
int __fastcall _POOL_resize(POOL_ctx *ctx, size_t numThreads)
{
  pthread_mutex_t *p_queueMutex; // x19
  __int128 v5; // q0
  pthread_t *v6; // x0
  pthread_t *v7; // x22
  pthread_t *threads; // x0
  __int128 v9; // q0
  size_t threadCapacity; // x25
  pthread_t *v11; // x22
  int v12; // w22
  ZSTD_customMem v14; // [xsp+0h] [xbp-80h] BYREF
  ZSTD_customMem customMem; // [xsp+20h] [xbp-60h] BYREF
  __int64 v16; // [xsp+38h] [xbp-48h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ctx )
  {
    p_queueMutex = &ctx->queueMutex;
    __pthread_mutex_lock(&ctx->queueMutex);
    if ( ctx->threadCapacity >= numThreads )
    {
      if ( numThreads )
      {
        v12 = 0;
        goto LABEL_12;
      }
    }
    else
    {
      v5 = *&ctx->customMem.customAlloc;
      customMem.opaque = ctx->customMem.opaque;
      *&customMem.customAlloc = v5;
      v6 = __ZSTD_customMalloc(8 * numThreads, &customMem);
      if ( v6 )
      {
        v7 = v6;
        __memcpy(v6, ctx->threads, 8 * ctx->threadCapacity);
        threads = ctx->threads;
        v9 = *&ctx->customMem.customAlloc;
        v14.opaque = ctx->customMem.opaque;
        *&v14.customAlloc = v9;
        __ZSTD_customFree(threads, &v14);
        threadCapacity = ctx->threadCapacity;
        ctx->threads = v7;
        if ( threadCapacity < numThreads )
        {
          v11 = &v7[threadCapacity];
          while ( !__pthread_create(v11, 0, _POOL_thread, ctx) )
          {
            ++threadCapacity;
            ++v11;
            if ( threadCapacity >= numThreads )
              goto LABEL_8;
          }
          ctx->threadCapacity = threadCapacity;
          goto LABEL_14;
        }
LABEL_8:
        v12 = 0;
        ctx->threadCapacity = numThreads;
LABEL_12:
        ctx->threadLimit = numThreads;
LABEL_15:
        __pthread_cond_broadcast(&ctx->queuePopCond);
        __pthread_mutex_unlock(p_queueMutex);
        return v12;
      }
    }
LABEL_14:
    v12 = 1;
    goto LABEL_15;
  }
  return 1;
}
