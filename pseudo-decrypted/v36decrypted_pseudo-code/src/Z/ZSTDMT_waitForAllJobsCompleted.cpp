//
// Group: ZSTDMT_waitForAllJobsCompleted
// Total functions: 1
//

//----- (0000000000B7ECB0) ----------------------------------------------------
void __fastcall _ZSTDMT_waitForAllJobsCompleted(ZSTDMT_CCtx *mtctx)
{
  unsigned int doneJobID; // w8
  __int64 v3; // x21
  ZSTDMT_jobDescription *jobs; // x8
  ZSTDMT_jobDescription *i; // x9
  unsigned int nextJobID; // w9

  doneJobID = mtctx->doneJobID;
  if ( doneJobID < mtctx->nextJobID )
  {
    do
    {
      v3 = mtctx->jobIDMask & doneJobID;
      __pthread_mutex_lock(&mtctx->jobs[v3].job_mutex);
      jobs = mtctx->jobs;
      for ( i = &jobs[v3]; i->consumed < i->src.size; i = &jobs[v3] )
      {
        __pthread_cond_wait(&jobs[v3].job_cond, &jobs[v3].job_mutex);
        jobs = mtctx->jobs;
      }
      __pthread_mutex_unlock(&jobs[v3].job_mutex);
      nextJobID = mtctx->nextJobID;
      doneJobID = mtctx->doneJobID + 1;
      mtctx->doneJobID = doneJobID;
    }
    while ( doneJobID < nextJobID );
  }
}
