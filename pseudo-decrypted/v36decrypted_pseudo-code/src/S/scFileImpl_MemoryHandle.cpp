//
// Group: scFileImpl_MemoryHandle
// Total functions: 12
//

//----- (000000000098C498) ----------------------------------------------------
__int64 __fastcall scFileImpl_MemoryHandle::size(__int64 a1)
{
  return *(a1 + 96);
}

//----- (0000000000995898) ----------------------------------------------------
__int64 __fastcall scFileImpl_MemoryHandle::seek(__int64 *a1, __int64 a2)
{
  __int64 v2; // x8

  v2 = *a1;
  a1[5] = a2;
  return (*(v2 + 16))();
}

//----- (00000000009E2268) ----------------------------------------------------
void __fastcall scFileImpl_MemoryHandle::~scFileImpl_MemoryHandle(__int64 a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  char v8; // w8

  v1 = *(a1 + 88);
  *a1 = off_D7B8C8;
  *(a1 + 56) = off_D78020;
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
    v5 = *(a1 + 72);
    if ( !v5 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v5 = *(a1 + 72);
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
// D7B588: using guessed type void (__fastcall *off_D7B588[2])(scFileImplBase *__hidden this);
// D7B8C8: using guessed type void (__fastcall *off_D7B8C8[2])(scFileImpl_MemoryHandle *__hidden this);

//----- (00000000009E3BDC) ----------------------------------------------------
__int64 scFileImpl_MemoryHandle::isMemoryMapped()
{
  return 1;
}

//----- (00000000009EAD3C) ----------------------------------------------------
__int64 scFileImpl_MemoryHandle::isWritable()
{
  return 1;
}

//----- (00000000009F33D4) ----------------------------------------------------
void __fastcall scFileImpl_MemoryHandle::~scFileImpl_MemoryHandle(void *a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  char v8; // w8

  v1 = *(a1 + 11);
  *a1 = off_D7B8C8;
  *(a1 + 7) = off_D78020;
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
    v5 = *(a1 + 9);
    if ( !v5 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v5 = *(a1 + 9);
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
    ___ZdlPv(*(a1 + 3));
  ___ZdlPv(a1);
}
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// D7B588: using guessed type void (__fastcall *off_D7B588[2])(scFileImplBase *__hidden this);
// D7B8C8: using guessed type void (__fastcall *off_D7B8C8[2])(scFileImpl_MemoryHandle *__hidden this);

//----- (0000000000A04E2C) ----------------------------------------------------
__int64 __fastcall scFileImpl_MemoryHandle::tell(__int64 a1)
{
  return *(a1 + 40);
}

//----- (0000000000A10A60) ----------------------------------------------------
size_t __fastcall scFileImpl_MemoryHandle::write(_QWORD *a1, const void *a2, size_t a3)
{
  __int64 v3; // x22
  __int64 v4; // x23
  __int64 v8; // x0

  v3 = a1[10];
  v4 = a1[6];
  v8 = (*(*a1 + 24LL))(a1);
  if ( v8 - a1[6] <= a3 )
    a3 = v8 - a1[6];
  if ( a3 )
    __memmove((v3 + v4), a2, a3);
  a1[6] += a3;
  return a3;
}

//----- (0000000000A3D168) ----------------------------------------------------
size_t __fastcall scFileImpl_MemoryHandle::read(__int64 a1, void *a2, size_t a3)
{
  __int64 v6; // x0

  v6 = (*(*a1 + 24LL))(a1);
  if ( v6 - *(a1 + 40) <= a3 )
    a3 = v6 - *(a1 + 40);
  if ( a3 )
    __memmove(a2, *(a1 + 80), a3);
  *(a1 + 40) += a3;
  return a3;
}

//----- (0000000000A53160) ----------------------------------------------------
__int64 __fastcall scFileImpl_MemoryHandle::getMemoryHandle(__int64 a1)
{
  return a1 + 56;
}

//----- (0000000000A56174) ----------------------------------------------------
bool __fastcall scFileImpl_MemoryHandle::eof(_QWORD *a1)
{
  unsigned __int64 v1; // x19

  v1 = a1[5];
  return v1 >= (*(*a1 + 24LL))(a1);
}

//----- (0000000000A58E50) ----------------------------------------------------
bool __fastcall scFileImpl_MemoryHandle::isOpen(__int64 a1)
{
  return *(a1 + 80) != 0;
}
