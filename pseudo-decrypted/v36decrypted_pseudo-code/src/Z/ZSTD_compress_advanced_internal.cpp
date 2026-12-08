//
// Group: ZSTD_compress_advanced_internal
// Total functions: 2
//

//----- (000000000017DF80) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_compress_advanced_internal(
        ZSTD_CCtx *cctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        const void *dict,
        size_t dictSize,
        const ZSTD_CCtx_params *params)
{
  return _ZSTD_compress_advanced_internal(cctx, dst, dstCapacity, src, srcSize, dict, dictSize, params);
}

//----- (0000000000B0C9F0) ----------------------------------------------------
size_t __fastcall _ZSTD_compress_advanced_internal(
        ZSTD_CCtx *cctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        const void *dict,
        size_t dictSize,
        const ZSTD_CCtx_params *params)
{
  __int128 v11; // q0
  __int128 v12; // q2
  __int128 v14; // q0
  __int128 v15; // q2
  __int128 v16; // q3
  __int128 v17; // q0
  __int128 v18; // q1
  __int128 v19; // q2
  size_t result; // x0
  U32 v24; // w27
  ZSTD_compressedBlockState_t *prevCBlock; // x0
  U32 *entropyWorkspace; // x1
  ZSTD_CCtx_params v27; // [xsp+10h] [xbp-110h] BYREF
  __int64 v28; // [xsp+C0h] [xbp-60h]

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v11 = *&params->fParams.contentSizeFlag;
  v12 = *&params->format;
  *&v27.cParams.searchLog = *&params->cParams.searchLog;
  *&v27.fParams.contentSizeFlag = v11;
  *&v27.format = v12;
  v14 = *&params->ldmParams.enableLdm;
  v16 = *&params->forceWindow;
  v15 = *&params->srcSizeHint;
  *&v27.jobSize = *&params->jobSize;
  *&v27.ldmParams.enableLdm = v14;
  *&v27.forceWindow = v16;
  *&v27.srcSizeHint = v15;
  v18 = *&params->outBufferMode;
  v17 = *&params->customMem.customAlloc;
  v19 = *&params->ldmParams.hashRateLog;
  v27.customMem.opaque = params->customMem.opaque;
  *&v27.outBufferMode = v18;
  *&v27.customMem.customAlloc = v17;
  *&v27.ldmParams.hashRateLog = v19;
  result = _ZSTD_resetCCtx_internal(cctx, &v27, srcSize, ZSTDcrp_makeClean, ZSTDb_not_buffered);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    v24 = 0;
    if ( !dict || dictSize < 8 )
      goto LABEL_11;
    prevCBlock = cctx->blockState.prevCBlock;
    entropyWorkspace = cctx->entropyWorkspace;
    *prevCBlock->rep = 0x400000001LL;
    prevCBlock->rep[2] = 8;
    prevCBlock->entropy.huf.repeatMode = HUF_repeat_none;
    *&prevCBlock->entropy.fse.offcode_repeatMode = 0;
    prevCBlock->entropy.fse.litlength_repeatMode = FSE_repeat_none;
    if ( *dict != -332356553 )
    {
      _ZSTD_loadDictionaryContent(
        &cctx->blockState.matchState,
        &cctx->ldmState,
        &cctx->workspace,
        &cctx->appliedParams,
        dict,
        dictSize,
        ZSTD_dtlm_fast);
      v24 = 0;
LABEL_11:
      cctx->dictID = v24;
      return __ZSTD_compressEnd(cctx, dst, dstCapacity, src, srcSize);
    }
    if ( cctx->appliedParams.fParams.noDictIDFlag )
      v24 = 0;
    else
      v24 = *(dict + 1);
    result = __ZSTD_loadCEntropy(prevCBlock, entropyWorkspace, dict, dictSize);
    if ( result <= 0xFFFFFFFFFFFFFF88LL )
    {
      _ZSTD_loadDictionaryContent(
        &cctx->blockState.matchState,
        0,
        &cctx->workspace,
        &cctx->appliedParams,
        dict + result,
        dictSize - result,
        ZSTD_dtlm_fast);
      goto LABEL_11;
    }
  }
  return result;
}
