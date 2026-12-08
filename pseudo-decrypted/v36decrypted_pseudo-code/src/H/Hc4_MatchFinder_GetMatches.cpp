//
// Group: Hc4_MatchFinder_GetMatches
// Total functions: 1
//

//----- (000000000092ACB8) ----------------------------------------------------
__int64 __fastcall _Hc4_MatchFinder_GetMatches(__int64 *a1, char *a2)
{
  unsigned int v2; // w10
  int v3; // w11
  int v4; // w10
  __int64 v5; // x9
  unsigned __int64 v6; // x19
  unsigned __int8 *v7; // x9
  unsigned __int8 *v8; // x8
  int v9; // w11
  __int64 v10; // x16
  int v11; // w11
  int v12; // w2
  unsigned __int8 *v13; // x14
  __int64 v14; // x15
  __int64 v15; // x13
  int v16; // w12
  int v17; // w17
  int v18; // w11
  unsigned int v19; // w12
  unsigned int v20; // w13
  unsigned int v21; // w2
  int v22; // w14
  int v23; // w8
  int v24; // w10
  int v25; // w13
  __int64 v26; // x15
  unsigned int v27; // w16
  unsigned __int8 *v28; // x14
  int v29; // w17
  unsigned int v30; // w3
  char *v31; // x12
  unsigned int v32; // w11
  __int64 v33; // x10
  unsigned __int8 *v34; // x4
  unsigned int v35; // w6
  int v36; // w2
  __int64 v37; // x5
  int v38; // w6
  bool v39; // zf
  int v40; // w11
  int v41; // w8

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
  }
  else
  {
    LODWORD(v6) = 0;
    v21 = 1;
    if ( v19 == v20 )
      goto LABEL_13;
  }
  if ( v20 < *(a1 + 7) && v7[-v20] == *v7 )
  {
    v22 = v6 | 1;
    LODWORD(v6) = v6 + 2;
    *&a2[4 * v22] = v20 - 1;
    v21 = 3;
    v19 = v20;
    goto LABEL_15;
  }
LABEL_13:
  if ( v6 )
  {
    if ( v21 == v2 )
    {
LABEL_17:
      *&a2[4 * (v6 - 2)] = v2;
      *(a1[6] + 4LL * *(a1 + 6)) = v18;
      *a1 = v8;
      v23 = *(a1 + 3);
      v24 = *(a1 + 2) + 1;
      ++*(a1 + 6);
      *(a1 + 2) = v24;
      if ( v24 != v23 )
        return v6;
      goto LABEL_41;
    }
LABEL_15:
    while ( v7[v21 - v19] == v7[v21] )
    {
      if ( v2 == ++v21 )
        goto LABEL_17;
    }
    *&a2[4 * (v6 - 2)] = v21;
  }
  v25 = *(a1 + 2);
  v26 = *(a1 + 6);
  v27 = *(a1 + 7);
  v28 = a1[6];
  v29 = *(a1 + 15);
  v30 = v25 - v18;
  v31 = &a2[4 * v6];
  *&v28[4 * v26] = v18;
  if ( v25 - v18 < v27 && v29 )
  {
    if ( v21 <= 3 )
      v32 = 3;
    else
      v32 = v21;
    v33 = v2 - 1;
    do
    {
      v34 = &v7[-v30];
      if ( v26 >= v30 )
        v35 = 0;
      else
        v35 = v27;
      v36 = *&v28[4 * (v26 - v30) + 4 * v35];
      if ( v34[v32] == v7[v32] && *v34 == *v7 )
      {
        v37 = 0;
        do
        {
          v38 = v37;
          v39 = v33 == v37++;
        }
        while ( !v39 && v34[v37] == v7[v37] );
        if ( v32 < v37 )
        {
          *v31 = v37;
          *(v31 + 1) = v30 - 1;
          v31 += 8;
          if ( v33 == v38 )
            break;
          v32 = v37;
        }
      }
      if ( !--v29 )
        break;
      v30 = v25 - v36;
    }
    while ( v25 - v36 < v27 );
  }
  *a1 = v8;
  v40 = *(a1 + 3);
  v6 = (v31 - a2) >> 2;
  v41 = *(a1 + 2) + 1;
  ++*(a1 + 6);
  *(a1 + 2) = v41;
  if ( v41 == v40 )
LABEL_41:
    _MatchFinder_CheckLimits(a1);
  return v6;
}
// 92AE14: conditional instruction was optimized away because w10.4>=4u
