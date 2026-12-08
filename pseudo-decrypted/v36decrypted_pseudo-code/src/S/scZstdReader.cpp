//
// Group: scZstdReader
// Total functions: 19
//

//----- (000000000019259C) ----------------------------------------------------
size_t __fastcall scZstdReader::decompressMore(__int64 a1)
{
  __int64 v1; // x21
  char *v2; // x1
  void *v3; // x20
  size_t v5; // x2
  size_t result; // x0
  ZSTD_outBuffer output; // [xsp+8h] [xbp-38h] BYREF

  v1 = a1 + 262152;
  v2 = *(a1 + 262152);
  v3 = (a1 + 8);
  if ( &v2[-a1 - 8] >= 1 )
  {
    v5 = *(a1 + 262248);
    if ( v5 )
      __memmove((a1 + 8), v2, v5);
    *v1 = v3;
  }
  output.dst = v3;
  output.size = 0x20000;
  output.pos = *(v1 + 96);
  result = __ZSTD_decompressStream(*(v1 + 32), &output, (a1 + 262160));
  *(v1 + 96) += 0x20000LL;
  return result;
}

//----- (0000000000253CD0) ----------------------------------------------------
bool __fastcall scZstdReader::readBool(__int64 a1)
{
  return (*(*a1 + 16LL))(a1) == 1;
}

//----- (000000000025A9FC) ----------------------------------------------------
__int64 __fastcall scZstdReader::readIntArray(__int64 result, int a2, char *a3)
{
  __int64 v3; // x23
  unsigned __int64 v4; // x8
  unsigned __int64 v6; // x22
  void *v7; // x24
  ZSTD_inBuffer *v8; // x20
  size_t v9; // x21
  ZSTD_outBuffer output; // [xsp+18h] [xbp-48h] BYREF

  if ( a2 )
  {
    v3 = result + 262152;
    v4 = *(result + 262248);
    v6 = 4LL * a2;
    v7 = (result + 8);
    v8 = (result + 262160);
    if ( v4 )
      goto LABEL_9;
LABEL_6:
    if ( (*v3 - v7) >= 1 )
      *v3 = v7;
    output.dst = v7;
    *&output.size = xmmword_B998A0;
    result = __ZSTD_decompressStream(*(v3 + 32), &output, v8);
    v4 = *(v3 + 96) + 0x20000LL;
    *(v3 + 96) = v4;
LABEL_9:
    while ( 1 )
    {
      v9 = v4 >= v6 ? v6 : v4;
      if ( v9 )
        result = __memmove(a3, *v3, v9);
      a3 += v9;
      v6 -= v9;
      v4 = *(v3 + 96) - v9;
      *v3 += v9;
      *(v3 + 96) = v4;
      if ( !v6 )
        break;
      if ( !v4 )
        goto LABEL_6;
    }
  }
  return result;
}
// B998A0: using guessed type __int128 xmmword_B998A0;

//----- (0000000000391B08) ----------------------------------------------------
void __fastcall scZstdReader::~scZstdReader(char *a1)
{
  _QWORD *v1; // x21
  std::__shared_weak_count *v3; // x20
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  std::__shared_weak_count *v6; // x20
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9

  v1 = a1 + 262184;
  *a1 = off_D338F8;
  __ZSTD_freeDStream(*(a1 + 32773));
  v3 = v1[5];
  v1[1] = off_D78020;
  if ( !v3 )
    goto LABEL_5;
  v4 = (v3 + 8);
  do
    v5 = __ldaxr(v4);
  while ( __stlxr(v5 - 1, v4) );
  if ( !v5 )
  {
    (*(*v3 + 16LL))(v3);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
    v6 = v1[3];
    if ( !v6 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v6 = v1[3];
    if ( !v6 )
      goto LABEL_11;
  }
  v7 = (v6 + 8);
  do
    v8 = __ldaxr(v7);
  while ( __stlxr(v8 - 1, v7) );
  if ( !v8 )
  {
    (*(*v6 + 16LL))(v6);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
  }
LABEL_11:
  ___ZdlPv(a1);
}
// D338F8: using guessed type void (__fastcall *off_D338F8[2])(scZstdReader *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (000000000039F874) ----------------------------------------------------
unsigned __int64 __fastcall scZstdReader::getUncompressedSize(__int64 a1)
{
  return __ZSTD_getFrameContentSize(*(a1 + 262216), *(a1 + 262232));
}

//----- (000000000041A430) ----------------------------------------------------
__int64 __fastcall scZstdReader::readShortArray(__int64 a1, unsigned int a2)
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

//----- (0000000000503F2C) ----------------------------------------------------
__int64 __fastcall scZstdReader::readShortArray(__int64 result, int a2, char *a3)
{
  __int64 v3; // x23
  unsigned __int64 v4; // x8
  unsigned __int64 v6; // x22
  void *v7; // x24
  ZSTD_inBuffer *v8; // x20
  size_t v9; // x21
  ZSTD_outBuffer output; // [xsp+18h] [xbp-48h] BYREF

  if ( a2 )
  {
    v3 = result + 262152;
    v4 = *(result + 262248);
    v6 = 2LL * a2;
    v7 = (result + 8);
    v8 = (result + 262160);
    if ( v4 )
      goto LABEL_9;
LABEL_6:
    if ( (*v3 - v7) >= 1 )
      *v3 = v7;
    output.dst = v7;
    *&output.size = xmmword_B998A0;
    result = __ZSTD_decompressStream(*(v3 + 32), &output, v8);
    v4 = *(v3 + 96) + 0x20000LL;
    *(v3 + 96) = v4;
LABEL_9:
    while ( 1 )
    {
      v9 = v4 >= v6 ? v6 : v4;
      if ( v9 )
        result = __memmove(a3, *v3, v9);
      a3 += v9;
      v6 -= v9;
      v4 = *(v3 + 96) - v9;
      *v3 += v9;
      *(v3 + 96) = v4;
      if ( !v6 )
        break;
      if ( !v4 )
        goto LABEL_6;
    }
  }
  return result;
}
// B998A0: using guessed type __int128 xmmword_B998A0;

//----- (000000000056C1F8) ----------------------------------------------------
__int64 __fastcall scZstdReader::readUnsignedChar(__int64 a1)
{
  __int64 v1; // x23
  unsigned __int64 v2; // x8
  void *v3; // x22
  ZSTD_inBuffer *v4; // x19
  unsigned __int8 *v5; // x20
  unsigned __int64 v6; // x24
  size_t v7; // x21
  unsigned __int8 v9; // [xsp+14h] [xbp-4Ch] BYREF
  ZSTD_outBuffer output; // [xsp+18h] [xbp-48h] BYREF

  v1 = a1 + 262152;
  v2 = *(a1 + 262248);
  v3 = (a1 + 8);
  v4 = (a1 + 262160);
  v5 = &v9;
  v6 = 1;
  if ( v2 )
    goto LABEL_8;
LABEL_5:
  if ( (*v1 - v3) >= 1 )
    *v1 = v3;
  output.dst = v3;
  *&output.size = xmmword_B998A0;
  __ZSTD_decompressStream(*(v1 + 32), &output, v4);
  v2 = *(v1 + 96) + 0x20000LL;
  *(v1 + 96) = v2;
LABEL_8:
  while ( 1 )
  {
    v7 = v2 >= v6 ? v6 : v2;
    if ( v7 )
      __memmove(v5, *v1, v7);
    v5 += v7;
    v6 -= v7;
    v2 = *(v1 + 96) - v7;
    *v1 += v7;
    *(v1 + 96) = v2;
    if ( !v6 )
      return v9;
    if ( !v2 )
      goto LABEL_5;
  }
}
// B998A0: using guessed type __int128 xmmword_B998A0;

//----- (000000000056E17C) ----------------------------------------------------
__int64 __fastcall scZstdReader::readShort(__int64 a1)
{
  __int64 v1; // x23
  unsigned __int64 v2; // x8
  unsigned __int16 *v3; // x19
  void *v4; // x22
  ZSTD_inBuffer *v5; // x20
  unsigned __int64 v6; // x24
  size_t v7; // x21
  unsigned __int16 v9; // [xsp+14h] [xbp-4Ch] BYREF
  ZSTD_outBuffer output; // [xsp+18h] [xbp-48h] BYREF

  v1 = a1 + 262152;
  v2 = *(a1 + 262248);
  v3 = &v9;
  v4 = (a1 + 8);
  v5 = (a1 + 262160);
  v6 = 2;
  if ( v2 )
    goto LABEL_8;
LABEL_5:
  if ( (*v1 - v4) >= 1 )
    *v1 = v4;
  output.dst = v4;
  *&output.size = xmmword_B998A0;
  __ZSTD_decompressStream(*(v1 + 32), &output, v5);
  v2 = *(v1 + 96) + 0x20000LL;
  *(v1 + 96) = v2;
LABEL_8:
  while ( 1 )
  {
    v7 = v2 >= v6 ? v6 : v2;
    if ( v7 )
      __memmove(v3, *v1, v7);
    v3 = (v3 + v7);
    v6 -= v7;
    v2 = *(v1 + 96) - v7;
    *v1 += v7;
    *(v1 + 96) = v2;
    if ( !v6 )
      return v9;
    if ( !v2 )
      goto LABEL_5;
  }
}
// B998A0: using guessed type __int128 xmmword_B998A0;

//----- (000000000063DEC8) ----------------------------------------------------
__int64 __fastcall scZstdReader::readIntArray(__int64 a1, unsigned int a2)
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

//----- (000000000069D260) ----------------------------------------------------
__int64 __fastcall scZstdReader::readByteArray(__int64 a1, unsigned int a2)
{
  __int64 v4; // x21

  v4 = ___Znam(a2);
  (*(*a1 + 96LL))(a1, a2, v4);
  return v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006EE45C) ----------------------------------------------------
// Alternative name is '_ZN12scZstdReaderD1Ev'
size_t __fastcall scZstdReader::~scZstdReader(_QWORD *a1)
{
  _QWORD *v1; // x20
  size_t result; // x0
  std::__shared_weak_count *v3; // x19
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  std::__shared_weak_count *v6; // x19
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9

  v1 = a1 + 32773;
  *a1 = off_D338F8;
  result = __ZSTD_freeDStream(a1[32773]);
  v3 = v1[5];
  v1[1] = off_D78020;
  if ( !v3 )
    goto LABEL_5;
  v4 = (v3 + 8);
  do
    v5 = __ldaxr(v4);
  while ( __stlxr(v5 - 1, v4) );
  if ( !v5 )
  {
    (*(*v3 + 16LL))(v3);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
    v6 = v1[3];
    if ( !v6 )
      return result;
  }
  else
  {
LABEL_5:
    v6 = v1[3];
    if ( !v6 )
      return result;
  }
  v7 = (v6 + 8);
  do
    v8 = __ldaxr(v7);
  while ( __stlxr(v8 - 1, v7) );
  if ( !v8 )
  {
    (*(*v6 + 16LL))(v6);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
  }
  return result;
}
// D338F8: using guessed type void (__fastcall *off_D338F8[2])(scZstdReader *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000861A98) ----------------------------------------------------
__int64 __fastcall scZstdReader::read3Bytes(__int64 a1)
{
  __int64 v1; // x23
  unsigned __int64 v2; // x8
  unsigned int *v3; // x19
  void *v4; // x22
  ZSTD_inBuffer *v5; // x20
  unsigned __int64 v6; // x24
  size_t v7; // x21
  unsigned int v9; // [xsp+14h] [xbp-4Ch] BYREF
  ZSTD_outBuffer output; // [xsp+18h] [xbp-48h] BYREF

  v1 = a1 + 262152;
  v2 = *(a1 + 262248);
  v3 = &v9;
  v4 = (a1 + 8);
  v5 = (a1 + 262160);
  v6 = 3;
  if ( v2 )
    goto LABEL_8;
LABEL_5:
  if ( (*v1 - v4) >= 1 )
    *v1 = v4;
  output.dst = v4;
  *&output.size = xmmword_B998A0;
  __ZSTD_decompressStream(*(v1 + 32), &output, v5);
  v2 = *(v1 + 96) + 0x20000LL;
  *(v1 + 96) = v2;
LABEL_8:
  while ( 1 )
  {
    v7 = v2 >= v6 ? v6 : v2;
    if ( v7 )
      __memmove(v3, *v1, v7);
    v3 = (v3 + v7);
    v6 -= v7;
    v2 = *(v1 + 96) - v7;
    *v1 += v7;
    *(v1 + 96) = v2;
    if ( !v6 )
      return v9;
    if ( !v2 )
      goto LABEL_5;
  }
}
// B998A0: using guessed type __int128 xmmword_B998A0;

//----- (0000000000862084) ----------------------------------------------------
__int64 __fastcall scZstdReader::readByteArray(__int64 result, int a2, char *a3)
{
  __int64 v3; // x23
  unsigned __int64 v4; // x8
  unsigned __int64 v6; // x22
  void *v7; // x24
  ZSTD_inBuffer *v8; // x20
  size_t v9; // x21
  ZSTD_outBuffer output; // [xsp+18h] [xbp-48h] BYREF

  if ( a2 )
  {
    v3 = result + 262152;
    v4 = *(result + 262248);
    v6 = a2;
    v7 = (result + 8);
    v8 = (result + 262160);
    if ( v4 )
      goto LABEL_9;
LABEL_6:
    if ( (*v3 - v7) >= 1 )
      *v3 = v7;
    output.dst = v7;
    *&output.size = xmmword_B998A0;
    result = __ZSTD_decompressStream(*(v3 + 32), &output, v8);
    v4 = *(v3 + 96) + 0x20000LL;
    *(v3 + 96) = v4;
LABEL_9:
    while ( 1 )
    {
      v9 = v4 >= v6 ? v6 : v4;
      if ( v9 )
        result = __memmove(a3, *v3, v9);
      a3 += v9;
      v6 -= v9;
      v4 = *(v3 + 96) - v9;
      *v3 += v9;
      *(v3 + 96) = v4;
      if ( !v6 )
        break;
      if ( !v4 )
        goto LABEL_6;
    }
  }
  return result;
}
// B998A0: using guessed type __int128 xmmword_B998A0;

//----- (00000000008D2F90) ----------------------------------------------------
// Alternative name is '_ZN12scZstdReaderC1ERK14scMemoryHandle'
ZSTD_DStream *__fastcall scZstdReader::scZstdReader(__int64 a1, __int64 a2)
{
  __int64 v3; // x8
  _QWORD *v4; // x20
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  __int64 v7; // x8
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9
  __int64 v10; // x9
  ZSTD_DStream *result; // x0
  __int64 v12; // x8
  __int64 v13; // x9

  *a1 = off_D338F8;
  *(a1 + 262192) = off_D78020;
  *(a1 + 262200) = *(a2 + 8);
  v3 = *(a2 + 16);
  v4 = (a1 + 262152);
  *(a1 + 262208) = v3;
  if ( v3 )
  {
    v5 = (v3 + 8);
    do
      v6 = __ldxr(v5);
    while ( __stxr(v6 + 1, v5) );
  }
  *(a1 + 262216) = *(a2 + 24);
  v7 = *(a2 + 32);
  *(a1 + 262224) = v7;
  if ( v7 )
  {
    v8 = (v7 + 8);
    do
      v9 = __ldxr(v8);
    while ( __stxr(v9 + 1, v8) );
  }
  v10 = *(a2 + 40);
  *(a1 + 262240) = *(a2 + 48);
  *(a1 + 262232) = v10;
  result = __ZSTD_createDStream();
  v12 = v4[8];
  v13 = v4[10];
  v4[3] = 0;
  v4[4] = result;
  *v4 = a1 + 8;
  v4[1] = v12;
  v4[2] = v13;
  v4[12] = 0;
  return result;
}
// D338F8: using guessed type void (__fastcall *off_D338F8[2])(scZstdReader *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000008EBB88) ----------------------------------------------------
// Alternative name is '_ZN12scZstdReaderC1ERK6scFile'
ZSTD_DStream *__fastcall scZstdReader::scZstdReader(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v3; // x20
  __int64 MemoryHandle; // x0
  __int64 v5; // x8
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  __int64 v8; // x8
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9
  __int64 v11; // x9
  ZSTD_DStream *result; // x0
  __int64 v13; // x8
  __int64 v14; // x9

  v3 = a1 + 32769;
  MemoryHandle = scFile::getMemoryHandle(a2);
  *a1 = off_D338F8;
  a1[32774] = off_D78020;
  a1[32775] = *(MemoryHandle + 8);
  v5 = *(MemoryHandle + 16);
  a1[32776] = v5;
  if ( v5 )
  {
    v6 = (v5 + 8);
    do
      v7 = __ldxr(v6);
    while ( __stxr(v7 + 1, v6) );
  }
  v3[8] = *(MemoryHandle + 24);
  v8 = *(MemoryHandle + 32);
  v3[9] = v8;
  if ( v8 )
  {
    v9 = (v8 + 8);
    do
      v10 = __ldxr(v9);
    while ( __stxr(v10 + 1, v9) );
  }
  v11 = *(MemoryHandle + 40);
  *(v3 + 88) = *(MemoryHandle + 48);
  v3[10] = v11;
  result = __ZSTD_createDStream();
  v13 = v3[8];
  v14 = v3[10];
  v3[3] = 0;
  v3[4] = result;
  *v3 = a1 + 1;
  v3[1] = v13;
  v3[2] = v14;
  v3[12] = 0;
  return result;
}
// D338F8: using guessed type void (__fastcall *off_D338F8[2])(scZstdReader *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000933EF8) ----------------------------------------------------
__int64 __fastcall scZstdReader::readInt(__int64 a1)
{
  __int64 v1; // x23
  unsigned __int64 v2; // x8
  unsigned int *v3; // x19
  void *v4; // x22
  ZSTD_inBuffer *v5; // x20
  unsigned __int64 v6; // x24
  size_t v7; // x21
  unsigned int v9; // [xsp+14h] [xbp-4Ch] BYREF
  ZSTD_outBuffer output; // [xsp+18h] [xbp-48h] BYREF

  v1 = a1 + 262152;
  v2 = *(a1 + 262248);
  v3 = &v9;
  v4 = (a1 + 8);
  v5 = (a1 + 262160);
  v6 = 4;
  if ( v2 )
    goto LABEL_8;
LABEL_5:
  if ( (*v1 - v4) >= 1 )
    *v1 = v4;
  output.dst = v4;
  *&output.size = xmmword_B998A0;
  __ZSTD_decompressStream(*(v1 + 32), &output, v5);
  v2 = *(v1 + 96) + 0x20000LL;
  *(v1 + 96) = v2;
LABEL_8:
  while ( 1 )
  {
    v7 = v2 >= v6 ? v6 : v2;
    if ( v7 )
      __memmove(v3, *v1, v7);
    v3 = (v3 + v7);
    v6 -= v7;
    v2 = *(v1 + 96) - v7;
    *v1 += v7;
    *(v1 + 96) = v2;
    if ( !v6 )
      return v9;
    if ( !v2 )
      goto LABEL_5;
  }
}
// B998A0: using guessed type __int128 xmmword_B998A0;

//----- (000000000095EA04) ----------------------------------------------------
__int64 __fastcall scZstdReader::read(__int64 result, char *a2, unsigned __int64 a3)
{
  __int64 v3; // x23
  unsigned __int64 v4; // x8
  unsigned __int64 v5; // x19
  void *v7; // x24
  ZSTD_inBuffer *v8; // x21
  size_t v9; // x22
  ZSTD_outBuffer output; // [xsp+18h] [xbp-48h] BYREF

  if ( a3 )
  {
    v3 = result + 262152;
    v4 = *(result + 262248);
    v5 = a3;
    v7 = (result + 8);
    v8 = (result + 262160);
    if ( v4 )
      goto LABEL_9;
LABEL_6:
    if ( (*v3 - v7) >= 1 )
      *v3 = v7;
    output.dst = v7;
    *&output.size = xmmword_B998A0;
    result = __ZSTD_decompressStream(*(v3 + 32), &output, v8);
    v4 = *(v3 + 96) + 0x20000LL;
    *(v3 + 96) = v4;
LABEL_9:
    while ( 1 )
    {
      v9 = v4 >= v5 ? v5 : v4;
      if ( v9 )
        result = __memmove(a2, *v3, v9);
      a2 += v9;
      v5 -= v9;
      v4 = *(v3 + 96) - v9;
      *v3 += v9;
      *(v3 + 96) = v4;
      if ( !v5 )
        break;
      if ( !v4 )
        goto LABEL_6;
    }
  }
  return result;
}
// B998A0: using guessed type __int128 xmmword_B998A0;

//----- (00000000009AACA4) ----------------------------------------------------
bool __fastcall scZstdReader::isInvalidFile(__int64 a1)
{
  return *(a1 + 262216) == 0;
}
