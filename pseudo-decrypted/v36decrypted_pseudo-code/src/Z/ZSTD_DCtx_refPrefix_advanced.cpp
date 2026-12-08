//
// Group: ZSTD_DCtx_refPrefix_advanced
// Total functions: 1
//

//----- (0000000000B82990) ----------------------------------------------------
size_t __fastcall _ZSTD_DCtx_refPrefix_advanced(
        ZSTD_DCtx *dctx,
        const void *prefix,
        size_t prefixSize,
        ZSTD_dictContentType_e dictContentType)
{
  size_t result; // x0
  ZSTD_dictUses_e *p_dictUses; // x24
  __int128 v10; // q0
  ZSTD_DDict *v11; // x0
  ZSTD_customMem v12; // [xsp+0h] [xbp-50h] BYREF
  __int64 v13; // [xsp+18h] [xbp-38h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( dctx->streamStage )
    return -60;
  __ZSTD_freeDDict(dctx->ddictLocal);
  p_dictUses = &dctx->dictUses;
  dctx->dictUses = ZSTD_dont_use;
  *&dctx->ddictLocal = 0u;
  if ( prefix && prefixSize )
  {
    v10 = *&dctx->customMem.customAlloc;
    v12.opaque = dctx->customMem.opaque;
    *&v12.customAlloc = v10;
    v11 = __ZSTD_createDDict_advanced(prefix, prefixSize, ZSTD_dlm_byRef, dictContentType, &v12);
    dctx->ddictLocal = v11;
    if ( !v11 )
      return -64;
    dctx->ddict = v11;
    *p_dictUses = ZSTD_use_indefinitely;
  }
  result = 0;
  *p_dictUses = ZSTD_use_once;
  return result;
}
