//
// Group: ZSTD_compressBegin_usingDict
// Total functions: 1
//

//----- (0000000000B0C438) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBegin_usingDict(
        ZSTD_CCtx *cctx,
        const void *dict,
        size_t dictSize,
        int compressionLevel)
{
  __int128 v7; // q0
  __int128 v8; // q1
  __int128 v9; // q2
  __int128 v10; // q0
  __int128 v11; // q2
  __int128 v12; // q3
  size_t result; // x0
  U32 v14; // w26
  ZSTD_compressedBlockState_t *prevCBlock; // x0
  U32 *entropyWorkspace; // x1
  _BYTE v17[44]; // [xsp+0h] [xbp-160h]
  _BYTE v18[28]; // [xsp+38h] [xbp-128h] BYREF
  __int64 v19; // [xsp+54h] [xbp-10Ch]
  int v20; // [xsp+5Ch] [xbp-104h]
  ZSTD_CCtx_params params; // [xsp+60h] [xbp-100h] BYREF
  __int64 v22; // [xsp+108h] [xbp-58h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  _ZSTD_getCParams_internal(compressionLevel, -1, dictSize, 0, v18);
  v20 = 0;
  v19 = 1;
  *v17 = *&cctx->requestedParams.format;
  *&v17[16] = *&v18[12];
  *&v17[4] = *v18;
  *&v17[40] = 0;
  *&v17[32] = 1;
  params.compressionLevel = 3;
  *&params.cParams.strategy = *&v17[28];
  *&params.format = *v17;
  *&params.cParams.searchLog = *&v17[16];
  v8 = *&cctx->requestedParams.outBufferMode;
  v7 = *&cctx->requestedParams.customMem.customAlloc;
  v9 = *&cctx->requestedParams.ldmParams.hashRateLog;
  params.customMem.opaque = cctx->requestedParams.customMem.opaque;
  *&params.outBufferMode = v8;
  *&params.customMem.customAlloc = v7;
  *&params.ldmParams.hashRateLog = v9;
  v10 = *&cctx->requestedParams.jobSize;
  v11 = *&cctx->requestedParams.ldmParams.enableLdm;
  v12 = *&cctx->requestedParams.forceWindow;
  *&params.srcSizeHint = *&cctx->requestedParams.srcSizeHint;
  *&params.jobSize = v10;
  *&params.ldmParams.enableLdm = v11;
  *&params.forceWindow = v12;
  result = _ZSTD_resetCCtx_internal(cctx, &params, 0xFFFFFFFFFFFFFFFFLL, ZSTDcrp_makeClean, ZSTDb_not_buffered);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    v14 = 0;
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
      v14 = 0;
LABEL_11:
      cctx->dictID = v14;
      return 0;
    }
    if ( cctx->appliedParams.fParams.noDictIDFlag )
      v14 = 0;
    else
      v14 = *(dict + 1);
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
