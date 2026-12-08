//
// Group: ZSTD_compressSequences
// Total functions: 1
//

//----- (0000000000B0F35C) ----------------------------------------------------
size_t __fastcall _ZSTD_compressSequences(
        ZSTD_CCtx *const cctx,
        void *dst,
        size_t dstCapacity,
        const ZSTD_Sequence *inSeqs,
        size_t inSeqsSize,
        const void *src,
        size_t srcSize)
{
  size_t inited; // x25
  size_t v13; // x24
  char *v14; // x27
  ZSTD_sequenceFormat_e blockDelimiters; // w8
  size_t (__fastcall *v16)(ZSTD_CCtx *, ZSTD_sequencePosition *, const ZSTD_Sequence *const, size_t, const void *, size_t); // x9
  unsigned __int64 v17; // x11
  size_t (__fastcall *v18)(ZSTD_CCtx *, ZSTD_sequencePosition *, const ZSTD_Sequence *const, size_t, const void *, size_t); // x8
  unsigned __int64 v19; // x9
  unsigned __int64 v20; // x24
  size_t v21; // x21
  size_t blockSize; // x23
  BYTE *litStart; // x8
  seqDef *sequencesStart; // x9
  unsigned int v25; // w8
  __int64 v26; // x19
  unsigned __int64 v27; // x0
  size_t v28; // x22
  char v29; // w8
  __int16 v30; // w10
  int8x16_t v31; // q0
  __int16 v32; // w9
  __int16 v33; // w8
  unsigned __int64 v34; // x19
  int v35; // w0
  size_t entropyWkspSize; // [xsp+0h] [xbp-E0h]
  int v38; // [xsp+8h] [xbp-D8h]
  unsigned __int64 v39; // [xsp+10h] [xbp-D0h]
  size_t v40; // [xsp+18h] [xbp-C8h]
  void *v41; // [xsp+20h] [xbp-C0h]
  const BYTE *v42; // [xsp+28h] [xbp-B8h]
  size_t v43; // [xsp+30h] [xbp-B0h]
  int8x16_t *p_blockState; // [xsp+38h] [xbp-A8h]
  size_t (__fastcall *v45)(ZSTD_CCtx *, ZSTD_sequencePosition *, const ZSTD_Sequence *const, size_t, const void *, size_t); // [xsp+58h] [xbp-88h]
  unsigned __int64 v48; // [xsp+70h] [xbp-70h]
  _QWORD v49[3]; // [xsp+78h] [xbp-68h] BYREF

  v49[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  inited = _ZSTD_CCtx_init_compressStream2(cctx, ZSTD_e_end, srcSize);
  if ( inited > 0xFFFFFFFFFFFFFF88LL )
    return inited;
  v13 = _ZSTD_writeFrameHeader(dst, dstCapacity, &cctx->appliedParams, srcSize, cctx->dictID);
  v14 = dst + v13;
  if ( srcSize && cctx->appliedParams.fParams.checksumFlag )
    __ZSTD_XXH64_update(&cctx->xxhState, src, srcSize);
  v49[0] = 0;
  v49[1] = 0;
  blockDelimiters = cctx->appliedParams.blockDelimiters;
  v16 = _ZSTD_copySequencesToSeqStoreNoBlockDelim;
  if ( blockDelimiters )
    v16 = 0;
  v17 = dstCapacity - v13;
  if ( blockDelimiters == ZSTD_sf_explicitBlockDelimiters )
    v18 = _ZSTD_copySequencesToSeqStoreExplicitBlockDelim;
  else
    v18 = v16;
  v45 = v18;
  if ( !srcSize )
  {
    if ( v17 >= 4 )
    {
      *v14 = 1;
      v19 = 3;
LABEL_50:
      inited = v19 + v13;
      if ( !cctx->appliedParams.fParams.checksumFlag )
        return inited;
      v34 = v17 - v19;
      v35 = __ZSTD_XXH64_digest(&cctx->xxhState);
      if ( v34 >= 4 )
      {
        *(dst + inited) = v35;
        inited += 4LL;
        return inited;
      }
    }
    return -70;
  }
  v40 = v13;
  v41 = dst;
  v19 = 0;
  v20 = dstCapacity - v13;
  v21 = srcSize;
  v43 = srcSize;
  p_blockState = &cctx->blockState;
  v39 = v17;
  v42 = src;
  while ( 1 )
  {
    blockSize = cctx->blockSize;
    v48 = v19;
    litStart = cctx->seqStore.litStart;
    sequencesStart = cctx->seqStore.sequencesStart;
    cctx->seqStore.longLengthID = 0;
    cctx->seqStore.lit = litStart;
    cctx->seqStore.sequences = sequencesStart;
    v25 = v21 > blockSize ? blockSize : v21;
    v26 = v25;
    v27 = v45(cctx, v49, inSeqs, inSeqsSize, src, v25);
    inited = v27;
    if ( v27 > 0xFFFFFFFFFFFFFF88LL )
      return inited;
    v28 = v26 - v27;
    if ( v26 - v27 > 6 )
    {
      LODWORD(entropyWkspSize) = cctx->bmi2;
      inited = _ZSTD_entropyCompressSequences(
                 &cctx->seqStore,
                 &cctx->blockState.prevCBlock->entropy,
                 &cctx->blockState.nextCBlock->entropy,
                 &cctx->appliedParams,
                 v14 + 3,
                 v20 - 3,
                 v26 - v27,
                 cctx->entropyWorkspace,
                 entropyWkspSize,
                 v38);
      if ( inited > 0xFFFFFFFFFFFFFF88LL )
        return inited;
      if ( !cctx->isFirstBlock
        && (cctx->seqStore.sequences - cctx->seqStore.sequencesStart) <= 3
        && (cctx->seqStore.lit - cctx->seqStore.litStart) <= byte_9
        && _ZSTD_isRLE(v42, v43) )
      {
        inited = 1;
      }
      if ( inited == 1 )
      {
        if ( v20 < 4 )
          return -70;
        v29 = *src;
        if ( v21 > blockSize )
          v30 = 2;
        else
          v30 = 3;
        v14[2] = v28 >> 13;
        *v14 = v30 | (8 * v28);
        v14[3] = v29;
        inited = 4;
      }
      else if ( inited )
      {
        v31 = *p_blockState;
        *p_blockState = vextq_s8(*p_blockState, *p_blockState, 8u);
        if ( *(v31.n128_u64[1] + 4568) == 2 )
          *(v31.n128_u64[1] + 4568) = 1;
        if ( v21 > blockSize )
          v32 = 4;
        else
          v32 = 5;
        v14[2] = inited >> 13;
        v33 = v32 | (8 * inited);
        inited += 3LL;
        *v14 = v33;
      }
      else
      {
        inited = v28 + 3;
        if ( v28 + 3 > v20 )
          return -70;
        *v14 = (v21 <= blockSize) | (8 * v28);
        v14[2] = v28 >> 13;
        __memcpy(v14 + 3, src, v28);
        if ( inited >= 0xFFFFFFFFFFFFFF89LL )
          return inited;
      }
      v19 = inited + v48;
      if ( v21 <= blockSize )
      {
LABEL_44:
        v13 = v40;
        dst = v41;
        v17 = v39;
        inited = v19;
        if ( v19 <= 0xFFFFFFFFFFFFFF88LL )
          goto LABEL_50;
        return inited;
      }
      cctx->isFirstBlock = 0;
    }
    else
    {
      inited = v28 + 3;
      if ( v20 < v28 + 3 )
        return -70;
      *v14 = (v21 <= blockSize) | (8 * v28);
      v14[2] = v28 >> 13;
      __memcpy(v14 + 3, src, v28);
      v19 = inited + v48;
    }
    v20 -= inited;
    v21 -= v28;
    src = src + v28;
    v14 += inited;
    if ( !v21 )
      goto LABEL_44;
  }
}
// B0F514: variable 'entropyWkspSize' is possibly undefined
// B0F514: variable 'v38' is possibly undefined
