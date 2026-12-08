//
// Group: stdvectorstdpairunsignedlongcharconst
// Total functions: 2
//

//----- (00000000009C9F70) ----------------------------------------------------
_OWORD *__fastcall std::vector<std::pair<unsigned long,char const*>>::assign<std::pair<unsigned long,char const*>*>(
        __int64 a1,
        char *a2,
        char *a3)
{
  __int64 v4; // x8
  _OWORD *result; // x0
  signed __int64 v6; // x20
  unsigned __int64 v7; // x22
  unsigned __int64 v9; // x8
  _BYTE *v10; // x20
  unsigned __int64 v11; // x8
  char *v12; // x1
  signed __int64 v13; // x9
  signed __int64 v14; // x10
  unsigned __int64 v15; // x9
  char *v16; // x10
  __int64 v17; // x23
  _OWORD *v18; // x22
  unsigned __int64 v19; // x10
  char *v20; // x13
  unsigned __int64 v21; // x14
  unsigned __int64 v22; // x15
  bool v23; // w10
  __int64 v24; // x10
  _OWORD *v25; // x12
  __int128 *v26; // x13
  __int64 v27; // x14
  __int128 v28; // q0
  __int128 v29; // q1
  __int128 v30; // q2
  __int128 v31; // q3
  __int128 v32; // t1
  __int64 v33; // x21

  v4 = *(a1 + 16);
  result = *a1;
  v6 = a3 - a2;
  v7 = (a3 - a2) >> 4;
  if ( v7 <= (v4 - result) >> 4 )
  {
    v10 = *(a1 + 8);
    v11 = (v10 - result) >> 4;
    if ( v7 <= v11 )
      v12 = a3;
    else
      v12 = &a2[v10 - result];
    v13 = v12 - a2;
    if ( v12 == a2 )
      goto LABEL_28;
    v14 = v13 - 16;
    v15 = ((v13 - 16) >> 4) + 1;
    if ( v15 < 4 )
    {
      v16 = a2;
      goto LABEL_27;
    }
    v19 = v14 & 0xFFFFFFFFFFFFFFF0LL;
    v20 = result + v19;
    v21 = &a2[v19 + 8];
    v19 += 16LL;
    v22 = result + v19;
    v23 = result + 8 < &a2[v19];
    if ( result < v21 && v20 + 8 > a2 )
    {
      v16 = a2;
    }
    else
    {
      if ( !v23 || (a2 + 8) >= v22 )
      {
        v24 = 16 * (v15 & 0x1FFFFFFFFFFFFFFCLL);
        v25 = result + 2;
        result = (result + v24);
        v16 = &a2[v24];
        v26 = (a2 + 32);
        v27 = v15 & 0x1FFFFFFFFFFFFFFCLL;
        do
        {
          v28 = *(v26 - 2);
          v29 = *(v26 - 1);
          v30 = *v26;
          v31 = v26[1];
          v26 += 4;
          v27 -= 4;
          *(v25 - 2) = v28;
          *(v25 - 1) = v29;
          *v25 = v30;
          v25[1] = v31;
          v25 += 4;
        }
        while ( v27 );
        if ( v15 != (v15 & 0x1FFFFFFFFFFFFFFCLL) )
          goto LABEL_27;
LABEL_28:
        if ( v7 <= v11 )
        {
          *(a1 + 8) = result;
        }
        else
        {
          v33 = a3 - v12;
          if ( a3 - v12 >= 1 )
          {
            result = __memcpy(v10, v12, a3 - v12);
            v10 += v33;
          }
          *(a1 + 8) = v10;
        }
        return result;
      }
      v16 = a2;
    }
    do
    {
LABEL_27:
      v32 = *v16;
      v16 += 16;
      *result++ = v32;
    }
    while ( v12 != v16 );
    goto LABEL_28;
  }
  if ( result )
  {
    *(a1 + 8) = result;
    ___ZdlPv(result);
    v4 = 0;
    *a1 = 0;
    *(a1 + 8) = 0;
    *(a1 + 16) = 0;
  }
  if ( v7 >> 60 )
LABEL_8:
    __abort();
  if ( (v4 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v7 = 0xFFFFFFFFFFFFFFFLL;
  }
  else
  {
    v9 = v4 >> 3;
    if ( v9 >= v7 )
    {
      v7 = v9;
      if ( v9 >> 60 )
        goto LABEL_8;
    }
  }
  v17 = v7;
  result = ___Znwm(16 * v7);
  v18 = result;
  *a1 = result;
  *(a1 + 8) = result;
  *(a1 + 16) = &result[v17];
  if ( v6 >= 1 )
  {
    result = __memcpy(result, a2, v6);
    v18 = (v18 + v6);
  }
  *(a1 + 8) = v18;
  return result;
}

//----- (00000000009F8964) ----------------------------------------------------
void __fastcall std::vector<std::pair<unsigned long,char const*>>::__append(__int64 a1, unsigned __int64 a2)
{
  _QWORD *v2; // x8
  __int64 v3; // x9
  void *v6; // x20
  signed __int64 v7; // x21
  unsigned __int64 v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x9
  unsigned __int64 v11; // x25
  _QWORD *v12; // x9
  __int64 v13; // x10
  _QWORD *v14; // x11
  char *v15; // x23
  char *v16; // x0
  size_t v17; // x2
  char *v18; // x22

  v2 = *(a1 + 8);
  v3 = *(a1 + 16);
  if ( a2 > (v3 - v2) >> 4 )
  {
    v6 = *a1;
    v7 = v2 - *a1;
    v8 = (v7 >> 4) + a2;
    if ( v8 >> 60 )
      goto LABEL_9;
    v9 = v3 - v6;
    if ( (v9 >> 4) > 0x7FFFFFFFFFFFFFELL )
    {
      v11 = 0xFFFFFFFFFFFFFFFLL;
    }
    else
    {
      v10 = v9 >> 3;
      if ( v10 >= v8 )
        v11 = v10;
      else
        v11 = (v7 >> 4) + a2;
      if ( !v11 )
      {
        v15 = 0;
        goto LABEL_17;
      }
      if ( v11 >> 60 )
LABEL_9:
        __abort();
    }
    v15 = ___Znwm(16 * v11);
LABEL_17:
    v16 = &v15[16 * (v7 >> 4)];
    v17 = 16 * a2;
    v18 = &v16[16 * a2];
    __memset(v16, 0, v17);
    if ( v7 >= 1 )
      __memcpy(v15, v6, v7);
    *a1 = v15;
    *(a1 + 8) = v18;
    *(a1 + 16) = &v15[16 * v11];
    if ( v6 )
      ___ZdlPv(v6);
    return;
  }
  if ( a2 )
  {
    v12 = &v2[2 * a2];
    v13 = 16 * a2;
    v14 = v2 + 2;
    do
    {
      *v2 = 0;
      v2[1] = 0;
      v2 = v14;
      v13 -= 16;
      v14 += 2;
    }
    while ( v13 );
    v2 = v12;
  }
  *(a1 + 8) = v2;
}
