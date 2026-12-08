//
// Group: resample_row_hv_2
// Total functions: 1
//

//----- (000000000048E09C) ----------------------------------------------------
_BYTE *__fastcall resample_row_hv_2(_BYTE *result, unsigned __int8 *a2, unsigned __int8 *a3, unsigned int a4)
{
  unsigned int v4; // w12
  unsigned int v5; // w8
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x10
  unsigned __int64 v8; // x17
  int8x16_t v9; // q3
  char *v10; // x12
  uint8x16_t *v11; // x13
  uint8x16_t *v12; // x14
  int32x4_t v13; // q1
  int32x4_t v14; // q2
  unsigned __int64 v15; // x15
  uint8x16_t v16; // t1
  uint8x16_t v17; // q4
  uint8x16_t v18; // t1
  int8x16_t v19; // q6
  int8x16_t v20; // q4
  uint16x8_t v21; // q7
  uint16x4_t v22; // d16
  uint16x4_t v23; // d17
  uint16x8_t v24; // q5
  int8x16_t v25; // q4
  int8x16_t v26; // q6
  int32x4_t v27; // q18
  int8x16_t v28; // q5
  int32x4_t v29; // q17
  int32x4_t v30; // q20
  int32x4_t v31; // q19
  unsigned int v32; // w13
  unsigned __int64 v33; // x8
  _BYTE *v34; // x9
  unsigned __int8 *v35; // x11
  unsigned __int8 *v36; // x10
  int v37; // w13
  int v38; // t1
  int v39; // t1
  int8x16x2_t v40; // 0:q16.16,16:q17.16

  v4 = 3 * *a2 + *a3;
  v5 = (v4 + 2) >> 2;
  if ( a4 == 1 )
  {
    result[1] = v5;
    *result = v5;
    return result;
  }
  *result = v5;
  if ( a4 >= 2 )
  {
    v6 = a4 - 1LL;
    if ( v6 >= 0x10 )
    {
      v8 = &result[2 * a4 - 1];
      v7 = 1;
      if ( (result + 1 >= &a2[a4] || (a2 + 1) >= v8) && (result + 1 >= &a3[a4] || (a3 + 1) >= v8) )
      {
        v9 = vdupq_n_s32(v4);
        v10 = result + 1;
        v11 = (a3 + 1);
        v12 = (a2 + 1);
        v13.n128_u64[0] = 0x300000003LL;
        v13.n128_u64[1] = 0x300000003LL;
        v7 = v6 & 0xFFFFFFFFFFFFFFF0LL | 1;
        v14.n128_u64[0] = 0x800000008LL;
        v14.n128_u64[1] = 0x800000008LL;
        v15 = v6 & 0xFFFFFFFFFFFFFFF0LL;
        do
        {
          v16 = *v12++;
          v17 = v16;
          v18 = *v11++;
          v15 -= 16LL;
          v19 = vmovl_high_u8(v17);
          v20 = vmovl_u8(v17.n128_u64[0]);
          v21 = vmovl_u8(v18.n128_u64[0]);
          v22.n64_u64[0] = vextq_s8(v19, v19, 8u).n128_u64[0];
          v23.n64_u64[0] = vextq_s8(v20, v20, 8u).n128_u64[0];
          v24 = vmovl_high_u8(v18);
          v25 = vaddw_u16(vmull_u16(v20.n128_u64[0], 0x3000300030003LL), v21.n128_u64[0]);
          v26 = vaddw_u16(vmull_u16(v19.n128_u64[0], 0x3000300030003LL), v24.n128_u64[0]);
          v27 = vextq_s8(v9, v25, 0xCu);
          v9 = vaddw_high_u16(vmull_u16(v22, 0x3000300030003LL), v24);
          v28 = vaddw_high_u16(vmull_u16(v23, 0x3000300030003LL), v21);
          v29 = vextq_s8(v25, v28, 0xCu);
          v30 = vextq_s8(v28, v26, 0xCu);
          v31 = vextq_s8(v26, v9, 0xCu);
          v40.val[0] = vmovn_hight_s16(
                         vmovn_s16(
                           vshrn_high_n_s32(
                             vshrn_n_s32(vaddq_s32(vmlaq_s32(v25, v27, v13), v14), 4u),
                             vaddq_s32(vmlaq_s32(v28, v29, v13), v14),
                             4u)),
                         vshrn_high_n_s32(
                           vshrn_n_s32(vaddq_s32(vmlaq_s32(v26, v30, v13), v14), 4u),
                           vaddq_s32(vmlaq_s32(v9, v31, v13), v14),
                           4u));
          v40.val[1] = vmovn_hight_s16(
                         vmovn_s16(
                           vshrn_high_n_s32(
                             vshrn_n_s32(vaddq_s32(vmlaq_s32(v27, v25, v13), v14), 4u),
                             vaddq_s32(vmlaq_s32(v29, v28, v13), v14),
                             4u)),
                         vshrn_high_n_s32(
                           vshrn_n_s32(vaddq_s32(vmlaq_s32(v30, v26, v13), v14), 4u),
                           vaddq_s32(vmlaq_s32(v31, v9, v13), v14),
                           4u));
          vst2q_s8(v10, v40);
          v10 += 32;
        }
        while ( v15 );
        v4 = v9.n128_u32[3];
        v32 = v9.n128_u32[3];
        if ( v6 == (v6 & 0xFFFFFFFFFFFFFFF0LL) )
          goto LABEL_13;
      }
    }
    else
    {
      v7 = 1;
    }
    v33 = a4 - v7;
    v34 = &result[2 * v7];
    v35 = &a3[v7];
    v36 = &a2[v7];
    do
    {
      v38 = *v36++;
      v37 = v38;
      v39 = *v35++;
      --v33;
      v32 = 3 * v37 + v39;
      *(v34 - 1) = (3 * v4 + v32 + 8) >> 4;
      *v34 = (v4 + 3 * v32 + 8) >> 4;
      v34 += 2;
      v4 = v32;
    }
    while ( v33 );
LABEL_13:
    v5 = (v32 + 2) >> 2;
  }
  result[2 * a4 - 1] = v5;
  return result;
}
