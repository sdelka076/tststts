//
// Group: isAabbInFrustum
// Total functions: 3
//

//----- (00000000002828AC) ----------------------------------------------------
bool __fastcall isAabbInFrustum(float *a1, float *a2, float *a3)
{
  float v5; // s1
  float v6; // s3
  float v7; // s4
  float v8; // s6
  float v9; // s2
  float v10; // s5
  float v11; // s7
  float v12; // s16
  float v13; // s17
  float v14; // s19
  float v15; // s20
  float v16; // s22
  float v17; // s18
  float v18; // s21
  float v19; // s23
  float v20; // s24
  float v21; // s25
  float v22; // s27
  float v23; // s28
  float v24; // s30
  float v25; // s26
  float v26; // s29
  float v27; // s31

  if ( !isAabbInFrustum(a1, a2) )
    return 0;
  v5 = a3[3];
  v6 = a3[6];
  v7 = a3[9];
  v8 = a3[12];
  v9 = a3[15];
  v10 = a3[18];
  v11 = a3[21];
  if ( fmaxf(fmaxf(fmaxf(fmaxf(fmaxf(fmaxf(fmaxf(*a3, v5), v6), v7), v8), v9), v10), v11) < *a1 )
    return 0;
  v12 = a3[1];
  v13 = a3[4];
  v14 = a3[7];
  v15 = a3[10];
  v16 = a3[13];
  v17 = a3[16];
  v18 = a3[19];
  v19 = a3[22];
  if ( fmaxf(fmaxf(fmaxf(fmaxf(fmaxf(fmaxf(fmaxf(v12, v13), v14), v15), v16), v17), v18), v19) < a1[1] )
    return 0;
  v20 = a3[2];
  v21 = a3[5];
  v22 = a3[8];
  v23 = a3[11];
  v24 = a3[14];
  v25 = a3[17];
  v26 = a3[20];
  v27 = a3[23];
  if ( fmaxf(fmaxf(fmaxf(fmaxf(fmaxf(fmaxf(fmaxf(v20, v21), v22), v23), v24), v25), v26), v27) < a1[2] )
    return 0;
  return fminf(fminf(fminf(fminf(fminf(fminf(fminf(*a3, v5), v6), v7), v8), v9), v10), v11) <= a1[3]
      && fminf(fminf(fminf(fminf(fminf(fminf(fminf(v12, v13), v14), v15), v16), v17), v18), v19) <= a1[4]
      && fminf(fminf(fminf(fminf(fminf(fminf(fminf(v20, v21), v22), v23), v24), v25), v26), v27) <= a1[5];
}

//----- (000000000029EB88) ----------------------------------------------------
bool __fastcall isAabbInFrustum(__int64 a1, float *a2)
{
  return (((*(a1 + 12LL * (*a2 > 0.0)) * *a2) + (*(a1 + 12LL * (a2[1] > 0.0) + 4) * a2[1]))
        + (*(a1 + 12LL * (a2[2] > 0.0) + 8) * a2[2])) >= -a2[3]
      && (((*(a1 + 12LL * (a2[4] > 0.0)) * a2[4]) + (*(a1 + 12LL * (a2[5] > 0.0) + 4) * a2[5]))
        + (*(a1 + 12LL * (a2[6] > 0.0) + 8) * a2[6])) >= -a2[7]
      && (((*(a1 + 12LL * (a2[8] > 0.0)) * a2[8]) + (*(a1 + 12LL * (a2[9] > 0.0) + 4) * a2[9]))
        + (*(a1 + 12LL * (a2[10] > 0.0) + 8) * a2[10])) >= -a2[11]
      && (((*(a1 + 12LL * (a2[12] > 0.0)) * a2[12]) + (*(a1 + 12LL * (a2[13] > 0.0) + 4) * a2[13]))
        + (*(a1 + 12LL * (a2[14] > 0.0) + 8) * a2[14])) >= -a2[15]
      && (((*(a1 + 12LL * (a2[16] > 0.0)) * a2[16]) + (*(a1 + 12LL * (a2[17] > 0.0) + 4) * a2[17]))
        + (*(a1 + 12LL * (a2[18] > 0.0) + 8) * a2[18])) >= -a2[19]
      && (((*(a1 + 12LL * (a2[20] > 0.0)) * a2[20]) + (*(a1 + 12LL * (a2[21] > 0.0) + 4) * a2[21]))
        + (*(a1 + 12LL * (a2[22] > 0.0) + 8) * a2[22])) >= -a2[23];
}

//----- (000000000041FADC) ----------------------------------------------------
bool __fastcall isAabbInFrustum(__int64 a1, float *a2)
{
  _BOOL8 result; // x0
  __int64 v5; // [xsp+0h] [xbp-30h] BYREF
  float v6; // [xsp+8h] [xbp-28h]
  float v7; // [xsp+Ch] [xbp-24h]

  xPlane3f::xPlane3f(&v5);
  getUnnormalizedFrustumPlane(a2, &v5, 0);
  result = 0;
  if ( (((*(a1 + 12LL * (*&v5 > 0.0)) * *&v5) + (*(a1 + 12LL * (*(&v5 + 1) > 0.0) + 4) * *(&v5 + 1)))
      + (*(a1 + 12LL * (v6 > 0.0) + 8) * v6)) >= -v7 )
  {
    getUnnormalizedFrustumPlane(a2, &v5, 1);
    result = 0;
    if ( (((*(a1 + 12LL * (*&v5 > 0.0)) * *&v5) + (*(a1 + 12LL * (*(&v5 + 1) > 0.0) + 4) * *(&v5 + 1)))
        + (*(a1 + 12LL * (v6 > 0.0) + 8) * v6)) >= -v7 )
    {
      getUnnormalizedFrustumPlane(a2, &v5, 2);
      if ( (((*(a1 + 12LL * (*&v5 > 0.0)) * *&v5) + (*(a1 + 12LL * (*(&v5 + 1) > 0.0) + 4) * *(&v5 + 1)))
          + (*(a1 + 12LL * (v6 > 0.0) + 8) * v6)) >= -v7 )
      {
        getUnnormalizedFrustumPlane(a2, &v5, 3);
        if ( (((*(a1 + 12LL * (*&v5 > 0.0)) * *&v5) + (*(a1 + 12LL * (*(&v5 + 1) > 0.0) + 4) * *(&v5 + 1)))
            + (*(a1 + 12LL * (v6 > 0.0) + 8) * v6)) >= -v7 )
          return 1;
      }
    }
  }
  return result;
}
