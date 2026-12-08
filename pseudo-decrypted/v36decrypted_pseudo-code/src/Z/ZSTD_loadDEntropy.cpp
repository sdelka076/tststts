//
// Group: ZSTD_loadDEntropy
// Total functions: 2
//

//----- (0000000000182740) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_loadDEntropy(ZSTD_entropyDTables_t *entropy, const void *const dict, const size_t dictSize)
{
  return _ZSTD_loadDEntropy(entropy, dict, dictSize);
}

//----- (0000000000B81D0C) ----------------------------------------------------
size_t __fastcall _ZSTD_loadDEntropy(ZSTD_entropyDTables_t *entropy, const void *const dict, const size_t dictSize)
{
  char *v4; // x22
  size_t DTableX2_wksp; // x0
  char *v8; // x25
  size_t v9; // x0
  size_t v10; // x23
  char *v11; // x22
  size_t v12; // x0
  size_t v13; // x23
  char *v14; // x22
  size_t v15; // x0
  size_t v16; // x23
  char *v17; // x8
  unsigned __int64 v18; // x9
  size_t result; // x0
  unsigned __int64 v20; // x10
  char *v21; // x9
  unsigned int *v22; // x8
  unsigned __int64 v23; // x10
  unsigned int v24; // t1
  unsigned int *v25; // x8
  unsigned __int64 v26; // x10
  unsigned int v27; // t1
  unsigned int tableLogPtr; // [xsp+14h] [xbp-BCh] BYREF
  unsigned int maxSVPtr; // [xsp+18h] [xbp-B8h] BYREF
  short normalizedCounter[54]; // [xsp+1Ch] [xbp-B4h] BYREF
  __int64 v31; // [xsp+88h] [xbp-48h]

  v31 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( dictSize < 9 )
    return -30;
  v4 = dict + 8;
  DTableX2_wksp = __HUF_readDTableX2_wksp(entropy->hufTable, dict + 8, dictSize - 8, entropy, 0x2818u);
  if ( DTableX2_wksp < 0xFFFFFFFFFFFFFF89LL )
    v4 += DTableX2_wksp;
  if ( DTableX2_wksp > 0xFFFFFFFFFFFFFF88LL )
    return -30;
  v8 = dict + dictSize;
  maxSVPtr = 31;
  v9 = __FSE_readNCount(normalizedCounter, &maxSVPtr, &tableLogPtr, v4, dict + dictSize - v4);
  if ( v9 > 0xFFFFFFFFFFFFFF88LL )
    return -30;
  if ( maxSVPtr > 0x1F )
    return -30;
  if ( tableLogPtr >= 9 )
    return -30;
  v10 = v9;
  __ZSTD_buildFSETable(
    entropy->OFTable,
    normalizedCounter,
    maxSVPtr,
    OF_base,
    OF_bits,
    tableLogPtr,
    entropy->workspace,
    0x274u,
    0);
  v11 = &v4[v10];
  maxSVPtr = 52;
  v12 = __FSE_readNCount(normalizedCounter, &maxSVPtr, &tableLogPtr, v11, v8 - v11);
  if ( v12 > 0xFFFFFFFFFFFFFF88LL )
    return -30;
  if ( maxSVPtr > 0x34 )
    return -30;
  if ( tableLogPtr >= 0xA )
    return -30;
  v13 = v12;
  __ZSTD_buildFSETable(
    entropy->MLTable,
    normalizedCounter,
    maxSVPtr,
    ML_base,
    ML_bits_2,
    tableLogPtr,
    entropy->workspace,
    0x274u,
    0);
  v14 = &v11[v13];
  maxSVPtr = 35;
  v15 = __FSE_readNCount(normalizedCounter, &maxSVPtr, &tableLogPtr, v14, v8 - v14);
  if ( v15 > 0xFFFFFFFFFFFFFF88LL )
    return -30;
  if ( maxSVPtr > 0x23 )
    return -30;
  if ( tableLogPtr >= 0xA )
    return -30;
  v16 = v15;
  __ZSTD_buildFSETable(
    entropy->LLTable,
    normalizedCounter,
    maxSVPtr,
    LL_base,
    LL_bits_2,
    tableLogPtr,
    entropy->workspace,
    0x274u,
    0);
  v17 = &v14[v16];
  v18 = &v14[v16 + 12];
  if ( v18 > v8 )
    return -30;
  v20 = *v17;
  result = -30;
  if ( v20 )
  {
    v21 = &v8[-v18];
    if ( v21 >= v20 )
    {
      entropy->rep[0] = v20;
      v24 = *(v17 + 1);
      v22 = (v17 + 4);
      v23 = v24;
      result = -30;
      if ( v24 )
      {
        if ( v21 >= v23 )
        {
          entropy->rep[1] = v23;
          v27 = v22[1];
          v25 = v22 + 1;
          v26 = v27;
          result = -30;
          if ( v27 )
          {
            if ( v21 >= v26 )
            {
              entropy->rep[2] = v26;
              return (v25 + 1) - dict;
            }
          }
        }
      }
    }
  }
  return result;
}
