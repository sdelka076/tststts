//
// Group: stdstring
// Total functions: 11
//

//----- (00000000009AC0C0) ----------------------------------------------------
void __fastcall std::string::~string(__int64 a1)
{
  if ( (*a1 & 1) != 0 )
    ___ZdlPv(*(a1 + 16));
}

//----- (00000000009B1E08) ----------------------------------------------------
size_t *__fastcall std::string::basic_string(size_t *result, unsigned __int8 *a2, unsigned __int64 a3, size_t a4)
{
  unsigned __int64 v4; // x8
  unsigned __int64 v5; // x9
  bool v6; // cf
  size_t v7; // x9
  unsigned __int8 *v8; // x23
  size_t v9; // x21
  size_t *v11; // x19
  void *v12; // x19
  void *v13; // x0

  *result = 0;
  result[1] = 0;
  result[2] = 0;
  v4 = *a2;
  v5 = *(a2 + 1);
  if ( (v4 & 1) == 0 )
    v5 = v4 >> 1;
  v6 = v5 >= a3;
  v7 = v5 - a3;
  if ( !v6
    || ((v4 & 1) == 0 ? (v8 = a2 + 1) : (v8 = *(a2 + 2)), v7 >= a4 ? (v9 = a4) : (v9 = v7), v9 >= 0xFFFFFFFFFFFFFFF0LL) )
  {
    __abort();
  }
  v11 = result;
  if ( v9 >= 0x17 )
  {
    v13 = ___Znwm((v9 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v11[1] = v9;
    v11[2] = v13;
    *v11 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    v12 = v13;
  }
  else
  {
    *result = 2 * v9;
    v12 = result + 1;
    if ( !v9 )
      goto LABEL_17;
  }
  result = __memcpy(v12, &v8[a3], v9);
LABEL_17:
  *(v12 + v9) = 0;
  return result;
}

//----- (00000000009B5E68) ----------------------------------------------------
void __fastcall std::string::reserve(unsigned __int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // x24
  unsigned __int64 v4; // x22
  unsigned __int64 v5; // x8
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x23
  void *v8; // x21
  int v9; // w25
  void *v10; // x20
  int v11; // w26
  size_t v12; // x2
  unsigned __int64 v13; // x8

  if ( a2 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v2 = *a1;
  if ( (v2 & 1) != 0 )
  {
    v4 = a1[1];
    v5 = (*a1 & 0xFFFFFFFFFFFFFFFELL) - 1;
  }
  else
  {
    v4 = v2 >> 1;
    v5 = 22;
  }
  if ( v4 <= a2 )
    v6 = a2;
  else
    v6 = v4;
  if ( v6 >= 0x17 )
  {
    v7 = ((v6 + 16) & 0xFFFFFFFFFFFFFFF0LL) - 1;
    if ( v7 == v5 )
      return;
  }
  else
  {
    v7 = 22;
    if ( v5 == 22 )
      return;
  }
  if ( v7 == 22 )
  {
    v8 = a1[2];
    v9 = 0;
    v10 = a1 + 1;
    if ( (v2 & 1) == 0 )
    {
      v11 = 1;
LABEL_17:
      v12 = (v2 >> 1) + 1LL;
LABEL_20:
      __memcpy(v10, v8, v12);
      goto LABEL_21;
    }
  }
  else
  {
    v10 = ___Znwm(v7 + 1);
    if ( (v2 & 1) == 0 )
    {
      v11 = 0;
      v8 = a1 + 1;
      v9 = 1;
      goto LABEL_17;
    }
    v8 = a1[2];
    v9 = 1;
  }
  v13 = a1[1];
  v11 = 1;
  v12 = v13 + 1;
  if ( v13 != -1 )
    goto LABEL_20;
LABEL_21:
  if ( v11 )
  {
    ___ZdlPv(v8);
    if ( v9 )
      goto LABEL_23;
  }
  else if ( v9 )
  {
LABEL_23:
    *a1 = (v7 + 1) | 1;
    a1[1] = v4;
    a1[2] = v10;
    return;
  }
  *a1 = 2 * v4;
}
// 9B5F24: conditional instruction was optimized away because x8.8<100000000u

//----- (00000000009C4B50) ----------------------------------------------------
unsigned __int64 __fastcall std::string::basic_string<decltype(nullptr)>(unsigned __int64 *a1, char *a2)
{
  unsigned __int64 result; // x0
  size_t v5; // x21
  void *v6; // x19
  unsigned __int64 v7; // x22
  void *v8; // x0

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  result = __strlen(a2);
  if ( result >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v5 = result;
  if ( result >= 0x17 )
  {
    v7 = (result + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = ___Znwm(v7);
    a1[1] = v5;
    a1[2] = v8;
    *a1 = v7 | 1;
    v6 = v8;
  }
  else
  {
    *a1 = 2 * result;
    v6 = a1 + 1;
    if ( !result )
      goto LABEL_7;
  }
  result = __memcpy(v6, a2, v5);
LABEL_7:
  *(v6 + v5) = 0;
  return result;
}

//----- (00000000009C9458) ----------------------------------------------------
void __fastcall std::string::__grow_by_and_replace(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        size_t a5,
        __int64 a6,
        size_t a7,
        const void *a8)
{
  char *v15; // x24
  unsigned __int64 v16; // x8
  __int64 v17; // x27
  _BYTE *v18; // x0
  _BYTE *v19; // x28
  __int64 v20; // x25

  if ( -18LL - a2 < a3 )
    __abort();
  if ( (*a1 & 1) != 0 )
    v15 = *(a1 + 16);
  else
    v15 = (a1 + 1);
  if ( a2 > 0x7FFFFFFFFFFFFFE6LL )
  {
    v17 = -17;
  }
  else
  {
    v16 = a3 + a2;
    if ( a3 + a2 < 2 * a2 )
      v16 = 2 * a2;
    if ( v16 >= 0x17 )
      v17 = (v16 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    else
      v17 = 23;
  }
  v18 = ___Znwm(v17);
  v19 = v18;
  if ( a5 )
    __memcpy(v18, v15, a5);
  if ( a7 )
    __memcpy(&v19[a5], a8, a7);
  v20 = a4 - a6;
  if ( v20 != a5 )
    __memcpy(&v19[a5 + a7], &v15[a5 + a6], v20 - a5);
  if ( a2 != 22 )
    ___ZdlPv(v15);
  *a1 = v17 | 1;
  *(a1 + 8) = v20 + a7;
  *(a1 + 16) = v19;
  v19[v20 + a7] = 0;
}

//----- (00000000009E91A4) ----------------------------------------------------
_QWORD *__fastcall std::string::assign(_QWORD *a1, char *a2)
{
  size_t v4; // x0
  unsigned __int64 v5; // x8
  size_t v6; // x20
  unsigned __int64 v7; // x1
  unsigned __int64 v8; // x2
  _BYTE *v9; // x22
  __int64 v10; // x3

  v4 = __strlen(a2);
  v5 = *a1;
  v6 = v4;
  if ( (v5 & 1) != 0 )
  {
    v7 = (*a1 & 0xFFFFFFFFFFFFFFFELL) - 1;
    v8 = v4 - v7;
    if ( v4 <= v7 )
    {
LABEL_3:
      if ( (v5 & 1) != 0 )
      {
        v9 = a1[2];
        if ( !v4 )
          goto LABEL_11;
      }
      else
      {
        v9 = a1 + 1;
        if ( !v4 )
        {
LABEL_11:
          v9[v6] = 0;
          if ( (*a1 & 1) != 0 )
            a1[1] = v6;
          else
            *a1 = 2 * v6;
          return a1;
        }
      }
      __memmove(v9, a2, v4);
      goto LABEL_11;
    }
  }
  else
  {
    v7 = 22;
    v8 = v4 - 22;
    if ( v4 <= 0x16 )
      goto LABEL_3;
  }
  if ( (v5 & 1) != 0 )
    v10 = a1[1];
  else
    v10 = v5 >> 1;
  std::string::__grow_by_and_replace(a1, v7, v8, v10, 0, v10, v4, a2);
  return a1;
}

//----- (00000000009F4028) ----------------------------------------------------
_QWORD *__fastcall std::string::append(_QWORD *a1, void *a2, size_t a3)
{
  unsigned __int64 v3; // x8
  size_t v7; // x21
  unsigned __int64 v8; // x1
  char *v9; // x22
  size_t v10; // x8

  v3 = *a1;
  if ( (v3 & 1) != 0 )
  {
    v7 = a1[1];
    v8 = (*a1 & 0xFFFFFFFFFFFFFFFELL) - 1;
  }
  else
  {
    v7 = v3 >> 1;
    v8 = 22;
  }
  if ( v8 - v7 >= a3 )
  {
    if ( a3 )
    {
      if ( (v3 & 1) != 0 )
        v9 = a1[2];
      else
        v9 = a1 + 1;
      __memcpy(&v9[v7], a2, a3);
      v10 = v7 + a3;
      if ( (*a1 & 1) != 0 )
        a1[1] = v10;
      else
        *a1 = 2 * v10;
      v9[v10] = 0;
    }
  }
  else
  {
    std::string::__grow_by_and_replace(a1, v8, v7 + a3 - v8, v7, v7, 0, a3, a2);
  }
  return a1;
}

//----- (0000000000A10D4C) ----------------------------------------------------
unsigned __int8 *__fastcall std::string::operator=(unsigned __int8 *a1, unsigned __int8 *a2)
{
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x8
  const void *v5; // x7
  size_t v6; // x20
  unsigned __int64 v7; // x1
  unsigned __int64 v8; // x2
  _BYTE *v9; // x21
  __int64 v10; // x3

  if ( a1 != a2 )
  {
    v3 = *a2;
    v4 = *a1;
    if ( (v3 & 1) != 0 )
      v5 = *(a2 + 2);
    else
      v5 = a2 + 1;
    if ( (v3 & 1) != 0 )
      v6 = *(a2 + 1);
    else
      v6 = v3 >> 1;
    if ( (v4 & 1) != 0 )
    {
      v7 = (*a1 & 0xFFFFFFFFFFFFFFFELL) - 1;
      v8 = v6 - v7;
      if ( v6 <= v7 )
      {
LABEL_10:
        if ( (v4 & 1) != 0 )
        {
          v9 = *(a1 + 2);
          if ( !v6 )
            goto LABEL_18;
        }
        else
        {
          v9 = a1 + 1;
          if ( !v6 )
          {
LABEL_18:
            v9[v6] = 0;
            if ( (*a1 & 1) != 0 )
              *(a1 + 1) = v6;
            else
              *a1 = 2 * v6;
            return a1;
          }
        }
        __memmove(v9, v5, v6);
        goto LABEL_18;
      }
    }
    else
    {
      v7 = 22;
      v8 = v6 - 22;
      if ( v6 <= 0x16 )
        goto LABEL_10;
    }
    if ( (v4 & 1) != 0 )
      v10 = *(a1 + 1);
    else
      v10 = v4 >> 1;
    std::string::__grow_by_and_replace(a1, v7, v8, v10, 0, v10, v6, v5);
  }
  return a1;
}

//----- (0000000000A4DA3C) ----------------------------------------------------
void __fastcall std::string::__grow_by(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        size_t a5,
        __int64 a6,
        __int64 a7)
{
  char *v13; // x24
  unsigned __int64 v14; // x8
  __int64 v15; // x26
  char *v16; // x0
  char *v17; // x27

  if ( -17LL - a2 < a3 )
    __abort();
  if ( (*a1 & 1) != 0 )
    v13 = *(a1 + 16);
  else
    v13 = (a1 + 1);
  if ( a2 > 0x7FFFFFFFFFFFFFE6LL )
  {
    v15 = -17;
  }
  else
  {
    v14 = a3 + a2;
    if ( a3 + a2 < 2 * a2 )
      v14 = 2 * a2;
    if ( v14 >= 0x17 )
      v15 = (v14 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    else
      v15 = 23;
  }
  v16 = ___Znwm(v15);
  v17 = v16;
  if ( a5 )
    __memcpy(v16, v13, a5);
  if ( a4 - a6 != a5 )
    __memcpy(&v17[a5 + a7], &v13[a5 + a6], a4 - a6 - a5);
  if ( a2 != 22 )
    ___ZdlPv(v13);
  *(a1 + 16) = v17;
  *a1 = v15 | 1;
}

//----- (0000000000A677A4) ----------------------------------------------------
_QWORD *__fastcall std::string::append(_QWORD *a1, size_t a2, int a3)
{
  unsigned __int64 v4; // x8
  size_t v7; // x22
  unsigned __int64 v8; // x1
  char *v9; // x23
  size_t v10; // x8

  if ( a2 )
  {
    v4 = *a1;
    if ( (v4 & 1) != 0 )
    {
      v4 = *a1;
      v7 = a1[1];
      v8 = (*a1 & 0xFFFFFFFFFFFFFFFELL) - 1;
    }
    else
    {
      v7 = v4 >> 1;
      v8 = 22;
    }
    if ( v8 - v7 < a2 )
    {
      std::string::__grow_by(a1, v8, v7 + a2 - v8, v7, v7, 0, 0);
      LOBYTE(v4) = *a1;
    }
    if ( (v4 & 1) != 0 )
      v9 = a1[2];
    else
      v9 = a1 + 1;
    __memset(&v9[v7], a3, a2);
    v10 = v7 + a2;
    if ( (*a1 & 1) != 0 )
      a1[1] = v10;
    else
      *a1 = 2 * v10;
    v9[v10] = 0;
  }
  return a1;
}

//----- (0000000000A6F830) ----------------------------------------------------
_QWORD *__fastcall std::string::insert(_QWORD *a1, size_t a2, char *a3, size_t a4)
{
  unsigned __int64 v4; // x8
  char *v6; // x21
  unsigned __int64 v9; // x22
  unsigned __int64 v10; // x1
  char *v11; // x24
  size_t v12; // x2
  char *v13; // x1
  unsigned __int64 v15; // x8

  v4 = *a1;
  v6 = a3;
  if ( (v4 & 1) != 0 )
  {
    v9 = a1[1];
    if ( v9 < a2 )
LABEL_3:
      __abort();
  }
  else
  {
    v9 = v4 >> 1;
    if ( v4 >> 1 < a2 )
      goto LABEL_3;
  }
  if ( (v4 & 1) != 0 )
    v10 = (*a1 & 0xFFFFFFFFFFFFFFFELL) - 1;
  else
    v10 = 22;
  if ( v10 - v9 < a4 )
  {
    std::string::__grow_by_and_replace(a1, v10, v9 + a4 - v10, v9, a2, 0, a4, a3);
    return a1;
  }
  if ( !a4 )
    return a1;
  if ( (v4 & 1) == 0 )
  {
    v11 = a1 + 1;
    v12 = v9 - a2;
    if ( v9 == a2 )
      goto LABEL_21;
LABEL_15:
    v13 = &v11[a2];
    if ( &v11[v9] > v6 && v13 <= v6 )
      v6 += a4;
    __memmove(&v13[a4], v13, v12);
    goto LABEL_21;
  }
  v11 = a1[2];
  v12 = v9 - a2;
  if ( v9 != a2 )
    goto LABEL_15;
LABEL_21:
  __memmove(&v11[a2], v6, a4);
  v15 = v9 + a4;
  if ( (*a1 & 1) != 0 )
    a1[1] = v15;
  else
    *a1 = 2 * v15;
  v11[v15] = 0;
  return a1;
}
