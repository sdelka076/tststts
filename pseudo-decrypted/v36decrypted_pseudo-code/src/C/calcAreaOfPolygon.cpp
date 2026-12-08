//
// Group: calcAreaOfPolygon
// Total functions: 1
//

//----- (00000000005C4A8C) ----------------------------------------------------
float __fastcall calcAreaOfPolygon(_DWORD *a1, unsigned int a2, long double a3, double a4)
{
  float result; // s0
  unsigned __int64 v5; // x11
  float *v6; // x9
  float v7; // s2
  unsigned __int64 v8; // x10
  unsigned __int64 v9; // x12
  float32x4_t v10; // q2
  float32x4_t v11; // q3
  const float *v12; // x13
  float32x4_t v13; // q4
  float32x4_t v14; // q5
  int8x16_t v15; // q2
  float32x4_t v16; // q2
  float *v17; // x11
  float v18; // s4
  float v19; // s6
  float32x4x2_t v20; // 0:q6.16,16:q7.16
  float32x4x2_t v21; // 0:q16.16,16:q17.16
  float32x4x2_t v22; // 0:q18.16,16:q19.16
  float32x4x2_t v23; // 0:q20.16,16:q21.16

  result = 0.0;
  if ( a2 >= 3 )
  {
    LODWORD(a3) = *a1;
    LODWORD(a4) = a1[1];
    v5 = a2 - 1LL;
    LODWORD(v6) = 0;
    v7 = 0.0;
    v8 = 1;
    if ( v5 < 8 )
      goto LABEL_7;
    v9 = (a2 - 2) >> 32;
    if ( v9 )
      goto LABEL_7;
    v6 = (v5 & 0xFFFFFFFFFFFFFFF8LL);
    v10 = vdupq_lane_s32(*&a3, 0);
    v11 = vdupq_lane_s32(*&a4, 0);
    v12 = (a1 + 10);
    v13 = 0u;
    v8 = v5 & 0xFFFFFFFFFFFFFFF8LL | 1;
    v14 = 0u;
    do
    {
      v21 = vld2q_f32(v12 - 8);
      v20 = vld2q_f32(v12);
      v22 = vld2q_f32((a1 + ((8 * v9) & 0x7FFFFFFC0LL)));
      v23 = vld2q_f32((a1 + (((v9 >> 3) << 6) | 0x20)));
      v9 += 8LL;
      v13 = vmlaq_f32(
              vmlaq_f32(v13, vsubq_f32(v22.val[0], v10), vsubq_f32(v21.val[1], v11)),
              vsubq_f32(v22.val[1], v11),
              vsubq_f32(v10, v21.val[0]));
      v14 = vmlaq_f32(
              vmlaq_f32(v14, vsubq_f32(v23.val[0], v10), vsubq_f32(v20.val[1], v11)),
              vsubq_f32(v23.val[1], v11),
              vsubq_f32(v10, v20.val[0]));
      v12 += 16;
    }
    while ( v6 != v9 );
    v15 = vaddq_f32(v14, v13);
    v16 = vaddq_f32(v15, vextq_s8(v15, *&a3, 8u));
    LODWORD(v7) = vaddq_f32(v16, vdupq_lane_s32(v16.n128_u64[0], 1)).n128_u32[0];
    if ( v5 != v6 )
    {
LABEL_7:
      v17 = &a1[2 * v8 + 1];
      do
      {
        v6 = &a1[2 * v6];
        v18 = *v6;
        v19 = v6[1];
        LODWORD(v6) = v8++;
        v7 = (v7 + ((*v17 - *&a4) * (v18 - *&a3))) + ((*&a3 - *(v17 - 1)) * (v19 - *&a4));
        v17 += 2;
      }
      while ( a2 != v8 );
    }
    return v7 * 0.5;
  }
  return result;
}
