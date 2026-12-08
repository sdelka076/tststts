//
// Group: StringView
// Total functions: 19
//

//----- (00000000001A79F4) ----------------------------------------------------
bool __fastcall StringView::startsWithInternal(__int64 a1, const void *a2, int a3, int a4)
{
  return (a4 & 0x80000000) == 0 && *(a1 + 12) - a4 >= a3 && __memcmp((*a1 + a4), a2, a3) == 0;
}

//----- (00000000001AEAE0) ----------------------------------------------------
bool __fastcall StringView::equalsIgnoreCase(__int64 a1, __int64 a2)
{
  size_t v2; // x2

  v2 = *(a2 + 12);
  return v2 == *(a1 + 12) && __strncasecmp(*a1, *a2, v2) == 0;
}

//----- (0000000000263570) ----------------------------------------------------
bool __fastcall StringView::equals(__int64 a1, char *a2)
{
  int v4; // w0

  if ( a2 && (v4 = __strlen(a2), *(a1 + 12) == v4) )
    return __strncmp(*a1, a2, v4) == 0;
  else
    return 0;
}

//----- (000000000027A514) ----------------------------------------------------
bool __fastcall StringView::equals(__int64 a1, __int64 a2)
{
  size_t v2; // x2

  v2 = *(a2 + 12);
  return v2 == *(a1 + 12) && __strncmp(*a1, *a2, v2) == 0;
}

//----- (000000000027EEE0) ----------------------------------------------------
__int64 __fastcall StringView::indexOf(__int64 a1, __int64 a2)
{
  int v2; // w2
  int v3; // w3
  unsigned __int8 *v5; // x1
  unsigned __int8 *v6; // x8
  unsigned __int8 *v7; // t1

  v3 = *a2;
  v2 = *(a2 + 4);
  if ( *a2 != v2 && *(a1 + 8) == *(a1 + 12) )
    return 0xFFFFFFFFLL;
  v7 = *(a2 + 8);
  v5 = (a2 + 8);
  v6 = v7;
  if ( v2 >= 8 )
    v5 = v6;
  return StringView::indexOfInternal(a1, v5, v2, v3, 0);
}

//----- (00000000003EF0A0) ----------------------------------------------------
__int64 __fastcall StringView::indexOf(__int64 *a1, int a2, int a3)
{
  int v3; // w16
  int v4; // w11
  __int64 v5; // x10
  __int64 v6; // x9
  bool v8; // zf
  int v9; // w11
  _BYTE *v10; // x8
  __int64 v11; // x10
  __int64 result; // x0
  int v13; // w13
  unsigned __int8 *v14; // x13
  int v15; // w17
  unsigned int v16; // w2
  int v17; // w3
  __int64 v18; // x5
  __int64 v19; // x4

  v4 = *(a1 + 2);
  if ( v4 <= a3 )
    return 0xFFFFFFFFLL;
  v5 = *(a1 + 3);
  v6 = *a1;
  v8 = v4 == v5;
  v9 = a3 & ~(a3 >> 31);
  if ( v8 )
  {
    if ( v9 != v5 )
    {
      v10 = (v6 + v9);
      v11 = v5 - v9;
      while ( *v10 )
      {
        if ( *v10 == a2 )
          return (v10 - v6);
        --v11;
        ++v10;
        if ( !v11 )
          return 0xFFFFFFFFLL;
      }
    }
    return 0xFFFFFFFFLL;
  }
  result = *(a1 + 4);
  if ( v9 >= result )
  {
    v13 = *(a1 + 5);
    if ( v13 >= v5 )
      return 0xFFFFFFFFLL;
  }
  else
  {
    result = 0;
    v13 = 0;
    a1[2] = 0;
    if ( v5 <= 0 )
      return 0xFFFFFFFFLL;
  }
  v14 = (v6 + v13);
LABEL_16:
  v15 = v14 - v6;
  v16 = 0;
  v17 = v5 - (v14 - v6);
  while ( v17 )
  {
    v18 = *v14;
    v19 = wtf8_utf8d[v18];
    v3 = v16 ? v18 & 0x3F | (v3 << 6) : (0xFFu >> v19) & v18;
    v16 = wtf8_utf8d[(v19 | 0x100) + v16];
    ++v14;
    if ( v16 == 12 )
      break;
    --v17;
    if ( !v16 )
    {
      if ( result >= v9 )
        goto LABEL_24;
LABEL_15:
      result = (result + 1);
      if ( v14 >= v6 + v5 )
        return 0xFFFFFFFFLL;
      goto LABEL_16;
    }
  }
  v3 = 65533;
  if ( result < v9 )
    goto LABEL_15;
LABEL_24:
  if ( v3 != a2 )
    goto LABEL_15;
  *(a1 + 4) = result;
  *(a1 + 5) = v15;
  return result;
}
// 3EF168: variable 'v3' is possibly undefined
// E18DB8: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (000000000041BB54) ----------------------------------------------------
bool __fastcall StringView::equalsIgnoreCase(__int64 a1, __int64 a2)
{
  size_t v2; // x2
  const char *v3; // x0
  const char *v4; // x1
  const char *v5; // x8
  const char *v6; // t1

  v2 = *(a2 + 4);
  if ( v2 != *(a1 + 12) )
    return 0;
  v3 = *a1;
  v6 = *(a2 + 8);
  v4 = (a2 + 8);
  v5 = v6;
  if ( v2 >= 8 )
    v4 = v5;
  return __strncasecmp(v3, v4, v2) == 0;
}

//----- (000000000047C2F0) ----------------------------------------------------
__int64 __fastcall StringView::indexOfInternal(__int64 *a1, unsigned __int8 *a2, int a3, int a4, int a5)
{
  unsigned int v5; // w19
  int v7; // w20
  int v10; // w24
  __int64 v12; // x11
  int v13; // w26
  __int64 v14; // x28
  __int64 v15; // x9
  unsigned __int8 *v16; // x22
  int v17; // w8
  __int64 v18; // x21
  int v19; // t1
  __int64 v20; // x8
  unsigned __int64 v21; // x10
  unsigned __int8 *v22; // x24
  int v23; // w21
  unsigned __int64 v24; // x27
  __int64 v25; // x20
  int v26; // w0
  __int64 v27; // x8
  int v28; // t1
  size_t v30; // [xsp+0h] [xbp-70h]

  v5 = *(a1 + 4);
  v7 = a3;
  if ( v5 > a5 )
  {
    v5 = 0;
    a1[2] = 0;
  }
  v10 = *(a1 + 2);
  if ( a3 )
  {
    if ( a5 + a4 > v10 )
      return -1;
    v12 = *(a1 + 3);
    v13 = *a2;
    v14 = *a1;
    if ( v12 != v10 )
    {
      v20 = *(a1 + 5);
      if ( v20 < v12 )
      {
        v21 = v14 + v12;
        v22 = (v14 + v20);
        v30 = a3;
        while ( 1 )
        {
          v23 = v12 - (v22 - v14);
          if ( v23 < v7 )
            break;
          if ( v5 >= a5 && *v22 == v13 )
          {
            v24 = v21;
            v25 = v12;
            v26 = __memcmp(v22, a2, v30);
            v12 = v25;
            v7 = a3;
            v21 = v24;
            if ( !v26 )
            {
              *(a1 + 4) = v5;
              *(a1 + 5) = v22 - v14;
              return v5;
            }
          }
          v27 = 0;
          do
          {
            if ( !v23 )
              break;
            v28 = *v22++;
            --v23;
            LODWORD(v27) = wtf8_utf8d[(wtf8_utf8d[v28] | 0x100LL) + v27];
          }
          while ( v27 != 12 && v27 != 0 );
          ++v5;
          if ( v22 >= v21 )
            return -1;
        }
      }
      return -1;
    }
    v15 = a5 & ~(a5 >> 31);
    v5 = -1;
    if ( v15 != v12 )
    {
      v16 = (v14 + v15);
      LOBYTE(v17) = *(v14 + v15);
      if ( v17 )
      {
        v18 = ~v15 + v12;
        while ( 1 )
        {
          v5 = v16 - v14;
          if ( v10 - (v16 - v14) < v7 )
            break;
          if ( v13 != v17 || __memcmp(v16, a2, v7) )
          {
            v19 = *++v16;
            v17 = v19;
            v5 = -1;
            if ( v18 )
            {
              --v18;
              if ( v17 )
                continue;
            }
          }
          return v5;
        }
        return -1;
      }
    }
  }
  else
  {
    v5 = *(a1 + 2);
    if ( v10 > a5 )
      return a5 & ~(a5 >> 31);
  }
  return v5;
}
// E18DB8: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (0000000000491614) ----------------------------------------------------
__int64 *__usercall StringView::substring@<X0>(__int64 *result@<X0>, int a2@<W1>, int a3@<W2>, __int64 a4@<X8>)
{
  int v4; // w10
  int v5; // w11
  __int64 v6; // x9
  __int64 v7; // x9
  int v8; // w14
  int v9; // w11
  __int64 v10; // x10
  _BOOL4 v11; // w16
  bool v12; // cc
  unsigned __int8 *v13; // x15
  unsigned __int64 v14; // x11
  int v15; // w13
  __int64 v16; // x16
  int v17; // w13
  int v18; // t1
  int v20; // w14
  _BOOL4 v21; // w17
  unsigned __int8 *v22; // x16
  int v23; // w3
  __int64 v24; // x17
  int v25; // w3
  int v26; // t1

  v4 = a3 - a2;
  if ( a3 >= a2 && (v5 = *(result + 2), v5 >= a3) )
  {
    v6 = *(result + 3);
    if ( v5 == v6 )
    {
      v7 = *result;
      *(a4 + 8) = v4;
      *(a4 + 12) = v4;
      *a4 = v7 + a2;
      *(a4 + 16) = 0;
    }
    else
    {
      v8 = *(result + 4);
      if ( v8 <= a2 )
      {
        v9 = *(result + 5);
      }
      else
      {
        v9 = 0;
        v8 = 0;
        result[2] = 0;
      }
      v10 = *result;
      v11 = v8 == a2;
      v12 = v6 <= v9;
      v13 = (*result + v9);
      v14 = *result + v6;
      if ( v12 )
      {
LABEL_11:
        if ( v11 )
          v15 = v13 - v10;
        else
          v15 = -1;
      }
      else
      {
        while ( 1 )
        {
          v15 = v13 - v10;
          if ( v11 )
            break;
          v16 = 0;
          v17 = v6 - v15;
          do
          {
            if ( !v17 )
              break;
            v18 = *v13++;
            --v17;
            LODWORD(v16) = wtf8_utf8d[(wtf8_utf8d[v18] | 0x100LL) + v16];
          }
          while ( v16 != 12 && v16 != 0 );
          v11 = ++v8 == a2;
          if ( v13 >= v14 )
            goto LABEL_11;
        }
      }
      v20 = a3 - a2;
      v21 = a3 == a2;
      v22 = (v10 + v15);
      if ( v6 > v15 )
      {
        while ( 1 )
        {
          v23 = v22 - v10;
          if ( v21 )
            break;
          v24 = 0;
          v25 = v6 - v23;
          do
          {
            if ( !v25 )
              break;
            v26 = *v22++;
            --v25;
            LODWORD(v24) = wtf8_utf8d[(wtf8_utf8d[v26] | 0x100LL) + v24];
          }
          while ( v24 != 12 && v24 != 0 );
          v21 = ++a2 == a3;
          if ( v22 >= v14 )
            goto LABEL_25;
        }
      }
      else
      {
LABEL_25:
        if ( v21 )
          v23 = v22 - v10;
        else
          v23 = -1;
      }
      *(result + 4) = a3;
      *(result + 5) = v23;
      *a4 = v10 + v15;
      *(a4 + 8) = v20;
      *(a4 + 12) = v23 - v15;
      *(a4 + 16) = 0;
    }
  }
  else
  {
    *(a4 + 8) = 0;
    *(a4 + 16) = 0;
    *a4 = &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14218;
  }
  return result;
}
// E18DB8: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (00000000005D4F08) ----------------------------------------------------
// Alternative name is '_ZN10StringViewC1Ev'
_QWORD *__fastcall StringView::StringView(_QWORD *result)
{
  result[1] = 0;
  result[2] = 0;
  *result = &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14218;
  return result;
}

//----- (00000000005EC7D0) ----------------------------------------------------
__int64 __fastcall StringView::indexOf(__int64 a1, int a2)
{
  int v2; // w15
  int v3; // w11
  __int64 v4; // x10
  _BYTE *v5; // x9
  _BYTE *i; // x8
  __int64 result; // x0
  int v9; // w12
  unsigned __int8 *v10; // x12
  int v11; // w16
  unsigned int v12; // w17
  int v13; // w2
  __int64 v14; // x4
  __int64 v15; // x3

  v3 = *(a1 + 8);
  if ( v3 < 1 )
    return 0xFFFFFFFFLL;
  v4 = *(a1 + 12);
  v5 = *a1;
  if ( v3 == v4 )
  {
    for ( i = *a1; *i; ++i )
    {
      if ( *i == a2 )
        return (i - v5);
      if ( !--v4 )
        return 0xFFFFFFFFLL;
    }
    return 0xFFFFFFFFLL;
  }
  result = *(a1 + 16);
  if ( result <= 0 )
  {
    v9 = *(a1 + 20);
    if ( v9 >= v4 )
      return 0xFFFFFFFFLL;
  }
  else
  {
    result = 0;
    v9 = 0;
    *(a1 + 16) = 0;
    if ( v4 <= 0 )
      return 0xFFFFFFFFLL;
  }
  v10 = &v5[v9];
  while ( 1 )
  {
    v11 = v10 - v5;
    v12 = 0;
    v13 = v4 - (v10 - v5);
    do
    {
      if ( !v13 )
        break;
      v14 = *v10;
      v15 = wtf8_utf8d[v14];
      if ( v12 )
        v2 = v14 & 0x3F | (v2 << 6);
      else
        v2 = (0xFFu >> v15) & v14;
      v12 = wtf8_utf8d[(v15 | 0x100) + v12];
      ++v10;
      if ( !v12 )
        goto LABEL_22;
      --v13;
    }
    while ( v12 != 12 );
    v2 = 65533;
LABEL_22:
    if ( (result & 0x80000000) == 0 && v2 == a2 )
      break;
    result = (result + 1);
    if ( v10 >= &v5[v4] )
      return 0xFFFFFFFFLL;
  }
  *(a1 + 16) = result;
  *(a1 + 20) = v11;
  return result;
}
// 5EC884: variable 'v2' is possibly undefined
// E18DB8: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (00000000006004BC) ----------------------------------------------------
bool __fastcall StringView::equals(__int64 a1, __int64 a2)
{
  size_t v2; // x2
  const char *v3; // x0
  const char *v4; // x1
  const char *v5; // x8
  const char *v6; // t1

  v2 = *(a2 + 4);
  if ( v2 != *(a1 + 12) )
    return 0;
  v3 = *a1;
  v6 = *(a2 + 8);
  v4 = (a2 + 8);
  v5 = v6;
  if ( v2 >= 8 )
    v4 = v5;
  return __strncmp(v3, v4, v2) == 0;
}

//----- (000000000065CCB0) ----------------------------------------------------
// Alternative name is '_ZN10StringViewC1ERK6String'
__int64 __fastcall StringView::StringView(__int64 result, int *a2)
{
  int v2; // w8
  int *v3; // x9
  int v4; // w9

  v2 = a2[1];
  v3 = a2 + 2;
  if ( v2 >= 8 )
    v3 = *(a2 + 1);
  *result = v3;
  v4 = *a2;
  *(result + 16) = 0;
  *(result + 8) = v4;
  *(result + 12) = v2;
  return result;
}

//----- (000000000067EBE4) ----------------------------------------------------
__int64 __fastcall StringView::getByteIndex(__int64 *a1, int a2, int a3, int a4)
{
  __int64 v4; // x10
  __int64 v5; // x8
  _BOOL4 v6; // w13
  unsigned __int8 *v7; // x9
  __int64 result; // x0
  __int64 v9; // x13
  int v10; // w14
  int v11; // t1

  v4 = *(a1 + 3);
  v5 = *a1;
  v6 = a3 == a2;
  v7 = (*a1 + a4);
  if ( v4 > a4 )
  {
    result = a4;
    if ( a3 == a2 )
      return result;
    while ( 1 )
    {
      v9 = 0;
      v10 = v4 - result;
      do
      {
        if ( !v10 )
          break;
        v11 = *v7++;
        --v10;
        LODWORD(v9) = wtf8_utf8d[(wtf8_utf8d[v11] | 0x100LL) + v9];
      }
      while ( v9 != 12 && v9 != 0 );
      v6 = ++a3 == a2;
      if ( v7 >= v5 + v4 )
        break;
      result = &v7[-v5];
      if ( a3 == a2 )
        return result;
    }
  }
  if ( v6 )
    return (v7 - v5);
  else
    return 0xFFFFFFFFLL;
}
// E18DB8: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (00000000006D9F48) ----------------------------------------------------
// Alternative name is '_ZN10StringViewC1EPKcii'
__int64 __fastcall StringView::StringView(__int64 result, __int64 a2, int a3, int a4)
{
  *result = a2;
  *(result + 8) = a3;
  *(result + 12) = a4;
  *(result + 16) = 0;
  return result;
}

//----- (00000000006EF150) ----------------------------------------------------
__int64 __fastcall StringView::indexOf(__int64 a1, __int64 a2, int a3)
{
  int v4; // w2
  int v5; // w3
  unsigned __int8 *v7; // x1
  unsigned __int8 *v8; // x8
  unsigned __int8 *v9; // t1

  v5 = *a2;
  v4 = *(a2 + 4);
  if ( *a2 != v4 && *(a1 + 8) == *(a1 + 12) )
    return 0xFFFFFFFFLL;
  v9 = *(a2 + 8);
  v7 = (a2 + 8);
  v8 = v9;
  if ( v4 >= 8 )
    v7 = v8;
  return StringView::indexOfInternal(a1, v7, v4, v5, a3);
}

//----- (0000000000728710) ----------------------------------------------------
bool __fastcall StringView::equalsIgnoreCase(__int64 a1, char *a2)
{
  int v4; // w0

  if ( a2 && (v4 = __strlen(a2), *(a1 + 12) == v4) )
    return __strncasecmp(*a1, a2, v4) == 0;
  else
    return 0;
}

//----- (00000000008DD934) ----------------------------------------------------
// Alternative name is '_ZN10StringViewC1EPKci'
__int64 __fastcall StringView::StringView(__int64 result, _BYTE *a2, int a3)
{
  int v3; // w8
  __int64 v4; // x9
  int v5; // w11
  __int64 i; // x12

  v3 = 0;
  *result = a2;
  if ( a3 )
  {
    v4 = 0;
    v5 = a3;
    for ( i = *a2; *a2; i = *a2 )
    {
      --v5;
      ++a2;
      LODWORD(v4) = wtf8_utf8d[(wtf8_utf8d[i] | 0x100LL) + v4];
      if ( v4 == 12 || !v4 )
        ++v3;
      if ( !v5 )
        break;
    }
  }
  *(result + 8) = v3;
  *(result + 12) = a3;
  *(result + 16) = 0;
  return result;
}
// E18DB8: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (000000000097A434) ----------------------------------------------------
bool __fastcall StringView::startsWith(__int64 a1, char *a2)
{
  int v4; // w0

  v4 = __strlen(a2);
  return *(a1 + 12) >= v4 && __memcmp(*a1, a2, v4) == 0;
}
