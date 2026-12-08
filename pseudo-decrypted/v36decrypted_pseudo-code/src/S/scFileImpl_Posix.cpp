//
// Group: scFileImpl_Posix
// Total functions: 9
//

//----- (00000000009942B0) ----------------------------------------------------
bool __fastcall scFileImpl_Posix::isOpen(__int64 a1)
{
  return *(a1 + 96) != 0;
}

//----- (000000000099A39C) ----------------------------------------------------
void __fastcall scFileImpl_Posix::~scFileImpl_Posix(void *a1)
{
  FILE *v2; // x0
  std::__shared_weak_count *v3; // x20
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  std::__shared_weak_count *v6; // x20
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  char v9; // w8

  v2 = *(a1 + 12);
  *a1 = off_D7CCA0;
  if ( v2 )
    __fclose(v2);
  v3 = *(a1 + 9);
  *a1 = off_D7AD30;
  *(a1 + 5) = off_D78020;
  if ( !v3 )
    goto LABEL_7;
  v4 = (v3 + 8);
  do
    v5 = __ldaxr(v4);
  while ( __stlxr(v5 - 1, v4) );
  if ( !v5 )
  {
    (*(*v3 + 16LL))(v3);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
    v6 = *(a1 + 7);
    if ( !v6 )
      goto LABEL_13;
  }
  else
  {
LABEL_7:
    v6 = *(a1 + 7);
    if ( !v6 )
      goto LABEL_13;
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
LABEL_13:
  v9 = *(a1 + 8);
  *a1 = off_D7B588;
  if ( (v9 & 1) != 0 )
    ___ZdlPv(*(a1 + 3));
  ___ZdlPv(a1);
}
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// D7AD30: using guessed type void (__fastcall *off_D7AD30[2])(scFileImpl_FakeMmapBase *__hidden this);
// D7B588: using guessed type void (__fastcall *off_D7B588[2])(scFileImplBase *__hidden this);
// D7CCA0: using guessed type void (__fastcall *off_D7CCA0[2])(scFileImpl_Posix *__hidden this);

//----- (00000000009DCAE8) ----------------------------------------------------
__int64 __fastcall scFileImpl_Posix::size(__int64 a1)
{
  return *(a1 + 104);
}

//----- (00000000009E0A38) ----------------------------------------------------
size_t __fastcall scFileImpl_Posix::read(__int64 a1, void *ptr, size_t a3)
{
  return __fread(ptr, 1u, a3, *(a1 + 96));
}

//----- (00000000009E5764) ----------------------------------------------------
void __fastcall scFileImpl_Posix::~scFileImpl_Posix(_QWORD *a1)
{
  FILE *v2; // x0

  v2 = a1[12];
  *a1 = off_D7CCA0;
  if ( v2 )
    __fclose(v2);
  scFileImpl_FakeMmapBase::~scFileImpl_FakeMmapBase(a1);
}
// D7CCA0: using guessed type void (__fastcall *off_D7CCA0[2])(scFileImpl_Posix *__hidden this);

//----- (00000000009EAC38) ----------------------------------------------------
size_t __fastcall scFileImpl_Posix::write(__int64 a1, void *ptr, size_t a3)
{
  return __fwrite(ptr, 1u, a3, *(a1 + 96));
}

//----- (0000000000A230EC) ----------------------------------------------------
bool __fastcall scFileImpl_Posix::eof(_QWORD *a1)
{
  return (*(*a1 + 16LL))(a1) >= a1[13];
}

//----- (0000000000A4C8E4) ----------------------------------------------------
__int64 __fastcall scFileImpl_Posix::tell(__int64 a1)
{
  return __ftell(*(a1 + 96));
}

//----- (0000000000A6BB6C) ----------------------------------------------------
__int64 __fastcall scFileImpl_Posix::seek(__int64 a1, __int64 a2)
{
  return __fseek(*(a1 + 96), a2, 0);
}
