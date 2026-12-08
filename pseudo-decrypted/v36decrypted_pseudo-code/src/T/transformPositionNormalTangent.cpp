//
// Group: transformPositionNormalTangent
// Total functions: 1
//

//----- (000000000041CE50) ----------------------------------------------------
__int64 __fastcall transformPositionNormalTangent(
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
        float32x2_t *a16,
        float32x2_t *a17)
{
  float32x2_t v17; // d0
  float v18; // s3
  int v19; // w10
  __int64 v20; // x14
  float32x2_t v21; // d2
  float v22; // s1
  __int64 v23; // x7
  float32x2_t *v24; // x21
  float32x2_t *v25; // x22
  float32x2_t *v26; // x23
  unsigned int v27; // w24
  __int64 v28; // x21
  __int64 v29; // x22
  float *v30; // x23
  __int64 v31; // x20
  float32x2_t v32; // d5
  float v33; // s4
  float v34; // s6
  float v35; // s7
  float32x2_t v36; // d16
  float32x2_t v37; // d17
  unsigned int v38; // w25
  unsigned __int64 v39; // x26
  float32x2_t *v40; // x27
  float v41; // s19
  float32x2_t v42; // d24
  float32x2_t v43; // d25
  float v44; // s26
  float v45; // s27
  float32x2_t *v46; // x26
  float v47; // s21
  float v48; // s23
  float v49; // s18
  float32x2_t v50; // d24
  float32x2_t v51; // d26
  float v52; // s18
  float v53; // s19
  float v54; // s20
  float v55; // s22
  float32x2_t v56; // d27
  float v57; // s20
  float32x2_t v58; // d28
  float v59; // s19
  float32x2_t v60; // d23
  float v61; // s22
  float v62; // s21
  float32x2_t v63; // d27
  float v64; // s20
  float v65; // s21

  if ( result < 1 )
  {
    v17.n64_u64[0] = vdup_n_s32(0x7F7FFFFFu).n64_u64[0];
    v21.n64_u64[0] = 0x80000000800000LL;
    v22 = -3.4028e38;
    v18 = 3.4028e38;
  }
  else
  {
    v17.n64_u64[0] = vdup_n_s32(0x7F7FFFFFu).n64_u64[0];
    v18 = 3.4028e38;
    v19 = 0;
    v20 = a8;
    v21.n64_u64[0] = 0x80000000800000LL;
    v22 = -3.4028e38;
    v23 = a2 + a15;
    do
    {
      v27 = *(a2 + a14);
      v28 = 0;
      v29 = a2 + a6;
      v30 = (a2 + v20);
      v31 = a2 + a10;
      v32.n64_u64[0] = 0;
      v33 = 0.0;
      v34 = 0.0;
      v35 = 0.0;
      v36.n64_u64[0] = 0;
      v37.n64_u64[0] = 0;
      do
      {
        v38 = *(v23 + v28);
        if ( !*(v23 + v28) )
          break;
        v39 = HIBYTE(v27) << 6;
        v40 = (a12 + v39);
        v41 = *(v29 + 4);
        v42.n64_u64[0] = *(a12 + v39);
        v43.n64_u64[0] = *(a12 + v39 + 16);
        v44 = *(a12 + v39 + 8);
        v45 = *(a12 + v39 + 24);
        v46 = (a13 + v39);
        v47 = v30[1];
        v48 = *(v31 + 4);
        v49 = v44 * *v29;
        v50.n64_u64[0] = vmla_n_f32(vmul_n_f32(v42, *v29), v43, v41).n64_u64[0];
        v43.n64_u32[0] = v46[1].n64_u32[0];
        v51.n64_u64[0] = v46[2].n64_u64[0];
        v52 = v49 + (v45 * v41);
        v53 = v46[3].n64_f32[0];
        v54 = v43.n64_f32[0] * *v30;
        v55 = *v31 * v43.n64_f32[0];
        v43.n64_u32[0] = *(v29 + 8);
        v56.n64_u64[0] = vmla_n_f32(vmul_n_f32(v46->n64_u64[0], *v30), v51, v47).n64_u64[0];
        v57 = v54 + (v53 * v47);
        v58.n64_u64[0] = vmla_n_f32(vmul_n_f32(v46->n64_u64[0], *v31), v51, v48).n64_u64[0];
        v59 = v55 + (v48 * v53);
        v60.n64_u64[0] = v46[4].n64_u64[0];
        v51.n64_u32[0] = v46[5].n64_u32[0];
        v61 = *(v31 + 8);
        v62 = v30[2];
        v28 += 2;
        v63.n64_u64[0] = vmla_n_f32(v56, v60, v62).n64_u64[0];
        v64 = v57 + (v51.n64_f32[0] * v62);
        v65 = v38 * 0.000015259;
        v36.n64_u64[0] = vmla_n_f32(v36, v63, v65).n64_u64[0];
        v34 = v34 + (v64 * v65);
        v37.n64_u64[0] = vmla_n_f32(v37, vmla_n_f32(v58, v60, v61), v65).n64_u64[0];
        v33 = v33 + ((v59 + (v61 * v51.n64_f32[0])) * v65);
        v32.n64_u64[0] = vmla_n_f32(v32, vadd_f32(vmla_n_f32(v50, v40[4], v43.n64_f32[0]), v40[6]), v65).n64_u64[0];
        v35 = v35 + (((v52 + (v40[5].n64_f32[0] * v43.n64_f32[0])) + v40[7].n64_f32[0]) * v65);
        v27 <<= 8;
      }
      while ( v28 != 8 );
      v24 = (a3 + a7);
      v25 = (a3 + a9);
      v26 = (a3 + a11);
      v24->n64_u64[0] = v32.n64_u64[0];
      v24[1].n64_f32[0] = v35;
      v25->n64_u64[0] = v36.n64_u64[0];
      v25[1].n64_f32[0] = v34;
      v26->n64_u64[0] = v37.n64_u64[0];
      v26[1].n64_f32[0] = v33;
      ++v19;
      v17.n64_u64[0] = vminnm_f32(v17, v32).n64_u64[0];
      v18 = fminf(v18, v35);
      v21.n64_u64[0] = vmaxnm_f32(v21, v32).n64_u64[0];
      v22 = fmaxf(v22, v35);
      a2 += a4;
      a3 += a5;
      v23 += a4;
      v26[1].n64_u32[1] = *(v31 + 12);
    }
    while ( v19 != result );
  }
  a16->n64_u64[0] = v17.n64_u64[0];
  a16[1].n64_f32[0] = v18;
  a17->n64_u64[0] = v21.n64_u64[0];
  a17[1].n64_f32[0] = v22;
  return result;
}
