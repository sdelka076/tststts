//
// Group: ZSTD_CCtx_refPrefix
// Total functions: 1
//

//----- (0000000000B09E04) ----------------------------------------------------
size_t __fastcall _ZSTD_CCtx_refPrefix(ZSTD_CCtx *cctx, const void *prefix, size_t prefixSize)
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
      cctx->prefixDict.dictContentType = ZSTD_dct_rawContent;
      return 0;
    }
  }
  return result;
}
