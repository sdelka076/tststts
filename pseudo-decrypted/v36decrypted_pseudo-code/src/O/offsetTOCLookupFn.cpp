//
// Group: offsetTOCLookupFn
// Total functions: 1
//

//----- (00000000002A82A0) ----------------------------------------------------
char *__fastcall _offsetTOCLookupFn(__int64 a1, unsigned __int8 *a2, int *a3)
{
  int *v3; // x8
  _DWORD *v4; // x9
  int v5; // w10
  int v6; // w11
  unsigned __int8 *v7; // x13
  unsigned __int8 *v8; // x12
  int v9; // w15
  int v10; // t1
  int v11; // t1
  int v12; // w14
  int v13; // w13
  int v14; // w12
  unsigned __int8 *v15; // x15
  unsigned __int8 *v16; // x14
  int v17; // w17
  int v18; // t1
  int v19; // t1
  int v20; // w16
  int v21; // w14
  int v22; // w15
  int v23; // w16
  unsigned __int8 *v24; // x17
  unsigned __int8 *v25; // x0
  int v26; // w4
  int v27; // t1
  int v28; // t1
  int v29; // w3
  int v31; // w11

  v3 = *(a1 + 16);
  if ( !v3 )
    return *(a1 + 8);
  v4 = v3 + 1;
  v5 = *v3;
  if ( !*v3 )
    return 0;
  v6 = 0;
  v7 = a2;
  v8 = v3 + v3[1];
  do
  {
    v10 = *v7++;
    v9 = v10;
    v11 = *v8++;
    v12 = v9 - v11;
    v6 += v9 != 0 && v9 == v11;
  }
  while ( v9 && !v12 );
  if ( v12 )
  {
    v13 = v5 - 1;
    v14 = 0;
    v15 = a2;
    v16 = v3 + v4[2 * v5 - 2];
    do
    {
      v18 = *v15++;
      v17 = v18;
      v19 = *v16++;
      v20 = v17 - v19;
      v14 += v17 != 0 && v17 == v19;
    }
    while ( v17 && !v20 );
    if ( v20 )
    {
      if ( v13 < 2 )
        return 0;
      v21 = 1;
      while ( 1 )
      {
        while ( 1 )
        {
          v22 = (v13 + v21) / 2;
          v23 = v6 >= v14 ? v14 : v6;
          v24 = &a2[v23];
          v25 = v3 + v4[2 * v22] + v23;
          do
          {
            v27 = *v24++;
            v26 = v27;
            v28 = *v25++;
            v29 = v26 - v28;
            v23 += v26 != 0 && v26 == v28;
          }
          while ( v26 && !v29 );
          if ( (v29 & 0x80000000) == 0 )
            break;
          v14 = v23;
          v13 = (v13 + v21) / 2;
          if ( v21 >= v22 )
            return 0;
        }
        if ( !v29 )
          break;
        v21 = v22 + 1;
        v6 = v23;
        if ( v22 + 1 >= v13 )
          return 0;
      }
    }
    else
    {
      v22 = v5 - 1;
    }
    if ( (v22 & 0x80000000) == 0 )
      goto LABEL_28;
    return 0;
  }
  v22 = 0;
LABEL_28:
  if ( v22 + 1 < v5 )
    v31 = v4[2 * v22 + 3] - v4[2 * v22 + 1];
  else
    v31 = -1;
  *a3 = v31;
  return v3 + v4[2 * v22 + 1];
}
