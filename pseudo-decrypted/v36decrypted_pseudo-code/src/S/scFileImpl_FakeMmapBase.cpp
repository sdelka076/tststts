//
// Group: scFileImpl_FakeMmapBase
// Total functions: 3
//

//----- (000000000098ECFC) ----------------------------------------------------
__int64 scFileImpl_FakeMmapBase::isMemoryMapped()
{
  return 0;
}

//----- (00000000009CA170) ----------------------------------------------------
_QWORD *__fastcall scFileImpl_FakeMmapBase::getMemoryHandle(_QWORD *a1)
{
  _QWORD *v1; // x20
  __int64 v3; // x0
  __int64 v4; // x21
  __int64 v5; // x22
  __int64 v6; // x0
  __int64 v7; // x0
  std::__shared_weak_count *v8; // x23
  __int64 v9; // x22
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9
  _QWORD *v12; // x0
  std::__shared_weak_count *v13; // x23
  unsigned __int64 *v14; // x8
  unsigned __int64 v15; // x9

  v1 = a1 + 5;
  if ( !a1[8] )
  {
    v3 = (*(*a1 + 24LL))(a1);
    v4 = ___Znam(v3);
    v5 = (*(*a1 + 16LL))(a1);
    (*(*a1 + 56LL))(a1, 0);
    v6 = (*(*a1 + 24LL))(a1);
    (*(*a1 + 64LL))(a1, v4, v6);
    (*(*a1 + 56LL))(a1, v5);
    v7 = (*(*a1 + 24LL))(a1);
    v8 = a1[7];
    v9 = v7;
    a1[6] = 0;
    a1[7] = 0;
    if ( v8 )
    {
      v10 = (v8 + 8);
      do
        v11 = __ldaxr(v10);
      while ( __stlxr(v11 - 1, v10) );
      if ( !v11 )
      {
        (*(*v8 + 16LL))(v8);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
      }
    }
    v12 = ___Znwm(0x20u);
    *v12 = &off_D7DAE0;
    v12[1] = 0;
    v12[2] = 0;
    v12[3] = v4;
    v13 = a1[9];
    a1[8] = v4;
    a1[9] = v12;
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
    a1[10] = v9;
  }
  return v1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D7DAE0: using guessed type _UNKNOWN *off_D7DAE0;

//----- (00000000009CB53C) ----------------------------------------------------
void __fastcall scFileImpl_FakeMmapBase::~scFileImpl_FakeMmapBase(__int64 a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  char v8; // w8

  v1 = *(a1 + 72);
  *a1 = off_D7AD30;
  *(a1 + 40) = off_D78020;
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
    v5 = *(a1 + 56);
    if ( !v5 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v5 = *(a1 + 56);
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
  v8 = *(a1 + 8);
  *a1 = off_D7B588;
  if ( (v8 & 1) != 0 )
    ___ZdlPv(*(a1 + 24));
}
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// D7AD30: using guessed type void (__fastcall *off_D7AD30[2])(scFileImpl_FakeMmapBase *__hidden this);
// D7B588: using guessed type void (__fastcall *off_D7B588[2])(scFileImplBase *__hidden this);
