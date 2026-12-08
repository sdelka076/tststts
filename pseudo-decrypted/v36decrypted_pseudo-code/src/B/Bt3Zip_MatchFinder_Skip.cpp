//
// Group: Bt3Zip_MatchFinder_Skip
// Total functions: 1
//

//----- (000000000021F1B0) ----------------------------------------------------
char *__fastcall _Bt3Zip_MatchFinder_Skip(__int64 *a1, int a2)
{
  char *result; // x0
  int v5; // w11
  __int64 v6; // x9
  int v7; // w10
  __int64 v8; // x9
  unsigned __int8 *v9; // x8
  unsigned __int8 *v10; // x13
  __int64 v11; // x10
  int v12; // w2
  unsigned int v13; // w12
  unsigned int v14; // w15
  int v15; // w13
  unsigned __int8 *v16; // x14
  unsigned int v17; // w3
  unsigned __int8 *v18; // x11
  unsigned __int8 *v19; // x10
  int v20; // w16
  unsigned int v21; // w1
  unsigned int v22; // w17
  int v23; // w21
  __int64 v24; // x6
  unsigned int v25; // w3
  __int64 v26; // x4
  unsigned int v27; // w5
  unsigned int v28; // w7
  unsigned __int8 *v29; // x3
  int v30; // w9
  int v31; // w8
  int v32; // w10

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
    v11 = 4LL * ((*(*a1 + 2) | (**a1 << 8)) ^ *(a1 + 2 * *v9 + 70));
    v12 = *&v10[v11];
    *&v10[v11] = *(a1 + 2);
    v13 = *(a1 + 6);
    v14 = *(a1 + 7);
    v15 = *(a1 + 2);
    v16 = a1[6];
    v17 = v15 - v12;
    v18 = &v16[8 * v13];
    v19 = v18 + 4;
    if ( v15 - v12 < v14 && (v20 = *(a1 + 15)) != 0 )
    {
      v21 = 0;
      v22 = 0;
      result = (result - 1);
      while ( 1 )
      {
        v23 = v13 - v17;
        v24 = v8 - v17;
        v25 = v13 >= v17 ? 0 : v14;
        v26 = v22 >= v21 ? v21 : v22;
        v27 = *(v24 + v26);
        v28 = *(v8 + v26);
        v29 = &v16[8 * v23 + 8 * v25];
        if ( v27 == v28 )
          break;
LABEL_18:
        --v20;
        if ( v27 >= v28 )
        {
          *v19 = v12;
          v22 = v26;
          v19 = v29;
          if ( !v20 )
            goto LABEL_23;
        }
        else
        {
          *v18 = v12;
          v18 = v29 + 4;
          v21 = v26;
          v29 += 4;
          if ( !v20 )
            goto LABEL_23;
        }
        v12 = *v29;
        v17 = v15 - *v29;
        if ( v17 >= v14 )
          goto LABEL_23;
      }
      while ( result != v26 )
      {
        LODWORD(v26) = v26 + 1;
        v27 = *(v24 + v26);
        v28 = *(v8 + v26);
        if ( v27 != v28 )
          goto LABEL_18;
      }
      *v18 = *v29;
      v30 = *(v29 + 1);
    }
    else
    {
LABEL_23:
      v30 = 0;
      *v18 = 0;
    }
    *v19 = v30;
    *a1 = v9;
    v31 = *(a1 + 3);
    v32 = *(a1 + 2) + 1;
    ++*(a1 + 6);
    *(a1 + 2) = v32;
    if ( v32 == v31 )
      goto LABEL_26;
LABEL_2:
    --a2;
  }
  while ( a2 );
  return result;
}
