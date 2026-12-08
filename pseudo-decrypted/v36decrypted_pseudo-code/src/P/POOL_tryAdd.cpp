//
// Group: POOL_tryAdd
// Total functions: 2
//

//----- (00000000001824A0) ----------------------------------------------------
// attributes: thunk
int __fastcall __POOL_tryAdd(POOL_ctx *ctx, POOL_function function, void *opaque)
{
  return _POOL_tryAdd(ctx, function, opaque);
}

//----- (0000000000B88B14) ----------------------------------------------------
int __fastcall _POOL_tryAdd(POOL_ctx *ctx, POOL_function function, void *opaque)
{
  pthread_mutex_t *p_queueMutex; // x19
  size_t queueSize; // x8
  POOL_job *queue; // x8
  size_t queueTail; // x9
  POOL_job *v10; // x8

  p_queueMutex = &ctx->queueMutex;
  __pthread_mutex_lock(&ctx->queueMutex);
  queueSize = ctx->queueSize;
  if ( queueSize >= 2 )
  {
    if ( ctx->queueHead != (ctx->queueTail + 1) % queueSize )
      goto LABEL_3;
LABEL_8:
    __pthread_mutex_unlock(p_queueMutex);
    return 0;
  }
  if ( ctx->numThreadsBusy == ctx->threadLimit || !ctx->queueEmpty )
    goto LABEL_8;
LABEL_3:
  if ( !ctx->shutdown )
  {
    queue = ctx->queue;
    queueTail = ctx->queueTail;
    ctx->queueEmpty = 0;
    v10 = &queue[queueTail];
    v10->function = function;
    v10->opaque = opaque;
    ctx->queueTail = (ctx->queueTail + 1) % ctx->queueSize;
    __pthread_cond_signal(&ctx->queuePopCond);
  }
  __pthread_mutex_unlock(p_queueMutex);
  return 1;
}
