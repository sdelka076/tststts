//
// Group: ZSTD_DCtx_refDDict
// Total functions: 1
//

//----- (0000000000B82DBC) ----------------------------------------------------
size_t __fastcall _ZSTD_DCtx_refDDict(ZSTD_DCtx *dctx, const ZSTD_DDict *ddict)
{
  size_t result; // x0

  if ( dctx->streamStage )
    return -60;
  __ZSTD_freeDDict(dctx->ddictLocal);
  result = 0;
  dctx->dictUses = ZSTD_dont_use;
  *&dctx->ddictLocal = 0u;
  if ( ddict )
  {
    dctx->ddict = ddict;
    dctx->dictUses = ZSTD_use_indefinitely;
  }
  return result;
}
