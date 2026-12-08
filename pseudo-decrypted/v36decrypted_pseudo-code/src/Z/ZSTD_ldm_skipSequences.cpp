//
// Group: ZSTD_ldm_skipSequences
// Total functions: 2
//

//----- (000000000017E450) ----------------------------------------------------
// attributes: thunk
void __fastcall __ZSTD_ldm_skipSequences(rawSeqStore_t *rawSeqStore, size_t srcSize, const U32 minMatch)
{
  _ZSTD_ldm_skipSequences(rawSeqStore, srcSize, minMatch);
}

//----- (0000000000B4AD3C) ----------------------------------------------------
void __fastcall _ZSTD_ldm_skipSequences(rawSeqStore_t *rawSeqStore, size_t srcSize, const U32 minMatch)
{
  size_t pos; // x10
  size_t size; // x9
  size_t v5; // x8
  rawSeq *seq; // x11
  rawSeq *v7; // x12
  unsigned __int64 litLength; // x14
  size_t v9; // x13
  unsigned __int64 matchLength; // x14
  size_t v11; // x10

  if ( srcSize )
  {
    pos = rawSeqStore->pos;
    size = rawSeqStore->size;
    v5 = pos;
    while ( pos < size )
    {
      seq = rawSeqStore->seq;
      v7 = &rawSeqStore->seq[v5];
      litLength = v7->litLength;
      v9 = srcSize - litLength;
      if ( srcSize <= litLength )
      {
        v7->litLength = litLength - srcSize;
        return;
      }
      matchLength = v7->matchLength;
      v7->litLength = 0;
      srcSize = v9 - matchLength;
      if ( v9 < matchLength )
      {
        seq[v5].matchLength = matchLength - v9;
        if ( matchLength - v9 < minMatch )
        {
          v11 = pos + 1;
          if ( v11 < size )
            seq[v5 + 1].litLength += matchLength - v9;
          rawSeqStore->pos = v11;
        }
        return;
      }
      ++pos;
      ++v5;
      v7->matchLength = 0;
      rawSeqStore->pos = pos;
      if ( v9 == matchLength )
        return;
    }
  }
}
