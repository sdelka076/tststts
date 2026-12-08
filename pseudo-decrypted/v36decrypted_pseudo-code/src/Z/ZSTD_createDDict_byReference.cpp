//
// Group: ZSTD_createDDict_byReference
// Total functions: 1
//

//----- (0000000000B91244) ----------------------------------------------------
ZSTD_DDict *__fastcall _ZSTD_createDDict_byReference(const void *dictBuffer, size_t dictSize)
{
  ZSTD_customMem v3; // [xsp+0h] [xbp-30h] BYREF
  __int64 v4; // [xsp+18h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memset(&v3, 0, sizeof(v3));
  return __ZSTD_createDDict_advanced(dictBuffer, dictSize, ZSTD_dlm_byRef, ZSTD_dct_auto, &v3);
}
