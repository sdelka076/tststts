//
// Group: HUF_readCTable
// Total functions: 2
//

//----- (000000000017EDA0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __HUF_readCTable(
        HUF_CElt *CTable,
        unsigned int *maxSymbolValuePtr,
        const void *src,
        size_t srcSize,
        unsigned int *hasZeroWeights)
{
  return _HUF_readCTable(CTable, maxSymbolValuePtr, src, srcSize, hasZeroWeights);
}

//----- (0000000000B8B984) ----------------------------------------------------
size_t __fastcall _HUF_readCTable(
        HUF_CElt *CTable,
        unsigned int *maxSymbolValuePtr,
        const void *src,
        size_t srcSize,
        unsigned int *hasZeroWeights)
{
  size_t result; // x0
  __int64 v9; // x9
  __int64 v10; // x8
  U32 v11; // w10
  unsigned int v12; // w11
  __int64 v13; // x13
  char v14; // w15
  U32 v15; // w14
  char v16; // w10
  __int64 v17; // x11
  unsigned __int8 *v18; // x12
  BYTE *p_nbBits; // x13
  __int64 v20; // x14
  int v21; // w15
  int v22; // w16
  int v23; // t1
  BYTE v24; // w1
  BYTE v25; // w15
  BYTE v26; // w16
  unsigned __int8 *v27; // x12
  BYTE *v28; // x13
  __int64 v29; // x11
  int v30; // t1
  BYTE v31; // w15
  BYTE v32; // w14
  BYTE *v33; // x10
  __int64 v34; // x12
  unsigned int v35; // t1
  __int16 v36; // w12
  __int16 v37; // w14
  BYTE *v38; // x9
  __int64 v39; // x11
  __int64 v40; // x12
  __int16 v41; // w13
  U32 tableLogPtr[2]; // [xsp+0h] [xbp-1C0h] BYREF
  _QWORD v43[3]; // [xsp+8h] [xbp-1B8h] BYREF
  int v44; // [xsp+20h] [xbp-1A0h]
  _QWORD v45[3]; // [xsp+28h] [xbp-198h] BYREF
  int v46; // [xsp+40h] [xbp-180h]
  U32 rankStats[16]; // [xsp+48h] [xbp-178h] BYREF
  BYTE huffWeight; // [xsp+88h] [xbp-138h] BYREF
  _BYTE v49[263]; // [xsp+89h] [xbp-137h] BYREF

  *&v49[255] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *tableLogPtr = 0;
  result = __HUF_readStats(&huffWeight, 0x100u, rankStats, tableLogPtr, &tableLogPtr[1], src, srcSize);
  if ( result > 0xFFFFFFFFFFFFFF88LL )
    return result;
  *hasZeroWeights = rankStats[0] != 0;
  v9 = tableLogPtr[1];
  if ( tableLogPtr[1] > 0xC )
    return -44;
  v10 = tableLogPtr[0];
  if ( tableLogPtr[0] > *maxSymbolValuePtr + 1 )
    return -48;
  if ( tableLogPtr[1] )
  {
    v11 = 0;
    v12 = 1;
    do
    {
      v13 = v12;
      v14 = v12++ - 1;
      v15 = (rankStats[v13] << v14) + v11;
      rankStats[v13] = v11;
      v11 = v15;
    }
    while ( v12 <= v9 );
  }
  if ( v10 )
  {
    v16 = v9 + 1;
    if ( v10 == 1 )
    {
      v17 = 0;
    }
    else
    {
      v17 = v10 & 0xFFFFFFFE;
      v18 = v49;
      p_nbBits = &CTable[1].nbBits;
      v20 = v17;
      do
      {
        v21 = *(v18 - 1);
        v23 = *v18;
        v18 += 2;
        v22 = v23;
        v24 = v16 - v23;
        if ( v21 )
          v25 = v16 - v21;
        else
          v25 = 0;
        if ( v22 )
          v26 = v24;
        else
          v26 = 0;
        *(p_nbBits - 4) = v25;
        v20 -= 2;
        *p_nbBits = v26;
        p_nbBits += 8;
      }
      while ( v20 );
      if ( v17 == v10 )
        goto LABEL_26;
    }
    v27 = &v49[v17 - 1];
    v28 = &CTable[v17].nbBits;
    v29 = v10 - v17;
    do
    {
      v30 = *v27++;
      v31 = v16 - v30;
      if ( v30 )
        v32 = v31;
      else
        v32 = 0;
      --v29;
      *v28 = v32;
      v28 += 4;
    }
    while ( v29 );
  }
LABEL_26:
  memset(v45, 0, sizeof(v45));
  v46 = 0;
  memset(v43, 0, sizeof(v43));
  v44 = 0;
  if ( v10 )
  {
    v33 = &CTable->nbBits;
    v34 = v10;
    do
    {
      v35 = *v33;
      v33 += 4;
      --v34;
      ++*(v45 + v35);
    }
    while ( v34 );
  }
  *(v43 + (v9 + 1)) = 0;
  if ( v9 )
  {
    v36 = 0;
    do
    {
      v37 = *(v45 + v9);
      *(v43 + v9--) = v36;
      v36 = (v37 + v36) >> 1;
    }
    while ( v9 );
  }
  if ( v10 )
  {
    v38 = &CTable->nbBits;
    v39 = v10;
    do
    {
      --v39;
      v40 = 2LL * *v38;
      v41 = *(v43 + v40);
      *(v43 + v40) = v41 + 1;
      *(v38 - 1) = v41;
      v38 += 4;
    }
    while ( v39 );
  }
  *maxSymbolValuePtr = v10 - 1;
  return result;
}
