//
// Group: intersectAABBTriangle3f
// Total functions: 1
//

//----- (000000000041B29C) ----------------------------------------------------
bool __fastcall intersectAABBTriangle3f(float *a1, float *a2, float *a3, float *a4)
{
  float v4; // s0
  float v5; // s1
  float v6; // s2
  float v7; // s17
  float v8; // s4
  float v9; // s5
  float v10; // s6
  float v11; // s3
  float v12; // s16
  float v13; // s19
  float v14; // s18
  float v15; // s21
  float v16; // s7
  float v17; // s22
  float v18; // s29
  float v19; // s25
  float v20; // s26
  float v21; // s20
  float v22; // s22
  float v23; // s17
  float v24; // s30
  float v25; // s22
  float v26; // s31
  float v27; // s9
  float v28; // s11
  float v29; // s20
  float v30; // s0
  float v31; // s6
  float v32; // s21
  float v33; // s4
  float v34; // s1
  float v35; // s8
  float v36; // s16
  float v37; // s10
  float v38; // s17
  float v39; // s18
  float v40; // s19
  float v41; // s2

  v4 = *a3;
  v5 = *a4;
  v6 = *a2;
  v7 = a1[3];
  if ( fminf(*a2, fminf(*a3, *a4)) > v7 )
    return 0;
  if ( fmaxf(v6, fmaxf(v4, v5)) < *a1 )
    return 0;
  v8 = a3[1];
  v9 = a4[1];
  v10 = a2[1];
  v11 = a1[4];
  if ( fminf(v10, fminf(v8, v9)) > v11 )
    return 0;
  v12 = a1[1];
  if ( fmaxf(v10, fmaxf(v8, v9)) < v12 )
    return 0;
  v13 = a3[2];
  v14 = a4[2];
  v15 = a2[2];
  v16 = a1[5];
  if ( fminf(v15, fminf(v13, v14)) > v16 )
    return 0;
  v17 = a1[2];
  if ( fmaxf(v15, fmaxf(v13, v14)) < v17 )
    return 0;
  v18 = -(((v13 - v15) * (v9 - v10)) - ((v14 - v15) * (v8 - v10)));
  v19 = -(((v8 - v10) * (v5 - v6)) - ((v9 - v10) * (v4 - v6)));
  v20 = -(((v14 - v15) * (v4 - v6)) - ((v13 - v15) * (v5 - v6)));
  v21 = *a1 * v18;
  v22 = v17 * v19;
  v23 = v7 * v18;
  v24 = v21 + v22;
  v25 = v23 + v22;
  v26 = v21 + (v12 * v20);
  v27 = v21 + (v11 * v20);
  v28 = (v13 * v19) + (v18 * v4);
  v29 = (v12 * v20) + v24;
  v30 = (v12 * v20) + v25;
  v31 = ((v15 * v19) + (v18 * v6)) + (v20 * v10);
  v32 = v28 + (v20 * v8);
  v33 = ((v14 * v19) + (v18 * v5)) + (v20 * v9);
  v34 = (v11 * v20) + v24;
  v35 = v23 + (v12 * v20);
  v36 = (v11 * v20) + v25;
  v37 = v23 + (v11 * v20);
  v38 = v26 + (v16 * v19);
  v39 = v35 + (v16 * v19);
  v40 = v27 + (v16 * v19);
  v41 = v37 + (v16 * v19);
  return fminf(v33, fminf(v32, fminf(v31, 3.4028e38))) <= fmaxf(
                                                            v41,
                                                            fmaxf(
                                                              v40,
                                                              fmaxf(
                                                                v39,
                                                                fmaxf(
                                                                  v38,
                                                                  fmaxf(
                                                                    v36,
                                                                    fmaxf(v34, fmaxf(v30, fmaxf(v29, -3.4028e38))))))))
      && fmaxf(v33, fmaxf(v32, fmaxf(v31, -3.4028e38))) >= fminf(
                                                             v41,
                                                             fminf(
                                                               v40,
                                                               fminf(
                                                                 v39,
                                                                 fminf(
                                                                   v38,
                                                                   fminf(
                                                                     v36,
                                                                     fminf(v34, fminf(v30, fminf(v29, 3.4028e38))))))));
}
