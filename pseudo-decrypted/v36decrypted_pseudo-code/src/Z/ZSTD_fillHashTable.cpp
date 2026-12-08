//
// Group: ZSTD_fillHashTable
// Total functions: 2
//

//----- (00000000001800C0) ----------------------------------------------------
// attributes: thunk
void __fastcall __ZSTD_fillHashTable(ZSTD_matchState_t *ms, const void *const end, ZSTD_dictTableLoadMethod_e dtlm)
{
  _ZSTD_fillHashTable(ms, end, dtlm);
}

//----- (0000000000B1F380) ----------------------------------------------------
void __fastcall _ZSTD_fillHashTable(ZSTD_matchState_t *ms, const void *const end, ZSTD_dictTableLoadMethod_e dtlm)
{
  const BYTE *base; // x8
  char *v4; // x10
  const BYTE *v5; // x9
  unsigned int hashLog; // w3
  U32 *hashTable; // x11
  char v8; // w1
  char v9; // w3
  unsigned int v10; // w4
  unsigned __int64 v11; // x7
  unsigned __int64 v12; // x7
  U32 v13; // w6
  unsigned __int64 v14; // x7
  unsigned __int64 v15; // x7
  unsigned __int64 v16; // x7
  unsigned __int64 v17; // x6

  base = ms->window.base;
  v4 = end - 6;
  v5 = &base[ms->nextToUpdate];
  if ( v5 + 3 < (end - 6) )
  {
    hashLog = ms->cParams.hashLog;
    hashTable = ms->hashTable;
    v8 = 32 - hashLog;
    v9 = 64 - hashLog;
    v10 = ms->cParams.minMatch - 5;
    while ( 2 )
    {
      v13 = v5 - base;
      switch ( v10 )
      {
        case 0u:
          v14 = 0xCF1BBCDCBB000000LL * *v5;
          goto LABEL_15;
        case 1u:
          v14 = 0xCF1BBCDCBF9B0000LL * *v5;
          goto LABEL_15;
        case 2u:
          v14 = 0xCF1BBCDCBFA56300LL * *v5;
          goto LABEL_15;
        case 3u:
          v14 = 0xCF1BBCDCB7A56463LL * *v5;
LABEL_15:
          hashTable[v14 >> v9] = v13;
          if ( dtlm == ZSTD_dtlm_fast )
            goto LABEL_29;
          goto LABEL_10;
        default:
          hashTable[(-1640531535 * *v5) >> v8] = v13;
          if ( dtlm )
          {
LABEL_10:
            switch ( v10 )
            {
              case 0u:
                v15 = 0xCF1BBCDCBB000000LL * *(v5 + 1);
                goto LABEL_20;
              case 1u:
                v15 = 0xCF1BBCDCBF9B0000LL * *(v5 + 1);
                goto LABEL_20;
              case 2u:
                v15 = 0xCF1BBCDCBFA56300LL * *(v5 + 1);
                goto LABEL_20;
              case 3u:
                v15 = 0xCF1BBCDCB7A56463LL * *(v5 + 1);
LABEL_20:
                v11 = v15 >> v9;
                if ( !hashTable[v11] )
                  goto LABEL_21;
                goto LABEL_22;
              default:
                v11 = (-1640531535 * *(v5 + 1)) >> v8;
                if ( !hashTable[v11] )
LABEL_21:
                  hashTable[v11] = v13 + 1;
LABEL_22:
                switch ( v10 )
                {
                  case 0u:
                    v16 = 0xCF1BBCDCBB000000LL * *(v5 + 2);
                    goto LABEL_27;
                  case 1u:
                    v16 = 0xCF1BBCDCBF9B0000LL * *(v5 + 2);
                    goto LABEL_27;
                  case 2u:
                    v16 = 0xCF1BBCDCBFA56300LL * *(v5 + 2);
                    goto LABEL_27;
                  case 3u:
                    v16 = 0xCF1BBCDCB7A56463LL * *(v5 + 2);
LABEL_27:
                    v12 = v16 >> v9;
                    if ( !hashTable[v12] )
                      goto LABEL_28;
                    goto LABEL_29;
                  default:
                    v12 = (-1640531535 * *(v5 + 2)) >> v8;
                    if ( !hashTable[v12] )
LABEL_28:
                      hashTable[v12] = v13 + 2;
                    break;
                }
                break;
            }
          }
LABEL_29:
          v17 = (v5 + 6);
          v5 += 3;
          if ( v17 >= v4 )
            return;
          continue;
      }
    }
  }
}
