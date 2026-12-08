//
// Group: ZSTD_initCStream_usingDict
// Total functions: 1
//

//----- (0000000000B0E64C) ----------------------------------------------------
size_t __fastcall _ZSTD_initCStream_usingDict(
        ZSTD_CStream *zcs,
        const void *dict,
        size_t dictSize,
        int compressionLevel)
{
  int v4; // w10
  unsigned __int64 StatusReg; // x23
  int v6; // w9
  int v8; // w8
  size_t result; // x0
  __int128 v13; // q0
  void *v14; // x0
  void *v15; // x22
  ZSTD_customMem v16; // [xsp+0h] [xbp-50h] BYREF
  __int64 v17; // [xsp+18h] [xbp-38h]

  if ( compressionLevel >= -131072 )
    v4 = compressionLevel;
  else
    v4 = -131072;
  StatusReg = _ReadStatusReg(TPIDR_EL0);
  if ( v4 <= 22 )
    v6 = v4;
  else
    v6 = 22;
  if ( v4 > 22 || compressionLevel < -131072 )
    v8 = v6;
  else
    v8 = compressionLevel;
  if ( !v8 )
    v8 = 3;
  v17 = *(StatusReg + 40);
  zcs->streamStage = zcss_init;
  zcs->pledgedSrcSizePlusOne = 0;
  result = v8 & ~(v8 >> 63);
  zcs->requestedParams.compressionLevel = v8;
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    _ZSTD_clearAllDicts(zcs);
    if ( dict && dictSize )
    {
      if ( zcs->staticSize )
        return -64;
      v13 = *&zcs->customMem.customAlloc;
      v16.opaque = zcs->customMem.opaque;
      *&v16.customAlloc = v13;
      v14 = __ZSTD_customMalloc(dictSize, &v16);
      if ( !v14 )
        return -64;
      v15 = v14;
      __memcpy(v14, dict, dictSize);
      zcs->localDict.dictBuffer = v15;
      zcs->localDict.dict = v15;
      zcs->localDict.dictSize = dictSize;
      zcs->localDict.dictContentType = ZSTD_dct_auto;
    }
    return 0;
  }
  return result;
}
