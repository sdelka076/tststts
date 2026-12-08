//
// Group: Bt4_MatchFinder_GetMatches
// Total functions: 1
//

//----- (00000000005819D4) ----------------------------------------------------
__int64 __fastcall _Bt4_MatchFinder_GetMatches(__int64 *a1, char *a2)
{
  unsigned int v2; // w11
  int v3; // w11
  int v4; // w10
  __int64 v5; // x9
  unsigned __int64 v6; // x19
  unsigned __int8 *v7; // x9
  unsigned __int8 *v8; // x8
  int v9; // w10
  __int64 v10; // x16
  int v11; // w10
  int v12; // w2
  unsigned __int8 *v13; // x14
  __int64 v14; // x15
  __int64 v15; // x13
  int v16; // w12
  int v17; // w17
  int v18; // w10
  unsigned int v19; // w12
  unsigned int v20; // w13
  unsigned int v21; // w6
  int v22; // w14
  unsigned int v23; // w14
  unsigned int v24; // w17
  int v25; // w15
  unsigned __int8 *v26; // x16
  unsigned int v27; // w4
  unsigned __int8 *v28; // x13
  unsigned __int8 *v29; // x12
  int v30; // w1
  unsigned int v31; // w3
  unsigned int v32; // w2
  unsigned int v33; // w11
  int v34; // w21
  unsigned __int8 *v35; // x7
  unsigned int v36; // w4
  __int64 v37; // x5
  unsigned int v38; // w6
  unsigned int v39; // w20
  unsigned __int8 *v40; // x4
  int v41; // w9
  int v42; // w9
  int v43; // w8
  int v44; // w10
  unsigned int v45; // w2
  unsigned int v46; // w16
  int v47; // w15
  unsigned __int8 *v48; // x17
  unsigned int *v49; // x13
  unsigned int v50; // w7
  unsigned __int8 *v51; // x14
  unsigned __int8 *v52; // x12
  int v53; // w3
  unsigned int v54; // w5
  unsigned int v55; // w4
  unsigned int v56; // w22
  unsigned __int8 *v57; // x20
  __int64 v58; // x21
  unsigned __int8 *v59; // x19
  unsigned int v60; // w22
  int v61; // w21
  int v62; // w23
  int v63; // w22
  char *v64; // x6
  int v65; // w9
  int v66; // w9
  int v67; // w10

  v2 = *(a1 + 5);
  if ( v2 <= 3 )
  {
    v3 = *(a1 + 3);
    v4 = *(a1 + 2) + 1;
    v5 = *a1 + 1;
    ++*(a1 + 6);
    *a1 = v5;
    *(a1 + 2) = v4;
    if ( v4 == v3 )
      _MatchFinder_CheckLimits(a1);
    LODWORD(v6) = 0;
    return v6;
  }
  v7 = *a1;
  v8 = (*a1 + 1);
  v9 = *(a1 + **a1 + 35) ^ *v8;
  v10 = v9 & 0x3FF;
  v11 = v9 ^ (*(*a1 + 2) << 8);
  v12 = *(a1 + 2);
  v13 = a1[5];
  v10 *= 4;
  v14 = 4LL * (v11 + 1024);
  v15 = 4LL * (((v11 ^ (32 * *(a1 + *(*a1 + 3) + 35))) & a1[7]) + 66560);
  v16 = *&v13[v10];
  v17 = *&v13[v14];
  v18 = *&v13[v15];
  *&v13[v15] = v12;
  *&v13[v14] = v12;
  *&v13[v10] = v12;
  v19 = v12 - v16;
  v20 = v12 - v17;
  if ( v19 < *(a1 + 7) && v7[-v19] == *v7 )
  {
    LODWORD(v6) = 2;
    v21 = 2;
    *a2 = 2;
    *(a2 + 1) = v19 - 1;
    if ( v19 == v20 )
      goto LABEL_13;
LABEL_10:
    if ( v20 < *(a1 + 7) && v7[-v20] == *v7 )
    {
      v22 = v6 | 1;
      LODWORD(v6) = v6 + 2;
      *&a2[4 * v22] = v20 - 1;
      v21 = 3;
      v19 = v12 - v17;
      goto LABEL_15;
    }
    goto LABEL_13;
  }
  LODWORD(v6) = 0;
  v21 = 1;
  if ( v19 != v20 )
    goto LABEL_10;
LABEL_13:
  if ( v6 )
  {
    if ( v21 == v2 )
    {
LABEL_17:
      *&a2[4 * (v6 - 2)] = v2;
      v23 = *(a1 + 6);
      v24 = *(a1 + 7);
      v25 = *(a1 + 2);
      v26 = a1[6];
      v27 = v25 - v18;
      v28 = &v26[8 * v23];
      v29 = v28 + 4;
      if ( v25 - v18 < v24 && (v30 = *(a1 + 15)) != 0 )
      {
        v31 = 0;
        v32 = 0;
        v33 = v2 - 1;
        while ( 1 )
        {
          v34 = v23 - v27;
          v35 = &v7[-v27];
          v36 = v23 >= v27 ? 0 : v24;
          v37 = v32 >= v31 ? v31 : v32;
          v38 = v35[v37];
          v39 = v7[v37];
          v40 = &v26[8 * v34 + 8 * v36];
          if ( v38 == v39 )
            break;
LABEL_29:
          --v30;
          if ( v38 >= v39 )
          {
            *v29 = v18;
            v32 = v37;
            v29 = v40;
            if ( !v30 )
              goto LABEL_34;
          }
          else
          {
            *v28 = v18;
            v28 = v40 + 4;
            v31 = v37;
            v40 += 4;
            if ( !v30 )
              goto LABEL_34;
          }
          v18 = *v40;
          v27 = v25 - *v40;
          if ( v27 >= v24 )
            goto LABEL_34;
        }
        while ( v33 != v37 )
        {
          LODWORD(v37) = v37 + 1;
          v38 = v35[v37];
          v39 = v7[v37];
          if ( v38 != v39 )
            goto LABEL_29;
        }
        *v28 = *v40;
        v41 = *(v40 + 1);
      }
      else
      {
LABEL_34:
        v41 = 0;
        *v28 = 0;
      }
      *v29 = v41;
      v42 = *(a1 + 6);
      *a1 = v8;
      v44 = *(a1 + 2);
      v43 = *(a1 + 3);
      *(a1 + 6) = v42 + 1;
      *(a1 + 2) = ++v44;
      if ( v44 == v43 )
        goto LABEL_71;
      return v6;
    }
LABEL_15:
    while ( v7[v21 - v19] == v7[v21] )
    {
      if ( v2 == ++v21 )
        goto LABEL_17;
    }
    *&a2[4 * (v6 - 2)] = v21;
  }
  v46 = *(a1 + 6);
  v45 = *(a1 + 7);
  v47 = *(a1 + 2);
  v48 = a1[6];
  v49 = &a2[4 * v6];
  v50 = v47 - v18;
  v51 = &v48[8 * v46];
  v52 = v51 + 4;
  if ( v47 - v18 >= v45 || (v53 = *(a1 + 15)) == 0 )
  {
LABEL_69:
    v65 = 0;
    v64 = v49;
    *v51 = 0;
    goto LABEL_70;
  }
  v54 = 0;
  v55 = 0;
  if ( v21 <= 3 )
    v21 = 3;
  while ( 1 )
  {
    if ( v46 >= v50 )
      v56 = 0;
    else
      v56 = v45;
    v57 = &v7[-v50];
    if ( v55 >= v54 )
      v58 = v54;
    else
      v58 = v55;
    v59 = &v48[8 * (v46 - v50) + 8 * v56];
    if ( v57[v58] != v7[v58] )
      goto LABEL_61;
    v60 = v2;
    if ( v58 + 1 != v2 )
    {
      v60 = v58 + 1;
      if ( v57[(v58 + 1)] == v7[(v58 + 1)] )
        break;
    }
LABEL_57:
    if ( v21 < v60 )
      goto LABEL_58;
LABEL_60:
    LODWORD(v58) = v60;
LABEL_61:
    --v53;
    if ( v57[v58] >= v7[v58] )
    {
      *v52 = v18;
      v52 = v59;
      v55 = v58;
      if ( !v53 )
        goto LABEL_69;
    }
    else
    {
      *v51 = v18;
      v51 = v59 + 4;
      v54 = v58;
      v59 += 4;
      if ( !v53 )
        goto LABEL_69;
    }
    v18 = *v59;
    v50 = v47 - *v59;
    if ( v50 >= v45 )
      goto LABEL_69;
  }
  v61 = v58 + 2;
  while ( v2 != v61 )
  {
    v62 = v57[v61];
    v63 = v7[v61++];
    if ( v62 != v63 )
    {
      v60 = v61 - 1;
      goto LABEL_57;
    }
  }
  v60 = v2;
  if ( v21 >= v2 )
    goto LABEL_60;
LABEL_58:
  v64 = (v49 + 2);
  *v49 = v60;
  v49[1] = v50 - 1;
  if ( v60 != v2 )
  {
    v49 += 2;
    v21 = v60;
    goto LABEL_60;
  }
  *v51 = *v59;
  v65 = *(v59 + 1);
LABEL_70:
  *v52 = v65;
  v6 = (v64 - a2) >> 2;
  v67 = *(a1 + 2);
  v66 = *(a1 + 3);
  *a1 = v8;
  ++v67;
  ++*(a1 + 6);
  *(a1 + 2) = v67;
  if ( v67 == v66 )
LABEL_71:
    _MatchFinder_CheckLimits(a1);
  return v6;
}
// 581B38: conditional instruction was optimized away because w11.4>=4u
