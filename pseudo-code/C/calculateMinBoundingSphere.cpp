//
// Group: calculateMinBoundingSphere
// Total functions: 1
//

//----- (0000000000712288) ----------------------------------------------------
void __fastcall calculateMinBoundingSphere(
        float *a1,
        unsigned int a2,
        float *a3,
        float *a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        long double a10,
        long double a11)
{
  float v11; // s0
  float v12; // s1
  __int64 v13; // x8
  float *v14; // x9
  float v15; // s4
  float v16; // s2
  float v17; // s3
  float v18; // s6
  float v19; // s6
  float v20; // s4
  float v21; // s3
  float v22; // s5

  v11 = *a1;
  v12 = a1[1];
  *&a10 = a1[2];
  if ( a2 >= 2 )
  {
    v13 = a2 - 1LL;
    v14 = a1 + 5;
    v15 = *a1;
    v16 = a1[2];
    v17 = a1[1];
    while ( 1 )
    {
      v18 = *(v14 - 2);
      if ( v18 >= v11 )
      {
        if ( v18 > v15 )
          v15 = *(v14 - 2);
      }
      else
      {
        v11 = *(v14 - 2);
      }
      v19 = *(v14 - 1);
      if ( v19 >= v12 )
      {
        if ( v19 > v17 )
          v17 = *(v14 - 1);
      }
      else
      {
        v12 = *(v14 - 1);
      }
      *&a11 = *v14;
      if ( *v14 < v16 )
      {
        v16 = *v14;
      }
      else if ( *&a11 > *&a10 )
      {
        goto LABEL_5;
      }
      a11 = a10;
LABEL_5:
      --v13;
      v14 += 3;
      a10 = a11;
      if ( !v13 )
        goto LABEL_18;
    }
  }
  v17 = a1[1];
  v16 = a1[2];
  *&a11 = v16;
  v15 = *a1;
LABEL_18:
  v20 = (v15 - v11) * 0.5;
  v21 = (v17 - v12) * 0.5;
  v22 = (*&a11 - v16) * 0.5;
  *a3 = v20 + v11;
  a3[1] = v21 + v12;
  a3[2] = v22 + v16;
  *a4 = Utility::sqrt(((v22 * v22) + (v21 * v21)) + (v20 * v20));
}
