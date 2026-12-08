//
// Group: xPlane3f
// Total functions: 5
//

//----- (000000000023D8C8) ----------------------------------------------------
// Alternative name is '_ZN8xPlane3fC1EfRK7Vector3IfE'
float __fastcall xPlane3f::xPlane3f(__int64 a1, __int64 *a2, float a3)
{
  int v3; // w8
  __int64 v4; // x9
  float result; // s0

  v3 = *(a2 + 2);
  v4 = *a2;
  result = -a3;
  *(a1 + 12) = result;
  *(a1 + 8) = v3;
  *a1 = v4;
  return result;
}

//----- (000000000041B4C4) ----------------------------------------------------
float __fastcall xPlane3f::getSignedDistanceTo(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // d1

  v2 = vmul_f32(*(a2 + 4), *(a1 + 4)).n64_u64[0];
  return (*&v2 + (*a2 * *a1)) + (*(&v2 + 1) + *(a1 + 12));
}

//----- (00000000006E3E70) ----------------------------------------------------
// Alternative name is '_ZN8xPlane3fC1ERK7Vector3IfES3_'
float __fastcall xPlane3f::xPlane3f(__int64 a1, float *a2, __int64 *a3)
{
  __int64 v3; // x9
  float result; // s0

  v3 = *a3;
  *(a1 + 8) = *(a3 + 2);
  *a1 = v3;
  result = -(((a2[1] * *(a3 + 1)) + (*a2 * *a3)) + (a2[2] * *(a3 + 2)));
  *(a1 + 12) = result;
  return result;
}

//----- (000000000073B674) ----------------------------------------------------
__int64 __fastcall xPlane3f::normalize(float32x4_t *a1)
{
  float v2; // s0

  v2 = Utility::sqrt(
         ((a1->n128_f32[0] * a1->n128_f32[0]) + (a1->n128_f32[1] * a1->n128_f32[1]))
       + (a1->n128_f32[2] * a1->n128_f32[2]));
  if ( v2 <= 0.0001 )
    return 0;
  *a1 = vmulq_n_f32(*a1, 1.0 / v2);
  return 1;
}

//----- (000000000089DA90) ----------------------------------------------------
// Alternative name is '_ZN8xPlane3fC1Ev'
_QWORD *__fastcall xPlane3f::xPlane3f(_QWORD *result)
{
  *result = 0;
  result[1] = 0;
  return result;
}
