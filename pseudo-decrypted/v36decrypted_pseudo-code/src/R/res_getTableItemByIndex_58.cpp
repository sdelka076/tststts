//
// Group: res_getTableItemByIndex_58
// Total functions: 1
//

//----- (00000000007C93DC) ----------------------------------------------------
__int64 __fastcall _res_getTableItemByIndex_58(__int64 a1, unsigned int a2, int a3, _QWORD *a4)
{
  unsigned int v4; // w9
  unsigned int v5; // w8
  __int64 v6; // x9
  unsigned __int16 *v7; // x11
  int v8; // w8
  unsigned __int16 *v9; // x11
  int v10; // t1
  __int64 v11; // x8
  __int64 v12; // x11
  __int64 v13; // x12
  __int64 v14; // x9
  unsigned __int16 *v15; // x8
  unsigned __int16 *v16; // x8
  int v17; // w9
  int v18; // t1
  __int64 v19; // x10
  __int64 v20; // x11
  __int64 v21; // x10
  __int64 v22; // x10
  int *v23; // x8
  _DWORD *v24; // x8
  int v25; // w9
  int v26; // t1
  __int64 v27; // x11
  int v29; // w8
  int v30; // w9

  v4 = a2 >> 28;
  v5 = a2 & 0xFFFFFFF;
  if ( a2 >> 28 == 5 )
  {
    v15 = (*(a1 + 16) + 2LL * v5);
    v18 = *v15;
    v16 = v15 + 1;
    v17 = v18;
    if ( v18 <= a3 )
      return 0xFFFFFFFFLL;
    if ( a4 )
    {
      v19 = v16[a3];
      v20 = *(a1 + 36);
      if ( v20 <= v19 )
        v21 = *(a1 + 24) + v19 - v20;
      else
        v21 = *(a1 + 8) + v19;
      *a4 = v21;
    }
    v29 = v16[v17 + a3];
    v30 = *(a1 + 52);
    if ( v30 <= v29 )
      v29 = v29 - v30 + *(a1 + 48);
    return v29 | 0x60000000u;
  }
  else
  {
    if ( v4 != 4 )
    {
      if ( v4 == 2 )
      {
        if ( v5 )
        {
          v6 = *(a1 + 8);
          v7 = (v6 + 4LL * v5);
          v10 = *v7;
          v9 = v7 + 1;
          v8 = v10;
          if ( v10 > a3 )
          {
            v11 = &v9[v8 + ((v8 & 1) == 0)];
            if ( a4 )
            {
              v12 = v9[a3];
              v13 = *(a1 + 36);
              if ( v13 <= v12 )
                v14 = *(a1 + 24) + v12 - v13;
              else
                v14 = v6 + v12;
              *a4 = v14;
            }
            return *(v11 + 4LL * a3);
          }
        }
      }
      return 0xFFFFFFFFLL;
    }
    if ( !v5 )
      return 0xFFFFFFFFLL;
    v22 = *(a1 + 8);
    v23 = (v22 + 4LL * v5);
    v26 = *v23;
    v24 = v23 + 1;
    v25 = v26;
    if ( v26 <= a3 )
      return 0xFFFFFFFFLL;
    if ( a4 )
    {
      v27 = v24[a3];
      if ( (v27 & 0x80000000) != 0 )
      {
        v22 = *(a1 + 24);
        v27 &= 0x7FFFFFFFu;
      }
      *a4 = v22 + v27;
    }
    return v24[v25 + a3];
  }
}
