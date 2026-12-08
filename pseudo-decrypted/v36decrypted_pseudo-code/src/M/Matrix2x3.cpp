//
// Group: Matrix2x3
// Total functions: 4
//

//----- (0000000000267664) ----------------------------------------------------
float32x2_t __fastcall Matrix2x3::inverse(__int64 a1, double a2, double a3, double a4, double a5)
{
  float32x2_t v5; // d2
  float v6; // s1
  float32x2_t result; // d0
  float32x2_t v8; // d4
  float32x2_t v14; // d5

  v5.n64_u64[0] = *(a1 + 4);
  v6 = *a1;
  result.n64_u32[0] = *(a1 + 12);
  *&a5 = -(vmuls_n_f32(v5.n64_f32[1], v5.n64_f32[0]) - (result.n64_f32[0] * *a1));
  if ( *&a5 != 0.0 )
  {
    v8.n64_u64[0] = *(a1 + 16);
    *a1 = result.n64_f32[0] / *&a5;
    __asm { FMOV            V5.2S, #1.0 }
    result.n64_f32[1] = v6;
    v14.n64_u64[0] = vdiv_f32(_D5, vdup_lane_s32(*&a5, 0)).n64_u64[0];
    *(a1 + 12) = v6 / *&a5;
    result.n64_u64[0] = vmul_f32(vmls_f32(vrev64_s32(vmul_f32(v8, v5)), v8, result), v14).n64_u64[0];
    *(a1 + 4) = vmul_f32(vneg_f32(v5), v14);
    *(a1 + 16) = result;
  }
  return result;
}

//----- (000000000060735C) ----------------------------------------------------
float __fastcall Matrix2x3::rotateRadians(float *a1, float a2, float a3, float a4)
{
  float v7; // s3
  float v8; // s1
  float result; // s0
  float cosx; // [xsp+18h] [xbp-8h] BYREF
  float sinx; // [xsp+1Ch] [xbp-4h] BYREF

  __sincosf(a2, &sinx, &cosx);
  v7 = sinx * a4;
  v8 = -(sinx * a3);
  result = cosx * a4;
  *a1 = cosx * a3;
  a1[1] = v7;
  a1[2] = v8;
  a1[3] = result;
  return result;
}

//----- (0000000000616A6C) ----------------------------------------------------
float32x4_t __fastcall Matrix2x3::scaleMultiply(float32x4_t *a1, float a2, float a3)
{
  float32x4_t v3; // q3
  float32x4_t result; // q0

  v3.n128_u64[0] = __PAIR64__(LODWORD(a3), LODWORD(a2));
  v3.n128_u64[1] = __PAIR64__(LODWORD(a3), LODWORD(a2));
  result = vmulq_f32(*a1, v3);
  *a1 = result;
  return result;
}

//----- (000000000072A188) ----------------------------------------------------
float __fastcall Matrix2x3::rotate(float *a1, float a2, float a3, float a4)
{
  float v7; // s3
  float v8; // s1
  float result; // s0
  float cosx; // [xsp+18h] [xbp-8h] BYREF
  float sinx; // [xsp+1Ch] [xbp-4h] BYREF

  __sincosf(a2 * 0.017453, &sinx, &cosx);
  v7 = sinx * a4;
  v8 = -(sinx * a3);
  result = cosx * a4;
  *a1 = cosx * a3;
  a1[1] = v7;
  a1[2] = v8;
  a1[3] = result;
  return result;
}
