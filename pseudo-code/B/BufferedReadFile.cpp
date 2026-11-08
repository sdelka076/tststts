//
// Group: BufferedReadFile
// Total functions: 9
//

//----- (00000000002C8548) ----------------------------------------------------
// Alternative name is '_ZN16BufferedReadFileD1Ev'
_QWORD *__fastcall BufferedReadFile::~BufferedReadFile(_QWORD *result)
{
  std::__shared_weak_count *v1; // x20
  _QWORD *v2; // x19
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = result[4];
  v2 = result;
  result[7] = 0;
  result[8] = 0;
  result[9] = 0;
  *result = off_D78020;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    v5 = v2[2];
    if ( !v5 )
      return result;
  }
  else
  {
LABEL_5:
    v5 = result[2];
    if ( !v5 )
      return result;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
  return result;
}
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000002DFC2C) ----------------------------------------------------
__int64 __fastcall BufferedReadFile::readByte(__int64 a1)
{
  unsigned __int8 *v1; // x9
  __int64 v3; // x8

  v1 = *(a1 + 72);
  if ( *(a1 + 64) == v1 )
    return 0;
  v3 = *v1;
  *(a1 + 72) = v1 + 1;
  return v3;
}

//----- (0000000000355378) ----------------------------------------------------
__int64 __fastcall BufferedReadFile::readInt(__int64 a1)
{
  unsigned int *v1; // x9
  __int64 v2; // x8

  v1 = *(a1 + 72);
  if ( *(a1 + 64) - v1 < 4u )
    return 0;
  v2 = *v1;
  *(a1 + 72) = v1 + 1;
  return v2;
}

//----- (000000000041AD88) ----------------------------------------------------
// Alternative name is '_ZN16BufferedReadFileC1Ev'
long double __fastcall BufferedReadFile::BufferedReadFile(__int64 a1)
{
  long double result; // q0

  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *a1 = off_D78020;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 33) = 0u;
  *(a1 + 56) = 0;
  *&result = 0u;
  return result;
}
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (000000000049BA34) ----------------------------------------------------
__int64 __fastcall BufferedReadFile::open(__int64 a1, char *a2)
{
  unsigned int v3; // w20
  __int64 MemoryHandle; // x0
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x20
  unsigned __int64 *v8; // x10
  unsigned __int64 v9; // x11
  std::__shared_weak_count *v10; // x21
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  __int64 v13; // x8
  __int64 v14; // x9
  unsigned __int64 *v15; // x10
  unsigned __int64 v16; // x11
  std::__shared_weak_count *v17; // x21
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  char v20; // w8
  __int64 v21; // x9
  __int64 v22; // x10
  __int64 v24; // [xsp+8h] [xbp-18h] BYREF

  scFile::scFile(&v24, a2, 0);
  v3 = 0;
  if ( (scFile::isOpen(&v24) & 1) != 0 )
  {
    MemoryHandle = scFile::getMemoryHandle(&v24);
    v6 = *(MemoryHandle + 8);
    v5 = *(MemoryHandle + 16);
    v7 = MemoryHandle;
    if ( v5 )
    {
      v8 = (v5 + 8);
      do
        v9 = __ldxr(v8);
      while ( __stxr(v9 + 1, v8) );
    }
    v10 = *(a1 + 16);
    *(a1 + 8) = v6;
    *(a1 + 16) = v5;
    if ( v10 )
    {
      v11 = (v10 + 8);
      do
        v12 = __ldaxr(v11);
      while ( __stlxr(v12 - 1, v11) );
      if ( !v12 )
      {
        (*(*v10 + 16LL))(v10);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
      }
    }
    v14 = *(v7 + 24);
    v13 = *(v7 + 32);
    if ( v13 )
    {
      v15 = (v13 + 8);
      do
        v16 = __ldxr(v15);
      while ( __stxr(v16 + 1, v15) );
    }
    v17 = *(a1 + 32);
    *(a1 + 24) = v14;
    *(a1 + 32) = v13;
    if ( v17 )
    {
      v18 = (v17 + 8);
      do
        v19 = __ldaxr(v18);
      while ( __stlxr(v19 - 1, v18) );
      if ( !v19 )
      {
        (*(*v17 + 16LL))(v17);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v17);
      }
    }
    v20 = *(v7 + 48);
    v21 = *(v7 + 40);
    v22 = *(a1 + 24);
    v3 = 1;
    *(a1 + 48) = v20;
    *(a1 + 40) = v21;
    *(a1 + 56) = v21;
    *(a1 + 64) = v22 + v21;
    *(a1 + 72) = v22;
  }
  scFile::~scFile(&v24);
  return v3;
}

//----- (000000000049C0A4) ----------------------------------------------------
_QWORD *__fastcall BufferedReadFile::read(_QWORD *result, size_t a2, void *a3)
{
  const void *v4; // x1
  _QWORD *v5; // x19

  v4 = result[9];
  if ( result[8] - v4 >= a2 )
  {
    v5 = result;
    result = __memcpy(a3, v4, a2);
    v5[9] += a2;
  }
  return result;
}

//----- (000000000060CFD8) ----------------------------------------------------
__int64 __fastcall BufferedReadFile::setReadPosition(__int64 result, __int64 a2)
{
  *(result + 72) = *(result + 24) + a2;
  return result;
}

//----- (00000000007259E8) ----------------------------------------------------
// Alternative name is '_ZN16BufferedReadFileC1ERK14scMemoryHandle'
__int64 __fastcall BufferedReadFile::BufferedReadFile(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  __int64 v5; // x8
  __int64 v6; // x9
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  __int64 v9; // x10
  char v10; // w9

  *result = off_D78020;
  *(result + 8) = *(a2 + 8);
  v2 = *(a2 + 16);
  *(result + 16) = v2;
  if ( v2 )
  {
    v3 = (v2 + 8);
    do
      v4 = __ldxr(v3);
    while ( __stxr(v4 + 1, v3) );
  }
  v5 = *(a2 + 24);
  *(result + 24) = v5;
  v6 = *(a2 + 32);
  *(result + 32) = v6;
  if ( v6 )
  {
    v7 = (v6 + 8);
    do
      v8 = __ldxr(v7);
    while ( __stxr(v8 + 1, v7) );
    v5 = *(result + 24);
  }
  v9 = *(a2 + 40);
  v10 = *(a2 + 48);
  *(result + 72) = v5;
  *(result + 48) = v10;
  *(result + 40) = v9;
  *(result + 56) = v9;
  *(result + 64) = v5 + v9;
  return result;
}
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000928BF4) ----------------------------------------------------
__int64 __fastcall BufferedReadFile::readShort(__int64 a1)
{
  unsigned __int16 *v1; // x9
  __int64 v2; // x8

  v1 = *(a1 + 72);
  if ( *(a1 + 64) - v1 < 2u )
    return 0;
  v2 = *v1;
  *(a1 + 72) = v1 + 1;
  return v2;
}
