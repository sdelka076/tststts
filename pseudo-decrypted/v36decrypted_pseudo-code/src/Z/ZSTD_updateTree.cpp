//
// Group: ZSTD_updateTree
// Total functions: 2
//

//----- (000000000017F250) ----------------------------------------------------
// attributes: thunk
void __fastcall __ZSTD_updateTree(ZSTD_matchState_t *ms, const BYTE *ip, const BYTE *iend)
{
  _ZSTD_updateTree(ms, ip, iend);
}

//----- (0000000000B4B3AC) ----------------------------------------------------
void __fastcall _ZSTD_updateTree(ZSTD_matchState_t *ms, const BYTE *ip, const BYTE *iend)
{
  const BYTE *base; // x8
  U32 nextToUpdate; // w10
  U32 v5; // w1
  U32 *hashTable; // x14
  const BYTE *v7; // x11
  const BYTE *v8; // x12
  const BYTE *v9; // x13
  unsigned int v10; // w7
  unsigned int hashLog; // w15
  const BYTE *v12; // x21
  __int64 v13; // x9
  unsigned int v14; // w16
  unsigned __int64 v15; // x15
  __int64 v16; // x15
  U32 *chainTable; // x24
  U32 lowLimit; // w26
  U32 v19; // w5
  unsigned int searchLog; // w16
  int v21; // w9
  int v22; // w28
  unsigned int v23; // w17
  U32 v24; // w22
  int v25; // w9
  U32 *v26; // x23
  unsigned int v27; // w15
  unsigned int v28; // w29
  unsigned __int64 v29; // x4
  unsigned __int64 v30; // x15
  U32 *v31; // x25
  int v32; // w30
  unsigned __int64 v33; // x27
  unsigned __int64 v34; // x19
  char *v35; // x3
  const BYTE *v36; // x17
  unsigned __int64 v37; // x9
  unsigned __int64 v38; // x16
  const BYTE *v39; // x1
  __int64 v40; // x17
  __int64 v41; // x9
  __int64 v42; // x1
  unsigned __int64 v43; // x9
  unsigned __int64 v44; // x17
  U32 *v45; // x16
  unsigned int v46; // w9
  U32 v47; // [xsp+8h] [xbp-68h]
  _BYTE v48[4]; // [xsp+Ch] [xbp-64h] BYREF

  base = ms->window.base;
  nextToUpdate = ms->nextToUpdate;
  v5 = ip - base;
  if ( nextToUpdate >= v5 )
    goto LABEL_61;
  hashTable = ms->hashTable;
  v7 = iend - 7;
  v8 = iend - 3;
  v9 = iend - 1;
  v10 = ms->cParams.minMatch - 5;
  v47 = v5;
  do
  {
    hashLog = ms->cParams.hashLog;
    v12 = &base[nextToUpdate];
    switch ( v10 )
    {
      case 0u:
        v13 = *v12;
        v14 = -1157627904;
        goto LABEL_9;
      case 1u:
        v13 = *v12;
        v14 = -1080360960;
        goto LABEL_9;
      case 2u:
        v13 = *v12;
        v14 = -1079680256;
        goto LABEL_9;
      case 3u:
        v13 = *v12;
        v14 = -1213897629;
LABEL_9:
        v15 = (v13 * (v14 | 0xCF1BBCDC00000000LL)) >> -hashLog;
        break;
      default:
        v15 = (-1640531535 * *v12) >> -hashLog;
        break;
    }
    v16 = v15;
    chainTable = ms->chainTable;
    lowLimit = ms->window.lowLimit;
    v19 = hashTable[v16];
    searchLog = ms->cParams.searchLog;
    v21 = -1 << (ms->cParams.chainLog - 1);
    v22 = ~v21;
    v23 = 2 * (nextToUpdate & ~v21);
    v24 = nextToUpdate + 9;
    if ( nextToUpdate <= ~v21 )
      v25 = ~v21;
    else
      v25 = nextToUpdate;
    v26 = &chainTable[v23];
    hashTable[v16] = nextToUpdate;
    if ( v19 < lowLimit )
    {
      v27 = 0;
      *v26 = 0;
      goto LABEL_58;
    }
    v28 = v25 - v22;
    v29 = 0;
    v30 = 0;
    v31 = v26 + 1;
    v32 = ~(-1 << searchLog);
    v33 = 8;
    while ( 1 )
    {
      v34 = v29 >= v30 ? v30 : v29;
      v35 = &v12[v34];
      v36 = &base[v19 + v34];
      if ( v7 <= &v12[v34] )
      {
        v39 = &v12[v34];
        if ( v35 >= v8 )
          goto LABEL_31;
      }
      else
      {
        v37 = *v35 ^ *v36;
        if ( v37 )
        {
          v38 = __clz(__rbit64(v37)) >> 3;
          goto LABEL_38;
        }
        v40 = &base[v34 + 1];
        while ( 1 )
        {
          v41 = v40 + nextToUpdate;
          v39 = (v41 + 7);
          if ( v41 + 7 >= v7 )
            break;
          v42 = *(v40 + v19 + 7);
          v40 += 8;
          v43 = *(v41 + 7) ^ v42;
          if ( v43 )
          {
            v38 = v40 + nextToUpdate + (__clz(__rbit64(v43)) >> 3) - 1 - v35;
            goto LABEL_38;
          }
        }
        v36 = (v40 + v19 + 7);
        if ( v39 >= v8 )
          goto LABEL_31;
      }
      if ( *v36 == *v39 )
      {
        v39 += 4;
        v36 += 4;
        if ( v39 < v9 )
          goto LABEL_32;
        goto LABEL_34;
      }
LABEL_31:
      if ( v39 < v9 )
      {
LABEL_32:
        if ( *v36 == *v39 )
        {
          v39 += 2;
          v36 += 2;
        }
      }
LABEL_34:
      if ( v39 < iend && *v36 == *v39 )
        ++v39;
      v38 = v39 - v35;
LABEL_38:
      v44 = v38 + v34;
      if ( v38 + v34 > v33 )
      {
        v33 = v38 + v34;
        if ( v44 > v24 - v19 )
        {
          v24 = v19 + v44;
          v33 = v38 + v34;
        }
      }
      if ( &v12[v44] == iend )
        goto LABEL_52;
      v45 = &chainTable[2 * (v19 & v22)];
      if ( base[v19 + v44] >= v12[v44] )
        break;
      *v26 = v19;
      if ( v19 <= v28 )
      {
        v26 = v48;
        goto LABEL_52;
      }
      v26 = v45 + 1;
      v29 = v44;
      ++v45;
      if ( !v32 )
        goto LABEL_52;
LABEL_48:
      v19 = *v45;
      --v32;
      if ( *v45 < lowLimit )
        goto LABEL_52;
    }
    *v31 = v19;
    if ( v19 > v28 )
    {
      v30 = v44;
      v31 = &chainTable[2 * (v19 & v22)];
      if ( !v32 )
        goto LABEL_52;
      goto LABEL_48;
    }
    v31 = v48;
LABEL_52:
    *v31 = 0;
    *v26 = 0;
    if ( v33 < 0x181 )
    {
      v27 = 0;
    }
    else if ( (v33 - 384) >= 0xC0 )
    {
      v27 = 192;
    }
    else
    {
      v27 = v33 - 384;
    }
    v5 = v47;
LABEL_58:
    v46 = v24 + -8 - nextToUpdate;
    if ( v27 > v46 )
      v46 = v27;
    nextToUpdate += v46;
  }
  while ( nextToUpdate < v5 );
LABEL_61:
  ms->nextToUpdate = v5;
}
