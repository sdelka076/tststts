//
// Group: Bt3_MatchFinder_GetMatches
// Total functions: 1
//

//----- (000000000029EDF4) ----------------------------------------------------
__int64 __fastcall _Bt3_MatchFinder_GetMatches(__int64 *a1, unsigned int *a2)
{
  unsigned int v2; // w11
  int v3; // w11
  int v4; // w10
  __int64 v5; // x9
  unsigned __int64 v6; // x19
  unsigned __int8 *v7; // x9
  unsigned __int8 *v8; // x8
  int v9; // w15
  int v10; // w10
  unsigned __int8 *v11; // x16
  __int64 v12; // x12
  __int64 v13; // x14
  int v14; // w13
  int v15; // w10
  unsigned int v16; // w12
  unsigned int v17; // w14
  unsigned int v18; // w13
  unsigned int v19; // w14
  unsigned int v20; // w17
  int v21; // w15
  unsigned __int8 *v22; // x16
  unsigned int v23; // w4
  unsigned __int8 *v24; // x13
  unsigned __int8 *v25; // x12
  int v26; // w1
  unsigned int v27; // w3
  unsigned int v28; // w2
  unsigned int v29; // w11
  __int64 v30; // x14
  unsigned int v31; // w17
  int v32; // w2
  unsigned __int8 *v33; // x3
  unsigned int *v34; // x15
  unsigned int v35; // w7
  unsigned __int8 *v36; // x16
  unsigned __int8 *v37; // x14
  int v38; // w4
  unsigned int v39; // w6
  unsigned int v40; // w5
  unsigned int v41; // w22
  unsigned __int8 *v42; // x20
  __int64 v43; // x21
  unsigned __int8 *v44; // x19
  unsigned int v45; // w22
  int v46; // w21
  int v47; // w23
  int v48; // w22
  char *v49; // x13
  int v50; // w9
  int v51; // w9
  int v52; // w10
  int v53; // w20
  unsigned __int8 *v54; // x7
  unsigned int v55; // w4
  __int64 v56; // x5
  unsigned int v57; // w6
  unsigned int v58; // w19
  unsigned __int8 *v59; // x4
  int v60; // w9
  int v61; // w8
  int v62; // w10

  v2 = *(a1 + 5);
  if ( v2 <= 2 )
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
  v9 = *(a1 + 2);
  v10 = *(a1 + **a1 + 35) ^ *v8;
  v11 = a1[5];
  v12 = 4LL * (v10 & 0x3FF);
  v13 = 4LL * (((v10 ^ (*(*a1 + 2) << 8)) & a1[7]) + 1024);
  v14 = *&v11[v12];
  v15 = *&v11[v13];
  *&v11[v13] = v9;
  *&v11[v12] = v9;
  v16 = *(a1 + 7);
  v17 = v9 - v14;
  if ( v9 - v14 < v16 && v7[-v17] == *v7 )
  {
    v18 = 2;
    while ( v7[v18 - v17] == v7[v18] )
    {
      if ( v2 == ++v18 )
      {
        *a2 = v2;
        a2[1] = v17 - 1;
        v19 = *(a1 + 6);
        v20 = *(a1 + 7);
        v21 = *(a1 + 2);
        v22 = a1[6];
        v23 = v21 - v15;
        v24 = &v22[8 * v19];
        v25 = v24 + 4;
        if ( v21 - v15 < v20 && (v26 = *(a1 + 15)) != 0 )
        {
          v27 = 0;
          v28 = 0;
          v29 = v2 - 1;
          while ( 1 )
          {
            v53 = v19 - v23;
            v54 = &v7[-v23];
            v55 = v19 >= v23 ? 0 : v20;
            v56 = v28 >= v27 ? v27 : v28;
            v57 = v54[v56];
            v58 = v7[v56];
            v59 = &v22[8 * v53 + 8 * v55];
            if ( v57 == v58 )
              break;
LABEL_57:
            --v26;
            if ( v57 >= v58 )
            {
              *v25 = v15;
              v28 = v56;
              v25 = v59;
              if ( !v26 )
                goto LABEL_59;
            }
            else
            {
              *v24 = v15;
              v24 = v59 + 4;
              v27 = v56;
              v59 += 4;
              if ( !v26 )
                goto LABEL_59;
            }
            v15 = *v59;
            v23 = v21 - *v59;
            if ( v23 >= v20 )
              goto LABEL_59;
          }
          while ( v29 != v56 )
          {
            LODWORD(v56) = v56 + 1;
            v57 = v54[v56];
            v58 = v7[v56];
            if ( v57 != v58 )
              goto LABEL_57;
          }
          *v24 = *v59;
          v60 = *(v59 + 1);
        }
        else
        {
LABEL_59:
          v60 = 0;
          *v24 = 0;
        }
        *v25 = v60;
        *a1 = v8;
        v61 = *(a1 + 3);
        v62 = *(a1 + 2) + 1;
        ++*(a1 + 6);
        *(a1 + 2) = v62;
        if ( v62 == v61 )
          _MatchFinder_CheckLimits(a1);
        LODWORD(v6) = 2;
        return v6;
      }
    }
    *a2 = v18;
    a2[1] = v17 - 1;
    v16 = *(a1 + 7);
    v30 = 2;
  }
  else
  {
    v30 = 0;
    v18 = 2;
  }
  v31 = *(a1 + 6);
  v32 = *(a1 + 2);
  v33 = a1[6];
  v34 = &a2[v30];
  v35 = v32 - v15;
  v36 = &v33[8 * v31];
  v37 = v36 + 4;
  if ( v32 - v15 < v16 )
  {
    v38 = *(a1 + 15);
    if ( v38 )
    {
      v39 = 0;
      v40 = 0;
      while ( 1 )
      {
        v41 = v31 >= v35 ? 0 : v16;
        v42 = &v7[-v35];
        v43 = v40 >= v39 ? v39 : v40;
        v44 = &v33[8 * (v31 - v35) + 8 * v41];
        if ( v42[v43] == v7[v43] )
          break;
LABEL_36:
        --v38;
        if ( v42[v43] >= v7[v43] )
        {
          *v37 = v15;
          v37 = v44;
          v40 = v43;
          if ( !v38 )
            goto LABEL_41;
        }
        else
        {
          *v36 = v15;
          v36 = v44 + 4;
          v39 = v43;
          v44 += 4;
          if ( !v38 )
            goto LABEL_41;
        }
        v15 = *v44;
        v35 = v32 - *v44;
        if ( v35 >= v16 )
          goto LABEL_41;
      }
      v45 = v2;
      if ( v43 + 1 == v2 || (v45 = v43 + 1, v42[(v43 + 1)] != v7[(v43 + 1)]) )
      {
LABEL_32:
        if ( v18 >= v45 )
        {
LABEL_35:
          LODWORD(v43) = v45;
          goto LABEL_36;
        }
      }
      else
      {
        v46 = v43 + 2;
        while ( v2 != v46 )
        {
          v47 = v42[v46];
          v48 = v7[v46++];
          if ( v47 != v48 )
          {
            v45 = v46 - 1;
            goto LABEL_32;
          }
        }
        v45 = v2;
        if ( v18 >= v2 )
          goto LABEL_35;
      }
      v49 = (v34 + 2);
      *v34 = v45;
      v34[1] = v35 - 1;
      if ( v45 == v2 )
      {
        *v36 = *v44;
        v50 = *(v44 + 1);
        goto LABEL_42;
      }
      v34 += 2;
      v18 = v45;
      goto LABEL_35;
    }
  }
LABEL_41:
  v50 = 0;
  v49 = v34;
  *v36 = 0;
LABEL_42:
  *v37 = v50;
  v6 = (v49 - a2) >> 2;
  v52 = *(a1 + 2);
  v51 = *(a1 + 3);
  *a1 = v8;
  ++v52;
  ++*(a1 + 6);
  *(a1 + 2) = v52;
  if ( v52 == v51 )
    _MatchFinder_CheckLimits(a1);
  return v6;
}
