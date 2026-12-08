//
// Group: scPath
// Total functions: 30
//

//----- (000000000018F098) ----------------------------------------------------
unsigned __int8 *__fastcall scPath::operator/=(unsigned __int8 *a1, unsigned __int8 *a2)
{
  char *v3; // x1
  size_t v4; // x2
  size_t v6[2]; // [xsp+8h] [xbp-28h] BYREF
  void *v7; // [xsp+18h] [xbp-18h]

  std::operator+<char>(47, a2, v6);
  if ( (v6[0] & 1) != 0 )
    v3 = v7;
  else
    v3 = v6 + 1;
  if ( (v6[0] & 1) != 0 )
    v4 = v6[1];
  else
    v4 = LOBYTE(v6[0]) >> 1;
  std::string::append(a1, v3, v4);
  if ( (v6[0] & 1) != 0 )
    ___ZdlPv(v7);
  scPath::normalize(a1);
  return a1;
}

//----- (00000000001B5FD8) ----------------------------------------------------
size_t *__usercall scPath::get_root@<X0>(size_t *result@<X0>, size_t *a2@<X8>)
{
  unsigned __int64 v2; // x21
  const void *v3; // x22
  size_t v4; // x23
  __int64 v6; // x9
  size_t *v7; // x26
  unsigned __int8 *v8; // x19
  char *v9; // x25
  size_t *v10; // x27
  size_t v11; // x2
  const void *v12; // x21
  _BYTE *v13; // x0
  size_t v14; // x3

  v2 = *result;
  v4 = result[1];
  v3 = result[2];
  if ( (v2 & 1) != 0 )
    v6 = result[1];
  else
    v6 = v2 >> 1;
  if ( (v2 & 1) != 0 )
    v7 = result[2];
  else
    v7 = (result + 1);
  if ( v6 >= 2 )
  {
    v8 = result;
    v9 = result + 1;
    v10 = (v7 + v6);
    result = v7;
    do
    {
      if ( v6 == 1 )
        break;
      result = __memchr(result, 58, v6 - 1);
      if ( !result )
        break;
      if ( *result == *":/" )
      {
        if ( result == v10 || (result - v7 + 1) <= 1 )
          break;
        if ( (v2 & 1) != 0 )
          v11 = v4;
        else
          v11 = v2 >> 1;
        if ( (v2 & 1) != 0 )
          v12 = v3;
        else
          v12 = v9;
        if ( v11 )
        {
          v13 = __memchr(v12, 47, v11);
          if ( v13 )
            v14 = v13 - v12;
          else
            v14 = -1;
        }
        else
        {
          v14 = -1;
        }
        return std::string::basic_string(a2, v8, 0, v14);
      }
      result = (result + 1);
      v6 = v10 - result;
    }
    while ( v10 - result >= 2 );
  }
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  return result;
}

//----- (0000000000242EC8) ----------------------------------------------------
void __usercall scPath::filename(unsigned __int8 *a1@<X0>, __int64 a2@<X8>)
{
  unsigned __int64 v2; // x25
  size_t v3; // x20
  const void *v4; // x22
  size_t v7; // x23
  char *v8; // x24
  _BYTE *v9; // x0
  int v10; // w8
  unsigned __int64 v11; // x2
  __int128 v12; // q0
  void *v13; // x19
  void *v14; // x0
  char v15; // w8
  __int128 v16; // q0
  size_t v17; // x20
  void *v18; // x21
  void *v19; // x22
  size_t v20; // x23
  size_t v21[2]; // [xsp+8h] [xbp-58h] BYREF
  void *v22; // [xsp+18h] [xbp-48h]

  v2 = *a1;
  v3 = *(a1 + 1);
  v4 = *(a1 + 2);
  if ( (v2 & 1) != 0 )
    v7 = *(a1 + 1);
  else
    v7 = v2 >> 1;
  if ( (v2 & 1) != 0 )
    v8 = *(a1 + 2);
  else
    v8 = (a1 + 1);
  if ( !v7 || (v9 = __memchr(v8, 47, v7)) == 0 || v9 - v8 == -1 )
  {
    *a2 = 0;
    *(a2 + 8) = 0;
    *(a2 + 16) = 0;
    if ( (v2 & 1) == 0 )
    {
      v12 = *a1;
      *(a2 + 16) = *(a1 + 2);
      *a2 = v12;
      return;
    }
    if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_35;
    if ( v3 >= 0x17 )
    {
      v14 = ___Znwm((v3 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      *(a2 + 8) = v3;
      *(a2 + 16) = v14;
      *a2 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      v13 = v14;
    }
    else
    {
      *a2 = 2 * v3;
      v13 = (a2 + 1);
      if ( !v3 )
        goto LABEL_21;
    }
    __memcpy(v13, v4, v3);
LABEL_21:
    *(v13 + v3) = 0;
    return;
  }
  while ( v7 )
  {
    v10 = v8[--v7];
    if ( v10 == 47 )
    {
      v11 = v7 + 1;
      goto LABEL_23;
    }
  }
  v11 = 0;
LABEL_23:
  std::string::basic_string(v21, a1, v11, 0xFFFFFFFFFFFFFFFFLL);
  v15 = v21[0];
  *a2 = 0;
  *(a2 + 8) = 0;
  *(a2 + 16) = 0;
  if ( (v15 & 1) == 0 )
  {
    v16 = *v21;
    *(a2 + 16) = v22;
    *a2 = v16;
    goto LABEL_32;
  }
  v17 = v21[1];
  if ( v21[1] >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_35:
    __abort();
  v18 = v22;
  if ( v21[1] >= 0x17 )
  {
    v20 = (v21[1] + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v19 = ___Znwm(v20);
    *(a2 + 8) = v17;
    *(a2 + 16) = v19;
    *a2 = v20 | 1;
  }
  else
  {
    *a2 = 2 * LOBYTE(v21[1]);
    v19 = (a2 + 1);
    if ( !v17 )
      goto LABEL_31;
  }
  __memcpy(v19, v18, v17);
LABEL_31:
  *(v19 + v17) = 0;
LABEL_32:
  scPath::normalize(a2);
  if ( (v21[0] & 1) != 0 )
    ___ZdlPv(v22);
}

//----- (000000000025AE54) ----------------------------------------------------
unsigned __int8 *__fastcall scPath::operator/=(unsigned __int8 *a1, unsigned __int8 *a2)
{
  char *v3; // x1
  size_t v4; // x2
  size_t v6[2]; // [xsp+8h] [xbp-28h] BYREF
  void *v7; // [xsp+18h] [xbp-18h]

  std::operator+<char>(47, a2, v6);
  if ( (v6[0] & 1) != 0 )
    v3 = v7;
  else
    v3 = v6 + 1;
  if ( (v6[0] & 1) != 0 )
    v4 = v6[1];
  else
    v4 = LOBYTE(v6[0]) >> 1;
  std::string::append(a1, v3, v4);
  if ( (v6[0] & 1) != 0 )
    ___ZdlPv(v7);
  scPath::normalize(a1);
  return a1;
}

//----- (000000000026FE34) ----------------------------------------------------
bool __fastcall scPath::exists(const char *a1)
{
  size_t v2; // x0
  size_t v3; // x20
  char *v4; // x21
  unsigned __int64 v5; // x22
  __int64 v6; // x0
  char *v7; // x1
  bool v8; // w19
  __int64 v10; // [xsp+0h] [xbp-60h] BYREF
  size_t v11; // [xsp+8h] [xbp-58h]
  void *v12; // [xsp+10h] [xbp-50h]
  unsigned __int64 v13[2]; // [xsp+18h] [xbp-48h] BYREF
  void *v14; // [xsp+28h] [xbp-38h]
  _BYTE v15[16]; // [xsp+30h] [xbp-30h] BYREF

  v11 = 0;
  v12 = 0;
  v10 = 0;
  v2 = __strlen(a1);
  if ( v2 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v3 = v2;
  if ( v2 >= 0x17 )
  {
    v5 = (v2 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v4 = ___Znwm(v5);
    v10 = v5 | 1;
    v11 = v3;
    v12 = v4;
    goto LABEL_6;
  }
  v4 = &v10 + 1;
  LOBYTE(v10) = 2 * v2;
  if ( v2 )
LABEL_6:
    __memcpy(v4, a1, v3);
  v4[v3] = 0;
  scFilesystem::getInstance();
  scFilesystem::resolvePath(v6, &v10, v13);
  if ( (v13[0] & 1) != 0 )
    v7 = v14;
  else
    v7 = v13 + 1;
  String::String(v15, v7);
  v8 = Path::exists(v15);
  String::~String(v15);
  if ( (v13[0] & 1) != 0 )
    ___ZdlPv(v14);
  if ( (v10 & 1) != 0 )
    ___ZdlPv(v12);
  return v8;
}
// 26FEC8: variable 'v6' is possibly undefined

//----- (00000000002C4E58) ----------------------------------------------------
void __fastcall scPath::mkdir(__int128 *a1)
{
  __int64 v1; // x0
  char *v2; // x1
  _BYTE v3[16]; // [xsp+0h] [xbp-50h] BYREF
  void *v4; // [xsp+10h] [xbp-40h]
  unsigned __int64 v5[2]; // [xsp+18h] [xbp-38h] BYREF
  void *v6; // [xsp+28h] [xbp-28h]
  _DWORD v7[4]; // [xsp+30h] [xbp-20h] BYREF

  scPath::scPath(v3, a1);
  scFilesystem::getInstance();
  scFilesystem::resolvePath(v1, v3, v5);
  if ( (v5[0] & 1) != 0 )
    v2 = v6;
  else
    v2 = v5 + 1;
  String::String(v7, v2);
  Path::mkdir(v7);
  String::~String(v7);
  if ( (v5[0] & 1) != 0 )
    ___ZdlPv(v6);
  if ( (v3[0] & 1) != 0 )
    ___ZdlPv(v4);
}
// 2C4E84: variable 'v1' is possibly undefined

//----- (00000000003B4D2C) ----------------------------------------------------
void __usercall scPath::join(__int128 *a1@<X0>, unsigned __int8 *a2@<X1>, unsigned __int8 *a3@<X8>)
{
  __int128 v5; // q0
  size_t v6; // x21
  const void *v7; // x22
  void *v8; // x23
  char *v9; // x1
  size_t v10; // x2
  size_t v11[2]; // [xsp+8h] [xbp-48h] BYREF
  void *v12; // [xsp+18h] [xbp-38h]

  *a3 = 0;
  *(a3 + 1) = 0;
  *(a3 + 2) = 0;
  if ( (*a1 & 1) == 0 )
  {
    v5 = *a1;
    *(a3 + 2) = *(a1 + 2);
    *a3 = v5;
    goto LABEL_10;
  }
  v6 = *(a1 + 1);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v7 = *(a1 + 2);
  if ( v6 >= 0x17 )
  {
    v8 = ___Znwm((v6 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    *(a3 + 1) = v6;
    *(a3 + 2) = v8;
    *a3 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
  }
  else
  {
    *a3 = 2 * v6;
    v8 = a3 + 1;
    if ( !v6 )
      goto LABEL_9;
  }
  __memcpy(v8, v7, v6);
LABEL_9:
  *(v8 + v6) = 0;
LABEL_10:
  std::operator+<char>(47, a2, v11);
  if ( (v11[0] & 1) != 0 )
    v9 = v12;
  else
    v9 = v11 + 1;
  if ( (v11[0] & 1) != 0 )
    v10 = v11[1];
  else
    v10 = LOBYTE(v11[0]) >> 1;
  std::string::append(a3, v9, v10);
  if ( (v11[0] & 1) != 0 )
    ___ZdlPv(v12);
  scPath::normalize(a3);
}

//----- (00000000003B4E80) ----------------------------------------------------
void __usercall scPath::extension(unsigned __int8 *a1@<X0>, __int64 a2@<X8>)
{
  size_t v3; // x20
  void *v4; // x21
  char *v5; // x22
  size_t v6; // x23
  void *v7; // x0
  unsigned __int64 v8; // x2
  char *v9; // x8
  int v10; // w9
  char v11; // w8
  __int128 v12; // q0
  size_t v13; // x20
  void *v14; // x21
  void *v15; // x22
  size_t v16; // x23
  size_t v17[2]; // [xsp+0h] [xbp-80h] BYREF
  void *v18; // [xsp+10h] [xbp-70h]
  size_t v19[2]; // [xsp+18h] [xbp-68h] BYREF
  void *v20; // [xsp+28h] [xbp-58h]
  __int128 v21; // [xsp+30h] [xbp-50h] BYREF
  void *v22; // [xsp+40h] [xbp-40h]

  scPath::filename(a1, v19);
  v22 = 0;
  v21 = 0u;
  if ( (v19[0] & 1) != 0 )
  {
    v3 = v19[1];
    if ( v19[1] >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_36;
    v4 = v20;
    if ( v19[1] >= 0x17 )
    {
      v6 = (v19[1] + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v5 = ___Znwm(v6);
      *&v21 = v6 | 1;
      *(&v21 + 1) = v3;
      v22 = v5;
    }
    else
    {
      v5 = &v21 + 1;
      LOBYTE(v21) = 2 * LOBYTE(v19[1]);
      if ( !v19[1] )
        goto LABEL_9;
    }
    __memcpy(v5, v4, v3);
LABEL_9:
    v7 = v20;
    v5[v3] = 0;
    ___ZdlPv(v7);
    goto LABEL_10;
  }
  v21 = *v19;
  v22 = v20;
LABEL_10:
  if ( (v21 & 1) != 0 )
    v8 = *(&v21 + 1);
  else
    v8 = v21 >> 1;
  if ( (v21 & 1) != 0 )
    v9 = v22;
  else
    v9 = &v21 + 1;
  if ( !v8 )
    goto LABEL_22;
  do
  {
    if ( !v8 )
      goto LABEL_22;
    v10 = v9[--v8];
  }
  while ( v10 != 46 );
  if ( v8 == -1 )
  {
LABEL_22:
    scPath::scPath(a2, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13584);
    goto LABEL_23;
  }
  std::string::basic_string(v17, &v21, v8, 0xFFFFFFFFFFFFFFFFLL);
  v11 = v17[0];
  *a2 = 0;
  *(a2 + 8) = 0;
  *(a2 + 16) = 0;
  if ( (v11 & 1) == 0 )
  {
    v12 = *v17;
    *(a2 + 16) = v18;
    *a2 = v12;
    goto LABEL_33;
  }
  v13 = v17[1];
  if ( v17[1] >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_36:
    __abort();
  v14 = v18;
  if ( v17[1] >= 0x17 )
  {
    v16 = (v17[1] + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v15 = ___Znwm(v16);
    *(a2 + 8) = v13;
    *(a2 + 16) = v15;
    *a2 = v16 | 1;
  }
  else
  {
    *a2 = 2 * LOBYTE(v17[1]);
    v15 = (a2 + 1);
    if ( !v13 )
      goto LABEL_32;
  }
  __memcpy(v15, v14, v13);
LABEL_32:
  *(v15 + v13) = 0;
LABEL_33:
  scPath::normalize(a2);
  if ( (v17[0] & 1) == 0 )
  {
LABEL_23:
    if ( (v21 & 1) == 0 )
      return;
    goto LABEL_24;
  }
  ___ZdlPv(v18);
  if ( (v21 & 1) != 0 )
LABEL_24:
    ___ZdlPv(v22);
}

//----- (0000000000410E3C) ----------------------------------------------------
void __usercall scPath::basename(unsigned __int8 *a1@<X0>, __int64 a2@<X8>)
{
  unsigned __int64 v3; // x8
  bool v4; // zf
  unsigned __int64 v5; // x8
  unsigned __int8 *v6; // x9
  unsigned __int64 v7; // x10
  int v8; // w11
  int v9; // w10
  char v10; // w8
  __int128 v11; // q0
  size_t v12; // x20
  void *v13; // x21
  void *v14; // x22
  size_t v15; // x23
  size_t v16[2]; // [xsp+8h] [xbp-48h] BYREF
  void *v17; // [xsp+18h] [xbp-38h]

  v3 = *a1;
  v4 = (v3 & 1) == 0;
  if ( (v3 & 1) != 0 )
    v5 = *(a1 + 1);
  else
    v5 = v3 >> 1;
  if ( v4 )
    v6 = a1 + 1;
  else
    v6 = *(a1 + 2);
  if ( !v5 )
  {
LABEL_17:
    scPath::scPath(a2, a1);
    return;
  }
  v7 = v5;
  do
  {
    if ( !v7 )
      goto LABEL_12;
    v8 = v6[--v7];
  }
  while ( v8 != 47 );
  if ( v7 == -1 )
  {
LABEL_12:
    while ( v5 )
    {
      v9 = v6[--v5];
      if ( v9 == 92 )
      {
        v7 = v5;
        if ( v5 == -1 )
          goto LABEL_17;
        goto LABEL_15;
      }
    }
    goto LABEL_17;
  }
LABEL_15:
  std::string::basic_string(v16, a1, v7 + 1, 0xFFFFFFFFFFFFFFFFLL);
  v10 = v16[0];
  *a2 = 0;
  *(a2 + 8) = 0;
  *(a2 + 16) = 0;
  if ( (v10 & 1) == 0 )
  {
    v11 = *v16;
    *(a2 + 16) = v17;
    *a2 = v11;
    goto LABEL_25;
  }
  v12 = v16[1];
  if ( v16[1] >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v13 = v17;
  if ( v16[1] >= 0x17 )
  {
    v15 = (v16[1] + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v14 = ___Znwm(v15);
    *(a2 + 8) = v12;
    *(a2 + 16) = v14;
    *a2 = v15 | 1;
  }
  else
  {
    *a2 = 2 * LOBYTE(v16[1]);
    v14 = (a2 + 1);
    if ( !v12 )
      goto LABEL_24;
  }
  __memcpy(v14, v13, v12);
LABEL_24:
  *(v14 + v12) = 0;
LABEL_25:
  scPath::normalize(a2);
  if ( (v16[0] & 1) != 0 )
    ___ZdlPv(v17);
}
// 410E9C: conditional instruction was optimized away because x8.8!=0

//----- (00000000004729A8) ----------------------------------------------------
void __usercall scPath::without_root(unsigned __int8 *a1@<X0>, __int64 a2@<X8>)
{
  unsigned __int64 v2; // x23
  size_t v3; // x20
  const void *v4; // x22
  __int64 v7; // x9
  unsigned __int8 *v8; // x26
  unsigned __int16 *v9; // x27
  unsigned __int8 *v10; // x0
  unsigned __int16 *v11; // x0
  size_t v12; // x2
  const void *v13; // x20
  _BYTE *v14; // x0
  char v15; // w8
  __int128 v16; // q0
  __int128 v17; // q0
  void *v18; // x19
  void *v19; // x0
  size_t v20; // x20
  void *v21; // x21
  void *v22; // x22
  size_t v23; // x23
  size_t v24[2]; // [xsp+8h] [xbp-68h] BYREF
  void *v25; // [xsp+18h] [xbp-58h]

  v2 = *a1;
  v3 = *(a1 + 1);
  v4 = *(a1 + 2);
  if ( (v2 & 1) != 0 )
    v7 = *(a1 + 1);
  else
    v7 = v2 >> 1;
  if ( (v2 & 1) != 0 )
    v8 = *(a1 + 2);
  else
    v8 = a1 + 1;
  if ( v7 < 2 )
    goto LABEL_28;
  v9 = &v8[v7];
  v10 = v8;
  while ( 1 )
  {
    if ( v7 == 1 )
      goto LABEL_28;
    v11 = __memchr(v10, 58, v7 - 1);
    if ( !v11 )
      goto LABEL_28;
    if ( *v11 == *":/" )
      break;
    v10 = v11 + 1;
    v7 = v9 - v10;
    if ( v9 - v10 < 2 )
      goto LABEL_28;
  }
  if ( v11 == v9 || (v11 - v8 + 1) <= 1 )
  {
LABEL_28:
    *a2 = 0;
    *(a2 + 8) = 0;
    *(a2 + 16) = 0;
    if ( (v2 & 1) == 0 )
    {
      v17 = *a1;
      *(a2 + 16) = *(a1 + 2);
      *a2 = v17;
      return;
    }
    if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_47;
    if ( v3 >= 0x17 )
    {
      v19 = ___Znwm((v3 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      *(a2 + 8) = v3;
      *(a2 + 16) = v19;
      *a2 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      v18 = v19;
    }
    else
    {
      *a2 = 2 * v3;
      v18 = (a2 + 1);
      if ( !v3 )
        goto LABEL_36;
    }
    __memcpy(v18, v4, v3);
LABEL_36:
    *(v18 + v3) = 0;
    return;
  }
  if ( (v2 & 1) != 0 )
    v12 = v3;
  else
    v12 = v2 >> 1;
  if ( (v2 & 1) != 0 )
    v13 = v4;
  else
    v13 = a1 + 1;
  if ( v12 )
  {
    v14 = __memchr(v13, 47, v12);
    if ( v14 )
      v12 = v14 - v13 + 1;
    else
      v12 = 0;
  }
  std::string::basic_string(v24, a1, v12, 0xFFFFFFFFFFFFFFFFLL);
  v15 = v24[0];
  *a2 = 0;
  *(a2 + 8) = 0;
  *(a2 + 16) = 0;
  if ( (v15 & 1) == 0 )
  {
    v16 = *v24;
    *(a2 + 16) = v25;
    *a2 = v16;
    goto LABEL_45;
  }
  v20 = v24[1];
  if ( v24[1] >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_47:
    __abort();
  v21 = v25;
  if ( v24[1] >= 0x17 )
  {
    v23 = (v24[1] + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v22 = ___Znwm(v23);
    *(a2 + 8) = v20;
    *(a2 + 16) = v22;
    *a2 = v23 | 1;
  }
  else
  {
    *a2 = 2 * LOBYTE(v24[1]);
    v22 = (a2 + 1);
    if ( !v20 )
      goto LABEL_44;
  }
  __memcpy(v22, v21, v20);
LABEL_44:
  *(v22 + v20) = 0;
LABEL_45:
  scPath::normalize(a2);
  if ( (v24[0] & 1) != 0 )
    ___ZdlPv(v25);
}

//----- (00000000005544DC) ----------------------------------------------------
__int64 __fastcall scPath::is_absolute(unsigned __int8 *a1)
{
  unsigned __int64 v1; // x8
  bool v2; // zf
  signed __int64 v3; // x8
  signed __int64 v4; // x20
  char *v5; // x19
  unsigned __int16 *v6; // x21
  signed __int64 v7; // x8
  const void *v8; // x0
  char *v9; // x0
  char *v11; // x0

  v1 = *a1;
  v2 = (v1 & 1) == 0;
  v3 = v1 >> 1;
  if ( v2 )
    v4 = v3;
  else
    v4 = *(a1 + 1);
  if ( v2 )
    v5 = (a1 + 1);
  else
    v5 = *(a1 + 2);
  if ( v4 >= 2 )
  {
    v6 = &v5[v4];
    v7 = v4;
    v8 = v5;
    do
    {
      if ( v7 == 1 )
        break;
      v9 = __memchr(v8, 58, v7 - 1);
      if ( !v9 )
        break;
      if ( *v9 == *":/" )
      {
        if ( v9 != v6 && (v9 - v5 + 1) > 1 )
          return 1;
        break;
      }
      v8 = v9 + 1;
      v7 = v6 - v8;
    }
    while ( v6 - v8 >= 2 );
  }
  if ( !v4 )
    return 0;
  v11 = __memchr(v5, 47, v4);
  return (v11 == v5) & (v11 != 0);
}

//----- (0000000000571830) ----------------------------------------------------
bool __fastcall scPath::exists(__int64 a1)
{
  __int64 v2; // x0
  char *v3; // x1
  bool v4; // w19
  unsigned __int64 v6[2]; // [xsp+8h] [xbp-38h] BYREF
  void *v7; // [xsp+18h] [xbp-28h]
  _BYTE v8[16]; // [xsp+20h] [xbp-20h] BYREF

  scFilesystem::getInstance();
  scFilesystem::resolvePath(v2, a1, v6);
  if ( (v6[0] & 1) != 0 )
    v3 = v7;
  else
    v3 = v6 + 1;
  String::String(v8, v3);
  v4 = Path::exists(v8);
  String::~String(v8);
  if ( (v6[0] & 1) != 0 )
    ___ZdlPv(v7);
  return v4;
}
// 571854: variable 'v2' is possibly undefined

//----- (000000000058FA70) ----------------------------------------------------
void __usercall scPath::remove_extension(unsigned __int8 *a1@<X0>, __int64 a2@<X8>)
{
  unsigned __int64 v2; // x9
  unsigned __int64 v5; // x21
  unsigned __int64 v6; // x8
  char v7; // w8
  __int128 v8; // q0
  size_t v9; // x20
  void *v10; // x21
  void *v11; // x22
  size_t v12; // x23
  _BYTE v13[8]; // [xsp+0h] [xbp-60h] BYREF
  unsigned __int64 v14; // [xsp+8h] [xbp-58h]
  void *v15; // [xsp+10h] [xbp-50h]
  size_t v16[2]; // [xsp+18h] [xbp-48h] BYREF
  void *v17; // [xsp+28h] [xbp-38h]

  v2 = *a1;
  if ( (v2 & 1) != 0 )
    v5 = *(a1 + 1);
  else
    v5 = v2 >> 1;
  scPath::extension(a1, v13);
  if ( (v13[0] & 1) != 0 )
    v6 = v14;
  else
    v6 = v13[0] >> 1;
  std::string::basic_string(v16, a1, 0, v5 - v6);
  v7 = v16[0];
  *a2 = 0;
  *(a2 + 8) = 0;
  *(a2 + 16) = 0;
  if ( (v7 & 1) == 0 )
  {
    v8 = *v16;
    *(a2 + 16) = v17;
    *a2 = v8;
    goto LABEL_16;
  }
  v9 = v16[1];
  if ( v16[1] >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v10 = v17;
  if ( v16[1] >= 0x17 )
  {
    v12 = (v16[1] + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v11 = ___Znwm(v12);
    *(a2 + 8) = v9;
    *(a2 + 16) = v11;
    *a2 = v12 | 1;
  }
  else
  {
    *a2 = 2 * LOBYTE(v16[1]);
    v11 = (a2 + 1);
    if ( !v9 )
      goto LABEL_15;
  }
  __memcpy(v11, v10, v9);
LABEL_15:
  *(v11 + v9) = 0;
LABEL_16:
  scPath::normalize(a2);
  if ( (v16[0] & 1) != 0 )
    ___ZdlPv(v17);
  if ( (v13[0] & 1) != 0 )
    ___ZdlPv(v15);
}

//----- (00000000005D84A0) ----------------------------------------------------
void __usercall scPath::directory(unsigned __int8 *a1@<X0>, __int64 a2@<X8>)
{
  unsigned __int64 v3; // x8
  size_t v4; // x21
  char *v5; // x22
  _BYTE *v7; // x0
  int v8; // w8
  size_t v9; // x3
  char v10; // w8
  __int128 v11; // q0
  size_t v12; // x20
  void *v13; // x21
  void *v14; // x22
  size_t v15; // x23
  size_t v16[2]; // [xsp+8h] [xbp-48h] BYREF
  void *v17; // [xsp+18h] [xbp-38h]

  v3 = *a1;
  if ( (v3 & 1) != 0 )
    v4 = *(a1 + 1);
  else
    v4 = v3 >> 1;
  if ( (v3 & 1) != 0 )
    v5 = *(a1 + 2);
  else
    v5 = (a1 + 1);
  if ( !v4 || (v7 = __memchr(v5, 47, v4)) == 0 || v7 - v5 == -1 )
  {
    scPath::scPath(a2, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13584);
    return;
  }
  while ( v4 )
  {
    v8 = v5[--v4];
    if ( v8 == 47 )
    {
      v9 = v4 + 1;
      goto LABEL_15;
    }
  }
  v9 = 0;
LABEL_15:
  std::string::basic_string(v16, a1, 0, v9);
  v10 = v16[0];
  *a2 = 0;
  *(a2 + 8) = 0;
  *(a2 + 16) = 0;
  if ( (v10 & 1) == 0 )
  {
    v11 = *v16;
    *(a2 + 16) = v17;
    *a2 = v11;
    goto LABEL_24;
  }
  v12 = v16[1];
  if ( v16[1] >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v13 = v17;
  if ( v16[1] >= 0x17 )
  {
    v15 = (v16[1] + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v14 = ___Znwm(v15);
    *(a2 + 8) = v12;
    *(a2 + 16) = v14;
    *a2 = v15 | 1;
  }
  else
  {
    *a2 = 2 * LOBYTE(v16[1]);
    v14 = (a2 + 1);
    if ( !v12 )
      goto LABEL_23;
  }
  __memcpy(v14, v13, v12);
LABEL_23:
  *(v14 + v12) = 0;
LABEL_24:
  scPath::normalize(a2);
  if ( (v16[0] & 1) != 0 )
    ___ZdlPv(v17);
}

//----- (0000000000623794) ----------------------------------------------------
void __fastcall scPath::mkdir(__int64 a1)
{
  __int64 v2; // x0
  char *v3; // x1
  unsigned __int64 v4[2]; // [xsp+8h] [xbp-38h] BYREF
  void *v5; // [xsp+18h] [xbp-28h]
  _DWORD v6[4]; // [xsp+20h] [xbp-20h] BYREF

  scFilesystem::getInstance();
  scFilesystem::resolvePath(v2, a1, v4);
  if ( (v4[0] & 1) != 0 )
    v3 = v5;
  else
    v3 = v4 + 1;
  String::String(v6, v3);
  Path::mkdir(v6);
  String::~String(v6);
  if ( (v4[0] & 1) != 0 )
    ___ZdlPv(v5);
}
// 6237B8: variable 'v2' is possibly undefined

//----- (00000000006321E0) ----------------------------------------------------
bool __fastcall scPath::is_relative_to(__int128 *a1, __int128 *a2)
{
  char v3; // w24
  void *v4; // x19
  char *v5; // x26
  int v6; // w25
  signed __int64 v7; // x20
  unsigned __int8 *v8; // x21
  signed __int64 v9; // x8
  char *v10; // x27
  int v11; // w22
  const void *v12; // x0
  signed __int64 v13; // x8
  char *v14; // x0
  char *v15; // x23
  _BOOL4 v16; // w20
  size_t v18[2]; // [xsp+0h] [xbp-80h] BYREF
  char *v19; // [xsp+10h] [xbp-70h]
  size_t v20[2]; // [xsp+18h] [xbp-68h] BYREF
  void *v21; // [xsp+28h] [xbp-58h]

  scPath::make_absolute(a2, v20);
  scPath::make_absolute(a1, v18);
  v3 = v18[0];
  v4 = v19;
  if ( (v18[0] & 1) != 0 )
    v5 = v19;
  else
    v5 = v18 + 1;
  v6 = v20[0] & 1;
  if ( (v20[0] & 1) != 0 )
    v7 = v20[1];
  else
    v7 = LOBYTE(v20[0]) >> 1;
  if ( (v20[0] & 1) != 0 )
    v8 = v21;
  else
    v8 = v20 + 1;
  if ( v7 )
  {
    v9 = v18[1];
    if ( (v18[0] & 1) == 0 )
      v9 = LOBYTE(v18[0]) >> 1;
    v10 = &v5[v9];
    if ( v9 >= v7 )
    {
      v11 = *v8;
      v12 = v5;
      do
      {
        v13 = v9 - v7;
        if ( v13 == -1 )
          break;
        v14 = __memchr(v12, v11, v13 + 1);
        if ( !v14 )
          break;
        v15 = v14;
        if ( !__memcmp(v14, v8, v7) )
          goto LABEL_20;
        v12 = v15 + 1;
        v9 = v10 - (v15 + 1);
      }
      while ( v9 >= v7 );
    }
    v15 = v10;
LABEL_20:
    v16 = v15 == v5 && v15 != v10;
    if ( (v3 & 1) != 0 )
      goto LABEL_21;
  }
  else
  {
    v16 = 1;
    if ( (v18[0] & 1) != 0 )
    {
LABEL_21:
      ___ZdlPv(v4);
      v6 = v20[0] & 1;
    }
  }
  if ( v6 )
    ___ZdlPv(v21);
  return v16;
}

//----- (000000000063E060) ----------------------------------------------------
_QWORD *__usercall scPath::windows_string@<X0>(_QWORD *result@<X0>, size_t *a2@<X8>)
{
  __int128 v3; // q0
  size_t v4; // x20
  const void *v5; // x21
  void *v6; // x22
  unsigned __int64 v7; // x8
  unsigned __int64 v8; // x9
  char *v9; // x10
  char *v10; // x8
  _BYTE *v11; // x12
  unsigned __int64 v12; // x14
  unsigned __int64 v13; // d1
  char *v14; // x9

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  if ( (*result & 1) != 0 )
  {
    v4 = result[1];
    if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    v5 = result[2];
    if ( v4 >= 0x17 )
    {
      v6 = ___Znwm((v4 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      a2[1] = v4;
      a2[2] = v6;
      *a2 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    }
    else
    {
      *a2 = 2 * v4;
      v6 = a2 + 1;
      if ( !v4 )
        goto LABEL_9;
    }
    result = __memcpy(v6, v5, v4);
LABEL_9:
    *(v6 + v4) = 0;
    goto LABEL_10;
  }
  v3 = *result;
  a2[2] = result[2];
  *a2 = v3;
LABEL_10:
  v7 = *a2;
  v8 = a2[1];
  v9 = a2[2];
  if ( (v7 & 1) == 0 )
  {
    v8 = v7 >> 1;
    v9 = a2 + 1;
  }
  if ( !v8 )
    return result;
  v10 = v9;
  if ( v8 < 8 )
  {
LABEL_34:
    v14 = &v9[v8];
    do
    {
      if ( *v10 == 47 )
        *v10 = 92;
      ++v10;
    }
    while ( v14 != v10 );
    return result;
  }
  v11 = v9 + 3;
  v10 = &v9[v8 & 0xFFFFFFFFFFFFFFF8LL];
  v12 = v8 & 0xFFFFFFFFFFFFFFF8LL;
  do
  {
    v13 = vceq_s8(*(v11 - 3), 0x2F2F2F2F2F2F2F2FLL).n64_u64[0];
    if ( (v13 & 1) != 0 )
    {
      *(v11 - 3) = 92;
      if ( (v13 & 0x100) == 0 )
      {
LABEL_18:
        if ( (v13 & 0x10000) == 0 )
          goto LABEL_19;
        goto LABEL_27;
      }
    }
    else if ( (v13 & 0x100) == 0 )
    {
      goto LABEL_18;
    }
    *(v11 - 2) = 92;
    if ( (v13 & 0x10000) == 0 )
    {
LABEL_19:
      if ( (v13 & 0x1000000) == 0 )
        goto LABEL_20;
      goto LABEL_28;
    }
LABEL_27:
    *(v11 - 1) = 92;
    if ( (v13 & 0x1000000) == 0 )
    {
LABEL_20:
      if ( (v13 & 0x100000000LL) == 0 )
        goto LABEL_21;
      goto LABEL_29;
    }
LABEL_28:
    *v11 = 92;
    if ( (v13 & 0x100000000LL) == 0 )
    {
LABEL_21:
      if ( (v13 & 0x10000000000LL) == 0 )
        goto LABEL_22;
      goto LABEL_30;
    }
LABEL_29:
    v11[1] = 92;
    if ( (v13 & 0x10000000000LL) == 0 )
    {
LABEL_22:
      if ( (v13 & 0x1000000000000LL) != 0 )
        goto LABEL_31;
      goto LABEL_23;
    }
LABEL_30:
    v11[2] = 92;
    if ( (v13 & 0x1000000000000LL) != 0 )
    {
LABEL_31:
      v11[3] = 92;
      if ( (v13 & 0x100000000000000LL) == 0 )
        goto LABEL_15;
      goto LABEL_32;
    }
LABEL_23:
    if ( (v13 & 0x100000000000000LL) == 0 )
      goto LABEL_15;
LABEL_32:
    v11[4] = 92;
LABEL_15:
    v12 -= 8LL;
    v11 += 8;
  }
  while ( v12 );
  if ( v8 != (v8 & 0xFFFFFFFFFFFFFFF8LL) )
    goto LABEL_34;
  return result;
}

//----- (00000000006CD048) ----------------------------------------------------
__int64 __fastcall scPath::has_root(unsigned __int8 *a1)
{
  unsigned __int64 v1; // x8
  bool v2; // zf
  __int64 v3; // x8
  unsigned __int8 *v4; // x19
  unsigned __int16 *v5; // x20
  unsigned __int8 *v6; // x0
  unsigned __int16 *v7; // x0

  v1 = *a1;
  v2 = (v1 & 1) == 0;
  v3 = v1 >> 1;
  if ( v2 )
    v4 = a1 + 1;
  else
    v4 = *(a1 + 2);
  if ( !v2 )
    v3 = *(a1 + 1);
  v5 = &v4[v3];
  if ( v3 >= 2 )
  {
    v6 = v4;
    do
    {
      if ( v3 == 1 )
        break;
      v7 = __memchr(v6, 58, v3 - 1);
      if ( !v7 )
        break;
      if ( *v7 == *":/" )
        return ((v7 - v4 + 1) > 1) & (v7 != v5);
      v6 = v7 + 1;
      v3 = v5 - v6;
    }
    while ( v5 - v6 > 1 );
  }
  v7 = v5;
  return ((v7 - v4 + 1) > 1) & (v7 != v5);
}

//----- (00000000006D869C) ----------------------------------------------------
void __usercall scPath::make_path(unsigned __int8 *a1@<X0>, size_t *a2@<X8>)
{
  unsigned int v2; // w25
  __int128 v5; // q0
  __int64 v6; // x8
  unsigned __int8 *v7; // x10
  __int64 v8; // x9
  size_t v9; // x21
  const void *v10; // x22
  void *v11; // x23
  int v12; // w11
  unsigned __int64 v13; // x8
  size_t v14; // x20
  unsigned __int64 v15; // x1
  char *v16; // x8
  char *v17; // x19

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  v2 = *a1;
  if ( (v2 & 1) == 0 )
  {
    v5 = *a1;
    a2[2] = *(a1 + 2);
    *a2 = v5;
    v6 = v2 >> 1;
    goto LABEL_3;
  }
  v9 = *(a1 + 1);
  if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v10 = *(a1 + 2);
  if ( v9 >= 0x17 )
  {
    v11 = ___Znwm((v9 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    a2[1] = v9;
    a2[2] = v11;
    *a2 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    goto LABEL_10;
  }
  *a2 = 2 * v9;
  v11 = a2 + 1;
  if ( v9 )
LABEL_10:
    __memcpy(v11, v10, v9);
  *(v11 + v9) = 0;
  v6 = v2 >> 1;
  if ( (v2 & 1) == 0 )
  {
LABEL_3:
    v7 = a1 + 1;
    v8 = v6;
    if ( v6 )
      goto LABEL_13;
    goto LABEL_21;
  }
  v8 = *(a1 + 1);
  v7 = *(a1 + 2);
  if ( v8 )
  {
LABEL_13:
    while ( v8 )
    {
      v12 = v7[--v8];
      if ( v12 == 47 )
      {
        if ( (v2 & 1) == 0 )
          goto LABEL_17;
        goto LABEL_16;
      }
    }
  }
LABEL_21:
  v8 = -1;
  if ( (v2 & 1) != 0 )
LABEL_16:
    v6 = *(a1 + 1);
LABEL_17:
  if ( v8 != v6 - 1 )
  {
    v13 = *a2;
    if ( (v13 & 1) != 0 )
    {
      v14 = a2[1];
      v15 = (*a2 & 0xFFFFFFFFFFFFFFFELL) - 1;
      if ( v14 != v15 )
        goto LABEL_25;
    }
    else
    {
      v14 = v13 >> 1;
      v15 = 22;
      if ( v13 >> 1 != 22 )
      {
LABEL_25:
        if ( (v13 & 1) != 0 )
        {
          v16 = a2[2];
          a2[1] = v14 + 1;
          v17 = v16;
        }
        else
        {
          *a2 = 2 * v14 + 2;
          v17 = a2 + 1;
        }
        *&v17[v14] = 47;
        return;
      }
    }
    std::string::__grow_by(a2, v15, 1u, v15, v15, 0, 0);
    LOBYTE(v13) = *a2;
    goto LABEL_25;
  }
}

//----- (00000000006E5634) ----------------------------------------------------
void __usercall scPath::make_relative(__int64 a1@<X0>, __int128 *a2@<X1>, __int64 a3@<X8>)
{
  unsigned __int64 v6; // x8
  char *v7; // x13
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x11
  __int64 v10; // x12
  int v11; // w14
  __int128 v12; // q0
  int v13; // w10
  size_t v14; // x20
  const void *v15; // x21
  _BYTE *v16; // x19
  unsigned __int64 v17; // x2
  char v18; // w8
  __int128 v19; // q0
  size_t v20; // x20
  void *v21; // x21
  void *v22; // x22
  _BYTE *v23; // x0
  size_t v24; // x23
  size_t v25[2]; // [xsp+0h] [xbp-90h] BYREF
  void *v26; // [xsp+10h] [xbp-80h]
  __int128 v27; // [xsp+18h] [xbp-78h] BYREF
  void *v28; // [xsp+28h] [xbp-68h]
  __int128 v29; // [xsp+30h] [xbp-60h] BYREF
  void *v30; // [xsp+40h] [xbp-50h]
  __int128 v31; // [xsp+48h] [xbp-48h] BYREF
  void *v32; // [xsp+58h] [xbp-38h]

  scPath::make_absolute(a1, &v31);
  scPath::make_absolute(a2, &v29);
  if ( !scPath::is_relative_to(&v31, &v29) )
  {
    *a3 = 0;
    *(a3 + 8) = 0;
    *(a3 + 16) = 0;
    if ( (*a1 & 1) == 0 )
    {
      v12 = *a1;
      *(a3 + 16) = *(a1 + 16);
      *a3 = v12;
      if ( (v29 & 1) == 0 )
        goto LABEL_46;
      goto LABEL_14;
    }
    v14 = *(a1 + 8);
    if ( v14 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_51;
    v15 = *(a1 + 16);
    if ( v14 >= 0x17 )
    {
      v23 = ___Znwm((v14 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      *(a3 + 8) = v14;
      *(a3 + 16) = v23;
      *a3 = (v14 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      v16 = v23;
    }
    else
    {
      *a3 = 2 * v14;
      v16 = (a3 + 1);
      if ( !v14 )
      {
LABEL_39:
        v16[v14] = 0;
        if ( (v29 & 1) == 0 )
          goto LABEL_46;
        goto LABEL_14;
      }
    }
    __memcpy(v16, v15, v14);
    goto LABEL_39;
  }
  v6 = *(&v29 + 1);
  v7 = &v29 + 1;
  v8 = v29 >> 1;
  if ( (v29 & 1) != 0 )
    v9 = *(&v29 + 1);
  else
    v9 = v29 >> 1;
  if ( (v29 & 1) != 0 )
    v7 = v30;
  if ( v9 )
  {
    v10 = v9;
    while ( v10 )
    {
      v11 = v7[--v10];
      if ( v11 == 47 )
        goto LABEL_17;
    }
  }
  v10 = -1;
LABEL_17:
  if ( v10 == v9 - 1 )
  {
    v13 = v29 & 1;
  }
  else
  {
    scPath::operator+("/", &v29, &v27);
    if ( (v29 & 1) != 0 )
    {
      *v30 = 0;
      *(&v29 + 1) = 0;
      if ( (v29 & 1) != 0 )
      {
        ___ZdlPv(v30);
        *&v29 = 0;
      }
    }
    else
    {
      LOWORD(v29) = 0;
    }
    v29 = v27;
    v6 = *(&v27 + 1);
    v30 = v28;
    v13 = v27 & 1;
    v8 = v27 >> 1;
  }
  if ( v13 )
    v17 = v6;
  else
    v17 = v8;
  std::string::basic_string(v25, &v31, v17, 0xFFFFFFFFFFFFFFFFLL);
  v18 = v25[0];
  *a3 = 0;
  *(a3 + 8) = 0;
  *(a3 + 16) = 0;
  if ( (v18 & 1) == 0 )
  {
    v19 = *v25;
    *(a3 + 16) = v26;
    *a3 = v19;
    goto LABEL_44;
  }
  v20 = v25[1];
  if ( v25[1] >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_51:
    __abort();
  v21 = v26;
  if ( v25[1] >= 0x17 )
  {
    v24 = (v25[1] + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v22 = ___Znwm(v24);
    *(a3 + 8) = v20;
    *(a3 + 16) = v22;
    *a3 = v24 | 1;
  }
  else
  {
    *a3 = 2 * LOBYTE(v25[1]);
    v22 = (a3 + 1);
    if ( !v20 )
      goto LABEL_43;
  }
  __memcpy(v22, v21, v20);
LABEL_43:
  *(v22 + v20) = 0;
LABEL_44:
  scPath::normalize(a3);
  if ( (v25[0] & 1) != 0 )
  {
    ___ZdlPv(v26);
    if ( (v29 & 1) == 0 )
    {
LABEL_46:
      if ( (v31 & 1) == 0 )
        return;
      goto LABEL_47;
    }
  }
  else if ( (v29 & 1) == 0 )
  {
    goto LABEL_46;
  }
LABEL_14:
  ___ZdlPv(v30);
  if ( (v31 & 1) == 0 )
    return;
LABEL_47:
  ___ZdlPv(v32);
}

//----- (00000000006EDB78) ----------------------------------------------------
__int64 __fastcall scPath::startsWith(unsigned __int8 *a1, unsigned __int8 *a2)
{
  unsigned __int64 v2; // x8
  unsigned __int8 *v3; // x23
  signed __int64 v4; // x8
  unsigned __int64 v5; // x9
  signed __int64 v6; // x19
  unsigned __int8 *v7; // x20
  unsigned __int8 *v8; // x24
  int v9; // w21
  unsigned __int8 *v10; // x0
  __int64 v11; // x8
  unsigned __int8 *v12; // x0
  unsigned __int8 *v13; // x22

  v2 = *a1;
  if ( (v2 & 1) != 0 )
  {
    v4 = *(a1 + 1);
    v3 = *(a1 + 2);
  }
  else
  {
    v3 = a1 + 1;
    v4 = v2 >> 1;
  }
  v5 = *a2;
  if ( (v5 & 1) != 0 )
    v6 = *(a2 + 1);
  else
    v6 = v5 >> 1;
  if ( (v5 & 1) != 0 )
    v7 = *(a2 + 2);
  else
    v7 = a2 + 1;
  if ( !v6 )
    return 1;
  v8 = &v3[v4];
  if ( v4 >= v6 )
  {
    v9 = *v7;
    v10 = v3;
    do
    {
      v11 = v4 - v6;
      if ( v11 == -1 )
        break;
      v12 = __memchr(v10, v9, v11 + 1);
      if ( !v12 )
        break;
      v13 = v12;
      if ( !__memcmp(v12, v7, v6) )
        return (v13 == v3) & (v13 != v8);
      v10 = v13 + 1;
      v4 = v8 - (v13 + 1);
    }
    while ( v4 >= v6 );
  }
  v13 = v8;
  return (v13 == v3) & (v13 != v8);
}

//----- (00000000006F37C4) ----------------------------------------------------
void __usercall scPath::make_absolute(__int128 *a1@<X0>, size_t *a2@<X8>)
{
  __int128 v4; // q0
  char *v5; // x1
  size_t v6; // x21
  const void *v7; // x20
  void *v8; // x19
  void *v9; // x0
  unsigned __int8 v10[16]; // [xsp+8h] [xbp-48h] BYREF
  void *v11; // [xsp+18h] [xbp-38h]
  _BYTE v12[4]; // [xsp+20h] [xbp-30h] BYREF
  int v13; // [xsp+24h] [xbp-2Ch]
  char *v14; // [xsp+28h] [xbp-28h] BYREF

  if ( (scPath::is_absolute(a1) & 1) != 0 )
  {
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
    if ( (*a1 & 1) == 0 )
    {
      v4 = *a1;
      a2[2] = *(a1 + 2);
      *a2 = v4;
      return;
    }
    v6 = *(a1 + 1);
    if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    v7 = *(a1 + 2);
    if ( v6 >= 0x17 )
    {
      v9 = ___Znwm((v6 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      a2[1] = v6;
      a2[2] = v9;
      *a2 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      v8 = v9;
    }
    else
    {
      *a2 = 2 * v6;
      v8 = a2 + 1;
      if ( !v6 )
        goto LABEL_15;
    }
    __memcpy(v8, v7, v6);
LABEL_15:
    *(v8 + v6) = 0;
    return;
  }
  Path::rootPath(v12);
  if ( v13 >= 8 )
    v5 = v14;
  else
    v5 = &v14;
  scPath::scPath(v10, v5);
  String::~String(v12);
  scPath::join(v10, a1, a2);
  if ( (v10[0] & 1) != 0 )
    ___ZdlPv(v11);
}

//----- (0000000000743BF0) ----------------------------------------------------
bool __fastcall scPath::exists(__int64 a1)
{
  if ( (*a1 & 1) != 0 )
    return scPath::exists(*(a1 + 16));
  else
    return scPath::exists((a1 + 1));
}

//----- (000000000074F3A0) ----------------------------------------------------
void __fastcall scPath::normalize(unsigned __int8 *a1)
{
  unsigned __int64 v1; // x19
  unsigned __int8 *v3; // x8
  unsigned __int64 v4; // x9
  unsigned __int8 *v5; // x10
  _BYTE *v6; // x12
  unsigned __int64 v7; // x14
  unsigned __int64 v8; // d1
  unsigned __int8 *v9; // x8
  unsigned __int8 *v10; // x21
  __int64 v11; // x8
  unsigned __int16 *v12; // x22
  unsigned __int8 *v13; // x0
  unsigned __int16 *v14; // x0
  unsigned __int8 *v15; // x21
  __int64 v16; // x8
  unsigned __int16 *v17; // x22
  unsigned __int8 *v18; // x0
  unsigned __int16 *v19; // x0
  unsigned __int8 *v20; // x21
  __int64 v21; // x8
  unsigned __int16 *v22; // x22
  unsigned __int8 *v23; // x0
  unsigned __int16 *v24; // x0
  unsigned __int8 *v25; // x22
  signed __int64 v26; // x21
  unsigned __int8 *v27; // x28
  signed __int64 v28; // x8
  unsigned __int8 *v29; // x0
  char *v30; // x0
  _BYTE *v31; // x0
  __int64 v32; // x8
  __int64 v33; // x8
  int v34; // w9
  int v35; // w8
  __int64 v36; // x27
  int v37; // w23
  unsigned __int8 *v38; // x26
  unsigned __int64 v39; // x20
  unsigned __int8 *v40; // x19
  int v41; // w8
  unsigned __int64 v42; // x22
  unsigned __int8 v43; // w8
  char *v44; // x0
  unsigned __int64 v45; // x9
  unsigned __int64 v46; // x10
  char *v47; // x9
  unsigned __int64 v48; // x11
  unsigned __int8 *v49; // x10
  char v50; // t1
  unsigned __int64 v51; // x21
  __int64 v52; // x9
  unsigned __int8 *v53; // x25
  char *v54; // x8
  char *v55; // x8
  int v56; // w28
  size_t *v57; // x23
  __int128 v58; // q0
  size_t v59; // x21
  char *v60; // x1
  void *v61; // x22
  __int128 *v62; // x13
  _OWORD *v63; // x14
  unsigned __int64 v64; // x15
  __int128 v65; // q0
  __int128 v66; // q1
  int v67; // w21
  _BOOL4 v68; // w8
  int v69; // w22
  bool v70; // cc
  size_t *v71; // x23
  int v72; // w9
  char *v73; // x22
  void *v74; // x0
  __int128 v75; // q0
  size_t *v76; // x22
  size_t *v77; // x24
  char v78; // t1
  size_t v79; // x21
  char *v80; // x1
  void *v81; // x25
  char *v82; // x25
  void *v83; // x0
  __int128 v84; // q0
  size_t *v85; // x8
  size_t *v86; // x26
  size_t *v87; // x27
  unsigned __int64 v88; // x8
  __int64 v89; // x1
  __int64 v90; // x2
  unsigned __int64 v91; // x9
  __int64 v92; // x10
  __int64 v93; // x11
  __int64 v94; // x8
  __int64 v95; // x1
  __int64 v96; // x2
  unsigned __int8 *v97; // x23
  _WORD *v98; // x8
  char *v99; // x1
  size_t v100; // x2
  unsigned __int64 v101; // x8
  __int64 v102; // x9
  unsigned __int8 *v103; // x10
  int v104; // w11
  unsigned __int64 v105; // x10
  __int64 v106; // x22
  unsigned __int64 v107; // x1
  size_t *v108; // x19
  size_t *v109; // x8
  size_t *v110; // x20
  char v111; // t1
  size_t *v112; // x0
  _BOOL4 v113; // [xsp+0h] [xbp-1E0h]
  _BOOL4 v114; // [xsp+4h] [xbp-1DCh]
  unsigned __int8 *v115; // [xsp+8h] [xbp-1D8h]
  int v116; // [xsp+14h] [xbp-1CCh]
  unsigned __int8 *v117; // [xsp+20h] [xbp-1C0h]
  unsigned __int64 v118[2]; // [xsp+28h] [xbp-1B8h] BYREF
  void *v119; // [xsp+38h] [xbp-1A8h]
  __int128 v120; // [xsp+40h] [xbp-1A0h] BYREF
  std::locale v121; // [xsp+50h] [xbp-190h] BYREF
  __int128 v122; // [xsp+58h] [xbp-188h]
  __int128 v123; // [xsp+68h] [xbp-178h]
  __int128 v124; // [xsp+78h] [xbp-168h]
  __int128 v125; // [xsp+88h] [xbp-158h]
  void *v126[2]; // [xsp+98h] [xbp-148h]
  int v127; // [xsp+A8h] [xbp-138h]
  _QWORD v128[18]; // [xsp+B0h] [xbp-130h] BYREF
  int v129; // [xsp+140h] [xbp-A0h]
  __int128 v130; // [xsp+150h] [xbp-90h] BYREF
  char *v131; // [xsp+160h] [xbp-80h]
  size_t *v132; // [xsp+168h] [xbp-78h] BYREF
  size_t *v133; // [xsp+170h] [xbp-70h]
  size_t *v134; // [xsp+178h] [xbp-68h]

  v1 = *a1;
  if ( (v1 & 1) != 0 )
  {
    v4 = *(a1 + 1);
    v3 = *(a1 + 2);
    if ( !v4 )
      goto LABEL_31;
  }
  else
  {
    v3 = a1 + 1;
    v4 = v1 >> 1;
    if ( !(v1 >> 1) )
      goto LABEL_31;
  }
  v5 = v3;
  if ( v4 < 8 )
  {
LABEL_26:
    v9 = &v3[v4];
    do
    {
      if ( *v5 == 92 )
        *v5 = 47;
      ++v5;
    }
    while ( v9 != v5 );
    goto LABEL_30;
  }
  v6 = v3 + 3;
  v5 = &v3[v4 & 0xFFFFFFFFFFFFFFF8LL];
  v7 = v4 & 0xFFFFFFFFFFFFFFF8LL;
  do
  {
    v8 = vceq_s8(*(v6 - 3), 0x5C5C5C5C5C5C5C5CLL).n64_u64[0];
    if ( (v8 & 1) != 0 )
    {
      *(v6 - 3) = 47;
      if ( (v8 & 0x100) == 0 )
        goto LABEL_10;
    }
    else if ( (v8 & 0x100) == 0 )
    {
LABEL_10:
      if ( (v8 & 0x10000) != 0 )
        goto LABEL_11;
      goto LABEL_19;
    }
    *(v6 - 2) = 47;
    if ( (v8 & 0x10000) != 0 )
    {
LABEL_11:
      *(v6 - 1) = 47;
      if ( (v8 & 0x1000000) == 0 )
        goto LABEL_12;
      goto LABEL_20;
    }
LABEL_19:
    if ( (v8 & 0x1000000) == 0 )
    {
LABEL_12:
      if ( (v8 & 0x100000000LL) != 0 )
        goto LABEL_13;
      goto LABEL_21;
    }
LABEL_20:
    *v6 = 47;
    if ( (v8 & 0x100000000LL) != 0 )
    {
LABEL_13:
      v6[1] = 47;
      if ( (v8 & 0x10000000000LL) == 0 )
        goto LABEL_14;
      goto LABEL_22;
    }
LABEL_21:
    if ( (v8 & 0x10000000000LL) == 0 )
    {
LABEL_14:
      if ( (v8 & 0x1000000000000LL) == 0 )
        goto LABEL_23;
      goto LABEL_15;
    }
LABEL_22:
    v6[2] = 47;
    if ( (v8 & 0x1000000000000LL) == 0 )
    {
LABEL_23:
      if ( (v8 & 0x100000000000000LL) == 0 )
        goto LABEL_7;
      goto LABEL_24;
    }
LABEL_15:
    v6[3] = 47;
    if ( (v8 & 0x100000000000000LL) == 0 )
      goto LABEL_7;
LABEL_24:
    v6[4] = 47;
LABEL_7:
    v7 -= 8LL;
    v6 += 8;
  }
  while ( v7 );
  if ( v4 != (v4 & 0xFFFFFFFFFFFFFFF8LL) )
    goto LABEL_26;
LABEL_30:
  LODWORD(v1) = *a1;
LABEL_31:
  v133 = 0;
  v134 = 0;
  v132 = 0;
  if ( (v1 & 1) != 0 )
  {
    v11 = *(a1 + 1);
    v10 = *(a1 + 2);
  }
  else
  {
    v10 = a1 + 1;
    v11 = v1 >> 1;
  }
  if ( v11 >= 2 )
  {
    v12 = &v10[v11];
    v13 = v10;
    while ( 1 )
    {
      if ( v11 == 1 )
        goto LABEL_43;
      v14 = __memchr(v13, 46, v11 - 1);
      if ( !v14 )
        goto LABEL_43;
      if ( *v14 == *"./" )
        break;
      v13 = v14 + 1;
      v11 = v12 - v13;
      if ( v12 - v13 < 2 )
        goto LABEL_43;
    }
    if ( v14 != v12 && v14 - v10 != -1 )
      goto LABEL_67;
  }
LABEL_43:
  if ( (v1 & 1) != 0 )
  {
    v16 = *(a1 + 1);
    v15 = *(a1 + 2);
    if ( v16 < 2 )
      goto LABEL_55;
  }
  else
  {
    v15 = a1 + 1;
    v16 = v1 >> 1;
    if ( v16 < 2 )
      goto LABEL_55;
  }
  v17 = &v15[v16];
  v18 = v15;
  while ( 1 )
  {
    if ( v16 == 1 )
      goto LABEL_55;
    v19 = __memchr(v18, 47, v16 - 1);
    if ( !v19 )
      goto LABEL_55;
    if ( *v19 == *"//" )
      break;
    v18 = v19 + 1;
    v16 = v17 - v18;
    if ( v17 - v18 < 2 )
      goto LABEL_55;
  }
  if ( v19 != v17 && v19 - v15 != -1 )
  {
LABEL_67:
    v115 = a1;
    if ( (v1 & 1) != 0 )
      v25 = *(a1 + 2);
    else
      v25 = a1 + 1;
    if ( (v1 & 1) != 0 )
      v26 = *(a1 + 1);
    else
      v26 = v1 >> 1;
    v27 = &v25[v26];
    if ( v26 < 2 )
      goto LABEL_85;
    v28 = v26;
    v29 = v25;
    while ( 1 )
    {
      if ( v28 == 1 )
        goto LABEL_85;
      v30 = __memchr(v29, 58, v28 - 1);
      if ( !v30 )
        goto LABEL_85;
      if ( *v30 == *":/" )
        break;
      v29 = (v30 + 1);
      v28 = v27 - v29;
      if ( v27 - v29 < 2 )
        goto LABEL_85;
    }
    if ( v30 == v27 || (v30 - v25 + 1) <= 1 )
    {
LABEL_85:
      if ( v26 )
      {
        v31 = __memchr(v25, 47, v26);
        v32 = v31 - v25;
        if ( !v31 )
          v32 = -1;
      }
      else
      {
        v32 = -1;
      }
      v116 = 0;
      v114 = v32 == 0;
      if ( !v26 )
      {
        v113 = 1;
        if ( v25 != v27 )
        {
LABEL_101:
          v36 = 0;
          v37 = 0;
          v38 = v25;
          v39 = v25;
          v117 = v25;
          while ( 1 )
          {
            v40 = v38 + 1;
            if ( v38 + 1 == v27 )
              break;
            v41 = *v40;
            if ( v41 == 92 || v41 == 47 )
              break;
LABEL_102:
            ++v36;
            ++v38;
            if ( v40 == v27 )
              goto LABEL_178;
          }
          v42 = &v40[-v39];
          v131 = 0;
          v130 = 0u;
          if ( &v40[-v39] >= 0xFFFFFFFFFFFFFFF0LL )
            goto LABEL_244;
          if ( v42 > 0x16 )
          {
            v51 = (v42 + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v44 = ___Znwm(v51);
            v43 = v51 | 1;
            *&v130 = v51 | 1;
            *(&v130 + 1) = &v40[-v39];
            v131 = v44;
            if ( v40 != v39 )
              goto LABEL_109;
          }
          else
          {
            v43 = 2 * v42;
            LOBYTE(v130) = 2 * v42;
            v44 = &v130 + 1;
            if ( v40 != v39 )
            {
LABEL_109:
              v45 = &v117[v36 + 1];
              v46 = v45 - v39;
              if ( v45 - v39 >= 0x20 && (v44 >= v45 || &v44[v46] <= v39) )
              {
                v62 = (v39 + 16);
                v47 = &v44[v46 & 0xFFFFFFFFFFFFFFE0LL];
                v48 = v39 + (v46 & 0xFFFFFFFFFFFFFFE0LL);
                v63 = v44 + 16;
                v64 = v46 & 0xFFFFFFFFFFFFFFE0LL;
                do
                {
                  v65 = *(v62 - 1);
                  v66 = *v62;
                  v64 -= 32LL;
                  v62 += 2;
                  *(v63 - 1) = v65;
                  *v63 = v66;
                  v63 += 2;
                }
                while ( v64 );
                if ( (v46 & 0xFFFFFFFFFFFFFFE0LL) == v46 )
                {
LABEL_118:
                  *v47 = 0;
                  v52 = *(&v130 + 1);
                  if ( (v43 & 1) == 0 )
                    v52 = v43 >> 1;
                  if ( !v52 )
                    goto LABEL_157;
                  v53 = v27;
                  if ( v52 != 2 )
                  {
                    if ( v52 == 1 )
                    {
                      v54 = (v43 & 1) != 0 ? v131 : &v130 + 1;
                      if ( *v54 == 46 )
                        goto LABEL_156;
                    }
LABEL_132:
                    v56 = v37;
                    v57 = v133;
                    if ( v133 == v134 )
                    {
                      std::vector<std::string>::__push_back_slow_path<std::string const&>(&v132, &v130);
LABEL_155:
                      v37 = v56 + 1;
LABEL_156:
                      v27 = v53;
                      goto LABEL_157;
                    }
                    *v133 = 0;
                    v57[1] = 0;
                    v57[2] = 0;
                    if ( (v130 & 1) == 0 )
                    {
                      v58 = v130;
                      v57[2] = v131;
                      *v57 = v58;
LABEL_154:
                      v133 = v57 + 3;
                      goto LABEL_155;
                    }
                    v59 = *(&v130 + 1);
                    if ( *(&v130 + 1) >= 0xFFFFFFFFFFFFFFF0LL )
                      goto LABEL_244;
                    v60 = v131;
                    if ( *(&v130 + 1) >= 0x17u )
                    {
                      v73 = v131;
                      v74 = ___Znwm((*(&v130 + 1) + 16LL) & 0xFFFFFFFFFFFFFFF0LL);
                      v57[1] = v59;
                      v57[2] = v74;
                      v60 = v73;
                      v61 = v74;
                      *v57 = (v59 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
                    }
                    else
                    {
                      *v57 = 2 * BYTE8(v130);
                      v61 = v57 + 1;
                      if ( !v59 )
                        goto LABEL_153;
                    }
                    __memcpy(v61, v60, v59);
LABEL_153:
                    *(v61 + v59) = 0;
                    goto LABEL_154;
                  }
                  if ( (v43 & 1) != 0 )
                    v55 = v131;
                  else
                    v55 = &v130 + 1;
                  if ( *v55 != *str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13582 )
                    goto LABEL_132;
                  v67 = v37 - 1;
                  v68 = v37 > 1;
                  v69 = v37;
                  v70 = v37 <= 0;
                  v71 = v133;
                  v72 = !v70;
                  if ( !v116 )
                    v68 = v72;
                  if ( v68 )
                  {
                    v76 = v133 - 3;
                    v77 = v133 - 3;
                    if ( (*(v133 - 3) & 1) != 0 )
                      goto LABEL_167;
                    while ( 1 )
                    {
                      v71 = v77;
                      if ( v76 == v77 )
                        break;
                      v78 = *(v77 - 24);
                      v77 -= 3;
                      if ( (v78 & 1) != 0 )
LABEL_167:
                        ___ZdlPv(*(v71 - 1));
                    }
                    v133 = v76;
                    v37 = v67;
LABEL_157:
                    if ( v40 != v27 )
                      v39 = (v38 + 2);
                    if ( (v130 & 1) != 0 )
                      ___ZdlPv(v131);
                    goto LABEL_102;
                  }
                  if ( v133 == v134 )
                  {
                    std::vector<std::string>::__push_back_slow_path<std::string const&>(&v132, &v130);
                    v37 = v69;
                    goto LABEL_156;
                  }
                  *v133 = 0;
                  v71[1] = 0;
                  v71[2] = 0;
                  if ( (v130 & 1) == 0 )
                  {
                    v75 = v130;
                    v71[2] = v131;
                    *v71 = v75;
LABEL_177:
                    v133 = v71 + 3;
                    v37 = v69;
                    goto LABEL_157;
                  }
                  v79 = *(&v130 + 1);
                  if ( *(&v130 + 1) >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_244:
                    __abort();
                  v80 = v131;
                  if ( *(&v130 + 1) >= 0x17u )
                  {
                    v82 = v131;
                    v83 = ___Znwm((*(&v130 + 1) + 16LL) & 0xFFFFFFFFFFFFFFF0LL);
                    v71[1] = v79;
                    v71[2] = v83;
                    v80 = v82;
                    v81 = v83;
                    *v71 = (v79 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
                  }
                  else
                  {
                    *v71 = 2 * BYTE8(v130);
                    v81 = v71 + 1;
                    if ( !v79 )
                      goto LABEL_176;
                  }
                  __memcpy(v81, v80, v79);
LABEL_176:
                  *(v81 + v79) = 0;
                  goto LABEL_177;
                }
              }
              else
              {
                v47 = v44;
                v48 = v39;
              }
              v49 = (v48 - 1);
              do
              {
                v50 = *++v49;
                *v47++ = v50;
              }
              while ( v38 != v49 );
              goto LABEL_118;
            }
          }
          v47 = v44;
          goto LABEL_118;
        }
LABEL_178:
        v128[0] = off_D7D028;
        ___ZNSt6__ndk18ios_base4initEPv(v128, &v120 + 8);
        *&v84 = off_D76B00;
        v129 = -1;
        *(&v84 + 1) = off_D7B620;
        v128[17] = 0;
        v128[0] = off_D76B28;
        v120 = v84;
        ___ZNSt6__ndk16localeC1Ev(&v121);
        v86 = v132;
        v85 = v133;
        *(&v120 + 1) = off_D76878;
        v124 = 0u;
        v123 = 0u;
        v122 = 0u;
        v125 = 0u;
        *v126 = 0u;
        v127 = 16;
        if ( v132 != v133 )
        {
          v87 = v133 - 3;
          if ( v132 != v133 - 3 )
          {
            do
            {
              v88 = *v86;
              if ( (v88 & 1) != 0 )
                v89 = v86[2];
              else
                v89 = v86 + 1;
              if ( (v88 & 1) != 0 )
                v90 = v86[1];
              else
                v90 = v88 >> 1;
              std::__put_character_sequence<char,std::char_traits<char>>(&v120, v89, v90);
              std::__put_character_sequence<char,std::char_traits<char>>(&v120, "/", 1);
              v86 += 3;
            }
            while ( v86 != v87 );
            v85 = v133;
          }
          v91 = *(v85 - 24);
          v92 = *(v85 - 2);
          v93 = *(v85 - 1);
          v94 = v85 - 23;
          if ( (v91 & 1) != 0 )
            v95 = v93;
          else
            v95 = v94;
          if ( (v91 & 1) != 0 )
            v96 = v92;
          else
            v96 = v91 >> 1;
          std::__put_character_sequence<char,std::char_traits<char>>(&v120, v95, v96);
        }
        v97 = v115 + 1;
        if ( (*v115 & 1) != 0 )
        {
          **(v115 + 2) = 0;
          *(v115 + 1) = 0;
          if ( v114 )
            goto LABEL_197;
        }
        else
        {
          *v115 = 0;
          if ( v114 )
          {
LABEL_197:
            if ( (*v115 & 1) != 0 )
            {
              v98 = *(v115 + 2);
              *(v115 + 1) = 1;
            }
            else
            {
              *v115 = 2;
              v98 = v115 + 1;
            }
            *v98 = 47;
          }
        }
        std::stringbuf::str(&v120 + 8, v118);
        if ( (v118[0] & 1) != 0 )
          v99 = v119;
        else
          v99 = v118 + 1;
        if ( (v118[0] & 1) != 0 )
          v100 = v118[1];
        else
          v100 = LOBYTE(v118[0]) >> 1;
        std::string::append(v115, v99, v100);
        if ( (v118[0] & 1) != 0 )
          ___ZdlPv(v119);
        if ( !v113 )
          goto LABEL_232;
        v101 = *v115;
        if ( (v101 & 1) != 0 )
        {
          v102 = *(v115 + 1);
          v103 = *(v115 + 2);
          if ( v102 )
          {
LABEL_216:
            while ( v102 )
            {
              v104 = v103[--v102];
              if ( v104 == 47 )
              {
                if ( (v101 & 1) != 0 )
                  goto LABEL_221;
                goto LABEL_219;
              }
            }
          }
        }
        else
        {
          v102 = v101 >> 1;
          v103 = v115 + 1;
          if ( v101 >> 1 )
            goto LABEL_216;
        }
        v102 = -1;
        if ( (v101 & 1) != 0 )
LABEL_221:
          v105 = *(v115 + 1);
        else
LABEL_219:
          v105 = v101 >> 1;
        if ( v102 == v105 - 1 )
          goto LABEL_232;
        if ( (v101 & 1) != 0 )
        {
          v106 = *(v115 + 1);
          v107 = (*v115 & 0xFFFFFFFFFFFFFFFELL) - 1;
          if ( v106 != v107 )
          {
LABEL_226:
            if ( (v101 & 1) != 0 )
            {
              v97 = *(v115 + 2);
              *(v115 + 1) = v106 + 1;
            }
            else
            {
              *v115 = 2 * v106 + 2;
            }
            *&v97[v106] = 47;
LABEL_232:
            std::string::reserve(v115, 0);
            *&v120 = off_D76B00;
            v128[0] = off_D76B28;
            *(&v120 + 1) = off_D76878;
            if ( (v125 & 1) != 0 )
              ___ZdlPv(v126[0]);
            *(&v120 + 1) = off_D7B620;
            ___ZNSt6__ndk16localeD1Ev(&v121);
            ___ZNSt6__ndk18ios_baseD2Ev(v128);
            v108 = v132;
            if ( v132 )
            {
              v109 = v133;
              if ( v133 == v132 )
              {
                v112 = v132;
              }
              else
              {
                v110 = v133 - 3;
                if ( (*(v133 - 3) & 1) != 0 )
                  goto LABEL_239;
                while ( 1 )
                {
                  v109 = v110;
                  if ( v108 == v110 )
                    break;
                  v111 = *(v110 - 24);
                  v110 -= 3;
                  if ( (v111 & 1) != 0 )
LABEL_239:
                    ___ZdlPv(*(v109 - 1));
                }
                v112 = v132;
              }
              v133 = v108;
              ___ZdlPv(v112);
            }
            return;
          }
        }
        else
        {
          v106 = v101 >> 1;
          v107 = 22;
          if ( v106 != 22 )
            goto LABEL_226;
        }
        std::string::__grow_by(v115, v107, 1u, v107, v107, 0, 0);
        LOBYTE(v101) = *v115;
        goto LABEL_226;
      }
    }
    else
    {
      v116 = 1;
      v114 = 0;
    }
    v33 = v26;
    while ( v33 )
    {
      v34 = v25[--v33];
      if ( v34 == 47 )
        goto LABEL_96;
    }
    v33 = -1;
LABEL_96:
    v113 = v33 == v26 - 1;
    while ( 1 )
    {
      v35 = *v25;
      if ( v35 != 92 && v35 != 47 )
        break;
      --v26;
      ++v25;
      if ( !v26 )
        goto LABEL_178;
    }
    if ( v25 != v27 )
      goto LABEL_101;
    goto LABEL_178;
  }
LABEL_55:
  if ( (v1 & 1) != 0 )
  {
    v21 = *(a1 + 1);
    v20 = *(a1 + 2);
    if ( v21 >= 2 )
      goto LABEL_59;
  }
  else
  {
    v20 = a1 + 1;
    v21 = v1 >> 1;
    if ( v21 < 2 )
      return;
LABEL_59:
    v22 = &v20[v21];
    v23 = v20;
    while ( 1 )
    {
      if ( v21 == 1 )
        return;
      v24 = __memchr(v23, 46, v21 - 1);
      if ( !v24 )
        return;
      if ( *v24 == *str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13582 )
        break;
      v23 = v24 + 1;
      v21 = v22 - v23;
      if ( v22 - v23 < 2 )
        return;
    }
    if ( v24 != v22 && v24 - v20 != -1 )
      goto LABEL_67;
  }
}
// 74F70C: conditional instruction was optimized away because x21.8>=2
// 74F794: conditional instruction was optimized away because x21.8!=0
// D76878: using guessed type __int64 (__fastcall *off_D76878[8])();
// D76B00: using guessed type __int64 (__fastcall *off_D76B00[2])();
// D76B28: using guessed type __int64 (__fastcall *off_D76B28[2])();
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();
// D7D028: using guessed type __int64 (__fastcall *[2])();

//----- (00000000007DF554) ----------------------------------------------------
void __usercall scPath::join(unsigned __int8 *a1@<X0>, unsigned __int8 *a2@<X1>, __int64 a3@<X8>)
{
  unsigned __int64 v5; // x8
  void *v6; // x1
  size_t v7; // x2
  _QWORD *v8; // x0
  int v9; // w10
  char v10; // w8
  void *v11; // x20
  size_t v12; // x21
  int v13; // w9
  int v14; // w10
  void *v15; // x22
  size_t v16[3]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v17[7]; // [xsp+28h] [xbp-28h]

  std::operator+<char>(a1, 47, v16);
  v5 = *a2;
  if ( (v5 & 1) != 0 )
    v6 = *(a2 + 2);
  else
    v6 = a2 + 1;
  if ( (v5 & 1) != 0 )
    v7 = *(a2 + 1);
  else
    v7 = v5 >> 1;
  v8 = std::string::append(v16, v6, v7);
  v9 = *(v8 + 1);
  v10 = *v8;
  *&v17[3] = *(v8 + 1);
  *v17 = v9;
  v12 = v8[1];
  v11 = v8[2];
  v8[2] = 0;
  *v8 = 0;
  v8[1] = 0;
  *(a3 + 8) = 0;
  *(a3 + 16) = 0;
  *a3 = 0;
  if ( (v10 & 1) == 0 )
  {
    v13 = *&v17[3];
    v14 = *v17;
    *a3 = v10;
    *(a3 + 4) = v13;
    *(a3 + 1) = v14;
    *(a3 + 8) = v12;
    *(a3 + 16) = v11;
    scPath::normalize(a3);
    if ( (v16[0] & 1) == 0 )
      return;
    goto LABEL_9;
  }
  if ( v12 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  if ( v12 >= 0x17 )
  {
    v15 = ___Znwm((v12 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    *(a3 + 8) = v12;
    *(a3 + 16) = v15;
    *a3 = (v12 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    goto LABEL_16;
  }
  *a3 = 2 * v12;
  v15 = (a3 + 1);
  if ( v12 )
LABEL_16:
    __memcpy(v15, v11, v12);
  *(v15 + v12) = 0;
  scPath::normalize(a3);
  ___ZdlPv(v11);
  if ( (v16[0] & 1) != 0 )
LABEL_9:
    ___ZdlPv(v16[2]);
}

//----- (000000000085DE18) ----------------------------------------------------
_QWORD *__usercall scPath::native_string@<X0>(_QWORD *result@<X0>, size_t *a2@<X8>)
{
  __int128 v3; // q0
  size_t v4; // x20
  const void *v5; // x21
  void *v6; // x19
  void *v7; // x0

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  if ( (*result & 1) == 0 )
  {
    v3 = *result;
    a2[2] = result[2];
    *a2 = v3;
    return result;
  }
  v4 = result[1];
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v5 = result[2];
  if ( v4 >= 0x17 )
  {
    v7 = ___Znwm((v4 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    a2[1] = v4;
    a2[2] = v7;
    *a2 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    v6 = v7;
  }
  else
  {
    *a2 = 2 * v4;
    v6 = a2 + 1;
    if ( !v4 )
      goto LABEL_9;
  }
  result = __memcpy(v6, v5, v4);
LABEL_9:
  *(v6 + v4) = 0;
  return result;
}

//----- (00000000008E6564) ----------------------------------------------------
void __usercall scPath::current_directory(__int64 a1@<X8>)
{
  char *v2; // x1
  _DWORD v3[2]; // [xsp+0h] [xbp-20h] BYREF
  char *v4; // [xsp+8h] [xbp-18h] BYREF

  Path::rootPath(v3);
  if ( v3[1] >= 8 )
    v2 = v4;
  else
    v2 = &v4;
  scPath::scPath(a1, v2);
  String::~String(v3);
}

//----- (0000000000A29F9C) ----------------------------------------------------
void __fastcall scPath::scPath(__int64 a1, char *a2)
{
  size_t v4; // x0
  size_t v5; // x21
  void *v6; // x22
  unsigned __int64 v7; // x23

  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  v4 = __strlen(a2);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = ___Znwm(v7);
    *(a1 + 8) = v5;
    *(a1 + 16) = v6;
    *a1 = v7 | 1;
  }
  else
  {
    *a1 = 2 * v4;
    v6 = (a1 + 1);
    if ( !v4 )
      goto LABEL_7;
  }
  __memcpy(v6, a2, v5);
LABEL_7:
  *(v6 + v5) = 0;
  scPath::normalize(a1);
}

//----- (0000000000A57BA8) ----------------------------------------------------
void __usercall scPath::operator+(char *a1@<X1>, __int128 *a2@<X0>, unsigned __int8 *a3@<X8>)
{
  size_t v6; // x0
  size_t v7; // x22
  char *v8; // x23
  unsigned __int64 v9; // x24
  __int64 v10; // [xsp+8h] [xbp-48h] BYREF
  size_t v11; // [xsp+10h] [xbp-40h]
  void *v12; // [xsp+18h] [xbp-38h]

  v11 = 0;
  v12 = 0;
  v10 = 0;
  v6 = __strlen(a1);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v7 = v6;
  if ( v6 >= 0x17 )
  {
    v9 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = ___Znwm(v9);
    v10 = v9 | 1;
    v11 = v7;
    v12 = v8;
    goto LABEL_6;
  }
  v8 = &v10 + 1;
  LOBYTE(v10) = 2 * v6;
  if ( v6 )
LABEL_6:
    __memcpy(v8, a1, v7);
  v8[v7] = 0;
  scPath::join(a2, &v10, a3);
  if ( (v10 & 1) != 0 )
    ___ZdlPv(v12);
}

//----- (0000000000A59E98) ----------------------------------------------------
void __fastcall scPath::scPath(__int64 a1, __int128 *a2)
{
  __int128 v3; // q0
  size_t v4; // x20
  const void *v5; // x21
  void *v6; // x22

  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  if ( (*a2 & 1) != 0 )
  {
    v4 = *(a2 + 1);
    if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    v5 = *(a2 + 2);
    if ( v4 >= 0x17 )
    {
      v6 = ___Znwm((v4 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      *(a1 + 8) = v4;
      *(a1 + 16) = v6;
      *a1 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    }
    else
    {
      *a1 = 2 * v4;
      v6 = (a1 + 1);
      if ( !v4 )
        goto LABEL_9;
    }
    __memcpy(v6, v5, v4);
LABEL_9:
    *(v6 + v4) = 0;
    goto LABEL_10;
  }
  v3 = *a2;
  *(a1 + 16) = *(a2 + 2);
  *a1 = v3;
LABEL_10:
  scPath::normalize(a1);
}
