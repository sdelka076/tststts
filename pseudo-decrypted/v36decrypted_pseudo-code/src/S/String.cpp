//
// Group: String
// Total functions: 70
//

//----- (000000000019E6C8) ----------------------------------------------------
__int64 __fastcall String::operator=(__int64 a1, __int64 a2)
{
  int v3; // w8
  int v4; // w21
  int v6; // w22
  void *v7; // x0
  char *v8; // x0
  const char *v9; // x1

  if ( a1 != a2 )
  {
    v3 = *(a1 + 4);
    v4 = *(a2 + 4);
    *(a1 + 4) = v4;
    if ( v4 > v3 || (v6 = v4, (v4 < 8) ^ (v3 < 8)) )
    {
      if ( v3 >= 8 )
      {
        v7 = *(a1 + 8);
        if ( v7 )
          ___ZdaPv(v7);
        *(a1 + 8) = 0;
      }
      v6 = *(a1 + 4);
      if ( v4 >= 8 )
        *(a1 + 8) = ___Znam(v6 + 1LL);
    }
    v8 = (a1 + 8);
    if ( v6 > 7 )
      v8 = *v8;
    if ( *(a2 + 4) >= 8 )
      v9 = *(a2 + 8);
    else
      v9 = (a2 + 8);
    __strcpy(v8, v9);
    *a1 = *a2;
  }
  return a1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000001A3F08) ----------------------------------------------------
__int64 __fastcall String::indexOfInternal(_DWORD *a1, unsigned __int8 *a2, int a3, int a4, int a5)
{
  int v5; // w19
  int v8; // w27
  int v9; // w25
  _QWORD *v12; // x26
  unsigned __int8 *v13; // x22
  unsigned __int8 v14; // w8
  int v15; // t1
  unsigned __int8 v16; // w8
  _BYTE *v17; // x24
  int v18; // w23
  __int64 v19; // x8
  unsigned int v20; // t1

  v5 = *a1;
  if ( a3 )
  {
    if ( a5 + a4 <= v5 )
    {
      v8 = a1[1];
      v9 = *a2;
      v12 = a1 + 2;
      if ( v8 > 7 )
        v12 = *v12;
      if ( v5 == v8 )
      {
        v13 = v12 + (a5 & ~(a5 >> 31));
        v14 = *v13;
        if ( *v13 )
        {
          while ( v5 - (v13 - v12) >= a3 )
          {
            if ( v9 == v14 && !__memcmp(v13, a2, a3) )
              return (v13 - v12);
            v15 = *++v13;
            v14 = v15;
            if ( !v15 )
              break;
          }
        }
      }
      else
      {
        v16 = *v12;
        if ( *v12 )
        {
          v5 = 0;
          v17 = v12;
          do
          {
            v18 = v8 + v12 - v17;
            if ( v18 < a3 )
              break;
            if ( v5 >= a5 && v9 == v16 && !__memcmp(v17, a2, a3) )
              return v5;
            v19 = 0;
            do
            {
              if ( !v18 )
                break;
              v20 = *v17++;
              --v18;
              LODWORD(v19) = wtf8_utf8d[(wtf8_utf8d[v20] | 0x100LL) + v19];
            }
            while ( v19 != 12 && v19 != 0 );
            v16 = *v17;
            ++v5;
          }
          while ( *v17 );
        }
      }
    }
    return -1;
  }
  else if ( v5 > a5 )
  {
    return (a5 & ~(a5 >> 31));
  }
  return v5;
}
// E18DB8: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (00000000001BBCB4) ----------------------------------------------------
char *__usercall String::getContainingDirectoryPath@<X0>(int *a1@<X0>, _QWORD *a2@<X8>)
{
  int v2; // w21
  int IndexOf; // w2

  v2 = *a1;
  IndexOf = String::lastIndexOf(a1, 47, *a1);
  if ( IndexOf != -1 )
    return String::substring(a1, 0, IndexOf, a2);
  IndexOf = String::lastIndexOf(a1, 92, v2);
  if ( IndexOf != -1 )
    return String::substring(a1, 0, IndexOf, a2);
  *a2 = 0;
  a2[1] = 0;
  return String::setContents(a2, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14218);
}

//----- (00000000001CCFF4) ----------------------------------------------------
__int64 __fastcall String::indexOf(_DWORD *a1, int a2)
{
  int v2; // w13
  int v3; // w11
  int v4; // w9
  _BYTE **v5; // x10
  _BYTE *v6; // x8
  unsigned int v7; // w14
  _BYTE *v8; // x12
  __int64 result; // x0
  unsigned int v10; // w14
  int v11; // w15
  __int64 v12; // x17
  __int64 v13; // x16
  char v14; // w9
  int v15; // t1

  v3 = *a1;
  if ( *a1 < 1 )
    return 0xFFFFFFFFLL;
  v4 = a1[1];
  v5 = (a1 + 2);
  if ( v4 > 7 )
  {
    v6 = *v5;
    if ( v3 != v4 )
      goto LABEL_4;
LABEL_21:
    if ( v4 > 7 )
      v5 = *v5;
    v14 = *v5;
    if ( !*v5 )
      return 0xFFFFFFFFLL;
    while ( a2 != v14 )
    {
      v15 = *(v5 + 1);
      v5 = (v5 + 1);
      v14 = v15;
      if ( !v15 )
        return 0xFFFFFFFFLL;
    }
    return (v5 - v6);
  }
  v6 = a1 + 2;
  if ( v3 == v4 )
    goto LABEL_21;
LABEL_4:
  v7 = 0;
  v8 = v6;
  if ( !*v6 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    result = v7;
    v10 = 0;
    v11 = v4 + v6 - v8;
    do
    {
      if ( !v11 )
        break;
      v12 = *v8;
      v13 = wtf8_utf8d[v12];
      if ( v10 )
        v2 = v12 & 0x3F | (v2 << 6);
      else
        v2 = (0xFFu >> v13) & v12;
      v10 = wtf8_utf8d[(v13 | 0x100) + v10];
      ++v8;
      if ( !v10 )
        goto LABEL_7;
      --v11;
    }
    while ( v10 != 12 );
    v2 = 65533;
LABEL_7:
    v7 = v2 == a2 ? result : result + 1;
    if ( v2 == a2 )
      return result;
    if ( !*v8 )
      return 0xFFFFFFFFLL;
  }
}
// 1CD074: variable 'v2' is possibly undefined
// E18DB8: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (0000000000217270) ----------------------------------------------------
void __usercall String::fromUTF16NE(_WORD *a1@<X0>, int a2@<W1>, _QWORD *a3@<X8>)
{
  int v5; // w8
  __int64 v6; // x22
  char *v8; // x0
  int v9; // w8
  __int64 v10; // x22
  int v11; // w21
  unsigned int v12; // w1
  unsigned int v13; // w26
  int v14; // w8
  char *v15; // x1
  int v16[2]; // [xsp+0h] [xbp-50h] BYREF
  char *v17; // [xsp+8h] [xbp-48h]

  v5 = (a2 * 2.1);
  if ( v5 <= 16 )
    v6 = 16;
  else
    v6 = v5;
  v8 = ___Znam(v6);
  if ( a2 >= 0 )
    v9 = a2;
  else
    v9 = a2 + 1;
  v17 = v8;
  *v8 = 0;
  v16[0] = 1;
  v16[1] = v6;
  if ( a2 < 2 )
    goto LABEL_20;
  LODWORD(v10) = 0;
  v11 = v9 >> 1;
  v12 = *a1;
  if ( !*a1 )
    goto LABEL_20;
  while ( 1 )
  {
    if ( (v12 & 0xFC00) == 0xDC00 )
    {
      v12 = 65533;
      goto LABEL_11;
    }
    if ( (v12 & 0xFC00) == 0xD800 )
      break;
LABEL_11:
    StringBuilder::appendCodePoint(v16, v12);
    LODWORD(v10) = v10 + 1;
    if ( v10 < v11 )
    {
      v12 = a1[v10];
      if ( a1[v10] )
        continue;
    }
    goto LABEL_20;
  }
  v10 = v10 + 1LL;
  if ( v10 < v11 )
  {
    v13 = a1[v10];
    if ( v13 >> 10 == 55 )
    {
      v12 = v13 + (v12 << 10) - 56613888;
    }
    else
    {
      StringBuilder::appendCodePoint(v16, 0xFFFDu);
      v12 = v13;
    }
    goto LABEL_11;
  }
  StringBuilder::appendCodePoint(v16, 0xFFFDu);
LABEL_20:
  v14 = v16[0];
  v15 = v17;
  *a3 = 0;
  a3[1] = 0;
  String::setContents(a3, v15, v14 - 1);
  if ( v17 )
    ___ZdaPv(v17);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000029F1D8) ----------------------------------------------------
char *__usercall String::valueOf@<X0>(int a1@<W0>, _QWORD *a2@<X8>)
{
  char *v2; // x1
  int v3; // w11
  bool v4; // cc
  char v6[30]; // [xsp+0h] [xbp-20h] BYREF
  _BYTE v7[2]; // [xsp+1Eh] [xbp-2h] BYREF

  v7[1] = 0;
  if ( a1 == 0x80000000 )
  {
    v2 = v6;
    strcpy(v6, "-2147483648");
  }
  else
  {
    if ( a1 >= 0 )
      v3 = a1;
    else
      v3 = -a1;
    v2 = v7;
    do
    {
      v4 = v3 <= 9;
      *v2-- = v3 % 10 + 48;
      v3 /= 10;
    }
    while ( !v4 );
    if ( a1 < 0 )
      *v2 = 45;
    else
      ++v2;
  }
  *a2 = 0;
  a2[1] = 0;
  return String::setContents(a2, v2);
}

//----- (00000000002A6270) ----------------------------------------------------
bool __fastcall String::startsWith(_DWORD *a1, __int64 a2, int a3)
{
  int v3; // w9
  _QWORD *v4; // x8
  _QWORD *v5; // x10
  int v7; // w10
  int v8; // w11
  _QWORD *v9; // x14
  __int64 v10; // x15
  __int64 v11; // x16
  __int64 v12; // x0
  _QWORD *v14; // x15
  _DWORD *v15; // x1
  _DWORD *v16; // x12
  _DWORD *v17; // t1
  _BOOL8 result; // x0
  int v19; // w11

  v3 = a1[1];
  v4 = a1 + 2;
  if ( v3 > 7 )
    v5 = *v4;
  else
    v5 = a1 + 2;
  if ( *a1 == v3 )
  {
    if ( v3 < a3 || a3 < 0 )
      v7 = a1[1];
    else
      v7 = a3;
  }
  else if ( v3 < 1 )
  {
    v7 = 0;
  }
  else
  {
    v8 = 0;
    v9 = v5;
    while ( 1 )
    {
      v10 = 0;
      v11 = 0;
      do
      {
        if ( v3 - v5 + v9 == v10 )
          break;
        v12 = *(v9 + v10++);
        LODWORD(v11) = wtf8_utf8d[(wtf8_utf8d[v12] | 0x100LL) + v11];
      }
      while ( v11 != 12 && v11 != 0 );
      v14 = (v9 + v10);
      if ( v8 == a3 )
        break;
      ++v8;
      v9 = v14;
      if ( v8 == v3 )
      {
        v7 = v3;
        goto LABEL_25;
      }
    }
    v7 = v9 - v5;
  }
LABEL_25:
  v17 = *(a2 + 8);
  v15 = (a2 + 8);
  v16 = v17;
  result = 0;
  v19 = *(v15 - 1);
  if ( v19 >= 8 )
    v15 = v16;
  if ( (v7 & 0x80000000) == 0 && v3 - v7 >= v19 )
  {
    if ( v3 > 7 )
      v4 = *v4;
    return __memcmp(v4 + v7, v15, v19) == 0;
  }
  return result;
}
// E18DB8: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (00000000002B1890) ----------------------------------------------------
__int64 __fastcall String::contains(__int64 a1, __int64 a2)
{
  int v2; // w2
  unsigned __int8 *v3; // x0
  unsigned __int8 *v4; // x1
  unsigned __int8 *v5; // x8
  unsigned __int8 *v6; // t1
  int v7; // w3

  v2 = *(a1 + 4);
  v3 = (a1 + 8);
  if ( v2 > 7 )
    v3 = *v3;
  v6 = *(a2 + 8);
  v4 = (a2 + 8);
  v5 = v6;
  v7 = *(v4 - 1);
  if ( v7 >= 8 )
    v4 = v5;
  return LogicStringUtil::textContains(v3, v4, v2, v7);
}

//----- (00000000002E6B64) ----------------------------------------------------
bool __fastcall String::equals(__int64 a1, const char *a2)
{
  int v2; // w8
  const char *v3; // x0

  if ( !a2 )
    return 0;
  v2 = *(a1 + 4);
  v3 = (a1 + 8);
  if ( v2 > 7 )
    v3 = *v3;
  return __strcmp(v3, a2) == 0;
}

//----- (0000000000317A90) ----------------------------------------------------
// Alternative name is '_ZN6StringD1Ev'
void __fastcall String::~String(__int64 a1)
{
  void *v2; // x0

  if ( *(a1 + 4) >= 8 )
  {
    v2 = *(a1 + 8);
    if ( v2 )
      ___ZdaPv(v2);
  }
  *a1 = 0;
  *(a1 + 8) = 0;
}

//----- (00000000003559E4) ----------------------------------------------------
__int64 *__fastcall String::valueOf(char a1)
{
  if ( (a1 & 1) != 0 )
    return &BOOL_TRUE_STRING;
  else
    return &BOOL_FALSE_STRING;
}
// 11F0450: using guessed type __int64 BOOL_TRUE_STRING;
// 11FF9E8: using guessed type __int64 BOOL_FALSE_STRING;

//----- (0000000000366E6C) ----------------------------------------------------
// Alternative name is '_ZN6StringC1EPKci'
char *__fastcall String::String(__int64 a1, char *a2, int a3)
{
  *a1 = 0;
  *(a1 + 8) = 0;
  return String::setContents(a1, a2, a3);
}

//----- (000000000038D19C) ----------------------------------------------------
__int64 __fastcall String::indexOf(_DWORD *a1, char *a2)
{
  int v4; // w2

  v4 = __strlen(a2);
  return String::indexOfInternal(a1, a2, v4, 0, 0);
}

//----- (00000000003A6634) ----------------------------------------------------
__int64 __fastcall String::indexOf(_DWORD *a1, __int64 a2)
{
  int v2; // w2
  int v3; // w3
  unsigned __int8 *v4; // x1

  v3 = *a2;
  v2 = *(a2 + 4);
  if ( v2 >= 8 )
    v4 = *(a2 + 8);
  else
    v4 = (a2 + 8);
  return String::indexOfInternal(a1, v4, v2, v3, 0);
}

//----- (00000000003AB08C) ----------------------------------------------------
__int64 __fastcall String::operator=(__int64 a1, char *a2)
{
  int v4; // w0
  int v5; // w8
  int v6; // w21
  int v7; // w22
  int v8; // w8
  void *v9; // x0
  char **v10; // x21
  char *v11; // x0
  unsigned __int8 v12; // w12
  int v13; // w8
  __int64 v14; // x9
  unsigned __int8 *v15; // x10
  int v16; // t1

  if ( a2 )
  {
    v4 = __strlen(a2);
    v5 = *(a1 + 4);
    v6 = v4;
    *(a1 + 4) = v4;
    if ( v5 < v4 || v4 < 8 != v5 < 8 )
    {
      if ( v5 >= 8 )
      {
        v9 = *(a1 + 8);
        if ( v9 )
          ___ZdaPv(v9);
        *(a1 + 8) = 0;
      }
      v7 = *(a1 + 4);
      if ( v6 >= 8 )
        *(a1 + 8) = ___Znam(v7 + 1LL);
    }
    else
    {
      v7 = v4;
    }
    v10 = (a1 + 8);
    if ( v7 > 7 )
      v11 = *v10;
    else
      v11 = (a1 + 8);
    __strcpy(v11, a2);
    if ( *(a1 + 4) > 7 )
      v10 = *v10;
    v12 = *v10;
    if ( *v10 )
    {
      v13 = 0;
      v14 = 0;
      v15 = v10 + 1;
      do
      {
        LODWORD(v14) = wtf8_utf8d[(wtf8_utf8d[v12] | 0x100LL) + v14];
        if ( v14 == 12 || !v14 )
          ++v13;
        v16 = *v15++;
        v12 = v16;
      }
      while ( v16 );
    }
    else
    {
      v13 = 0;
    }
    *a1 = v13;
  }
  else
  {
    v8 = *(a1 + 4);
    *(a1 + 8) = 0;
    *(a1 + 4) = 0;
    if ( v8 >= 8 )
      *(a1 + 8) = 0;
    *(a1 + 8) = 0;
  }
  return a1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// E18DB8: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (00000000003EF648) ----------------------------------------------------
char *__fastcall String::setContents(__int64 a1, char *a2, int a3)
{
  int v5; // w0
  int v6; // w8
  int v7; // w21
  int v8; // w22
  void *v9; // x0
  char **v10; // x21
  char *v11; // x0
  char *result; // x0
  __int64 v13; // x8
  char *v14; // x9
  unsigned __int8 v15; // w12
  int v16; // w8
  __int64 v17; // x9
  unsigned __int8 *v18; // x10
  int v19; // t1

  v5 = __strnlen(a2, a3);
  v6 = *(a1 + 4);
  v7 = v5;
  *(a1 + 4) = v5;
  if ( v6 < v5 || v5 < 8 != v6 < 8 )
  {
    if ( v6 >= 8 )
    {
      v9 = *(a1 + 8);
      if ( v9 )
        ___ZdaPv(v9);
      *(a1 + 8) = 0;
    }
    v8 = *(a1 + 4);
    if ( v7 >= 8 )
      *(a1 + 8) = ___Znam(v8 + 1LL);
  }
  else
  {
    v8 = v5;
  }
  v10 = (a1 + 8);
  if ( v8 > 7 )
    v11 = *v10;
  else
    v11 = (a1 + 8);
  result = __strncpy(v11, a2, v8);
  v13 = *(a1 + 4);
  if ( v13 > 7 )
    v14 = *v10;
  else
    v14 = (a1 + 8);
  v14[v13] = 0;
  if ( *(a1 + 4) > 7 )
    v10 = *v10;
  v15 = *v10;
  if ( *v10 )
  {
    v16 = 0;
    v17 = 0;
    v18 = v10 + 1;
    do
    {
      LODWORD(v17) = wtf8_utf8d[(wtf8_utf8d[v15] | 0x100LL) + v17];
      if ( v17 == 12 || !v17 )
        ++v16;
      v19 = *v18++;
      v15 = v19;
    }
    while ( v19 );
  }
  else
  {
    v16 = 0;
  }
  *a1 = v16;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// E18DB8: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (00000000003F1DCC) ----------------------------------------------------
__int64 __fastcall String::operator=(__int64 a1, __int64 a2)
{
  String::setContents(a1, *a2, *(a2 + 12));
  return a1;
}

//----- (000000000040F478) ----------------------------------------------------
int *__fastcall String::operator+=(int *a1, _DWORD *a2)
{
  int v2; // w2
  void **v3; // x21
  int v4; // w4
  const void *v5; // x8
  const void *v6; // x10
  void *v8; // x1
  const void *v10; // x3
  int v11; // w8
  int v12; // w8
  void *v13; // x0
  __int64 v15; // [xsp+0h] [xbp-30h] BYREF
  void *v16; // [xsp+8h] [xbp-28h]

  v15 = 0;
  v2 = a1[1];
  v3 = (a1 + 2);
  v4 = a2[1];
  v5 = a2 + 2;
  v6 = *(a2 + 1);
  if ( v2 >= 8 )
    v8 = *(a1 + 1);
  else
    v8 = a1 + 2;
  if ( v4 >= 8 )
    v10 = v6;
  else
    v10 = v5;
  String::combine(&v15, v8, v2, v10, v4, 0);
  v11 = *a1;
  *a1 += *a2;
  LODWORD(v15) = v11;
  v12 = a1[1];
  a1[1] = HIDWORD(v15);
  HIDWORD(v15) = v12;
  v13 = *v3;
  *v3 = v16;
  v16 = v13;
  if ( v13 && v12 >= 8 )
    ___ZdaPv(v13);
  return a1;
}

//----- (00000000004396EC) ----------------------------------------------------
bool __fastcall String::startsWith(__int64 a1, char *a2)
{
  int v4; // w0
  int v5; // w8
  bool v7; // cc
  _QWORD *v8; // x8

  v4 = __strlen(a2);
  v5 = *(a1 + 4);
  if ( v5 < v4 )
    return 0;
  v7 = v5 <= 7;
  v8 = (a1 + 8);
  if ( !v7 )
    v8 = *v8;
  return __memcmp(v8, a2, v4) == 0;
}

//----- (000000000044EF20) ----------------------------------------------------
void __usercall String::format(_QWORD *__return_ptr a1@<X8>, char *a2@<X0>, ...)
{
  gcc_va_list va1; // [xsp+C0h] [xbp-50h] BYREF
  gcc_va_list va; // [xsp+E0h] [xbp-30h] BYREF

  va_start(va, a2);
  va_copy(va1, va);
  formatInternal(a2, va1, a1);
}

//----- (000000000045D0A8) ----------------------------------------------------
void __fastcall String::allocate(__int64 a1, int a2)
{
  int v2; // w8
  void *v5; // x0

  v2 = *(a1 + 4);
  *(a1 + 4) = a2 - 1;
  if ( a2 - 1 > v2 || a2 < 9 != v2 < 8 )
  {
    if ( v2 >= 8 )
    {
      v5 = *(a1 + 8);
      if ( v5 )
        ___ZdaPv(v5);
      *(a1 + 8) = 0;
    }
    if ( a2 > 8 )
      *(a1 + 8) = ___Znam(*(a1 + 4) + 1LL);
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000004860B8) ----------------------------------------------------
char *__usercall String::toLowerCase@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  return String::String(a2, a1, 0);
}

//----- (0000000000508A84) ----------------------------------------------------
char *__usercall String::valueOf@<X0>(unsigned __int64 a1@<X0>, _QWORD *a2@<X8>)
{
  char *v3; // x1
  bool v4; // cc
  char v6; // [xsp+3Fh] [xbp-1h] BYREF

  v3 = &v6;
  v6 = 0;
  do
  {
    v4 = a1 > 9;
    *--v3 = (a1 % 0xA) | 0x30;
    a1 /= 0xAu;
  }
  while ( v4 );
  *a2 = 0;
  a2[1] = 0;
  return String::setContents(a2, v3);
}

//----- (0000000000522818) ----------------------------------------------------
// Alternative name is '_ZN6StringC1ERKS_S1_'
void *__fastcall String::String(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v5; // w2
  int v6; // w4
  const void *v7; // x9
  const void *v8; // x11
  const void *v9; // t1
  void *v11; // x1
  const void *v12; // x3
  void *result; // x0

  *a1 = 0;
  a1[1] = 0;
  v5 = *(a2 + 4);
  v6 = *(a3 + 4);
  v9 = *(a3 + 8);
  v7 = (a3 + 8);
  v8 = v9;
  if ( v5 >= 8 )
    v11 = *(a2 + 8);
  else
    v11 = (a2 + 8);
  if ( v6 >= 8 )
    v12 = v8;
  else
    v12 = v7;
  result = String::combine(a1, v11, v5, v12, v6, 0);
  *a1 = *a3 + *a2;
  return result;
}

//----- (000000000053A57C) ----------------------------------------------------
bool __fastcall String::endsWith(__int64 a1, char *a2)
{
  int v4; // w0
  int v5; // w9
  int v6; // w8
  bool v7; // cc
  _QWORD *v8; // x9

  v4 = __strlen(a2);
  v5 = *(a1 + 4);
  v6 = v5 - v4;
  if ( v5 - v4 < 0 )
    return 0;
  v7 = v5 <= 7;
  v8 = (a1 + 8);
  if ( !v7 )
    v8 = *v8;
  return __memcmp(v8 + v6, a2, v4) == 0;
}

//----- (000000000053A5E4) ----------------------------------------------------
int *__fastcall String::operator=(int *result, int *a2)
{
  int v2; // w9
  int v3; // w9
  __int64 v4; // x8

  v2 = *result;
  *result = *a2;
  *a2 = v2;
  v3 = result[1];
  result[1] = a2[1];
  a2[1] = v3;
  v4 = *(result + 1);
  *(result + 1) = *(a2 + 1);
  *(a2 + 1) = v4;
  return result;
}

//----- (000000000053CD34) ----------------------------------------------------
// Alternative name is '_ZN6StringC1ERKS_'
char *__fastcall String::String(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  char *v5; // x0
  const char *v6; // x1
  char *result; // x0

  *a1 = 0;
  *(a1 + 8) = 0;
  v2 = *(a2 + 4);
  *(a1 + 4) = v2;
  if ( v2 > 7 )
  {
    v5 = ___Znam(v2 + 1);
    *(a1 + 8) = v5;
  }
  else
  {
    v5 = (a1 + 8);
  }
  if ( *(a2 + 4) >= 8 )
    v6 = *(a2 + 8);
  else
    v6 = (a2 + 8);
  result = __strcpy(v5, v6);
  *a1 = *a2;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005568D8) ----------------------------------------------------
// Alternative name is '_ZN6StringC1ERK10StringView'
void *__fastcall String::String(__int64 a1, __int64 a2)
{
  int v2; // w22
  const void *v3; // x21
  size_t v5; // x20
  __int64 v6; // x23
  void *v7; // x0
  void *result; // x0

  v2 = *(a2 + 8);
  v3 = *a2;
  v5 = *(a2 + 12);
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 4) = v5;
  if ( v5 > 7 )
  {
    v7 = ___Znam(v5 + 1);
    *(a1 + 8) = v7;
    v6 = a1 + 8;
  }
  else
  {
    v6 = a1 + 8;
    v7 = (a1 + 8);
  }
  result = __memcpy(v7, v3, v5);
  if ( *(a1 + 4) > 7 )
    v6 = *(a1 + 8);
  *(v6 + v5) = 0;
  *a1 = v2;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000557A90) ----------------------------------------------------
bool __fastcall String::startsWithInternal(__int64 a1, const void *a2, int a3, int a4)
{
  int v4; // w8
  bool v6; // cc
  _QWORD *v7; // x8

  if ( a4 < 0 )
    return 0;
  v4 = *(a1 + 4);
  if ( v4 - a4 < a3 )
    return 0;
  v6 = v4 <= 7;
  v7 = (a1 + 8);
  if ( !v6 )
    v7 = *v7;
  return __memcmp(v7 + a4, a2, a3) == 0;
}

//----- (000000000056B0F4) ----------------------------------------------------
char *__usercall String::substring@<X0>(char *result@<X0>, int a2@<W1>, int a3@<W2>, __int64 a4@<X8>)
{
  int v4; // w20
  int v6; // w9
  char *v7; // x8
  char *v8; // x11
  int v9; // w11
  int v10; // w12
  char *v11; // x14
  __int64 v12; // x15
  __int64 v13; // x16
  __int64 v14; // x0
  char *v16; // x15
  char *v17; // x12
  int v18; // w13
  char *v19; // x15
  __int64 v20; // x16
  __int64 v21; // x17
  __int64 v22; // x1
  char *v24; // x16
  int v25; // w10
  int v26; // w22
  char *v27; // x21
  __int64 v28; // x23
  void *v29; // x0
  __int64 v30; // x8

  v4 = a3 - a2;
  if ( a3 <= a2 || *result <= a2 )
  {
    *a4 = 0;
    *(a4 + 8) = 0;
    return result;
  }
  v6 = *(result + 1);
  v7 = result + 8;
  if ( *result == v6 )
  {
    if ( v6 > 7 )
      v7 = *v7;
    *a4 = 0;
    *(a4 + 8) = 0;
    return String::setContents(a4, &v7[a2], v4);
  }
  if ( v6 >= 8 )
  {
    v8 = *v7;
LABEL_12:
    v10 = 0;
    v11 = v8;
    do
    {
      v12 = 0;
      v13 = 0;
      do
      {
        if ( v6 - v8 + v11 == v12 )
          break;
        v14 = v11[v12++];
        LODWORD(v13) = wtf8_utf8d[(wtf8_utf8d[v14] | 0x100LL) + v13];
      }
      while ( v13 != 12 && v13 != 0 );
      v16 = &v11[v12];
      if ( v10 == a2 )
      {
        v9 = v11 - v8;
        if ( v6 >= 8 )
          goto LABEL_23;
        goto LABEL_25;
      }
      ++v10;
      v11 = v16;
    }
    while ( v10 != v6 );
    v9 = v6;
    if ( v6 >= 8 )
    {
LABEL_23:
      v17 = *v7;
      goto LABEL_26;
    }
LABEL_25:
    v17 = v7;
LABEL_26:
    v18 = 0;
    v19 = v17;
    while ( 1 )
    {
      v20 = 0;
      v21 = 0;
      do
      {
        if ( v6 - v17 + v19 == v20 )
          break;
        v22 = v19[v20++];
        LODWORD(v21) = wtf8_utf8d[(wtf8_utf8d[v22] | 0x100LL) + v21];
      }
      while ( v21 != 12 && v21 != 0 );
      v24 = &v19[v20];
      if ( v18 == a3 )
        break;
      ++v18;
      v19 = v24;
      if ( v18 == v6 )
      {
        v25 = v6;
        goto LABEL_38;
      }
    }
    v25 = v19 - v17;
LABEL_38:
    v26 = v25 - v9;
    if ( v6 > 7 )
      v7 = *v7;
    goto LABEL_40;
  }
  v8 = result + 8;
  if ( v6 >= 1 )
    goto LABEL_12;
  v9 = 0;
  v26 = 0;
LABEL_40:
  v27 = &v7[v9];
  *a4 = 0;
  *(a4 + 8) = 0;
  *(a4 + 4) = v26;
  if ( v26 > 7 )
  {
    v29 = ___Znam(v26 + 1);
    *(a4 + 8) = v29;
    v28 = a4 + 8;
  }
  else
  {
    v28 = a4 + 8;
    v29 = (a4 + 8);
  }
  result = __memcpy(v29, v27, v26);
  if ( *(a4 + 4) >= 8 )
    v30 = *(a4 + 8);
  else
    v30 = v28;
  *(v30 + v26) = 0;
  *a4 = v4;
  return result;
}
// 56B228: conditional instruction was optimized away because w9.4 is in (1..7)
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// E18DB8: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (0000000000576C70) ----------------------------------------------------
// Alternative name is '_ZN6StringC1EPKcii'
void *__fastcall String::String(__int64 a1, void *a2, int a3, int a4)
{
  __int64 v8; // x23
  void *v9; // x0
  void *result; // x0

  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 4) = a3;
  if ( a3 > 7 )
  {
    v9 = ___Znam(a3 + 1);
    *(a1 + 8) = v9;
    v8 = a1 + 8;
  }
  else
  {
    v8 = a1 + 8;
    v9 = (a1 + 8);
  }
  result = __memcpy(v9, a2, a3);
  if ( *(a1 + 4) > 7 )
    v8 = *(a1 + 8);
  *(v8 + a3) = 0;
  *a1 = a4;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000058E9E0) ----------------------------------------------------
bool __fastcall String::equalsIgnoreCase(__int64 a1, __int64 a2)
{
  int v2; // w8
  const char *v3; // x0
  const char *v4; // x1
  const char *v5; // x9
  const char *v6; // t1

  v2 = *(a1 + 4);
  if ( v2 != *(a2 + 4) )
    return 0;
  v3 = (a1 + 8);
  if ( v2 > 7 )
    v3 = *v3;
  v6 = *(a2 + 8);
  v4 = (a2 + 8);
  v5 = v6;
  if ( v2 >= 8 )
    v4 = v5;
  return __strcasecmp(v3, v4) == 0;
}

//----- (000000000059C698) ----------------------------------------------------
void __usercall String::replace(__int64 a1@<X0>, __int64 a2@<X1>, __int64 a3@<X2>, __int64 a4@<X8>)
{
  int v4; // w23
  int v5; // w25
  __int64 v7; // x26
  unsigned __int8 *v10; // x1
  int v12; // w24
  int v13; // w8
  int v14; // w25
  int v15; // w25
  int v16; // w24
  int v17; // w2
  unsigned __int8 *v18; // x1
  __int64 v19; // x21
  char *v20; // x0
  int v21; // w8
  char *v22; // x1
  const char *v23; // x1
  int v24[2]; // [xsp+0h] [xbp-60h] BYREF
  char *v25; // [xsp+8h] [xbp-58h]

  v4 = *a2;
  v5 = *(a2 + 4);
  v7 = a2 + 8;
  if ( v5 >= 8 )
    v10 = *(a2 + 8);
  else
    v10 = (a2 + 8);
  v12 = String::indexOfInternal(a1, v10, v5, v4, 0);
  if ( v4 < 1 || v12 != -1 && *a1 )
  {
    v13 = ((*(a3 + 4) - v5) & ~((*(a3 + 4) - v5) >> 31)) + *(a1 + 4);
    if ( v13 <= 14 )
      v13 = 14;
    v14 = v13 + 2;
    v25 = ___Znam((v13 + 2));
    *v25 = 0;
    v24[0] = 1;
    v24[1] = v14;
    if ( v4 )
    {
      if ( v12 != -1 )
        goto LABEL_11;
    }
    else
    {
      StringBuilder::append(v24, a3);
      if ( v12 != -1 )
      {
LABEL_11:
        v15 = 0;
        do
        {
          if ( v15 == *a1 )
            break;
          v16 = v12 + (v4 == 0);
          StringBuilder::append(v24, a1, v15, v16);
          v15 = v16 + v4;
          StringBuilder::append(v24, a3);
          v17 = *(a2 + 4);
          v18 = v17 >= 8 ? *(a2 + 8) : v7;
          v12 = String::indexOfInternal(a1, v18, v17, *a2, v16 + v4);
        }
        while ( v12 != -1 );
        goto LABEL_22;
      }
    }
    v15 = 0;
LABEL_22:
    StringBuilder::append(v24, a1, v15, *a1);
    v21 = v24[0];
    v22 = v25;
    *a4 = 0;
    *(a4 + 8) = 0;
    String::setContents(a4, v22, v21 - 1);
    if ( v25 )
      ___ZdaPv(v25);
    return;
  }
  *a4 = 0;
  *(a4 + 8) = 0;
  v19 = *(a1 + 4);
  *(a4 + 4) = v19;
  if ( v19 > 7 )
  {
    v20 = ___Znam(v19 + 1);
    *(a4 + 8) = v20;
  }
  else
  {
    v20 = (a4 + 8);
  }
  if ( v19 >= 8 )
    v23 = *(a1 + 8);
  else
    v23 = (a1 + 8);
  __strcpy(v20, v23);
  *a4 = *a1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000059D0D0) ----------------------------------------------------
__int64 __fastcall String::lastIndexOf(int *a1, int a2)
{
  return String::lastIndexOf(a1, a2, *a1);
}

//----- (00000000005C8880) ----------------------------------------------------
__int64 __fastcall String::lastIndexOf(unsigned int *a1, __int64 a2)
{
  int v2; // w20
  unsigned int v3; // w24
  unsigned __int8 *v4; // x21
  int v5; // w22
  signed int v7; // w0
  unsigned int i; // w23

  v2 = *(a2 + 4);
  v3 = *a1;
  if ( v2 >= 8 )
    v4 = *(a2 + 8);
  else
    v4 = (a2 + 8);
  if ( (v3 & 0x80000000) != 0 )
  {
    return -1;
  }
  else if ( v2 )
  {
    v5 = *a2;
    v7 = String::indexOfInternal(a1, v4, v2, *a2, 0);
    for ( i = -1; v7 != -1; v7 = String::indexOfInternal(a1, v4, v2, v5, v7 + 1) )
    {
      if ( v7 > v3 )
        break;
      if ( v7 == v3 )
        return v3;
      i = v7;
    }
  }
  else
  {
    return v3;
  }
  return i;
}

//----- (00000000005ED8E8) ----------------------------------------------------
// Alternative name is '_ZN6StringC1ERKS_b'
char *__fastcall String::String(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // x8
  _BYTE *v7; // x22
  char *v8; // x0
  const char *v9; // x1
  char *result; // x0
  __int64 v11; // x23

  *a1 = 0;
  *(a1 + 8) = 0;
  v3 = *(a2 + 4);
  *(a1 + 4) = v3;
  if ( v3 > 7 )
  {
    v8 = ___Znam(v3 + 1);
    *(a1 + 8) = v8;
    v7 = (a1 + 8);
  }
  else
  {
    v7 = (a1 + 8);
    v8 = (a1 + 8);
  }
  if ( *(a2 + 4) >= 8 )
    v9 = *(a2 + 8);
  else
    v9 = (a2 + 8);
  result = __strcpy(v8, v9);
  v11 = *(a1 + 4);
  *a1 = *a2;
  if ( v11 > 7 )
    v7 = *(a1 + 8);
  if ( (a3 & 1) != 0 )
  {
    if ( v11 >= 1 )
    {
      do
      {
        result = *v7;
        if ( result != 127 )
        {
          result = __toupper(result);
          *v7 = result;
        }
        --v11;
        ++v7;
      }
      while ( v11 );
    }
  }
  else if ( v11 >= 1 )
  {
    do
    {
      result = *v7;
      if ( result != 127 )
      {
        result = __tolower(result);
        *v7 = result;
      }
      --v11;
      ++v7;
    }
    while ( v11 );
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005F51E8) ----------------------------------------------------
__int64 __fastcall String::indexOf(_DWORD *a1, __int64 a2, int a3)
{
  int v4; // w2
  int v5; // w3
  unsigned __int8 *v6; // x1

  v5 = *a2;
  v4 = *(a2 + 4);
  if ( v4 >= 8 )
    v6 = *(a2 + 8);
  else
    v6 = (a2 + 8);
  return String::indexOfInternal(a1, v6, v4, v5, a3);
}

//----- (0000000000605F2C) ----------------------------------------------------
__int64 __fastcall String::indexOf(int *a1, int a2, int a3)
{
  int v3; // w13
  int v4; // w11
  int v5; // w9
  _QWORD *v6; // x10
  _QWORD *v7; // x8
  unsigned int v8; // w14
  _BYTE *v9; // x12
  __int64 result; // x0
  unsigned int v11; // w14
  int v12; // w15
  __int64 v13; // x17
  __int64 v14; // x16
  char *v15; // x9
  char v16; // w10
  int v17; // t1

  v4 = *a1;
  if ( *a1 <= a3 )
    return 0xFFFFFFFFLL;
  v5 = a1[1];
  v6 = a1 + 2;
  if ( v5 > 7 )
  {
    v7 = *v6;
    if ( v4 != v5 )
    {
LABEL_4:
      v8 = 0;
      v9 = v7;
      while ( *v9 )
      {
        result = v8;
        v11 = 0;
        v12 = v5 + v7 - v9;
        while ( v12 )
        {
          v13 = *v9;
          v14 = wtf8_utf8d[v13];
          v3 = v11 ? v13 & 0x3F | (v3 << 6) : (0xFFu >> v14) & v13;
          v11 = wtf8_utf8d[(v14 | 0x100) + v11];
          ++v9;
          if ( v11 == 12 )
            break;
          --v12;
          if ( !v11 )
            goto LABEL_15;
        }
        v3 = 65533;
LABEL_15:
        v8 = result + (result < a3 || v3 != a2);
        if ( result >= a3 && v3 == a2 )
          return result;
      }
      return 0xFFFFFFFFLL;
    }
  }
  else
  {
    v7 = a1 + 2;
    if ( v4 != v5 )
      goto LABEL_4;
  }
  if ( v5 > 7 )
    v6 = *v6;
  v15 = v6 + (a3 & ~(a3 >> 31));
  v16 = *v15;
  if ( !*v15 )
    return 0xFFFFFFFFLL;
  while ( a2 != v16 )
  {
    v17 = *++v15;
    v16 = v17;
    if ( !v17 )
      return 0xFFFFFFFFLL;
  }
  return (v15 - v7);
}
// 605F90: variable 'v3' is possibly undefined
// E18DB8: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (0000000000608DC0) ----------------------------------------------------
__int64 __fastcall String::getCodepoint(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x8
  unsigned int v3; // w9
  __int64 v4; // x12
  __int64 v5; // x13
  int v6; // w12

  v2 = 0;
  v3 = 0;
  while ( 1 )
  {
    if ( v2 == 5 )
    {
LABEL_8:
      *a2 = 65533;
      return a1 + v2;
    }
    v4 = *(a1 + v2);
    v5 = wtf8_utf8d[v4];
    v6 = v3 ? v4 & 0x3F | (*a2 << 6) : (0xFFu >> v5) & v4;
    *a2 = v6;
    v3 = wtf8_utf8d[(v5 | 0x100) + v3];
    ++v2;
    if ( !v3 )
      return a1 + v2;
    if ( v3 == 12 )
      goto LABEL_8;
  }
}
// E18DB8: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (0000000000616FB0) ----------------------------------------------------
char *__fastcall String::setContents(__int64 a1, char *a2)
{
  int v4; // w0
  int v5; // w8
  int v6; // w21
  int v7; // w22
  void *v8; // x0
  char **v9; // x21
  char *v10; // x0
  char *result; // x0
  __int64 v12; // x8
  char *v13; // x9
  unsigned __int8 v14; // w12
  int v15; // w8
  __int64 v16; // x9
  unsigned __int8 *v17; // x10
  int v18; // t1

  v4 = __strlen(a2);
  v5 = *(a1 + 4);
  v6 = v4;
  *(a1 + 4) = v4;
  if ( v5 < v4 || v4 < 8 != v5 < 8 )
  {
    if ( v5 >= 8 )
    {
      v8 = *(a1 + 8);
      if ( v8 )
        ___ZdaPv(v8);
      *(a1 + 8) = 0;
    }
    v7 = *(a1 + 4);
    if ( v6 >= 8 )
      *(a1 + 8) = ___Znam(v7 + 1LL);
  }
  else
  {
    v7 = v4;
  }
  v9 = (a1 + 8);
  if ( v7 > 7 )
    v10 = *v9;
  else
    v10 = (a1 + 8);
  result = __strncpy(v10, a2, v7);
  v12 = *(a1 + 4);
  if ( v12 > 7 )
    v13 = *v9;
  else
    v13 = (a1 + 8);
  v13[v12] = 0;
  if ( *(a1 + 4) > 7 )
    v9 = *v9;
  v14 = *v9;
  if ( *v9 )
  {
    v15 = 0;
    v16 = 0;
    v17 = v9 + 1;
    do
    {
      LODWORD(v16) = wtf8_utf8d[(wtf8_utf8d[v14] | 0x100LL) + v16];
      if ( v16 == 12 || !v16 )
        ++v15;
      v18 = *v17++;
      v14 = v18;
    }
    while ( v18 );
  }
  else
  {
    v15 = 0;
  }
  *a1 = v15;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// E18DB8: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (00000000006252E4) ----------------------------------------------------
bool __fastcall String::startsWith(__int64 a1, __int64 a2)
{
  int *v2; // x1
  int *v3; // x9
  int *v4; // t1
  int v5; // w8
  size_t v6; // x2
  _QWORD *v8; // x0

  v4 = *(a2 + 8);
  v2 = (a2 + 8);
  v3 = v4;
  v5 = *(a1 + 4);
  v6 = *(v2 - 1);
  if ( v6 >= 8 )
    v2 = v3;
  if ( v5 < v6 )
    return 0;
  v8 = (a1 + 8);
  if ( v5 > 7 )
    v8 = *v8;
  return __memcmp(v8, v2, v6) == 0;
}

//----- (00000000006401DC) ----------------------------------------------------
__int64 __fastcall String::lastIndexOf(signed int *a1, char *a2)
{
  signed int v2; // w23
  int v5; // w0
  int v6; // w21
  signed int v7; // w0
  unsigned int v8; // w22

  v2 = *a1;
  v5 = __strlen(a2);
  if ( v2 < 0 )
  {
    return -1;
  }
  else
  {
    v6 = v5;
    if ( v5 )
    {
      v7 = String::indexOfInternal(a1, a2, v5, 0, 0);
      v8 = -1;
      if ( v7 != -1 )
      {
        while ( v7 <= v2 )
        {
          if ( v7 == v2 )
            return v2;
          v8 = v7;
          v7 = String::indexOfInternal(a1, a2, v6, 0, v7 + 1);
          if ( v7 == -1 )
            return v8;
        }
      }
    }
    else if ( *a1 >= v2 )
    {
      return v2;
    }
    else
    {
      return *a1;
    }
  }
  return v8;
}

//----- (000000000069AD50) ----------------------------------------------------
// Alternative name is '_ZN6StringC1Ev'
_QWORD *__fastcall String::String(_QWORD *result)
{
  *result = 0;
  result[1] = 0;
  return result;
}

//----- (000000000069C510) ----------------------------------------------------
// Alternative name is '_ZN6StringC1EPKc'
char *__fastcall String::String(__int64 a1, char *a2)
{
  *a1 = 0;
  *(a1 + 8) = 0;
  return String::setContents(a1, a2);
}

//----- (00000000006AC63C) ----------------------------------------------------
void *__fastcall String::combine(__int64 a1, void *a2, int a3, const void *a4, int a5, char a6)
{
  int v6; // w8
  int v7; // w25
  int v14; // w26
  void *v15; // x0
  bool v16; // cc
  void **v17; // x26
  char *v18; // x25
  void *result; // x0
  unsigned __int8 v20; // w12
  int v21; // w8
  __int64 v22; // x9
  unsigned __int8 *v23; // x10
  int v24; // t1

  v6 = *(a1 + 4);
  v7 = a5 + a3;
  *(a1 + 4) = a5 + a3;
  if ( a5 + a3 > v6 || (v14 = a5 + a3, (a5 + a3 < 8) ^ (v6 < 8)) )
  {
    if ( v6 >= 8 )
    {
      v15 = *(a1 + 8);
      if ( v15 )
        ___ZdaPv(v15);
      *(a1 + 8) = 0;
    }
    v14 = *(a1 + 4);
    if ( v7 >= 8 )
      *(a1 + 8) = ___Znam(v14 + 1LL);
  }
  v16 = v14 <= 7;
  v17 = (a1 + 8);
  if ( v16 )
    v18 = (a1 + 8);
  else
    v18 = *v17;
  __memcpy(v18, a2, a3);
  result = __memcpy(&v18[a3], a4, a5 + 1);
  if ( (a6 & 1) != 0 )
  {
    if ( *(a1 + 4) > 7 )
      v17 = *v17;
    v20 = *v17;
    if ( *v17 )
    {
      v21 = 0;
      v22 = 0;
      v23 = v17 + 1;
      do
      {
        LODWORD(v22) = wtf8_utf8d[(wtf8_utf8d[v20] | 0x100LL) + v22];
        if ( v22 == 12 || !v22 )
          ++v21;
        v24 = *v23++;
        v20 = v24;
      }
      while ( v24 );
    }
    else
    {
      v21 = 0;
    }
    *a1 = v21;
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// E18DB8: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (00000000006B6A0C) ----------------------------------------------------
__int64 __fastcall String::charAt(__int64 result, int a2)
{
  int v2; // w9
  _QWORD *v3; // x8
  int v4; // w10
  _BYTE *v5; // x13
  unsigned int v6; // w14
  int v7; // w15
  __int64 v8; // x17
  __int64 v9; // x16

  v2 = *(result + 4);
  v3 = (result + 8);
  if ( v2 > 7 )
    v3 = *v3;
  if ( *result == v2 )
  {
    result = 0;
    if ( (a2 & 0x80000000) == 0 && v2 > a2 )
      return *(v3 + a2);
  }
  else
  {
    v4 = 0;
    v5 = v3;
    if ( *v3 )
    {
      while ( 1 )
      {
        v6 = 0;
        v7 = v2 + v3 - v5;
        while ( v7 )
        {
          v8 = *v5;
          v9 = wtf8_utf8d[v8];
          result = v6 ? (v8 & 0x3F) | (result << 6) : (0xFFu >> v9) & v8;
          v6 = wtf8_utf8d[(v9 | 0x100) + v6];
          ++v5;
          if ( v6 == 12 )
            break;
          --v7;
          if ( !v6 )
            goto LABEL_10;
        }
        result = 65533;
LABEL_10:
        if ( v4 == a2 )
          break;
        ++v4;
        if ( !*v5 )
          return 0;
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}
// E18DB8: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (00000000006BE62C) ----------------------------------------------------
bool __fastcall String::endsWith(__int64 a1, __int64 a2)
{
  int *v2; // x1
  int *v3; // x8
  int *v4; // t1
  int v5; // w9
  size_t v6; // x2
  int v7; // w8
  bool v8; // cc
  _QWORD *v9; // x9

  v4 = *(a2 + 8);
  v2 = (a2 + 8);
  v3 = v4;
  v5 = *(a1 + 4);
  v6 = *(v2 - 1);
  if ( v6 >= 8 )
    v2 = v3;
  v7 = v5 - v6;
  if ( v5 - v6 < 0 )
    return 0;
  v8 = v5 <= 7;
  v9 = (a1 + 8);
  if ( !v8 )
    v9 = *v9;
  return __memcmp(v9 + v7, v2, v6) == 0;
}

//----- (00000000006F6FE4) ----------------------------------------------------
bool __fastcall String::equals(__int64 a1, __int64 a2)
{
  size_t v2; // x2
  _QWORD *v3; // x0
  const void *v4; // x1
  const void *v5; // x8
  const void *v6; // t1

  v2 = *(a1 + 4);
  if ( v2 != *(a2 + 4) )
    return 0;
  v3 = (a1 + 8);
  if ( v2 > 7 )
    v3 = *v3;
  v6 = *(a2 + 8);
  v4 = (a2 + 8);
  v5 = v6;
  if ( v2 >= 8 )
    v4 = v5;
  return __memcmp(v3, v4, v2) == 0;
}

//----- (0000000000702FEC) ----------------------------------------------------
char *__usercall String::substring@<X0>(char *a1@<X0>, int a2@<W1>, __int64 a3@<X8>)
{
  return String::substring(a1, a2, *a1, a3);
}

//----- (0000000000709DAC) ----------------------------------------------------
// Alternative name is '_ZN6StringC1ERKS_PKc'
void *__fastcall String::String(_QWORD *a1, __int64 a2, char *a3)
{
  _DWORD *v3; // x1
  void *v4; // x8
  void *v5; // t1
  int v8; // w21
  void *v9; // x22
  int v10; // w4

  *a1 = 0;
  a1[1] = 0;
  v5 = *(a2 + 8);
  v3 = (a2 + 8);
  v4 = v5;
  v8 = *(v3 - 1);
  if ( v8 >= 8 )
    v9 = v4;
  else
    v9 = v3;
  v10 = __strlen(a3);
  return String::combine(a1, v9, v8, a3, v10, 1);
}

//----- (00000000007B857C) ----------------------------------------------------
bool __fastcall String::equalsIgnoreCase(__int64 a1, const char *a2)
{
  int v2; // w8
  const char *v3; // x0

  if ( !a2 )
    return 0;
  v2 = *(a1 + 4);
  v3 = (a1 + 8);
  if ( v2 > 7 )
    v3 = *v3;
  return __strcasecmp(v3, a2) == 0;
}

//----- (00000000007FD15C) ----------------------------------------------------
char *__usercall String::valueOf@<X0>(
        __int64 a1@<X1>,
        __int64 a2@<X2>,
        __int64 a3@<X3>,
        _QWORD *a4@<X8>,
        float a5@<S0>)
{
  char v7[32]; // [xsp+0h] [xbp-30h] BYREF

  snprintf(v7, a1, a2, a3, a5);
  *a4 = 0;
  a4[1] = 0;
  return String::setContents(a4, v7);
}

//----- (00000000007FEE94) ----------------------------------------------------
__int64 __fastcall String::lastIndexOfInternal(_DWORD *a1, unsigned __int8 *a2, int a3, int a4, unsigned int a5)
{
  signed int v10; // w0
  unsigned int v11; // w24

  if ( (a5 & 0x80000000) != 0 )
    return -1;
  if ( a3 )
  {
    v10 = String::indexOfInternal(a1, a2, a3, a4, 0);
    v11 = -1;
    if ( v10 != -1 )
    {
      while ( v10 <= a5 )
      {
        if ( v10 == a5 )
          return a5;
        v11 = v10;
        v10 = String::indexOfInternal(a1, a2, a3, a4, v10 + 1);
        if ( v10 == -1 )
          return v11;
      }
    }
    return v11;
  }
  if ( *a1 >= a5 )
    return a5;
  else
    return *a1;
}

//----- (0000000000860F68) ----------------------------------------------------
__int64 __fastcall String::lastIndexOf(unsigned int *a1, char *a2, unsigned int a3)
{
  int v6; // w0
  int v7; // w22
  signed int v8; // w0
  unsigned int v9; // w23

  v6 = __strlen(a2);
  if ( (a3 & 0x80000000) != 0 )
  {
    return -1;
  }
  else
  {
    v7 = v6;
    if ( v6 )
    {
      v8 = String::indexOfInternal(a1, a2, v6, 0, 0);
      v9 = -1;
      if ( v8 != -1 )
      {
        while ( v8 <= a3 )
        {
          if ( v8 == a3 )
            return a3;
          v9 = v8;
          v8 = String::indexOfInternal(a1, a2, v7, 0, v8 + 1);
          if ( v8 == -1 )
            return v9;
        }
      }
    }
    else if ( *a1 >= a3 )
    {
      return a3;
    }
    else
    {
      return *a1;
    }
  }
  return v9;
}

//----- (0000000000875FAC) ----------------------------------------------------
// Alternative name is '_ZN6StringC1EPKcRKS_'
void *__fastcall String::String(_QWORD *a1, char *a2, __int64 a3)
{
  int v6; // w0
  const void *v7; // x8
  _DWORD *v8; // x19
  const void *v9; // t1
  int v10; // w4
  const void *v11; // x3

  *a1 = 0;
  a1[1] = 0;
  v6 = __strlen(a2);
  v9 = *(a3 + 8);
  v8 = (a3 + 8);
  v7 = v9;
  v10 = *(v8 - 1);
  if ( v10 >= 8 )
    v11 = v7;
  else
    v11 = v8;
  return String::combine(a1, a2, v6, v11, v10, 1);
}

//----- (000000000088F80C) ----------------------------------------------------
__int64 __fastcall String::indexOf(_DWORD *a1, char *a2, int a3)
{
  int v6; // w0

  v6 = __strlen(a2);
  return String::indexOfInternal(a1, a2, v6, 0, a3);
}

//----- (0000000000890D14) ----------------------------------------------------
char *__usercall String::valueOf@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  char *v2; // x1
  __int64 v3; // x11
  bool v4; // cc
  char v6[62]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v7[2]; // [xsp+3Eh] [xbp-2h] BYREF

  v7[1] = 0;
  if ( a1 == 0x8000000000000000LL )
  {
    v2 = v6;
    strcpy(v6, "-9223372036854775808");
  }
  else
  {
    if ( a1 >= 0 )
      v3 = a1;
    else
      v3 = -a1;
    v2 = v7;
    do
    {
      v4 = v3 <= 9;
      *v2-- = v3 % 10 + 48;
      v3 /= 10;
    }
    while ( !v4 );
    if ( a1 < 0 )
      *v2 = 45;
    else
      ++v2;
  }
  *a2 = 0;
  a2[1] = 0;
  return String::setContents(a2, v2);
}

//----- (00000000008B7BC8) ----------------------------------------------------
char *__usercall String::trim@<X0>(char *result@<X0>, _QWORD *a2@<X8>)
{
  __int64 v2; // x9
  char *v3; // x1
  char *v4; // x10

  v2 = *(result + 1);
  v3 = result + 8;
  if ( v2 > 7 )
    v3 = *v3;
  v4 = v3;
  if ( v2 )
  {
    while ( v3[v2] <= 0x20u )
    {
      if ( !--v2 )
      {
        v4 = v3;
        goto LABEL_8;
      }
    }
    v4 = &v3[v2];
  }
LABEL_8:
  while ( *v3 - 1 <= 0x1F )
  {
    if ( v4 < ++v3 )
    {
      *a2 = 0;
      a2[1] = 0;
      return result;
    }
  }
  *a2 = 0;
  a2[1] = 0;
  return String::setContents(a2, v3, v4 - v3 + 1);
}

//----- (00000000008D8DCC) ----------------------------------------------------
char *__usercall String::toUpperCase@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  return String::String(a2, a1, 1);
}

//----- (00000000008EB614) ----------------------------------------------------
// Alternative name is '_ZN6StringC1EOS_'
__int64 __fastcall String::String(__int64 result, __int64 a2)
{
  int v2; // w9
  __int64 v3; // x8

  *result = 0;
  *(result + 8) = 0;
  *result = *a2;
  *a2 = 0;
  v2 = *(result + 4);
  *(result + 4) = *(a2 + 4);
  *(a2 + 4) = v2;
  v3 = *(result + 8);
  *(result + 8) = *(a2 + 8);
  *(a2 + 8) = v3;
  return result;
}

//----- (00000000008EF1AC) ----------------------------------------------------
__int64 __fastcall String::lastIndexOf(unsigned int *a1, __int64 a2, unsigned int a3)
{
  int v3; // w21
  unsigned __int8 *v4; // x22
  int v7; // w23
  signed int v8; // w0
  unsigned int v9; // w24

  v3 = *(a2 + 4);
  if ( v3 >= 8 )
    v4 = *(a2 + 8);
  else
    v4 = (a2 + 8);
  if ( (a3 & 0x80000000) != 0 )
  {
    return -1;
  }
  else if ( v3 )
  {
    v7 = *a2;
    v8 = String::indexOfInternal(a1, v4, v3, *a2, 0);
    v9 = -1;
    if ( v8 != -1 )
    {
      while ( v8 <= a3 )
      {
        if ( v8 == a3 )
          return a3;
        v9 = v8;
        v8 = String::indexOfInternal(a1, v4, v3, v7, v8 + 1);
        if ( v8 == -1 )
          return v9;
      }
    }
  }
  else if ( *a1 >= a3 )
  {
    return a3;
  }
  else
  {
    return *a1;
  }
  return v9;
}

//----- (00000000008F03C4) ----------------------------------------------------
// Alternative name is '_ZN6StringC1EP7_JNIEnvP8_jstring'
void __fastcall String::String(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // w0
  int v7; // w22
  _WORD *v8; // x23
  __int64 v9; // x9
  int v10; // w8
  void *v11; // x0
  int v12; // w8
  void *v13; // x0
  __int64 v14; // [xsp+0h] [xbp-40h] BYREF
  void *v15; // [xsp+8h] [xbp-38h]
  _BYTE v16[4]; // [xsp+1Ch] [xbp-24h] BYREF

  *a1 = 0;
  *(a1 + 8) = 0;
  v16[0] = 0;
  if ( !a2 || !a3 )
  {
    *(a1 + 4) = 0;
LABEL_8:
    *(a1 + 8) = 0;
    return;
  }
  v6 = (*(*a2 + 1312LL))(a2, a3);
  if ( v6 < 1 )
  {
    v12 = *(a1 + 4);
    *(a1 + 4) = 0;
    if ( v12 >= 8 )
    {
      v13 = *(a1 + 8);
      if ( v13 )
        ___ZdaPv(v13);
      *(a1 + 8) = 0;
    }
    goto LABEL_8;
  }
  v7 = v6;
  v8 = (*(*a2 + 1320LL))(a2, a3, v16);
  String::fromUTF16NE(v8, 2 * v7, &v14);
  (*(*a2 + 1328LL))(a2, a3, v8);
  v9 = v14;
  LODWORD(v14) = *a1;
  v10 = *(a1 + 4);
  *a1 = v9;
  HIDWORD(v14) = v10;
  v11 = *(a1 + 8);
  *(a1 + 8) = v15;
  v15 = v11;
  if ( v11 )
  {
    if ( v10 >= 8 )
      ___ZdaPv(v11);
  }
}

//----- (000000000090AB0C) ----------------------------------------------------
__int64 __fastcall String::getByteLength(__int64 a1)
{
  return *(a1 + 4);
}

//----- (000000000090AED0) ----------------------------------------------------
_DWORD *__fastcall String::updateLength(_DWORD *result)
{
  _QWORD *v1; // x10
  unsigned __int8 v2; // w12
  int v3; // w8
  __int64 v4; // x9
  unsigned __int8 *v5; // x10
  int v6; // t1

  v1 = result + 2;
  if ( result[1] > 7 )
    v1 = *v1;
  v2 = *v1;
  if ( *v1 )
  {
    v3 = 0;
    v4 = 0;
    v5 = v1 + 1;
    do
    {
      LODWORD(v4) = wtf8_utf8d[(wtf8_utf8d[v2] | 0x100LL) + v4];
      if ( v4 == 12 || !v4 )
        ++v3;
      v6 = *v5++;
      v2 = v6;
    }
    while ( v6 );
    *result = v3;
  }
  else
  {
    *result = 0;
  }
  return result;
}
// E18DB8: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (0000000000917808) ----------------------------------------------------
void __usercall String::getFormatted(char *a1@<X0>, _QWORD *a2@<X8>, ...)
{
  gcc_va_list va1; // [xsp+C0h] [xbp-50h] BYREF
  gcc_va_list va; // [xsp+E0h] [xbp-30h] BYREF

  va_start(va, a2);
  va_copy(va1, va);
  formatInternal(a1, va1, a2);
}

//----- (00000000009299D4) ----------------------------------------------------
__int64 __fastcall String::lastIndexOf(_DWORD *a1, int a2, int a3)
{
  int v3; // w16
  int v4; // w8
  int v5; // w9
  _QWORD *v6; // x10
  int v7; // w13
  __int64 result; // x0
  char *v9; // x13
  char v10; // w14
  int v11; // t1
  int v12; // w17
  _BYTE *v13; // x15
  int v14; // w14
  unsigned int v15; // w17
  int v16; // w3
  __int64 v17; // x5
  __int64 v18; // x4
  _BYTE *v19; // x10
  char *v20; // x13
  char v21; // w14
  int v22; // t1
  int v23; // w17
  _BYTE *v24; // x15
  int v25; // w14
  unsigned int v26; // w17
  int v27; // w3
  __int64 v28; // x5
  __int64 v29; // x4

  if ( a3 < 0 )
    return 0xFFFFFFFFLL;
  v4 = *a1;
  if ( *a1 < 1 )
    return 0xFFFFFFFFLL;
  v5 = a1[1];
  v6 = a1 + 2;
  v7 = 0;
  if ( v5 >= 8 )
  {
    v19 = *v6;
    result = 0xFFFFFFFFLL;
    while ( v4 == v5 )
    {
      v20 = &v19[v7 & ~(v7 >> 31)];
      v21 = *v20;
      if ( !*v20 )
        return result;
      while ( a2 != v21 )
      {
        v22 = *++v20;
        v21 = v22;
        if ( !v22 )
          return result;
      }
      v25 = v20 - v19;
LABEL_51:
      if ( v25 == -1 || v25 > a3 )
        return result;
      if ( v25 == a3 )
        return a3;
      v7 = v25 + 1;
      result = v25;
      if ( v4 <= v25 + 1 )
        return result;
    }
    v23 = 0;
    v24 = v19;
    while ( *v24 )
    {
      v25 = v23;
      v26 = 0;
      v27 = v5 + v19 - v24;
      do
      {
        if ( !v27 )
          break;
        v28 = *v24;
        v29 = wtf8_utf8d[v28];
        if ( v26 )
          v3 = v28 & 0x3F | (v3 << 6);
        else
          v3 = (0xFFu >> v29) & v28;
        v26 = wtf8_utf8d[(v29 | 0x100) + v26];
        ++v24;
        if ( !v26 )
          goto LABEL_47;
        --v27;
      }
      while ( v26 != 12 );
      v3 = 65533;
LABEL_47:
      v23 = v25 + (v25 < v7 || v3 != a2);
      if ( v25 >= v7 && v3 == a2 )
        goto LABEL_51;
    }
  }
  else
  {
    result = 0xFFFFFFFFLL;
    while ( v4 == v5 )
    {
      v9 = v6 + (v7 & ~(v7 >> 31));
      v10 = *v9;
      if ( *v9 )
      {
        while ( a2 != v10 )
        {
          v11 = *++v9;
          v10 = v11;
          if ( !v11 )
            return result;
        }
        v14 = v9 - v6;
LABEL_25:
        if ( v14 != -1 && v14 <= a3 )
        {
          if ( v14 == a3 )
            return a3;
          v7 = v14 + 1;
          result = v14;
          if ( v4 > v14 + 1 )
            continue;
        }
      }
      return result;
    }
    v12 = 0;
    v13 = v6;
    while ( *v13 )
    {
      v14 = v12;
      v15 = 0;
      v16 = v5 + v6 - v13;
      while ( v16 )
      {
        v17 = *v13;
        v18 = wtf8_utf8d[v17];
        v3 = v15 ? v17 & 0x3F | (v3 << 6) : (0xFFu >> v18) & v17;
        v15 = wtf8_utf8d[(v18 | 0x100) + v15];
        ++v13;
        if ( v15 == 12 )
          break;
        --v16;
        if ( !v15 )
          goto LABEL_21;
      }
      v3 = 65533;
LABEL_21:
      v12 = v14 + (v14 < v7 || v3 != a2);
      if ( v14 >= v7 && v3 == a2 )
        goto LABEL_25;
    }
  }
  return result;
}
// 929A64: variable 'v3' is possibly undefined
// E18DB8: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (0000000000930D30) ----------------------------------------------------
__int64 __fastcall String::contains(__int64 a1, char *a2)
{
  int v2; // w20
  unsigned __int8 *v4; // x21
  int v5; // w0

  v2 = *(a1 + 4);
  v4 = (a1 + 8);
  if ( v2 > 7 )
    v4 = *v4;
  v5 = __strlen(a2);
  return LogicStringUtil::textContains(v4, a2, v2, v5);
}

//----- (000000000093357C) ----------------------------------------------------
__int64 __fastcall String::offsetAt(_DWORD *a1, int a2)
{
  __int64 result; // x0
  _QWORD *v4; // x9
  int v6; // w8
  _QWORD *v7; // x12
  __int64 v8; // x13
  __int64 v9; // x14
  __int64 v10; // x16
  _QWORD *v12; // x13

  result = a1[1];
  v4 = a1 + 2;
  if ( result > 7 )
    v4 = *v4;
  if ( *a1 == result )
  {
    if ( result < a2 || a2 < 0 )
      return result;
    else
      return a2;
  }
  else if ( result < 1 )
  {
    return 0;
  }
  else
  {
    v6 = 0;
    v7 = v4;
    while ( 1 )
    {
      v8 = 0;
      v9 = 0;
      do
      {
        if ( result - v4 + v7 == v8 )
          break;
        v10 = *(v7 + v8++);
        LODWORD(v9) = wtf8_utf8d[(wtf8_utf8d[v10] | 0x100LL) + v9];
      }
      while ( v9 != 12 && v9 != 0 );
      v12 = (v7 + v8);
      if ( v6 == a2 )
        break;
      ++v6;
      v7 = v12;
      if ( v6 == result )
        return result;
    }
    return (v7 - v4);
  }
}
// E18DB8: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (0000000000942AF4) ----------------------------------------------------
__int64 __fastcall String::operator<(__int64 a1, __int64 a2)
{
  int v2; // w8
  const char *v3; // x0
  const char *v4; // x1
  const char *v5; // x8
  const char *v6; // t1

  v2 = *(a1 + 4);
  v3 = (a1 + 8);
  if ( v2 > 7 )
    v3 = *v3;
  v6 = *(a2 + 8);
  v4 = (a2 + 8);
  v5 = v6;
  if ( *(v4 - 1) >= 8 )
    v4 = v5;
  return __strcmp(v3, v4) >> 31;
}

//----- (00000000009743AC) ----------------------------------------------------
__int64 __fastcall String::byteOffsetSubstring(_DWORD *a1, int a2, int a3)
{
  int v3; // w8
  __int64 v4; // x21
  size_t v5; // x19
  _QWORD *v6; // x23
  int v7; // w22
  __int64 v8; // x9
  _BYTE *v9; // x8
  int v10; // w10
  __int64 i; // x12
  __int64 v13; // x20
  __int64 v14; // x0
  char *v15; // x21
  __int64 v16; // x23
  void *v17; // x0

  if ( a3 <= a2 || (v3 = a1[1], v3 <= a2) )
  {
    v13 = ___Znwm(0x10u);
    *v13 = 0;
    *(v13 + 8) = 0;
  }
  else
  {
    v4 = a2;
    v5 = a3 - a2;
    v6 = a1 + 2;
    if ( v3 > 7 )
      v6 = *v6;
    v7 = a3 - a2;
    if ( *a1 != v3 )
    {
      v7 = 0;
      if ( v5 )
      {
        v8 = 0;
        v9 = v6 + a2;
        v10 = a2 - a3;
        for ( i = *v9; *v9; i = *v9 )
        {
          ++v9;
          LODWORD(v8) = wtf8_utf8d[(wtf8_utf8d[i] | 0x100LL) + v8];
          if ( v8 == 12 || !v8 )
            ++v7;
          if ( __CFADD__(v10++, 1) )
            break;
        }
      }
    }
    v14 = ___Znwm(0x10u);
    v13 = v14;
    v15 = v6 + v4;
    *v14 = 0;
    *(v14 + 8) = 0;
    *(v14 + 4) = v5;
    if ( v5 > 7 )
    {
      v17 = ___Znam(v5 + 1);
      *(v13 + 8) = v17;
      v16 = v13 + 8;
    }
    else
    {
      v16 = v14 + 8;
      v17 = (v14 + 8);
    }
    __memcpy(v17, v15, v5);
    if ( *(v13 + 4) >= 8 )
      v16 = *(v13 + 8);
    *(v16 + v5) = 0;
    *v13 = v7;
  }
  return v13;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// E18DB8: using guessed type unsigned __int8 wtf8_utf8d[364];
