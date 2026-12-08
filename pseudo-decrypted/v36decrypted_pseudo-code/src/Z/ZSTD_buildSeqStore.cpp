//
// Group: ZSTD_buildSeqStore
// Total functions: 1
//

//----- (0000000000B10C28) ----------------------------------------------------
size_t __fastcall _ZSTD_buildSeqStore(ZSTD_CCtx *zc, const void *src, size_t srcSize)
{
  ZSTD_strategy strategy; // w8
  rawSeqStore_t *v6; // x0
  size_t result; // x0
  seqDef *sequencesStart; // x11
  int base; // w13
  U32 nextToUpdate; // w10
  ZSTD_compressedBlockState_t *prevCBlock; // x8
  ZSTD_literalCompressionMode_e literalCompressionMode; // w12
  int v14; // w9
  unsigned int v15; // w10
  __int64 dictMatchState; // x9
  bool v17; // zf
  ZSTD_compressedBlockState_t *nextCBlock; // x10
  U32 *rep; // x3
  rawSeqStore_t *p_externSeqStore; // x0
  size_t v21; // x0
  ZSTD_blockCompressor v22; // x8
  size_t v23; // x22
  rawSeqStore_t v24; // [xsp+0h] [xbp-60h] BYREF
  __int64 v25; // [xsp+28h] [xbp-38h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( srcSize > 6 )
  {
    sequencesStart = zc->seqStore.sequencesStart;
    base = zc->blockState.matchState.window.base;
    nextToUpdate = zc->blockState.matchState.nextToUpdate;
    prevCBlock = zc->blockState.prevCBlock;
    literalCompressionMode = zc->appliedParams.literalCompressionMode;
    zc->seqStore.lit = zc->seqStore.litStart;
    zc->seqStore.sequences = sequencesStart;
    v14 = src - base;
    zc->seqStore.longLengthID = 0;
    zc->blockState.matchState.opt.symbolCosts = &prevCBlock->entropy;
    zc->blockState.matchState.opt.literalCompressionMode = literalCompressionMode;
    if ( nextToUpdate + 384 < src - base )
    {
      v15 = v14 - nextToUpdate - 384;
      if ( v15 >= 0xC0 )
        v15 = 192;
      zc->blockState.matchState.nextToUpdate = v14 - v15;
    }
    if ( zc->blockState.matchState.window.lowLimit >= zc->blockState.matchState.window.dictLimit )
    {
      dictMatchState = zc->blockState.matchState.dictMatchState;
      if ( dictMatchState )
      {
        v17 = *(dictMatchState + 72) == 0;
        dictMatchState = 2;
        if ( !v17 )
          dictMatchState = 3;
      }
    }
    else
    {
      dictMatchState = 1;
    }
    nextCBlock = zc->blockState.nextCBlock;
    rep = nextCBlock->rep;
    nextCBlock->rep[0] = prevCBlock->rep[0];
    nextCBlock->rep[1] = prevCBlock->rep[1];
    nextCBlock->rep[2] = prevCBlock->rep[2];
    if ( zc->externSeqStore.pos >= zc->externSeqStore.size )
    {
      if ( !zc->appliedParams.ldmParams.enableLdm )
      {
        v22 = ZSTD_selectBlockCompressor_blockCompressor[dictMatchState][zc->appliedParams.cParams.strategy];
        zc->blockState.matchState.ldmSeqStore = 0;
        v21 = v22(&zc->blockState.matchState, &zc->seqStore, rep, src, srcSize);
        goto LABEL_22;
      }
      v24.seq = zc->ldmSequences;
      memset(&v24.pos, 0, 24);
      v24.capacity = zc->maxNbLdmSequences;
      result = __ZSTD_ldm_generateSequences(&zc->ldmState, &v24, &zc->appliedParams.ldmParams, src, srcSize);
      if ( result > 0xFFFFFFFFFFFFFF88LL )
        return result;
      p_externSeqStore = &v24;
      rep = zc->blockState.nextCBlock->rep;
    }
    else
    {
      p_externSeqStore = &zc->externSeqStore;
    }
    v21 = __ZSTD_ldm_blockCompress(p_externSeqStore, &zc->blockState.matchState, &zc->seqStore, rep, src, srcSize);
LABEL_22:
    v23 = v21;
    __memcpy(zc->seqStore.lit, src + srcSize - v23, v23);
    zc->seqStore.lit += v23;
    return 0;
  }
  strategy = zc->appliedParams.cParams.strategy;
  v6 = &zc->externSeqStore;
  if ( strategy < ZSTD_btopt )
    __ZSTD_ldm_skipSequences(v6, srcSize, zc->appliedParams.cParams.minMatch);
  else
    __ZSTD_ldm_skipRawSeqStoreBytes(v6, srcSize);
  return 1;
}
