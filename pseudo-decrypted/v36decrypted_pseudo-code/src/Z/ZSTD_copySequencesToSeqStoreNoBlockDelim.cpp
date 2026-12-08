//
// Group: ZSTD_copySequencesToSeqStoreNoBlockDelim
// Total functions: 1
//

//----- (0000000000B120C0) ----------------------------------------------------
size_t __fastcall _ZSTD_copySequencesToSeqStoreNoBlockDelim(
        ZSTD_CCtx *cctx,
        ZSTD_sequencePosition *seqPos,
        const ZSTD_Sequence *const inSeqs,
        size_t inSeqsSize,
        const void *src,
        size_t blockSize)
{
  U32 idx; // w8
  U32 posInSequence; // w12
  const ZSTD_CDict *cdict; // x9
  U32 v11; // w10
  size_t *p_dictContentSize; // x9
  size_t v13; // x13
  ZSTD_compressedBlockState_t *prevCBlock; // x9
  unsigned __int64 v15; // x11
  U32 v16; // w14
  char *v17; // x9
  unsigned int v18; // w11
  int v19; // w24
  unsigned __int64 v20; // x15
  const ZSTD_Sequence *v21; // x14
  U32 litLength; // w0
  size_t matchLength; // x22
  unsigned int offset; // w21
  int v25; // w1
  U32 v26; // w17
  U32 v27; // w14
  unsigned int minMatch; // w6
  unsigned int v29; // w25
  unsigned int v30; // w14
  unsigned int v31; // w28
  int v32; // w27
  unsigned int v33; // w26
  int v34; // w14
  unsigned int v35; // w17
  unsigned int v36; // w21
  U32 *v37; // x17
  unsigned int v38; // w27
  __int64 v39; // x14
  U32 v40; // w14
  size_t v41; // x21
  size_t v42; // x14
  size_t v43; // x14
  BYTE *lit; // x17
  BYTE *v45; // x28
  unsigned int v46; // w21
  char *v47; // x0
  BYTE *v48; // x7
  BYTE *v49; // x17
  BYTE *v50; // x14
  BYTE *v51; // x17
  __int128 *v52; // x0
  __int128 v53; // t1
  __int128 *v54; // x14
  __int128 v55; // t1
  unsigned __int64 v56; // x17
  BYTE *v57; // x30
  __int128 *v58; // x6
  _OWORD *v59; // x7
  unsigned __int64 v60; // x1
  __int128 v61; // q0
  __int128 v62; // q1
  BYTE v63; // t1
  seqDef *sequences; // x14
  seqDef *sequencesStart; // x17
  seqDef *v66; // x14
  seqDef *v67; // x17
  ZSTD_compressedBlockState_t *nextCBlock; // x11
  U32 v69; // w13
  size_t v70; // x22
  unsigned __int64 v72; // [xsp+18h] [xbp-68h] BYREF
  U32 v73; // [xsp+20h] [xbp-60h] BYREF
  __int64 v74; // [xsp+28h] [xbp-58h]

  v74 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  idx = seqPos->idx;
  posInSequence = seqPos->posInSequence;
  cdict = cctx->cdict;
  v11 = posInSequence + blockSize;
  if ( cdict )
  {
    p_dictContentSize = &cdict->dictContentSize;
LABEL_5:
    v13 = *p_dictContentSize;
    goto LABEL_6;
  }
  if ( cctx->prefixDict.dict )
  {
    p_dictContentSize = &cctx->prefixDict.dictSize;
    goto LABEL_5;
  }
  v13 = 0;
LABEL_6:
  prevCBlock = cctx->blockState.prevCBlock;
  v15 = *prevCBlock->rep;
  v16 = prevCBlock->rep[2];
  v17 = src + blockSize;
  v72 = v15;
  v18 = 0;
  v73 = v16;
  if ( v11 )
  {
    v19 = 0;
    v20 = (v17 - 32);
    do
    {
      if ( v19 || idx >= inSeqsSize )
        break;
      v21 = &inSeqs[idx];
      litLength = v21->litLength;
      matchLength = v21->matchLength;
      offset = v21->offset;
      v25 = matchLength + litLength;
      v26 = v11 - (matchLength + litLength);
      if ( v11 >= matchLength + litLength )
      {
        v29 = litLength - posInSequence;
        ++idx;
        if ( litLength <= posInSequence )
        {
          posInSequence = 0;
          v19 = 0;
          LODWORD(matchLength) = matchLength + v29;
          v31 = offset + 2;
          v32 = 1;
          v11 = v26;
          v29 = 0;
          goto LABEL_26;
        }
        v19 = 0;
        posInSequence = 0;
        v11 -= matchLength + litLength;
        v31 = offset + 2;
        if ( !v29 )
          goto LABEL_21;
      }
      else
      {
        if ( v11 <= litLength )
          break;
        if ( litLength <= posInSequence )
          v27 = posInSequence;
        else
          v27 = v21->litLength;
        if ( matchLength <= blockSize
          || (minMatch = cctx->appliedParams.cParams.minMatch,
              v29 = v27 - posInSequence,
              LODWORD(matchLength) = v11 - v27,
              v11 - v27 < minMatch) )
        {
          v18 = v11 - litLength;
          v11 = litLength;
          break;
        }
        v30 = minMatch - (v25 - v11);
        if ( minMatch <= v25 - v11 )
        {
          v19 = 1;
        }
        else
        {
          v11 = v25 - minMatch;
          LODWORD(matchLength) = matchLength - v30;
          v19 = 1;
          v18 = v30;
        }
        v31 = offset + 2;
        if ( !v29 )
        {
LABEL_21:
          v32 = 1;
          goto LABEL_26;
        }
      }
      v32 = 0;
      v33 = 0;
      if ( v72 == offset )
        goto LABEL_38;
LABEL_26:
      if ( HIDWORD(v72) == offset )
      {
        v34 = 2 - v32;
        if ( 2 != v32 )
          goto LABEL_31;
        goto LABEL_35;
      }
      if ( v73 == offset )
      {
        v34 = 3 - v32;
        if ( 3 != v32 )
LABEL_31:
          v31 = v34 - 1;
LABEL_35:
        if ( v31 >= 3 )
        {
          v36 = v72;
          v37 = &v72 + 1;
          v38 = v31 - 2;
          v33 = v31;
          goto LABEL_46;
        }
        v33 = v31;
LABEL_38:
        v35 = v32 + v33;
        if ( !(v32 + v33) )
        {
          v38 = v72;
          v36 = HIDWORD(v72);
          v37 = &v73;
          goto LABEL_46;
        }
        goto LABEL_39;
      }
      if ( !v32 || v72 - 1 != offset )
        goto LABEL_35;
      v33 = 2;
      v35 = v32 + 2;
LABEL_39:
      if ( v35 == 3 )
      {
        v36 = v72;
        v38 = v72 - 1;
      }
      else
      {
        v38 = *(&v72 + v35);
        v36 = v72;
      }
      v39 = 8;
      if ( v35 > 1 )
        v39 = 4;
      v37 = (&v72 + v39);
LABEL_46:
      v40 = *v37;
      v72 = v38 | (v36 << 32);
      v73 = v40;
      if ( cctx->appliedParams.validateSequences )
      {
        v41 = -20;
        v42 = seqPos->posInSrc + v29 + matchLength;
        seqPos->posInSrc = v42;
        v43 = v42 <= (1 << cctx->appliedParams.cParams.windowLog)
            ? v42 + v13
            : (1 << cctx->appliedParams.cParams.windowLog);
        if ( matchLength < cctx->appliedParams.cParams.minMatch || v43 + 2 < v33 )
          return v41;
      }
      if ( cctx->seqStore.maxNbSeq < idx - seqPos->idx )
        return -64;
      lit = cctx->seqStore.lit;
      v45 = src + v29;
      v46 = matchLength - 3;
      if ( v45 > v20 )
      {
        if ( v20 >= src )
        {
          v48 = &lit[v20 - src];
          v54 = src;
          do
          {
            v55 = *v54++;
            *lit = v55;
            lit += 16;
          }
          while ( lit < v48 );
          v47 = v17 - 32;
          if ( v20 < v45 )
            goto LABEL_64;
        }
        else
        {
          v47 = src;
          v48 = cctx->seqStore.lit;
          if ( src >= v45 )
            goto LABEL_74;
LABEL_64:
          v56 = src + v29 - v47;
          if ( v56 < 0x20 )
          {
            v57 = v48;
            goto LABEL_73;
          }
          if ( v48 < v45 && v47 < &v48[v29 - v47 + src] )
          {
            v57 = v48;
            goto LABEL_73;
          }
          v58 = (v47 + 16);
          v57 = &v48[v56 & 0xFFFFFFFFFFFFFFE0LL];
          v47 += v56 & 0xFFFFFFFFFFFFFFE0LL;
          v59 = v48 + 16;
          v60 = v56 & 0xFFFFFFFFFFFFFFE0LL;
          do
          {
            v61 = *(v58 - 1);
            v62 = *v58;
            v58 += 2;
            v60 -= 32LL;
            *(v59 - 1) = v61;
            *v59 = v62;
            v59 += 2;
          }
          while ( v60 );
          if ( (v56 & 0xFFFFFFFFFFFFFFE0LL) != v56 )
          {
            do
            {
LABEL_73:
              v63 = *v47++;
              *v57++ = v63;
            }
            while ( v47 < v45 );
          }
        }
LABEL_74:
        cctx->seqStore.lit += v29;
        if ( v29 >= 0x10000 )
        {
          sequences = cctx->seqStore.sequences;
          sequencesStart = cctx->seqStore.sequencesStart;
          cctx->seqStore.longLengthID = 1;
          cctx->seqStore.longLengthPos = (sequences - sequencesStart) >> 3;
        }
        goto LABEL_76;
      }
      *lit = *src;
      v49 = cctx->seqStore.lit;
      if ( v29 > 0x10 )
      {
        v50 = v49 + 16;
        v51 = &v49[v29];
        v52 = (src + 16);
        do
        {
          v53 = *v52++;
          *v50 = v53;
          v50 += 16;
        }
        while ( v50 < v51 );
        goto LABEL_74;
      }
      cctx->seqStore.lit = &v49[v29];
LABEL_76:
      v66 = cctx->seqStore.sequences;
      v66->litLength = v29;
      v66->offset = v33 + 1;
      if ( v46 >= 0x10000 )
      {
        v67 = cctx->seqStore.sequencesStart;
        cctx->seqStore.longLengthID = 2;
        cctx->seqStore.longLengthPos = (v66 - v67) >> 3;
      }
      v66->matchLength = v46;
      src = src + v29 + matchLength;
      cctx->seqStore.sequences = v66 + 1;
    }
    while ( v11 );
  }
  seqPos->idx = idx;
  seqPos->posInSequence = v11;
  v41 = v18;
  nextCBlock = cctx->blockState.nextCBlock;
  v69 = v73;
  *nextCBlock->rep = v72;
  nextCBlock->rep[2] = v69;
  if ( src != &v17[-v41] )
  {
    v70 = (v17 - v41 - src);
    __memcpy(cctx->seqStore.lit, src, v70);
    cctx->seqStore.lit += v70;
    seqPos->posInSrc += v70;
  }
  return v41;
}
// B1229C: conditional instruction was optimized away because w27.4==1
