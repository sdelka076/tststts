//
// Group: resample_row_h_2
// Total functions: 1
//

//----- (00000000008B460C) ----------------------------------------------------
_BYTE *__fastcall resample_row_h_2(_BYTE *result, unsigned __int8 *a2, __int64 a3, int a4)
{
  char v4; // w9
  int v5; // w8
  unsigned __int64 v6; // x10
  char *v7; // x12
  unsigned __int64 v8; // x11
  unsigned __int64 v9; // x9
  unsigned __int8 *v10; // x10
  _BYTE *v11; // x11
  int v12; // w12
  int v13; // t1
  unsigned int v14; // w9
  uint8x16_t *v15; // x14
  unsigned __int64 v16; // x15
  int8x16_t v17; // q1
  uint8x16_t v18; // q4
  uint8x16_t v19; // t1
  uint16x8_t v20; // q2
  uint16x8_t v21; // q3
  uint16x8_t v22; // q2
  uint16x8_t v23; // q3
  int8x16x2_t v24; // 0:q5.16,16:q6.16

  v4 = *a2;
  v5 = a4 - 1;
  if ( a4 == 1 )
  {
    result[1] = v4;
    *result = v4;
    return result;
  }
  *result = v4;
  result[1] = (a2[1] + 3 * *a2 + 2) >> 2;
  if ( v5 < 2 )
  {
    v14 = 2;
    goto LABEL_12;
  }
  v6 = v5 - 1LL;
  if ( v6 >= 0x10 && ((v7 = result + 2, result + 2 >= &a2[v5 + 1]) || &result[2 * v5] <= a2) )
  {
    v15 = (a2 + 2);
    v8 = v6 & 0xFFFFFFFFFFFFFFF0LL | 1;
    v16 = v6 & 0xFFFFFFFFFFFFFFF0LL;
    do
    {
      v17 = *(v15 - 1);
      v18 = *(v15 - 2);
      v19 = *v15++;
      v20.n128_u64[0] = 0x2000200020002LL;
      v20.n128_u64[1] = 0x2000200020002LL;
      v21.n128_u64[0] = 0x2000200020002LL;
      v21.n128_u64[1] = 0x2000200020002LL;
      v22 = vmlal_u8(v20, v17.n128_u64[0], 0x303030303030303LL);
      v23 = vmlal_u8(v21, vextq_s8(v17, v17, 8u).n128_u64[0], 0x303030303030303LL);
      v24.val[0] = vshrn_high_n_s16(vshrn_n_s16(vaddw_u8(v22, v18.n128_u64[0]), 2u), vaddw_high_u8(v23, v18), 2u);
      v24.val[1] = vshrn_high_n_s16(vshrn_n_s16(vaddw_u8(v22, v19.n128_u64[0]), 2u), vaddw_high_u8(v23, v19), 2u);
      v16 -= 16LL;
      vst2q_s8(v7, v24);
      v7 += 32;
    }
    while ( v16 );
    if ( v6 == (v6 & 0xFFFFFFFFFFFFFFF0LL) )
      goto LABEL_10;
  }
  else
  {
    v8 = 1;
  }
  v9 = v5 - v8;
  v10 = &a2[v8];
  v11 = &result[2 * v8 + 1];
  do
  {
    --v9;
    v12 = 3 * *v10 + 2;
    *(v11 - 1) = (v12 + *(v10 - 1)) >> 2;
    v13 = *++v10;
    *v11 = (v12 + v13) >> 2;
    v11 += 2;
  }
  while ( v9 );
LABEL_10:
  v14 = 2 * v5;
LABEL_12:
  result[v14] = (a2[v5] + 3 * a2[a4 - 2] + 2) >> 2;
  result[v14 | 1LL] = a2[v5];
  return result;
}
