//
// Group: ZSTD_compress_advanced
// Total functions: 1
//

//----- (0000000000B0C8C8) ----------------------------------------------------
size_t __fastcall _ZSTD_compress_advanced(
        ZSTD_CCtx *cctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        const void *dict,
        size_t dictSize,
        ZSTD_parameters *params)
{
  __int64 v8; // x8
  __int128 v9; // q0
  __int128 v10; // q2
  __int128 v11; // q0
  __int128 v12; // q2
  __int128 v13; // q3
  __int128 v14; // q0
  __int128 v15; // q1
  __int128 v16; // q2
  __int128 v17; // q1
  __int64 v18; // x9
  ZSTD_CCtx_params v20; // [xsp+0h] [xbp-C0h] BYREF
  __int64 v21; // [xsp+A8h] [xbp-18h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = -42;
  if ( params->cParams.targetLength <= 0x20000
    && params->cParams.windowLog - 10 <= 0x15
    && params->cParams.chainLog - 6 <= 0x18
    && params->cParams.hashLog - 6 <= 0x18
    && params->cParams.searchLog - 1 <= 0x1D
    && params->cParams.minMatch - 3 <= 4 )
  {
    if ( (params->cParams.strategy - 1) <= 8 )
    {
      v9 = *&cctx->requestedParams.fParams.contentSizeFlag;
      v10 = *&cctx->requestedParams.format;
      *&v20.cParams.searchLog = *&cctx->requestedParams.cParams.searchLog;
      *&v20.fParams.contentSizeFlag = v9;
      *&v20.format = v10;
      v11 = *&cctx->requestedParams.ldmParams.enableLdm;
      v13 = *&cctx->requestedParams.forceWindow;
      v12 = *&cctx->requestedParams.srcSizeHint;
      *&v20.jobSize = *&cctx->requestedParams.jobSize;
      *&v20.ldmParams.enableLdm = v11;
      *&v20.forceWindow = v13;
      *&v20.srcSizeHint = v12;
      v15 = *&cctx->requestedParams.outBufferMode;
      v14 = *&cctx->requestedParams.customMem.customAlloc;
      v16 = *&cctx->requestedParams.ldmParams.hashRateLog;
      v20.customMem.opaque = cctx->requestedParams.customMem.opaque;
      *&v20.outBufferMode = v15;
      *&v20.customMem.customAlloc = v14;
      *&v20.ldmParams.hashRateLog = v16;
      v17 = *&params->cParams.windowLog;
      *&v20.cParams.searchLog = *&params->cParams.searchLog;
      *&v20.cParams.windowLog = v17;
      v18 = *&params->fParams.contentSizeFlag;
      v20.fParams.noDictIDFlag = params->fParams.noDictIDFlag;
      *&v20.fParams.contentSizeFlag = v18;
      v20.compressionLevel = 3;
      return __ZSTD_compress_advanced_internal(cctx, dst, dstCapacity, src, srcSize, dict, dictSize, &v20);
    }
    else
    {
      return -42;
    }
  }
  return v8;
}
