//
// Group: transformPositionNEON
// Total functions: 1
//

//----- (0000000000252738) ----------------------------------------------------
__int64 __fastcall transformPositionNEON(
        __int64 result,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        int a10,
        __int64 a11,
        __int64 a12)
{
  float32x4_t v12; // q0
  _DWORD *v13; // x12
  __int64 v14; // x13
  float32x4_t v15; // q1
  unsigned int v16; // w17
  float32x4_t v17; // q2
  unsigned __int64 v18; // x16
  float32x4_t v19; // q3
  float32x4_t v20; // q4
  float32x4_t v21; // q5

  if ( result < 1 )
  {
    v12 = vdupq_n_s32(0x7F7FFFFFu);
    v15.n128_u64[0] = 0x80000000800000LL;
    v15.n128_u32[2] = 0x800000;
  }
  else
  {
    v12 = vdupq_n_s32(0x7F7FFFFFu);
    v13 = (a3 + a7 + 8);
    v14 = a6 + 8LL;
    v15.n128_u64[0] = 0x80000000800000LL;
    v15.n128_u64[1] = 0x80000000800000LL;
    v16 = *(a2 + a10);
    if ( *(a2 + a10) )
      goto LABEL_6;
LABEL_3:
    v17 = 0u;
    while ( 1 )
    {
      v12 = vminq_f32(v12, v17);
      v15 = vmaxq_f32(v15, v17);
      *(v13 - 1) = v17.n128_u64[0];
      *v13 = v17.n128_u32[2];
      a2 += a4;
      result = (result - 1);
      v13 = (v13 + a5);
      if ( !result )
        break;
      v16 = *(a2 + a10);
      if ( !*(a2 + a10) )
        goto LABEL_3;
LABEL_6:
      v18 = *(a2 + a9);
      v19 = vld1q_dup_f32((a2 + v14));
      v20 = vld1q_dup_f32((a2 + v14 - 4));
      v21 = vld1q_dup_f32((a2 + a6));
      v17 = vmulq_f32(
              vaddq_f32(
                vmlaq_f32(
                  vmlaq_f32(vmulq_f32(*(a8 + ((v18 >> 18) & 0x3FC0)), v21), v20, *(a8 + ((v18 >> 18) & 0x3FC0) + 16)),
                  v19,
                  *(a8 + ((v18 >> 18) & 0x3FC0) + 32)),
                *(a8 + ((v18 >> 18) & 0x3FC0) + 48)),
              vcvtq_n_f32_u32(vdupq_n_s32(v16), 0x10u));
      if ( *(a2 + a10 + 2) )
      {
        v17 = vmlaq_f32(
                v17,
                vcvtq_n_f32_u32(vdupq_n_s32(*(a2 + a10 + 2)), 0x10u),
                vaddq_f32(
                  vmlaq_f32(
                    vmlaq_f32(vmulq_f32(*(a8 + (BYTE2(v18) << 6)), v21), v20, *(a8 + (BYTE2(v18) << 6) + 16)),
                    v19,
                    *(a8 + (BYTE2(v18) << 6) + 32)),
                  *(a8 + (BYTE2(v18) << 6) + 48)));
        if ( *(a2 + a10 + 4) )
        {
          v17 = vmlaq_f32(
                  v17,
                  vcvtq_n_f32_u32(vdupq_n_s32(*(a2 + a10 + 4)), 0x10u),
                  vaddq_f32(
                    vmlaq_f32(
                      vmlaq_f32(vmulq_f32(*(a8 + (BYTE1(v18) << 6)), v21), v20, *(a8 + (BYTE1(v18) << 6) + 16)),
                      v19,
                      *(a8 + (BYTE1(v18) << 6) + 32)),
                    *(a8 + (BYTE1(v18) << 6) + 48)));
          if ( *(a2 + a10 + 6) )
            v17 = vmlaq_f32(
                    v17,
                    vcvtq_n_f32_u32(vdupq_n_s32(*(a2 + a10 + 6)), 0x10u),
                    vaddq_f32(
                      vmlaq_f32(
                        vmlaq_f32(vmulq_f32(*(a8 + (v18 << 6)), v21), v20, *(a8 + (v18 << 6) + 16)),
                        v19,
                        *(a8 + (v18 << 6) + 32)),
                      *(a8 + (v18 << 6) + 48)));
        }
      }
    }
  }
  *a11 = v12.n128_u64[0];
  *(a11 + 8) = v12.n128_u32[2];
  *a12 = v15.n128_u64[0];
  *(a12 + 8) = v15.n128_u32[2];
  return result;
}
