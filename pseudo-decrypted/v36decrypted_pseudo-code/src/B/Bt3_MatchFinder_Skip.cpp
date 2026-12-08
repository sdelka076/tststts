//
// Group: Bt3_MatchFinder_Skip
// Total functions: 1
//

//----- (000000000046492C) ----------------------------------------------------
char *__fastcall _Bt3_MatchFinder_Skip(__int64 *a1, int a2)
{
  char *result; // x0
  int v5; // w11
  __int64 v6; // x9
  int v7; // w10
  __int64 v8; // x9
  unsigned __int8 *v9; // x8
  unsigned __int8 *v10; // x14
  int v11; // w10
  int v12; // w15
  unsigned int v13; // w11
  __int64 v14; // x10
  int v15; // w2
  unsigned int v16; // w12
  unsigned int v17; // w15
  int v18; // w13
  unsigned __int8 *v19; // x14
  unsigned int v20; // w3
  unsigned __int8 *v21; // x11
  unsigned __int8 *v22; // x10
  int v23; // w16
  unsigned int v24; // w1
  unsigned int v25; // w17
  int v26; // w21
  __int64 v27; // x6
  unsigned int v28; // w3
  __int64 v29; // x4
  unsigned int v30; // w5
  unsigned int v31; // w7
  unsigned __int8 *v32; // x3
  int v33; // w9
  int v34; // w8
  int v35; // w10

  do
  {
    result = *(a1 + 5);
    if ( result <= 2 )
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
    v10 = a1[5];
    v11 = *(a1 + **a1 + 35) ^ *v9;
    v12 = *(a1 + 2);
    v13 = v11 & 0x3FF;
    v14 = 4LL * (((v11 ^ (*(*a1 + 2) << 8)) & a1[7]) + 1024);
    v15 = *&v10[v14];
    *&v10[v14] = v12;
    *&v10[4 * v13] = v12;
    v16 = *(a1 + 6);
    v17 = *(a1 + 7);
    v18 = *(a1 + 2);
    v19 = a1[6];
    v20 = v18 - v15;
    v21 = &v19[8 * v16];
    v22 = v21 + 4;
    if ( v18 - v15 < v17 && (v23 = *(a1 + 15)) != 0 )
    {
      v24 = 0;
      v25 = 0;
      result = (result - 1);
      while ( 1 )
      {
        v26 = v16 - v20;
        v27 = v8 - v20;
        v28 = v16 >= v20 ? 0 : v17;
        v29 = v25 >= v24 ? v24 : v25;
        v30 = *(v27 + v29);
        v31 = *(v8 + v29);
        v32 = &v19[8 * v26 + 8 * v28];
        if ( v30 == v31 )
          break;
LABEL_18:
        --v23;
        if ( v30 >= v31 )
        {
          *v22 = v15;
          v25 = v29;
          v22 = v32;
          if ( !v23 )
            goto LABEL_23;
        }
        else
        {
          *v21 = v15;
          v21 = v32 + 4;
          v24 = v29;
          v32 += 4;
          if ( !v23 )
            goto LABEL_23;
        }
        v15 = *v32;
        v20 = v18 - *v32;
        if ( v20 >= v17 )
          goto LABEL_23;
      }
      while ( result != v29 )
      {
        LODWORD(v29) = v29 + 1;
        v30 = *(v27 + v29);
        v31 = *(v8 + v29);
        if ( v30 != v31 )
          goto LABEL_18;
      }
      *v21 = *v32;
      v33 = *(v32 + 1);
    }
    else
    {
LABEL_23:
      v33 = 0;
      *v21 = 0;
    }
    *v22 = v33;
    *a1 = v9;
    v34 = *(a1 + 3);
    v35 = *(a1 + 2) + 1;
    ++*(a1 + 6);
    *(a1 + 2) = v35;
    if ( v35 == v34 )
      goto LABEL_26;
LABEL_2:
    --a2;
  }
  while ( a2 );
  return result;
}
