//
// Group: ZSTDMT_toFlushNow
// Total functions: 2
//

//----- (0000000000181810) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTDMT_toFlushNow(ZSTDMT_CCtx *mtctx)
{
  return _ZSTDMT_toFlushNow(mtctx);
}

//----- (0000000000B7E134) ----------------------------------------------------
size_t __fastcall _ZSTDMT_toFlushNow(ZSTDMT_CCtx *mtctx)
{
  unsigned int doneJobID; // w8
  size_t v2; // x19
  ZSTDMT_jobDescription *jobs; // x21
  __int64 v5; // x20
  ZSTDMT_jobDescription *v6; // x22
  unsigned __int64 cSize; // x9
  size_t v8; // x8
  char v9; // cc
  size_t dstFlushed; // x9
  ZSTDMT_jobDescription *v11; // x10

  doneJobID = mtctx->doneJobID;
  if ( doneJobID == mtctx->nextJobID )
    return 0;
  jobs = mtctx->jobs;
  v5 = mtctx->jobIDMask & doneJobID;
  v6 = &jobs[v5];
  __pthread_mutex_lock(&v6->job_mutex);
  cSize = v6->cSize;
  if ( cSize >= 0xFFFFFFFFFFFFFF89LL )
    v8 = 0;
  else
    v8 = v6->cSize;
  v9 = (cSize != -120) & __CFADD__(cSize, 120);
  dstFlushed = 0;
  if ( !v9 )
    dstFlushed = jobs[v5].dstFlushed;
  v11 = mtctx->jobs;
  v2 = v8 - dstFlushed;
  __pthread_mutex_unlock(&v11[v5].job_mutex);
  return v2;
}
