//
// Group: distancePtPolyline
// Total functions: 1
//

//----- (00000000001B89D8) ----------------------------------------------------
float __fastcall distancePtPolyline(float *a1, __int64 a2, int a3, float *a4)
{
  __int64 v4; // x9
  unsigned int v5; // w11
  float *v6; // x10
  float result; // s0
  float *v8; // x11
  float v9; // s2
  float v10; // s5
  float v11; // s7
  float v12; // s6
  float v13; // s16
  float v14; // s17
  float v15; // s17
  float v16; // s3
  float v17; // s2

  if ( !a3 )
    return 3.4028e38;
  v4 = 0;
  v5 = a3 - 1;
  v6 = (a2 + 4);
  result = 3.4028e38;
  do
  {
    v8 = (a2 + 8LL * v5);
    v9 = v8[1];
    v10 = a1[1];
    v11 = *(v6 - 1) - *v8;
    v12 = *v6 - v9;
    v13 = ((*a1 - *v8) * v11) + ((v10 - v9) * v12);
    v14 = 0.0;
    if ( v13 > 0.0 )
    {
      v15 = (v11 * v11) + (v12 * v12);
      if ( v13 >= v15 )
        v14 = 1.0;
      else
        v14 = v13 / v15;
    }
    v16 = *v8 + (v14 * v11);
    v17 = v9 + (v14 * v12);
    if ( (((*a1 - v16) * (*a1 - v16)) + ((v10 - v17) * (v10 - v17))) < result )
    {
      result = ((*a1 - v16) * (*a1 - v16)) + ((v10 - v17) * (v10 - v17));
      *a4 = v16;
      a4[1] = v17;
    }
    v5 = v4++;
    v6 += 2;
  }
  while ( a3 != v4 );
  return result;
}
