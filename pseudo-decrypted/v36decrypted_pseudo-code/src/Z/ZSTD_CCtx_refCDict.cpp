//
// Group: ZSTD_CCtx_refCDict
// Total functions: 1
//

//----- (0000000000B09DA8) ----------------------------------------------------
size_t __fastcall _ZSTD_CCtx_refCDict(ZSTD_CCtx *cctx, const ZSTD_CDict *cdict)
{
  if ( cctx->streamStage )
    return -60;
  _ZSTD_clearAllDicts(cctx);
  cctx->cdict = cdict;
  return 0;
}
