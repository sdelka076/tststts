//
// Group: ZSTD_dedicatedDictSearch_lazy_loadDictionary
// Total functions: 2
//

//----- (0000000000182860) ----------------------------------------------------
// attributes: thunk
void __fastcall __ZSTD_dedicatedDictSearch_lazy_loadDictionary(ZSTD_matchState_t *ms, const BYTE *const ip)
{
  _ZSTD_dedicatedDictSearch_lazy_loadDictionary(ms, ip);
}

//----- (0000000000B2639C) ----------------------------------------------------
void __fastcall _ZSTD_dedicatedDictSearch_lazy_loadDictionary(ZSTD_matchState_t *ms, const BYTE *const ip)
{
  const BYTE *base; // x13
  unsigned int hashLog; // w16
  unsigned __int64 nextToUpdate; // x6
  U32 *hashTable; // x14
  U32 v6; // w15
  unsigned int v7; // w1
  U32 *chainTable; // x17
  char v9; // w19
  unsigned int v10; // w2
  unsigned int v11; // w7
  U32 v12; // w1
  U32 v13; // w3
  U32 *v14; // x4
  unsigned __int64 v15; // x25
  unsigned __int64 v16; // x25
  unsigned __int64 v17; // x6
  int v18; // w7
  unsigned __int64 v19; // x5
  U32 v20; // w20
  U32 v21; // w21
  unsigned int v22; // w19
  unsigned int v23; // w21
  bool v24; // cf
  unsigned int v25; // w22
  unsigned int v26; // w22
  int v27; // w17
  int v28; // w1
  U32 v29; // w3
  U32 *v30; // x2
  int v31; // w4
  __int64 v32; // x17
  char v33; // w2
  char v34; // w16
  unsigned __int64 v35; // x4
  unsigned __int64 v36; // x4
  __int64 v37; // x5

  base = ms->window.base;
  hashLog = ms->cParams.hashLog;
  nextToUpdate = ms->nextToUpdate;
  hashTable = ms->hashTable;
  v6 = ip - base;
  v7 = 1 << ms->cParams.chainLog;
  chainTable = ms->chainTable;
  v9 = hashLog - 2;
  v10 = (1 << ms->cParams.searchLog) - 3;
  v11 = 3 << (hashLog - 2);
  if ( v7 >= v6 )
    v12 = ms->nextToUpdate;
  else
    v12 = v6 - v7;
  if ( v10 >= 0xFF )
    v10 = 255;
  v13 = v6 - v11;
  if ( v11 >= v6 )
    v13 = ms->nextToUpdate;
  v14 = &hashTable[1LL << v9];
  if ( nextToUpdate < v6 )
  {
    do
    {
      switch ( ms->cParams.minMatch )
      {
        case 5u:
          v15 = 0xCF1BBCDCBB000000LL * *&base[nextToUpdate];
          goto LABEL_15;
        case 6u:
          v15 = 0xCF1BBCDCBF9B0000LL * *&base[nextToUpdate];
          goto LABEL_15;
        case 7u:
          v15 = 0xCF1BBCDCBFA56300LL * *&base[nextToUpdate];
          goto LABEL_15;
        case 8u:
          v15 = 0xCF1BBCDCB7A56463LL * *&base[nextToUpdate];
LABEL_15:
          v16 = v15 >> (66 - hashLog);
          break;
        default:
          LODWORD(v16) = (-1640531535 * *&base[nextToUpdate]) >> (34 - hashLog);
          break;
      }
      if ( nextToUpdate >= v13 )
        v14[nextToUpdate - v13] = hashTable[v16];
      hashTable[v16] = nextToUpdate++;
    }
    while ( v6 != nextToUpdate );
  }
  v17 = 0;
  v18 = 0;
  v19 = (1 << v9);
  do
  {
    v20 = hashTable[v17];
    if ( v20 < v13 )
    {
      v21 = 0;
      goto LABEL_39;
    }
    v22 = 0;
    v23 = 1;
    do
    {
      v24 = v20 >= v12;
      v20 = v14[v20 - v13];
      if ( !v24 )
        ++v22;
      v25 = v23 + 1;
      if ( v23 > 2 )
        break;
      ++v23;
    }
    while ( v20 >= v13 );
    v21 = 0;
    if ( v25 == 4 && v10 )
    {
      v26 = 0;
      while ( 1 )
      {
        v21 = v26;
        if ( v20 < v12 )
        {
          if ( !v20 || v22 > 3 )
          {
            v18 += v26;
            if ( !v26 )
              break;
LABEL_38:
            v21 += (v18 - v21) << 8;
            break;
          }
          ++v22;
        }
        chainTable[v18 + v26++] = v20;
        if ( v20 >= v13 )
        {
          v20 = v14[v20 - v13];
          if ( v26 < v10 )
            continue;
        }
        v18 += v21 + 1;
        v21 = v26;
        goto LABEL_38;
      }
    }
LABEL_39:
    hashTable[v17++] = v21;
  }
  while ( v17 < v19 );
  v27 = 4 * v19 - 4;
  v28 = v19 - 1;
  do
  {
    v29 = hashTable[v28--];
    v30 = &hashTable[v27];
    v31 = v27 + 3;
    v27 -= 4;
    v30[2] = 0;
    *v30 = 0;
    hashTable[v31] = v29;
  }
  while ( v28 != -1 );
  v32 = ms->nextToUpdate;
  if ( v32 < v6 )
  {
    v33 = 34 - hashLog;
    v34 = 66 - hashLog;
    do
    {
      switch ( ms->cParams.minMatch )
      {
        case 5u:
          v35 = 0xCF1BBCDCBB000000LL * *&base[v32];
          goto LABEL_50;
        case 6u:
          v35 = 0xCF1BBCDCBF9B0000LL * *&base[v32];
          goto LABEL_50;
        case 7u:
          v35 = 0xCF1BBCDCBFA56300LL * *&base[v32];
          goto LABEL_50;
        case 8u:
          v35 = 0xCF1BBCDCB7A56463LL * *&base[v32];
LABEL_50:
          v36 = v35 >> v34;
          break;
        default:
          LODWORD(v36) = (-1640531535 * *&base[v32]) >> v33;
          break;
      }
      v37 = 4 * (v36 & 0x3FFFFFFF);
      *(hashTable + ((v37 * 4) | 4)) = *&hashTable[v37];
      hashTable[v37] = v32++;
    }
    while ( v6 != v32 );
  }
  ms->nextToUpdate = v6;
}
