//
// Group: resample_row_v_2
// Total functions: 1
//

//----- (00000000007C40C0) ----------------------------------------------------
int8x16_t *__fastcall resample_row_v_2(int8x16_t *result, uint8x8_t *a2, uint8x16_t *a3, unsigned int a4)
{
  __int64 v4; // x9
  unsigned __int64 v5; // x11
  bool v6; // w12
  bool v7; // w11
  int8x16_t *v8; // x10
  uint8x16_t *v9; // x11
  uint8x8_t *v10; // x12
  int16x8_t v11; // q1
  __int64 v12; // x13
  uint8x16_t v13; // q4
  uint8x16_t v14; // q5
  int8x16_t v15; // q5
  __int64 v16; // x8
  _BYTE *v17; // x10
  uint8x16_t *v18; // x11
  uint8x8_t *v19; // x9
  int v20; // w12
  int v21; // t1
  int v22; // t1

  if ( a4 >= 1 )
  {
    v4 = 0;
    if ( a4 < 0x20 )
      goto LABEL_8;
    v5 = result->n128_u64 + a4;
    v6 = a2 + a4 > result && v5 > a2;
    v7 = v5 > a3;
    if ( v6 )
      goto LABEL_8;
    if ( (a3 + a4) > result && v7 )
      goto LABEL_8;
    v4 = a4 & 0xFFFFFFE0;
    v8 = result + 1;
    v9 = a3 + 1;
    v10 = a2 + 2;
    v11.n128_u64[0] = 0x2000200020002LL;
    v11.n128_u64[1] = 0x2000200020002LL;
    v12 = v4;
    do
    {
      v13 = v9[-1];
      v14 = *v9;
      v12 -= 32;
      v9 += 2;
      v15 = vshrn_high_n_s16(
              vshrn_n_s16(vaddq_s16(vmlal_u8(vmovl_u8(v14.n128_u64[0]), v10->n64_u64[0], 0x303030303030303LL), v11), 2u),
              vaddq_s16(
                vaddw_high_u8(
                  vmull_u8(vextq_s8(*v10->n64_u64, *v10->n64_u64, 8u).n128_u64[0], 0x303030303030303LL),
                  v14),
                v11),
              2u);
      v8[-1] = vshrn_high_n_s16(
                 vshrn_n_s16(vaddq_s16(vmlal_u8(vmovl_u8(v13.n128_u64[0]), v10[-2], 0x303030303030303LL), v11), 2u),
                 vaddq_s16(
                   vaddw_high_u8(
                     vmull_u8(vextq_s8(*v10[-2].n64_u64, *v10[-2].n64_u64, 8u).n128_u64[0], 0x303030303030303LL),
                     v13),
                   v11),
                 2u);
      *v8 = v15;
      v8 += 2;
      v10 += 4;
    }
    while ( v12 );
    if ( v4 != a4 )
    {
LABEL_8:
      v16 = a4 - v4;
      v17 = result + v4;
      v18 = (a3 + v4);
      v19 = (a2 + v4);
      do
      {
        v21 = v19->n64_u8[0];
        v19 = (v19 + 1);
        v20 = v21;
        v22 = v18->n128_u8[0];
        v18 = (v18 + 1);
        --v16;
        *v17++ = (v22 + 3 * v20 + 2) >> 2;
      }
      while ( v16 );
    }
  }
  return result;
}
