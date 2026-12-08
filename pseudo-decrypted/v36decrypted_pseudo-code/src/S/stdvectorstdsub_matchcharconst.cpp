//
// Group: stdvectorstdsub_matchcharconst
// Total functions: 3
//

//----- (00000000009AFB18) ----------------------------------------------------
_QWORD *__fastcall std::vector<std::sub_match<char const*>>::assign(__int64 a1, unsigned __int64 a2, __int128 *a3)
{
  __int64 v4; // x8
  _QWORD *result; // x0
  __int64 v8; // x9
  unsigned __int64 v9; // x8
  unsigned __int64 v10; // x8
  __int64 v11; // x22
  __int64 v12; // x9
  _QWORD *v13; // x8
  _QWORD *v14; // x10
  __int128 v15; // q0
  __int64 v16; // x8
  unsigned __int64 v17; // x9
  unsigned __int64 v18; // x10
  _QWORD *v19; // x11
  _QWORD *v20; // x10
  __int64 v21; // x9
  __int64 v22; // x11
  __int128 v23; // q0

  v4 = *(a1 + 16);
  result = *a1;
  if ( 0xAAAAAAAAAAAAAAABLL * ((v4 - result) >> 3) >= a2 )
  {
    v16 = *(a1 + 8);
    v17 = 0xAAAAAAAAAAAAAAABLL * ((v16 - result) >> 3);
    if ( v17 >= a2 )
      v18 = a2;
    else
      v18 = 0xAAAAAAAAAAAAAAABLL * ((v16 - result) >> 3);
    if ( v18 )
    {
      v19 = result;
      do
      {
        --v18;
        *v19 = *a3;
        *(v19 + 16) = *(a3 + 16);
        v19 += 3;
      }
      while ( v18 );
    }
    if ( v17 >= a2 )
    {
      v13 = &result[3 * a2];
    }
    else
    {
      v20 = (v16 + 24 * (a2 - v17));
      v21 = -8 * ((v16 - result) >> 3) + 24 * a2;
      v22 = v16 + 24;
      do
      {
        v23 = *a3;
        v21 -= 24;
        *(v16 + 16) = *(a3 + 2);
        *v16 = v23;
        v16 = v22;
        v22 += 24;
      }
      while ( v21 );
      v13 = v20;
    }
  }
  else
  {
    if ( result )
    {
      *(a1 + 8) = result;
      ___ZdlPv(result);
      v4 = 0;
      *a1 = 0;
      *(a1 + 8) = 0;
      *(a1 + 16) = 0;
    }
    v8 = 0xAAAAAAAAAAAAAAALL;
    if ( a2 > 0xAAAAAAAAAAAAAAALL )
      __abort();
    v9 = 0xAAAAAAAAAAAAAAABLL * (v4 >> 3);
    if ( v9 <= 0x555555555555554LL )
    {
      v10 = 2 * v9;
      if ( v10 >= a2 )
        v8 = v10;
      else
        v8 = a2;
    }
    v11 = 3 * v8;
    result = ___Znwm(24 * v8);
    v12 = 24 * a2;
    *(a1 + 16) = &result[v11];
    v13 = &result[3 * a2];
    v14 = result + 3;
    *a1 = result;
    *(a1 + 8) = result;
    do
    {
      v15 = *a3;
      v12 -= 24;
      result[2] = *(a3 + 2);
      *result = v15;
      result = v14;
      v14 += 3;
    }
    while ( v12 );
  }
  *(a1 + 8) = v13;
  return result;
}

//----- (00000000009ECB5C) ----------------------------------------------------
void __fastcall std::vector<std::sub_match<char const*>>::__append(__int64 a1, unsigned __int64 a2, __int128 *a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v8; // x23
  unsigned __int64 v9; // x22
  unsigned __int64 v10; // x9
  unsigned __int64 v11; // x9
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x22
  __int64 v15; // x9
  __int64 v16; // x23
  __int64 v17; // x10
  __int128 v18; // q0
  void *v19; // x20
  signed __int64 v20; // x2
  __int64 v21; // x21
  __int64 v22; // x9
  __int64 v23; // x10
  __int64 v24; // x11
  __int128 v25; // q0

  v3 = *(a1 + 8);
  v4 = *(a1 + 16);
  if ( 0xAAAAAAAAAAAAAAABLL * ((v4 - v3) >> 3) >= a2 )
  {
    if ( a2 )
    {
      v22 = v3 + 24 * a2;
      v23 = 24 * a2;
      v24 = v3 + 24;
      do
      {
        v25 = *a3;
        v23 -= 24;
        *(v3 + 16) = *(a3 + 2);
        *v3 = v25;
        v3 = v24;
        v24 += 24;
      }
      while ( v23 );
      v3 = v22;
    }
    *(a1 + 8) = v3;
  }
  else
  {
    v8 = 0xAAAAAAAAAAAAAAALL;
    v9 = 0xAAAAAAAAAAAAAAABLL * ((v3 - *a1) >> 3);
    if ( v9 + a2 > 0xAAAAAAAAAAAAAAALL )
      __abort();
    v10 = 0xAAAAAAAAAAAAAAABLL * ((v4 - *a1) >> 3);
    if ( v10 > 0x555555555555554LL || ((v11 = 2 * v10, v11 >= v9 + a2) ? (v8 = v11) : (v8 = v9 + a2), v8) )
      v12 = ___Znwm(24 * v8);
    else
      v12 = 0;
    v13 = v12 + 24 * v9;
    v14 = v12 + 24 * v8;
    v15 = 24 * a2;
    v16 = v13 + 24 * a2;
    v17 = v13;
    do
    {
      v18 = *a3;
      v15 -= 24;
      *(v17 + 16) = *(a3 + 2);
      *v17 = v18;
      v17 += 24;
    }
    while ( v15 );
    v19 = *a1;
    v20 = *(a1 + 8) - *a1;
    v21 = v13 - v20;
    if ( v20 >= 1 )
      __memcpy((v13 - v20), *a1, v20);
    *a1 = v21;
    *(a1 + 8) = v16;
    *(a1 + 16) = v14;
    if ( v19 )
      ___ZdlPv(v19);
  }
}

//----- (0000000000A36D54) ----------------------------------------------------
char *__fastcall std::vector<std::sub_match<char const*>>::assign<std::sub_match<char const*>*>(
        char **a1,
        char *a2,
        char *a3)
{
  __int64 v4; // x8
  char *result; // x0
  signed __int64 v6; // x21
  unsigned __int64 v7; // x22
  char *v8; // x20
  __int64 v9; // x9
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x8
  __int64 v12; // x23
  char *v13; // x22
  char *v14; // x21
  unsigned __int64 v15; // x8
  char *v16; // x1
  char v17; // w9
  signed __int64 v18; // x2
  unsigned __int64 v19; // x20

  v4 = a1[2];
  result = *a1;
  v6 = a3 - a2;
  v7 = 0xAAAAAAAAAAAAAAABLL * ((a3 - a2) >> 3);
  v8 = a2;
  if ( v7 <= 0xAAAAAAAAAAAAAAABLL * ((v4 - result) >> 3) )
  {
    v14 = a1[1];
    v15 = 0xAAAAAAAAAAAAAAABLL * ((v14 - result) >> 3);
    if ( v7 <= v15 )
      v16 = a3;
    else
      v16 = &a2[v14 - result];
    for ( ; v8 != v16; result += 24 )
    {
      *result = *v8;
      v17 = v8[16];
      v8 += 24;
      result[16] = v17;
    }
    if ( v7 <= v15 )
    {
      a1[1] = result;
    }
    else
    {
      v18 = a3 - v16;
      if ( v18 >= 1 )
      {
        v19 = v18 / 0x18uLL;
        result = __memcpy(v14, v16, v18);
        v14 += 24 * v19;
      }
      a1[1] = v14;
    }
  }
  else
  {
    if ( result )
    {
      a1[1] = result;
      ___ZdlPv(result);
      v4 = 0;
      *a1 = 0;
      a1[1] = 0;
      a1[2] = 0;
    }
    v9 = 0xAAAAAAAAAAAAAAALL;
    if ( v7 > 0xAAAAAAAAAAAAAAALL )
      __abort();
    v10 = 0xAAAAAAAAAAAAAAABLL * (v4 >> 3);
    if ( v10 <= 0x555555555555554LL )
    {
      v11 = 2 * v10;
      if ( v11 >= v7 )
        v9 = v11;
      else
        v9 = v7;
    }
    v12 = 24 * v9;
    result = ___Znwm(24 * v9);
    v13 = result;
    *a1 = result;
    a1[1] = result;
    a1[2] = &result[v12];
    if ( v6 >= 1 )
    {
      result = __memcpy(result, v8, v6);
      v13 += 24 * (v6 / 0x18uLL);
    }
    a1[1] = v13;
  }
  return result;
}
