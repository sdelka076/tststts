//
// Group: ZSTD_initDStream_usingDDict
// Total functions: 1
//

//----- (0000000000B82D48) ----------------------------------------------------
size_t __fastcall _ZSTD_initDStream_usingDDict(ZSTD_DStream *dctx, const ZSTD_DDict *ddict)
{
  dctx->streamStage = zdss_init;
  dctx->noForwardProgress = 0;
  __ZSTD_freeDDict(dctx->ddictLocal);
  dctx->dictUses = ZSTD_dont_use;
  *&dctx->ddictLocal = 0u;
  if ( ddict )
  {
    dctx->ddict = ddict;
    dctx->dictUses = ZSTD_use_indefinitely;
  }
  if ( dctx->format )
    return 1;
  else
    return 5;
}
