//
// Group: ZSTD_insertAndFindFirstIndex
// Total functions: 2
//

//----- (0000000000182B00) ----------------------------------------------------
// attributes: thunk
U32 __fastcall __ZSTD_insertAndFindFirstIndex(ZSTD_matchState_t *ms, const BYTE *ip)
{
  return _ZSTD_insertAndFindFirstIndex(ms, ip);
}

//----- (0000000000B261E0) ----------------------------------------------------
U32 __fastcall _ZSTD_insertAndFindFirstIndex(ZSTD_matchState_t *ms, const BYTE *ip)
{
  const BYTE *base; // x11
  __int64 nextToUpdate; // x13
  unsigned int minMatch; // w10
  U32 *hashTable; // x8
  unsigned int hashLog; // w9
  U32 *chainTable; // x14
  int v8; // w19
  __int64 v9; // x21
  unsigned __int64 v10; // x21
  __int64 v11; // x21
  __int64 v12; // x10
  unsigned int v13; // w11
  unsigned __int64 v14; // x9

  base = ms->window.base;
  nextToUpdate = ms->nextToUpdate;
  minMatch = ms->cParams.minMatch;
  hashTable = ms->hashTable;
  hashLog = ms->cParams.hashLog;
  if ( nextToUpdate < ip - base )
  {
    chainTable = ms->chainTable;
    v8 = ~(-1 << ms->cParams.chainLog);
    do
    {
      switch ( minMatch )
      {
        case 5u:
          v10 = 0xCF1BBCDCBB000000LL * *&base[nextToUpdate];
          goto LABEL_9;
        case 6u:
          v10 = 0xCF1BBCDCBF9B0000LL * *&base[nextToUpdate];
          goto LABEL_9;
        case 7u:
          v10 = 0xCF1BBCDCBFA56300LL * *&base[nextToUpdate];
          goto LABEL_9;
        case 8u:
          v10 = 0xCF1BBCDCB7A56463LL * *&base[nextToUpdate];
LABEL_9:
          v9 = v10 >> (64 - hashLog);
          break;
        default:
          v9 = (-1640531535 * *&base[nextToUpdate]) >> (32 - hashLog);
          break;
      }
      v11 = v9;
      chainTable[nextToUpdate & v8] = hashTable[v11];
      hashTable[v11] = nextToUpdate++;
    }
    while ( ip - base != nextToUpdate );
  }
  ms->nextToUpdate = ip - base;
  switch ( minMatch )
  {
    case 5u:
      v12 = *ip;
      v13 = -1157627904;
      goto LABEL_17;
    case 6u:
      v12 = *ip;
      v13 = -1080360960;
      goto LABEL_17;
    case 7u:
      v12 = *ip;
      v13 = -1079680256;
      goto LABEL_17;
    case 8u:
      v12 = *ip;
      v13 = -1213897629;
LABEL_17:
      v14 = (v12 * (v13 | 0xCF1BBCDC00000000LL)) >> -hashLog;
      break;
    default:
      v14 = (-1640531535 * *ip) >> -hashLog;
      break;
  }
  return hashTable[v14];
}
