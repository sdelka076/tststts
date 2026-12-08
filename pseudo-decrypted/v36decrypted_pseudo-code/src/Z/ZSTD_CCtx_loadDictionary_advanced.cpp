//
// Group: ZSTD_CCtx_loadDictionary_advanced
// Total functions: 1
//

//----- (0000000000B09A78) ----------------------------------------------------
size_t __fastcall _ZSTD_CCtx_loadDictionary_advanced(
        ZSTD_CCtx *cctx,
        const void *dict,
        size_t dictSize,
        ZSTD_dictLoadMethod_e dictLoadMethod,
        ZSTD_dictContentType_e dictContentType)
{
  size_t result; // x0
  __int128 v11; // q0
  void *v12; // x0
  void *v13; // x23
  ZSTD_customMem v14; // [xsp+0h] [xbp-50h] BYREF
  __int64 v15; // [xsp+18h] [xbp-38h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( cctx->streamStage )
    return -60;
  _ZSTD_clearAllDicts(cctx);
  result = 0;
  if ( dict && dictSize )
  {
    if ( dictLoadMethod != ZSTD_dlm_byRef )
    {
      if ( cctx->staticSize )
        return -64;
      v11 = *&cctx->customMem.customAlloc;
      v14.opaque = cctx->customMem.opaque;
      *&v14.customAlloc = v11;
      v12 = __ZSTD_customMalloc(dictSize, &v14);
      if ( !v12 )
        return -64;
      v13 = v12;
      __memcpy(v12, dict, dictSize);
      dict = v13;
      cctx->localDict.dictBuffer = v13;
    }
    cctx->localDict.dict = dict;
    cctx->localDict.dictSize = dictSize;
    cctx->localDict.dictContentType = dictContentType;
    return 0;
  }
  return result;
}
