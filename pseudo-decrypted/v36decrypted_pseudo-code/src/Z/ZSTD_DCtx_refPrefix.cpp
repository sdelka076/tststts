//
// Group: ZSTD_DCtx_refPrefix
// Total functions: 1
//

//----- (0000000000B82A7C) ----------------------------------------------------
size_t __fastcall _ZSTD_DCtx_refPrefix(ZSTD_DCtx *dctx, const void *prefix, size_t prefixSize)
{
  size_t result; // x0
  ZSTD_dictUses_e *p_dictUses; // x23
  __int128 v8; // q0
  ZSTD_DDict *v9; // x0
  ZSTD_customMem v10; // [xsp+0h] [xbp-50h] BYREF
  __int64 v11; // [xsp+18h] [xbp-38h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( dctx->streamStage )
    return -60;
  __ZSTD_freeDDict(dctx->ddictLocal);
  p_dictUses = &dctx->dictUses;
  dctx->dictUses = ZSTD_dont_use;
  *&dctx->ddictLocal = 0u;
  if ( prefix && prefixSize )
  {
    v8 = *&dctx->customMem.customAlloc;
    v10.opaque = dctx->customMem.opaque;
    *&v10.customAlloc = v8;
    v9 = __ZSTD_createDDict_advanced(prefix, prefixSize, ZSTD_dlm_byRef, ZSTD_dct_rawContent, &v10);
    dctx->ddictLocal = v9;
    if ( !v9 )
      return -64;
    dctx->ddict = v9;
    *p_dictUses = ZSTD_use_indefinitely;
  }
  result = 0;
  *p_dictUses = ZSTD_use_once;
  return result;
}
