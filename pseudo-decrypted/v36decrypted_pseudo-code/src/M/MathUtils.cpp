//
// Group: MathUtils
// Total functions: 2
//

//----- (0000000000476928) ----------------------------------------------------
void __fastcall MathUtils::bounceInterpolation(double a1, double a2, float a3, double a4, float a5, float a6)
{
  float v6; // s3

  if ( a3 >= 0.0 && a3 <= 1.0 )
  {
    v6 = fmaxf(fminf(a5, 1.0), 0.0);
    if ( (1.0 - v6) <= a3 && v6 > 0.0 )
      __sinf((a6 * 3.1416) * ((a3 - (1.0 - v6)) / v6));
  }
}

//----- (000000000058F834) ----------------------------------------------------
float32x2_t __fastcall MathUtils::clampSegmentEnd(float32x2_t *a1, float32x2_t *a2, float a3, float a4)
{
  float32x2_t result; // d0
  float32x2_t v6; // d4
  float v7; // s5

  result.n64_u64[0] = a2->n64_u64[0];
  v6.n64_u64[0] = vsub_f32(a2->n64_u64[0], a1->n64_u64[0]).n64_u64[0];
  v7 = vaddv_f32(vmul_f32(v6, v6));
  if ( v7 < (a3 * a3) || v7 > (a4 * a4) )
  {
    result.n64_f32[0] = sqrtf(v7);
    if ( v7 < (a3 * a3) )
      a4 = a3;
    return vadd_f32(vdiv_f32(vmul_n_f32(v6, a4), vdup_lane_s32(result, 0)), a1->n64_u64[0]);
  }
  return result;
}
