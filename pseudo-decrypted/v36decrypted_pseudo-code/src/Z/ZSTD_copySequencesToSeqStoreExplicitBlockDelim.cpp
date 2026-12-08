//
// Group: ZSTD_copySequencesToSeqStoreExplicitBlockDelim
// Total functions: 1
//

//----- (0000000000B11C7C) ----------------------------------------------------
size_t __fastcall _ZSTD_copySequencesToSeqStoreExplicitBlockDelim(
        ZSTD_CCtx *cctx,
        ZSTD_sequencePosition *seqPos,
        const ZSTD_Sequence *const inSeqs,
        size_t inSeqsSize,
        const void *src,
        size_t blockSize)
{
  char *v7; // x20
  const ZSTD_CDict *cdict; // x8
  U32 idx; // w0
  char *v11; // x24
  size_t *p_dictContentSize; // x8
  char *dict; // x8
  ZSTD_compressedBlockState_t *prevCBlock; // x14
  char *v15; // x10
  unsigned __int64 v16; // x17
  const ZSTD_Sequence *v17; // x1
  unsigned int matchLength; // w17
  __int64 v19; // x25
  unsigned int offset; // w4
  __int64 litLength; // x1
  unsigned int v22; // w0
  int v23; // w5
  unsigned int v24; // w4
  unsigned int v25; // w6
  int v26; // w6
  unsigned int v27; // w5
  __int64 v28; // x6
  U32 *v29; // x6
  U32 v30; // w6
  size_t v31; // x0
  size_t v32; // x5
  size_t result; // x0
  BYTE *lit; // x6
  char *v35; // x5
  unsigned int v36; // w0
  char *v37; // x7
  BYTE *v38; // x22
  BYTE *v39; // x6
  BYTE *v40; // x5
  BYTE *v41; // x6
  __int128 *v42; // x7
  __int128 v43; // t1
  __int128 *v44; // x7
  __int128 v45; // t1
  unsigned __int64 v46; // x26
  BYTE *v47; // x6
  __int128 *v48; // x28
  _OWORD *v49; // x22
  unsigned __int64 v50; // x30
  __int128 v51; // q0
  __int128 v52; // q1
  BYTE v53; // t1
  seqDef *sequences; // x5
  seqDef *sequencesStart; // x6
  seqDef *v56; // x5
  seqDef *v57; // x4
  ZSTD_compressedBlockState_t *nextCBlock; // x8
  U32 v59; // w10
  const ZSTD_Sequence *v60; // x26
  size_t v61; // x22
  unsigned int *p_litLength; // x26
  unsigned int v63; // t1
  __int64 v64; // x8
  unsigned __int64 v65; // [xsp+8h] [xbp-68h] BYREF
  U32 v66; // [xsp+10h] [xbp-60h] BYREF
  __int64 v67; // [xsp+18h] [xbp-58h]

  v7 = src;
  v67 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  cdict = cctx->cdict;
  idx = seqPos->idx;
  v11 = src + blockSize;
  if ( cdict )
  {
    p_dictContentSize = &cdict->dictContentSize;
LABEL_5:
    dict = *p_dictContentSize;
    goto LABEL_6;
  }
  dict = cctx->prefixDict.dict;
  if ( dict )
  {
    p_dictContentSize = &cctx->prefixDict.dictSize;
    goto LABEL_5;
  }
LABEL_6:
  prevCBlock = cctx->blockState.prevCBlock;
  v15 = v11 - 32;
  v16 = *prevCBlock->rep;
  v66 = prevCBlock->rep[2];
  v65 = v16;
  while ( 1 )
  {
    v17 = &inSeqs[idx];
    matchLength = v17->matchLength;
    v19 = idx;
    if ( !matchLength )
      break;
    if ( idx >= inSeqsSize )
      goto LABEL_68;
    offset = v17->offset;
LABEL_13:
    litLength = inSeqs[idx].litLength;
    v22 = v65;
    v23 = inSeqs[v19].litLength == 0;
    if ( v65 != offset || !litLength )
    {
      if ( HIDWORD(v65) == offset )
      {
        v26 = 2 - v23;
        if ( 2 == v23 )
          goto LABEL_35;
      }
      else
      {
        if ( v66 != offset )
        {
          if ( !litLength && v65 - 1 == offset )
          {
            v24 = 2;
            v25 = v23 + 2;
LABEL_24:
            if ( v25 == 3 )
              v27 = v65 - 1;
            else
              v27 = *(&v65 + v25);
            if ( v25 <= 1 )
              v28 = 8;
            else
              v28 = 4;
            v29 = (&v65 + v28);
            goto LABEL_37;
          }
LABEL_35:
          v24 = offset + 2;
          if ( v24 >= 3 )
          {
LABEL_36:
            v27 = v24 - 2;
            v29 = &v65 + 1;
            goto LABEL_37;
          }
          goto LABEL_23;
        }
        v26 = 3 - v23;
        if ( 3 == v23 )
          goto LABEL_35;
      }
      v24 = v26 - 1;
      if ( (v26 - 1) >= 3 )
        goto LABEL_36;
LABEL_23:
      v25 = v24 + v23;
      if ( v24 + v23 )
        goto LABEL_24;
      goto LABEL_34;
    }
    v24 = 0;
    v25 = inSeqs[v19].litLength == 0;
    if ( !inSeqs[v19].litLength )
      goto LABEL_24;
LABEL_34:
    v27 = v65;
    v22 = HIDWORD(v65);
    v29 = &v66;
LABEL_37:
    v30 = *v29;
    v65 = v27 | (v22 << 32);
    v66 = v30;
    if ( cctx->appliedParams.validateSequences )
    {
      v31 = seqPos->posInSrc + litLength + matchLength;
      seqPos->posInSrc = v31;
      v32 = (1 << cctx->appliedParams.cParams.windowLog);
      if ( v31 <= v32 )
        v32 = &dict[v31];
      result = -20;
      if ( matchLength < cctx->appliedParams.cParams.minMatch || v32 + 2 < v24 )
        return result;
    }
    if ( cctx->seqStore.maxNbSeq < (v19 - seqPos->idx) )
      return -64;
    lit = cctx->seqStore.lit;
    v35 = &v7[litLength];
    v36 = matchLength - 3;
    if ( &v7[litLength] <= v15 )
    {
      *lit = *v7;
      v39 = cctx->seqStore.lit;
      if ( litLength <= 0x10 )
      {
        cctx->seqStore.lit = &v39[litLength];
        goto LABEL_66;
      }
      v40 = v39 + 16;
      v41 = &v39[litLength];
      v42 = (v7 + 16);
      do
      {
        v43 = *v42++;
        *v40 = v43;
        v40 += 16;
      }
      while ( v40 < v41 );
    }
    else
    {
      if ( v15 >= v7 )
      {
        v38 = &lit[v15 - v7];
        v44 = v7;
        do
        {
          v45 = *v44++;
          *lit = v45;
          lit += 16;
        }
        while ( lit < v38 );
        v37 = v11 - 32;
        if ( v15 >= v35 )
          goto LABEL_64;
      }
      else
      {
        v37 = v7;
        v38 = cctx->seqStore.lit;
        if ( v7 >= v35 )
          goto LABEL_64;
      }
      v46 = &v7[litLength - v37];
      if ( v46 < 0x20 )
      {
        v47 = v38;
        goto LABEL_63;
      }
      if ( v38 < v35 && v37 < &v38[v46] )
      {
        v47 = v38;
        do
        {
LABEL_63:
          v53 = *v37++;
          *v47++ = v53;
        }
        while ( v37 < v35 );
        goto LABEL_64;
      }
      v48 = (v37 + 16);
      v47 = &v38[v46 & 0xFFFFFFFFFFFFFFE0LL];
      v37 += v46 & 0xFFFFFFFFFFFFFFE0LL;
      v49 = v38 + 16;
      v50 = v46 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v51 = *(v48 - 1);
        v52 = *v48;
        v48 += 2;
        v50 -= 32LL;
        *(v49 - 1) = v51;
        *v49 = v52;
        v49 += 2;
      }
      while ( v50 );
      if ( (v46 & 0xFFFFFFFFFFFFFFE0LL) != v46 )
        goto LABEL_63;
    }
LABEL_64:
    cctx->seqStore.lit += litLength;
    if ( litLength >= 0x10000 )
    {
      sequences = cctx->seqStore.sequences;
      sequencesStart = cctx->seqStore.sequencesStart;
      cctx->seqStore.longLengthID = 1;
      cctx->seqStore.longLengthPos = (sequences - sequencesStart) >> 3;
    }
LABEL_66:
    v56 = cctx->seqStore.sequences;
    v56->litLength = litLength;
    v56->offset = v24 + 1;
    if ( v36 >= 0x10000 )
    {
      v57 = cctx->seqStore.sequencesStart;
      cctx->seqStore.longLengthID = 2;
      cctx->seqStore.longLengthPos = (v56 - v57) >> 3;
    }
    v56->matchLength = v36;
    cctx->seqStore.sequences = v56 + 1;
    v7 += litLength + matchLength;
    idx = v19 + 1;
  }
  if ( idx < inSeqsSize )
  {
    offset = v17->offset;
    if ( v17->offset )
      goto LABEL_13;
  }
LABEL_68:
  nextCBlock = cctx->blockState.nextCBlock;
  v59 = v66;
  v60 = &inSeqs[idx];
  *nextCBlock->rep = v65;
  nextCBlock->rep[2] = v59;
  v63 = v60->litLength;
  p_litLength = &v60->litLength;
  v61 = v63;
  if ( v63 )
  {
    __memcpy(cctx->seqStore.lit, v7, v61);
    cctx->seqStore.lit += v61;
    v64 = *p_litLength;
    v7 += v64;
    seqPos->posInSrc += v64;
  }
  if ( v7 != v11 )
    return -20;
  seqPos->idx = v19 + 1;
  return 0;
}
// B11E10: conditional instruction was optimized away because w5.4<2u
