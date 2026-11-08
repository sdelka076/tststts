//
// Group: asioipbasic_resolver_queryasioiptcp
// Total functions: 2
//

//----- (00000000009A4D20) ----------------------------------------------------
_OWORD *__fastcall asio::ip::basic_resolver_query<asio::ip::tcp>::basic_resolver_query(_OWORD *result, __int128 *a2)
{
  __int128 v2; // q0
  __int128 v3; // q1
  _OWORD *v4; // x21
  _QWORD *v6; // x19
  __int128 v7; // q0
  size_t v8; // x22
  const void *v9; // x23
  void *v10; // x21
  _OWORD *v11; // x21
  __int128 v12; // q0
  size_t v13; // x22
  const void *v14; // x20
  void *v15; // x21

  v2 = a2[2];
  v3 = *a2;
  result[1] = a2[1];
  result[2] = v2;
  *result = v3;
  *(result + 6) = 0;
  v4 = result + 3;
  *(result + 7) = 0;
  *(result + 8) = 0;
  v6 = result;
  if ( (a2[3] & 1) == 0 )
  {
    v7 = a2[3];
    *(result + 8) = *(a2 + 8);
    *v4 = v7;
    goto LABEL_10;
  }
  v8 = *(a2 + 7);
  if ( v8 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_19;
  v9 = *(a2 + 8);
  if ( v8 >= 0x17 )
  {
    v10 = ___Znwm((v8 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v6[7] = v8;
    v6[8] = v10;
    v6[6] = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
  }
  else
  {
    *v4 = 2 * v8;
    v10 = result + 49;
    if ( !v8 )
      goto LABEL_9;
  }
  result = __memcpy(v10, v9, v8);
LABEL_9:
  *(v10 + v8) = 0;
LABEL_10:
  v6[9] = 0;
  v11 = v6 + 9;
  v6[10] = 0;
  v6[11] = 0;
  if ( (*(a2 + 72) & 1) == 0 )
  {
    v12 = *(a2 + 72);
    v6[11] = *(a2 + 11);
    *v11 = v12;
    return result;
  }
  v13 = *(a2 + 10);
  if ( v13 >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_19:
    __abort();
  v14 = *(a2 + 11);
  if ( v13 >= 0x17 )
  {
    v15 = ___Znwm((v13 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v6[10] = v13;
    v6[11] = v15;
    v6[9] = (v13 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
  }
  else
  {
    *v11 = 2 * v13;
    v15 = v6 + 73;
    if ( !v13 )
      goto LABEL_18;
  }
  result = __memcpy(v15, v14, v13);
LABEL_18:
  *(v15 + v13) = 0;
  return result;
}

//----- (00000000009D0254) ----------------------------------------------------
long double __fastcall asio::ip::basic_resolver_query<asio::ip::tcp>::basic_resolver_query(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        int a4)
{
  _OWORD *v4; // x22
  __int128 v8; // q0
  size_t v9; // x23
  const void *v10; // x24
  void *v11; // x22
  _BYTE *v12; // x22
  __int128 v13; // q0
  size_t v14; // x23
  const void *v15; // x21
  void *v16; // x22

  *(a1 + 64) = 0;
  *(a1 + 48) = 0u;
  v4 = (a1 + 48);
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  if ( (*a2 & 1) == 0 )
  {
    v8 = *a2;
    *(a1 + 64) = *(a2 + 2);
    *v4 = v8;
    goto LABEL_10;
  }
  v9 = *(a2 + 1);
  if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_20;
  v10 = *(a2 + 2);
  if ( v9 >= 0x17 )
  {
    v11 = ___Znwm((v9 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    *(a1 + 56) = v9;
    *(a1 + 64) = v11;
    *(a1 + 48) = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
  }
  else
  {
    *v4 = 2 * v9;
    v11 = (a1 + 49);
    if ( !v9 )
      goto LABEL_9;
  }
  __memcpy(v11, v10, v9);
LABEL_9:
  *(v11 + v9) = 0;
LABEL_10:
  *(a1 + 72) = 0;
  v12 = (a1 + 72);
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  if ( (*a3 & 1) != 0 )
  {
    v14 = *(a3 + 1);
    if ( v14 < 0xFFFFFFFFFFFFFFF0LL )
    {
      v15 = *(a3 + 2);
      if ( v14 >= 0x17 )
      {
        v16 = ___Znwm((v14 + 16) & 0xFFFFFFFFFFFFFFF0LL);
        *(a1 + 80) = v14;
        *(a1 + 88) = v16;
        *(a1 + 72) = (v14 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      }
      else
      {
        *v12 = 2 * v14;
        v16 = (a1 + 73);
        if ( !v14 )
          goto LABEL_18;
      }
      __memcpy(v16, v15, v14);
LABEL_18:
      *(v16 + v14) = 0;
      goto LABEL_19;
    }
LABEL_20:
    __abort();
  }
  v13 = *a3;
  *(a1 + 88) = *(a3 + 2);
  *v12 = v13;
LABEL_19:
  *a1 = a4;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 24) = 0;
  *(a1 + 4) = xmmword_B9A110;
  return *&xmmword_B9A110;
}
// B9A110: using guessed type __int128 xmmword_B9A110;
