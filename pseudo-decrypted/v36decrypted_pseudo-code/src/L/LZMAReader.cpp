//
// Group: LZMAReader
// Total functions: 22
//

//----- (000000000018A440) ----------------------------------------------------
int *__fastcall LZMAReader::readByteArray(int *result, int a2, __int64 a3)
{
  int *v5; // x21
  int v6; // w22
  _DWORD *v7; // x23
  int v8; // w24
  __int64 v9; // x8
  int v10; // w9
  char *v11; // x8

  if ( a2 >= 1 )
  {
    v5 = result;
    v6 = 0;
    v7 = result + 16409;
    do
    {
      v9 = v5[2];
      v10 = *v7 - v9;
      if ( v10 < 1 )
      {
        result = (*(*v5 + 16LL))(v5);
        v8 = 1;
        *(a3 + v6) = result;
      }
      else
      {
        v11 = v5 + v9;
        if ( v10 <= a2 - v6 )
          v8 = v10;
        else
          v8 = a2 - v6;
        result = __memcpy((a3 + v6), v11 + 24, v8);
        v5[2] += v8;
      }
      v6 += v8;
    }
    while ( v6 < a2 );
  }
  return result;
}

//----- (0000000000193A5C) ----------------------------------------------------
__int64 __fastcall LZMAReader::readInt(int *a1)
{
  __int64 v1; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x12
  int v6; // w13
  int v7; // w8
  unsigned int v8; // w8
  int v9; // w20

  v1 = a1[2];
  v3 = v1 + 3;
  if ( v1 + 3 >= a1[16409] )
  {
    v9 = (*(*a1 + 24LL))(a1);
    v8 = (*(*a1 + 24LL))(a1) << 16;
  }
  else
  {
    v4 = v1 + 1;
    v5 = v1 + 2;
    a1[2] = v1 + 1;
    v6 = v1 + 4;
    v7 = *(a1 + v1 + 24);
    a1[2] = v5;
    LOBYTE(v4) = *(a1 + v4 + 24);
    a1[2] = v3;
    LOBYTE(v5) = *(a1 + v5 + 24);
    a1[2] = v6;
    v8 = v7 & 0xFF0000FF | (v4 << 8) | (v5 << 16);
    v9 = *(a1 + v3 + 24) << 24;
  }
  return v8 | v9;
}

//----- (0000000000232F48) ----------------------------------------------------
double __fastcall LZMAReader::init(_QWORD *a1, __int64 a2, char a3, char a4)
{
  _QWORD *v5; // x24
  __int64 v6; // x8
  __int64 v7; // x9
  unsigned __int64 *v11; // x10
  unsigned __int64 v12; // x11
  std::__shared_weak_count *v13; // x23
  unsigned __int64 *v14; // x8
  unsigned __int64 v15; // x9
  double result; // d0
  __int64 v17; // x8
  __int64 v18; // x9
  unsigned __int64 *v19; // x10
  unsigned __int64 v20; // x11
  std::__shared_weak_count *v21; // x23
  unsigned __int64 *v22; // x8
  unsigned __int64 v23; // x9
  char v24; // w9
  __int64 v25; // x8
  unsigned __int8 *v26; // x22
  int v27; // w9
  unsigned int v28; // w9
  unsigned int v29; // w9
  unsigned __int8 v30; // w10
  int v31; // w8
  __int64 v32; // x0
  _DWORD v33[8]; // [xsp+0h] [xbp-70h] BYREF
  __int64 v34; // [xsp+20h] [xbp-50h]
  unsigned int v35[4]; // [xsp+30h] [xbp-40h] BYREF

  v5 = a1 + 8195;
  if ( !*(a2 + 24) )
  {
    if ( (a3 & 1) != 0 )
      goto LABEL_39;
    goto LABEL_40;
  }
  v7 = *(a2 + 8);
  v6 = *(a2 + 16);
  if ( v6 )
  {
    v11 = (v6 + 8);
    do
      v12 = __ldxr(v11);
    while ( __stxr(v12 + 1, v11) );
  }
  v13 = a1[8198];
  a1[8197] = v7;
  a1[8198] = v6;
  if ( v13 )
  {
    v14 = (v13 + 8);
    do
      v15 = __ldaxr(v14);
    while ( __stlxr(v15 - 1, v14) );
    if ( !v15 )
    {
      (*(*v13 + 16LL))(v13);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
    }
  }
  v18 = *(a2 + 24);
  v17 = *(a2 + 32);
  if ( v17 )
  {
    v19 = (v17 + 8);
    do
      v20 = __ldxr(v19);
    while ( __stxr(v20 + 1, v19) );
  }
  v21 = v5[5];
  v5[4] = v18;
  v5[5] = v17;
  if ( v21 )
  {
    v22 = (v21 + 8);
    do
      v23 = __ldaxr(v22);
    while ( __stlxr(v23 - 1, v22) );
    if ( !v23 )
    {
      (*(*v21 + 16LL))(v21);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v21);
    }
  }
  v24 = *(a2 + 48);
  v25 = *(a2 + 40);
  v26 = v5[4];
  *(v5 + 56) = v24;
  v5[6] = v25;
  *(v5 + 16) = v25;
  a1[2] = v26 + 9;
  if ( v25 <= 8 )
  {
    if ( (a3 & 1) != 0 )
      goto LABEL_39;
    goto LABEL_40;
  }
  *v5 = 0;
  v27 = v26[5];
  *v5 = v27;
  v28 = v27 & 0xFFFF00FF | (v26[6] << 8);
  *v5 = v28;
  v29 = v28 & 0xFF00FFFF | (v26[7] << 16);
  *v5 = v29;
  v30 = v26[8];
  *(v5 + 16) = v25 - 9;
  *v5 = v29 & 0xFFFFFF | (v30 << 24);
  v31 = *v26;
  if ( (v31 != 94 || (a4 & 1) == 0) && v31 != 93 )
    goto LABEL_31;
  if ( v26[1] || v26[2] || v26[8] > 0x1Fu )
    goto LABEL_38;
  if ( _LzmaProps_Decode(v35, v26, 9u) )
  {
    v31 = *v26;
LABEL_31:
    if ( v31 == 83 && v26[1] == 67 && v26[2] == 76 && v26[3] == 90 && v26[8] <= 0xFu )
    {
      v34 = 0;
      memset(v33, 0, sizeof(v33));
      v33[0] = 40;
      v33[1] = v26[4];
      v32 = _lzham_decompress_init(v33);
      v5[27] = v32;
      if ( v32 )
      {
        *(v5 + 224) = 1;
        return result;
      }
      if ( (a3 & 1) == 0 )
        goto LABEL_40;
      goto LABEL_39;
    }
LABEL_38:
    a1[2] = 0;
    *v5 = 0;
    if ( (a3 & 1) != 0 )
LABEL_39:
      Debugger::warning();
LABEL_40:
    *(v5 + 225) = 1;
    return result;
  }
  a1[8208] = 0;
  a1[8207] = 0;
  _LzmaDec_Allocate((a1 + 8205), v26, 5u, &g_Alloc);
  return _LzmaDec_Init((a1 + 8205));
}
// 8A10B8: using guessed type __int64 __fastcall _lzham_decompress_init(_QWORD);
// 10696E8: using guessed type __int64 (__fastcall *g_Alloc)(void *, unsigned __int64);

//----- (00000000002A3C50) ----------------------------------------------------
int *__fastcall LZMAReader::readShortArray(int *result, int a2, __int64 a3)
{
  int *v5; // x21
  int v6; // w22
  _DWORD *v7; // x23
  int v8; // w24
  __int64 v9; // x8
  int v10; // w9
  int v11; // w9

  if ( a2 >= 1 )
  {
    v5 = result;
    v6 = 0;
    v7 = result + 16409;
    do
    {
      v9 = v5[2];
      v10 = *v7 - v9;
      if ( v10 < 2 )
      {
        result = (*(*v5 + 24LL))(v5);
        v8 = 1;
        *(a3 + 2LL * v6) = result;
      }
      else
      {
        v11 = v10 >> 1;
        if ( v11 <= a2 - v6 )
          v8 = v11;
        else
          v8 = a2 - v6;
        result = __memcpy((a3 + 2LL * v6), v5 + v9 + 24, 2 * v8);
        v5[2] += 2 * v8;
      }
      v6 += v8;
    }
    while ( v6 < a2 );
  }
  return result;
}

//----- (000000000043AD4C) ----------------------------------------------------
bool __fastcall LZMAReader::isLZHAMCompressed(_BYTE *a1, int a2)
{
  return a2 >= 9 && *a1 == 83 && a1[1] == 67 && a1[2] == 76 && a1[3] == 90 && a1[8] < 0x10u;
}

//----- (0000000000457394) ----------------------------------------------------
__int64 __fastcall LZMAReader::getUncompressedSize(__int64 a1)
{
  return *(a1 + 65560);
}

//----- (000000000050A970) ----------------------------------------------------
// Alternative name is '_ZN10LZMAReaderD1Ev'
void *__fastcall LZMAReader::~LZMAReader(__int64 a1)
{
  __int64 v2; // x20
  void *result; // x0
  std::__shared_weak_count *v4; // x19
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  std::__shared_weak_count *v7; // x19
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9

  *a1 = off_D6E498;
  v2 = a1 + 65568;
  if ( !*(a1 + 65785) && !*(a1 + 65784) )
    _LzmaDec_Free(a1 + 65640, &g_Alloc);
  if ( *(v2 + 208) )
  {
    _lzham_decompress_deinit();
    *(v2 + 208) = 0;
  }
  *(v2 + 216) = 0;
  *(a1 + 8) = 0;
  *(v2 + 208) = 0;
  result = __memset((a1 + 16), 0, 0x1000Cu);
  *(a1 + 65624) = 0u;
  v4 = *(v2 + 32);
  *v2 = off_D78020;
  if ( !v4 )
    goto LABEL_10;
  v5 = (v4 + 8);
  do
    v6 = __ldaxr(v5);
  while ( __stlxr(v6 - 1, v5) );
  if ( !v6 )
  {
    (*(*v4 + 16LL))(v4);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v4);
    v7 = *(v2 + 16);
    if ( !v7 )
      return result;
  }
  else
  {
LABEL_10:
    v7 = *(v2 + 16);
    if ( !v7 )
      return result;
  }
  v8 = (v7 + 8);
  do
    v9 = __ldaxr(v8);
  while ( __stlxr(v9 - 1, v8) );
  if ( !v9 )
  {
    (*(*v7 + 16LL))(v7);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
  }
  return result;
}
// 51AFEC: using guessed type __int64 _lzham_decompress_deinit(void);
// D6E498: using guessed type void (*off_D6E498[2])(LZMAReader *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// 10696E8: using guessed type __int64 (__fastcall *g_Alloc)(void *, unsigned __int64);

//----- (00000000006256E8) ----------------------------------------------------
// Alternative name is '_ZN10LZMAReaderC1EPKcbb'
__int64 __fastcall LZMAReader::LZMAReader(__int64 a1, char *a2, char a3, char a4)
{
  __int64 v7; // x23
  __int64 MemoryHandle; // x0
  __int64 v11; // [xsp+8h] [xbp-28h] BYREF

  *a1 = off_D6E498;
  v7 = a1 + 65568;
  *(a1 + 65568) = off_D78020;
  *(a1 + 65576) = 0u;
  *(a1 + 65592) = 0u;
  *(a1 + 65601) = 0u;
  *(a1 + 8) = 0;
  *(a1 + 65776) = 0;
  *(a1 + 65784) = 0;
  __memset((a1 + 16), 0, 0x1000Cu);
  *(a1 + 65624) = 0u;
  scFile::scFile(&v11, a2, 0);
  if ( (scFile::isOpen(&v11) & 1) != 0 )
  {
    MemoryHandle = scFile::getMemoryHandle(&v11);
    LZMAReader::init(a1, MemoryHandle, a3 & 1, a4 & 1);
  }
  else
  {
    *(v7 + 217) = 1;
  }
  return scFile::~scFile(&v11);
}
// D6E498: using guessed type void (*off_D6E498[2])(LZMAReader *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (000000000063CB28) ----------------------------------------------------
bool __fastcall LZMAReader::isLZMACompressed(unsigned __int8 *a1, signed int a2, char a3)
{
  int v3; // w9
  unsigned int v5[4]; // [xsp+0h] [xbp-10h] BYREF

  if ( a2 >= 9 && ((v3 = *a1, v3 == 94) && (a3 & 1) != 0 || v3 == 93) && !a1[1] && !a1[2] && a1[8] <= 0x1Fu )
    return _LzmaProps_Decode(v5, a1, a2) == 0;
  else
    return 0;
}

//----- (000000000065A2E8) ----------------------------------------------------
__int64 __fastcall LZMAReader::readUnsignedChar(__int64 a1)
{
  int v1; // w8

  v1 = *(a1 + 8);
  if ( v1 >= *(a1 + 65636) )
  {
    LZMAReader::uncompress(a1);
    v1 = *(a1 + 8);
  }
  *(a1 + 8) = v1 + 1;
  return *(a1 + v1 + 24);
}

//----- (0000000000693CFC) ----------------------------------------------------
bool __fastcall LZMAReader::readBool(__int64 a1)
{
  return (*(*a1 + 16LL))(a1) == 1;
}

//----- (00000000006A9F0C) ----------------------------------------------------
int *__fastcall LZMAReader::readIntArray(int *result, int a2, __int64 a3)
{
  int *v5; // x21
  int v6; // w22
  _DWORD *v7; // x23
  int v8; // w24
  __int64 v9; // x8
  int v10; // w9
  int v11; // w9

  if ( a2 >= 1 )
  {
    v5 = result;
    v6 = 0;
    v7 = result + 16409;
    do
    {
      v9 = v5[2];
      v10 = *v7 - v9;
      if ( v10 < 4 )
      {
        result = (*(*v5 + 32LL))(v5);
        v8 = 1;
        *(a3 + 4LL * v6) = result;
      }
      else
      {
        v11 = v10 >> 2;
        if ( v11 <= a2 - v6 )
          v8 = v11;
        else
          v8 = a2 - v6;
        result = __memcpy((a3 + 4LL * v6), v5 + v9 + 24, 4 * v8);
        v5[2] += 4 * v8;
      }
      v6 += v8;
    }
    while ( v6 < a2 );
  }
  return result;
}

//----- (00000000006ACC60) ----------------------------------------------------
__int64 __fastcall LZMAReader::readIntArray(__int64 a1, unsigned int a2)
{
  __int64 v4; // x0
  __int64 v5; // x21

  if ( a2 >> 62 )
    v4 = -1;
  else
    v4 = 4LL * a2;
  v5 = ___Znam(v4);
  (*(*a1 + 72LL))(a1, a2, v5);
  return v5;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006C39D4) ----------------------------------------------------
__int64 __fastcall LZMAReader::readShort(int *a1)
{
  __int64 v1; // x8
  __int64 v3; // x9
  unsigned __int8 v4; // w20
  int v5; // w0

  v1 = a1[2];
  v3 = v1 + 1;
  if ( v1 + 1 >= a1[16409] )
  {
    v4 = (*(*a1 + 16LL))(a1);
    v5 = (*(*a1 + 16LL))(a1);
  }
  else
  {
    a1[2] = v3;
    v4 = *(a1 + v1 + 24);
    a1[2] = v1 + 2;
    v5 = *(a1 + v3 + 24);
  }
  return v4 | (v5 << 8);
}

//----- (000000000072ADF8) ----------------------------------------------------
__int64 __fastcall LZMAReader::readShortArray(__int64 a1, unsigned int a2)
{
  __int64 v4; // x0
  __int64 v5; // x21

  if ( __CFADD__(a2, a2) )
    v4 = -1;
  else
    v4 = 2LL * a2;
  v5 = ___Znam(v4);
  (*(*a1 + 80LL))(a1, a2, v5);
  return v5;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007DCBA8) ----------------------------------------------------
// Alternative name is '_ZN10LZMAReaderC1ERK6scFilebb'
void __fastcall LZMAReader::LZMAReader(__int64 a1, _QWORD *a2, char a3, char a4)
{
  __int64 MemoryHandle; // x23
  __int64 v9; // x24
  __int64 v10; // x25
  __int64 v11; // x0
  long double v12; // q0
  std::__shared_weak_count *v13; // x19
  unsigned __int64 *v14; // x8
  unsigned __int64 v15; // x9
  std::__shared_weak_count *v16; // x19
  unsigned __int64 *v17; // x8
  unsigned __int64 v18; // x9
  _QWORD v19[2]; // [xsp+8h] [xbp-78h] BYREF
  std::__shared_weak_count *v20; // [xsp+18h] [xbp-68h]
  unsigned __int64 *v21; // [xsp+28h] [xbp-58h]

  *a1 = off_D6E498;
  *(a1 + 65568) = off_D78020;
  *(a1 + 65576) = 0u;
  *(a1 + 65592) = 0u;
  *(a1 + 65601) = 0u;
  *(a1 + 8) = 0;
  *(a1 + 65776) = 0;
  *(a1 + 65784) = 0;
  __memset((a1 + 16), 0, 0x1000Cu);
  *(a1 + 65624) = 0u;
  MemoryHandle = scFile::getMemoryHandle(a2);
  v9 = scFile::tell(a2);
  v10 = scFile::size(a2);
  v11 = scFile::tell(a2);
  scMemoryHandle::createView(MemoryHandle, v9, v10 - v11, 0, v19);
  *&v12 = LZMAReader::init(a1, v19, a3 & 1, a4 & 1);
  v13 = v21;
  v19[0] = off_D78020;
  if ( !v21 )
    goto LABEL_5;
  v14 = v21 + 1;
  do
    v15 = __ldaxr(v14);
  while ( __stlxr(v15 - 1, v14) );
  if ( !v15 )
  {
    (*(*v13 + 16LL))(v13, v12);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
    v16 = v20;
    if ( !v20 )
      return;
  }
  else
  {
LABEL_5:
    v16 = v20;
    if ( !v20 )
      return;
  }
  v17 = (v16 + 8);
  do
    v18 = __ldaxr(v17);
  while ( __stlxr(v18 - 1, v17) );
  if ( !v18 )
  {
    (*(*v16 + 16LL))(v16, v12);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v16);
  }
}
// 7DCCDC: variable 'v12' is possibly undefined
// D6E498: using guessed type void (*off_D6E498[2])(LZMAReader *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000008A0EC4) ----------------------------------------------------
__int64 __fastcall LZMAReader::uncompress(__int64 a1)
{
  __int64 v1; // x21
  int v2; // w9
  unsigned int v3; // w8
  int v4; // w10
  _QWORD *v6; // x20
  unsigned __int64 v7; // x11
  __int64 v8; // x10
  __int64 result; // x0
  _BOOL4 v10; // w10
  int v11; // w5
  size_t v12; // x11
  unsigned __int64 v13; // x12
  int v14; // w14
  __int64 v15; // x9
  _BOOL4 v16; // w9
  size_t v17; // x10
  unsigned __int64 v18; // x11
  int v19; // w12
  int v20; // w13
  int v21; // [xsp+Ch] [xbp-34h] BYREF
  unsigned __int64 v22; // [xsp+10h] [xbp-30h] BYREF
  size_t v23; // [xsp+18h] [xbp-28h] BYREF

  v1 = a1 + 65560;
  *(a1 + 8) = 0;
  v2 = *(a1 + 65560);
  v3 = *(a1 + 65624);
  v4 = *(a1 + 65628);
  v6 = (a1 + 65640);
  if ( v2 <= 0 )
  {
    while ( 1 )
    {
      v23 = v3;
      v22 = 0x10000 - v4;
      v15 = a1 + v4;
      if ( *(v1 + 224) )
      {
        result = _lzham_decompress(*(v1 + 216), *(a1 + 16), &v23, v15 + 24, &v22, v3 == 0);
        v16 = result < 4;
      }
      else
      {
        result = _LzmaDec_DecodeToBuf(v6, (v15 + 24), &v22, *(a1 + 16), &v23, 0, &v21);
        v16 = result == 0;
      }
      v18 = v22;
      v17 = v23;
      *(a1 + 16) += v23;
      v19 = *(v1 + 68) + v18;
      v3 = *(v1 + 64) - v17;
      v20 = *v1 - v18;
      *(v1 + 64) = v3;
      *v1 = v20;
      *(v1 + 76) = v19;
      if ( v19 > 0 || !v16 || !(v18 | v17) )
        break;
      v4 = 0;
    }
  }
  else
  {
    while ( 1 )
    {
      v23 = v3;
      v7 = 0x10000 - v4;
      v22 = v7;
      v8 = a1 + v4;
      if ( *(v1 + 224) )
      {
        result = _lzham_decompress(*(v1 + 216), *(a1 + 16), &v23, v8 + 24, &v22, v3 == 0);
        v10 = result < 4;
      }
      else
      {
        if ( v7 <= v2 )
        {
          v11 = 0;
        }
        else
        {
          v11 = 1;
          v22 = v2;
        }
        result = _LzmaDec_DecodeToBuf(v6, (v8 + 24), &v22, *(a1 + 16), &v23, v11, &v21);
        v10 = result == 0;
      }
      v13 = v22;
      v12 = v23;
      *(a1 + 16) += v23;
      v14 = *(v1 + 68) + v13;
      v3 = *(v1 + 64) - v12;
      v2 = *v1 - v13;
      *(v1 + 64) = v3;
      *v1 = v2;
      *(v1 + 76) = v14;
      if ( v14 > 0 || !v10 || !(v13 | v12) || !v2 )
        break;
      v4 = 0;
    }
  }
  return result;
}
// 1BC9A4: using guessed type __int64 __fastcall _lzham_decompress(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);

//----- (00000000008D3F64) ----------------------------------------------------
__int64 __fastcall LZMAReader::read3Bytes(int *a1)
{
  __int64 v1; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  int v5; // w12
  int v6; // w8
  unsigned int v7; // w8
  int v8; // w20

  v1 = a1[2];
  v3 = v1 + 2;
  if ( v1 + 2 >= a1[16409] )
  {
    v8 = (*(*a1 + 24LL))(a1);
    v7 = (*(*a1 + 16LL))(a1) << 16;
  }
  else
  {
    v4 = v1 + 1;
    a1[2] = v1 + 1;
    v5 = v1 + 3;
    v6 = *(a1 + v1 + 24);
    a1[2] = v3;
    LOBYTE(v4) = *(a1 + v4 + 24);
    a1[2] = v5;
    v7 = v6 & 0xFFFF00FF | (v4 << 8);
    v8 = *(a1 + v3 + 24) << 16;
  }
  return v7 | v8;
}

//----- (0000000000901B40) ----------------------------------------------------
__int64 __fastcall LZMAReader::isInvalidFile(__int64 a1)
{
  return *(a1 + 65785);
}

//----- (000000000091FD70) ----------------------------------------------------
void __fastcall LZMAReader::~LZMAReader(void *a1)
{
  LZMAReader::~LZMAReader(a1);
  ___ZdlPv(a1);
}

//----- (0000000000967F9C) ----------------------------------------------------
// Alternative name is '_ZN10LZMAReaderC1ERK14scMemoryHandlebb'
double __fastcall LZMAReader::LZMAReader(__int64 a1, __int64 a2, char a3, char a4)
{
  *a1 = off_D6E498;
  *(a1 + 65568) = off_D78020;
  *(a1 + 65576) = 0u;
  *(a1 + 65592) = 0u;
  *(a1 + 65601) = 0u;
  *(a1 + 8) = 0;
  *(a1 + 65776) = 0;
  *(a1 + 65784) = 0;
  __memset((a1 + 16), 0, 0x1000Cu);
  *(a1 + 65624) = 0u;
  return LZMAReader::init(a1, a2, a3 & 1, a4 & 1);
}
// D6E498: using guessed type void (*off_D6E498[2])(LZMAReader *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000973EC8) ----------------------------------------------------
__int64 __fastcall LZMAReader::readByteArray(__int64 a1, unsigned int a2)
{
  __int64 v4; // x21

  v4 = ___Znam(a2);
  (*(*a1 + 96LL))(a1, a2, v4);
  return v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
