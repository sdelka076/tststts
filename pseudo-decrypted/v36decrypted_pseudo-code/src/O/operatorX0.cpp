//
// Group: operatorX0
// Total functions: 15
//

//----- (0000000000195F04) ----------------------------------------------------
void *__usercall operator+@<X0>(__int64 a1@<X0>, __int64 a2@<X1>, __int64 a3@<X2>, __int64 a4@<X3>, _QWORD *a5@<X8>)
{
  _DWORD *v7; // x8
  _DWORD *v8; // x19
  _DWORD *v9; // t1
  int v10; // w21
  int v11; // w0
  char v13[32]; // [xsp+0h] [xbp-40h] BYREF

  snprintf(v13, a2, a3, a4);
  *a5 = 0;
  a5[1] = 0;
  v9 = *(a1 + 8);
  v8 = (a1 + 8);
  v7 = v9;
  v10 = *(v8 - 1);
  if ( v10 >= 8 )
    v8 = v7;
  v11 = ____strlen_chk(v13, 0x20u);
  return String::combine(a5, v8, v10, v13, v11, 1);
}

//----- (000000000024133C) ----------------------------------------------------
void *__usercall operator+@<X0>(char a1@<W0>, _DWORD *a2@<X1>, _QWORD *a3@<X8>)
{
  __int64 *v4; // x21
  int v5; // w2
  int v6; // w4
  const void *v7; // x10
  const void *v8; // x11
  void *v10; // x1
  const void *v11; // x3
  void *result; // x0

  if ( (a1 & 1) != 0 )
    v4 = &BOOL_TRUE_STRING;
  else
    v4 = &BOOL_FALSE_STRING;
  *a3 = 0;
  a3[1] = 0;
  v5 = *(v4 + 1);
  v6 = a2[1];
  v7 = a2 + 2;
  v8 = *(a2 + 1);
  if ( v5 >= 8 )
    v10 = v4[1];
  else
    v10 = v4 + 1;
  if ( v6 >= 8 )
    v11 = v8;
  else
    v11 = v7;
  result = String::combine(a3, v10, v5, v11, v6, 0);
  *a3 = *a2 + *v4;
  return result;
}
// 11F0450: using guessed type __int64 BOOL_TRUE_STRING;
// 11FF9E8: using guessed type __int64 BOOL_FALSE_STRING;

//----- (00000000002827D4) ----------------------------------------------------
void *__usercall operator+@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        __int64 a4@<X3>,
        _QWORD *a5@<X8>,
        float a6@<S0>)
{
  _DWORD *v8; // x8
  _DWORD *v9; // x19
  _DWORD *v10; // t1
  int v11; // w21
  int v12; // w0
  char v14[32]; // [xsp+0h] [xbp-40h] BYREF

  snprintf(v14, a2, a3, a4, a6);
  *a5 = 0;
  a5[1] = 0;
  v10 = *(a1 + 8);
  v9 = (a1 + 8);
  v8 = v10;
  v11 = *(v9 - 1);
  if ( v11 >= 8 )
    v9 = v8;
  v12 = ____strlen_chk(v14, 0x20u);
  return String::combine(a5, v9, v11, v14, v12, 1);
}

//----- (0000000000419F90) ----------------------------------------------------
void *__usercall operator+@<X0>(__int64 a1@<X0>, __int64 a2@<X1>, _QWORD *a3@<X8>)
{
  char *v5; // x21
  __int64 v6; // x10
  bool v7; // cc
  int v8; // w0
  const void *v9; // x8
  _DWORD *v10; // x20
  const void *v11; // t1
  int v12; // w4
  const void *v13; // x3
  char v15[62]; // [xsp+0h] [xbp-60h] BYREF
  _BYTE v16[2]; // [xsp+3Eh] [xbp-22h] BYREF

  v16[1] = 0;
  if ( a1 == 0x8000000000000000LL )
  {
    v5 = v15;
    strcpy(v15, "-9223372036854775808");
  }
  else
  {
    if ( a1 >= 0 )
      v6 = a1;
    else
      v6 = -a1;
    v5 = v16;
    do
    {
      v7 = v6 <= 9;
      *v5-- = v6 % 10 + 48;
      v6 /= 10;
    }
    while ( !v7 );
    if ( a1 < 0 )
      *v5 = 45;
    else
      ++v5;
  }
  *a3 = 0;
  a3[1] = 0;
  v8 = __strlen(v5);
  v11 = *(a2 + 8);
  v10 = (a2 + 8);
  v9 = v11;
  v12 = *(v10 - 1);
  if ( v12 >= 8 )
    v13 = v9;
  else
    v13 = v10;
  return String::combine(a3, v5, v8, v13, v12, 1);
}

//----- (000000000045A6D4) ----------------------------------------------------
void *__usercall operator+@<X0>(__int64 a1@<X0>, __int64 a2@<X1>, _QWORD *a3@<X8>)
{
  char *v4; // x20
  __int64 v5; // x10
  bool v6; // cc
  _DWORD *v7; // x0
  void *v8; // x8
  void *v9; // t1
  int v10; // w21
  void *v11; // x22
  int v12; // w0
  char v14[62]; // [xsp+0h] [xbp-60h] BYREF
  _BYTE v15[2]; // [xsp+3Eh] [xbp-22h] BYREF

  v15[1] = 0;
  if ( a2 == 0x8000000000000000LL )
  {
    v4 = v14;
    strcpy(v14, "-9223372036854775808");
  }
  else
  {
    if ( a2 >= 0 )
      v5 = a2;
    else
      v5 = -a2;
    v4 = v15;
    do
    {
      v6 = v5 <= 9;
      *v4-- = v5 % 10 + 48;
      v5 /= 10;
    }
    while ( !v6 );
    if ( a2 < 0 )
      *v4 = 45;
    else
      ++v4;
  }
  *a3 = 0;
  a3[1] = 0;
  v9 = *(a1 + 8);
  v7 = (a1 + 8);
  v8 = v9;
  v10 = *(v7 - 1);
  if ( v10 >= 8 )
    v11 = v8;
  else
    v11 = v7;
  v12 = __strlen(v4);
  return String::combine(a3, v11, v10, v4, v12, 1);
}

//----- (0000000000488E20) ----------------------------------------------------
void *__usercall operator+@<X0>(__int64 a1@<X0>, int a2@<W1>, _QWORD *a3@<X8>)
{
  char *v4; // x20
  int v5; // w10
  bool v6; // cc
  _DWORD *v7; // x0
  void *v8; // x8
  void *v9; // t1
  int v10; // w21
  void *v11; // x22
  int v12; // w0
  char v14[30]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v15[2]; // [xsp+1Eh] [xbp-22h] BYREF

  v15[1] = 0;
  if ( a2 == 0x80000000 )
  {
    v4 = v14;
    strcpy(v14, "-2147483648");
  }
  else
  {
    if ( a2 >= 0 )
      v5 = a2;
    else
      v5 = -a2;
    v4 = v15;
    do
    {
      v6 = v5 <= 9;
      *v4-- = v5 % 10 + 48;
      v5 /= 10;
    }
    while ( !v6 );
    if ( a2 < 0 )
      *v4 = 45;
    else
      ++v4;
  }
  *a3 = 0;
  a3[1] = 0;
  v9 = *(a1 + 8);
  v7 = (a1 + 8);
  v8 = v9;
  v10 = *(v7 - 1);
  if ( v10 >= 8 )
    v11 = v8;
  else
    v11 = v7;
  v12 = __strlen(v4);
  return String::combine(a3, v11, v10, v4, v12, 1);
}

//----- (000000000048D920) ----------------------------------------------------
void *__usercall operator+@<X0>(__int64 a1@<X0>, const char *a2@<X1>, _QWORD *a3@<X8>)
{
  _DWORD *v4; // x0
  void *v5; // x8
  void *v6; // t1
  int v8; // w21
  void *v9; // x22
  int v10; // w4

  *a3 = 0;
  a3[1] = 0;
  v6 = *(a1 + 8);
  v4 = (a1 + 8);
  v5 = v6;
  v8 = *(v4 - 1);
  if ( v8 >= 8 )
    v9 = v5;
  else
    v9 = v4;
  v10 = __strlen(a2);
  return String::combine(a3, v9, v8, a2, v10, 1);
}

//----- (0000000000534F44) ----------------------------------------------------
void *__usercall operator+@<X0>(int a1@<W0>, __int64 a2@<X1>, _QWORD *a3@<X8>)
{
  char *v5; // x21
  int v6; // w10
  bool v7; // cc
  int v8; // w0
  const void *v9; // x8
  _DWORD *v10; // x20
  const void *v11; // t1
  int v12; // w4
  const void *v13; // x3
  char v15[30]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v16[2]; // [xsp+1Eh] [xbp-22h] BYREF

  v16[1] = 0;
  if ( a1 == 0x80000000 )
  {
    v5 = v15;
    strcpy(v15, "-2147483648");
  }
  else
  {
    if ( a1 >= 0 )
      v6 = a1;
    else
      v6 = -a1;
    v5 = v16;
    do
    {
      v7 = v6 <= 9;
      *v5-- = v6 % 10 + 48;
      v6 /= 10;
    }
    while ( !v7 );
    if ( a1 < 0 )
      *v5 = 45;
    else
      ++v5;
  }
  *a3 = 0;
  a3[1] = 0;
  v8 = __strlen(v5);
  v11 = *(a2 + 8);
  v10 = (a2 + 8);
  v9 = v11;
  v12 = *(v10 - 1);
  if ( v12 >= 8 )
    v13 = v9;
  else
    v13 = v10;
  return String::combine(a3, v5, v8, v13, v12, 1);
}

//----- (0000000000539B34) ----------------------------------------------------
void *__usercall operator+@<X0>(__int64 a1@<X0>, __int64 a2@<X1>, __int64 a3@<X2>, __int64 a4@<X3>, _QWORD *a5@<X8>)
{
  int v7; // w0
  const void *v8; // x8
  _DWORD *v9; // x19
  const void *v10; // t1
  int v11; // w4
  const void *v12; // x3
  char v14[32]; // [xsp+0h] [xbp-30h] BYREF

  snprintf(v14, a2, a3, a4);
  *a5 = 0;
  a5[1] = 0;
  v7 = ____strlen_chk(v14, 0x20u);
  v10 = *(a1 + 8);
  v9 = (a1 + 8);
  v8 = v10;
  v11 = *(v9 - 1);
  if ( v11 >= 8 )
    v12 = v8;
  else
    v12 = v9;
  return String::combine(a5, v14, v7, v12, v11, 1);
}

//----- (000000000055010C) ----------------------------------------------------
void *__usercall operator+@<X0>(char a1@<W0>, __int64 a2@<X1>, _QWORD *a3@<X8>)
{
  int v5; // w0
  const void *v6; // x8
  _DWORD *v7; // x19
  const void *v8; // t1
  int v9; // w4
  const void *v10; // x3
  char v12[4]; // [xsp+Ch] [xbp-14h] BYREF

  v12[0] = a1;
  v12[1] = 0;
  *a3 = 0;
  a3[1] = 0;
  v5 = ____strlen_chk(v12, 2u);
  v8 = *(a2 + 8);
  v7 = (a2 + 8);
  v6 = v8;
  v9 = *(v7 - 1);
  if ( v9 >= 8 )
    v10 = v6;
  else
    v10 = v7;
  return String::combine(a3, v12, v5, v10, v9, 1);
}

//----- (0000000000556DF0) ----------------------------------------------------
void *__usercall operator+@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        __int64 a4@<X3>,
        _QWORD *a5@<X8>,
        float a6@<S0>)
{
  int v8; // w0
  const void *v9; // x8
  _DWORD *v10; // x19
  const void *v11; // t1
  int v12; // w4
  const void *v13; // x3
  char v15[32]; // [xsp+0h] [xbp-30h] BYREF

  snprintf(v15, a2, a3, a4, a6);
  *a5 = 0;
  a5[1] = 0;
  v8 = ____strlen_chk(v15, 0x20u);
  v11 = *(a1 + 8);
  v10 = (a1 + 8);
  v9 = v11;
  v12 = *(v10 - 1);
  if ( v12 >= 8 )
    v13 = v9;
  else
    v13 = v10;
  return String::combine(a5, v15, v8, v13, v12, 1);
}

//----- (00000000005CE114) ----------------------------------------------------
void *__usercall operator+@<X0>(__int64 a1@<X0>, _DWORD *a2@<X1>, _QWORD *a3@<X8>)
{
  int v4; // w2
  int v5; // w4
  const void *v6; // x9
  const void *v7; // x11
  void *v9; // x1
  const void *v11; // x3
  void *result; // x0

  *a3 = 0;
  a3[1] = 0;
  v4 = *(a1 + 4);
  v5 = a2[1];
  v6 = a2 + 2;
  v7 = *(a2 + 1);
  if ( v4 >= 8 )
    v9 = *(a1 + 8);
  else
    v9 = (a1 + 8);
  if ( v5 >= 8 )
    v11 = v7;
  else
    v11 = v6;
  result = String::combine(a3, v9, v4, v11, v5, 0);
  *a3 = *a2 + *a1;
  return result;
}

//----- (000000000063FA0C) ----------------------------------------------------
void *__usercall operator+@<X0>(__int64 a1@<X0>, char a2@<W1>, _QWORD *a3@<X8>)
{
  __int64 *v4; // x21
  int v5; // w2
  int v6; // w4
  void *v7; // x1
  const void *v9; // x3
  void *result; // x0

  *a3 = 0;
  a3[1] = 0;
  if ( (a2 & 1) != 0 )
    v4 = &BOOL_TRUE_STRING;
  else
    v4 = &BOOL_FALSE_STRING;
  v5 = *(a1 + 4);
  v6 = *(v4 + 1);
  if ( v5 >= 8 )
    v7 = *(a1 + 8);
  else
    v7 = (a1 + 8);
  if ( v6 >= 8 )
    v9 = v4[1];
  else
    v9 = v4 + 1;
  result = String::combine(a3, v7, v5, v9, v6, 0);
  *a3 = *v4 + *a1;
  return result;
}
// 11F0450: using guessed type __int64 BOOL_TRUE_STRING;
// 11FF9E8: using guessed type __int64 BOOL_FALSE_STRING;

//----- (00000000008630C4) ----------------------------------------------------
void *__usercall operator+@<X0>(char *a1@<X0>, __int64 a2@<X1>, _QWORD *a3@<X8>)
{
  int v6; // w0
  const void *v7; // x8
  _DWORD *v8; // x19
  const void *v9; // t1
  int v10; // w4
  const void *v11; // x3

  *a3 = 0;
  a3[1] = 0;
  v6 = __strlen(a1);
  v9 = *(a2 + 8);
  v8 = (a2 + 8);
  v7 = v9;
  v10 = *(v8 - 1);
  if ( v10 >= 8 )
    v11 = v7;
  else
    v11 = v8;
  return String::combine(a3, a1, v6, v11, v10, 1);
}

//----- (000000000089093C) ----------------------------------------------------
void *__usercall operator+@<X0>(__int64 a1@<X0>, char a2@<W1>, _QWORD *a3@<X8>)
{
  _DWORD *v4; // x0
  void *v5; // x8
  void *v6; // t1
  int v7; // w20
  void *v8; // x21
  int v9; // w0
  char v11[4]; // [xsp+Ch] [xbp-14h] BYREF

  v11[0] = a2;
  v11[1] = 0;
  *a3 = 0;
  a3[1] = 0;
  v6 = *(a1 + 8);
  v4 = (a1 + 8);
  v5 = v6;
  v7 = *(v4 - 1);
  if ( v7 >= 8 )
    v8 = v5;
  else
    v8 = v4;
  v9 = ____strlen_chk(v11, 2u);
  return String::combine(a3, v8, v7, v11, v9, 1);
}
