//
// Group: transformPositionNormalTangentNEON
// Total functions: 1
//

//----- (0000000000933FFC) ----------------------------------------------------
__int64 __fastcall transformPositionNormalTangentNEON(
        __int64 result,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        __int64 a12,
        __int64 a13,
        int a14,
        int a15,
        __int64 a16,
        __int64 a17)
{
  __int64 v17; // x12
  float32x4_t v18; // q0
  __int64 v19; // x16
  float32x4_t v20; // q1
  int8x16_t v21; // q7
  int8x16_t v22; // q19
  int8x16_t v23; // q20
  int v24; // w20
  unsigned __int64 v25; // x22
  float32x4_t v26; // q2
  float32x4_t v27; // q18
  float32x4_t v28; // q3
  float32x4_t v29; // q16
  __int64 v30; // x20
  float32x4_t v31; // q4
  float32x4_t v32; // q5
  float32x4_t v33; // q6
  __int64 v34; // x21
  __int64 v35; // x19
  __int64 v36; // x7
  float32x4_t v37; // q17
  __int64 v38; // x25
  float32x4_t v39; // q21
  float32x4_t *v40; // x24
  float32x4_t v41; // q19
  float32x4_t v42; // q20
  float32x4_t *v43; // x25
  float32x4_t v44; // q25
  float32x4_t v45; // q26
  float32x4_t v46; // q7
  float32x4_t v47; // q22
  unsigned __int64 v48; // x24
  float32x4_t *v49; // x25
  float32x4_t *v50; // x24
  float32x4_t v51; // q28
  float32x4_t v52; // q29
  float32x4_t v53; // q22
  unsigned __int64 v54; // x24
  float32x4_t *v55; // x25
  float32x4_t *v56; // x24
  float32x4_t v57; // q28
  float32x4_t v58; // q29
  float32x4_t v59; // q22
  unsigned __int64 v60; // x22
  float32x4_t *v61; // x23
  float32x4_t *v62; // x22
  float32x4_t v63; // q28
  float32x4_t v64; // q29
  float32x4_t v65; // q22

  if ( result < 1 )
  {
    v18 = vdupq_n_s32(0x7F7FFFFFu);
    v20.n128_u64[0] = 0x80000000800000LL;
    v20.n128_u32[2] = 0x800000;
  }
  else
  {
    v17 = a8;
    v18 = vdupq_n_s32(0x7F7FFFFFu);
    v19 = a6 + 8LL;
    v20.n128_u64[0] = 0x80000000800000LL;
    v20.n128_u64[1] = 0x80000000800000LL;
    do
    {
      v25 = *(a2 + a14);
      v26 = vld1q_dup_f32((a2 + v19));
      v27 = vld1q_dup_f32((a2 + a6));
      v28 = vld1q_dup_f32((a2 + v19 - 4));
      v29 = vld1q_dup_f32((a2 + v17));
      v30 = a2 + a10;
      v31 = vld1q_dup_f32((a2 + v17 + 8));
      v32 = vld1q_dup_f32((a2 + v17 + 4));
      v33 = vld1q_dup_f32(v30);
      v34 = a3 + a7 + 8LL;
      v35 = a3 + a9 + 8LL;
      v36 = a3 + a11;
      if ( *(a2 + a15) )
      {
        v37 = vld1q_dup_f32((a2 + a10 + 4));
        v38 = (v25 >> 18) & 0x3FC0;
        v39 = vld1q_dup_f32((v30 + 8));
        v40 = (a12 + v38);
        v41 = *(a12 + v38);
        v42 = *(a12 + v38 + 16);
        v43 = (a13 + v38);
        v44 = v43[1];
        v45 = v43[2];
        v46 = vcvtq_n_f32_u32(vdupq_n_s32(*(a2 + a15)), 0x10u);
        v47 = vaddq_f32(vmlaq_f32(vmlaq_f32(vmulq_f32(v41, v27), v28, v42), v26, v40[2]), v40[3]);
        v22 = vmulq_f32(vmlaq_f32(vmlaq_f32(vmulq_f32(*v43, v29), v32, v44), v31, v45), v46);
        v23 = vmulq_f32(v46, v47);
        v21 = vmulq_f32(vmlaq_f32(vmlaq_f32(vmulq_f32(*v43, v33), v37, v44), v39, v45), v46);
        if ( *(a2 + a15 + 2) )
        {
          v48 = BYTE2(v25) << 6;
          v49 = (a12 + v48);
          v50 = (a13 + v48);
          v51 = v50[1];
          v52 = v50[2];
          v53 = vcvtq_n_f32_u32(vdupq_n_s32(*(a2 + a15 + 2)), 0x10u);
          v22 = vmlaq_f32(v22, v53, vmlaq_f32(vmlaq_f32(vmulq_f32(*v50, v29), v32, v51), v31, v52));
          v23 = vmlaq_f32(
                  v23,
                  vaddq_f32(vmlaq_f32(vmlaq_f32(vmulq_f32(*v49, v27), v28, v49[1]), v26, v49[2]), v49[3]),
                  v53);
          v21 = vmlaq_f32(v21, v53, vmlaq_f32(vmlaq_f32(vmulq_f32(*v50, v33), v37, v51), v39, v52));
          if ( *(a2 + a15 + 4) )
          {
            v54 = BYTE1(v25) << 6;
            v55 = (a12 + v54);
            v56 = (a13 + v54);
            v57 = v56[1];
            v58 = v56[2];
            v59 = vcvtq_n_f32_u32(vdupq_n_s32(*(a2 + a15 + 4)), 0x10u);
            v22 = vmlaq_f32(v22, v59, vmlaq_f32(vmlaq_f32(vmulq_f32(*v56, v29), v32, v57), v31, v58));
            v23 = vmlaq_f32(
                    v23,
                    vaddq_f32(vmlaq_f32(vmlaq_f32(vmulq_f32(*v55, v27), v28, v55[1]), v26, v55[2]), v55[3]),
                    v59);
            v21 = vmlaq_f32(v21, v59, vmlaq_f32(vmlaq_f32(vmulq_f32(*v56, v33), v37, v57), v39, v58));
            if ( *(a2 + a15 + 6) )
            {
              v60 = *(a2 + a14) << 6;
              v61 = (a12 + v60);
              v62 = (a13 + v60);
              v63 = v62[1];
              v64 = v62[2];
              v65 = vcvtq_n_f32_u32(vdupq_n_s32(*(a2 + a15 + 6)), 0x10u);
              v22 = vmlaq_f32(v22, v65, vmlaq_f32(vmlaq_f32(vmulq_f32(*v62, v29), v32, v63), v31, v64));
              v23 = vmlaq_f32(
                      v23,
                      vaddq_f32(vmlaq_f32(vmlaq_f32(vmulq_f32(*v61, v27), v28, v61[1]), v26, v61[2]), v61[3]),
                      v65);
              v21 = vmlaq_f32(v21, v65, vmlaq_f32(vmlaq_f32(vmulq_f32(*v62, v33), v37, v63), v39, v64));
            }
          }
        }
      }
      else
      {
        v21 = 0u;
        v22 = 0u;
        v23 = 0u;
      }
      v24 = *(v30 + 12);
      v18 = vminq_f32(v18, v23);
      v20 = vmaxq_f32(v20, v23);
      *(v34 - 4) = vextq_s8(v23, v23, 4u).n128_u64[0];
      a2 += a4;
      result = (result - 1);
      a3 += a5;
      *(v34 - 8) = v23.n128_u32[0];
      *(v35 - 8) = v22.n128_u32[0];
      *(v35 - 4) = vextq_s8(v22, v22, 4u).n128_u64[0];
      *v36 = v21.n128_u32[0];
      *(v36 + 4) = vextq_s8(v21, v21, 4u).n128_u64[0];
      *(v36 + 12) = v24;
    }
    while ( result );
  }
  *a16 = v18.n128_u64[0];
  *(a16 + 8) = v18.n128_u32[2];
  *a17 = v20.n128_u64[0];
  *(a17 + 8) = v20.n128_u32[2];
  return result;
}
