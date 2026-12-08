//
// Group: intersectRay3fTriangle3f
// Total functions: 1
//

//----- (000000000038FA40) ----------------------------------------------------
__int64 __fastcall intersectRay3fTriangle3f(float *a1, float *a2, float *a3, float *a4, float *a5, float *a6)
{
  float v6; // s19
  float v7; // s20
  float v8; // s5
  float v9; // s3
  float v10; // s6
  float v11; // s0
  float v12; // s7
  float v13; // s16
  float v14; // s1
  float v15; // s2
  float v16; // s23
  float v17; // s24
  float v18; // s22
  float v19; // s17
  __int64 result; // x0
  float v21; // s17
  float v22; // s25
  float v23; // s19
  float v24; // s20
  float v25; // s18
  float v26; // s22
  float v27; // s7
  float v28; // s23
  float v29; // s16
  float v30; // s6
  float v31; // s3
  float v32; // s0

  v6 = a3[1];
  v7 = a3[2];
  v8 = a2[2];
  v9 = a2[1];
  v10 = *a4 - *a3;
  v11 = a5[1] - v6;
  v12 = a4[1] - v6;
  v13 = a4[2] - v7;
  v14 = *a5 - *a3;
  v15 = a5[2] - v7;
  v16 = -((v8 * v11) - (v15 * v9));
  v17 = -((*a2 * v15) - (v8 * v14));
  v18 = -((v9 * v14) - (*a2 * v11));
  v19 = ((v16 * v10) + (v17 * v12)) + (v18 * v13);
  if ( v19 > -0.00001 && v19 < 0.00001 )
    return 0;
  v21 = 1.0 / v19;
  v22 = *a1 - *a3;
  v23 = a1[1] - v6;
  v24 = a1[2] - v7;
  v25 = (((v22 * v16) + (v23 * v17)) + (v24 * v18)) * v21;
  result = 0;
  if ( v25 >= 0.0 && v25 <= 1.0 )
  {
    v26 = v24 * v12;
    v27 = -((v23 * v10) - (v22 * v12));
    v28 = v22 * v13;
    v29 = -(v26 - (v23 * v13));
    v30 = -(v28 - (v24 * v10));
    v31 = (((v27 * v8) + (v29 * *a2)) + (v30 * v9)) * v21;
    result = 0;
    if ( v31 >= 0.0 && (v31 + v25) <= 1.0 )
    {
      v32 = (((v27 * v15) + (v29 * v14)) + (v30 * v11)) * v21;
      *a6 = v32;
      if ( v32 <= 0.00001 )
      {
        *a6 = 0.0;
        return 0;
      }
      else
      {
        return 1;
      }
    }
  }
  return result;
}
