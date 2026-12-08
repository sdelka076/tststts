//
// Group: FSE_normalizeCount
// Total functions: 2
//

//----- (00000000001816E0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __FSE_normalizeCount(
        short *normalizedCounter,
        unsigned int tableLog,
        const unsigned int *count,
        size_t total,
        unsigned int maxSymbolValue,
        unsigned int useLowProbCount)
{
  return _FSE_normalizeCount(normalizedCounter, tableLog, count, total, maxSymbolValue, useLowProbCount);
}

//----- (0000000000B8A208) ----------------------------------------------------
size_t __fastcall _FSE_normalizeCount(
        short *normalizedCounter,
        unsigned int tableLog,
        const unsigned int *count,
        size_t total,
        unsigned int maxSymbolValue,
        unsigned int useLowProbCount)
{
  unsigned int v6; // w14
  size_t result; // x0
  unsigned int v8; // w9
  unsigned int v9; // w10
  unsigned int v10; // w9
  short v12; // w11
  char v13; // w9
  int v14; // w10
  short v15; // w15
  unsigned int v16; // w13
  unsigned int v17; // w6
  unsigned __int64 v18; // x17
  size_t v19; // x12
  int v20; // w16
  __int64 v21; // x7
  unsigned __int64 v22; // x19
  unsigned __int64 v23; // x20
  short v24; // w7
  short v25; // w15
  unsigned int v26; // w17
  int v27; // w13
  size_t v28; // x14
  __int64 v29; // x1
  unsigned int v30; // w11
  unsigned int v31; // w14
  size_t v32; // x11
  __int64 v33; // x15
  unsigned int v34; // w9
  unsigned int v35; // w12
  unsigned int v36; // w10
  unsigned int v37; // w13
  unsigned __int64 v38; // x13
  unsigned __int64 v39; // x11
  unsigned int v40; // w12
  unsigned __int64 v41; // x10
  unsigned __int64 v42; // x13
  int v43; // w11
  unsigned int v44; // w9
  int v45; // w12

  if ( tableLog )
    v6 = tableLog;
  else
    v6 = 11;
  if ( v6 < 5 )
    return -1;
  if ( v6 > 0xC )
    return -44;
  v8 = __clz(total) ^ 0x1F;
  v9 = (__clz(maxSymbolValue) ^ 0x1F) + 2;
  v10 = v8 + 1 < v9 ? v8 + 1 : v9;
  if ( v6 < v10 )
    return -1;
  result = v6;
  if ( useLowProbCount )
    v12 = -1;
  else
    v12 = 1;
  v13 = 62 - v6;
  v14 = 1 << v6;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0x4000000000000000uLL / total;
  v19 = total >> v6;
  v20 = 1 << v6;
  do
  {
    v21 = count[v17];
    if ( v21 == total )
      return 0;
    if ( v21 )
    {
      if ( v21 <= v19 )
      {
        normalizedCounter[v17] = v12;
        --v20;
      }
      else
      {
        v22 = v18 * v21;
        v23 = (v18 * v21) >> v13;
        v24 = v23;
        if ( v23 <= 7 && v22 - (v23 << v13) > FSE_normalizeCount_rtbTable[v23] << (42 - v6) )
          v24 = v23 + 1;
        if ( v24 > v15 )
        {
          v16 = v17;
          v15 = v24;
        }
        v20 -= v24;
        normalizedCounter[v17] = v24;
      }
    }
    else
    {
      normalizedCounter[v17] = 0;
    }
    ++v17;
  }
  while ( v17 <= maxSymbolValue );
  v25 = normalizedCounter[v16];
  if ( -v20 < v25 >> 1 )
  {
    normalizedCounter[v16] = v25 + v20;
    return result;
  }
  v26 = 0;
  v27 = 0;
  v28 = (3 * total) >> (v6 + 1);
  do
  {
    v29 = count[v26];
    if ( v29 )
    {
      if ( v29 <= v19 )
      {
        normalizedCounter[v26] = v12;
      }
      else
      {
        if ( v29 > v28 )
        {
          normalizedCounter[v26] = -2;
          goto LABEL_41;
        }
        normalizedCounter[v26] = 1;
      }
      ++v27;
      total -= v29;
    }
    else
    {
      normalizedCounter[v26] = 0;
    }
LABEL_41:
    ++v26;
  }
  while ( v26 <= maxSymbolValue );
  v30 = v14 - v27;
  if ( v14 != v27 )
  {
    if ( total / v30 > v28 )
    {
      v31 = 0;
      v32 = 3 * total / (2 * v30);
      do
      {
        if ( normalizedCounter[v31] == -2 )
        {
          v33 = count[v31];
          if ( v33 <= v32 )
          {
            ++v27;
            total -= v33;
            normalizedCounter[v31] = 1;
          }
        }
        ++v31;
      }
      while ( v31 <= maxSymbolValue );
      v30 = v14 - v27;
    }
    if ( v27 == maxSymbolValue + 1 )
    {
      v34 = 0;
      v35 = 0;
      v36 = 0;
      do
      {
        v37 = count[v34];
        if ( v37 > v35 )
          v36 = v34;
        ++v34;
        if ( v37 > v35 )
          v35 = v37;
      }
      while ( v34 <= maxSymbolValue );
      normalizedCounter[v36] += v30;
    }
    else if ( total )
    {
      v38 = v30 << v13;
      v39 = ~(-1LL << (v13 - 1));
      v40 = 0;
      v41 = (v38 + v39) / total;
      do
      {
        if ( normalizedCounter[v40] == -2 )
        {
          v42 = v39 + v41 * count[v40];
          v43 = (v42 >> v13) - (v39 >> v13);
          if ( !v43 )
            return -1;
          normalizedCounter[v40] = v43;
          v39 = v42;
        }
        ++v40;
      }
      while ( v40 <= maxSymbolValue );
    }
    else if ( v30 )
    {
      v44 = 0;
      do
      {
        v45 = normalizedCounter[v44];
        if ( v45 >= 1 )
        {
          --v30;
          normalizedCounter[v44] = v45 + 1;
        }
        v44 = (v44 + 1) % (maxSymbolValue + 1);
      }
      while ( v30 );
    }
  }
  return result;
}
