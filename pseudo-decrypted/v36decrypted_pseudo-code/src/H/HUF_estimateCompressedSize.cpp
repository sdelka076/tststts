//
// Group: HUF_estimateCompressedSize
// Total functions: 2
//

//----- (000000000017F870) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __HUF_estimateCompressedSize(
        const HUF_CElt *CTable,
        const unsigned int *count,
        unsigned int maxSymbolValue)
{
  return _HUF_estimateCompressedSize(CTable, count, maxSymbolValue);
}

//----- (0000000000B8C304) ----------------------------------------------------
size_t __fastcall _HUF_estimateCompressedSize(
        const HUF_CElt *CTable,
        const unsigned int *count,
        unsigned int maxSymbolValue)
{
  __int64 v3; // x8
  __int64 v4; // x9
  unsigned __int64 v5; // x10
  __int64 v7; // x9
  BYTE *p_nbBits; // x10
  int32x2_t *v9; // x11
  int64x2_t v10; // q0
  __int64 v11; // x12
  int64x2_t v12; // q2
  __int64 v13; // d3
  __int64 v14; // d4
  int8x8_t v15; // d5
  const unsigned int *v16; // x11
  BYTE *v17; // x12
  __int64 v18; // x8
  int v19; // w9
  int v20; // t1
  int v21; // t1

  if ( (maxSymbolValue & 0x80000000) != 0 )
    return 0;
  v3 = maxSymbolValue + 1;
  if ( v3 >= 5 )
  {
    v7 = (maxSymbolValue + 1) & 3;
    if ( ((maxSymbolValue + 1) & 3) == 0 )
      v7 = 4;
    v4 = v3 - v7;
    p_nbBits = &CTable[2].nbBits;
    v9 = (count + 2);
    v10 = 0u;
    v11 = v4;
    v12 = 0u;
    do
    {
      v13 = *(p_nbBits - 1);
      v14 = *p_nbBits;
      p_nbBits += 16;
      v11 -= 4;
      v15.n64_u32[0] = v13;
      v15.n64_u32[1] = BYTE4(v13);
      v10 = vaddw_u32(v10, vmul_s32(v9[-1], vand_s8(v15, 0xFF000000FFLL)));
      v12 = vaddw_u32(v12, vmul_s32(v9->n64_u64[0], vand_s8(__PAIR64__(BYTE4(v14), v14), 0xFF000000FFLL)));
      v9 += 2;
    }
    while ( v11 );
    v5 = vaddvq_s64(vaddq_s64(v12, v10));
  }
  else
  {
    v4 = 0;
    v5 = 0;
  }
  v16 = &count[v4];
  v17 = &CTable[v4].nbBits;
  v18 = v3 - v4;
  do
  {
    v20 = *v17;
    v17 += 4;
    v19 = v20;
    v21 = *v16++;
    --v18;
    v5 += (v21 * v19);
  }
  while ( v18 );
  return v5 >> 3;
}
