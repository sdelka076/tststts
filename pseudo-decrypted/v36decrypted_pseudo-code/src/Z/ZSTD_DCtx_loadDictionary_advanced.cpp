//
// Group: ZSTD_DCtx_loadDictionary_advanced
// Total functions: 1
//

//----- (0000000000B826C8) ----------------------------------------------------
size_t __fastcall _ZSTD_DCtx_loadDictionary_advanced(
        ZSTD_DCtx *dctx,
        const void *dict,
        size_t dictSize,
        ZSTD_dictLoadMethod_e dictLoadMethod,
        ZSTD_dictContentType_e dictContentType)
{
  size_t result; // x0
  __int128 v11; // q0
  ZSTD_DDict *v12; // x0
  const ZSTD_DDict *v13; // x8
  ZSTD_customMem v14; // [xsp+0h] [xbp-60h] BYREF
  __int64 v15; // [xsp+18h] [xbp-48h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( dctx->streamStage )
    return -60;
  __ZSTD_freeDDict(dctx->ddictLocal);
  result = 0;
  dctx->dictUses = ZSTD_dont_use;
  *&dctx->ddictLocal = 0u;
  if ( dict && dictSize )
  {
    v11 = *&dctx->customMem.customAlloc;
    v14.opaque = dctx->customMem.opaque;
    *&v14.customAlloc = v11;
    v12 = __ZSTD_createDDict_advanced(dict, dictSize, dictLoadMethod, dictContentType, &v14);
    dctx->ddictLocal = v12;
    if ( v12 )
    {
      v13 = v12;
      dctx->ddict = v13;
      dctx->dictUses = ZSTD_use_indefinitely;
      return 0;
    }
    else
    {
      return -64;
    }
  }
  return result;
}
