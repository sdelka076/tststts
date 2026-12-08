//
// Group: ZSTD_toFlushNow
// Total functions: 1
//

//----- (0000000000B0ACD8) ----------------------------------------------------
size_t __fastcall _ZSTD_toFlushNow(ZSTD_CCtx *cctx)
{
  if ( cctx->appliedParams.nbWorkers < 1 )
    return 0;
  else
    return __ZSTDMT_toFlushNow(cctx->mtctx);
}
