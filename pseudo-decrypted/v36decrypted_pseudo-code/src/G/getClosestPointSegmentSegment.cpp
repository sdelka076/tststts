//
// Group: getClosestPointSegmentSegment
// Total functions: 2
//

//----- (00000000008D3480) ----------------------------------------------------
float *__fastcall getClosestPointSegmentSegment(float *result, float *a2, float *a3, float *a4)
{
  float v4; // s2
  float v5; // s16
  float v6; // s5
  float v7; // s3
  float v8; // s7
  float v9; // s6
  float v10; // s0
  float v11; // s1
  float v12; // s17
  float v13; // s2
  float v14; // s4
  float v15; // s2
  float v16; // s0
  float v17; // s5
  float v18; // s6
  float v19; // s6
  float v20; // s1
  float v21; // s1

  v4 = result[1];
  v5 = a2[1];
  v6 = result[2] - *result;
  v7 = result[3] - v4;
  v8 = a2[2] - *a2;
  v9 = a2[3] - v5;
  v10 = (v6 * v6) + (v7 * v7);
  v11 = (v8 * v8) + (v9 * v9);
  if ( v10 <= 0.000001 && v11 <= 0.000001 )
  {
    *a4 = 0.0;
    *a3 = 0.0;
    return result;
  }
  v12 = *result - *a2;
  v13 = v4 - v5;
  v14 = (v12 * v8) + (v13 * v9);
  if ( v10 <= 0.000001 )
  {
    *a3 = 0.0;
    *a4 = fminf(fmaxf(v14 / v11, 0.0), 1.0);
    return result;
  }
  v15 = (v12 * v6) + (v13 * v7);
  if ( v11 > 0.000001 )
  {
    v17 = (v8 * v6) + (v9 * v7);
    v18 = -((v17 * v17) - (v11 * v10));
    if ( v18 == 0.0 )
      v19 = 0.0;
    else
      v19 = fminf(fmaxf(-((v15 * v11) - (v17 * v14)) / v18, 0.0), 1.0);
    v20 = (v14 + (v19 * v17)) / v11;
    *a3 = v19;
    *a4 = v20;
    if ( v20 >= 0.0 )
    {
      if ( v20 <= 1.0 )
        return result;
      v21 = v17 - v15;
      *a4 = 1.0;
    }
    else
    {
      *a4 = 0.0;
      v21 = -v15;
    }
    v16 = fminf(fmaxf(v21 / v10, 0.0), 1.0);
  }
  else
  {
    *a4 = 0.0;
    v16 = fminf(fmaxf(-v15 / v10, 0.0), 1.0);
  }
  *a3 = v16;
  return result;
}

//----- (000000000096FD38) ----------------------------------------------------
float *__fastcall getClosestPointSegmentSegment(float *result, float *a2, float *a3, float *a4)
{
  float v4; // s2
  float v5; // s4
  float v6; // s19
  float v7; // s20
  float v8; // s6
  float v9; // s5
  float v10; // s17
  float v11; // s3
  float v12; // s16
  float v13; // s7
  float v14; // s0
  float v15; // s1
  float v16; // s21
  float v17; // s18
  float v18; // s2
  float v19; // s4
  float v20; // s2
  float v21; // s0
  float v22; // s5
  float v23; // s6
  float v24; // s6
  float v25; // s1
  float v26; // s1

  v4 = result[2];
  v5 = result[1];
  v6 = a2[2];
  v7 = a2[1];
  v8 = result[3] - *result;
  v9 = result[4] - v5;
  v10 = a2[3] - *a2;
  v11 = result[5] - v4;
  v12 = a2[4] - v7;
  v13 = a2[5] - v6;
  v14 = ((v8 * v8) + (v9 * v9)) + (v11 * v11);
  v15 = ((v10 * v10) + (v12 * v12)) + (v13 * v13);
  if ( v14 <= 0.000001 && v15 <= 0.000001 )
  {
    *a4 = 0.0;
    *a3 = 0.0;
    return result;
  }
  v16 = *result - *a2;
  v17 = v5 - v7;
  v18 = v4 - v6;
  v19 = ((v16 * v10) + ((v5 - v7) * v12)) + (v18 * v13);
  if ( v14 <= 0.000001 )
  {
    *a3 = 0.0;
    *a4 = fminf(fmaxf(v19 / v15, 0.0), 1.0);
    return result;
  }
  v20 = ((v16 * v8) + (v17 * v9)) + (v18 * v11);
  if ( v15 > 0.000001 )
  {
    v22 = ((v10 * v8) + (v12 * v9)) + (v13 * v11);
    v23 = -((v22 * v22) - (v15 * v14));
    if ( v23 == 0.0 )
      v24 = 0.0;
    else
      v24 = fminf(fmaxf(-((v20 * v15) - (v22 * v19)) / v23, 0.0), 1.0);
    v25 = (v19 + (v24 * v22)) / v15;
    *a3 = v24;
    *a4 = v25;
    if ( v25 >= 0.0 )
    {
      if ( v25 <= 1.0 )
        return result;
      v26 = v22 - v20;
      *a4 = 1.0;
    }
    else
    {
      *a4 = 0.0;
      v26 = -v20;
    }
    v21 = fminf(fmaxf(v26 / v14, 0.0), 1.0);
  }
  else
  {
    *a4 = 0.0;
    v21 = fminf(fmaxf(-v20 / v14, 0.0), 1.0);
  }
  *a3 = v21;
  return result;
}
