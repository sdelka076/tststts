//
// Group: ZSTD_optLdm_processMatchCandidate
// Total functions: 1
//

//----- (0000000000B7D550) ----------------------------------------------------
void __fastcall _ZSTD_optLdm_processMatchCandidate(
        ZSTD_optLdm_t *optLdm,
        ZSTD_match_t *matches,
        U32 *nbMatches,
        U32 currPosInBlock,
        U32 remainingBytes)
{
  size_t size; // x8
  size_t pos; // x9
  U32 endPosInBlock; // w10
  U32 v12; // w11
  size_t v13; // x10
  U32 v14; // w12
  bool v15; // cf
  U32 v16; // w12
  U32 v17; // w8
  __int64 v18; // x10
  U32 offset; // w9

  size = optLdm->seqStore.size;
  if ( size )
  {
    pos = optLdm->seqStore.pos;
    if ( pos < size )
    {
      endPosInBlock = optLdm->endPosInBlock;
      if ( endPosInBlock <= currPosInBlock )
      {
        if ( endPosInBlock < currPosInBlock )
        {
          v12 = currPosInBlock - endPosInBlock + LODWORD(optLdm->seqStore.posInSequence);
          if ( !v12 )
            goto LABEL_13;
          v13 = pos;
          while ( pos < size )
          {
            v14 = optLdm->seqStore.seq[v13].matchLength + optLdm->seqStore.seq[v13].litLength;
            v15 = v12 >= v14;
            v16 = v12 - v14;
            if ( !v15 )
            {
              optLdm->seqStore.posInSequence = v12;
              break;
            }
            ++pos;
            ++v13;
            v12 = v16;
            optLdm->seqStore.pos = pos;
            if ( !v16 )
              goto LABEL_13;
          }
          if ( size == pos )
LABEL_13:
            optLdm->seqStore.posInSequence = 0;
        }
        _ZSTD_opt_getNextMatchAndUpdateSeqStore(optLdm, currPosInBlock, remainingBytes);
        endPosInBlock = optLdm->endPosInBlock;
      }
      if ( optLdm->startPosInBlock <= currPosInBlock && endPosInBlock > currPosInBlock )
      {
        v17 = endPosInBlock - currPosInBlock;
        if ( endPosInBlock - currPosInBlock >= 3 )
        {
          v18 = *nbMatches;
          offset = optLdm->offset;
          if ( !v18 || v18 <= 0xFFF && v17 > matches[(v18 - 1)].len )
          {
            matches[v18].len = v17;
            matches[(*nbMatches)++].off = offset + 2;
          }
        }
      }
    }
  }
}
