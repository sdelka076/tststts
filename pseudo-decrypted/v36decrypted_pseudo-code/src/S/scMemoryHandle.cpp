//
// Group: scMemoryHandle
// Total functions: 8
//

//----- (00000000002146E0) ----------------------------------------------------
__int64 __fastcall scMemoryHandle::reset(__int64 result)
{
  std::__shared_weak_count *v1; // x20
  _QWORD *v2; // x19
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = *(result + 16);
  v2 = result;
  *(result + 8) = 0;
  *(result + 16) = 0;
  if ( v1 )
  {
    v3 = (v1 + 8);
    do
      v4 = __ldaxr(v3);
    while ( __stlxr(v4 - 1, v3) );
    if ( !v4 )
    {
      (*(*v1 + 16LL))(v1);
      result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    }
  }
  v5 = v2[4];
  v2[3] = 0;
  v2[4] = 0;
  if ( v5 )
  {
    v6 = (v5 + 8);
    do
      v7 = __ldaxr(v6);
    while ( __stlxr(v7 - 1, v6) );
    if ( !v7 )
    {
      (*(*v5 + 16LL))(v5);
      result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
    }
  }
  v2[5] = 0;
  return result;
}

//----- (000000000052C020) ----------------------------------------------------
unsigned __int64 *__usercall scMemoryHandle::createBuffer@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 v4; // x22
  unsigned __int64 *result; // x0
  std::__shared_weak_count *v6; // x19
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x9

  v4 = ___Znam(a1);
  result = ___Znwm(0x20u);
  v6 = result;
  result[2] = 0;
  result[3] = v4;
  result[1] = 0;
  v7 = result + 1;
  *(a2 + 16) = 0;
  *(a2 + 24) = v4;
  *result = &off_D7DAE0;
  *a2 = off_D78020;
  *(a2 + 8) = 0;
  *(a2 + 32) = result;
  do
    v8 = __ldxr(v7);
  while ( __stxr(v8 + 1, v7) );
  *(a2 + 40) = a1;
  *(a2 + 48) = 0;
  do
    v9 = __ldaxr(v7);
  while ( __stlxr(v9 - 1, v7) );
  if ( !v9 )
  {
    (*(*result + 16))(result);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// D7DAE0: using guessed type _UNKNOWN *off_D7DAE0;

//----- (00000000006A4178) ----------------------------------------------------
__int64 __fastcall scMemoryHandle::advise(__int64 a1, __int64 a2, size_t len, int advice)
{
  return __madvise((*(a1 + 24) + a2), len, advice);
}

//----- (0000000000729B8C) ----------------------------------------------------
_QWORD *__usercall scMemoryHandle::createView@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        __int64 a4@<X3>,
        _QWORD *a5@<X8>)
{
  __int64 v6; // x8
  std::__shared_weak_count *v7; // x19
  __int64 v10; // x23
  unsigned __int64 *v11; // x9
  unsigned __int64 v12; // x10
  unsigned __int64 v13; // x8
  _QWORD *result; // x0
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9

  v6 = *(a1 + 24);
  v7 = *(a1 + 32);
  v10 = v6 + a2;
  if ( v7 )
  {
    v11 = (v7 + 8);
    do
      v12 = __ldxr(v11);
    while ( __stxr(v12 + 1, v11) );
    *a5 = off_D78020;
    a5[1] = v6;
    do
      v13 = __ldxr(v11);
    while ( __stxr(v13 + 1, v11) );
  }
  else
  {
    *a5 = off_D78020;
    a5[1] = v6;
  }
  a5[2] = v7;
  a5[5] = a3;
  result = ___Znwm(0x30u);
  result[2] = 0;
  result[3] = v10;
  result[4] = a4;
  result[5] = a1;
  *result = &off_D46B40;
  result[1] = 0;
  a5[3] = v10;
  a5[4] = result;
  if ( v7 )
  {
    v15 = (v7 + 8);
    do
      v16 = __ldaxr(v15);
    while ( __stlxr(v16 - 1, v15) );
    if ( !v16 )
    {
      (*(*v7 + 16LL))(v7);
      return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
    }
  }
  return result;
}
// D46B40: using guessed type _UNKNOWN *off_D46B40;
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000008BE694) ----------------------------------------------------
_QWORD *__usercall scMemoryHandle::createView@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        __int64 a4@<X3>,
        _QWORD *a5@<X8>)
{
  __int64 v5; // x9
  std::__shared_weak_count *v6; // x19
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x10
  unsigned __int64 v13; // x9
  _QWORD *result; // x0
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9

  v5 = *(a1 + 24);
  v6 = *(a1 + 32);
  if ( v6 )
  {
    v11 = (v6 + 8);
    do
      v12 = __ldxr(v11);
    while ( __stxr(v12 + 1, v11) );
    *a5 = off_D78020;
    a5[1] = v5;
    do
      v13 = __ldxr(v11);
    while ( __stxr(v13 + 1, v11) );
  }
  else
  {
    *a5 = off_D78020;
    a5[1] = v5;
  }
  a5[2] = v6;
  a5[5] = a3;
  result = ___Znwm(0x30u);
  result[2] = 0;
  result[3] = a2;
  result[4] = a4;
  result[5] = a1;
  *result = &off_D46B40;
  result[1] = 0;
  a5[3] = a2;
  a5[4] = result;
  if ( v6 )
  {
    v15 = (v6 + 8);
    do
      v16 = __ldaxr(v15);
    while ( __stlxr(v16 - 1, v15) );
    if ( !v16 )
    {
      (*(*v6 + 16LL))(v6);
      return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
    }
  }
  return result;
}
// D46B40: using guessed type _UNKNOWN *off_D46B40;
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000009D6D60) ----------------------------------------------------
void __fastcall scMemoryHandle::~scMemoryHandle(_QWORD *a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = a1[4];
  *a1 = off_D78020;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    v5 = a1[2];
    if ( !v5 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v5 = a1[2];
    if ( !v5 )
      goto LABEL_11;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
LABEL_11:
  ___ZdlPv(a1);
}
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A05A50) ----------------------------------------------------
long double __fastcall scMemoryHandle::swap(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x9
  __int64 v4; // x9
  long double result; // q0
  __int128 v6; // q1

  v2 = *(a1 + 8);
  *(a1 + 8) = *(a2 + 8);
  *(a2 + 8) = v2;
  v3 = *(a1 + 16);
  *(a1 + 16) = *(a2 + 16);
  *(a2 + 16) = v3;
  v4 = *(a1 + 24);
  *(a1 + 24) = *(a2 + 24);
  *(a2 + 24) = v4;
  result = *(a2 + 32);
  v6 = *(a1 + 32);
  *(a1 + 32) = result;
  *(a2 + 32) = v6;
  return result;
}

//----- (0000000000A2D24C) ----------------------------------------------------
_QWORD *__fastcall scMemoryHandle::~scMemoryHandle(_QWORD *result)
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
