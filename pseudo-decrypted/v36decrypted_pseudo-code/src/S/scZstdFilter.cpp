//
// Group: scZstdFilter
// Total functions: 14
//

//----- (0000000000196AB4) ----------------------------------------------------
__int64 __fastcall scZstdFilter::getMemoryHandle(__int64 a1)
{
  __int64 v1; // x19
  __int64 v4; // x0
  const void *v5; // x21
  size_t v6; // x22
  unsigned __int64 FrameContentSize; // x0
  unsigned __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 *v10; // x10
  unsigned __int64 v11; // x11
  std::__shared_weak_count *v12; // x21
  unsigned __int64 *v13; // x8
  unsigned __int64 v14; // x9
  unsigned __int64 *v15; // x8
  void *v16; // x9
  unsigned __int64 *v17; // x10
  unsigned __int64 v18; // x11
  std::__shared_weak_count *v19; // x21
  unsigned __int64 *v20; // x8
  unsigned __int64 v21; // x9
  size_t v22; // x9
  std::__shared_weak_count *v23; // x20
  unsigned __int64 *v24; // x8
  unsigned __int64 v25; // x9
  std::__shared_weak_count *v26; // x20
  unsigned __int64 *v27; // x8
  unsigned __int64 v28; // x9
  _QWORD v29[2]; // [xsp+8h] [xbp-68h] BYREF
  unsigned __int64 *v30; // [xsp+18h] [xbp-58h]
  void *dst; // [xsp+20h] [xbp-50h]
  unsigned __int64 *v32; // [xsp+28h] [xbp-48h]
  size_t dstCapacity; // [xsp+30h] [xbp-40h]
  char v34; // [xsp+38h] [xbp-38h]

  v1 = a1 + 40;
  if ( !*(a1 + 64) )
  {
    v4 = (*(**(a1 + 8) + 104LL))(*(a1 + 8));
    v5 = *(v4 + 24);
    v6 = *(v4 + 40);
    FrameContentSize = __ZSTD_getFrameContentSize(v5, v6);
    scMemoryHandle::createBuffer(FrameContentSize, v29);
    __ZSTD_decompress(dst, dstCapacity, v5, v6);
    v9 = v29[1];
    v8 = v30;
    if ( v30 )
    {
      v10 = v30 + 1;
      do
        v11 = __ldxr(v10);
      while ( __stxr(v11 + 1, v10) );
    }
    v12 = *(a1 + 56);
    *(a1 + 48) = v9;
    *(a1 + 56) = v8;
    if ( v12 )
    {
      v13 = (v12 + 8);
      do
        v14 = __ldaxr(v13);
      while ( __stlxr(v14 - 1, v13) );
      if ( !v14 )
      {
        (*(*v12 + 16LL))(v12);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v12);
      }
    }
    v16 = dst;
    v15 = v32;
    if ( v32 )
    {
      v17 = v32 + 1;
      do
        v18 = __ldxr(v17);
      while ( __stxr(v18 + 1, v17) );
    }
    v19 = *(a1 + 72);
    *(a1 + 64) = v16;
    *(a1 + 72) = v15;
    if ( v19 )
    {
      v20 = (v19 + 8);
      do
        v21 = __ldaxr(v20);
      while ( __stlxr(v21 - 1, v20) );
      if ( !v21 )
      {
        (*(*v19 + 16LL))(v19);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v19);
      }
    }
    v22 = dstCapacity;
    *(a1 + 88) = v34;
    *(a1 + 80) = v22;
    v23 = v32;
    v29[0] = off_D78020;
    if ( !v32 )
      goto LABEL_23;
    v24 = v32 + 1;
    do
      v25 = __ldaxr(v24);
    while ( __stlxr(v25 - 1, v24) );
    if ( !v25 )
    {
      (*(*v23 + 16LL))(v23);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v23);
      v26 = v30;
      if ( !v30 )
        return v1;
    }
    else
    {
LABEL_23:
      v26 = v30;
      if ( !v30 )
        return v1;
    }
    v27 = (v26 + 8);
    do
      v28 = __ldaxr(v27);
    while ( __stlxr(v28 - 1, v27) );
    if ( !v28 )
    {
      (*(*v26 + 16LL))(v26);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v26);
    }
  }
  return v1;
}
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000271030) ----------------------------------------------------
__int64 __fastcall scZstdFilter::size(__int64 a1)
{
  unsigned __int64 FrameContentSize; // x20
  __int64 v4; // x0
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  const void *v8; // x8
  std::__shared_weak_count *v9; // x21
  unsigned __int64 *v10; // x9
  unsigned __int64 v11; // x10
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  unsigned __int64 *v14; // x8
  unsigned __int64 v15; // x9

  if ( ((*(*a1 + 72LL))(a1) & 1) != 0 )
    return (*(**(a1 + 8) + 24LL))(*(a1 + 8));
  if ( !*(a1 + 64) )
  {
    v4 = (*(**(a1 + 8) + 104LL))(*(a1 + 8));
    v5 = *(v4 + 16);
    if ( v5 )
    {
      v6 = (v5 + 8);
      do
        v7 = __ldxr(v6);
      while ( __stxr(v7 + 1, v6) );
    }
    v8 = *(v4 + 24);
    v9 = *(v4 + 32);
    if ( v9 )
    {
      v10 = (v9 + 8);
      do
        v11 = __ldxr(v10);
      while ( __stxr(v11 + 1, v10) );
      FrameContentSize = __ZSTD_getFrameContentSize(v8, *(v4 + 40));
      v12 = (v9 + 8);
      do
        v13 = __ldaxr(v12);
      while ( __stlxr(v13 - 1, v12) );
      if ( !v13 )
      {
        (*(*v9 + 16LL))(v9);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v9);
        if ( !v5 )
          return FrameContentSize;
        goto LABEL_19;
      }
    }
    else
    {
      FrameContentSize = __ZSTD_getFrameContentSize(*(v4 + 24), *(v4 + 40));
    }
    if ( !v5 )
      return FrameContentSize;
LABEL_19:
    v14 = (v5 + 8);
    do
      v15 = __ldaxr(v14);
    while ( __stlxr(v15 - 1, v14) );
    if ( !v15 )
    {
      (*(*v5 + 16LL))(v5);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
    }
    return FrameContentSize;
  }
  return *(a1 + 80);
}

//----- (000000000035B550) ----------------------------------------------------
void __fastcall scZstdFilter::~scZstdFilter(_QWORD *a1)
{
  scZstdFilter::~scZstdFilter(a1);
  ___ZdlPv(a1);
}

//----- (000000000039A408) ----------------------------------------------------
__int64 __fastcall scZstdFilter::write(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v5; // x21
  __int64 v7; // [xsp+8h] [xbp-18h] BYREF

  v7 = a1 + 16;
  if ( a3 )
  {
    v5 = a3;
    do
    {
      std::back_insert_iterator<std::vector<unsigned char>>::operator=(&v7, a2);
      --v5;
      ++a2;
    }
    while ( v5 );
  }
  return a3;
}

//----- (00000000004A032C) ----------------------------------------------------
size_t __fastcall scZstdFilter::read(_QWORD *a1, void *a2, size_t a3)
{
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v8; // x8

  v6 = (*(*a1 + 104LL))(a1);
  v7 = (*(*a1 + 24LL))(a1);
  v8 = a1[12];
  if ( v7 - v8 <= a3 )
    a3 = v7 - v8;
  if ( a3 )
    __memmove(a2, (*(v6 + 24) + v8), a3);
  a1[12] += a3;
  return a3;
}

//----- (0000000000543470) ----------------------------------------------------
// Alternative name is '_ZN12scZstdFilterC1Ev'
long double __fastcall scZstdFilter::scZstdFilter(__int64 a1)
{
  long double result; // q0

  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *a1 = off_D27468;
  *(a1 + 8) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = off_D78020;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 73) = 0u;
  *(a1 + 96) = 0;
  *&result = 0u;
  return result;
}
// D27468: using guessed type void (__fastcall *off_D27468[2])(scZstdFilter *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000006AD3BC) ----------------------------------------------------
_QWORD *__usercall scZstdFilter::compress@<X0>(const void *a1@<X1>, U64 a2@<X2>, _QWORD *a3@<X8>)
{
  size_t v6; // x0
  _QWORD *result; // x0
  std::__shared_weak_count *v8; // x19
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9
  std::__shared_weak_count *v11; // x19
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  _QWORD v14[2]; // [xsp+8h] [xbp-58h] BYREF
  std::__shared_weak_count *v15; // [xsp+18h] [xbp-48h]
  void *v16; // [xsp+20h] [xbp-40h]
  unsigned __int64 *v17; // [xsp+28h] [xbp-38h]
  size_t v18; // [xsp+30h] [xbp-30h]

  scMemoryHandle::createBuffer(a2, v14);
  v6 = __ZSTD_compress(v16, v18, a1, a2, 22);
  result = scMemoryHandle::createView(v14, 0, v6, 0, a3);
  v8 = v17;
  v14[0] = off_D78020;
  if ( !v17 )
    goto LABEL_5;
  v9 = v17 + 1;
  do
    v10 = __ldaxr(v9);
  while ( __stlxr(v10 - 1, v9) );
  if ( !v10 )
  {
    (*(*v8 + 16LL))(v8);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
    v11 = v15;
    if ( !v15 )
      return result;
  }
  else
  {
LABEL_5:
    v11 = v15;
    if ( !v15 )
      return result;
  }
  v12 = (v11 + 8);
  do
    v13 = __ldaxr(v12);
  while ( __stlxr(v13 - 1, v12) );
  if ( !v13 )
  {
    (*(*v11 + 16LL))(v11);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
  }
  return result;
}
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (000000000074B0C0) ----------------------------------------------------
__int64 __fastcall scZstdFilter::tell(__int64 a1)
{
  return *(a1 + 96);
}

//----- (00000000007CD5C8) ----------------------------------------------------
size_t __usercall scZstdFilter::decompress@<X0>(void *src@<X1>, size_t srcSize@<X2>, __int64 a3@<X8>)
{
  unsigned __int64 FrameContentSize; // x0

  FrameContentSize = __ZSTD_getFrameContentSize(src, srcSize);
  scMemoryHandle::createBuffer(FrameContentSize, a3);
  return __ZSTD_decompress(*(a3 + 24), *(a3 + 40), src, srcSize);
}

//----- (00000000007DB45C) ----------------------------------------------------
__int64 scZstdFilter::seek()
{
  return 0;
}

//----- (000000000087DF0C) ----------------------------------------------------
__int64 __fastcall scZstdFilter::setDownstream(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 8);
  *(a1 + 8) = a2;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}

//----- (0000000000954244) ----------------------------------------------------
__int64 __fastcall scZstdFilter::flush(__int64 result)
{
  _BYTE *v1; // x1
  _BYTE *v2; // x8
  __int64 v3; // x19
  std::__shared_weak_count *v4; // x19
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  std::__shared_weak_count *v7; // x19
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9
  void (__fastcall **v10)(scMemoryHandle *__hidden); // [xsp+8h] [xbp-48h] BYREF
  unsigned __int64 *v11; // [xsp+18h] [xbp-38h]
  __int64 v12; // [xsp+20h] [xbp-30h]
  unsigned __int64 *v13; // [xsp+28h] [xbp-28h]
  __int64 v14; // [xsp+30h] [xbp-20h]

  v1 = *(result + 16);
  v2 = *(result + 24);
  if ( v1 != v2 )
  {
    v3 = result;
    scZstdFilter::compress(v1, v2 - v1, &v10);
    result = (*(**(v3 + 8) + 80LL))(*(v3 + 8), v12, v14);
    v4 = v13;
    v10 = off_D78020;
    if ( v13 )
    {
      v5 = v13 + 1;
      do
        v6 = __ldaxr(v5);
      while ( __stlxr(v6 - 1, v5) );
      if ( !v6 )
      {
        (*(*v4 + 16LL))(v4);
        result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v4);
      }
    }
    v7 = v11;
    if ( v11 )
    {
      v8 = v11 + 1;
      do
        v9 = __ldaxr(v8);
      while ( __stlxr(v9 - 1, v8) );
      if ( !v9 )
      {
        (*(*v7 + 16LL))(v7);
        return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
      }
    }
  }
  return result;
}
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (000000000095F9A4) ----------------------------------------------------
// Alternative name is '_ZN12scZstdFilterD1Ev'
__int64 __fastcall scZstdFilter::~scZstdFilter(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  void *v8; // x0
  __int64 result; // x0

  *a1 = off_D27468;
  scZstdFilter::flush(a1);
  v2 = a1[9];
  a1[5] = off_D78020;
  if ( !v2 )
    goto LABEL_5;
  v3 = (v2 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v2 + 16LL))(v2);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v2);
    v5 = a1[7];
    if ( !v5 )
      goto LABEL_12;
  }
  else
  {
LABEL_5:
    v5 = a1[7];
    if ( !v5 )
      goto LABEL_12;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( v7 )
  {
LABEL_12:
    v8 = a1[2];
    if ( !v8 )
      goto LABEL_14;
    goto LABEL_13;
  }
  (*(*v5 + 16LL))(v5);
  ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  v8 = a1[2];
  if ( v8 )
  {
LABEL_13:
    a1[3] = v8;
    ___ZdlPv(v8);
  }
LABEL_14:
  result = a1[1];
  *a1 = off_D79DA0;
  a1[1] = 0;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
// D27468: using guessed type void (__fastcall *off_D27468[2])(scZstdFilter *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// D79DA0: using guessed type void (__fastcall *off_D79DA0[2])(scFileFilter *__hidden this);

//----- (0000000000A146BC) ----------------------------------------------------
const char *scZstdFilter::getFilterName()
{
  return "Zstd";
}
