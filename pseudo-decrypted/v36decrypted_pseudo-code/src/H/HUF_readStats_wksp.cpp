//
// Group: HUF_readStats_wksp
// Total functions: 2
//

//----- (000000000017E340) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __HUF_readStats_wksp(
        BYTE *huffWeight,
        size_t hwSize,
        U32 *rankStats,
        U32 *nbSymbolsPtr,
        U32 *tableLogPtr,
        char *src,
        size_t srcSize,
        FSE_DTable *workSpace,
        size_t wkspSize,
        int bmi2)
{
  return _HUF_readStats_wksp(
           huffWeight,
           hwSize,
           rankStats,
           nbSymbolsPtr,
           tableLogPtr,
           src,
           srcSize,
           workSpace,
           wkspSize,
           bmi2);
}

//----- (0000000000B86BE0) ----------------------------------------------------
size_t __fastcall _HUF_readStats_wksp(
        BYTE *huffWeight,
        size_t hwSize,
        U32 *rankStats,
        U32 *nbSymbolsPtr,
        U32 *tableLogPtr,
        char *src,
        size_t srcSize,
        FSE_DTable *workSpace,
        size_t wkspSize,
        int bmi2)
{
  size_t v14; // x23
  size_t v15; // x0
  unsigned __int64 v16; // x9
  __int64 v17; // x8
  __int64 v18; // x11
  char *v19; // x8
  unsigned int v20; // w10
  unsigned __int64 v21; // x12
  unsigned int v22; // w13
  bool v23; // cc
  __int64 v24; // x10
  unsigned int v25; // w8
  unsigned int v26; // w12
  unsigned __int64 v27; // x13
  BYTE v28; // w13
  unsigned int v29; // w10
  U32 v30; // w11
  unsigned int v31; // w10
  unsigned int v32; // w8
  __int64 v33; // x8
  U32 v34; // w10

  if ( srcSize )
  {
    v14 = *src;
    if ( *src < 0 )
    {
      v16 = (v14 - 126) >> 1;
      if ( v16 < srcSize )
      {
        v15 = v14 - 127;
        if ( v14 - 127 < hwSize )
        {
          if ( v14 != 127 )
          {
            v18 = 0;
            v19 = src + 1;
            v20 = 2;
            do
            {
              v21 = (v20 - 2) >> 1;
              huffWeight[v18] = v19[v21] >> 4;
              v18 = v20;
              v22 = v20 - 1;
              v23 = v15 > v20;
              v20 += 2;
              huffWeight[v22] = v19[v21] & 0xF;
            }
            while ( v23 );
LABEL_11:
            rankStats[12] = 0;
            *(rankStats + 1) = 0u;
            *(rankStats + 2) = 0u;
            *rankStats = 0u;
            if ( v15 )
            {
              v24 = 0;
              v25 = 0;
              v26 = 1;
              while ( 1 )
              {
                v27 = huffWeight[v24];
                if ( v27 > 0xB )
                  break;
                ++rankStats[v27];
                v28 = huffWeight[v24];
                v24 = v26;
                v23 = v15 > v26++;
                v25 += 1 << v28 >> 1;
                if ( !v23 )
                {
                  if ( !v25 )
                    return -20;
                  v29 = __clz(v25) ^ 0x1F;
                  if ( v29 > 0xB )
                    return -20;
                  v30 = v29 + 1;
                  v31 = (2 << v29) - v25;
                  v32 = __clz(v31) ^ 0x1F;
                  *tableLogPtr = v30;
                  if ( 1 << v32 != v31 )
                    return -20;
                  v33 = v32 + 1;
                  huffWeight[v15] = v33;
                  ++rankStats[v33];
                  v34 = rankStats[1];
                  v17 = -20;
                  if ( v34 >= 2 && (v34 & 1) == 0 )
                  {
                    *nbSymbolsPtr = v15 + 1;
                    return v16 + 1;
                  }
                  return v17;
                }
              }
            }
            return -20;
          }
          rankStats[12] = 0;
          *(rankStats + 1) = 0u;
          *(rankStats + 2) = 0u;
          *rankStats = 0u;
        }
        return -20;
      }
    }
    else if ( v14 < srcSize )
    {
      v15 = __FSE_decompress_wksp_bmi2(huffWeight, hwSize - 1, src + 1, *src, 6u, workSpace, wkspSize, 0);
      v16 = v14;
      v17 = v15;
      if ( v15 > 0xFFFFFFFFFFFFFF88LL )
        return v17;
      goto LABEL_11;
    }
  }
  return -72;
}
