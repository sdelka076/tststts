//
// Group: longest_match
// Total functions: 1
//

//----- (00000000006FD974) ----------------------------------------------------
__int64 __fastcall _longest_match(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x15
  int v4; // w14
  unsigned int v5; // w17
  __int64 v6; // x13
  unsigned int v7; // w9
  unsigned __int8 *v8; // x12
  unsigned __int8 *v9; // x6
  __int64 v10; // x10
  __int64 v11; // x11
  unsigned int v12; // w16
  unsigned __int8 v13; // w5
  unsigned __int8 v14; // w6
  unsigned __int8 *v15; // x15
  int v16; // w2
  unsigned __int8 *v17; // x19
  __int64 v18; // x19
  __int64 v19; // x7
  unsigned __int8 *v20; // x20
  unsigned __int8 *v21; // x20
  unsigned __int8 *v22; // x20
  unsigned __int8 *v23; // x20
  __int64 v24; // x21
  bool v25; // zf
  __int64 v26; // x7
  unsigned __int8 *v27; // x19
  __int64 v28; // x7

  v2 = *(a1 + 96);
  v3 = *(a1 + 172);
  v4 = *(a1 + 80);
  v5 = *(a1 + 188);
  v6 = *(a1 + 184);
  v7 = *(a1 + 180);
  v8 = (v2 + v3);
  v9 = (v2 + v3 + v6);
  v10 = *(a1 + 112);
  v11 = *(a1 + 88);
  v12 = v3 - (v4 - 262);
  v13 = *(v9 - 1);
  v14 = *v9;
  if ( v3 < v4 - 262 )
    v12 = 0;
  if ( v6 >= *(a1 + 204) )
    v5 >>= 2;
  v15 = v8 + 258;
  if ( *(a1 + 208) <= v7 )
    v16 = *(a1 + 208);
  else
    v16 = *(a1 + 180);
  while ( 1 )
  {
    v17 = (v2 + a2);
    if ( v17[v6] != v14 || v17[v6 - 1] != v13 || *v17 != *v8 || v17[1] != v8[1] )
      goto LABEL_33;
    v18 = 0;
    v19 = v2 + 5 + a2;
    while ( 1 )
    {
      v20 = &v8[v18];
      if ( v8[v18 + 3] != *(v19 + v18 - 2) )
      {
        v26 = (v20 + 3);
        goto LABEL_30;
      }
      if ( v20[4] != *(v19 + v18 - 1) )
      {
        v26 = &v8[v18 + 4];
        goto LABEL_30;
      }
      v21 = &v8[v18];
      if ( v8[v18 + 5] != *(v19 + v18) )
      {
        v26 = (v21 + 5);
        goto LABEL_30;
      }
      if ( v21[6] != *(v19 + v18 + 1) )
      {
        v26 = &v8[v18 + 6];
        goto LABEL_30;
      }
      v22 = &v8[v18];
      if ( v8[v18 + 7] != *(v19 + v18 + 2) )
      {
        v26 = (v22 + 7);
        goto LABEL_30;
      }
      if ( v22[8] != *(v19 + v18 + 3) )
      {
        v26 = &v8[v18 + 8];
        goto LABEL_30;
      }
      v23 = &v8[v18];
      if ( v8[v18 + 9] != *(v19 + v18 + 4) )
        break;
      v24 = v18 + 8;
      if ( (v18 + 10) <= 0x101 )
      {
        v25 = v23[10] == *(v19 + v18 + 5);
        v18 += 8;
        if ( v25 )
          continue;
      }
      v26 = &v8[v24 + 2];
      goto LABEL_30;
    }
    v26 = (v23 + 9);
LABEL_30:
    v27 = &v15[-v26];
    v28 = 258LL - (v15 - v26);
    if ( v28 <= v6 )
      goto LABEL_33;
    *(a1 + 176) = a2;
    if ( v28 >= v16 )
      break;
    v13 = v8[(0x10100000000LL - (v27 << 32)) >> 32];
    v14 = v8[v28];
    LODWORD(v6) = v28;
LABEL_33:
    LODWORD(a2) = *(v10 + 2 * (a2 & v11));
    if ( v12 < a2 )
    {
      if ( --v5 )
        continue;
    }
    goto LABEL_35;
  }
  LODWORD(v6) = v28;
LABEL_35:
  if ( v6 <= v7 )
    return v6;
  else
    return v7;
}
