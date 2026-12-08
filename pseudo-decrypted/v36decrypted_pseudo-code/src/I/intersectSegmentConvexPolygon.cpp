//
// Group: intersectSegmentConvexPolygon
// Total functions: 1
//

//----- (00000000007F89A0) ----------------------------------------------------
__int64 __fastcall intersectSegmentConvexPolygon(
        float *a1,
        __int64 a2,
        unsigned int a3,
        float *a4,
        float *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  float v7; // s2
  float v8; // s3
  unsigned int v9; // w8
  float v10; // s0
  float v11; // s1
  __int64 v12; // x11
  __int64 v13; // x9
  float *v14; // x10
  float v15; // s4
  float *v16; // x13
  float v17; // s16
  float v18; // s18
  float v19; // s19
  float v20; // s5
  float v21; // s6
  float v22; // s2
  float v23; // s2
  float *v24; // x13
  float v25; // s16
  float v26; // s18
  float v27; // s19
  float v28; // s5
  float v29; // s6
  float v30; // s2
  float v31; // s2

  *a4 = 0.0;
  *a5 = 1.0;
  if ( !a3 )
    return 1;
  v7 = *a1;
  v8 = a1[1];
  v9 = a3 - 1;
  v10 = a1[2] - *a1;
  v11 = a1[3] - v8;
  v12 = 0;
  v13 = a3 - 1LL;
  v14 = (a2 + 4);
  v15 = 1.0;
  if ( a7 )
  {
    while ( 1 )
    {
      v16 = (a2 + 8LL * v9);
      v17 = v16[1];
      v18 = *(v14 - 1) - *v16;
      v19 = *v14 - v17;
      v20 = v18 * v11;
      v21 = v19 * v10;
      v22 = ((*v16 - v7) * v19) + ((v8 - v17) * v18);
      if ( vabds_f32(v19 * v10, v18 * v11) >= 0.000001 )
      {
        v23 = v22 / (v21 - v20);
        if ( (v20 - v21) <= 0.0 )
        {
          if ( v23 < v15 )
          {
            *a5 = v23;
            *a7 = v9;
            v15 = v23;
            if ( v23 < *a4 )
              return 0;
          }
        }
        else if ( v23 > *a4 )
        {
          *a4 = v23;
          if ( a6 )
            *a6 = v9;
          v15 = *a5;
          if ( v23 > *a5 )
            return 0;
        }
      }
      else if ( v22 < 0.0 )
      {
        return 0;
      }
      if ( v13 == v12 )
        return 1;
      v7 = *a1;
      v8 = a1[1];
      v9 = v12++;
      v14 += 2;
    }
  }
  while ( 1 )
  {
    v24 = (a2 + 8LL * v9);
    v25 = v24[1];
    v26 = *(v14 - 1) - *v24;
    v27 = *v14 - v25;
    v28 = v26 * v11;
    v29 = v27 * v10;
    v30 = ((*v24 - v7) * v27) + ((v8 - v25) * v26);
    if ( vabds_f32(v27 * v10, v26 * v11) < 0.000001 )
    {
      if ( v30 < 0.0 )
        return 0;
      goto LABEL_28;
    }
    v31 = v30 / (v29 - v28);
    if ( (v28 - v29) > 0.0 )
      break;
    if ( v31 < v15 )
    {
      *a5 = v31;
      v15 = v31;
      if ( v31 < *a4 )
        return 0;
    }
LABEL_28:
    if ( v13 == v12 )
      return 1;
    v7 = *a1;
    v8 = a1[1];
    v9 = v12++;
    v14 += 2;
  }
  if ( v31 <= *a4 )
    goto LABEL_28;
  *a4 = v31;
  if ( a6 )
    *a6 = v9;
  v15 = *a5;
  if ( v31 <= *a5 )
    goto LABEL_28;
  return 0;
}
