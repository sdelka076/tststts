//
// Group: Bt2_MatchFinder_Skip
// Total functions: 1
//

//----- (000000000024B968) ----------------------------------------------------
char *__fastcall _Bt2_MatchFinder_Skip(char *result, int a2)
{
  __int64 *v3; // x20
  unsigned int v4; // w8
  unsigned int v5; // w9
  int v6; // w11
  __int64 v7; // x9
  int v8; // w10
  __int64 v9; // x11
  unsigned __int8 *v10; // x8
  unsigned __int8 *v11; // x13
  unsigned __int64 v12; // x10
  unsigned int v13; // w13
  unsigned int v14; // w16
  int v15; // w14
  unsigned __int8 *v16; // x15
  unsigned int v17; // w3
  unsigned __int8 *v18; // x12
  unsigned int *v19; // x10
  int v20; // w17
  unsigned int v21; // w2
  unsigned int v22; // w1
  unsigned int v23; // w21
  __int64 v24; // x6
  unsigned int v25; // w3
  __int64 v26; // x4
  unsigned int v27; // w5
  unsigned int v28; // w7
  unsigned __int8 *v29; // x3
  unsigned int v30; // w9
  int v31; // w8
  int v32; // w10

  v3 = result;
  do
  {
    v4 = *(v3 + 5);
    v5 = v4 - 1;
    if ( v4 <= 1 )
    {
      v6 = *(v3 + 3);
      v7 = *v3 + 1;
      v8 = *(v3 + 2) + 1;
      ++*(v3 + 6);
      *v3 = v7;
      *(v3 + 2) = v8;
      if ( v8 != v6 )
        goto LABEL_2;
LABEL_26:
      result = _MatchFinder_CheckLimits(v3);
      goto LABEL_2;
    }
    v9 = *v3;
    v10 = (*v3 + 1);
    v11 = v3[5];
    v12 = 4 * (**v3 | (*v10 << 8));
    result = *&v11[v12];
    *&v11[v12] = *(v3 + 2);
    v13 = *(v3 + 6);
    v14 = *(v3 + 7);
    v15 = *(v3 + 2);
    v16 = v3[6];
    v17 = v15 - result;
    v18 = &v16[8 * v13];
    v19 = (v18 + 4);
    if ( v15 - result < v14 && (v20 = *(v3 + 15)) != 0 )
    {
      v21 = 0;
      v22 = 0;
      while ( 1 )
      {
        v23 = v13 - v17;
        v24 = v9 - v17;
        v25 = v13 >= v17 ? 0 : v14;
        v26 = v22 >= v21 ? v21 : v22;
        v27 = *(v24 + v26);
        v28 = *(v9 + v26);
        v29 = &v16[8 * v23 + 8 * v25];
        if ( v27 == v28 )
          break;
LABEL_18:
        --v20;
        if ( v27 >= v28 )
        {
          *v19 = result;
          v22 = v26;
          v19 = v29;
          if ( !v20 )
            goto LABEL_23;
        }
        else
        {
          *v18 = result;
          v18 = v29 + 4;
          v21 = v26;
          v29 += 4;
          if ( !v20 )
            goto LABEL_23;
        }
        result = *v29;
        v17 = v15 - result;
        if ( v15 - result >= v14 )
          goto LABEL_23;
      }
      while ( v5 != v26 )
      {
        LODWORD(v26) = v26 + 1;
        v27 = *(v24 + v26);
        v28 = *(v9 + v26);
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
    *v3 = v10;
    v31 = *(v3 + 3);
    v32 = *(v3 + 2) + 1;
    ++*(v3 + 6);
    *(v3 + 2) = v32;
    if ( v32 == v31 )
      goto LABEL_26;
LABEL_2:
    --a2;
  }
  while ( a2 );
  return result;
}
