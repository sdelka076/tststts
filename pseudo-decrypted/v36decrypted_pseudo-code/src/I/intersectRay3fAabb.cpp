//
// Group: intersectRay3fAabb
// Total functions: 1
//

//----- (000000000055E908) ----------------------------------------------------
__int64 __fastcall intersectRay3fAabb(float *a1, float *a2, float *a3, float *a4, float *a5)
{
  float v5; // s0
  float v6; // s0
  float v7; // s1
  float v8; // s1
  float v9; // s0
  float v10; // s2
  float v11; // s1
  float v12; // s2
  float v13; // s2
  float v14; // s4
  float v15; // s3
  float v16; // s2
  float v17; // s2
  float v18; // s2
  float v20; // s4
  float v21; // s3
  float v22; // s2

  v5 = *a2;
  if ( *a2 > 0.00001 || v5 < -0.00001 )
  {
    v8 = (*a3 - *a1) / v5;
    v9 = (*a4 - *a1) / v5;
    v10 = fminf(v8, v9);
    v11 = fmaxf(v8, v9);
    v6 = fmaxf(v10, -3.4028e38);
    v7 = fminf(v11, 3.4028e38);
  }
  else
  {
    if ( *a1 < *a3 || *a1 > *a4 )
      return 0;
    v6 = -3.4028e38;
    v7 = 3.4028e38;
  }
  v12 = a2[1];
  if ( v12 > 0.00001 || v12 < -0.00001 )
  {
    v14 = a1[1];
    v15 = (a3[1] - v14) / v12;
    v16 = (a4[1] - v14) / v12;
    v6 = fmaxf(v6, fminf(v15, v16));
    v7 = fminf(v7, fmaxf(v15, v16));
  }
  else
  {
    v13 = a1[1];
    if ( v13 < a3[1] || v13 > a4[1] )
      return 0;
  }
  v17 = a2[2];
  if ( v17 > 0.00001 || v17 < -0.00001 )
  {
    v20 = a1[2];
    v21 = (a3[2] - v20) / v17;
    v22 = (a4[2] - v20) / v17;
    v6 = fmaxf(v6, fminf(v21, v22));
    v7 = fminf(v7, fmaxf(v21, v22));
  }
  else
  {
    v18 = a1[2];
    if ( v18 < a3[2] || v18 > a4[2] )
      return 0;
  }
  *a5 = v6;
  return (v6 > 0.0) & (v7 > v6);
}
