//
// Group: Bt4_MatchFinder_Skip
// Total functions: 1
//

//----- (000000000025FE30) ----------------------------------------------------
char *__fastcall _Bt4_MatchFinder_Skip(__int64 *a1, int a2)
{
  char *result; // x0
  int v5; // w11
  __int64 v6; // x9
  int v7; // w10
  __int64 v8; // x9
  unsigned __int8 *v9; // x8
  int v10; // w10
  unsigned int v11; // w12
  int v12; // w10
  unsigned __int8 *v13; // x16
  int v14; // w17
  int v15; // w13
  __int64 v16; // x10
  int v17; // w2
  unsigned int v18; // w12
  unsigned int v19; // w15
  int v20; // w13
  unsigned __int8 *v21; // x14
  unsigned int v22; // w3
  unsigned __int8 *v23; // x11
  unsigned __int8 *v24; // x10
  int v25; // w16
  unsigned int v26; // w1
  unsigned int v27; // w17
  int v28; // w22
  __int64 v29; // x6
  unsigned int v30; // w3
  __int64 v31; // x4
  unsigned int v32; // w5
  unsigned int v33; // w7
  unsigned __int8 *v34; // x3
  int v35; // w9
  int v36; // w8
  int v37; // w10

  do
  {
    result = *(a1 + 5);
    if ( result <= 3 )
    {
      v5 = *(a1 + 3);
      v6 = *a1 + 1;
      v7 = *(a1 + 2) + 1;
      ++*(a1 + 6);
      *a1 = v6;
      *(a1 + 2) = v7;
      if ( v7 != v5 )
        goto LABEL_2;
LABEL_26:
      result = _MatchFinder_CheckLimits(a1);
      goto LABEL_2;
    }
    v8 = *a1;
    v9 = (*a1 + 1);
    v10 = *(a1 + **a1 + 35) ^ *v9;
    v11 = v10 & 0x3FF;
    v12 = v10 ^ (*(*a1 + 2) << 8);
    v13 = a1[5];
    v14 = *(a1 + 2);
    v15 = v12;
    v16 = 4LL * (((v12 ^ (32 * *(a1 + *(*a1 + 3) + 35))) & a1[7]) + 66560);
    v17 = *&v13[v16];
    *&v13[4 * (v15 + 1024)] = v14;
    *&v13[4 * v11] = v14;
    *&v13[v16] = *(a1 + 2);
    v18 = *(a1 + 6);
    v19 = *(a1 + 7);
    v20 = *(a1 + 2);
    v21 = a1[6];
    v22 = v20 - v17;
    v23 = &v21[8 * v18];
    v24 = v23 + 4;
    if ( v20 - v17 < v19 && (v25 = *(a1 + 15)) != 0 )
    {
      v26 = 0;
      v27 = 0;
      result = (result - 1);
      while ( 1 )
      {
        v28 = v18 - v22;
        v29 = v8 - v22;
        v30 = v18 >= v22 ? 0 : v19;
        v31 = v27 >= v26 ? v26 : v27;
        v32 = *(v29 + v31);
        v33 = *(v8 + v31);
        v34 = &v21[8 * v28 + 8 * v30];
        if ( v32 == v33 )
          break;
LABEL_18:
        --v25;
        if ( v32 >= v33 )
        {
          *v24 = v17;
          v27 = v31;
          v24 = v34;
          if ( !v25 )
            goto LABEL_23;
        }
        else
        {
          *v23 = v17;
          v23 = v34 + 4;
          v26 = v31;
          v34 += 4;
          if ( !v25 )
            goto LABEL_23;
        }
        v17 = *v34;
        v22 = v20 - *v34;
        if ( v22 >= v19 )
          goto LABEL_23;
      }
      while ( result != v31 )
      {
        LODWORD(v31) = v31 + 1;
        v32 = *(v29 + v31);
        v33 = *(v8 + v31);
        if ( v32 != v33 )
          goto LABEL_18;
      }
      *v23 = *v34;
      v35 = *(v34 + 1);
    }
    else
    {
LABEL_23:
      v35 = 0;
      *v23 = 0;
    }
    *v24 = v35;
    *a1 = v9;
    v36 = *(a1 + 3);
    v37 = *(a1 + 2) + 1;
    ++*(a1 + 6);
    *(a1 + 2) = v37;
    if ( v37 == v36 )
      goto LABEL_26;
LABEL_2:
    --a2;
  }
  while ( a2 );
  return result;
}
