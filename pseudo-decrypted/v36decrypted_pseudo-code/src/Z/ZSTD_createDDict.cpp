//
// Group: ZSTD_createDDict
// Total functions: 1
//

//----- (0000000000B911EC) ----------------------------------------------------
ZSTD_DDict *__fastcall _ZSTD_createDDict(const void *dict, size_t dictSize)
{
  ZSTD_customMem v3; // [xsp+0h] [xbp-30h] BYREF
  __int64 v4; // [xsp+18h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memset(&v3, 0, sizeof(v3));
  return __ZSTD_createDDict_advanced(dict, dictSize, ZSTD_dlm_byCopy, ZSTD_dct_auto, &v3);
}
