//
// Group: StringBuilder
// Total functions: 19
//

//----- (00000000001A28E4) ----------------------------------------------------
void __fastcall StringBuilder::setLength(int *a1, int a2)
{
  size_t v2; // x21
  int v5; // w8
  int v6; // w24
  int v7; // w9
  int v8; // w25
  void *v9; // x0
  void *v10; // x23
  void *v11; // x22
  __int64 v12; // x8
  bool v13; // cc

  v2 = *a1;
  if ( v2 <= a2 )
  {
    v5 = a1[1];
    v6 = v2 - 1;
    if ( v5 <= a2 )
    {
      v7 = a2 - v2 + 2;
      if ( v5 - v2 < v7 )
      {
        v8 = 2 * (v5 + v7);
        v9 = ___Znam(v8);
        v10 = *(a1 + 1);
        v11 = v9;
        if ( v10 )
        {
          __memcpy(v9, *(a1 + 1), v2);
          ___ZdaPv(v10);
        }
        *(a1 + 1) = v11;
        a1[1] = v8;
      }
    }
    if ( v6 <= a2 )
    {
      v12 = v6;
      do
      {
        v13 = v12 < a2;
        *(*(a1 + 1) + v12++) = 0;
      }
      while ( v13 );
    }
  }
  *(*(a1 + 1) + a2) = 0;
  *a1 = a2 + 1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000023FA08) ----------------------------------------------------
int *__fastcall StringBuilder::append(int *a1, __int64 a2, int a3, int a4)
{
  int v5; // w12
  __int64 v7; // x8
  int v8; // w9
  __int64 v9; // x10
  int v11; // w24
  int v12; // w13
  __int64 v13; // x15
  __int64 v14; // x16
  __int64 v15; // x17
  __int64 v16; // x1
  __int64 v18; // x16
  int v19; // w12
  __int64 v20; // x14
  __int64 v21; // x15
  __int64 v22; // x16
  __int64 v23; // x0
  __int64 v25; // x15
  int v26; // w10
  int v28; // w11
  int v29; // w26
  int v30; // w25
  char *v31; // x21
  int v32; // w27
  char *v33; // x0
  void *v34; // x22
  __int64 v35; // x9
  __int64 v36; // x8

  if ( a3 < a4 )
  {
    v5 = *a2;
    if ( *a2 > a3 )
    {
      v7 = *(a2 + 8);
      v8 = *(a2 + 4);
      if ( v8 >= 8 )
        v9 = *(a2 + 8);
      else
        v9 = a2 + 8;
      if ( v5 == v8 )
      {
        if ( v5 < a3 || a3 < 0 )
          v11 = *a2;
        else
          v11 = a3;
LABEL_38:
        if ( v5 < a4 || a4 < 0 )
          v26 = v5;
        else
          v26 = a4;
      }
      else if ( v8 < 1 )
      {
        v11 = 0;
        v26 = 0;
      }
      else
      {
        v12 = 0;
        v13 = v9;
        while ( 1 )
        {
          v14 = 0;
          v15 = 0;
          do
          {
            if ( v8 - v9 + v13 == v14 )
              break;
            v16 = *(v13 + v14++);
            LODWORD(v15) = wtf8_utf8d[(wtf8_utf8d[v16] | 0x100LL) + v15];
          }
          while ( v15 != 12 && v15 != 0 );
          v18 = v13 + v14;
          if ( v12 == a3 )
            break;
          ++v12;
          v13 = v18;
          if ( v12 == v8 )
          {
            v11 = v8;
            if ( v5 == v8 )
              goto LABEL_38;
            goto LABEL_25;
          }
        }
        v11 = v13 - v9;
        if ( v5 == v8 )
          goto LABEL_38;
LABEL_25:
        v19 = 0;
        v20 = v9;
        while ( 1 )
        {
          v21 = 0;
          v22 = 0;
          do
          {
            if ( v8 - v9 + v20 == v21 )
              break;
            v23 = *(v20 + v21++);
            LODWORD(v22) = wtf8_utf8d[(wtf8_utf8d[v23] | 0x100LL) + v22];
          }
          while ( v22 != 12 && v22 != 0 );
          v25 = v20 + v21;
          if ( v19 == a4 )
            break;
          ++v19;
          v20 = v25;
          if ( v19 == v8 )
          {
            v26 = v8;
            goto LABEL_44;
          }
        }
        v26 = v20 - v9;
      }
LABEL_44:
      v29 = *a1;
      v28 = a1[1];
      v30 = v26 - v11;
      if ( v28 - *a1 <= v26 - v11 )
      {
        v32 = 2 * (v30 + v28) + 2;
        v33 = ___Znam(v32);
        v34 = *(a1 + 1);
        v31 = v33;
        if ( v34 )
        {
          __memcpy(v33, *(a1 + 1), v29);
          ___ZdaPv(v34);
        }
        *(a1 + 1) = v31;
        a1[1] = v32;
        v29 = *a1;
        v8 = *(a2 + 4);
        v7 = *(a2 + 8);
      }
      else
      {
        v31 = *(a1 + 1);
      }
      if ( v8 < 8 )
        v7 = a2 + 8;
      __memcpy(&v31[v29 - 1], (v7 + v11), v30);
      v35 = *(a1 + 1);
      v36 = *a1 + v30;
      *a1 = v36;
      *(v36 + v35 - 1) = 0;
    }
  }
  return a1;
}
// 23FAEC: conditional instruction was optimized away because w9.4>=1
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// E18DB8: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (00000000002C3E60) ----------------------------------------------------
void __fastcall StringBuilder::ensureCapacity(int *a1, int a2)
{
  int v2; // w8
  size_t v3; // x20
  int v5; // w9
  int v6; // w23
  void *v7; // x0
  void *v8; // x22
  void *v9; // x21

  v2 = a1[1];
  if ( v2 <= a2 )
  {
    v3 = *a1;
    v5 = a2 - v3 + 2;
    if ( v2 - v3 < v5 )
    {
      v6 = 2 * (v5 + v2);
      v7 = ___Znam(v6);
      v8 = *(a1 + 1);
      v9 = v7;
      if ( v8 )
      {
        __memcpy(v7, *(a1 + 1), v3);
        ___ZdaPv(v8);
      }
      *(a1 + 1) = v9;
      a1[1] = v6;
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000355BDC) ----------------------------------------------------
int *__fastcall StringBuilder::append(int *a1, const char *a2)
{
  const char *v2; // x20
  int v4; // w0
  int v5; // w8
  int v6; // w24
  int v7; // w21
  char *v8; // x22
  int v9; // w25
  char *v10; // x0
  void *v11; // x23

  if ( a2 )
    v2 = a2;
  else
    v2 = "null";
  v4 = __strlen(v2);
  v6 = *a1;
  v5 = a1[1];
  v7 = v4;
  if ( v5 - *a1 <= v4 )
  {
    v9 = 2 * (v4 + v5) + 2;
    v10 = ___Znam(v9);
    v11 = *(a1 + 1);
    v8 = v10;
    if ( v11 )
    {
      __memcpy(v10, *(a1 + 1), v6);
      ___ZdaPv(v11);
    }
    v6 = *a1;
    *(a1 + 1) = v8;
    a1[1] = v9;
  }
  else
  {
    v8 = *(a1 + 1);
  }
  __strcpy(&v8[v6 - 1], v2);
  *a1 += v7;
  return a1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000003FCAB8) ----------------------------------------------------
int *__fastcall StringBuilder::append(int *a1, __int64 a2)
{
  int v2; // w9
  int v3; // w23
  int v4; // w8
  char *v7; // x21
  int v8; // w24
  char *v9; // x0
  void *v10; // x22
  const char *v11; // x9
  const char *v12; // x20
  const char *v13; // t1
  const char *v14; // x1

  v3 = *a1;
  v2 = a1[1];
  v4 = *(a2 + 4);
  if ( v2 - *a1 <= v4 )
  {
    v8 = 2 * (v4 + v2) + 2;
    v9 = ___Znam(v8);
    v10 = *(a1 + 1);
    v7 = v9;
    if ( v10 )
    {
      __memcpy(v9, *(a1 + 1), v3);
      ___ZdaPv(v10);
    }
    *(a1 + 1) = v7;
    a1[1] = v8;
    v3 = *a1;
    v4 = *(a2 + 4);
  }
  else
  {
    v7 = *(a1 + 1);
  }
  v13 = *(a2 + 8);
  v12 = (a2 + 8);
  v11 = v13;
  if ( v4 >= 8 )
    v14 = v11;
  else
    v14 = v12;
  __strcpy(&v7[v3 - 1], v14);
  *a1 += *(v12 - 1);
  return a1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000004475F8) ----------------------------------------------------
int *__fastcall StringBuilder::append(int *a1, __int64 a2)
{
  int v2; // w8
  size_t v4; // x21
  int v6; // w24
  void *v7; // x0
  void *v8; // x23
  void *v9; // x22
  char *v10; // x21
  __int64 v11; // x10
  bool v12; // cc
  char v14[62]; // [xsp+0h] [xbp-70h] BYREF
  _BYTE v15[2]; // [xsp+3Eh] [xbp-32h] BYREF

  v2 = a1[1];
  v4 = *a1;
  if ( v2 - v4 <= 31 )
  {
    v6 = 2 * v2 + 64;
    v7 = ___Znam(v6);
    v8 = *(a1 + 1);
    v9 = v7;
    if ( v8 )
    {
      __memcpy(v7, *(a1 + 1), v4);
      ___ZdaPv(v8);
    }
    *(a1 + 1) = v9;
    a1[1] = v6;
  }
  v15[1] = 0;
  if ( a2 == 0x8000000000000000LL )
  {
    v10 = v14;
    strcpy(v14, "-9223372036854775808");
  }
  else
  {
    if ( a2 >= 0 )
      v11 = a2;
    else
      v11 = -a2;
    v10 = v15;
    do
    {
      v12 = v11 <= 9;
      *v10-- = v11 % 10 + 48;
      v11 /= 10;
    }
    while ( !v12 );
    if ( a2 < 0 )
      *v10 = 45;
    else
      ++v10;
  }
  __strcpy((*(a1 + 1) + *a1 - 1LL), v10);
  *a1 += __strlen(v10);
  return a1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000453F38) ----------------------------------------------------
int *__fastcall StringBuilder::appendCodePoint(int *a1, unsigned int a2)
{
  int v3; // w0
  int v4; // w8
  int v5; // w23
  int v6; // w20
  char *v7; // x21
  int v8; // w24
  char *v9; // x0
  void *v10; // x22
  char v12[4]; // [xsp+8h] [xbp-38h] BYREF
  char v13; // [xsp+Ch] [xbp-34h]

  v13 = 0;
  *v12 = 0;
  if ( a2 > 0x7F )
  {
    if ( a2 > 0x7FF )
    {
      if ( HIWORD(a2) )
      {
        if ( !(a2 >> 17) )
        {
          v12[0] = (a2 >> 18) - 16;
          v12[1] = (a2 >> 12) & 0x3F | 0x80;
          v12[2] = (a2 >> 6) & 0x3F | 0x80;
          v12[3] = a2 & 0x3F | 0x80;
        }
      }
      else
      {
        v12[0] = (a2 >> 12) - 32;
        v12[1] = (a2 >> 6) & 0x3F | 0x80;
        v12[2] = a2 & 0x3F | 0x80;
      }
    }
    else
    {
      v12[0] = (a2 >> 6) - 64;
      v12[1] = a2 & 0x3F | 0x80;
    }
  }
  else
  {
    v12[0] = a2;
  }
  v3 = ____strlen_chk(v12, 5u);
  v5 = *a1;
  v4 = a1[1];
  v6 = v3;
  if ( v4 - *a1 <= v3 )
  {
    v8 = 2 * (v3 + v4) + 2;
    v9 = ___Znam(v8);
    v10 = *(a1 + 1);
    v7 = v9;
    if ( v10 )
    {
      __memcpy(v9, *(a1 + 1), v5);
      ___ZdaPv(v10);
    }
    v5 = *a1;
    *(a1 + 1) = v7;
    a1[1] = v8;
  }
  else
  {
    v7 = *(a1 + 1);
  }
  __strcpy(&v7[v5 - 1], v12);
  *a1 += v6;
  return a1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000496A50) ----------------------------------------------------
void __fastcall StringBuilder::ensure(int *a1, int a2)
{
  int v2; // w8
  size_t v3; // x20
  int v4; // w23
  void *v6; // x0
  void *v7; // x22
  void *v8; // x21

  v2 = a1[1];
  v3 = *a1;
  if ( v2 - v3 < a2 )
  {
    v4 = 2 * (v2 + a2);
    v6 = ___Znam(v4);
    v7 = *(a1 + 1);
    v8 = v6;
    if ( v7 )
    {
      __memcpy(v6, *(a1 + 1), v3);
      ___ZdaPv(v7);
    }
    *(a1 + 1) = v8;
    a1[1] = v4;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000053B1CC) ----------------------------------------------------
void __fastcall StringBuilder::allocate(int *a1, int a2)
{
  void *v4; // x0
  void *v5; // x22
  void *v6; // x21

  v4 = ___Znam(a2);
  v5 = *(a1 + 1);
  v6 = v4;
  if ( v5 )
  {
    __memcpy(v4, *(a1 + 1), *a1);
    ___ZdaPv(v5);
  }
  *(a1 + 1) = v6;
  a1[1] = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000059263C) ----------------------------------------------------
__int64 __fastcall StringBuilder::length(_DWORD *a1)
{
  return (*a1 - 1);
}

//----- (00000000005D47F8) ----------------------------------------------------
char *__usercall StringBuilder::toString@<X0>(int *a1@<X0>, _QWORD *a2@<X8>)
{
  int v2; // w9
  char *v3; // x1

  v2 = *a1;
  v3 = *(a1 + 1);
  *a2 = 0;
  a2[1] = 0;
  return String::setContents(a2, v3, v2 - 1);
}

//----- (000000000061F47C) ----------------------------------------------------
__int64 __fastcall StringBuilder::setCharAt(__int64 result, int a2, char a3)
{
  *(*(result + 8) + a2) = a3;
  return result;
}

//----- (000000000063D31C) ----------------------------------------------------
__int64 __fastcall StringBuilder::charAt(__int64 a1, int a2)
{
  return *(*(a1 + 8) + a2);
}

//----- (00000000006DF40C) ----------------------------------------------------
// Alternative name is '_ZN13StringBuilderC1Ei'
_BYTE *__fastcall StringBuilder::StringBuilder(__int64 a1, int a2)
{
  __int64 v2; // x20
  _BYTE *result; // x0

  if ( a2 <= 16 )
    v2 = 16;
  else
    v2 = a2;
  result = ___Znam(v2);
  *(a1 + 8) = result;
  *result = 0;
  *a1 = 1;
  *(a1 + 4) = v2;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006E5160) ----------------------------------------------------
int *__fastcall StringBuilder::append(int *a1, char a2)
{
  int v2; // w8
  int v3; // w23
  int v6; // w24
  char *v7; // x0
  void *v8; // x22
  char *v9; // x21
  __int64 v10; // x8
  __int64 v11; // x9

  v3 = *a1;
  v2 = a1[1];
  if ( v2 - *a1 >= 2 )
  {
    v9 = *(a1 + 1);
  }
  else
  {
    v6 = 2 * v2 + 4;
    v7 = ___Znam(v6);
    v8 = *(a1 + 1);
    v9 = v7;
    if ( v8 )
    {
      __memcpy(v7, *(a1 + 1), v3);
      ___ZdaPv(v8);
    }
    v3 = *a1;
    *(a1 + 1) = v9;
    a1[1] = v6;
  }
  v9[v3 - 1] = a2;
  v10 = *a1;
  v11 = *(a1 + 1);
  *a1 = v10 + 1;
  *(v11 + v10) = 0;
  return a1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006E63E0) ----------------------------------------------------
int *__fastcall StringBuilder::byteOffsetAppend(int *a1, __int64 a2, int a3, int a4)
{
  int v4; // w24
  int v6; // w8
  int v9; // w9
  int v10; // w25
  char *v11; // x22
  int v12; // w26
  char *v13; // x0
  void *v14; // x23
  __int64 v15; // x9
  __int64 v16; // x21
  __int64 v17; // t1
  __int64 v18; // x8
  __int64 v19; // x9
  __int64 v20; // x8

  v4 = a4 - a3;
  if ( a4 > a3 )
  {
    v6 = *(a2 + 4);
    if ( v6 > a3 )
    {
      v10 = *a1;
      v9 = a1[1];
      if ( v9 - *a1 <= v4 )
      {
        v12 = 2 * (v4 + v9) + 2;
        v13 = ___Znam(v12);
        v14 = *(a1 + 1);
        v11 = v13;
        if ( v14 )
        {
          __memcpy(v13, *(a1 + 1), v10);
          ___ZdaPv(v14);
        }
        *(a1 + 1) = v11;
        a1[1] = v12;
        v10 = *a1;
        v6 = *(a2 + 4);
      }
      else
      {
        v11 = *(a1 + 1);
      }
      v17 = *(a2 + 8);
      v16 = a2 + 8;
      v15 = v17;
      if ( v6 >= 8 )
        v18 = v15;
      else
        v18 = v16;
      __memcpy(&v11[v10 - 1], (v18 + a3), v4);
      v19 = *(a1 + 1);
      v20 = *a1 + v4;
      *a1 = v20;
      *(v20 + v19 - 1) = 0;
    }
  }
  return a1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000070F3B8) ----------------------------------------------------
int *__fastcall StringBuilder::append(int *a1, int a2)
{
  int v2; // w8
  size_t v4; // x21
  int v6; // w24
  void *v7; // x0
  void *v8; // x23
  void *v9; // x22
  char *v10; // x21
  int v11; // w10
  bool v12; // cc
  char v14[30]; // [xsp+0h] [xbp-50h] BYREF
  _BYTE v15[2]; // [xsp+1Eh] [xbp-32h] BYREF

  v2 = a1[1];
  v4 = *a1;
  if ( v2 - v4 <= 31 )
  {
    v6 = 2 * v2 + 64;
    v7 = ___Znam(v6);
    v8 = *(a1 + 1);
    v9 = v7;
    if ( v8 )
    {
      __memcpy(v7, *(a1 + 1), v4);
      ___ZdaPv(v8);
    }
    *(a1 + 1) = v9;
    a1[1] = v6;
  }
  v15[1] = 0;
  if ( a2 == 0x80000000 )
  {
    v10 = v14;
    strcpy(v14, "-2147483648");
  }
  else
  {
    if ( a2 >= 0 )
      v11 = a2;
    else
      v11 = -a2;
    v10 = v15;
    do
    {
      v12 = v11 <= 9;
      *v10-- = v11 % 10 + 48;
      v11 /= 10;
    }
    while ( !v12 );
    if ( a2 < 0 )
      *v10 = 45;
    else
      ++v10;
  }
  __strcpy((*(a1 + 1) + *a1 - 1LL), v10);
  *a1 += __strlen(v10);
  return a1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007656C8) ----------------------------------------------------
// Alternative name is '_ZN13StringBuilderC1Ev'
double __fastcall StringBuilder::StringBuilder(_QWORD *a1)
{
  _BYTE *v2; // x0
  double result; // d0

  v2 = ___Znam(128);
  a1[1] = v2;
  *v2 = 0;
  *a1 = 0x8000000001LL;
  *&result = 0x8000000001LL;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008BC1A4) ----------------------------------------------------
// Alternative name is '_ZN13StringBuilderD1Ev'
void __fastcall StringBuilder::~StringBuilder(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[1];
  if ( v2 )
    ___ZdaPv(v2);
  *a1 = 0;
  a1[1] = 0;
}
