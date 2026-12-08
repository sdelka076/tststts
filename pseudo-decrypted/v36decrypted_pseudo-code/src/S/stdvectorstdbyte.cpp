//
// Group: stdvectorstdbyte
// Total functions: 2
//

//----- (00000000009CE500) ----------------------------------------------------
void **__fastcall std::vector<std::byte>::assign<std::byte const*>(void **result, char *a2, char *a3)
{
  unsigned __int64 v3; // x8
  char *v4; // x23
  size_t v5; // x20
  void **v7; // x19
  void *v8; // x0
  unsigned __int64 v9; // x8
  unsigned __int64 v10; // x22
  size_t v12; // x26
  char *v13; // x24
  __int64 v14; // x25
  char *v15; // x20
  char *v16; // x8
  char *v17; // x23

  v3 = result[2];
  v4 = *result;
  v5 = a3 - a2;
  v7 = result;
  if ( a3 - a2 > v3 - *result )
  {
    if ( v4 )
    {
      v8 = *result;
      v7[1] = v4;
      ___ZdlPv(v8);
      v3 = 0;
      *v7 = 0;
      v7[1] = 0;
      v7[2] = 0;
    }
    if ( (v5 & 0x8000000000000000LL) != 0 )
      __abort();
    if ( v3 > 0x3FFFFFFFFFFFFFFELL )
    {
      v10 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v9 = 2 * v3;
      if ( v9 >= v5 )
        v10 = v9;
      else
        v10 = v5;
    }
    v17 = ___Znwm(v10);
    *v7 = v17;
    v7[1] = v17;
    v7[2] = &v17[v10];
    result = __memcpy(v17, a2, v5);
    v16 = &v17[v5];
    goto LABEL_21;
  }
  v12 = result[1] - v4;
  if ( v5 <= v12 )
    v13 = a3;
  else
    v13 = &a2[v12];
  v14 = v13 - a2;
  if ( v13 != a2 )
    result = __memmove(*result, a2, v13 - a2);
  if ( v5 <= v12 )
  {
    v16 = &v4[v14];
LABEL_21:
    v7[1] = v16;
    return result;
  }
  v15 = v7[1];
  if ( a3 - v13 >= 1 )
  {
    result = __memcpy(v7[1], v13, a3 - v13);
    v15 += a3 - v13;
  }
  v7[1] = v15;
  return result;
}

//----- (0000000000A1F76C) ----------------------------------------------------
void **__fastcall std::vector<std::byte>::assign<std::byte*>(void **result, char *a2, char *a3)
{
  unsigned __int64 v3; // x8
  char *v4; // x23
  size_t v5; // x20
  void **v7; // x19
  void *v8; // x0
  unsigned __int64 v9; // x8
  unsigned __int64 v10; // x22
  size_t v12; // x26
  char *v13; // x24
  __int64 v14; // x25
  char *v15; // x20
  char *v16; // x8
  char *v17; // x23

  v3 = result[2];
  v4 = *result;
  v5 = a3 - a2;
  v7 = result;
  if ( a3 - a2 > v3 - *result )
  {
    if ( v4 )
    {
      v8 = *result;
      v7[1] = v4;
      ___ZdlPv(v8);
      v3 = 0;
      *v7 = 0;
      v7[1] = 0;
      v7[2] = 0;
    }
    if ( (v5 & 0x8000000000000000LL) != 0 )
      __abort();
    if ( v3 > 0x3FFFFFFFFFFFFFFELL )
    {
      v10 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v9 = 2 * v3;
      if ( v9 >= v5 )
        v10 = v9;
      else
        v10 = v5;
    }
    v17 = ___Znwm(v10);
    *v7 = v17;
    v7[1] = v17;
    v7[2] = &v17[v10];
    result = __memcpy(v17, a2, v5);
    v16 = &v17[v5];
    goto LABEL_21;
  }
  v12 = result[1] - v4;
  if ( v5 <= v12 )
    v13 = a3;
  else
    v13 = &a2[v12];
  v14 = v13 - a2;
  if ( v13 != a2 )
    result = __memmove(*result, a2, v13 - a2);
  if ( v5 <= v12 )
  {
    v16 = &v4[v14];
LABEL_21:
    v7[1] = v16;
    return result;
  }
  v15 = v7[1];
  if ( a3 - v13 >= 1 )
  {
    result = __memcpy(v7[1], v13, a3 - v13);
    v15 += a3 - v13;
  }
  v7[1] = v15;
  return result;
}
