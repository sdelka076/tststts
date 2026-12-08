//
// Group: ZSTD_initDStream_usingDict
// Total functions: 1
//

//----- (0000000000B82B64) ----------------------------------------------------
size_t __fastcall _ZSTD_initDStream_usingDict(ZSTD_DStream *zds, const void *dict, size_t dictSize)
{
  __int128 v6; // q0
  ZSTD_DDict *v7; // x0
  ZSTD_customMem v9; // [xsp+0h] [xbp-50h] BYREF
  __int64 v10; // [xsp+18h] [xbp-38h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  zds->streamStage = zdss_init;
  zds->noForwardProgress = 0;
  __ZSTD_freeDDict(zds->ddictLocal);
  zds->dictUses = ZSTD_dont_use;
  *&zds->ddictLocal = 0u;
  if ( dict && dictSize )
  {
    v6 = *&zds->customMem.customAlloc;
    v9.opaque = zds->customMem.opaque;
    *&v9.customAlloc = v6;
    v7 = __ZSTD_createDDict_advanced(dict, dictSize, ZSTD_dlm_byCopy, ZSTD_dct_auto, &v9);
    zds->ddictLocal = v7;
    if ( !v7 )
      return -64;
    zds->ddict = v7;
    zds->dictUses = ZSTD_use_indefinitely;
  }
  if ( zds->format )
    return 1;
  else
    return 5;
}
