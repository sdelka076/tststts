//
// Group: ZSTD_createDDict_advanced
// Total functions: 2
//

//----- (000000000017DF00) ----------------------------------------------------
// attributes: thunk
ZSTD_DDict *__fastcall __ZSTD_createDDict_advanced(
        const void *dict,
        size_t dictSize,
        ZSTD_dictLoadMethod_e dictLoadMethod,
        ZSTD_dictContentType_e dictContentType,
        ZSTD_customMem *customMem)
{
  return _ZSTD_createDDict_advanced(dict, dictSize, dictLoadMethod, dictContentType, customMem);
}

//----- (0000000000B90F78) ----------------------------------------------------
ZSTD_DDict *__fastcall _ZSTD_createDDict_advanced(
        const void *dict,
        size_t dictSize,
        ZSTD_dictLoadMethod_e dictLoadMethod,
        ZSTD_dictContentType_e dictContentType,
        ZSTD_customMem *customMem)
{
  char *v5; // x19
  __int128 v6; // q0
  char *v12; // x0
  void *opaque; // x8
  __int128 v14; // q0
  __int128 *v15; // x24
  __int128 v16; // q0
  void *v17; // x0
  _DWORD *v18; // x1
  __int128 v19; // q0
  __int128 v20; // q0
  void *v21; // x0
  ZSTD_customMem v23; // [xsp+0h] [xbp-C0h] BYREF
  ZSTD_customMem v24; // [xsp+20h] [xbp-A0h] BYREF
  ZSTD_customMem v25; // [xsp+40h] [xbp-80h] BYREF
  ZSTD_customMem customMema; // [xsp+60h] [xbp-60h] BYREF
  __int64 v27; // [xsp+78h] [xbp-48h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (customMem->customAlloc == 0) != (customMem->customFree == 0) )
    return 0;
  v6 = *&customMem->customAlloc;
  v23.opaque = customMem->opaque;
  *&v23.customAlloc = v6;
  v12 = __ZSTD_customMalloc(0x6AD8u, &v23);
  v5 = v12;
  if ( !v12 )
    return v5;
  opaque = customMem->opaque;
  v14 = *&customMem->customAlloc;
  v15 = (v12 + 27328);
  *(v12 + 3418) = opaque;
  *(v12 + 1708) = v14;
  if ( !dictSize || !dict || dictLoadMethod == ZSTD_dlm_byRef )
  {
    *v12 = 0;
    *(v12 + 1) = dict;
    if ( !dict )
      dictSize = 0;
    goto LABEL_11;
  }
  v16 = *v15;
  customMema.opaque = *(v12 + 3418);
  *&customMema.customAlloc = v16;
  v17 = __ZSTD_customMalloc(dictSize, &customMema);
  *v5 = v17;
  *(v5 + 1) = v17;
  if ( v17 )
  {
    __memcpy(v17, dict, dictSize);
LABEL_11:
    *(v5 + 2) = dictSize;
    *(v5 + 2572) = 201326604;
    *(v5 + 27316) = 0;
    if ( dictContentType == ZSTD_dct_rawContent )
      return v5;
    if ( dictSize > 7 && (v18 = *(v5 + 1), *v18 == -332356553) )
    {
      *(v5 + 6829) = v18[1];
      if ( __ZSTD_loadDEntropy((v5 + 24), v18, dictSize) <= 0xFFFFFFFFFFFFFF88LL )
      {
        *(v5 + 6830) = 1;
        return v5;
      }
    }
    else if ( dictContentType != ZSTD_dct_fullDict )
    {
      return v5;
    }
  }
  v19 = *v15;
  customMema.opaque = *(v5 + 3418);
  *&customMema.customAlloc = v19;
  v20 = *v15;
  v21 = *v5;
  v25.opaque = *(v5 + 3418);
  *&v25.customAlloc = v20;
  __ZSTD_customFree(v21, &v25);
  v24 = customMema;
  __ZSTD_customFree(v5, &v24);
  return 0;
}
