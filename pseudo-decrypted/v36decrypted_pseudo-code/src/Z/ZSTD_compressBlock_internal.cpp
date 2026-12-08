//
// Group: ZSTD_compressBlock_internal
// Total functions: 1
//

//----- (0000000000B10A4C) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_internal(
        ZSTD_CCtx *zc,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        U32 frame)
{
  size_t v12; // x0
  int v13; // w8
  size_t v14; // x19
  ZSTD_blockState_t *p_blockState; // x25
  size_t v16; // x0
  size_t entropyWkspSize; // [xsp+0h] [xbp-50h]
  int v19; // [xsp+8h] [xbp-48h]

  v12 = _ZSTD_buildSeqStore(zc, src, srcSize);
  v13 = 4 * (v12 == 1);
  if ( v12 >= 0xFFFFFFFFFFFFFF89LL )
    v13 = v12 > 0xFFFFFFFFFFFFFF88LL;
  if ( v13 )
  {
    v14 = v12;
    if ( v13 != 4 )
      return v14;
    v14 = 0;
    p_blockState = &zc->blockState;
  }
  else
  {
    if ( zc->seqCollector.collectSequences )
    {
      _ZSTD_copyBlockSequences(zc);
      v14 = 0;
      *&zc->blockState.prevCBlock = vextq_s8(*&zc->blockState.prevCBlock, *&zc->blockState.prevCBlock, 8u);
      return v14;
    }
    LODWORD(entropyWkspSize) = zc->bmi2;
    v16 = _ZSTD_entropyCompressSequences(
            &zc->seqStore,
            &zc->blockState.prevCBlock->entropy,
            &zc->blockState.nextCBlock->entropy,
            &zc->appliedParams,
            dst,
            dstCapacity,
            srcSize,
            zc->entropyWorkspace,
            entropyWkspSize,
            v19);
    if ( zc->seqCollector.collectSequences )
    {
      _ZSTD_copyBlockSequences(zc);
      return 0;
    }
    v14 = v16;
    p_blockState = &zc->blockState;
    if ( frame && v16 <= 0x18 && !zc->isFirstBlock && _ZSTD_isRLE(src, srcSize) )
    {
      v14 = 1;
      *dst = *src;
    }
    else if ( v14 - 2 <= 0xFFFFFFFFFFFFFF86LL )
    {
      *&zc->blockState.prevCBlock = vextq_s8(*&zc->blockState.prevCBlock, *&zc->blockState.prevCBlock, 8u);
    }
  }
  if ( p_blockState->prevCBlock->entropy.fse.offcode_repeatMode == FSE_repeat_valid )
    p_blockState->prevCBlock->entropy.fse.offcode_repeatMode = FSE_repeat_check;
  return v14;
}
// B10B2C: variable 'entropyWkspSize' is possibly undefined
// B10B2C: variable 'v19' is possibly undefined
