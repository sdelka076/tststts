//
// Group: ZSTD_compress
// Total functions: 2
//

//----- (0000000000182700) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_compress(void *a1, size_t a2, const void *a3, U64 a4, int a5)
{
  return _ZSTD_compress(a1, a2, a3, a4, a5);
}

//----- (0000000000B0CE1C) ----------------------------------------------------
size_t __fastcall _ZSTD_compress(void *a1, size_t a2, const void *a3, U64 a4, int a5)
{
  size_t v15; // x0
  size_t v16; // x23
  void *workspace; // x0
  _BYTE v19[44]; // [xsp+10h] [xbp-670h]
  _BYTE v20[28]; // [xsp+48h] [xbp-638h] BYREF
  __int64 v21; // [xsp+64h] [xbp-61Ch]
  int v22; // [xsp+6Ch] [xbp-614h]
  ZSTD_CCtx_params params; // [xsp+70h] [xbp-610h] BYREF
  ZSTD_CCtx cctx; // [xsp+118h] [xbp-568h] BYREF

  _ReadStatusReg(TPIDR_EL0);
  __memset(&cctx, 0, sizeof(cctx));
  _ZSTD_clearAllDicts(&cctx);
  memset(&cctx.requestedParams.fParams, 0, 136);
  memset(&cctx.requestedParams, 0, 32);
  cctx.requestedParams.compressionLevel = 3;
  cctx.requestedParams.fParams.contentSizeFlag = 1;
  _ZSTD_getCParams_internal(a5, a4, 0, 0, v20);
  v22 = 0;
  v21 = 1;
  *v19 = cctx.requestedParams.format;
  *&v19[16] = *&v20[12];
  *&v19[4] = *v20;
  *&v19[40] = 0;
  *&v19[32] = 1;
  *&params.cParams.strategy = *&v19[28];
  *&params.format = *v19;
  *&params.cParams.searchLog = *&v19[16];
  *&params.jobSize = *&cctx.requestedParams.jobSize;
  *&params.ldmParams.enableLdm = *&cctx.requestedParams.ldmParams.enableLdm;
  *&params.srcSizeHint = *&cctx.requestedParams.srcSizeHint;
  params.compressionLevel = 3;
  *&params.forceWindow = *&cctx.requestedParams.forceWindow;
  *&params.outBufferMode = *&cctx.requestedParams.outBufferMode;
  params.customMem = cctx.requestedParams.customMem;
  *&params.ldmParams.hashRateLog = *&cctx.requestedParams.ldmParams.hashRateLog;
  v15 = _ZSTD_resetCCtx_internal(&cctx, &params, a4, ZSTDcrp_makeClean, ZSTDb_not_buffered);
  if ( v15 <= 0xFFFFFFFFFFFFFF88LL )
  {
    cctx.dictID = 0;
    v15 = __ZSTD_compressEnd(&cctx, a1, a2, a3, a4);
  }
  v16 = v15;
  _ZSTD_clearAllDicts(&cctx);
  __ZSTDMT_freeCCtx(cctx.mtctx);
  cctx.mtctx = 0;
  workspace = cctx.workspace.workspace;
  memset(&cctx.workspace, 0, sizeof(cctx.workspace));
  *&params.format = cctx.customMem;
  __ZSTD_customFree(workspace, &params);
  return v16;
}
