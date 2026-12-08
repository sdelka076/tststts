//
// Group: getClosestPointRay3fSegment
// Total functions: 1
//

//----- (00000000002E6BA0) ----------------------------------------------------
float __fastcall getClosestPointRay3fSegment(float *a1, float *a2, float *a3, float *a4, float *a5)
{
  float v5; // s0
  float v6; // s17
  float v7; // s2
  float v8; // s3
  float v9; // s4
  float v10; // s16
  float v11; // s6
  float v12; // s19
  float v13; // s7
  float v14; // s18
  float v15; // s17
  float v16; // s5
  float result; // s0
  float v18; // s1
  float v19; // s2
  float v20; // s4
  float v21; // s6
  float v22; // s3
  float v23; // s7
  float v24; // s4

  v5 = a3[2];
  v6 = a3[1];
  v7 = *a2;
  v8 = a2[1];
  v9 = a2[2];
  v10 = a3[3] - *a3;
  v11 = a3[4] - v6;
  v12 = *a1 - *a3;
  v13 = a3[5] - v5;
  v14 = a1[1] - v6;
  v15 = a1[2] - v5;
  v16 = ((v10 * v10) + (v11 * v11)) + (v13 * v13);
  result = ((v7 * v7) + (v8 * v8)) + (v9 * v9);
  v18 = ((v12 * *a2) + (v14 * v8)) + (v15 * v9);
  if ( v16 <= 0.000001 )
  {
    v22 = 0.0;
    v19 = -0.0;
  }
  else
  {
    v19 = ((v10 * v7) + (v11 * v8)) + (v13 * v9);
    v20 = -((v19 * v19) - (v16 * result));
    v21 = ((v12 * v10) + (v14 * v11)) + (v15 * v13);
    v22 = 0.0;
    v23 = 0.0;
    if ( v20 != 0.0 )
      v23 = -((v18 * v16) - (v21 * v19)) / v20;
    v24 = (v21 + (v23 * v19)) / v16;
    *a4 = v23;
    *a5 = v24;
    if ( v24 >= 0.0 )
    {
      v22 = 1.0;
      if ( v24 <= 1.0 )
        return result;
    }
    else
    {
      v19 = -0.0;
    }
  }
  result = (v19 - v18) / result;
  *a5 = v22;
  *a4 = result;
  return result;
}
