//
// Group: intersectRay3fSphere
// Total functions: 1
//

//----- (000000000059857C) ----------------------------------------------------
__int64 __fastcall intersectRay3fSphere(float *a1, float *a2, float *a3, float *a4, char a5, float a6)
{
  float v6; // s2
  float v7; // s4
  float v8; // s5
  float v9; // s6
  float v10; // s16
  float v11; // s17
  float v12; // s1
  float v13; // s19
  float v14; // s5
  float v15; // s6
  float v16; // s0
  float v17; // s1
  float v18; // s0
  float v19; // s2
  float v20; // s3
  float v21; // s3
  float v22; // s5
  float v23; // s1
  float v24; // s2
  float v26; // s0
  float v27; // s1

  v6 = a1[1];
  v7 = a3[1];
  v8 = a1[2];
  v9 = a3[2];
  v10 = a2[1];
  v11 = a2[2];
  v12 = *a1 - *a3;
  v13 = v8 - v9;
  v14 = v9 - v8;
  v15 = *a2 * v12;
  v16 = -((v12 * v12) - (a6 * a6));
  v17 = ((*a2 * *a2) + (v10 * v10)) + (v11 * v11);
  v18 = (v16 + ((v7 - v6) * (v6 - v7))) + (v14 * v13);
  v19 = ((v15 + (v10 * (v6 - v7))) + (v11 * v13)) + ((v15 + (v10 * (v6 - v7))) + (v11 * v13));
  v20 = (v18 * (4.0 * v17)) + (v19 * v19);
  if ( v20 > 0.0
    && ((v21 = sqrtf(v20), v22 = v17 + v17, v23 = (-v19 - v21) / (v17 + v17), v24 = (v21 - v19) / v22, v23 >= 0.0)
     || v24 >= 0.0) )
  {
    v26 = fminf(v23, v24);
    v27 = fmaxf(v23, v24);
    if ( (a5 & 1) == 0 )
      v26 = v27;
    *a4 = v26;
    return 1;
  }
  else
  {
    *a4 = 0.0;
    return 0;
  }
}
