//
// Group: intersectSegmentCircle
// Total functions: 1
//

//----- (0000000000908C40) ----------------------------------------------------
__int64 __fastcall intersectSegmentCircle(float *a1, float *a2, float *a3, float *a4, float a5)
{
  float v5; // s3
  float v6; // s6
  __int64 result; // x0
  float v8; // s5
  float v9; // s4
  float v10; // s2
  float v11; // s1
  float v12; // s16
  float v13; // s0
  float v14; // s7
  float v15; // s3
  float v16; // s5
  float v17; // s6
  float v18; // s0
  float v19; // s3
  float v20; // s1
  float v21; // s2
  float v22; // s3
  float v23; // s0
  float v24; // s1
  float v25; // s2
  _BOOL4 v26; // w11

  v6 = *a1;
  v5 = a1[1];
  result = 0;
  v8 = *a2 - v6;
  v9 = a2[1] - v5;
  v10 = (v8 * v8) + (v9 * v9);
  v11 = 0.0;
  if ( v10 >= 0.000001 )
  {
    v12 = a3[1];
    v13 = (v5 * v5) - ((a5 * a5) - (v6 * v6));
    v14 = v5 - v12;
    v15 = (*a3 * v6) + (v12 * v5);
    v16 = (v6 - *a3) * v8;
    v17 = (v13 + (*a3 * *a3)) + (v12 * v12);
    v18 = (v16 + (v14 * v9)) + (v16 + (v14 * v9));
    v19 = (v10 * (-4.0 * (v17 - (v15 + v15)))) + (v18 * v18);
    if ( v19 >= 0.0 )
    {
      v20 = sqrtf(v19);
      v21 = 0.5 / v10;
      v22 = -v18;
      v23 = (v20 - v18) * v21;
      v24 = (v22 - v20) * v21;
      v25 = fminf(v23, v24);
      v26 = v24 >= 0.0 && v24 <= 1.0;
      if ( v24 >= 0.0 && v24 <= 1.0 )
        v11 = v25;
      else
        v11 = v23;
      result = v26 | (v23 >= 0.0 && v23 <= 1.0);
    }
  }
  *a4 = v11;
  return result;
}
