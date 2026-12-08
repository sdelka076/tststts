//
// Group: ZSTD_createCDict_byReference
// Total functions: 1
//

//----- (0000000000B0D8DC) ----------------------------------------------------
ZSTD_CDict *__fastcall _ZSTD_createCDict_byReference(const void *a1, unsigned __int64 a2, int a3)
{
  ZSTD_CDict *result; // x0
  int v10; // w8
  ZSTD_compressionParameters v11; // [xsp+8h] [xbp-118h] BYREF
  ZSTD_customMem customMem; // [xsp+28h] [xbp-F8h] BYREF
  ZSTD_CCtx_params originalCctxParams; // [xsp+40h] [xbp-E0h] BYREF

  _ReadStatusReg(TPIDR_EL0);
  _ZSTD_getCParams_internal(a3, -1, a2, 2, &v11);
  memset(&originalCctxParams.fParams, 0, 136);
  originalCctxParams.format = ZSTD_f_zstd1;
  originalCctxParams.cParams = v11;
  originalCctxParams.fParams.contentSizeFlag = 1;
  memset(&customMem, 0, sizeof(customMem));
  result = __ZSTD_createCDict_advanced2(a1, a2, ZSTD_dlm_byRef, ZSTD_dct_auto, &originalCctxParams, &customMem);
  if ( result )
  {
    if ( a3 )
      v10 = a3;
    else
      v10 = 3;
    result->compressionLevel = v10;
  }
  return result;
}
