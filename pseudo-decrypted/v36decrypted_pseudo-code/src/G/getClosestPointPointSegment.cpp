//
// Group: getClosestPointPointSegment
// Total functions: 1
//

//----- (000000000050F660) ----------------------------------------------------
float32x2_t *__fastcall getClosestPointPointSegment(float32x2_t *result, float32x2_t *a2, float *a3)
{
  float v4; // s1
  float v5; // s2

  _D0.n64_u64[0] = vsub_f32(a2[1], a2->n64_u64[0]).n64_u64[0];
  v4 = vaddv_f32(vmul_f32(vsub_f32(result->n64_u64[0], a2->n64_u64[0]), _D0));
  v5 = 0.0;
  *a3 = v4;
  if ( v4 > 0.0 )
  {
    _S3 = _D0.n64_u32[1];
    __asm { FMLA            S2, S3, V0.S[1] }
    if ( v4 >= _S2 )
      v5 = 1.0;
    else
      v5 = v4 / _S2;
  }
  *a3 = v5;
  return result;
}
