//
// Group: POOL_add
// Total functions: 1
//

//----- (0000000000B88A38) ----------------------------------------------------
void __fastcall _POOL_add(POOL_ctx *ctx, POOL_function function, void *opaque)
{
  pthread_mutex_t *p_queueMutex; // x19
  size_t queueSize; // x8
  POOL_job *queue; // x8
  size_t queueTail; // x9
  POOL_job *v10; // x8

  p_queueMutex = &ctx->queueMutex;
  __pthread_mutex_lock(&ctx->queueMutex);
  while ( 1 )
  {
    queueSize = ctx->queueSize;
    if ( queueSize < 2 )
      break;
    if ( ctx->queueHead != (ctx->queueTail + 1) % queueSize )
      goto LABEL_10;
LABEL_8:
    if ( ctx->shutdown )
      goto LABEL_12;
    __pthread_cond_wait(&ctx->queuePushCond, p_queueMutex);
  }
  if ( ctx->numThreadsBusy == ctx->threadLimit || !ctx->queueEmpty )
    goto LABEL_8;
LABEL_10:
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
LABEL_12:
  __pthread_mutex_unlock(p_queueMutex);
}
