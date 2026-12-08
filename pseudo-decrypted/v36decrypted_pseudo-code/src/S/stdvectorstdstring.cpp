//
// Group: stdvectorstdstring
// Total functions: 6
//

//----- (000000000097F374) ----------------------------------------------------
void __fastcall std::vector<std::string>::__append(void **a1, unsigned __int64 a2)
{
  _QWORD *v2; // x8
  _BYTE *v3; // x9
  __int64 v6; // x22
  unsigned __int64 v7; // x21
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x9
  __int64 v10; // x0
  _QWORD *v11; // x10
  __int64 v12; // x11
  _QWORD *v13; // x9
  _QWORD *v14; // x12
  _QWORD *v15; // x13
  void **v16; // x11
  void **v17; // x12
  __int128 v18; // q0
  void **v19; // x20
  _QWORD *v20; // x9
  __int64 v21; // x10
  _QWORD *v22; // x11
  void **v23; // x19
  char v24; // t1

  v2 = a1[1];
  v3 = a1[2];
  if ( 0xAAAAAAAAAAAAAAABLL * ((v3 - v2) >> 3) >= a2 )
  {
    if ( a2 )
    {
      v20 = &v2[3 * a2];
      v21 = 24 * a2;
      v22 = v2 + 3;
      do
      {
        *v2 = 0;
        v2[1] = 0;
        v2[2] = 0;
        v2 = v22;
        v21 -= 24;
        v22 += 3;
      }
      while ( v21 );
      v2 = v20;
    }
    a1[1] = v2;
  }
  else
  {
    v6 = 0xAAAAAAAAAAAAAAALL;
    v7 = 0xAAAAAAAAAAAAAAABLL * ((v2 - *a1) >> 3);
    if ( v7 + a2 > 0xAAAAAAAAAAAAAAALL )
      __abort();
    v8 = 0xAAAAAAAAAAAAAAABLL * ((v3 - *a1) >> 3);
    if ( v8 > 0x555555555555554LL || ((v9 = 2 * v8, v9 >= v7 + a2) ? (v6 = v9) : (v6 = v7 + a2), v6) )
      v10 = ___Znwm(24 * v6);
    else
      v10 = 0;
    v11 = (v10 + 24 * v7);
    v12 = 24 * a2;
    v13 = &v11[3 * a2];
    v14 = v11 + 3;
    v15 = v11;
    do
    {
      *v15 = 0;
      v15[1] = 0;
      v15[2] = 0;
      v15 = v14;
      v12 -= 24;
      v14 += 3;
    }
    while ( v12 );
    v16 = *a1;
    v17 = a1[1];
    if ( v17 == *a1 )
    {
      v19 = *a1;
    }
    else
    {
      do
      {
        v18 = *(v17 - 3);
        *(v11 - 1) = *(v17 - 1);
        *(v11 - 3) = v18;
        *(v17 - 2) = 0;
        *(v17 - 1) = 0;
        *(v17 - 3) = 0;
        v17 -= 3;
        v11 -= 3;
      }
      while ( v16 != v17 );
      v19 = *a1;
      v16 = a1[1];
    }
    *a1 = v11;
    a1[1] = v13;
    a1[2] = (v10 + 24 * v6);
    if ( v16 != v19 )
    {
      v23 = v16 - 3;
      if ( (*(v16 - 3) & 1) != 0 )
        goto LABEL_24;
      while ( 1 )
      {
        v16 = v23;
        if ( v19 == v23 )
          break;
        v24 = *(v23 - 24);
        v23 -= 3;
        if ( (v24 & 1) != 0 )
LABEL_24:
          ___ZdlPv(*(v16 - 1));
      }
    }
    if ( v19 )
      ___ZdlPv(v19);
  }
}

//----- (00000000009B5208) ----------------------------------------------------
void __fastcall std::vector<std::string>::__push_back_slow_path<std::string>(void **a1, __int128 *a2)
{
  unsigned __int64 v2; // x22
  __int64 v3; // x21
  __int64 v6; // x0
  __int128 v7; // q0
  char *v8; // x10
  void **v9; // x8
  void **v10; // x12
  void *v11; // x11
  __int128 v12; // q0
  void **v13; // x20
  void **v14; // x19
  char v15; // t1

  v2 = 0xAAAAAAAAAAAAAAABLL * ((a1[1] - *a1) >> 3);
  v3 = 0xAAAAAAAAAAAAAAALL;
  if ( v2 + 1 > 0xAAAAAAAAAAAAAAALL )
    __abort();
  if ( 0xAAAAAAAAAAAAAAABLL * ((a1[2] - *a1) >> 3) > 0x555555555555554LL
    || (0x5555555555555556LL * ((a1[2] - *a1) >> 3) >= v2 + 1
      ? (v3 = 0x5555555555555556LL * ((a1[2] - *a1) >> 3))
      : (v3 = v2 + 1),
        v3) )
  {
    v6 = ___Znwm(24 * v3);
  }
  else
  {
    v6 = 0;
  }
  v7 = *a2;
  v8 = (v6 + 24 * v2);
  *(v8 + 2) = *(a2 + 2);
  *v8 = v7;
  *(a2 + 1) = 0;
  *(a2 + 2) = 0;
  *a2 = 0;
  v9 = *a1;
  v10 = a1[1];
  v11 = v8 + 24;
  if ( v10 == *a1 )
  {
    v13 = *a1;
  }
  else
  {
    do
    {
      v12 = *(v10 - 3);
      *(v8 - 1) = *(v10 - 1);
      *(v8 - 24) = v12;
      *(v10 - 2) = 0;
      *(v10 - 1) = 0;
      *(v10 - 3) = 0;
      v10 -= 3;
      v8 -= 24;
    }
    while ( v9 != v10 );
    v13 = *a1;
    v9 = a1[1];
  }
  *a1 = v8;
  a1[1] = v11;
  a1[2] = (v6 + 24 * v3);
  if ( v9 != v13 )
  {
    v14 = v9 - 3;
    if ( (*(v9 - 3) & 1) != 0 )
      goto LABEL_16;
    while ( 1 )
    {
      v9 = v14;
      if ( v13 == v14 )
        break;
      v15 = *(v14 - 24);
      v14 -= 3;
      if ( (v15 & 1) != 0 )
LABEL_16:
        ___ZdlPv(*(v9 - 1));
    }
  }
  if ( v13 )
    ___ZdlPv(v13);
}

//----- (00000000009B5378) ----------------------------------------------------
void **__fastcall std::vector<std::string>::insert(char **a1, void **a2, __int64 a3)
{
  unsigned __int64 v3; // x8
  char *v4; // x23
  unsigned __int64 v5; // x9
  void **v7; // x19
  unsigned __int64 v9; // x22
  unsigned __int64 v10; // x24
  __int64 v11; // x9
  unsigned __int64 v12; // x11
  unsigned __int64 v13; // x10
  __int128 v14; // q0
  __int64 v15; // x20
  __int64 v16; // x25
  _QWORD *v17; // x8
  __int64 v18; // x9
  __int128 v19; // q0
  char v20; // w8
  __int64 v21; // x24
  unsigned __int64 v22; // x8
  void **v23; // x0
  char *v24; // x8
  void **v25; // x21
  char *v26; // x9
  char *v27; // x10
  __int128 v28; // q0
  void **v29; // x8
  char *v30; // x10
  __int128 v31; // q0
  __int128 v32; // q0
  void **v33; // x19
  char *v34; // x10
  void **v35; // x9
  char *v36; // x8
  void **v37; // x8
  _BYTE *v38; // t1
  __int128 v39; // q0
  void **v41; // [xsp+8h] [xbp-68h] BYREF
  void **v42; // [xsp+10h] [xbp-60h]
  void **v43; // [xsp+18h] [xbp-58h]
  char *v44; // [xsp+20h] [xbp-50h]
  _QWORD *v45; // [xsp+28h] [xbp-48h]

  v4 = *a1;
  v3 = a1[1];
  v5 = a1[2];
  v7 = a2;
  v9 = 0xAAAAAAAAAAAAAAABLL * ((a2 - *a1) >> 3);
  if ( v3 >= v5 )
  {
    v21 = 0xAAAAAAAAAAAAAAALL;
    v22 = 0xAAAAAAAAAAAAAAABLL * ((v3 - v4) >> 3) + 1;
    if ( v22 > 0xAAAAAAAAAAAAAAALL )
      __abort();
    if ( 0xAAAAAAAAAAAAAAABLL * ((v5 - v4) >> 3) >= 0x555555555555555LL )
    {
      v44 = 0;
      v45 = a1 + 2;
    }
    else
    {
      if ( 0x5555555555555556LL * ((v5 - v4) >> 3) >= v22 )
        v21 = 0x5555555555555556LL * ((v5 - v4) >> 3);
      else
        v21 = v22;
      v44 = 0;
      v45 = a1 + 2;
      if ( !v21 )
      {
        v23 = 0;
        goto LABEL_25;
      }
    }
    v23 = ___Znwm(24 * v21);
LABEL_25:
    v41 = v23;
    v42 = &v23[3 * v9];
    v43 = v42;
    v44 = &v23[3 * v21];
    std::__split_buffer<std::string>::push_back(&v41, a3);
    v24 = *a1;
    v25 = v42;
    v26 = v42;
    if ( *a1 != v7 )
    {
      v26 = v42;
      v27 = v7;
      do
      {
        v28 = *(v27 - 24);
        *(v26 - 1) = *(v27 - 1);
        *(v26 - 24) = v28;
        *(v27 - 2) = 0;
        *(v27 - 1) = 0;
        *(v27 - 3) = 0;
        v27 -= 24;
        v26 = (v42 - 3);
        v42 -= 3;
      }
      while ( v24 != v27 );
    }
    v29 = a1[1];
    if ( v29 == v7 )
    {
      v30 = v43;
    }
    else
    {
      v30 = v43;
      do
      {
        v31 = *v7;
        *(v30 + 2) = v7[2];
        *v30 = v31;
        v7[1] = 0;
        v7[2] = 0;
        *v7 = 0;
        v7 += 3;
        v30 = (v43 + 3);
        v43 += 3;
      }
      while ( v29 != v7 );
      v26 = v42;
      v29 = a1[1];
    }
    v33 = *a1;
    *a1 = v26;
    a1[1] = v30;
    v42 = v33;
    v43 = v29;
    v34 = a1[2];
    a1[2] = v44;
    v44 = v34;
    v41 = v33;
    if ( v29 == v33 )
    {
      if ( !v33 )
        return v25;
    }
    else
    {
      do
      {
        v35 = v29 - 3;
        v43 = v29 - 3;
        if ( (*(v29 - 3) & 1) != 0 )
        {
          ___ZdlPv(*(v29 - 1));
          v35 = v43;
        }
        v29 = v35;
      }
      while ( v35 != v33 );
      v33 = v41;
      if ( !v41 )
        return v25;
    }
    ___ZdlPv(v33);
    return v25;
  }
  if ( a2 == v3 )
  {
    v32 = *a3;
    a2[2] = *(a3 + 16);
    *a2 = v32;
    *(a3 + 8) = 0;
    *(a3 + 16) = 0;
    *a3 = 0;
    a1[1] = (a2 + 3);
  }
  else
  {
    v10 = v3 - 24;
    v11 = v3 - a2 - 24;
    if ( v3 >= 0x18 )
    {
      v12 = v3 - 24;
      v13 = a1[1];
      do
      {
        v14 = *v12;
        *(v13 + 16) = *(v12 + 16);
        *v13 = v14;
        v13 += 24LL;
        *(v12 + 8) = 0;
        *(v12 + 16) = 0;
        *v12 = 0;
        v12 += 24LL;
      }
      while ( v12 < v3 );
      v3 = v13;
    }
    a1[1] = v3;
    if ( v11 )
    {
      v15 = 8 * (v11 >> 3);
      v16 = &v4[24 * v9 - 24];
      if ( (*v10 & 1) != 0 )
        goto LABEL_12;
LABEL_9:
      *v10 = 0;
      while ( 1 )
      {
        v17 = (v16 + v15);
        v18 = *(v16 + v15 + 16);
        v19 = *(v16 + v15);
        v15 -= 24;
        *(v10 + 16) = v18;
        *v10 = v19;
        v10 -= 24LL;
        v17[1] = 0;
        v17[2] = 0;
        *v17 = 0;
        if ( !v15 )
          break;
        if ( (*v10 & 1) == 0 )
          goto LABEL_9;
LABEL_12:
        **(v10 + 16) = 0;
        v20 = *v10;
        *(v10 + 8) = 0;
        if ( (v20 & 1) != 0 )
        {
          ___ZdlPv(*(v10 + 16));
          *v10 = 0;
        }
      }
    }
    if ( (*v7 & 1) != 0 )
    {
      v36 = &v4[24 * v9];
      v38 = *(v36 + 2);
      v37 = (v36 + 16);
      *v38 = 0;
      *(v37 - 1) = 0;
      if ( (*v7 & 1) != 0 )
      {
        ___ZdlPv(*v37);
        *v7 = 0;
      }
    }
    else
    {
      *v7 = 0;
    }
    v39 = *a3;
    v7[2] = *(a3 + 16);
    *v7 = v39;
    *(a3 + 8) = 0;
    *(a3 + 16) = 0;
    *a3 = 0;
  }
  return v7;
}

//----- (0000000000A38B48) ----------------------------------------------------
void __fastcall std::vector<std::string>::reserve(__int64 a1, unsigned __int64 a2)
{
  void **v2; // x19
  void **v3; // x22
  __int64 v4; // x21
  __int64 v6; // x0
  __int64 v7; // x9
  __int64 v8; // x8
  __int64 v9; // x10
  __int128 v10; // q0
  void **v11; // x11
  void **v12; // x20
  char v13; // t1

  v2 = *a1;
  if ( 0xAAAAAAAAAAAAAAABLL * ((*(a1 + 16) - *a1) >> 3) < a2 )
  {
    if ( a2 >= 0xAAAAAAAAAAAAAABLL )
      __abort();
    v3 = *(a1 + 8);
    v4 = 24 * a2;
    v6 = ___Znwm(24 * a2);
    v7 = v6 + v3 - v2;
    v8 = v6 + v4;
    if ( v3 == v2 )
    {
      *a1 = v7;
      *(a1 + 8) = v7;
      *(a1 + 16) = v8;
    }
    else
    {
      v9 = v6 + v3 - v2;
      do
      {
        v10 = *(v3 - 3);
        *(v9 - 8) = *(v3 - 1);
        *(v9 - 24) = v10;
        *(v3 - 2) = 0;
        *(v3 - 1) = 0;
        *(v3 - 3) = 0;
        v3 -= 3;
        v9 -= 24;
      }
      while ( v2 != v3 );
      v2 = *a1;
      v11 = *(a1 + 8);
      *a1 = v9;
      *(a1 + 8) = v7;
      *(a1 + 16) = v8;
      if ( v11 != v2 )
      {
        v12 = v11 - 3;
        if ( (*(v11 - 3) & 1) != 0 )
          goto LABEL_10;
        while ( 1 )
        {
          v11 = v12;
          if ( v2 == v12 )
            break;
          v13 = *(v12 - 24);
          v12 -= 3;
          if ( (v13 & 1) != 0 )
LABEL_10:
            ___ZdlPv(*(v11 - 1));
        }
      }
    }
    if ( v2 )
      ___ZdlPv(v2);
  }
}

//----- (0000000000A3A154) ----------------------------------------------------
void __fastcall std::vector<std::string>::__push_back_slow_path<std::string const&>(size_t **a1, __int128 *a2)
{
  char *v2; // x20
  char *v3; // x23
  unsigned __int64 v4; // x28
  __int64 v5; // x25
  __int64 v8; // x21
  size_t *v9; // x26
  __int128 v10; // q0
  size_t v11; // x20
  const void *v12; // x22
  void *v13; // x23
  void *v14; // x0
  __int64 v15; // x8
  char *v16; // x9
  __int128 v17; // q0
  char *v18; // x19
  char v19; // t1

  v2 = *a1;
  v3 = a1[1];
  v4 = 0xAAAAAAAAAAAAAAABLL * ((v3 - *a1) >> 3);
  v5 = 0xAAAAAAAAAAAAAAALL;
  if ( v4 + 1 > 0xAAAAAAAAAAAAAAALL )
    goto LABEL_29;
  if ( 0xAAAAAAAAAAAAAAABLL * ((a1[2] - v2) >> 3) > 0x555555555555554LL
    || (0x5555555555555556LL * ((a1[2] - v2) >> 3) >= v4 + 1
      ? (v5 = 0x5555555555555556LL * ((a1[2] - v2) >> 3))
      : (v5 = v4 + 1),
        v5) )
  {
    v8 = ___Znwm(24 * v5);
  }
  else
  {
    v8 = 0;
  }
  v9 = (v8 + 24 * v4);
  *v9 = 0;
  v9[1] = 0;
  v9[2] = 0;
  if ( (*a2 & 1) == 0 )
  {
    v10 = *a2;
    v9[2] = *(a2 + 2);
    *v9 = v10;
    goto LABEL_17;
  }
  v11 = *(a2 + 1);
  if ( v11 >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_29:
    __abort();
  v12 = *(a2 + 2);
  if ( v11 >= 0x17 )
  {
    v14 = ___Znwm((v11 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v15 = v8 + 24 * v4;
    v13 = v14;
    *(v15 + 8) = v11;
    *(v15 + 16) = v14;
    *v9 = (v11 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
  }
  else
  {
    *v9 = 2 * v11;
    v13 = v9 + 1;
    if ( !v11 )
      goto LABEL_16;
  }
  __memcpy(v13, v12, v11);
LABEL_16:
  *(v13 + v11) = 0;
  v2 = *a1;
  v3 = a1[1];
LABEL_17:
  v16 = (v9 + 3);
  if ( v3 != v2 )
  {
    do
    {
      v17 = *(v3 - 24);
      *(v9 - 1) = *(v3 - 1);
      *(v9 - 3) = v17;
      *(v3 - 2) = 0;
      *(v3 - 1) = 0;
      *(v3 - 3) = 0;
      v3 -= 24;
      v9 -= 3;
    }
    while ( v2 != v3 );
    v2 = *a1;
    v3 = a1[1];
  }
  *a1 = v9;
  a1[1] = v16;
  a1[2] = (v8 + 24 * v5);
  if ( v3 != v2 )
  {
    v18 = v3 - 24;
    if ( (*(v3 - 24) & 1) != 0 )
      goto LABEL_24;
    while ( 1 )
    {
      v3 = v18;
      if ( v2 == v18 )
        break;
      v19 = *(v18 - 24);
      v18 -= 24;
      if ( (v19 & 1) != 0 )
LABEL_24:
        ___ZdlPv(*(v3 - 1));
    }
  }
  if ( v2 )
    ___ZdlPv(v2);
}

//----- (0000000000A43F68) ----------------------------------------------------
char *__fastcall std::vector<std::string>::insert<std::__wrap_iter<std::string*>>(
        _QWORD *a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int8 *v4; // x19
  __int64 v5; // x9
  unsigned __int64 v6; // x28
  void *v7; // x13
  signed __int64 v8; // x12
  __int64 v9; // x22
  void **v11; // x24
  unsigned __int64 v12; // x25
  __int64 v13; // x21
  unsigned __int64 v14; // x8
  void **v15; // x0
  __int64 v16; // x10
  __int64 v17; // x27
  __int64 v18; // x26
  __int64 v19; // x21
  __int128 v20; // q0
  _QWORD *v21; // x8
  __int128 *v22; // x9
  size_t v23; // x22
  const void *v24; // x23
  void *v25; // x24
  void *v26; // x0
  size_t *v27; // x8
  _QWORD *v28; // x8
  _QWORD *v29; // x9
  char *v30; // x8
  void **v31; // x20
  char *v32; // x9
  char *v33; // x10
  __int128 v34; // q0
  void **v35; // x8
  char *v36; // x10
  __int128 v37; // q0
  void **v38; // x19
  char *v39; // x10
  void **v40; // x9
  __int128 *v41; // x11
  __int64 i; // x10
  __int128 v43; // q0
  char *v44; // x21
  __int64 v45; // x23
  __int64 v46; // x24
  _QWORD *v47; // x8
  __int64 v48; // x9
  __int128 v49; // q0
  char v50; // w8
  __int64 v51; // x23
  __int64 v52; // x24
  __int64 v53; // x3
  unsigned __int64 v54; // x10
  unsigned __int64 v55; // x8
  const void *v56; // x7
  size_t v57; // x21
  unsigned __int64 v58; // x1
  unsigned __int64 v59; // x2
  unsigned __int8 *v60; // x22
  __int64 v62; // [xsp+0h] [xbp-A0h]
  unsigned __int64 v63; // [xsp+8h] [xbp-98h]
  void *v64; // [xsp+10h] [xbp-90h]
  void **v66; // [xsp+28h] [xbp-78h] BYREF
  void **v67; // [xsp+30h] [xbp-70h]
  void **v68; // [xsp+38h] [xbp-68h]
  char *v69; // [xsp+40h] [xbp-60h]
  _QWORD *v70; // [xsp+48h] [xbp-58h]

  v4 = a2;
  if ( a4 - a3 < 1 )
    return v4;
  v6 = a1[1];
  v5 = a1[2];
  v7 = *a1;
  v8 = 0xAAAAAAAAAAAAAAABLL * ((a4 - a3) >> 3);
  v9 = a4;
  v11 = a1;
  v12 = 0xAAAAAAAAAAAAAAABLL * (&a2[-*a1] >> 3);
  if ( v8 <= (0xAAAAAAAAAAAAAAABLL * ((v5 - v6) >> 3)) )
  {
    v16 = v6 - a2;
    if ( v8 <= (0xAAAAAAAAAAAAAAABLL * ((v6 - a2) >> 3)) )
    {
      v28 = a1[1];
      v29 = v28;
    }
    else
    {
      v17 = a3 + 8 * ((v6 - a2) >> 3);
      if ( v17 != a4 )
      {
        v18 = 0;
        v19 = a4 - 8 * ((v6 - a2) >> 3) - a3;
        v62 = v6 - a2;
        v63 = 0xAAAAAAAAAAAAAAABLL * ((a4 - a3) >> 3);
        v64 = *a1;
        while ( 1 )
        {
          v21 = (v6 + v18);
          *v21 = 0;
          v21[1] = 0;
          v21[2] = 0;
          v22 = (v17 + v18);
          if ( (*(v17 + v18) & 1) != 0 )
            break;
          v20 = *v22;
          v21[2] = *(v22 + 2);
          *v21 = v20;
LABEL_14:
          v18 += 24;
          if ( v19 == v18 )
          {
            v11 = a1;
            v8 = v63;
            v7 = v64;
            v16 = v62;
            v28 = (v6 + v18);
            goto LABEL_44;
          }
        }
        v23 = *(v22 + 1);
        if ( v23 >= 0xFFFFFFFFFFFFFFF0LL )
          goto LABEL_83;
        v24 = *(v22 + 2);
        if ( v23 >= 0x17 )
        {
          v26 = ___Znwm((v23 + 16) & 0xFFFFFFFFFFFFFFF0LL);
          v27 = (v6 + v18);
          v25 = v26;
          v27[1] = v23;
          v27[2] = v26;
          *v27 = (v23 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
        }
        else
        {
          *(v6 + v18) = 2 * v23;
          v25 = (v6 + v18 + 1);
          if ( !v23 )
            goto LABEL_22;
        }
        __memcpy(v25, v24, v23);
LABEL_22:
        *(v25 + v23) = 0;
        goto LABEL_14;
      }
      v28 = a1[1];
LABEL_44:
      v11[1] = v28;
      if ( v16 < 1 )
        return v4;
      v29 = v28;
      v9 = v17;
    }
    v41 = &v28[-3 * v8];
    for ( i = v28 - &v4[24 * v8]; v41 < v6; v41 = (v41 + 24) )
    {
      v43 = *v41;
      v28[2] = *(v41 + 2);
      *v28 = v43;
      v28 += 3;
      *(v41 + 1) = 0;
      *(v41 + 2) = 0;
      *v41 = 0;
    }
    v11[1] = v28;
    if ( i )
    {
      v44 = (v29 - 3);
      v45 = 8 * (i >> 3);
      v46 = v7 + 24 * v12 - 24;
      if ( (*(v29 - 3) & 1) != 0 )
        goto LABEL_53;
LABEL_50:
      *v44 = 0;
      while ( 1 )
      {
        v47 = (v46 + v45);
        v48 = *(v46 + v45 + 16);
        v49 = *(v46 + v45);
        v45 -= 24;
        *(v44 + 2) = v48;
        *v44 = v49;
        v44 -= 24;
        v47[1] = 0;
        v47[2] = 0;
        *v47 = 0;
        if ( !v45 )
          break;
        if ( (*v44 & 1) == 0 )
          goto LABEL_50;
LABEL_53:
        **(v44 + 2) = 0;
        v50 = *v44;
        *(v44 + 1) = 0;
        if ( (v50 & 1) != 0 )
        {
          ___ZdlPv(*(v44 + 2));
          *v44 = 0;
        }
      }
    }
    if ( a3 != v9 )
    {
      v51 = 0;
      v52 = v9 - a3;
      if ( a3 != v4 )
        goto LABEL_62;
      while ( 1 )
      {
        do
        {
          v51 += 24;
          if ( v52 == v51 )
            return v4;
        }
        while ( a3 == v4 );
LABEL_62:
        v54 = *(a3 + v51);
        v55 = v4[v51];
        if ( (v54 & 1) != 0 )
          v56 = *(a3 + v51 + 16);
        else
          v56 = (a3 + v51 + 1);
        if ( (v54 & 1) != 0 )
          v57 = *(a3 + v51 + 8);
        else
          v57 = v54 >> 1;
        if ( (v55 & 1) != 0 )
        {
          v58 = (*&v4[v51] & 0xFFFFFFFFFFFFFFFELL) - 1;
          v59 = v57 - v58;
          if ( v57 > v58 )
            goto LABEL_74;
LABEL_70:
          if ( (v55 & 1) == 0 )
          {
            v60 = &v4[v51 + 1];
            if ( !v57 )
              goto LABEL_78;
LABEL_77:
            __memmove(v60, v56, v57);
            goto LABEL_78;
          }
          v60 = *&v4[v51 + 16];
          if ( v57 )
            goto LABEL_77;
LABEL_78:
          v60[v57] = 0;
          if ( (v4[v51] & 1) != 0 )
            *&v4[v51 + 8] = v57;
          else
            v4[v51] = 2 * v57;
        }
        else
        {
          v58 = 22;
          v59 = v57 - 22;
          if ( v57 <= 0x16 )
            goto LABEL_70;
LABEL_74:
          if ( (v55 & 1) != 0 )
            v53 = *&v4[v51 + 8];
          else
            v53 = v55 >> 1;
          std::string::__grow_by_and_replace(&v4[v51], v58, v59, v53, 0, v53, v57, v56);
        }
      }
    }
    return v4;
  }
  v13 = 0xAAAAAAAAAAAAAAALL;
  v14 = v8 - 0x5555555555555555LL * ((v6 - v7) >> 3);
  if ( v14 > 0xAAAAAAAAAAAAAAALL )
LABEL_83:
    __abort();
  if ( 0xAAAAAAAAAAAAAAABLL * ((v5 - v7) >> 3) >= 0x555555555555555LL )
  {
    v69 = 0;
    v70 = a1 + 2;
  }
  else
  {
    if ( 0x5555555555555556LL * ((v5 - v7) >> 3) >= v14 )
      v13 = 0x5555555555555556LL * ((v5 - v7) >> 3);
    else
      v13 = v8 - 0x5555555555555555LL * ((v6 - v7) >> 3);
    v69 = 0;
    v70 = a1 + 2;
    if ( !v13 )
    {
      v15 = 0;
      goto LABEL_26;
    }
  }
  v15 = ___Znwm(24 * v13);
LABEL_26:
  v66 = v15;
  v67 = &v15[3 * v12];
  v68 = v67;
  v69 = &v15[3 * v13];
  std::__split_buffer<std::string>::__construct_at_end<std::__wrap_iter<std::string*>>(&v66, a3, v9);
  v30 = *v11;
  v31 = v67;
  v32 = v67;
  if ( *v11 != v4 )
  {
    v32 = v67;
    v33 = v4;
    do
    {
      v34 = *(v33 - 24);
      *(v32 - 1) = *(v33 - 1);
      *(v32 - 24) = v34;
      *(v33 - 2) = 0;
      *(v33 - 1) = 0;
      *(v33 - 3) = 0;
      v33 -= 24;
      v32 = (v67 - 3);
      v67 -= 3;
    }
    while ( v30 != v33 );
  }
  v35 = v11[1];
  if ( v35 == v4 )
  {
    v36 = v68;
  }
  else
  {
    v36 = v68;
    do
    {
      v37 = *v4;
      *(v36 + 2) = *(v4 + 2);
      *v36 = v37;
      *(v4 + 1) = 0;
      *(v4 + 2) = 0;
      *v4 = 0;
      v4 += 24;
      v36 = (v68 + 3);
      v68 += 3;
    }
    while ( v35 != v4 );
    v32 = v67;
    v35 = v11[1];
  }
  v38 = *v11;
  *v11 = v32;
  v11[1] = v36;
  v67 = v38;
  v68 = v35;
  v39 = v11[2];
  v11[2] = v69;
  v69 = v39;
  v66 = v38;
  if ( v35 == v38 )
  {
    if ( !v38 )
      return v31;
    goto LABEL_41;
  }
  do
  {
    v40 = v35 - 3;
    v68 = v35 - 3;
    if ( (*(v35 - 3) & 1) != 0 )
    {
      ___ZdlPv(*(v35 - 1));
      v40 = v68;
    }
    v35 = v40;
  }
  while ( v40 != v38 );
  v38 = v66;
  if ( v66 )
LABEL_41:
    ___ZdlPv(v38);
  return v31;
}
