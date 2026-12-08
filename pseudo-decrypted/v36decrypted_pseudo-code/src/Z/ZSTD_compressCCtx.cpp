//
// Group: ZSTD_compressCCtx
// Total functions: 1
//

//----- (0000000000B0CCD8) ----------------------------------------------------
size_t __fastcall _ZSTD_compressCCtx(
        ZSTD_CCtx *cctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        int compressionLevel)
{
  __int128 v11; // q0
  __int128 v12; // q1
  __int128 v13; // q2
  __int128 v14; // q0
  __int128 v15; // q2
  __int128 v16; // q3
  size_t result; // x0
  _BYTE v18[44]; // [xsp+0h] [xbp-150h]
  _BYTE v19[28]; // [xsp+38h] [xbp-118h] BYREF
  __int64 v20; // [xsp+54h] [xbp-FCh]
  int v21; // [xsp+5Ch] [xbp-F4h]
  ZSTD_CCtx_params params; // [xsp+60h] [xbp-F0h] BYREF
  __int64 v23; // [xsp+108h] [xbp-48h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  _ZSTD_getCParams_internal(compressionLevel, srcSize, 0, 0, v19);
  v21 = 0;
  v20 = 1;
  *v18 = *&cctx->requestedParams.format;
  *&v18[16] = *&v19[12];
  *&v18[4] = *v19;
  *&v18[40] = 0;
  *&v18[32] = 1;
  params.compressionLevel = 3;
  *&params.cParams.strategy = *&v18[28];
  *&params.format = *v18;
  *&params.cParams.searchLog = *&v18[16];
  v12 = *&cctx->requestedParams.outBufferMode;
  v11 = *&cctx->requestedParams.customMem.customAlloc;
  v13 = *&cctx->requestedParams.ldmParams.hashRateLog;
  params.customMem.opaque = cctx->requestedParams.customMem.opaque;
  *&params.outBufferMode = v12;
  *&params.customMem.customAlloc = v11;
  *&params.ldmParams.hashRateLog = v13;
  v14 = *&cctx->requestedParams.jobSize;
  v15 = *&cctx->requestedParams.ldmParams.enableLdm;
  v16 = *&cctx->requestedParams.forceWindow;
  *&params.srcSizeHint = *&cctx->requestedParams.srcSizeHint;
  *&params.jobSize = v14;
  *&params.ldmParams.enableLdm = v15;
  *&params.forceWindow = v16;
  result = _ZSTD_resetCCtx_internal(cctx, &params, srcSize, ZSTDcrp_makeClean, ZSTDb_not_buffered);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    cctx->dictID = 0;
    return __ZSTD_compressEnd(cctx, dst, dstCapacity, src, srcSize);
  }
  return result;
}
