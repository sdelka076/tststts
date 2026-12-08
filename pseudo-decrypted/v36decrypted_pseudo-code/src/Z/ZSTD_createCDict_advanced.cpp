//
// Group: ZSTD_createCDict_advanced
// Total functions: 2
//

//----- (00000000001822A0) ----------------------------------------------------
// attributes: thunk
ZSTD_CDict *__fastcall __ZSTD_createCDict_advanced(
        const void *dictBuffer,
        size_t dictSize,
        ZSTD_dictLoadMethod_e dictLoadMethod,
        ZSTD_dictContentType_e dictContentType,
        ZSTD_compressionParameters *cParams,
        ZSTD_customMem *customMem)
{
  return _ZSTD_createCDict_advanced(dictBuffer, dictSize, dictLoadMethod, dictContentType, cParams, customMem);
}

//----- (0000000000B0D108) ----------------------------------------------------
ZSTD_CDict *__fastcall _ZSTD_createCDict_advanced(
        const void *dictBuffer,
        size_t dictSize,
        ZSTD_dictLoadMethod_e dictLoadMethod,
        ZSTD_dictContentType_e dictContentType,
        ZSTD_compressionParameters *cParams,
        ZSTD_customMem *customMem)
{
  __int128 v6; // q1
  __int128 v7; // q0
  __int128 v8; // q0
  ZSTD_customMem v10; // [xsp+0h] [xbp-E0h] BYREF
  ZSTD_CCtx_params originalCctxParams; // [xsp+20h] [xbp-C0h] BYREF
  __int64 v12; // [xsp+C8h] [xbp-18h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memset(&originalCctxParams.fParams, 0, 112);
  memset(&originalCctxParams, 0, 32);
  originalCctxParams.fParams.contentSizeFlag = 1;
  v6 = *&cParams->windowLog;
  *&originalCctxParams.cParams.searchLog = *&cParams->searchLog;
  *&originalCctxParams.cParams.windowLog = v6;
  v7 = *&customMem->customAlloc;
  originalCctxParams.customMem.opaque = customMem->opaque;
  *&originalCctxParams.customMem.customAlloc = v7;
  v8 = *&customMem->customAlloc;
  v10.opaque = customMem->opaque;
  *&v10.customAlloc = v8;
  return __ZSTD_createCDict_advanced2(dictBuffer, dictSize, dictLoadMethod, dictContentType, &originalCctxParams, &v10);
}
