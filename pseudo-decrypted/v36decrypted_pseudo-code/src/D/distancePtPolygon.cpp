//
// Group: distancePtPolygon
// Total functions: 1
//

//----- (0000000000453D38) ----------------------------------------------------
float __fastcall distancePtPolygon(float *a1, __int64 a2, int a3, __int64 a4)
{
  float v4; // s1
  unsigned int v5; // w9
  __int64 v6; // x11
  char v7; // w10
  float *v8; // x12
  unsigned int v9; // w13
  float v10; // s3
  float result; // s0
  __int64 v12; // x10
  float *v13; // x11
  float *v14; // x9
  float v15; // s2
  float v16; // s5
  float v17; // s7
  float v18; // s6
  float v19; // s16
  float v20; // s17
  float v21; // s17
  float v22; // s3
  float v23; // s2

  if ( !a3 )
    return 3.4028e38;
  v4 = a1[1];
  v5 = a3 - 1;
  v6 = 0;
  v7 = 0;
  v8 = (a2 + 4);
  v9 = a3 - 1;
  do
  {
    v10 = *(a2 + 8LL * v9 + 4);
    if ( *v8 > v4 != v10 > v4 && *a1 < ((((*(a2 + 8LL * v9) - *(v8 - 1)) * (v4 - *v8)) / (v10 - *v8)) + *(v8 - 1)) )
      v7 ^= 1u;
    v9 = v6++;
    v8 += 2;
  }
  while ( a3 != v6 );
  if ( (v7 & 1) != 0 )
  {
    *a4 = *a1;
    return 0.0;
  }
  else
  {
    v12 = 0;
    v13 = (a2 + 4);
    result = 3.4028e38;
    do
    {
      v14 = (a2 + 8LL * v5);
      v15 = v14[1];
      v16 = a1[1];
      v17 = *(v13 - 1) - *v14;
      v18 = *v13 - v15;
      v19 = ((*a1 - *v14) * v17) + ((v16 - v15) * v18);
      v20 = 0.0;
      if ( v19 > 0.0 )
      {
        v21 = (v17 * v17) + (v18 * v18);
        if ( v19 >= v21 )
          v20 = 1.0;
        else
          v20 = v19 / v21;
      }
      v22 = *v14 + (v20 * v17);
      v23 = v15 + (v20 * v18);
      if ( (((*a1 - v22) * (*a1 - v22)) + ((v16 - v23) * (v16 - v23))) < result )
      {
        result = ((*a1 - v22) * (*a1 - v22)) + ((v16 - v23) * (v16 - v23));
        *a4 = v22;
        *(a4 + 4) = v23;
      }
      v5 = v12++;
      v13 += 2;
    }
    while ( a3 != v12 );
  }
  return result;
}
// 453DE0: conditional instruction was optimized away because w2.4!=0
