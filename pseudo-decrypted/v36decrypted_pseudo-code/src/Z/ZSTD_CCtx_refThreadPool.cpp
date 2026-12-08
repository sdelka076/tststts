//
// Group: ZSTD_CCtx_refThreadPool
// Total functions: 1
//

//----- (0000000000B09DE4) ----------------------------------------------------
size_t __fastcall _ZSTD_CCtx_refThreadPool(ZSTD_CCtx *cctx, ZSTD_threadPool *pool)
{
  if ( cctx->streamStage )
    return -60;
  cctx->pool = pool;
  return 0;
}
