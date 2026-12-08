//
// Group: utrie2_clone_58
// Total functions: 1
//

//----- (00000000006E446C) ----------------------------------------------------
_QWORD *__fastcall _utrie2_clone_58(__int64 a1, int *a2)
{
  _QWORD *v2; // x19
  _OWORD *v4; // x0
  __int128 v5; // q2
  __int128 v6; // q1
  __int128 v7; // q3
  char *v8; // x0
  const void *v9; // x22
  char *v10; // x21
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x21
  void **v14; // x0
  void **v15; // x20
  void **v16; // x23
  void *v17; // x0
  int v18; // w9
  void *v19; // x0
  unsigned __int64 v20; // x9
  char v21; // w8
  int v22; // w9
  int v23; // w9

  if ( *a2 > 0 )
    return 0;
  if ( !a1 || !*(a1 + 56) && !*(a1 + 72) )
  {
    v2 = 0;
    *a2 = 1;
    return v2;
  }
  v4 = _uprv_malloc_58(0x50u);
  v2 = v4;
  if ( v4 )
  {
    v5 = *(a1 + 16);
    *v4 = *a1;
    v4[1] = v5;
    v6 = *(a1 + 64);
    v7 = *(a1 + 32);
    v4[3] = *(a1 + 48);
    v4[4] = v6;
    v4[2] = v7;
    if ( *(a1 + 56) )
    {
      v8 = _uprv_malloc_58(*(a1 + 64));
      v2[7] = v8;
      if ( !v8 )
      {
LABEL_23:
        if ( v2[9] )
          return v2;
        _uprv_free_58(v2);
        return 0;
      }
      *(v2 + 68) = 1;
      v9 = *(a1 + 56);
      v10 = v8;
      __memcpy(v8, v9, *(a1 + 64));
      *v2 = &v10[*a1 - v9];
      v11 = *(a1 + 8);
      if ( v11 )
        v2[1] = &v10[v11 - v9];
      v12 = *(a1 + 16);
      if ( v12 )
      {
        v2[2] = &v10[v12 - v9];
        return v2;
      }
    }
    else
    {
      v13 = *(a1 + 72);
      v14 = _uprv_malloc_58(0x453C0u);
      v15 = v14;
      if ( v14 )
      {
        v16 = v14 + 18016;
        v17 = _uprv_malloc_58(4LL * *(v13 + 144148));
        *v16 = v17;
        if ( v17 )
        {
          *(v15 + 36037) = *(v13 + 144148);
          __memcpy(v15, v13, 0x880u);
          ____memcpy_chk(v15 + 272, v13 + 2176, 4LL * *(v13 + 144144), 281408);
          v18 = *(v13 + 144144);
          v19 = *v16;
          *(v15 + 36040) = *(v13 + 144160);
          *(v15 + 36036) = v18;
          __memcpy(v19, *(v13 + 144128), 4LL * *(v13 + 144152));
          *(v15 + 36041) = *(v13 + 144164);
          v20 = *(v13 + 144152);
          *(v15 + 36038) = v20;
          v21 = *(v13 + 144172);
          if ( v21 )
          {
            v22 = 0;
          }
          else
          {
            ____memcpy_chk(v15 + 18022, v13 + 144176, (v20 >> 3) & 0x1FFFFFFFFFFFFFFCLL, 139408);
            v21 = *(v13 + 144172);
            v22 = *(v13 + 144156);
          }
          *(v15 + 36039) = v22;
          v15[18017] = *(v13 + 144136);
          v23 = *(v13 + 144168);
          *(v15 + 144172) = v21;
          *(v15 + 36042) = v23;
        }
        else
        {
          _uprv_free_58(v15);
          v15 = 0;
        }
      }
      v10 = v2[7];
      v2[9] = v15;
    }
    if ( v10 )
      return v2;
    goto LABEL_23;
  }
  return v2;
}
// 6E4540: conditional instruction was optimized away because x21.8!=0
// 180E90: using guessed type __int64 __fastcall ____memcpy_chk(_QWORD, _QWORD, _QWORD, _QWORD);
