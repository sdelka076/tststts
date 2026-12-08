//
// Group: ZSTD_compressBegin_advanced
// Total functions: 1
//

//----- (0000000000B0C1E0) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBegin_advanced(
        ZSTD_CCtx *cctx,
        U32 *dict,
        size_t dictSize,
        ZSTD_parameters *params,
        U64 pledgedSrcSize)
{
  ZSTD_format_e format; // w8
  void *opaque; // x9
  __int128 v8; // q0
  __int128 v9; // q1
  __int128 v10; // q2
  size_t result; // x0
  unsigned int targetLength; // w14
  unsigned int minMatch; // w15
  unsigned int windowLog; // w9
  unsigned int chainLog; // w10
  unsigned int hashLog; // w11
  unsigned int searchLog; // w12
  ZSTD_strategy strategy; // w13
  U32 v21; // w26
  ZSTD_compressedBlockState_t *prevCBlock; // x0
  U32 *entropyWorkspace; // x1
  __int128 v24; // [xsp+0h] [xbp-190h]
  __int128 v25; // [xsp+10h] [xbp-180h]
  __int128 v26; // [xsp+20h] [xbp-170h]
  __int128 v27; // [xsp+30h] [xbp-160h]
  void *v28; // [xsp+70h] [xbp-120h]
  ZSTD_frameParameters fParams; // [xsp+80h] [xbp-110h]
  ZSTD_CCtx_params paramsa; // [xsp+90h] [xbp-100h] BYREF
  __int64 v31; // [xsp+138h] [xbp-58h]

  v31 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  format = cctx->requestedParams.format;
  v26 = *&cctx->requestedParams.jobSize;
  v27 = *&cctx->requestedParams.ldmParams.enableLdm;
  v24 = *&cctx->requestedParams.forceWindow;
  v25 = *&cctx->requestedParams.srcSizeHint;
  opaque = cctx->requestedParams.customMem.opaque;
  v9 = *&cctx->requestedParams.outBufferMode;
  v8 = *&cctx->requestedParams.customMem.customAlloc;
  v10 = *&cctx->requestedParams.ldmParams.hashRateLog;
  result = -42;
  v28 = opaque;
  minMatch = params->cParams.minMatch;
  targetLength = params->cParams.targetLength;
  windowLog = params->cParams.windowLog;
  chainLog = params->cParams.chainLog;
  hashLog = params->cParams.hashLog;
  searchLog = params->cParams.searchLog;
  strategy = params->cParams.strategy;
  fParams = params->fParams;
  if ( targetLength <= 0x20000
    && windowLog - 10 <= 0x15
    && chainLog - 6 <= 0x18
    && hashLog - 6 <= 0x18
    && searchLog - 1 <= 0x1D
    && minMatch - 3 <= 4
    && (strategy - 1) <= 8 )
  {
    paramsa.format = format;
    paramsa.cParams.windowLog = windowLog;
    paramsa.cParams.chainLog = chainLog;
    paramsa.cParams.hashLog = hashLog;
    paramsa.fParams = fParams;
    paramsa.compressionLevel = 3;
    *&paramsa.jobSize = v26;
    *&paramsa.ldmParams.enableLdm = v27;
    *&paramsa.forceWindow = v24;
    *&paramsa.srcSizeHint = v25;
    paramsa.cParams.searchLog = searchLog;
    paramsa.cParams.minMatch = minMatch;
    paramsa.cParams.targetLength = targetLength;
    paramsa.cParams.strategy = strategy;
    paramsa.customMem.opaque = v28;
    *&paramsa.outBufferMode = v9;
    *&paramsa.customMem.customAlloc = v8;
    *&paramsa.ldmParams.hashRateLog = v10;
    result = _ZSTD_resetCCtx_internal(cctx, &paramsa, pledgedSrcSize, ZSTDcrp_makeClean, ZSTDb_not_buffered);
    if ( result <= 0xFFFFFFFFFFFFFF88LL )
    {
      v21 = 0;
      if ( !dict || dictSize < 8 )
        goto LABEL_18;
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
        v21 = 0;
LABEL_18:
        cctx->dictID = v21;
        return 0;
      }
      if ( cctx->appliedParams.fParams.noDictIDFlag )
        v21 = 0;
      else
        v21 = dict[1];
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
        goto LABEL_18;
      }
    }
  }
  return result;
}
