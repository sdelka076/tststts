//
// Group: a7
// Total functions: 1
//

//----- (000000000069D2B0) ----------------------------------------------------
__int64 (__fastcall ***__fastcall DragHandler::checkBounds(
        __int64 a1,
        float *a2,
        char a3,
        float a4,
        float a5,
        float a6,
        float a7))(_QWORD)
{
  int v7; // w8
  float v8; // s5
  float v9; // s6
  int v10; // w10
  float v11; // s16
  float v12; // s7
  float v13; // s6
  float v14; // s5
  float v15; // s16
  float v16; // s17
  float v17; // s18
  float v18; // s7
  int v19; // w9
  int v20; // w10
  float v21; // s0
  float v22; // s2
  float v23; // s16
  float v24; // s2
  float v25; // s2
  bool v26; // nf
  float v27; // s2
  float v28; // s0
  float v29; // s6
  int v30; // w10
  float v31; // s7
  float v32; // s2
  float v33; // s0
  float v34; // s6
  float v35; // s7
  float v36; // s16
  float v37; // s2
  int v38; // w8
  float v39; // s1
  float v40; // s3
  float v41; // s4
  float v42; // s3
  float v43; // s3
  float v44; // s1
  __int64 (__fastcall ***result)(_QWORD); // x0

  v7 = *(a1 + 360);
  if ( (v7 & 1) == 0 )
  {
    v8 = *(a1 + 72);
    v9 = *(a1 + 312);
    v10 = *(a1 + 369);
    goto LABEL_6;
  }
  v10 = *(a1 + 369);
  if ( *(a1 + 369) )
  {
    v8 = *(a1 + 72);
    v9 = *(a1 + 312);
    v11 = *(a1 + 80);
    if ( (v8 / v9) < v11 )
    {
      v10 = 1;
LABEL_6:
      v12 = *(a1 + 352);
      v13 = ((v8 * 0.5) / v9) + v12;
      v14 = -0.5;
      if ( !v10 )
        goto LABEL_11;
      goto LABEL_10;
    }
  }
  else
  {
    v11 = *(a1 + 80);
  }
  v12 = *(a1 + 352);
  v13 = v12 + (v11 * 0.5);
  v14 = -0.5;
  if ( !*(a1 + 369) )
    goto LABEL_11;
LABEL_10:
  v15 = *(a1 + 72);
  v16 = *(a1 + 312);
  v17 = *(a1 + 80);
  if ( (v15 / v16) < v17 )
    goto LABEL_14;
LABEL_11:
  if ( (v7 & 1) != 0 )
  {
    v18 = v12 + (*(a1 + 80) * 0.5);
    v19 = *(a1 + 366);
    if ( *(a1 + 366) )
      goto LABEL_23;
  }
  else
  {
    if ( (v7 & 8) == 0 )
    {
      v17 = *(a1 + 80);
      v15 = *(a1 + 72);
      v16 = *(a1 + 312);
LABEL_14:
      v18 = (v12 + v17) + ((v15 * v14) / v16);
      v19 = *(a1 + 366);
      if ( *(a1 + 366) )
        goto LABEL_23;
      goto LABEL_15;
    }
    v18 = ((*(a1 + 72) * 0.5) / *(a1 + 312)) + v12;
    v19 = *(a1 + 366);
    if ( *(a1 + 366) )
      goto LABEL_23;
  }
LABEL_15:
  if ( !v10 || !*(a1 + 372) && (*(a1 + 72) / *(a1 + 312)) >= *(a1 + 80) )
  {
    *a2 = v13;
    if ( (v7 & 2) != 0 )
      goto LABEL_54;
LABEL_53:
    v28 = *(a1 + 76);
    v29 = *(a1 + 312);
    v30 = *(a1 + 368);
    goto LABEL_57;
  }
LABEL_23:
  v20 = *(a1 + 373);
  if ( v18 > v13 && *(a1 + 373) )
  {
    if ( (a3 & 1) == 0 )
      goto LABEL_52;
    v21 = *a2;
    v22 = v18 - v13;
    if ( *a2 < v13 )
    {
      do
        v21 = v21 + v22;
      while ( v21 < v13 );
      *a2 = v21;
    }
    if ( v21 > v18 )
    {
      do
        v21 = v21 - v22;
      while ( v21 > v18 );
      goto LABEL_41;
    }
LABEL_42:
    if ( v20 )
      goto LABEL_52;
    goto LABEL_43;
  }
  v23 = *a2;
  if ( *(a1 + 364) && (a3 & 1) != 0 )
  {
    v24 = fmaxf(v23, v13);
    v21 = fminf(v24, v18);
    if ( v23 < v13 || v24 > v18 )
      goto LABEL_41;
    goto LABEL_42;
  }
  if ( v23 < v13 )
  {
    v23 = v13 + ((v23 - v13) * a4);
    *a2 = v23;
  }
  if ( v23 > v18 )
  {
    v21 = v18 + ((v23 - v18) * a6);
LABEL_41:
    *a2 = v21;
    goto LABEL_42;
  }
  v21 = v23;
  if ( v20 )
    goto LABEL_52;
LABEL_43:
  v25 = (v21 - v13) * (v21 - v13);
  v26 = v25 < 0.001;
  if ( v25 < 0.001 )
    v21 = v13;
  v27 = (v21 - v18) * (v21 - v18);
  if ( !v26 && v27 >= 0.001 )
  {
LABEL_52:
    if ( (v7 & 2) != 0 )
      goto LABEL_54;
    goto LABEL_53;
  }
  if ( v27 < 0.001 )
    v21 = v18;
  *a2 = v21;
  if ( (v7 & 2) == 0 )
    goto LABEL_53;
LABEL_54:
  v30 = *(a1 + 368);
  if ( *(a1 + 368) )
  {
    v28 = *(a1 + 76);
    v29 = *(a1 + 312);
    v31 = *(a1 + 84);
    if ( (v28 / v29) < v31 )
    {
      v30 = 1;
LABEL_57:
      v32 = *(a1 + 356);
      v33 = ((v28 * 0.5) / v29) + v32;
      if ( !v30 )
        goto LABEL_62;
      goto LABEL_61;
    }
  }
  else
  {
    v31 = *(a1 + 84);
  }
  v32 = *(a1 + 356);
  v33 = v32 + (v31 * 0.5);
  if ( !*(a1 + 368) )
    goto LABEL_62;
LABEL_61:
  v34 = *(a1 + 76);
  v35 = *(a1 + 312);
  v36 = *(a1 + 84);
  if ( (v34 / v35) < v36 )
    goto LABEL_65;
LABEL_62:
  if ( (v7 & 2) != 0 )
  {
    v37 = v32 + (*(a1 + 84) * 0.5);
    if ( v19 )
      goto LABEL_73;
  }
  else
  {
    if ( (v7 & 4) == 0 )
    {
      v36 = *(a1 + 84);
      v34 = *(a1 + 76);
      v35 = *(a1 + 312);
LABEL_65:
      v37 = (v32 + v36) + ((v34 * v14) / v35);
      if ( v19 )
        goto LABEL_73;
      goto LABEL_66;
    }
    v37 = ((*(a1 + 76) * 0.5) / *(a1 + 312)) + v32;
    if ( v19 )
      goto LABEL_73;
  }
LABEL_66:
  if ( !v30 || !*(a1 + 372) && (*(a1 + 76) / *(a1 + 312)) >= *(a1 + 84) )
  {
LABEL_99:
    a2[1] = v33;
    goto LABEL_100;
  }
LABEL_73:
  v38 = *(a1 + 373);
  if ( v37 > v33 && *(a1 + 373) )
  {
    if ( (a3 & 1) == 0 )
      goto LABEL_100;
    v39 = a2[1];
    v40 = v37 - v33;
    if ( v39 < v33 )
    {
      do
        v39 = v39 + v40;
      while ( v39 < v33 );
      a2[1] = v39;
    }
    if ( v39 > v37 )
    {
      do
        v39 = v39 - v40;
      while ( v39 > v37 );
      goto LABEL_91;
    }
  }
  else
  {
    v41 = a2[1];
    if ( !*(a1 + 364) || (a3 & 1) == 0 )
    {
      if ( v41 < v33 )
      {
        v41 = v33 + ((v41 - v33) * a5);
        a2[1] = v41;
      }
      if ( v41 <= v37 )
      {
        v39 = v41;
        if ( v38 )
          goto LABEL_100;
        goto LABEL_93;
      }
      v39 = v37 + ((v41 - v37) * a7);
      goto LABEL_91;
    }
    v42 = fmaxf(v41, v33);
    v39 = fminf(v42, v37);
    if ( v41 < v33 || v42 > v37 )
LABEL_91:
      a2[1] = v39;
  }
  if ( v38 )
    goto LABEL_100;
LABEL_93:
  v43 = (v39 - v33) * (v39 - v33);
  if ( v43 >= 0.001 )
    v33 = v39;
  v44 = (v33 - v37) * (v33 - v37);
  if ( v43 < 0.001 || v44 < 0.001 )
  {
    if ( v44 < 0.001 )
      v33 = v37;
    goto LABEL_99;
  }
LABEL_100:
  result = *(a1 + 416);
  if ( result )
    return (**result)(result);
  return result;
}
