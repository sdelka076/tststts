//
// Group: ZSTD_compressContinue_internal
// Total functions: 1
//

//----- (0000000000B0B2C8) ----------------------------------------------------
size_t __fastcall _ZSTD_compressContinue_internal(
        ZSTD_CCtx *cctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        U32 frame,
        U32 lastFrameChunk)
{
  unsigned __int64 v10; // x23
  char *v12; // x24
  size_t v13; // x22
  U32 v14; // w25
  size_t v15; // x0
  const BYTE *nextSrc; // x9
  const BYTE *dictBase; // x8
  U32 lowLimit; // w12
  U32 *p_lowLimit; // x10
  signed __int64 v20; // x9
  int v21; // w11
  size_t v22; // x27
  const BYTE *v24; // x4
  __int64 v25; // x8
  const BYTE *v26; // x10
  const BYTE *base; // x8
  U32 dictLimit; // w11
  U32 *v29; // x9
  signed __int64 v30; // x10
  __int64 v31; // x8
  size_t blockSize; // x28
  unsigned int windowLog; // w20
  _BYTE *v34; // x22
  ZSTD_CCtx_params *p_appliedParams; // x25
  _BOOL4 v36; // w24
  U32 v37; // w8
  unsigned int v38; // w24
  size_t v39; // x0
  size_t v40; // x0
  ZSTD_compressedBlockState_t *prevCBlock; // x8
  size_t v42; // x0
  __int16 v43; // w8
  unsigned int v44; // w9
  ZSTD_strategy strategy; // w8
  char v46; // w8
  char v47; // w8
  unsigned __int64 pledgedSrcSizePlusOne; // x10
  unsigned __int64 v49; // x8
  unsigned __int64 v50; // x9
  size_t v52; // [xsp+0h] [xbp-90h]
  size_t v53; // [xsp+8h] [xbp-88h]
  unsigned __int64 v54; // [xsp+18h] [xbp-78h]
  U32 v55; // [xsp+34h] [xbp-5Ch]
  ZSTD_matchState_t_0 *p_matchState; // [xsp+38h] [xbp-58h]

  if ( cctx->stage == ZSTDcs_created )
    return -60;
  v10 = dstCapacity;
  v12 = dst;
  v13 = 0;
  if ( frame && cctx->stage == ZSTDcs_init )
  {
    v14 = lastFrameChunk;
    v15 = _ZSTD_writeFrameHeader(dst, dstCapacity, &cctx->appliedParams, cctx->pledgedSrcSizePlusOne - 1, cctx->dictID);
    v13 = v15;
    if ( v15 > 0xFFFFFFFFFFFFFF88LL )
      return v13;
    v10 -= v15;
    v12 += v15;
    lastFrameChunk = v14;
    cctx->stage = ZSTDcs_ongoing;
  }
  if ( !srcSize )
    return v13;
  nextSrc = cctx->blockState.matchState.window.nextSrc;
  v55 = lastFrameChunk;
  p_matchState = &cctx->blockState.matchState;
  if ( nextSrc == src )
  {
    dictBase = cctx->blockState.matchState.window.dictBase;
    lowLimit = cctx->blockState.matchState.window.lowLimit;
    LODWORD(v20) = cctx->blockState.matchState.window.dictLimit;
    p_lowLimit = &cctx->blockState.matchState.window.lowLimit;
    v21 = 1;
  }
  else
  {
    dictBase = cctx->blockState.matchState.window.base;
    lowLimit = cctx->blockState.matchState.window.dictLimit;
    p_lowLimit = &cctx->blockState.matchState.window.lowLimit;
    v20 = nextSrc - dictBase;
    cctx->blockState.matchState.window.base = src - v20;
    v21 = 0;
    cctx->blockState.matchState.window.lowLimit = lowLimit;
    cctx->blockState.matchState.window.dictBase = dictBase;
    cctx->blockState.matchState.window.dictLimit = v20;
    if ( v20 - lowLimit <= 7 )
    {
      lowLimit = v20;
      *p_lowLimit = v20;
    }
  }
  v24 = src + srcSize;
  p_matchState->window.nextSrc = src + srcSize;
  if ( src + srcSize > &dictBase[lowLimit] && &dictBase[v20] > src )
  {
    v25 = v24 - dictBase;
    if ( v25 > v20 )
      LODWORD(v25) = v20;
    *p_lowLimit = v25;
  }
  if ( !v21 )
    cctx->blockState.matchState.nextToUpdate = v20;
  if ( cctx->appliedParams.ldmParams.enableLdm )
  {
    v26 = cctx->ldmState.window.nextSrc;
    if ( v26 == src )
    {
      base = cctx->ldmState.window.dictBase;
      dictLimit = cctx->ldmState.window.lowLimit;
      LODWORD(v30) = cctx->ldmState.window.dictLimit;
      v29 = &cctx->ldmState.window.lowLimit;
    }
    else
    {
      base = cctx->ldmState.window.base;
      dictLimit = cctx->ldmState.window.dictLimit;
      v29 = &cctx->ldmState.window.lowLimit;
      v30 = v26 - base;
      cctx->ldmState.window.lowLimit = dictLimit;
      cctx->ldmState.window.dictBase = base;
      cctx->ldmState.window.dictLimit = v30;
      cctx->ldmState.window.base = src - v30;
      if ( v30 - dictLimit <= 7 )
      {
        dictLimit = v30;
        *v29 = v30;
      }
    }
    cctx->ldmState.window.nextSrc = v24;
    if ( v24 > &base[dictLimit] && &base[v30] > src )
    {
      v31 = v24 - base;
      if ( v31 > v30 )
        LODWORD(v31) = v30;
      *v29 = v31;
    }
  }
  if ( !frame )
  {
    _ZSTD_overflowCorrectIfNeeded(p_matchState, &cctx->workspace, &cctx->appliedParams, src, v24);
    v22 = _ZSTD_compressBlock_internal(cctx, v12, v10, src, srcSize, 0);
    if ( v22 <= 0xFFFFFFFFFFFFFF88LL )
      goto LABEL_80;
    return v22;
  }
  blockSize = cctx->blockSize;
  windowLog = cctx->appliedParams.cParams.windowLog;
  v54 = v12;
  v52 = v13;
  if ( cctx->appliedParams.fParams.checksumFlag )
    __ZSTD_XXH64_update(&cctx->xxhState, src, srcSize);
  v34 = v12;
  p_appliedParams = &cctx->appliedParams;
  v53 = srcSize;
  do
  {
    v36 = blockSize >= srcSize;
    if ( v10 < 6 )
      return -70;
    if ( srcSize < blockSize )
      blockSize = srcSize;
    _ZSTD_overflowCorrectIfNeeded(p_matchState, &cctx->workspace, p_appliedParams, src, src + blockSize);
    if ( cctx->blockState.matchState.loadedDictEnd + (1 << windowLog) < (src
                                                                       + blockSize
                                                                       - LODWORD(cctx->blockState.matchState.window.base)) )
    {
      cctx->blockState.matchState.loadedDictEnd = 0;
      cctx->blockState.matchState.dictMatchState = 0;
    }
    v37 = cctx->blockState.matchState.window.lowLimit;
    if ( cctx->blockState.matchState.nextToUpdate < v37 )
      cctx->blockState.matchState.nextToUpdate = v37;
    v38 = v36 & v55;
    if ( cctx->appliedParams.targetCBlockSize )
    {
      v39 = _ZSTD_buildSeqStore(cctx, src, blockSize);
      v22 = v39;
      if ( v39 > 0xFFFFFFFFFFFFFF88LL )
        return v22;
      if ( !v39 )
      {
        if ( !cctx->isFirstBlock
          && (cctx->seqStore.sequences - cctx->seqStore.sequencesStart) <= 3
          && (cctx->seqStore.lit - cctx->seqStore.litStart) <= byte_9
          && _ZSTD_isRLE(src, blockSize) )
        {
          v47 = *src;
          v34[2] = blockSize >> 13;
          *v34 = v38 & 7 | (8 * blockSize) | 2;
          v34[3] = v47;
          v22 = 4;
LABEL_49:
          prevCBlock = cctx->blockState.prevCBlock;
          if ( prevCBlock->entropy.fse.offcode_repeatMode == FSE_repeat_valid )
            prevCBlock->entropy.fse.offcode_repeatMode = FSE_repeat_check;
          goto LABEL_60;
        }
        v40 = __ZSTD_compressSuperBlock(cctx, v34, v10, src, blockSize, v38);
        if ( v40 != -70 )
        {
          v22 = v40;
          if ( v40 > 0xFFFFFFFFFFFFFF88LL )
            return v22;
          strategy = cctx->appliedParams.cParams.strategy;
          v46 = strategy <= ZSTD_btopt ? 6 : strategy - 1;
          if ( v40 && v40 < blockSize + 1 - (blockSize >> v46) )
          {
            *&cctx->blockState.prevCBlock = vextq_s8(*&cctx->blockState.prevCBlock, *&cctx->blockState.prevCBlock, 8u);
            goto LABEL_49;
          }
        }
      }
      v22 = blockSize + 3;
      if ( blockSize + 3 > v10 )
        return -70;
      *v34 = v38 & 7 | (8 * blockSize);
      v34[2] = blockSize >> 13;
      __memcpy(v34 + 3, src, blockSize);
      if ( v22 > 0xFFFFFFFFFFFFFF88LL )
        return v22;
      goto LABEL_49;
    }
    v42 = _ZSTD_compressBlock_internal(cctx, v34 + 3, v10 - 3, src, blockSize, 1u);
    v22 = v42;
    if ( v42 > 0xFFFFFFFFFFFFFF88LL )
      return v22;
    if ( v42 == 1 )
    {
      v43 = 2;
      v44 = blockSize;
LABEL_59:
      p_appliedParams = &cctx->appliedParams;
      v22 = v42 + 3;
      v34[2] = v44 >> 13;
      *v34 = v38 & 7 | (8 * v44) | v43;
      goto LABEL_60;
    }
    if ( v42 )
    {
      v43 = 4;
      v44 = v42;
      goto LABEL_59;
    }
    v22 = blockSize + 3;
    if ( blockSize + 3 > v10 )
      return -70;
    *v34 = v38 & 7 | (8 * blockSize);
    v34[2] = blockSize >> 13;
    __memcpy(v34 + 3, src, blockSize);
    p_appliedParams = &cctx->appliedParams;
    if ( v22 >= 0xFFFFFFFFFFFFFF89LL )
      return v22;
LABEL_60:
    srcSize -= blockSize;
    v34 += v22;
    v10 -= v22;
    src = src + blockSize;
    cctx->isFirstBlock = 0;
  }
  while ( srcSize );
  if ( v55 && v34 > v54 )
    cctx->stage = ZSTDcs_ending;
  v22 = &v34[-v54];
  v13 = v52;
  srcSize = v53;
  if ( v22 > 0xFFFFFFFFFFFFFF88LL )
    return v22;
LABEL_80:
  pledgedSrcSizePlusOne = cctx->pledgedSrcSizePlusOne;
  v49 = cctx->consumedSrcSize + srcSize;
  v50 = cctx->producedCSize + v22 + v13;
  cctx->consumedSrcSize = v49;
  cctx->producedCSize = v50;
  if ( v49 + 1 <= pledgedSrcSizePlusOne || pledgedSrcSizePlusOne == 0 )
    return v22 + v13;
  else
    return -72;
}
