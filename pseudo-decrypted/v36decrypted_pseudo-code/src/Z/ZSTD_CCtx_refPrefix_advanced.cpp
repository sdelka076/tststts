//
// Group: ZSTD_CCtx_refPrefix_advanced
// Total functions: 1
//

//----- (0000000000B09E64) ----------------------------------------------------
size_t __fastcall _ZSTD_CCtx_refPrefix_advanced(
        ZSTD_CCtx *cctx,
        const void *prefix,
        size_t prefixSize,
        ZSTD_dictContentType_e dictContentType)
{
  size_t result; // x0

  if ( cctx->streamStage )
    return -60;
  _ZSTD_clearAllDicts(cctx);
  result = 0;
  if ( prefix )
  {
    if ( prefixSize )
    {
      cctx->prefixDict.dict = prefix;
      cctx->prefixDict.dictSize = prefixSize;
      cctx->prefixDict.dictContentType = dictContentType;
      return 0;
    }
  }
  return result;
}
