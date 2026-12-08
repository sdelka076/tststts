//
// Group: applyLayer
// Total functions: 1
//

//----- (0000000000212C8C) ----------------------------------------------------
__int64 __fastcall applyLayer(
        __int64 result,
        _BYTE *a2,
        int a3,
        float a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10,
        float a11)
{
  __int128 v11; // q16
  float v12; // s17
  float v13; // s18
  __int128 v14; // q19
  __int128 v15; // q20
  __int128 v16; // q21
  __int128 v17; // q22
  __int128 v18; // q24
  unsigned __int64 v19; // x8
  _BYTE *v20; // x10
  __int64 v21; // x11
  unsigned __int64 v22; // x9
  unsigned int v23; // w4
  float v24; // s21
  float v25; // s20
  float v26; // s18
  float v27; // s7
  float v28; // s19
  float v29; // s18
  float v30; // s7
  float v31; // s17
  float v32; // s16
  float v33; // s21
  float v34; // s20
  float v35; // s21
  float v36; // s22
  float v37; // s21
  float v38; // s21
  float v39; // s23
  float v40; // s22
  float v41; // s24
  bool v42; // cc
  unsigned __int64 v43; // x8
  _BYTE *v44; // x10
  __int64 v45; // x11
  unsigned __int64 v46; // x9
  unsigned int v47; // w3
  __int128 v48; // q20
  float v49; // s7
  float v50; // s21
  float v51; // s18
  float v52; // s17
  float v53; // s7
  float v54; // s22
  float v55; // s23
  float v56; // s21
  float v57; // s23
  float v58; // s23
  float v59; // s19
  bool v60; // cc
  unsigned __int64 v61; // x8
  _BYTE *v62; // x10
  __int64 v63; // x11
  unsigned __int64 v64; // x9
  unsigned int v65; // w3
  float v66; // s20
  float v67; // s18
  float v68; // s17
  float v69; // s7
  float v70; // s16
  float v71; // s22
  float v72; // s19
  float v73; // s21
  float v74; // s20
  float v75; // s21
  float v76; // s22
  float v77; // s21
  float v78; // s23
  bool v79; // cc

  switch ( a3 )
  {
    case 2:
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      v43 = *(result + 12) * *(result + 8);
      if ( !v43 )
        return result;
      v44 = *result;
      v45 = *(result + 16);
      v46 = 0;
      result = 1123024896;
      v47 = *a2;
      if ( *a2 )
        goto LABEL_53;
      while ( 1 )
      {
        do
        {
          ++v46;
          v44 += v45;
          ++a2;
          if ( v46 >= v43 )
            return result;
          v47 = *a2;
        }
        while ( !*a2 );
LABEL_53:
        LOBYTE(a11) = *v44;
        LOBYTE(v11) = v44[1];
        LOBYTE(v12) = v44[2];
        v50 = LODWORD(v12);
        v51 = LODWORD(a11) * 0.0039216;
        v52 = v11 * 0.0039216;
        v53 = v50 * 0.0039216;
        *&v11 = fmaxf(fmaxf(v52, v51), v50 * 0.0039216);
        v54 = 0.0;
        if ( *&v11 == 0.0 )
        {
          v56 = 0.0;
        }
        else
        {
          v55 = *&v11 - fminf(fminf(v52, v51), v53);
          v56 = 0.0;
          if ( v55 < 0.001 )
            goto LABEL_63;
          v56 = v55 / *&v11;
          if ( *&v11 == v51 )
          {
            v54 = ((v52 - v53) * 60.0) / v55;
            if ( v54 >= 0.0 )
              goto LABEL_63;
            v57 = 360.0;
          }
          else if ( *&v11 == v52 )
          {
            v54 = ((v53 - v51) * 60.0) / v55;
            v57 = 120.0;
          }
          else
          {
            v54 = ((v51 - v52) * 60.0) / v55;
            v57 = 240.0;
          }
          v54 = v54 + v57;
        }
LABEL_63:
        v58 = fminf(v56 * a4, 1.0);
        v59 = v47 * 0.0039216;
        if ( v58 == 0.0 )
        {
          v16 = v11;
          LODWORD(v48) = v11;
        }
        else
        {
          *&v16 = v54 * 0.016667;
          v48 = v16;
          if ( (v54 * 0.016667) >= 1.0 )
          {
            v48 = v16;
            do
              *&v48 = *&v48 + -1.0;
            while ( *&v48 >= 1.0 );
          }
          *&v17 = *&v11 - (v58 * *&v11);
          *&v18 = *&v11 + (-(v58 - (*&v48 * v58)) * *&v11);
          if ( *&v16 >= 1.0 )
          {
            *&v48 = *&v11 - ((*&v48 * v58) * *&v11);
            if ( *&v16 >= 2.0 )
            {
              if ( *&v16 >= 3.0 )
              {
                if ( *&v16 >= 4.0 )
                {
                  v60 = *&v16 < 5.0;
                  if ( *&v16 >= 5.0 )
                    *&v16 = *&v11;
                  else
                    *&v16 = *&v18;
                  if ( !v60 )
                    *&v11 = *&v48;
                  LODWORD(v48) = v17;
                }
                else
                {
                  v16 = v17;
                }
              }
              else
              {
                v16 = v17;
                LODWORD(v48) = v11;
                v11 = v18;
              }
            }
            else
            {
              v16 = v48;
              LODWORD(v48) = v11;
              v11 = v17;
            }
          }
          else
          {
            v16 = v11;
            *&v48 = *&v11 + (-(v58 - (*&v48 * v58)) * *&v11);
            v11 = v17;
          }
        }
        v49 = (v53 * (1.0 - v59)) + (*&v11 * v59);
        *&v11 = ((v51 * (1.0 - v59)) + (*&v16 * v59)) * 255.0;
        v12 = ((v52 * (1.0 - v59)) + (*&v48 * v59)) * 255.0;
        a11 = v49 * 255.0;
        *v44 = *&v11;
        v44[1] = v12;
        v44[2] = a11;
      }
    case 1:
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      v61 = *(result + 12) * *(result + 8);
      if ( !v61 )
        return result;
      v62 = *result;
      v63 = *(result + 16);
      v64 = 0;
      result = 1123024896;
      v65 = *a2;
      if ( *a2 )
        goto LABEL_88;
      while ( 1 )
      {
        do
        {
          ++v64;
          v62 += v63;
          ++a2;
          if ( v64 >= v61 )
            return result;
          v65 = *a2;
        }
        while ( !*a2 );
LABEL_88:
        LOBYTE(v12) = *v62;
        LOBYTE(v13) = v62[1];
        LOBYTE(v14) = v62[2];
        v66 = LODWORD(v13);
        v67 = LODWORD(v12) * 0.0039216;
        v68 = v66 * 0.0039216;
        v69 = v65 * 0.0039216;
        v70 = v14 * 0.0039216;
        v71 = fmaxf(fmaxf(v66 * 0.0039216, v67), v70);
        v72 = v71 * a4;
        if ( v71 == 0.0 || (v73 = v71 - fminf(fminf(v68, v67), v70), v73 < 0.001) )
        {
          *&v16 = fminf(v72, 1.0);
          v15 = v16;
          v14 = v16;
          goto LABEL_85;
        }
        v74 = v73 / v71;
        if ( v71 == v67 )
        {
          v75 = ((v68 - v70) * 60.0) / v73;
          if ( v75 >= 0.0 )
            goto LABEL_97;
          v76 = 360.0;
        }
        else if ( v71 == v68 )
        {
          v75 = ((v70 - v67) * 60.0) / v73;
          v76 = 120.0;
        }
        else
        {
          v75 = ((v67 - v68) * 60.0) / v73;
          v76 = 240.0;
        }
        v75 = v75 + v76;
LABEL_97:
        *&v14 = fminf(v72, 1.0);
        if ( v74 == 0.0 )
        {
          v16 = v14;
          v15 = v14;
        }
        else
        {
          v77 = v75 * 0.016667;
          v78 = v77;
          if ( v77 >= 1.0 )
          {
            v78 = v77;
            do
              v78 = v78 + -1.0;
            while ( v78 >= 1.0 );
          }
          *&v17 = *&v14 - (v74 * *&v14);
          *&v18 = *&v14 + (-(v74 - (v78 * v74)) * *&v14);
          if ( v77 >= 1.0 )
          {
            *&v15 = *&v14 - ((v78 * v74) * *&v14);
            if ( v77 >= 2.0 )
            {
              if ( v77 >= 3.0 )
              {
                if ( v77 >= 4.0 )
                {
                  v79 = v77 < 5.0;
                  if ( v77 >= 5.0 )
                    *&v16 = *&v14;
                  else
                    *&v16 = *&v18;
                  if ( !v79 )
                    *&v14 = *&v15;
                  v15 = v17;
                }
                else
                {
                  v16 = v17;
                }
              }
              else
              {
                v16 = v17;
                v15 = v14;
                v14 = v18;
              }
            }
            else
            {
              v16 = v15;
              v15 = v14;
              v14 = v17;
            }
          }
          else
          {
            v16 = v14;
            v15 = v18;
            v14 = v17;
          }
        }
LABEL_85:
        v13 = (v67 * (1.0 - v69)) + (*&v16 * v69);
        v12 = ((v68 * (1.0 - v69)) + (*&v15 * v69)) * 255.0;
        *v62 = (v13 * 255.0);
        v62[1] = v12;
        v62[2] = (((v70 * (1.0 - v69)) + (*&v14 * v69)) * 255.0);
      }
    case 0:
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      v19 = *(result + 12) * *(result + 8);
      if ( v19 )
      {
        v20 = *result;
        v21 = *(result + 16);
        v22 = 0;
        result = 1015580809;
        v23 = *a2;
        if ( *a2 )
          goto LABEL_17;
        while ( 1 )
        {
          do
          {
            ++v22;
            v20 += v21;
            ++a2;
            if ( v22 >= v19 )
              return result;
            v23 = *a2;
          }
          while ( !*a2 );
LABEL_17:
          LOBYTE(a11) = *v20;
          LOBYTE(v11) = v20[1];
          LOBYTE(v12) = v20[2];
          v28 = LODWORD(a11) * 0.0039216;
          v29 = v11 * 0.0039216;
          v30 = LODWORD(v12) * 0.0039216;
          v31 = fmaxf(fmaxf(v29, v28), v30);
          v32 = v23 * 0.0039216;
          if ( v31 == 0.0 || (v33 = v31 - fminf(fminf(v29, v28), v30), v33 < 0.001) )
          {
LABEL_13:
            v24 = v31;
            v25 = v31;
            goto LABEL_14;
          }
          v34 = v33 / v31;
          if ( v31 == v28 )
          {
            v35 = ((v29 - v30) * 60.0) / v33;
            if ( v35 >= 0.0 )
              goto LABEL_26;
            v36 = 360.0;
          }
          else if ( v31 == v29 )
          {
            v35 = ((v30 - v28) * 60.0) / v33;
            v36 = 120.0;
          }
          else
          {
            v35 = ((v28 - v29) * 60.0) / v33;
            v36 = 240.0;
          }
          v35 = v35 + v36;
LABEL_26:
          if ( v34 == 0.0 )
            goto LABEL_13;
          v37 = v35 + a4;
          if ( v37 >= 360.0 )
            v37 = v37 + -360.0;
          v38 = v37 * 0.016667;
          v39 = v38;
          if ( v38 >= 1.0 )
          {
            v39 = v38;
            do
              v39 = v39 + -1.0;
            while ( v39 >= 1.0 );
          }
          v40 = v31 - (v34 * v31);
          v41 = v31 + (-(v34 - (v39 * v34)) * v31);
          if ( v38 >= 1.0 )
          {
            v25 = v31 - ((v39 * v34) * v31);
            if ( v38 >= 2.0 )
            {
              if ( v38 >= 3.0 )
              {
                if ( v38 >= 4.0 )
                {
                  v42 = v38 < 5.0;
                  if ( v38 >= 5.0 )
                    v24 = v31;
                  else
                    v24 = v41;
                  if ( !v42 )
                    v31 = v25;
                  v25 = v40;
                }
                else
                {
                  v24 = v40;
                }
              }
              else
              {
                v24 = v40;
                v25 = v31;
                v31 = v41;
              }
            }
            else
            {
              v24 = v25;
              v25 = v31;
              v31 = v40;
            }
          }
          else
          {
            v24 = v31;
            v25 = v31 + (-(v34 - (v39 * v34)) * v31);
            v31 = v40;
          }
LABEL_14:
          v26 = (v29 * (1.0 - v32)) + (v25 * v32);
          v27 = (v30 * (1.0 - v32)) + (v31 * v32);
          *&v11 = ((v28 * (1.0 - v32)) + (v24 * v32)) * 255.0;
          v12 = v26 * 255.0;
          a11 = v27 * 255.0;
          *v20 = *&v11;
          v20[1] = (v26 * 255.0);
          v20[2] = a11;
        }
      }
      break;
  }
  return result;
}
// 212DB8: variable 'v11' is possibly undefined
// 212DBC: variable 'v12' is possibly undefined
// 2130DC: variable 'v16' is possibly undefined
// 213110: variable 'v17' is possibly undefined
// 213148: variable 'v18' is possibly undefined
// 21325C: variable 'v13' is possibly undefined
// 213264: variable 'v14' is possibly undefined
// 213378: variable 'v15' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
