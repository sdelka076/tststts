//
// Group: FSE_buildCTable_wksp
// Total functions: 2
//

//----- (000000000017F750) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __FSE_buildCTable_wksp(
        FSE_CTable *ct,
        const short *normalizedCounter,
        unsigned int maxSymbolValue,
        unsigned int tableLog,
        void *workSpace,
        size_t wkspSize)
{
  return _FSE_buildCTable_wksp(ct, normalizedCounter, maxSymbolValue, tableLog, workSpace, wkspSize);
}

//----- (0000000000B89BF4) ----------------------------------------------------
size_t __fastcall _FSE_buildCTable_wksp(
        FSE_CTable *ct,
        const short *normalizedCounter,
        unsigned int maxSymbolValue,
        unsigned int tableLog,
        void *workSpace,
        size_t wkspSize)
{
  unsigned int v6; // w8
  unsigned int v7; // w9
  __int64 v9; // x11
  FSE_CTable *v10; // x10
  char *v11; // x11
  unsigned int v12; // w16
  int v13; // w0
  unsigned int v14; // w17
  unsigned int v15; // w13
  int v16; // w6
  unsigned int v17; // w17
  unsigned int v18; // w0
  FSE_CTable *v19; // x9
  int v20; // w15
  int i; // w16
  unsigned __int64 v22; // x12
  __int64 v23; // x14
  __int16 v24; // w16
  __int64 v25; // x15
  unsigned int v26; // w12
  int v27; // w10
  unsigned int v28; // w11
  unsigned int v29; // w8
  int v30; // w13
  FSE_CTable *v31; // x13
  unsigned int v32; // w14
  FSE_CTable *v33; // x15
  FSE_CTable v34; // w16

  v6 = 1 << tableLog;
  if ( tableLog )
    v7 = (1 << tableLog) >> 1;
  else
    v7 = 1;
  if ( (workSpace & 3) != 0 )
    return -1;
  v9 = maxSymbolValue + 2;
  if ( wkspSize < 4 * ((1LL << (tableLog - 2)) + v9) )
    return -44;
  v10 = ct + 1;
  v11 = workSpace + 4 * v9;
  v12 = maxSymbolValue + 1;
  *ct = tableLog;
  *(ct + 1) = maxSymbolValue;
  *workSpace = 0;
  if ( maxSymbolValue == -1 )
  {
    v15 = v6 - 1;
  }
  else
  {
    v13 = 0;
    v14 = 1;
    v15 = v6 - 1;
    while ( 1 )
    {
      v16 = normalizedCounter[v14 - 1];
      if ( v16 == -1 )
      {
        *(workSpace + v14) = v13 + 1;
        v11[v15--] = v14 - 1;
      }
      else
      {
        *(workSpace + v14) = v13 + v16;
      }
      if ( v14 + 1 > v12 )
        break;
      v13 = *(workSpace + v14++);
    }
  }
  v17 = 0;
  v18 = 0;
  v19 = &v10[v7];
  *(workSpace + v12) = v6 + 1;
  do
  {
    v20 = normalizedCounter[v17];
    if ( v20 >= 1 )
    {
      for ( i = 0; i != v20; ++i )
      {
        v11[v18] = v17;
        do
          v18 = ((v6 >> 3) + ((1 << tableLog) >> 1) + 3 + v18) & (v6 - 1);
        while ( v18 > v15 );
      }
    }
    ++v17;
  }
  while ( v17 <= maxSymbolValue );
  v22 = 0;
  do
  {
    v23 = v11[v22];
    v24 = v6 + v22++;
    v23 *= 4;
    v25 = *(workSpace + v23);
    *(workSpace + v23) = v25 + 1;
    *(v10 + v25) = v24;
  }
  while ( v22 < v6 );
  v26 = 0;
  v27 = 0;
  v28 = (tableLog << 16) + 0x10000 - v6;
  v29 = (tableLog << 16) - v6;
  do
  {
    v30 = normalizedCounter[v26];
    if ( v30 == -1 || v30 == 1 )
    {
      v31 = &v19[2 * v26];
      *v31 = v27 - 1;
      v31[1] = v29;
      ++v27;
    }
    else if ( normalizedCounter[v26] )
    {
      v32 = tableLog - (__clz(v30 - 1) ^ 0x1F);
      v33 = &v19[2 * v26];
      v34 = v27 - v30;
      v27 += v30;
      *v33 = v34;
      v33[1] = (v32 << 16) - (v30 << v32);
    }
    else
    {
      v19[2 * v26 + 1] = v28;
    }
    ++v26;
  }
  while ( v26 <= maxSymbolValue );
  return 0;
}
