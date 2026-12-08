//
// Group: transformPositionNormalNEON
// Total functions: 1
//

//----- (00000000001986C4) ----------------------------------------------------
__int64 __fastcall transformPositionNormalNEON(
        __int64 result,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        __int64 a11,
        int a12,
        int a13,
        __int64 a14,
        __int64 a15)
{
  __int64 v15; // x12
  __int64 v16; // x13
  __int64 v17; // x16
  float32x4_t v18; // q0
  __int64 v19; // x17
  float32x4_t v20; // q1
  int8x16_t v21; // q7
  int8x16_t v22; // q16
  unsigned __int64 v23; // x7
  float32x4_t v24; // q2
  float32x4_t v25; // q6
  float32x4_t v26; // q3
  float32x4_t v27; // q4
  __int64 v28; // x6
  __int64 v29; // x5
  float32x4_t v30; // q5
  __int64 v31; // x21
  float32x4_t v32; // q17
  float32x4_t v33; // q7
  unsigned __int64 v34; // x20
  float32x4_t v35; // q18
  unsigned __int64 v36; // x20
  float32x4_t v37; // q18
  unsigned __int64 v38; // x7
  float32x4_t v39; // q18

  if ( result < 1 )
  {
    v18 = vdupq_n_s32(0x7F7FFFFFu);
    v20.n128_u64[0] = 0x80000000800000LL;
    v20.n128_u32[2] = 0x800000;
  }
  else
  {
    v15 = a8;
    v16 = a7;
    v17 = a3 + 8;
    v18 = vdupq_n_s32(0x7F7FFFFFu);
    v19 = a6 + 8LL;
    v20.n128_u64[0] = 0x80000000800000LL;
    v20.n128_u64[1] = 0x80000000800000LL;
    do
    {
      v23 = *(a2 + a12);
      v24 = vld1q_dup_f32((a2 + v19));
      v25 = vld1q_dup_f32((a2 + v19 - 8));
      v26 = vld1q_dup_f32((a2 + v19 - 4));
      v27 = vld1q_dup_f32((a2 + v15));
      v28 = v17 + v16;
      v29 = v17 + a9;
      if ( *(a2 + a13) )
      {
        v30 = vld1q_dup_f32((a2 + v15 + 4));
        v31 = (v23 >> 18) & 0x3FC0;
        v32 = vld1q_dup_f32((a2 + v15 + 8));
        v33 = vcvtq_n_f32_u32(vdupq_n_s32(*(a2 + a13)), 0x10u);
        v22 = vmulq_f32(
                v33,
                vaddq_f32(
                  vmlaq_f32(vmlaq_f32(vmulq_f32(*(a10 + v31), v25), v26, *(a10 + v31 + 16)), v24, *(a10 + v31 + 32)),
                  *(a10 + v31 + 48)));
        v21 = vmulq_f32(
                vmlaq_f32(vmlaq_f32(vmulq_f32(*(a11 + v31), v27), v30, *(a11 + v31 + 16)), v32, *(a11 + v31 + 32)),
                v33);
        if ( *(a2 + a13 + 2) )
        {
          v34 = BYTE2(v23) << 6;
          v35 = vcvtq_n_f32_u32(vdupq_n_s32(*(a2 + a13 + 2)), 0x10u);
          v22 = vmlaq_f32(
                  v22,
                  vaddq_f32(
                    vmlaq_f32(vmlaq_f32(vmulq_f32(*(a10 + v34), v25), v26, *(a10 + v34 + 16)), v24, *(a10 + v34 + 32)),
                    *(a10 + v34 + 48)),
                  v35);
          v21 = vmlaq_f32(
                  v21,
                  v35,
                  vmlaq_f32(vmlaq_f32(vmulq_f32(*(a11 + v34), v27), v30, *(a11 + v34 + 16)), v32, *(a11 + v34 + 32)));
          if ( *(a2 + a13 + 4) )
          {
            v36 = BYTE1(v23) << 6;
            v37 = vcvtq_n_f32_u32(vdupq_n_s32(*(a2 + a13 + 4)), 0x10u);
            v22 = vmlaq_f32(
                    v22,
                    vaddq_f32(
                      vmlaq_f32(vmlaq_f32(vmulq_f32(*(a10 + v36), v25), v26, *(a10 + v36 + 16)), v24, *(a10 + v36 + 32)),
                      *(a10 + v36 + 48)),
                    v37);
            v21 = vmlaq_f32(
                    v21,
                    v37,
                    vmlaq_f32(vmlaq_f32(vmulq_f32(*(a11 + v36), v27), v30, *(a11 + v36 + 16)), v32, *(a11 + v36 + 32)));
            if ( *(a2 + a13 + 6) )
            {
              v38 = *(a2 + a12) << 6;
              v39 = vcvtq_n_f32_u32(vdupq_n_s32(*(a2 + a13 + 6)), 0x10u);
              v22 = vmlaq_f32(
                      v22,
                      vaddq_f32(
                        vmlaq_f32(
                          vmlaq_f32(vmulq_f32(*(a10 + v38), v25), v26, *(a10 + v38 + 16)),
                          v24,
                          *(a10 + v38 + 32)),
                        *(a10 + v38 + 48)),
                      v39);
              v21 = vmlaq_f32(
                      v21,
                      v39,
                      vmlaq_f32(vmlaq_f32(vmulq_f32(*(a11 + v38), v27), v30, *(a11 + v38 + 16)), v32, *(a11 + v38 + 32)));
            }
          }
        }
      }
      else
      {
        v21 = 0u;
        v22 = 0u;
      }
      v18 = vminq_f32(v18, v22);
      v20 = vmaxq_f32(v20, v22);
      a2 += a4;
      result = (result - 1);
      v17 += a5;
      *(v28 - 8) = v22.n128_u32[0];
      *(v28 - 4) = vextq_s8(v22, v22, 4u).n128_u64[0];
      *(v29 - 8) = v21.n128_u32[0];
      *(v29 - 4) = vextq_s8(v21, v21, 4u).n128_u64[0];
    }
    while ( result );
  }
  *a14 = v18.n128_u64[0];
  *(a14 + 8) = v18.n128_u32[2];
  *a15 = v20.n128_u64[0];
  *(a15 + 8) = v20.n128_u32[2];
  return result;
}
