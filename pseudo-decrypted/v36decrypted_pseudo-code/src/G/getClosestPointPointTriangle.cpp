//
// Group: getClosestPointPointTriangle
// Total functions: 1
//

//----- (000000000052358C) ----------------------------------------------------
long double __fastcall getClosestPointPointTriangle(
        float *a1,
        float *a2,
        float *a3,
        float *a4,
        __int64 a5,
        double a6,
        long double a7,
        double a8,
        double a9,
        double a10,
        long double a11)
{
  float v11; // s0
  float v12; // s1
  float v13; // s2
  float v14; // s4
  char v15; // w8
  float v16; // s3
  float v17; // s5
  float v18; // s7
  float v19; // s6
  float v20; // s16
  long double result; // q0
  float v22; // s17
  float v23; // s20
  float v24; // s19
  float v25; // s18
  float v26; // s21
  float v27; // s22
  float v28; // s22
  float v29; // s18
  float v30; // s23
  float v31; // s24
  float v32; // s4
  float v33; // s21
  float v34; // s19
  float v35; // s20
  float v36; // s4
  float v37; // s17
  float v38; // s0
  float v39; // s7
  float v40; // s2
  float v41; // s5
  float v42; // s5
  float v43; // s2
  float v44; // s3

  v11 = a3[1];
  v12 = a1[1];
  v13 = a2[1];
  v14 = v12 - v11;
  v15 = v11 > v12 != v13 > v12 && *a1 < ((((*a2 - *a3) * v14) / (v13 - v11)) + *a3);
  v16 = a4[1];
  v17 = v12 - v16;
  if ( v11 > v12 != v16 > v12 && *a1 < ((((*a3 - *a4) * v17) / (v11 - v16)) + *a4) )
    v15 ^= 1u;
  if ( v13 > v12 == v16 > v12
    || (v18 = *a2, v19 = *a1, v20 = v12 - v13, *a1 >= ((((*a4 - *a2) * (v12 - v13)) / (v16 - v13)) + *a2)) )
  {
    if ( (v15 & 1) != 0 )
    {
LABEL_13:
      LODWORD(result) = 0;
      *a5 = *a1;
      return result;
    }
    v18 = *a2;
    v19 = *a1;
    v20 = v12 - v13;
  }
  else if ( (v15 & 1) == 0 )
  {
    goto LABEL_13;
  }
  v22 = *a3;
  v23 = v11 - v13;
  v24 = *a3 - v18;
  v25 = ((v11 - v13) * v20) + ((v19 - v18) * v24);
  v26 = 0.0;
  v27 = 0.0;
  if ( v25 > 0.0 )
  {
    v28 = (v24 * v24) + (v23 * v23);
    if ( v25 >= v28 )
      v27 = 1.0;
    else
      v27 = v25 / v28;
  }
  v29 = *a4;
  v30 = v16 - v11;
  v31 = *a4 - v22;
  v32 = (v31 * (v19 - v22)) + ((v16 - v11) * v14);
  if ( v32 > 0.0 )
  {
    v33 = (v31 * v31) + (v30 * v30);
    if ( v32 >= v33 )
      v26 = 1.0;
    else
      v26 = v32 / v33;
  }
  v34 = v18 + (v24 * v27);
  v35 = v13 + (v27 * v23);
  v36 = v22 + (v31 * v26);
  v37 = v11 + (v26 * v30);
  v38 = v18 - v29;
  v39 = v13 - v16;
  v40 = ((v19 - v29) * v38) + (v17 * (v13 - v16));
  v41 = 0.0;
  if ( v40 > 0.0 )
  {
    v42 = (v38 * v38) + (v39 * v39);
    if ( v40 >= v42 )
      v41 = 1.0;
    else
      v41 = v40 / v42;
  }
  v43 = v29 + (v41 * v38);
  v44 = v16 + (v41 * v39);
  *&result = ((v12 - v35) * (v12 - v35)) + ((v19 - v34) * (v19 - v34));
  *&a11 = ((v12 - v37) * (v12 - v37)) + ((v19 - v36) * (v19 - v36));
  *&a7 = ((v19 - v43) * (v19 - v43)) + ((v12 - v44) * (v12 - v44));
  *a5 = v34;
  *(a5 + 4) = v35;
  if ( *&a11 < *&result )
  {
    result = a11;
    *a5 = v36;
    *(a5 + 4) = v37;
    if ( *&a7 >= *&a11 )
      return result;
LABEL_31:
    *a5 = v43;
    *(a5 + 4) = v44;
    return a7;
  }
  if ( *&a7 < *&result )
    goto LABEL_31;
  return result;
}
