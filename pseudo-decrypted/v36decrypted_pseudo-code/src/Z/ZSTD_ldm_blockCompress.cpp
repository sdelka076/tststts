//
// Group: ZSTD_ldm_blockCompress
// Total functions: 2
//

//----- (0000000000181A20) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_ldm_blockCompress(
        rawSeqStore_t *rawSeqStore,
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  return _ZSTD_ldm_blockCompress(rawSeqStore, ms, seqStore, rep, src, srcSize);
}

//----- (0000000000B4AE48) ----------------------------------------------------
size_t __fastcall _ZSTD_ldm_blockCompress(
        rawSeqStore_t *rawSeqStore,
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  ZSTD_strategy strategy; // w8
  ZSTD_dictMode_e v12; // w1
  const ZSTD_matchState_t *dictMatchState; // x9
  ZSTD_blockCompressor v14; // x0
  size_t result; // x0
  U32 v16; // w10
  size_t pos; // x8
  size_t size; // x9
  size_t v19; // x11
  U32 v20; // w12
  bool v21; // cf
  U32 v22; // w12
  char *v23; // x26
  size_t v24; // x9
  size_t v25; // x10
  const BYTE **p_base; // x15
  U32 *p_nextToUpdate; // x17
  char *v28; // x19
  unsigned int v29; // w12
  rawSeq *v30; // x8
  unsigned __int64 v31; // x28
  U32 matchLength; // w8
  unsigned __int64 v33; // x24
  unsigned __int64 v34; // x12
  U32 *p_matchLength; // x11
  unsigned __int64 v36; // x14
  unsigned __int64 v37; // x13
  unsigned __int64 v38; // x14
  size_t v39; // x9
  __int64 v40; // x25
  unsigned int v41; // w9
  unsigned int v42; // w8
  ZSTD_strategy v43; // w8
  U32 *v44; // x26
  unsigned __int64 v45; // x0
  __int64 v46; // x9
  BYTE *v47; // x8
  char *v48; // x10
  BYTE *lit; // x11
  unsigned int v50; // w9
  BYTE *v51; // x11
  BYTE *v52; // x10
  BYTE *v53; // x11
  __int128 *v54; // x12
  __int128 v55; // t1
  BYTE *v56; // x12
  __int128 v57; // t1
  unsigned __int64 v58; // x13
  BYTE *v59; // x12
  __int128 *v60; // x15
  _OWORD *v61; // x11
  unsigned __int64 v62; // x16
  __int128 v63; // q0
  __int128 v64; // q1
  BYTE v65; // t1
  unsigned __int64 v66; // x10
  seqDef *sequences; // x10
  unsigned __int64 v68; // x11
  unsigned int v69; // w8
  unsigned int v70; // w9
  ZSTD_strategy v71; // w8
  unsigned int minMatch; // [xsp+Ch] [xbp-74h]
  char *v73; // [xsp+18h] [xbp-68h]
  __int64 (__fastcall *v74)(ZSTD_matchState_t *, seqStore_t *, U32 *, const void *, unsigned __int64); // [xsp+20h] [xbp-60h]

  minMatch = ms->cParams.minMatch;
  strategy = ms->cParams.strategy;
  if ( ms->window.lowLimit >= ms->window.dictLimit )
  {
    dictMatchState = ms->dictMatchState;
    if ( dictMatchState )
    {
      if ( dictMatchState->dedicatedDictSearch )
        v12 = ZSTD_dedicatedDictSearch;
      else
        v12 = ZSTD_dictMatchState;
    }
    else
    {
      v12 = ZSTD_noDict;
    }
  }
  else
  {
    v12 = ZSTD_extDict;
  }
  v14 = __ZSTD_selectBlockCompressor(strategy, v12);
  if ( ms->cParams.strategy > ZSTD_btlazy2 )
  {
    ms->ldmSeqStore = rawSeqStore;
    result = v14(ms, seqStore, rep, src, srcSize);
    v16 = LODWORD(rawSeqStore->posInSequence) + srcSize;
    if ( !v16 )
      goto LABEL_88;
    pos = rawSeqStore->pos;
    size = rawSeqStore->size;
    v19 = pos;
    while ( pos < size )
    {
      v20 = rawSeqStore->seq[v19].matchLength + rawSeqStore->seq[v19].litLength;
      v21 = v16 >= v20;
      v22 = v16 - v20;
      if ( !v21 )
      {
        rawSeqStore->posInSequence = v16;
        break;
      }
      ++pos;
      ++v19;
      v16 = v22;
      rawSeqStore->pos = pos;
      if ( !v22 )
        goto LABEL_88;
    }
    if ( size == pos )
LABEL_88:
      rawSeqStore->posInSequence = 0;
    return result;
  }
  v23 = src + srcSize;
  v74 = v14;
  if ( srcSize < 1 || (v24 = rawSeqStore->pos, v25 = rawSeqStore->size, v24 >= v25) )
  {
    p_base = &ms->window.base;
    p_nextToUpdate = &ms->nextToUpdate;
    goto LABEL_78;
  }
  p_base = &ms->window.base;
  p_nextToUpdate = &ms->nextToUpdate;
  v28 = v23 - 32;
  v73 = src + srcSize;
  while ( 1 )
  {
    v29 = v23 - src;
    v30 = &rawSeqStore->seq[v24];
    v31 = *&v30->offset;
    matchLength = v30->matchLength;
    v33 = HIDWORD(v31);
    if ( matchLength + HIDWORD(v31) <= v23 - src )
    {
      rawSeqStore->pos = v24 + 1;
      if ( !v31 )
        goto LABEL_78;
    }
    else
    {
      if ( v29 <= HIDWORD(v31) )
      {
        if ( !v29 )
          goto LABEL_78;
        LODWORD(v31) = 0;
      }
      else
      {
        if ( v29 - HIDWORD(v31) < minMatch )
          LODWORD(v31) = 0;
        matchLength = v29 - v33;
      }
      v34 = (v23 - src);
      p_matchLength = &rawSeqStore->seq[v24].matchLength;
      while ( v24 < v25 )
      {
        v36 = *(p_matchLength - 1);
        v37 = v34 - v36;
        if ( v34 <= v36 )
        {
          *(p_matchLength - 1) = v36 - v34;
          if ( v31 )
            goto LABEL_41;
          goto LABEL_78;
        }
        v38 = *p_matchLength;
        *(p_matchLength - 1) = 0;
        v34 = v37 - v38;
        if ( v37 < v38 )
        {
          *p_matchLength = v38 - v37;
          if ( v38 - v37 < minMatch )
          {
            v39 = v24 + 1;
            if ( v39 < v25 )
              p_matchLength[2] += v38 - v37;
            rawSeqStore->pos = v39;
          }
          break;
        }
        *p_matchLength = 0;
        p_matchLength += 3;
        rawSeqStore->pos = ++v24;
        if ( v37 == v38 )
          break;
      }
      if ( !v31 )
        goto LABEL_78;
    }
LABEL_41:
    v40 = matchLength;
    v41 = src - *p_base;
    if ( *p_nextToUpdate + 1024 < v41 )
    {
      v42 = v41 - *p_nextToUpdate - 1024;
      if ( v42 >= 0x200 )
        v42 = 512;
      *p_nextToUpdate = v41 - v42;
    }
    v43 = ms->cParams.strategy;
    v44 = p_nextToUpdate;
    if ( v43 == ZSTD_dfast )
    {
      __ZSTD_fillDoubleHashTable(ms, src, ZSTD_dtlm_fast);
    }
    else if ( v43 == ZSTD_fast )
    {
      __ZSTD_fillHashTable(ms, src, ZSTD_dtlm_fast);
    }
    v45 = v74(ms, seqStore, rep, src, v33);
    v46 = *rep;
    *rep = v31;
    v47 = src + v33;
    v48 = src + v33 - v45;
    *(rep + 1) = v46;
    lit = seqStore->lit;
    v50 = v40 - 3;
    if ( src + v33 <= v28 )
    {
      *lit = *v48;
      v51 = seqStore->lit;
      if ( v45 <= 0x10 )
      {
        p_nextToUpdate = v44;
        v23 = v73;
        seqStore->lit = &v51[v45];
        goto LABEL_72;
      }
      p_nextToUpdate = v44;
      v23 = v73;
      v52 = v51 + 16;
      v53 = &v51[v45];
      v54 = (src + v33 - v45 + 16);
      do
      {
        v55 = *v54++;
        *v52 = v55;
        v52 += 16;
      }
      while ( v52 < v53 );
    }
    else
    {
      if ( v28 >= v48 )
      {
        v56 = &lit[v28 - v48];
        p_nextToUpdate = v44;
        do
        {
          v57 = *v48;
          v48 += 16;
          *lit = v57;
          lit += 16;
        }
        while ( lit < v56 );
        v23 = v73;
        v48 = v28;
        lit = v56;
        if ( v28 >= v47 )
          goto LABEL_70;
      }
      else
      {
        p_nextToUpdate = v44;
        v23 = v73;
        if ( v48 >= v47 )
          goto LABEL_70;
      }
      v58 = src + v33 - v48;
      if ( v58 < 0x20 )
      {
        v59 = lit;
        goto LABEL_69;
      }
      if ( lit < v47 && v48 < &lit[v58] )
      {
        v59 = lit;
        do
        {
LABEL_69:
          v65 = *v48++;
          *v59++ = v65;
        }
        while ( v47 != v48 );
        goto LABEL_70;
      }
      v60 = (v48 + 16);
      v59 = &lit[v58 & 0xFFFFFFFFFFFFFFE0LL];
      v48 += v58 & 0xFFFFFFFFFFFFFFE0LL;
      v61 = lit + 16;
      v62 = v58 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v63 = *(v60 - 1);
        v64 = *v60;
        v60 += 2;
        v62 -= 32LL;
        *(v61 - 1) = v63;
        *v61 = v64;
        v61 += 2;
      }
      while ( v62 );
      if ( (v58 & 0xFFFFFFFFFFFFFFE0LL) != v58 )
        goto LABEL_69;
    }
LABEL_70:
    seqStore->lit += v45;
    if ( v45 >= 0x10000 )
    {
      v66 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 1;
      seqStore->longLengthPos = v66;
    }
LABEL_72:
    sequences = seqStore->sequences;
    sequences->litLength = v45;
    sequences->offset = v31 + 3;
    if ( v50 >= 0x10000 )
    {
      v68 = (sequences - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 2;
      seqStore->longLengthPos = v68;
    }
    src = &v47[v40];
    sequences->matchLength = v50;
    seqStore->sequences = sequences + 1;
    if ( &v47[v40] >= v23 )
      break;
    v24 = rawSeqStore->pos;
    v25 = rawSeqStore->size;
    p_base = &ms->window.base;
    if ( v24 >= v25 )
      goto LABEL_78;
  }
  p_base = &ms->window.base;
LABEL_78:
  v69 = src - *p_base;
  if ( *p_nextToUpdate + 1024 < v69 )
  {
    v70 = v69 - *p_nextToUpdate - 1024;
    if ( v70 >= 0x200 )
      v70 = 512;
    *p_nextToUpdate = v69 - v70;
  }
  v71 = ms->cParams.strategy;
  if ( v71 == ZSTD_dfast )
  {
    __ZSTD_fillDoubleHashTable(ms, src, ZSTD_dtlm_fast);
  }
  else if ( v71 == ZSTD_fast )
  {
    __ZSTD_fillHashTable(ms, src, ZSTD_dtlm_fast);
  }
  return v74(ms, seqStore, rep, src, v23 - src);
}
