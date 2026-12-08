//
// Group: ZSTD_CCtx_loadDictionary_byReference
// Total functions: 1
//

//----- (0000000000B09C7C) ----------------------------------------------------
size_t __fastcall _ZSTD_CCtx_loadDictionary_byReference(ZSTD_CCtx *cctx, const void *dict, size_t dictSize)
{
  size_t result; // x0

  if ( cctx->streamStage )
    return -60;
  _ZSTD_clearAllDicts(cctx);
  result = 0;
  if ( dict )
  {
    if ( dictSize )
    {
      cctx->localDict.dict = dict;
      cctx->localDict.dictSize = dictSize;
      cctx->localDict.dictContentType = ZSTD_dct_auto;
      return 0;
    }
  }
  return result;
}
