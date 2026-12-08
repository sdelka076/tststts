//
// Group: intersectSegmentSegment
// Total functions: 1
//

//----- (00000000005D831C) ----------------------------------------------------
__int64 __fastcall intersectSegmentSegment(float *a1, float *a2, float *a3)
{
  float v3; // s5
  float v4; // s6
  float v5; // s7
  float v6; // s3
  float v7; // s1
  float v8; // s0
  float v9; // s16
  float v10; // s17
  float v11; // s18
  float v12; // s2
  float v13; // s3
  __int64 result; // x0
  float v15; // s4
  float v16; // s0
  float v17; // s5
  float v18; // s1
  float v19; // s1
  float v20; // s2
  float v21; // s0

  v3 = a1[1];
  v4 = a2[2];
  v5 = a2[3];
  v6 = a2[1];
  v7 = a1[3] - v3;
  v8 = a1[2] - *a1;
  v9 = v4 - *a2;
  v10 = v5 - v6;
  v11 = -((v9 * v7) - ((v5 - v6) * v8));
  v12 = *a1 - *a2;
  v13 = v3 - v6;
  if ( fabsf(v11) >= 0.000001 )
  {
    v15 = -((v10 * v12) - (v13 * v9)) / v11;
    result = 0;
    if ( v15 >= 0.0 && v15 <= 1.0 )
    {
      v16 = -((v12 * v7) - (v13 * v8)) / v11;
      result = 0;
      if ( v16 >= 0.0 && v16 <= 1.0 )
      {
        *a3 = v15;
        return 1;
      }
    }
  }
  else
  {
    if ( -((v12 * v7) - (v13 * v8)) != 0.0 )
      return 0;
    if ( -((v10 * v12) - (v13 * v9)) != 0.0 )
      return 0;
    if ( ((v8 * v8) + (v7 * v7)) == 0.0 || ((v9 * v9) + (v10 * v10)) == 0.0 )
    {
      *a3 = 0.0;
      return 0;
    }
    v17 = v5 - v3;
    if ( v8 == 0.0 )
    {
      v12 = v13;
      v8 = v7;
      v18 = v17;
    }
    else
    {
      v18 = v4 - *a1;
    }
    v19 = v18 / v8;
    v20 = -v12 / v8;
    v21 = fminf(v20, v19);
    result = 0;
    if ( v21 <= 1.0 && fmaxf(v20, v19) >= 0.0 )
    {
      *a3 = fmaxf(v21, 0.0);
      return 1;
    }
  }
  return result;
}
