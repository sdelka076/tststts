//
// Group: ZSTD_CCtx_loadDictionary
// Total functions: 1
//

//----- (0000000000B09CD8) ----------------------------------------------------
size_t __fastcall _ZSTD_CCtx_loadDictionary(ZSTD_CCtx *cctx, const void *dict, size_t dictSize)
{
  size_t result; // x0
  __int128 v7; // q0
  void *v8; // x0
  void *v9; // x22
  ZSTD_customMem v10; // [xsp+0h] [xbp-50h] BYREF
  __int64 v11; // [xsp+18h] [xbp-38h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( cctx->streamStage )
    return -60;
  _ZSTD_clearAllDicts(cctx);
  result = 0;
  if ( dict && dictSize )
  {
    if ( cctx->staticSize )
      return -64;
    v7 = *&cctx->customMem.customAlloc;
    v10.opaque = cctx->customMem.opaque;
    *&v10.customAlloc = v7;
    v8 = __ZSTD_customMalloc(dictSize, &v10);
    if ( !v8 )
    {
      return -64;
    }
    else
    {
      v9 = v8;
      __memcpy(v8, dict, dictSize);
      cctx->localDict.dictBuffer = v9;
      cctx->localDict.dict = v9;
      cctx->localDict.dictSize = dictSize;
      cctx->localDict.dictContentType = ZSTD_dct_auto;
      return 0;
    }
  }
  return result;
}
