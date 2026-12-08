//
// Group: std__split_bufferstdstring
// Total functions: 2
//

//----- (00000000009FB4E8) ----------------------------------------------------
_QWORD *__fastcall std::__split_buffer<std::string>::__construct_at_end<std::__wrap_iter<std::string*>>(
        _QWORD *result,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // x25
  _QWORD *v4; // x19
  __int64 v5; // x8
  __int64 v6; // x27
  __int64 v8; // x26
  __int64 v9; // x28
  _QWORD *v10; // x21
  __int128 v11; // q0
  __int64 v12; // x8
  __int128 *v13; // x8
  size_t v14; // x22
  const void *v15; // x23
  void *v16; // x21
  void *v17; // x0
  size_t *v18; // x8

  v3 = result[2];
  v4 = result;
  v5 = a3 - a2;
  if ( a3 != a2 )
  {
    v6 = v3 + v5;
    v8 = 0;
    v9 = 8 * (v5 >> 3);
    v10 = result[2];
    while ( 1 )
    {
      *v10 = 0;
      v10[1] = 0;
      v10[2] = 0;
      v13 = (a2 + v8);
      if ( (*(a2 + v8) & 1) != 0 )
        break;
      v11 = *v13;
      v10[2] = *(v13 + 2);
      *v10 = v11;
LABEL_4:
      v12 = v3 + v8;
      v8 += 24;
      v10 = (v12 + 24);
      if ( v9 == v8 )
      {
        v3 = v6;
        goto LABEL_14;
      }
    }
    v14 = *(v13 + 1);
    if ( v14 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    v15 = *(v13 + 2);
    if ( v14 >= 0x17 )
    {
      v17 = ___Znwm((v14 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      v18 = (v3 + v8);
      v16 = v17;
      v18[1] = v14;
      v18[2] = v17;
      *v18 = (v14 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    }
    else
    {
      *v10 = 2 * v14;
      v16 = v10 + 1;
      if ( !v14 )
        goto LABEL_12;
    }
    result = __memcpy(v16, v15, v14);
LABEL_12:
    *(v16 + v14) = 0;
    goto LABEL_4;
  }
LABEL_14:
  v4[2] = v3;
  return result;
}

//----- (0000000000A07B20) ----------------------------------------------------
long double __fastcall std::__split_buffer<std::string>::push_back(__int64 a1, __int64 a2)
{
  __int128 *v2; // x8
  __int128 *v3; // x24
  _BYTE *v6; // x21
  __int128 *v7; // x23
  unsigned __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x21
  __int128 v12; // q0
  char *v13; // x25
  char v14; // w8
  bool v15; // zf
  __int64 v16; // x8
  unsigned __int64 v17; // x8
  unsigned __int64 v18; // x25
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x10
  __int64 v22; // x9
  __int64 v23; // x11
  __int64 v24; // x10
  __int64 v25; // x11
  __int64 v26; // x12
  __int64 v27; // x13
  __int128 v28; // q0
  __int64 v29; // x8
  __int128 *v30; // x22
  char v31; // t1
  __int64 v32; // x8
  long double result; // q0

  v3 = *(a1 + 16);
  v2 = *(a1 + 24);
  if ( v3 == v2 )
  {
    v6 = *a1;
    v7 = *(a1 + 8);
    if ( v7 <= *a1 )
    {
      v16 = v2 - v6;
      v15 = v16 == 0;
      v17 = 0x5555555555555556LL * (v16 >> 3);
      if ( v15 )
        v17 = 1;
      if ( v17 >= 0xAAAAAAAAAAAAAABLL )
        __abort();
      v18 = v17 >> 2;
      v19 = 24 * v17;
      v20 = ___Znwm(24 * v17);
      v21 = v3 - v7;
      v22 = v20 + 24 * v18;
      if ( v3 == v7 )
      {
        v24 = v20 + 24 * v18;
      }
      else
      {
        v23 = v21 >> 3;
        v24 = v22 + v21;
        v25 = 8 * v23;
        v26 = v20 + 24 * v18 + 24;
        v27 = v20 + 24 * v18;
        do
        {
          v28 = *v7;
          v25 -= 24;
          *(v27 + 16) = *(v7 + 2);
          *v27 = v28;
          *(v7 + 1) = 0;
          *(v7 + 2) = 0;
          *v7 = 0;
          v7 = (v7 + 24);
          v27 = v26;
          v26 += 24;
        }
        while ( v25 );
        v6 = *a1;
        v7 = *(a1 + 8);
        v3 = *(a1 + 16);
      }
      *a1 = v20;
      *(a1 + 8) = v22;
      *(a1 + 16) = v24;
      *(a1 + 24) = v20 + v19;
      if ( v3 != v7 )
      {
        v30 = (v3 - 24);
        if ( (*(v3 - 24) & 1) != 0 )
          goto LABEL_29;
        while ( 1 )
        {
          v3 = v30;
          if ( v7 == v30 )
            break;
          v31 = *(v30 - 24);
          v30 = (v30 - 24);
          if ( (v31 & 1) != 0 )
LABEL_29:
            ___ZdlPv(*(v3 - 1));
        }
      }
      if ( v6 )
        ___ZdlPv(v6);
    }
    else
    {
      v8 = 0xAAAAAAAAAAAAAAABLL * ((v7 - *a1) >> 3);
      if ( (v8 + 1) >= 0 )
        v9 = v8 + 1;
      else
        v9 = v8 + 2;
      v10 = v9 >> 1;
      v11 = -v10;
      if ( v7 == v3 )
      {
        v29 = v7 - 24 * v10;
      }
      else
      {
        do
        {
          v13 = v7 + 24 * v11;
          if ( (*v13 & 1) != 0 )
          {
            **(v13 + 2) = 0;
            v14 = *v13;
            *(v13 + 1) = 0;
            if ( (v14 & 1) != 0 )
            {
              ___ZdlPv(*(v13 + 2));
              *(v7 + 3 * v11) = 0;
            }
          }
          else
          {
            *(v7 + 12 * v11) = 0;
          }
          v12 = *v7;
          *(v13 + 2) = *(v7 + 2);
          *v13 = v12;
          *(v7 + 1) = 0;
          *(v7 + 2) = 0;
          *v7 = 0;
          v7 = (v7 + 24);
        }
        while ( v3 != v7 );
        v3 = *(a1 + 8);
        v29 = v7 + 24 * v11;
      }
      *(a1 + 8) = v3 + 24 * v11;
      *(a1 + 16) = v29;
    }
  }
  v32 = *(a1 + 16);
  result = *a2;
  *(v32 + 16) = *(a2 + 16);
  *v32 = result;
  *(a2 + 8) = 0;
  *(a2 + 16) = 0;
  *a2 = 0;
  *(a1 + 16) += 24LL;
  return result;
}
