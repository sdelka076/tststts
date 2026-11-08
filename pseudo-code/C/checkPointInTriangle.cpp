//
// Group: checkPointInTriangle
// Total functions: 1
//

//----- (00000000003B5F4C) ----------------------------------------------------
__int64 __fastcall checkPointInTriangle(float *a1, float *a2, float *a3, float *a4)
{
  float v4; // s2
  float v5; // s0
  float v6; // s1
  unsigned int v7; // w8
  float v8; // s3

  v4 = a3[1];
  v5 = a1[1];
  v6 = a2[1];
  v7 = v4 > v5 != v6 > v5 && *a1 < ((((*a2 - *a3) * (v5 - v4)) / (v6 - v4)) + *a3);
  v8 = a4[1];
  if ( v4 > v5 != v8 > v5 && *a1 < ((((*a3 - *a4) * (v5 - v8)) / (v4 - v8)) + *a4) )
    v7 ^= 1u;
  if ( v6 > v5 != v8 > v5 && *a1 < ((((*a4 - *a2) * (v5 - v6)) / (v8 - v6)) + *a2) )
    v7 ^= 1u;
  return v7;
}
