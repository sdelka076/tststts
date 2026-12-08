//
// Group: ZSTD_initCStream_usingCDict
// Total functions: 1
//

//----- (0000000000B0E424) ----------------------------------------------------
size_t __fastcall _ZSTD_initCStream_usingCDict(ZSTD_CStream *zcs, const ZSTD_CDict *cdict)
{
  zcs->streamStage = zcss_init;
  zcs->pledgedSrcSizePlusOne = 0;
  _ZSTD_clearAllDicts(zcs);
  zcs->cdict = cdict;
  return 0;
}
