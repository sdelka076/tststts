//
// Group: Bt3Zip_MatchFinder_GetMatches
// Total functions: 1
//

//----- (0000000000316D78) ----------------------------------------------------
__int64 __fastcall _Bt3Zip_MatchFinder_GetMatches(__int64 *a1, unsigned int *a2)
{
  unsigned int v2; // w10
  int v3; // w11
  int v4; // w10
  __int64 v5; // x9
  unsigned __int64 v6; // x19
  __int64 v7; // x11
  unsigned __int8 *v8; // x8
  unsigned __int8 *v9; // x14
  __int64 v10; // x9
  int v11; // w4
  unsigned int v12; // w13
  unsigned int v13; // w16
  int v14; // w14
  unsigned __int8 *v15; // x15
  unsigned int v16; // w7
  unsigned __int8 *v17; // x12
  unsigned __int8 *v18; // x9
  int v19; // w2
  unsigned int v20; // w5
  unsigned int v21; // w3
  unsigned int v22; // w6
  unsigned int *v23; // x17
  unsigned int v24; // w22
  __int64 v25; // x20
  __int64 v26; // x21
  unsigned __int8 *v27; // x19
  unsigned int v28; // w22
  unsigned int v29; // w21
  int v30; // w23
  int v31; // w22
  char *v32; // x6
  int v33; // w10
  int v34; // w9
  int v35; // w10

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
  v9 = a1[5];
  v10 = 4LL * ((*(*a1 + 2) | (**a1 << 8)) ^ *(a1 + 2 * *v8 + 70));
  v11 = *&v9[v10];
  *&v9[v10] = *(a1 + 2);
  v12 = *(a1 + 6);
  v13 = *(a1 + 7);
  v14 = *(a1 + 2);
  v15 = a1[6];
  v16 = v14 - v11;
  v17 = &v15[8 * v12];
  v18 = v17 + 4;
  if ( v14 - v11 < v13 )
  {
    v19 = *(a1 + 15);
    if ( v19 )
    {
      v20 = 0;
      v21 = 0;
      v22 = 2;
      v23 = a2;
      while ( 1 )
      {
        if ( v12 >= v16 )
          v24 = 0;
        else
          v24 = v13;
        v25 = v7 - v16;
        if ( v21 >= v20 )
          v26 = v20;
        else
          v26 = v21;
        v27 = &v15[8 * (v12 - v16) + 8 * v24];
        if ( *(v25 + v26) != *(v7 + v26) )
          goto LABEL_25;
        v28 = v2;
        if ( v26 + 1 == v2 || (v28 = v26 + 1, *(v25 + (v26 + 1)) != *(v7 + (v26 + 1))) )
        {
LABEL_21:
          if ( v22 < v28 )
            goto LABEL_22;
        }
        else
        {
          v29 = v26 + 2;
          while ( v2 != v29 )
          {
            v30 = *(v25 + v29);
            v31 = *(v7 + v29++);
            if ( v30 != v31 )
            {
              v28 = v29 - 1;
              goto LABEL_21;
            }
          }
          v28 = v2;
          if ( v22 < v2 )
          {
LABEL_22:
            v32 = (v23 + 2);
            *v23 = v28;
            v23[1] = v16 - 1;
            if ( v28 == v2 )
            {
              *v17 = *v27;
              v33 = *(v27 + 1);
              goto LABEL_36;
            }
            v23 += 2;
            v22 = v28;
          }
        }
        LODWORD(v26) = v28;
LABEL_25:
        --v19;
        if ( *(v25 + v26) >= *(v7 + v26) )
        {
          *v18 = v11;
          v18 = v27;
          v21 = v26;
          if ( !v19 )
            goto LABEL_35;
        }
        else
        {
          *v17 = v11;
          v17 = v27 + 4;
          v20 = v26;
          v27 += 4;
          if ( !v19 )
            goto LABEL_35;
        }
        v11 = *v27;
        v16 = v14 - *v27;
        if ( v16 >= v13 )
          goto LABEL_35;
      }
    }
  }
  v23 = a2;
LABEL_35:
  v33 = 0;
  *v17 = 0;
  v32 = v23;
LABEL_36:
  *v18 = v33;
  v6 = (v32 - a2) >> 2;
  v35 = *(a1 + 2);
  v34 = *(a1 + 3);
  *a1 = v8;
  ++v35;
  ++*(a1 + 6);
  *(a1 + 2) = v35;
  if ( v35 == v34 )
    _MatchFinder_CheckLimits(a1);
  return v6;
}
