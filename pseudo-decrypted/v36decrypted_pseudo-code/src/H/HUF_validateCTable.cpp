//
// Group: HUF_validateCTable
// Total functions: 2
//

//----- (0000000000181C70) ----------------------------------------------------
// attributes: thunk
int __fastcall __HUF_validateCTable(const HUF_CElt *CTable, const unsigned int *count, unsigned int maxSymbolValue)
{
  return _HUF_validateCTable(CTable, count, maxSymbolValue);
}

//----- (0000000000B8C3E4) ----------------------------------------------------
int __fastcall _HUF_validateCTable(const HUF_CElt *CTable, const unsigned int *count, unsigned int maxSymbolValue)
{
  __int64 v3; // x8
  __int64 v4; // x9
  unsigned __int32 v5; // w10
  __int64 v7; // x9
  BYTE *p_nbBits; // x10
  int32x4_t *v9; // x11
  int8x16_t v10; // q0
  int8x16_t v11; // q1
  __int64 v12; // x12
  int8x16_t v13; // q2
  __int128 v14; // q3
  __int128 v15; // q4
  int16x4_t v16; // d5
  int16x4_t v17; // d7
  int8x16_t v18; // q0
  int8x16_t v19; // q0
  const unsigned int *v20; // x11
  BYTE *v21; // x12
  __int64 v22; // x8
  int v23; // w9
  int v24; // t1
  int v25; // t1

  if ( (maxSymbolValue & 0x80000000) != 0 )
    return 1;
  v3 = maxSymbolValue + 1;
  if ( v3 >= 9 )
  {
    v7 = (maxSymbolValue + 1) & 7;
    if ( ((maxSymbolValue + 1) & 7) == 0 )
      v7 = 8;
    v4 = v3 - v7;
    p_nbBits = &CTable[4].nbBits;
    v9 = (count + 4);
    v10 = 0u;
    v11.n128_u64[0] = 0x100000001LL;
    v11.n128_u64[1] = 0x100000001LL;
    v12 = v4;
    v13 = 0u;
    do
    {
      v14 = *(p_nbBits - 1);
      v15 = *p_nbBits;
      p_nbBits += 32;
      v12 -= 8;
      v16.n64_u16[0] = v14;
      v16.n64_u16[1] = BYTE4(v14);
      v16.n64_u16[2] = BYTE8(v14);
      v16.n64_u16[3] = BYTE12(v14);
      v17.n64_u16[0] = v15;
      v17.n64_u16[1] = BYTE4(v15);
      v17.n64_u16[2] = BYTE8(v15);
      v17.n64_u16[3] = BYTE12(v15);
      v10 = vorrq_s8(v10, vandq_s8(vmovl_u16(vand_s8(vmovn_s32(vmvnq_s8(vceqzq_s32(v9[-1]))), vceqz_s16(v16))), v11));
      v13 = vorrq_s8(v13, vandq_s8(vmovl_u16(vand_s8(vmovn_s32(vmvnq_s8(vceqzq_s32(*v9))), vceqz_s16(v17))), v11));
      v9 += 2;
    }
    while ( v12 );
    v18 = vorrq_s8(v13, v10);
    v19 = vorrq_s8(v18, vextq_s8(v18, v18, 8u));
    v5 = vorrq_s8(v19, vdupq_lane_s32(v19.n128_u64[0], 1)).n128_u32[0];
  }
  else
  {
    v4 = 0;
    v5 = 0;
  }
  v20 = &count[v4];
  v21 = &CTable[v4].nbBits;
  v22 = v3 - v4;
  do
  {
    v24 = *v20++;
    v23 = v24;
    v25 = *v21;
    v21 += 4;
    --v22;
    v5 |= v23 != 0 && v25 == 0;
  }
  while ( v22 );
  return v5 == 0;
}
