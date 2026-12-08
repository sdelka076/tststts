//
// Group: ZSTD_compressBegin_usingCDict
// Total functions: 1
//

//----- (0000000000B0DCFC) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBegin_usingCDict(ZSTD_CCtx *cctx, const ZSTD_CDict *cdict)
{
  __int128 v2; // q0
  __int128 v3; // q2
  __int128 v5; // q0
  __int128 v6; // q2
  __int128 v7; // q3
  __int128 v9; // q0
  __int128 v10; // q1
  __int128 v11; // q2
  __int128 v12; // q0
  __int128 v13; // q1
  _OWORD v15[2]; // [xsp+10h] [xbp-100h] BYREF
  ZSTD_CCtx_params params; // [xsp+30h] [xbp-E0h] BYREF
  __int64 v17; // [xsp+D8h] [xbp-38h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !cdict )
    return -32;
  v2 = *&cctx->requestedParams.fParams.contentSizeFlag;
  v3 = *&cctx->requestedParams.format;
  *&params.cParams.searchLog = *&cctx->requestedParams.cParams.searchLog;
  *&params.fParams.contentSizeFlag = v2;
  *&params.format = v3;
  v5 = *&cctx->requestedParams.ldmParams.enableLdm;
  v7 = *&cctx->requestedParams.forceWindow;
  v6 = *&cctx->requestedParams.srcSizeHint;
  *&params.jobSize = *&cctx->requestedParams.jobSize;
  *&params.ldmParams.enableLdm = v5;
  *&params.forceWindow = v7;
  *&params.srcSizeHint = v6;
  v10 = *&cctx->requestedParams.outBufferMode;
  v9 = *&cctx->requestedParams.customMem.customAlloc;
  v11 = *&cctx->requestedParams.ldmParams.hashRateLog;
  params.customMem.opaque = cctx->requestedParams.customMem.opaque;
  *&params.outBufferMode = v10;
  *&params.customMem.customAlloc = v9;
  *&params.ldmParams.hashRateLog = v11;
  if ( params.attachDictPref == ZSTD_dictForceLoad )
  {
    _ZSTD_getCParams_internal(cdict->compressionLevel, -1, cdict->dictContentSize, 3, v15);
    v12 = *(v15 + 12);
    v13 = v15[0];
  }
  else
  {
    v12 = *&cdict->matchState.cParams.searchLog;
    v13 = *&cdict->matchState.cParams.windowLog;
  }
  *&params.cParams.searchLog = v12;
  *&params.cParams.windowLog = v13;
  *&params.fParams.contentSizeFlag = 0;
  params.fParams.noDictIDFlag = 0;
  return _ZSTD_compressBegin_internal(
           cctx,
           0,
           0,
           ZSTD_dct_auto,
           ZSTD_dtlm_fast,
           cdict,
           &params,
           0xFFFFFFFFFFFFFFFFLL,
           ZSTDb_not_buffered);
}
