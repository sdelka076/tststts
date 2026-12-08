//
// Group: ZSTD_opt_getNextMatchAndUpdateSeqStore
// Total functions: 1
//

//----- (0000000000B7D3D8) ----------------------------------------------------
void __fastcall _ZSTD_opt_getNextMatchAndUpdateSeqStore(
        ZSTD_optLdm_t *optLdm,
        U32 currPosInBlock,
        U32 blockBytesRemaining)
{
  size_t size; // x8
  size_t pos; // x9
  rawSeq *seq; // x10
  size_t posInSequence; // x11
  rawSeq *v7; // x13
  size_t litLength; // x12
  int v9; // w14
  U32 v10; // w12
  U32 offset; // w16
  U32 v12; // w14
  U32 v13; // w15
  unsigned int v14; // w11
  U32 *v15; // x10
  unsigned int v16; // w12
  bool v17; // cf
  unsigned int v18; // w12
  U32 *p_matchLength; // x10
  unsigned int v20; // w12
  unsigned int v21; // w12
  U32 *v22; // x10
  unsigned int v23; // w12
  unsigned int v24; // w12

  size = optLdm->seqStore.size;
  if ( !size || (pos = optLdm->seqStore.pos, pos >= size) )
  {
    *&optLdm->startPosInBlock = -1;
    return;
  }
  seq = optLdm->seqStore.seq;
  posInSequence = optLdm->seqStore.posInSequence;
  v7 = &optLdm->seqStore.seq[pos];
  litLength = v7->litLength;
  v9 = litLength - posInSequence;
  if ( posInSequence >= litLength )
    v10 = 0;
  else
    v10 = litLength - posInSequence;
  if ( v10 )
    v9 = 0;
  if ( v10 >= blockBytesRemaining )
  {
    v14 = posInSequence + blockBytesRemaining;
    *&optLdm->startPosInBlock = -1;
    if ( !v14 )
      goto LABEL_34;
    p_matchLength = &seq[pos].matchLength;
    while ( pos < size )
    {
      v20 = *p_matchLength + *(p_matchLength - 1);
      v17 = v14 >= v20;
      v21 = v14 - v20;
      if ( !v17 )
      {
LABEL_32:
        optLdm->seqStore.posInSequence = v14;
        break;
      }
      ++pos;
      p_matchLength += 3;
      v14 = v21;
      optLdm->seqStore.pos = pos;
      if ( !v21 )
        goto LABEL_34;
    }
LABEL_33:
    if ( size != pos )
      return;
    goto LABEL_34;
  }
  offset = seq[pos].offset;
  v12 = v9 + v7->matchLength;
  v13 = v12 + v10 + currPosInBlock;
  optLdm->startPosInBlock = v10 + currPosInBlock;
  optLdm->endPosInBlock = v13;
  optLdm->offset = offset;
  if ( v13 <= blockBytesRemaining + currPosInBlock )
  {
    v14 = v12 + v10 + posInSequence;
    if ( !v14 )
      goto LABEL_34;
    v22 = &seq[pos].matchLength;
    while ( pos < size )
    {
      v23 = *v22 + *(v22 - 1);
      v17 = v14 >= v23;
      v24 = v14 - v23;
      if ( !v17 )
        goto LABEL_32;
      ++pos;
      v22 += 3;
      v14 = v24;
      optLdm->seqStore.pos = pos;
      if ( !v24 )
        goto LABEL_34;
    }
    goto LABEL_33;
  }
  v14 = posInSequence + blockBytesRemaining;
  optLdm->endPosInBlock = blockBytesRemaining + currPosInBlock;
  if ( v14 )
  {
    v15 = &seq[pos].matchLength;
    while ( pos < size )
    {
      v16 = *v15 + *(v15 - 1);
      v17 = v14 >= v16;
      v18 = v14 - v16;
      if ( !v17 )
        goto LABEL_32;
      ++pos;
      v15 += 3;
      v14 = v18;
      optLdm->seqStore.pos = pos;
      if ( !v18 )
        goto LABEL_34;
    }
    goto LABEL_33;
  }
LABEL_34:
  optLdm->seqStore.posInSequence = 0;
}
