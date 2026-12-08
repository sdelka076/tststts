//
// Group: ZSTD_buildFSETable
// Total functions: 2
//

//----- (000000000017E190) ----------------------------------------------------
// attributes: thunk
void __fastcall __ZSTD_buildFSETable(
        ZSTD_seqSymbol *dt,
        const short *normalizedCounter,
        unsigned int maxSymbolValue,
        const U32 *baseValue,
        const U32 *nbAdditionalBits,
        U32 tableLog,
        _WORD *wksp,
        size_t wkspSize,
        int bmi2)
{
  _ZSTD_buildFSETable(
    dt,
    normalizedCounter,
    maxSymbolValue,
    baseValue,
    nbAdditionalBits,
    tableLog,
    wksp,
    wkspSize,
    bmi2);
}

//----- (0000000000B8406C) ----------------------------------------------------
void __fastcall _ZSTD_buildFSETable(
        ZSTD_seqSymbol *dt,
        const short *normalizedCounter,
        unsigned int maxSymbolValue,
        const U32 *baseValue,
        const U32 *nbAdditionalBits,
        U32 tableLog,
        _WORD *wksp,
        size_t wkspSize,
        int bmi2)
{
  unsigned int v9; // w8
  ZSTD_seqSymbol *v10; // x9
  int v11; // w11
  unsigned int v12; // w10
  __int64 v13; // x14
  int v14; // w16
  unsigned int v15; // w13
  int v16; // w2
  short v17; // w17
  ZSTD_seqSymbol *v18; // x17
  unsigned int v19; // w14
  __int64 v20; // x13
  __int64 v21; // x15
  unsigned __int64 v22; // x16
  __int64 v23; // x7
  unsigned __int64 v24; // x20
  signed __int64 j; // x19
  int64x2_t v26; // q0
  int64x2_t *v27; // x22
  __int64 v28; // x23
  char *v29; // x21
  int v30; // w13
  unsigned __int64 v31; // x11
  __int64 v32; // x15
  __int64 v33; // x12
  unsigned __int64 v34; // x10
  U32 v35; // w16
  ZSTD_seqSymbol *v36; // x17
  __int64 v37; // x12
  unsigned int v38; // w15
  int v39; // w14
  int v40; // w16
  int i; // w17
  unsigned __int64 v42; // x9
  U32 *p_baseValue; // x11
  __int64 v44; // x12
  __int64 v45; // x13
  unsigned int v46; // w14

  v9 = 1 << tableLog;
  v10 = dt + 1;
  v11 = maxSymbolValue + 1;
  v12 = (1 << tableLog) - 1;
  if ( maxSymbolValue == -1 )
  {
    *&dt->nextState = 1;
    dt->baseValue = tableLog;
    v30 = (v9 >> 3) + (v9 >> 1) + 3;
    goto LABEL_20;
  }
  v13 = 0;
  v14 = 1;
  v15 = (1 << tableLog) - 1;
  do
  {
    v16 = normalizedCounter[v13];
    if ( v16 == -1 )
    {
      v18 = &v10[v15--];
      v18->baseValue = v13;
      v17 = 1;
    }
    else
    {
      v17 = normalizedCounter[v13];
      if ( 0x10000 << (tableLog - 1) >> 16 <= v16 )
        v14 = 0;
    }
    wksp[v13++] = v17;
  }
  while ( v11 != v13 );
  v19 = v9 >> 3;
  *&dt->nextState = v14;
  dt->baseValue = tableLog;
  if ( v15 != v12 )
  {
    v37 = 0;
    v38 = 0;
    v39 = v19 + (v9 >> 1) + 3;
    do
    {
      v40 = normalizedCounter[v37];
      if ( v40 >= 1 )
      {
        for ( i = 0; i != v40; ++i )
        {
          v10[v38].baseValue = v37;
          do
            v38 = (v39 + v38) & v12;
          while ( v38 > v15 );
        }
      }
      ++v37;
    }
    while ( v37 != v11 );
    v34 = v9;
    goto LABEL_31;
  }
  v20 = 0;
  v21 = 0;
  v22 = 0;
  do
  {
    v23 = normalizedCounter[v20];
    *(wksp + v21 + 106) = v22;
    if ( v23 < 9 )
      goto LABEL_17;
    v24 = ((v23 - 9) >> 3) + 1;
    if ( v24 < 4 )
    {
      for ( j = 8; j < v23; j += 8LL )
      {
LABEL_16:
        v29 = wksp + v21 + j;
        *(v29 + 106) = v22;
      }
      goto LABEL_17;
    }
    v26 = vdupq_n_s64(v22);
    j = (32 * ((v24 & 0x3FFFFFFFFFFFFFFCLL) >> 2)) | 8;
    v27 = (wksp + v21 + 130);
    v28 = v24 & 0x3FFFFFFFFFFFFFFCLL;
    do
    {
      v27[-1] = v26;
      *v27 = v26;
      v28 -= 4;
      v27 += 2;
    }
    while ( v28 );
    if ( v24 != (v24 & 0x3FFFFFFFFFFFFFFCLL) )
      goto LABEL_16;
LABEL_17:
    ++v20;
    v21 += v23;
    v22 += 0x101010101010101LL;
  }
  while ( v20 != v11 );
  v30 = v19 + (v9 >> 1) + 3;
LABEL_20:
  v31 = 0;
  v32 = 0;
  v33 = v12;
  v34 = v9;
  do
  {
    v10[v32 & v33].baseValue = LOBYTE(wksp[v31 / 2 + 53]);
    v35 = HIBYTE(wksp[v31 / 2 + 53]);
    v31 += 2LL;
    v36 = &v10[(v32 + v30) & v33];
    v32 = (v32 + 2 * v30) & v33;
    v36->baseValue = v35;
  }
  while ( v31 < v9 );
LABEL_31:
  v42 = 0;
  p_baseValue = &dt[1].baseValue;
  do
  {
    v44 = *p_baseValue;
    ++v42;
    v45 = 2 * v44;
    v46 = wksp[v44];
    v44 *= 4;
    *(wksp + v45) = v46 + 1;
    LOBYTE(v45) = tableLog - (__clz(v46) ^ 0x1F);
    *(p_baseValue - 1) = v45;
    *(p_baseValue - 2) = (v46 << v45) - v9;
    *(p_baseValue - 2) = *(nbAdditionalBits + v44);
    *p_baseValue = *(baseValue + v44);
    p_baseValue += 2;
  }
  while ( v42 < v34 );
}
