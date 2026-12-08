//
// Group: scZlibFilter
// Total functions: 14
//

//----- (00000000001BC018) ----------------------------------------------------
void __usercall scZlibFilter::decompress(unsigned __int8 *a1@<X1>, __int64 a2@<X2>, __int64 a3@<X8>)
{
  __int64 v5; // x21
  char *v6; // x0
  std::__shared_weak_count *v7; // x19
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9
  std::__shared_weak_count *v10; // x19
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  unsigned __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9
  unsigned __int64 *v17; // x8
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  __int64 v20; // x9
  int v21; // [xsp+0h] [xbp-70h]
  _QWORD v22[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v23[2]; // [xsp+18h] [xbp-58h] BYREF
  unsigned __int64 *v24; // [xsp+28h] [xbp-48h]
  _BYTE *v25; // [xsp+30h] [xbp-40h]
  unsigned __int64 *v26; // [xsp+38h] [xbp-38h]
  __int64 v27; // [xsp+40h] [xbp-30h]
  char v28; // [xsp+48h] [xbp-28h]
  unsigned __int64 v29; // [xsp+58h] [xbp-18h] BYREF

  v29 = *a1 | (a1[1] << 8) | (a1[2] << 16) | (a1[3] << 24);
  v5 = (a1 + 4);
  scMemoryHandle::createBuffer(v29, v23);
  switch ( _uncompress(v25, &v29, v5, a2 - 4) )
  {
    case 0xFFFFFFFB:
      v6 = "[zlibFilter] Not enough room in output buffer";
      goto LABEL_5;
    case 0xFFFFFFFC:
      v6 = "[zlibFilter] Not enough memory uncompressing data";
      goto LABEL_5;
    case 0xFFFFFFFD:
      v6 = "[zlibFilter] Input data is corrupted or incomplete";
LABEL_5:
      Debugger::error(v6);
      goto LABEL_7;
    case 0u:
      v14 = v23[1];
      v13 = v24;
      *a3 = off_D78020;
      *(a3 + 8) = v14;
      *(a3 + 16) = v13;
      if ( v13 )
      {
        v15 = v13 + 1;
        do
          v16 = __ldxr(v15);
        while ( __stxr(v16 + 1, v15) );
      }
      v17 = v26;
      *(a3 + 24) = v25;
      *(a3 + 32) = v17;
      if ( v17 )
      {
        v18 = v17 + 1;
        do
          v19 = __ldxr(v18);
        while ( __stxr(v19 + 1, v18) );
      }
      v20 = v27;
      *(a3 + 48) = v28;
      *(a3 + 40) = v20;
      goto LABEL_8;
    default:
      String::format(v22, "[zlibFilter] Unknown error in uncompress. Result: %d", v21);
      Debugger::error(v22);
      String::~String(v22);
LABEL_7:
      *a3 = off_D78020;
      *(a3 + 8) = 0u;
      *(a3 + 24) = 0u;
      *(a3 + 33) = 0u;
LABEL_8:
      v7 = v26;
      v23[0] = off_D78020;
      if ( v26 )
      {
        v8 = v26 + 1;
        do
          v9 = __ldaxr(v8);
        while ( __stlxr(v9 - 1, v8) );
        if ( !v9 )
        {
          (*(*v7 + 16LL))(v7);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
        }
      }
      v10 = v24;
      if ( v24 )
      {
        v11 = v24 + 1;
        do
          v12 = __ldaxr(v11);
        while ( __stlxr(v12 - 1, v11) );
        if ( !v12 )
        {
          (*(*v10 + 16LL))(v10);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
        }
      }
      return;
  }
}
// 1BC0E0: variable 'v21' is possibly undefined
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000262760) ----------------------------------------------------
__int64 __fastcall scZlibFilter::tell(__int64 a1)
{
  return *(a1 + 96);
}

//----- (00000000003FD1A4) ----------------------------------------------------
// Alternative name is '_ZN12scZlibFilterD1Ev'
__int64 __fastcall scZlibFilter::~scZlibFilter(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  void *v8; // x0
  __int64 result; // x0

  *a1 = off_D6B8B8;
  scZlibFilter::flush(a1);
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
// D6B8B8: using guessed type void (__fastcall *off_D6B8B8[2])(scZlibFilter *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// D79DA0: using guessed type void (__fastcall *off_D79DA0[2])(scFileFilter *__hidden this);

//----- (000000000044C0C8) ----------------------------------------------------
void __fastcall scZlibFilter::~scZlibFilter(_QWORD *a1)
{
  scZlibFilter::~scZlibFilter(a1);
  ___ZdlPv(a1);
}

//----- (000000000055E890) ----------------------------------------------------
__int64 scZlibFilter::seek()
{
  return 0;
}

//----- (0000000000572640) ----------------------------------------------------
// Alternative name is '_ZN12scZlibFilterC1Ev'
long double __fastcall scZlibFilter::scZlibFilter(__int64 a1)
{
  long double result; // q0

  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *a1 = off_D6B8B8;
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
// D6B8B8: using guessed type void (__fastcall *off_D6B8B8[2])(scZlibFilter *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000005C32CC) ----------------------------------------------------
__int64 __usercall scZlibFilter::compress@<X0>(__int64 a1@<X1>, unsigned __int64 a2@<X2>, __int64 a3@<X8>)
{
  unsigned __int64 v4; // x8
  __int64 v5; // x8
  unsigned __int64 v6; // x8
  unsigned __int64 v7; // x23
  __int64 v10; // x22
  __int64 result; // x0
  __int64 v12; // x2
  std::__shared_weak_count *v13; // x19
  unsigned __int64 *v14; // x8
  unsigned __int64 v15; // x9
  std::__shared_weak_count *v16; // x19
  unsigned __int64 *v17; // x8
  unsigned __int64 v18; // x9
  _QWORD v19[2]; // [xsp+8h] [xbp-68h] BYREF
  std::__shared_weak_count *v20; // [xsp+18h] [xbp-58h]
  __int64 v21; // [xsp+20h] [xbp-50h]
  unsigned __int64 *v22; // [xsp+28h] [xbp-48h]
  unsigned __int64 v23; // [xsp+48h] [xbp-28h] BYREF

  v4 = (a2 + 0x3FFF) >> 14;
  if ( v4 )
    v5 = 5 * v4;
  else
    v5 = 5;
  v6 = a2 + v5;
  v7 = v6 + 6;
  scMemoryHandle::createBuffer(v6 + 10, v19);
  v10 = v21;
  v23 = v7;
  result = _compress(v21 + 4, &v23, a1, a2);
  if ( result )
  {
    *a3 = off_D78020;
    *(a3 + 8) = 0u;
    *(a3 + 24) = 0u;
    *(a3 + 33) = 0u;
  }
  else
  {
    v12 = v23 + 4;
    *v10 = a2;
    *(v10 + 2) = BYTE2(a2);
    *(v10 + 3) = BYTE3(a2) & 0x3F;
    result = scMemoryHandle::createView(v19, 0, v12, 0, a3);
  }
  v13 = v22;
  v19[0] = off_D78020;
  if ( !v22 )
    goto LABEL_11;
  v14 = v22 + 1;
  do
    v15 = __ldaxr(v14);
  while ( __stlxr(v15 - 1, v14) );
  if ( !v15 )
  {
    (*(*v13 + 16LL))(v13);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
    v16 = v20;
    if ( !v20 )
      return result;
  }
  else
  {
LABEL_11:
    v16 = v20;
    if ( !v20 )
      return result;
  }
  v17 = (v16 + 8);
  do
    v18 = __ldaxr(v17);
  while ( __stlxr(v18 - 1, v17) );
  if ( !v18 )
  {
    (*(*v16 + 16LL))(v16);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v16);
  }
  return result;
}
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000005D1534) ----------------------------------------------------
__int64 __fastcall scZlibFilter::flush(__int64 result)
{
  __int64 v1; // x1
  __int64 v2; // x8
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
    scZlibFilter::compress(v1, v2 - v1, &v10);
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

//----- (0000000000636158) ----------------------------------------------------
__int64 __fastcall scZlibFilter::setDownstream(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 8);
  *(a1 + 8) = a2;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}

//----- (000000000066431C) ----------------------------------------------------
__int64 __fastcall scZlibFilter::write(__int64 a1, _BYTE *a2, __int64 a3)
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

//----- (00000000007BE348) ----------------------------------------------------
__int64 __fastcall scZlibFilter::getMemoryHandle(__int64 a1)
{
  __int64 v1; // x19
  __int64 v4; // x0
  unsigned __int64 *v5; // x8
  __int64 v6; // x9
  unsigned __int64 *v7; // x10
  unsigned __int64 v8; // x11
  std::__shared_weak_count *v9; // x21
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9
  unsigned __int64 *v12; // x8
  __int64 v13; // x9
  unsigned __int64 *v14; // x10
  unsigned __int64 v15; // x11
  std::__shared_weak_count *v16; // x21
  unsigned __int64 *v17; // x8
  unsigned __int64 v18; // x9
  __int64 v19; // x9
  std::__shared_weak_count *v20; // x20
  unsigned __int64 *v21; // x8
  unsigned __int64 v22; // x9
  std::__shared_weak_count *v23; // x20
  unsigned __int64 *v24; // x8
  unsigned __int64 v25; // x9
  _QWORD v26[2]; // [xsp+8h] [xbp-58h] BYREF
  unsigned __int64 *v27; // [xsp+18h] [xbp-48h]
  __int64 v28; // [xsp+20h] [xbp-40h]
  unsigned __int64 *v29; // [xsp+28h] [xbp-38h]
  __int64 v30; // [xsp+30h] [xbp-30h]
  char v31; // [xsp+38h] [xbp-28h]

  v1 = a1 + 40;
  if ( !*(a1 + 64) )
  {
    v4 = (*(**(a1 + 8) + 104LL))(*(a1 + 8));
    scZlibFilter::decompress(*(v4 + 24), *(v4 + 40), v26);
    v6 = v26[1];
    v5 = v27;
    if ( v27 )
    {
      v7 = v27 + 1;
      do
        v8 = __ldxr(v7);
      while ( __stxr(v8 + 1, v7) );
    }
    v9 = *(a1 + 56);
    *(a1 + 48) = v6;
    *(a1 + 56) = v5;
    if ( v9 )
    {
      v10 = (v9 + 8);
      do
        v11 = __ldaxr(v10);
      while ( __stlxr(v11 - 1, v10) );
      if ( !v11 )
      {
        (*(*v9 + 16LL))(v9);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v9);
      }
    }
    v13 = v28;
    v12 = v29;
    if ( v29 )
    {
      v14 = v29 + 1;
      do
        v15 = __ldxr(v14);
      while ( __stxr(v15 + 1, v14) );
    }
    v16 = *(a1 + 72);
    *(a1 + 64) = v13;
    *(a1 + 72) = v12;
    if ( v16 )
    {
      v17 = (v16 + 8);
      do
        v18 = __ldaxr(v17);
      while ( __stlxr(v18 - 1, v17) );
      if ( !v18 )
      {
        (*(*v16 + 16LL))(v16);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v16);
      }
    }
    v19 = v30;
    *(a1 + 88) = v31;
    *(a1 + 80) = v19;
    v20 = v29;
    v26[0] = off_D78020;
    if ( !v29 )
      goto LABEL_23;
    v21 = v29 + 1;
    do
      v22 = __ldaxr(v21);
    while ( __stlxr(v22 - 1, v21) );
    if ( !v22 )
    {
      (*(*v20 + 16LL))(v20);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v20);
      v23 = v27;
      if ( !v27 )
        return v1;
    }
    else
    {
LABEL_23:
      v23 = v27;
      if ( !v27 )
        return v1;
    }
    v24 = (v23 + 8);
    do
      v25 = __ldaxr(v24);
    while ( __stlxr(v25 - 1, v24) );
    if ( !v25 )
    {
      (*(*v23 + 16LL))(v23);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v23);
    }
  }
  return v1;
}
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000864B78) ----------------------------------------------------
__int64 __fastcall scZlibFilter::size(__int64 a1)
{
  if ( ((*(*a1 + 72LL))(a1) & 1) != 0 || !*(a1 + 64) )
    return (*(**(a1 + 8) + 24LL))(*(a1 + 8));
  else
    return *(a1 + 80);
}

//----- (00000000008F0DE0) ----------------------------------------------------
size_t __fastcall scZlibFilter::read(_QWORD *a1, void *a2, size_t a3)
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

//----- (0000000000991C68) ----------------------------------------------------
const char *scZlibFilter::getFilterName()
{
  return "Zlib";
}
