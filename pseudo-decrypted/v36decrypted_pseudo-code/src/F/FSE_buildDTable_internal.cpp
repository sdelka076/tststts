//
// Group: FSE_buildDTable_internal
// Total functions: 1
//

//----- (0000000000B86F54) ----------------------------------------------------
size_t __fastcall _FSE_buildDTable_internal(
        FSE_DTable *dt,
        const short *normalizedCounter,
        unsigned int maxSymbolValue,
        unsigned int tableLog,
        void *workSpace,
        size_t wkspSize)
{
  size_t v6; // x8
  __int64 v7; // x10
  unsigned int v9; // w8
  FSE_DTable *v10; // x9
  __int64 v11; // x11
  int v12; // w13
  __int64 v13; // x15
  char *v14; // x12
  __int16 v15; // w16
  unsigned int v16; // w14
  int v17; // w5
  short v18; // w2
  FSE_DTable *v19; // x2
  int v20; // w14
  char *v21; // x2
  __int64 v22; // x15
  __int64 v23; // x16
  unsigned __int64 v24; // x17
  __int64 v25; // x7
  unsigned __int64 v26; // x20
  unsigned __int64 v27; // x19
  int64x2_t v28; // q0
  int64x2_t *v29; // x22
  __int64 v30; // x23
  unsigned __int64 v31; // x19
  bool v32; // cc
  unsigned __int64 v33; // x12
  int v34; // w16
  unsigned __int64 v35; // x10
  char *v36; // x11
  char v37; // w17
  FSE_DTable *v38; // x1
  __int64 v39; // x11
  unsigned int v40; // w12
  int v41; // w16
  int i; // w17
  unsigned __int64 v43; // x9
  _BYTE *v44; // x11
  __int64 v45; // x12
  unsigned int v46; // w13

  v6 = -46;
  if ( maxSymbolValue > 0xFF )
    return v6;
  v7 = maxSymbolValue + 1;
  if ( (1LL << tableLog) + 2 * v7 + 8 > wkspSize )
    return v6;
  if ( tableLog > 0xC )
    return -44;
  v9 = 1 << tableLog;
  v10 = dt + 1;
  v11 = maxSymbolValue;
  v12 = (1 << tableLog) - 1;
  v13 = 0;
  v14 = workSpace + 2 * maxSymbolValue + 2;
  v15 = 1;
  v16 = v12;
  do
  {
    v17 = normalizedCounter[v13];
    if ( v17 == -1 )
    {
      v19 = &v10[v16--];
      *(v19 + 2) = v13;
      v18 = 1;
    }
    else
    {
      v18 = normalizedCounter[v13];
      if ( 0x10000 << (tableLog - 1) >> 16 <= v17 )
        v15 = 0;
    }
    *(workSpace + v13++) = v18;
  }
  while ( v7 != v13 );
  *dt = tableLog;
  *(dt + 1) = v15;
  if ( v16 != v12 )
  {
    v39 = 0;
    v40 = 0;
    do
    {
      v41 = normalizedCounter[v39];
      if ( v41 >= 1 )
      {
        for ( i = 0; i < v41; ++i )
        {
          BYTE2(v10[v40]) = v39;
          do
            v40 = ((v9 >> 3) + (v9 >> 1) + 3 + v40) & v12;
          while ( v40 > v16 );
        }
      }
      ++v39;
    }
    while ( v39 != v7 );
    if ( !v40 )
    {
      v35 = v9;
      goto LABEL_35;
    }
    return -1;
  }
  v20 = (v9 >> 3) + (v9 >> 1) + 3;
  v21 = workSpace + 2 * v11;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  do
  {
    v25 = normalizedCounter[v22];
    *&v14[v23] = v24;
    if ( v25 < 9 )
      goto LABEL_21;
    v26 = ((v25 - 9) >> 3) + 1;
    if ( v26 < 4 )
    {
      v27 = 8;
LABEL_19:
      v31 = v27 + 2;
      do
      {
        v32 = (v31 + 6) < v25;
        *&v21[v23 + v31] = v24;
        v31 += 8LL;
      }
      while ( v32 );
      goto LABEL_21;
    }
    v28 = vdupq_n_s64(v24);
    v27 = (32 * ((v26 & 0x3FFFFFFFFFFFFFFCLL) >> 2)) | 8;
    v29 = &v21[v23 + 26];
    v30 = v26 & 0x3FFFFFFFFFFFFFFCLL;
    do
    {
      v29[-1] = v28;
      *v29 = v28;
      v30 -= 4;
      v29 += 2;
    }
    while ( v30 );
    if ( v26 != (v26 & 0x3FFFFFFFFFFFFFFCLL) )
      goto LABEL_19;
LABEL_21:
    ++v22;
    v23 += v25;
    v24 += 0x101010101010101LL;
  }
  while ( v22 != v7 );
  v33 = 0;
  v34 = 0;
  v35 = v9;
  v36 = workSpace + 2 * v11;
  do
  {
    BYTE2(v10[v34 & v12]) = v36[v33 + 2];
    v37 = v36[v33 + 3];
    v33 += 2LL;
    v38 = &v10[(v34 + v20) & v12];
    v34 = (v34 + 2 * v20) & v12;
    *(v38 + 2) = v37;
  }
  while ( v33 < v9 );
LABEL_35:
  v43 = 0;
  v44 = dt + 7;
  do
  {
    ++v43;
    v45 = 2LL * *(v44 - 1);
    v46 = *(workSpace + v45);
    *(workSpace + v45) = v46 + 1;
    LOBYTE(v45) = tableLog - (__clz(v46) ^ 0x1F);
    *v44 = v45;
    *(v44 - 3) = (v46 << v45) - v9;
    v44 += 4;
  }
  while ( v43 < v35 );
  return 0;
}
// B87028: conditional instruction was optimized away because w10.4!=0
// B87160: conditional instruction was optimized away because w10.4!=0
// B86FA4: conditional instruction was optimized away because w2.4<100u
