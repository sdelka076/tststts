//
// Group: ZSTD_fillDoubleHashTable
// Total functions: 2
//

//----- (000000000017F0D0) ----------------------------------------------------
// attributes: thunk
void __fastcall __ZSTD_fillDoubleHashTable(ZSTD_matchState_t *ms, const void *end, ZSTD_dictTableLoadMethod_e dtlm)
{
  _ZSTD_fillDoubleHashTable(ms, end, dtlm);
}

//----- (0000000000B14854) ----------------------------------------------------
void __fastcall _ZSTD_fillDoubleHashTable(ZSTD_matchState_t *ms, const void *end, ZSTD_dictTableLoadMethod_e dtlm)
{
  const BYTE *base; // x8
  const BYTE *v4; // x10
  char *v5; // x9
  unsigned int hashLog; // w1
  unsigned int chainLog; // w3
  U32 *hashTable; // x11
  unsigned int minMatch; // w4
  U32 *chainTable; // x12
  char v11; // w0
  char v12; // w1
  char v13; // w3
  unsigned int v14; // w4
  unsigned __int64 i; // x6
  __int64 v16; // x20
  unsigned __int64 v17; // x21
  unsigned __int64 v18; // x21
  unsigned __int64 v19; // x20
  U32 *v20; // x20
  unsigned __int64 v21; // x6

  base = ms->window.base;
  v4 = &base[ms->nextToUpdate];
  v5 = end - 8;
  if ( v4 + 2 <= (end - 8) )
  {
    chainLog = ms->cParams.chainLog;
    hashLog = ms->cParams.hashLog;
    hashTable = ms->hashTable;
    minMatch = ms->cParams.minMatch;
    chainTable = ms->chainTable;
    v11 = 32 - chainLog;
    v12 = 64 - hashLog;
    v13 = 64 - chainLog;
    v14 = minMatch - 5;
    do
    {
      for ( i = 0; i < 3; ++i )
      {
        switch ( v14 )
        {
          case 0u:
            v16 = *&v4[i];
            v17 = 0xCF1BBCDCBB000000LL * v16;
            goto LABEL_10;
          case 1u:
            v16 = *&v4[i];
            v17 = 0xCF1BBCDCBF9B0000LL * v16;
            goto LABEL_10;
          case 2u:
            v16 = *&v4[i];
            v17 = 0xCF1BBCDCBFA56300LL * v16;
            goto LABEL_10;
          case 3u:
            v16 = *&v4[i];
            v17 = 0xCF1BBCDCB7A56463LL * v16;
LABEL_10:
            v18 = v17 >> v13;
            break;
          default:
            v16 = *&v4[i];
            v18 = (-1640531535 * *&v4[i]) >> v11;
            break;
        }
        v19 = (0xCF1BBCDCB7A56463LL * v16) >> v12;
        if ( i )
        {
          v20 = &hashTable[v19];
          if ( *v20 )
          {
            if ( dtlm == ZSTD_dtlm_fast )
              break;
            continue;
          }
        }
        else
        {
          chainTable[v18] = v4 - base;
          v20 = &hashTable[v19];
        }
        *v20 = v4 - base + i;
        if ( dtlm == ZSTD_dtlm_fast )
          break;
      }
      v21 = (v4 + 5);
      v4 += 3;
    }
    while ( v21 <= v5 );
  }
}
