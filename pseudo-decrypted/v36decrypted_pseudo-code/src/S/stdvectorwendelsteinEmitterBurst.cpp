//
// Group: stdvectorwendelsteinEmitterBurst
// Total functions: 2
//

//----- (0000000000A2C5F8) ----------------------------------------------------
void __fastcall std::vector<wendelstein::EmitterBurst>::__append(__int64 a1, unsigned __int64 a2)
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
  if ( a2 > (v3 - v2) >> 3 )
  {
    v6 = *a1;
    v7 = v2 - *a1;
    v8 = (v7 >> 3) + a2;
    if ( v8 >> 61 )
      goto LABEL_9;
    v9 = v3 - v6;
    if ( (v9 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v11 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v10 = v9 >> 2;
      if ( v10 >= v8 )
        v11 = v10;
      else
        v11 = (v7 >> 3) + a2;
      if ( !v11 )
      {
        v15 = 0;
        goto LABEL_17;
      }
      if ( v11 >> 61 )
LABEL_9:
        __abort();
    }
    v15 = ___Znwm(8 * v11);
LABEL_17:
    v16 = &v15[8 * (v7 >> 3)];
    v17 = 8 * a2;
    v18 = &v16[8 * a2];
    __memset(v16, 0, v17);
    if ( v7 >= 1 )
      __memcpy(v15, v6, v7);
    *a1 = v15;
    *(a1 + 8) = v18;
    *(a1 + 16) = &v15[8 * v11];
    if ( v6 )
      ___ZdlPv(v6);
    return;
  }
  if ( a2 )
  {
    v12 = &v2[a2];
    v13 = 8 * a2;
    v14 = v2 + 1;
    do
    {
      *v2 = 0;
      v2 = v14;
      v13 -= 8;
      ++v14;
    }
    while ( v13 );
    v2 = v12;
  }
  *(a1 + 8) = v2;
}

//----- (0000000000A35028) ----------------------------------------------------
void **__fastcall std::vector<wendelstein::EmitterBurst>::assign<wendelstein::EmitterBurst*>(
        void **result,
        char *a2,
        char *a3)
{
  __int64 v3; // x8
  char *v4; // x23
  signed __int64 v5; // x21
  unsigned __int64 v6; // x25
  void **v8; // x19
  void *v9; // x0
  unsigned __int64 v10; // x8
  __int64 v12; // x8
  unsigned __int64 v13; // x26
  char *v14; // x8
  char *v15; // x21
  __int64 v16; // x24
  char *v17; // x20
  signed __int64 v18; // x22
  void **v19; // x22

  v3 = result[2];
  v4 = *result;
  v5 = a3 - a2;
  v6 = (a3 - a2) >> 3;
  v8 = result;
  if ( v6 <= (v3 - *result) >> 3 )
  {
    v12 = result[1] - v4;
    v13 = v12 >> 3;
    v14 = &a2[v12];
    if ( v6 <= v13 )
      v15 = a3;
    else
      v15 = v14;
    v16 = v15 - a2;
    if ( v15 != a2 )
      result = __memmove(*result, a2, v15 - a2);
    if ( v6 <= v13 )
    {
      v8[1] = &v4[8 * (v16 >> 3)];
    }
    else
    {
      v17 = v8[1];
      v18 = a3 - v15;
      if ( v18 >= 1 )
      {
        result = __memcpy(v8[1], v15, v18);
        v17 += v18;
      }
      v8[1] = v17;
    }
  }
  else
  {
    if ( v4 )
    {
      v9 = *result;
      v8[1] = v4;
      ___ZdlPv(v9);
      v3 = 0;
      *v8 = 0;
      v8[1] = 0;
      v8[2] = 0;
    }
    if ( v6 >> 61 )
LABEL_8:
      __abort();
    if ( (v3 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v6 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v10 = v3 >> 2;
      if ( v10 >= v6 )
      {
        v6 = v10;
        if ( v10 >> 61 )
          goto LABEL_8;
      }
    }
    result = ___Znwm(8 * v6);
    v19 = result;
    *v8 = result;
    v8[1] = result;
    v8[2] = &result[v6];
    if ( v5 >= 1 )
    {
      result = __memcpy(result, a2, v5);
      v19 = (v19 + v5);
    }
    v8[1] = v19;
  }
  return result;
}
