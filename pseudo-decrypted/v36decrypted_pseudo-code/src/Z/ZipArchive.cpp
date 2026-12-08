//
// Group: ZipArchive
// Total functions: 7
//

//----- (000000000050FCB0) ----------------------------------------------------
__int64 __fastcall ZipArchive::init(__int64 a1)
{
  int v1; // w8
  const char *v3; // x0
  FILE *v4; // x0
  __int64 v5; // x20
  __int64 v6; // x21
  int v8; // w22
  __int64 v9; // x1
  int v10; // w27
  __int64 v11; // x22
  char *v12; // x23
  unsigned int v13; // w24
  int v14; // w21
  int v15; // w24
  __int64 v16; // x23
  __int128 v17; // q0
  __int64 *v18; // [xsp+0h] [xbp-F0h] BYREF
  _QWORD v19[2]; // [xsp+8h] [xbp-E8h] BYREF
  __int128 v20; // [xsp+18h] [xbp-D8h]
  int v21; // [xsp+28h] [xbp-C8h]
  _BYTE v22[8]; // [xsp+30h] [xbp-C0h] BYREF
  __int16 v23; // [xsp+38h] [xbp-B8h]
  int v24; // [xsp+3Eh] [xbp-B2h]
  unsigned __int16 v25; // [xsp+4Ah] [xbp-A6h]
  unsigned __int16 v26; // [xsp+4Ch] [xbp-A4h]
  _DWORD v27[7]; // [xsp+50h] [xbp-A0h] BYREF
  unsigned __int16 v28; // [xsp+6Ch] [xbp-84h]
  unsigned __int16 v29; // [xsp+6Eh] [xbp-82h]
  unsigned __int16 v30; // [xsp+70h] [xbp-80h]
  unsigned int v31; // [xsp+7Ah] [xbp-76h]
  _BYTE v32[16]; // [xsp+80h] [xbp-70h] BYREF
  int v33; // [xsp+90h] [xbp-60h]
  int v34; // [xsp+98h] [xbp-58h] BYREF
  int ptr; // [xsp+9Ch] [xbp-54h] BYREF

  v1 = *(a1 + 4);
  v3 = (a1 + 8);
  if ( v1 > 7 )
    v3 = *v3;
  v4 = __fopen(v3, "rb");
  *(a1 + 16) = v4;
  if ( !v4 )
    return 0xFFFFFFFFLL;
  ptr = 0;
  __fread(&ptr, 4u, 1u, v4);
  __fseek(*(a1 + 16), 0, 2);
  v5 = __ftell(*(a1 + 16));
  __fseek(*(a1 + 16), 0, 0);
  v34 = 0;
  if ( v5 < 1 )
  {
    v6 = v5;
    if ( !v5 )
      return 4294967291LL;
  }
  else
  {
    v6 = v5;
    while ( 1 )
    {
      __fseek(*(a1 + 16), v6, 0);
      __fread(&v34, 4u, 1u, *(a1 + 16));
      if ( v34 == 101010256 )
        break;
      if ( --v6 <= 0 )
      {
        if ( v6 )
          break;
        return 4294967291LL;
      }
    }
  }
  __fseek(*(a1 + 16), v6, 0);
  __fread(v32, 0x16u, 1u, *(a1 + 16));
  v8 = v33;
  v9 = v33;
  if ( v5 <= v33 )
    return 4294967291LL;
  v18 = (a1 + 24);
  while ( 1 )
  {
    __fseek(*(a1 + 16), v9, 0);
    __fread(v27, 1u, 0x2Eu, *(a1 + 16));
    if ( v27[0] != 33639248 )
      break;
    v10 = v8 + 46;
    __fseek(*(a1 + 16), v8 + 46, 0);
    v11 = v28;
    v12 = &v19[-1] - ((v28 + 16) & 0x1FFF0);
    __fread(v12, v28, 1u, *(a1 + 16));
    v12[v11] = 0;
    v13 = v31;
    __fseek(*(a1 + 16), v31, 0);
    __fread(v22, 1u, 0x1Eu, *(a1 + 16));
    v14 = v27[5];
    v15 = v13 + v25 + v26 + 30;
    String::String(v19);
    String::operator=(v19, v12);
    v21 = v14;
    LOWORD(v20) = v23;
    DWORD1(v20) = v24;
    *(&v20 + 1) = __PAIR64__(v15, v27[6]);
    v16 = *(a1 + 32);
    if ( v16 == *(a1 + 40) )
    {
      std::vector<ZipEntry>::__push_back_slow_path<ZipEntry const&>(v18, v19);
    }
    else
    {
      String::String(*(a1 + 32), v19);
      v17 = v20;
      *(v16 + 32) = v21;
      *(v16 + 16) = v17;
      *(a1 + 32) = v16 + 40;
    }
    v8 = v10 + v11 + v29 + v30;
    String::~String(v19);
    v9 = v8;
    if ( v5 <= v8 )
      return 4294967291LL;
  }
  if ( v27[0] == 101010256 )
    return 0;
  else
    return 4294967293LL;
}

//----- (00000000006444C8) ----------------------------------------------------
// Alternative name is '_ZN10ZipArchiveC1E6String'
__int64 __fastcall ZipArchive::ZipArchive(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0

  String::String(a1);
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  v4 = String::operator=(a1, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12459);
  v5 = String::operator=(v4, a2);
  return ZipArchive::init(v5);
}

//----- (00000000007C9E2C) ----------------------------------------------------
__int64 __fastcall ZipArchive::getAllEntries(__int64 a1)
{
  return a1 + 24;
}

//----- (00000000007F0254) ----------------------------------------------------
// Alternative name is '_ZN10ZipArchiveD1Ev'
void __fastcall ZipArchive::~ZipArchive(_QWORD *a1)
{
  FILE *v2; // x0
  __int64 v3; // x21
  __int64 v4; // x20
  void *v5; // x0

  v2 = a1[2];
  if ( v2 )
  {
    __fclose(v2);
    a1[2] = 0;
  }
  a1[2] = 0;
  String::operator=(a1, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12459);
  v3 = a1[3];
  if ( v3 )
  {
    v4 = a1[4];
    if ( v4 == v3 )
    {
      v5 = a1[3];
    }
    else
    {
      do
      {
        v4 -= 40;
        String::~String(v4);
      }
      while ( v3 != v4 );
      v5 = a1[3];
    }
    a1[4] = v3;
    ___ZdlPv(v5);
  }
  String::~String(a1);
}

//----- (000000000086BFC0) ----------------------------------------------------
__int64 __fastcall ZipArchive::uncompressEntry(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v6; // w19
  __int64 v7; // x8
  int v8; // w0
  __int64 v9; // x1
  int v10; // w24
  int v11; // w21
  int v12; // w8
  int v13; // w22
  __int128 v15; // [xsp+0h] [xbp-40B0h] BYREF
  __int128 v16; // [xsp+10h] [xbp-40A0h]
  __int128 v17; // [xsp+20h] [xbp-4090h]
  __int128 v18; // [xsp+30h] [xbp-4080h]
  __int128 v19; // [xsp+40h] [xbp-4070h]
  __int128 v20; // [xsp+50h] [xbp-4060h]
  __int128 v21; // [xsp+60h] [xbp-4050h]
  _BYTE ptr[16384]; // [xsp+70h] [xbp-4040h] BYREF

  if ( *(a2 + 16) != 8 )
  {
    if ( *(a2 + 16) )
    {
      return -3;
    }
    else
    {
      __fseek(*(a1 + 16), *(a2 + 28), 0);
      __fread(a3, *(a2 + 32), 1u, *(a1 + 16));
      return 0;
    }
  }
  v20 = 0u;
  v21 = 0u;
  v18 = 0u;
  v19 = 0u;
  v16 = 0u;
  v17 = 0u;
  v15 = 0u;
  DWORD2(v15) = *(a2 + 32);
  *&v16 = DWORD2(v15);
  v7 = *(a2 + 24);
  v19 = 0u;
  LODWORD(v17) = v7;
  *(&v17 + 1) = v7;
  *&v20 = 0;
  v8 = _inflateInit2__0(&v15, -15, "1.2.11", 112);
  v10 = *(a2 + 24);
  v9 = *(a2 + 28);
  v11 = v8;
  __fseek(*(a1 + 16), v9, 0);
  do
  {
    do
    {
      v13 = __fread(ptr, 1u, 0x4000u, *(a1 + 16));
      DWORD2(v15) = v13;
      if ( __ferror(*(a1 + 16)) )
      {
        v6 = -1;
        goto LABEL_15;
      }
      if ( !v13 || (*(&v16 + 1) = a3, *&v15 = ptr, LODWORD(v17) = v10, (v11 = _inflate_0(&v15, 0)) != 0) )
      {
        v12 = v10;
        break;
      }
      v12 = v17;
      a3 += v10 - v17;
      v10 = 0;
    }
    while ( !v17 );
    v10 = v12;
  }
  while ( v11 != 1 );
  v6 = 0;
LABEL_15:
  _inflateEnd_0(&v15);
  return v6;
}

//----- (000000000089DDCC) ----------------------------------------------------
void __usercall ZipArchive::md5(__int64 a1@<X0>, __int64 a2@<X1>, _QWORD *a3@<X8>)
{
  void *v6; // x20
  _BYTE v7[16]; // [xsp+0h] [xbp-A0h] BYREF
  _DWORD v8[28]; // [xsp+10h] [xbp-90h] BYREF

  v6 = ___Znam(*(a2 + 24));
  if ( ZipArchive::uncompressEntry(a1, a2, v6) )
  {
    String::String(a3);
  }
  else
  {
    LogicMD5::LogicMD5(v8);
    LogicMD5::update(v8, v6, *(a2 + 24));
    LogicMD5::complete(v8);
    LogicMD5::hexdigest(v8, v7);
    ___ZdaPv(v6);
    String::String(a3, v7);
    String::~String(v7);
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008E437C) ----------------------------------------------------
_QWORD *__usercall ZipArchive::getEntry@<X0>(__int64 a1@<X0>, __int64 a2@<X1>, __int64 a3@<X8>)
{
  __int64 v3; // x21
  __int64 v4; // x22
  __int128 v7; // q0
  _QWORD *result; // x0

  v3 = *(a1 + 24);
  v4 = *(a1 + 32);
  if ( v3 == v4 )
  {
LABEL_4:
    *(a3 + 32) = 0;
    *a3 = 0u;
    *(a3 + 16) = 0u;
    return String::String(a3);
  }
  else
  {
    while ( 1 )
    {
      String::String(a3, v3);
      v7 = *(v3 + 16);
      *(a3 + 32) = *(v3 + 32);
      *(a3 + 16) = v7;
      result = String::equals(a3, a2);
      if ( (result & 1) != 0 )
        break;
      String::~String(a3);
      v3 += 40;
      if ( v3 == v4 )
        goto LABEL_4;
    }
  }
  return result;
}
