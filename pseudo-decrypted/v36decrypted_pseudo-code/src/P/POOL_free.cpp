//
// Group: POOL_free
// Total functions: 2
//

//----- (0000000000181CB0) ----------------------------------------------------
// attributes: thunk
void __fastcall __POOL_free(POOL_ctx *ctx)
{
  _POOL_free(ctx);
}

//----- (0000000000B886A4) ----------------------------------------------------
void __fastcall _POOL_free(POOL_ctx *ctx)
{
  pthread_mutex_t *p_queueMutex; // x20
  size_t v3; // x24
  __int128 v4; // q0
  POOL_job *queue; // x0
  pthread_t *threads; // x0
  __int128 v7; // q0
  __int128 v8; // q0
  ZSTD_customMem v9; // [xsp+0h] [xbp-90h] BYREF
  ZSTD_customMem v10; // [xsp+20h] [xbp-70h] BYREF
  ZSTD_customMem customMem; // [xsp+40h] [xbp-50h] BYREF
  __int64 v12; // [xsp+58h] [xbp-38h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ctx )
  {
    p_queueMutex = &ctx->queueMutex;
    __pthread_mutex_lock(&ctx->queueMutex);
    ctx->shutdown = 1;
    __pthread_mutex_unlock(p_queueMutex);
    __pthread_cond_broadcast(&ctx->queuePushCond);
    __pthread_cond_broadcast(&ctx->queuePopCond);
    if ( ctx->threadCapacity )
    {
      v3 = 0;
      do
        __pthread_join(ctx->threads[v3++], 0);
      while ( v3 < ctx->threadCapacity );
    }
    __pthread_mutex_destroy(p_queueMutex);
    __pthread_cond_destroy(&ctx->queuePushCond);
    __pthread_cond_destroy(&ctx->queuePopCond);
    v4 = *&ctx->customMem.customAlloc;
    queue = ctx->queue;
    customMem.opaque = ctx->customMem.opaque;
    *&customMem.customAlloc = v4;
    __ZSTD_customFree(queue, &customMem);
    threads = ctx->threads;
    v7 = *&ctx->customMem.customAlloc;
    v10.opaque = ctx->customMem.opaque;
    *&v10.customAlloc = v7;
    __ZSTD_customFree(threads, &v10);
    v8 = *&ctx->customMem.customAlloc;
    v9.opaque = ctx->customMem.opaque;
    *&v9.customAlloc = v8;
    __ZSTD_customFree(ctx, &v9);
  }
}
