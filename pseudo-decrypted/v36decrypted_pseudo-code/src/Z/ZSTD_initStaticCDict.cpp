//
// Group: ZSTD_initStaticCDict
// Total functions: 1
//

//----- (0000000000B0D9C0) ----------------------------------------------------
const ZSTD_CDict *__fastcall _ZSTD_initStaticCDict(
        char *workspace,
        __int64 workspaceSize,
        const void *dict,
        size_t dictSize,
        ZSTD_dictLoadMethod_e dictLoadMethod,
        ZSTD_dictContentType_e dictContentType,
        ZSTD_compressionParameters *cParams)
{
  __int64 v8; // x9
  size_t v9; // x10
  char hashLog; // w11
  __int16 v11; // w12
  unsigned __int64 v12; // x10
  char v13; // w11
  __int128 v15; // q2
  ZSTD_CCtx_params params; // [xsp+10h] [xbp-F0h] BYREF
  _OWORD v17[2]; // [xsp+C0h] [xbp-40h] BYREF

  _ReadStatusReg(TPIDR_EL0);
  if ( cParams->strategy == ZSTD_fast )
    v8 = 0;
  else
    v8 = 4LL << cParams->chainLog;
  v9 = (dictSize + 11359) & 0xFFFFFFFFFFFFFFF8LL;
  if ( dictLoadMethod == ZSTD_dlm_byRef )
    v9 = 11352;
  if ( (workspace & 7) != 0 )
    return 0;
  if ( workspaceSize < 4952 )
    return 0;
  if ( !workspace )
    return 0;
  hashLog = cParams->hashLog;
  workspace[80] = 0;
  *(workspace + 4) = workspace;
  *(workspace + 5) = &workspace[workspaceSize];
  *(workspace + 6) = workspace + 4952;
  *(workspace + 7) = workspace + 4952;
  *(workspace + 8) = workspace + 4952;
  *(workspace + 9) = &workspace[workspaceSize];
  v11 = v17[0];
  v12 = v8 + v9 + (4LL << hashLog);
  v13 = BYTE2(v17[0]);
  *(workspace + 21) = 0;
  *(workspace + 22) = 0;
  workspace[83] = v13;
  *(workspace + 81) = v11;
  *(workspace + 23) = 1;
  if ( v12 > workspaceSize )
    return 0;
  memset(v17, 0, sizeof(v17));
  v15 = *&cParams->windowLog;
  v17[1] = *&cParams->searchLog;
  *(v17 + 4) = v15;
  *&params.format = v17[0];
  *&params.cParams.searchLog = v17[1];
  params.fParams.contentSizeFlag = 1;
  memset(&params.fParams.checksumFlag, 0, 132);
  if ( _ZSTD_initCDict_internal(workspace, dict, dictSize, dictLoadMethod, dictContentType, &params) >= 0xFFFFFFFFFFFFFF89LL )
    return 0;
  else
    return workspace;
}
