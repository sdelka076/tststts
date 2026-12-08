//
// Group: ZSTD_DCtx_loadDictionary_byReference
// Total functions: 1
//

//----- (0000000000B827C0) ----------------------------------------------------
size_t __fastcall _ZSTD_DCtx_loadDictionary_byReference(ZSTD_DCtx *dctx, const void *dict, size_t dictSize)
{
  size_t result; // x0
  __int128 v7; // q0
  ZSTD_DDict *v8; // x0
  const ZSTD_DDict *v9; // x8
  ZSTD_customMem v10; // [xsp+0h] [xbp-50h] BYREF
  __int64 v11; // [xsp+18h] [xbp-38h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( dctx->streamStage )
    return -60;
  __ZSTD_freeDDict(dctx->ddictLocal);
  result = 0;
  dctx->dictUses = ZSTD_dont_use;
  *&dctx->ddictLocal = 0u;
  if ( dict && dictSize )
  {
    v7 = *&dctx->customMem.customAlloc;
    v10.opaque = dctx->customMem.opaque;
    *&v10.customAlloc = v7;
    v8 = __ZSTD_createDDict_advanced(dict, dictSize, ZSTD_dlm_byRef, ZSTD_dct_auto, &v10);
    dctx->ddictLocal = v8;
    if ( v8 )
    {
      v9 = v8;
      dctx->ddict = v9;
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
