//
// Group: ZSTD_DCtx_reset
// Total functions: 1
//

//----- (0000000000B82C50) ----------------------------------------------------
size_t __fastcall _ZSTD_DCtx_reset(ZSTD_DCtx *dctx, ZSTD_ResetDirective reset)
{
  if ( (reset | 2) == 3 )
  {
    dctx->streamStage = zdss_init;
    dctx->noForwardProgress = 0;
  }
  if ( (reset | 1) != 3 )
    return 0;
  if ( dctx->streamStage )
    return -60;
  __ZSTD_freeDDict(dctx->ddictLocal);
  dctx->dictUses = ZSTD_dont_use;
  *&dctx->ddictLocal = 0u;
  dctx->maxWindowSize = 134217729;
  dctx->outBufferMode = ZSTD_bm_buffered;
  *&dctx->format = 0;
  return 0;
}
