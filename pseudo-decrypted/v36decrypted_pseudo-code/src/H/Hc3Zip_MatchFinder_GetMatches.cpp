//
// Group: Hc3Zip_MatchFinder_GetMatches
// Total functions: 1
//

//----- (000000000057355C) ----------------------------------------------------
__int64 __fastcall _Hc3Zip_MatchFinder_GetMatches(__int64 *a1, char *a2)
{
  unsigned int v2; // w16
  int v3; // w11
  int v4; // w10
  __int64 v5; // x9
  unsigned __int64 v6; // x19
  unsigned __int8 *v7; // x9
  unsigned __int8 *v8; // x8
  unsigned __int8 *v9; // x13
  __int64 v10; // x10
  int v11; // w15
  int v12; // w10
  __int64 v13; // x11
  unsigned int v14; // w12
  unsigned __int8 *v15; // x13
  int v16; // w14
  unsigned int v17; // w17
  char *v18; // x15
  __int64 v19; // x16
  unsigned int v20; // w2
  unsigned __int8 *v21; // x4
  unsigned int v22; // w6
  int v23; // w3
  __int64 v24; // x5
  int v25; // w6
  bool v26; // zf
  int v27; // w11
  int v28; // w8

  v2 = *(a1 + 5);
  if ( v2 > 2 )
  {
    v7 = *a1;
    v8 = (*a1 + 1);
    v9 = a1[5];
    v10 = 4LL * ((*(*a1 + 2) | (**a1 << 8)) ^ *(a1 + 2 * *v8 + 70));
    v11 = *&v9[v10];
    *&v9[v10] = *(a1 + 2);
    v12 = *(a1 + 2);
    v13 = *(a1 + 6);
    v14 = *(a1 + 7);
    v15 = a1[6];
    v16 = *(a1 + 15);
    v17 = v12 - v11;
    *&v15[4 * v13] = v11;
    v18 = a2;
    if ( v17 < v14 )
    {
      v18 = a2;
      if ( v16 )
      {
        v19 = v2 - 1;
        v20 = 2;
        v18 = a2;
        do
        {
          v21 = &v7[-v17];
          if ( v13 >= v17 )
            v22 = 0;
          else
            v22 = v14;
          v23 = *&v15[4 * (v13 - v17) + 4 * v22];
          if ( v21[v20] == v7[v20] && *v21 == *v7 )
          {
            v24 = 0;
            do
            {
              v25 = v24;
              v26 = v19 == v24++;
            }
            while ( !v26 && v21[v24] == v7[v24] );
            if ( v20 < v24 )
            {
              *v18 = v24;
              *(v18 + 1) = v17 - 1;
              v18 += 8;
              if ( v19 == v25 )
                break;
              v20 = v24;
            }
          }
          if ( !--v16 )
            break;
          v17 = v12 - v23;
        }
        while ( v12 - v23 < v14 );
      }
    }
    *a1 = v8;
    v27 = *(a1 + 3);
    v6 = (v18 - a2) >> 2;
    v28 = *(a1 + 2) + 1;
    ++*(a1 + 6);
    *(a1 + 2) = v28;
    if ( v28 == v27 )
      _MatchFinder_CheckLimits(a1);
  }
  else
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
  }
  return v6;
}
