//
// Group: stdvectorint
// Total functions: 3
//

//----- (00000000009F2988) ----------------------------------------------------
void __fastcall std::vector<int>::__push_back_slow_path<int const&>(__int64 a1, _DWORD *a2)
{
  void *v2; // x19
  signed __int64 v3; // x21
  unsigned __int64 v4; // x8
  __int64 v7; // x9
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x25
  char *v10; // x23
  char *v11; // x24
  _DWORD *v12; // x24

  v2 = *a1;
  v3 = *(a1 + 8) - *a1;
  v4 = (v3 >> 2) + 1;
  if ( v4 >> 62 )
LABEL_8:
    __abort();
  v7 = *(a1 + 16) - v2;
  if ( (v7 >> 2) > 0x1FFFFFFFFFFFFFFELL )
  {
    v9 = 0x3FFFFFFFFFFFFFFFLL;
LABEL_10:
    v10 = ___Znwm(4 * v9);
    goto LABEL_11;
  }
  v8 = v7 >> 1;
  if ( v8 >= v4 )
    v9 = v8;
  else
    v9 = (v3 >> 2) + 1;
  if ( v9 )
  {
    if ( v9 >> 62 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v10 = 0;
LABEL_11:
  v11 = &v10[4 * (v3 >> 2)];
  *v11 = *a2;
  v12 = v11 + 4;
  if ( v3 >= 1 )
    __memcpy(v10, v2, v3);
  *a1 = v10;
  *(a1 + 8) = v12;
  *(a1 + 16) = &v10[4 * v9];
  if ( v2 )
    ___ZdlPv(v2);
}

//----- (0000000000A13E44) ----------------------------------------------------
char *__fastcall std::vector<int>::insert(unsigned __int64 *a1, char *a2, _DWORD *a3)
{
  char *v3; // x8
  unsigned __int64 v4; // x11
  unsigned __int64 v5; // x10
  _DWORD *v7; // x20
  __int64 v9; // x22
  char *v10; // x10
  signed __int64 v11; // x2
  __int64 v12; // x9
  char *v13; // x12
  unsigned __int64 v14; // x12
  unsigned __int64 v15; // x13
  unsigned __int64 v16; // x9
  __int64 v17; // x10
  unsigned __int64 v18; // x10
  unsigned __int64 v19; // x24
  char *v20; // x0
  _BYTE *v21; // x1
  char *v22; // x22
  signed __int64 v23; // x2
  char *v24; // x0
  _BYTE *v25; // x8
  signed __int64 v26; // x21
  char *v27; // x9
  char *v28; // x0
  char *v29; // x11
  bool v30; // cf
  __int64 v31; // x16
  _OWORD *v32; // x15
  __int128 *v33; // x11
  __int64 v34; // x16
  __int128 v35; // q0
  __int128 v36; // q1
  int v37; // t1
  char *v39; // [xsp+8h] [xbp-58h] BYREF
  char *v40; // [xsp+10h] [xbp-50h]
  void *v41; // [xsp+18h] [xbp-48h]
  char *v42; // [xsp+20h] [xbp-40h]
  _QWORD *v43; // [xsp+28h] [xbp-38h]

  v4 = *a1;
  v3 = a1[1];
  v5 = a1[2];
  v7 = a2;
  v9 = &a2[-*a1] >> 2;
  if ( v3 < v5 )
  {
    if ( a2 == v3 )
    {
      *a2 = *a3;
      a1[1] = (a2 + 4);
      return v7;
    }
    v10 = v3 - 4;
    v11 = v3 - a2 - 4;
    v12 = v11 >> 2;
    v13 = a1[1];
    if ( v3 < 4 )
      goto LABEL_35;
    v14 = &v3[~v4 + -4 * v12 + -4 * v9] >> 2;
    v15 = v14 + 1;
    if ( v14 + 1 >= 8 )
    {
      if ( v3 >= v4 + 4 * (v12 + v9 + v14) + 4 || (v30 = v10 >= &v3[4 * v14 + 4], v13 = a1[1], v30) )
      {
        v31 = 4 * (v15 & 0x7FFFFFFFFFFFFFF8LL);
        v32 = v3 + 16;
        v10 += v31;
        v13 = &v3[v31];
        v33 = (v4 + 4 * (v12 + v9) + 16);
        v34 = v15 & 0x7FFFFFFFFFFFFFF8LL;
        do
        {
          v35 = *(v33 - 1);
          v36 = *v33;
          v34 -= 8;
          v33 += 2;
          *(v32 - 1) = v35;
          *v32 = v36;
          v32 += 2;
        }
        while ( v34 );
        if ( v15 == (v15 & 0x7FFFFFFFFFFFFFF8LL) )
        {
LABEL_35:
          a1[1] = v13;
          if ( v3 - a2 != 4 )
            __memmove(&v3[-4 * v12], a2, v11);
          *v7 = *a3;
          return v7;
        }
      }
    }
    else
    {
      v13 = a1[1];
    }
    do
    {
      v37 = *v10;
      v10 += 4;
      *v13 = v37;
      v13 += 4;
    }
    while ( v10 < v3 );
    goto LABEL_35;
  }
  v16 = (&v3[-v4] >> 2) + 1;
  if ( v16 >> 62 )
LABEL_13:
    __abort();
  v17 = v5 - v4;
  if ( (v17 >> 2) >= 0x1FFFFFFFFFFFFFFFLL )
  {
    v42 = 0;
    v43 = a1 + 2;
    v19 = 0x3FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v18 = v17 >> 1;
    if ( v18 >= v16 )
      v19 = v18;
    else
      v19 = (&v3[-v4] >> 2) + 1;
    v42 = 0;
    v43 = a1 + 2;
    if ( !v19 )
    {
      v20 = 0;
      goto LABEL_16;
    }
    if ( v19 >> 62 )
      goto LABEL_13;
  }
  v20 = ___Znwm(4 * v19);
LABEL_16:
  v39 = v20;
  v40 = &v20[4 * v9];
  v41 = v40;
  v42 = &v20[4 * v19];
  std::__split_buffer<int>::push_back(&v39, a3);
  v21 = *a1;
  v22 = v40;
  v23 = v7 - *a1;
  v24 = &v40[-v23];
  v40 -= v23;
  if ( v23 >= 1 )
    __memcpy(v24, v21, v23);
  v25 = a1[1];
  v26 = v25 - v7;
  if ( v25 - v7 <= 0 )
  {
    v27 = v41;
  }
  else
  {
    __memcpy(v41, v7, v25 - v7);
    v27 = v41 + v26;
    v41 = v41 + v26;
    v25 = a1[1];
  }
  v28 = *a1;
  *a1 = v40;
  a1[1] = v27;
  v40 = v28;
  v41 = v25;
  v29 = a1[2];
  a1[2] = v42;
  v42 = v29;
  v39 = v28;
  if ( v25 != v28 )
    v41 = &v25[4 * ~((v25 - v28 - 4) >> 2)];
  if ( v28 )
    ___ZdlPv(v28);
  return v22;
}

//----- (0000000000A54A0C) ----------------------------------------------------
void __fastcall std::vector<int>::__append(__int64 a1, unsigned __int64 a2)
{
  char *v3; // x0
  __int64 v4; // x8
  void *v6; // x20
  signed __int64 v7; // x21
  unsigned __int64 v8; // x9
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x25
  char *v12; // x20
  char *v13; // x23
  char *v14; // x0
  size_t v15; // x2
  char *v16; // x22

  v3 = *(a1 + 8);
  v4 = *(a1 + 16);
  if ( a2 > (v4 - v3) >> 2 )
  {
    v6 = *a1;
    v7 = &v3[-*a1];
    v8 = (v7 >> 2) + a2;
    if ( v8 >> 62 )
      goto LABEL_9;
    v9 = v4 - v6;
    if ( (v9 >> 2) > 0x1FFFFFFFFFFFFFFELL )
    {
      v11 = 0x3FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v10 = v9 >> 1;
      if ( v10 >= v8 )
        v11 = v10;
      else
        v11 = (v7 >> 2) + a2;
      if ( !v11 )
      {
        v13 = 0;
        goto LABEL_15;
      }
      if ( v11 >> 62 )
LABEL_9:
        __abort();
    }
    v13 = ___Znwm(4 * v11);
LABEL_15:
    v14 = &v13[4 * (v7 >> 2)];
    v15 = 4 * a2;
    v16 = &v14[4 * a2];
    __memset(v14, 0, v15);
    if ( v7 >= 1 )
      __memcpy(v13, v6, v7);
    *a1 = v13;
    *(a1 + 8) = v16;
    *(a1 + 16) = &v13[4 * v11];
    if ( v6 )
      ___ZdlPv(v6);
    return;
  }
  if ( a2 )
  {
    v12 = &v3[4 * a2];
    __memset(v3, 0, 4 * a2);
    v3 = v12;
  }
  *(a1 + 8) = v3;
}
