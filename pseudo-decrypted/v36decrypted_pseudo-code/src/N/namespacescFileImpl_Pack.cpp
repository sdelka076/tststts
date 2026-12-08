//
// Group: namespacescFileImpl_Pack
// Total functions: 11
//

//----- (00000000001AF880) ----------------------------------------------------
bool __fastcall `anonymous namespace'::scFileImpl_Pack::isOpen(__int64 a1)
{
  return *(a1 + 64) != 0;
}

//----- (000000000027A688) ----------------------------------------------------
unsigned __int64 __fastcall `anonymous namespace'::scFileImpl_Pack::seek(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 result; // x0

  result = (*(*a1 + 24LL))(a1);
  if ( result >= a2 )
    result = a2;
  a1[12] = result;
  return result;
}

//----- (0000000000355450) ----------------------------------------------------
void __fastcall `anonymous namespace'::scFileImpl_Pack::decompressFile(__int64 a1)
{
  __int64 v1; // x21
  unsigned __int64 v3; // x20
  __int64 v4; // x0
  void *v5; // x22
  __int64 v6; // x9
  unsigned __int8 *v7; // x4
  unsigned __int64 *v8; // x0
  unsigned __int64 *v9; // x24
  std::__shared_weak_count *v10; // x23
  std::__shared_weak_count *v11; // x21
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  unsigned __int64 v14; // x8
  std::__shared_weak_count *v15; // x23
  unsigned __int64 *v16; // x8
  unsigned __int64 v17; // x9
  unsigned __int64 v18; // x8
  size_t v19; // [xsp+0h] [xbp-40h] BYREF
  unsigned __int64 v20; // [xsp+8h] [xbp-38h] BYREF

  if ( !*(a1 + 120) )
  {
    v1 = *(a1 + 112);
    v3 = *(v1 + 4);
    v4 = ___Znam(v3);
    v5 = v4;
    if ( (*v1 & 0xF) == 1
      && *(v1 + 4) <= v3
      && (v6 = *(v1 + 20),
          v7 = *(a1 + 64),
          v20 = *(v1 + 4),
          v19 = v6 - 5,
          !_LzmaUncompress(v4, &v20, v7 + 5, &v19, v7, 5u)) )
    {
      v8 = ___Znwm(0x20u);
      v8[2] = 0;
      v8[3] = v5;
      v8[1] = 0;
      v9 = v8 + 1;
      *v8 = &off_D7DAE0;
      v10 = *(a1 + 56);
      v11 = v8;
      *(a1 + 48) = 0;
      *(a1 + 56) = 0;
      if ( v10 )
      {
        v12 = (v10 + 8);
        do
          v13 = __ldaxr(v12);
        while ( __stlxr(v13 - 1, v12) );
        if ( !v13 )
        {
          (*(*v10 + 16LL))(v10);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
        }
      }
      do
        v14 = __ldxr(v9);
      while ( __stxr(v14 + 1, v9) );
      v15 = *(a1 + 72);
      *(a1 + 64) = v5;
      *(a1 + 72) = v11;
      if ( v15 )
      {
        v16 = (v15 + 8);
        do
          v17 = __ldaxr(v16);
        while ( __stlxr(v17 - 1, v16) );
        if ( !v17 )
        {
          (*(*v15 + 16LL))(v15);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v15);
        }
      }
      *(a1 + 80) = v3;
      *(a1 + 88) = 0;
      do
        v18 = __ldaxr(v9);
      while ( __stlxr(v18 - 1, v9) );
      if ( !v18 )
      {
        (*(*v11 + 16LL))(v11);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
      }
      *(a1 + 120) = 1;
    }
    else
    {
      scMemoryHandle::reset(a1 + 40);
      ___ZdaPv(v5);
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D7DAE0: using guessed type _UNKNOWN *off_D7DAE0;

//----- (000000000047BC08) ----------------------------------------------------
__int64 __fastcall `anonymous namespace'::scFileImpl_Pack::read(__int64 a1, void *a2, unsigned __int64 a3)
{
  size_t v3; // x21
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v9; // x8
  unsigned __int64 v10; // x9
  unsigned __int8 *v11; // x4
  __int64 v12; // x8
  __int64 v13; // [xsp+8h] [xbp-28h] BYREF
  unsigned __int64 v14; // [xsp+18h] [xbp-18h] BYREF

  v3 = a3;
  if ( (**(a1 + 112) & 0xF) != 0 && !*(a1 + 120) )
  {
    if ( (*(*a1 + 24LL))(a1) <= a3 )
    {
      v9 = *(a1 + 112);
      if ( (*v9 & 0xF) == 1
        && (v10 = *(v9 + 4), v10 <= v3)
        && (v11 = *(a1 + 64),
            v12 = *(v9 + 20) - 5LL,
            v14 = v10,
            v13 = v12,
            !_LzmaUncompress(a2, &v14, v11 + 5, &v13, v11, 5u)) )
      {
        return (*(*a1 + 24LL))(a1);
      }
      else
      {
        return 0;
      }
    }
    `anonymous namespace'::scFileImpl_Pack::decompressFile(a1);
  }
  v6 = (*(*a1 + 24LL))(a1);
  v7 = *(a1 + 96);
  if ( v6 - v7 < v3 )
    v3 = v6 - v7;
  if ( v3 )
  {
    __memmove(a2, (*(a1 + 64) + v7), v3);
    *(a1 + 96) += v3;
  }
  return v3;
}

//----- (000000000049CC90) ----------------------------------------------------
__int64 __fastcall `anonymous namespace'::scFileImpl_Pack::size(__int64 a1)
{
  return *(*(a1 + 112) + 4LL);
}

//----- (000000000049D49C) ----------------------------------------------------
void __fastcall `anonymous namespace'::scFileImpl_Pack::~scFileImpl_Pack(void *a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  char v8; // w8

  v1 = *(a1 + 9);
  *a1 = off_D2A0D8;
  *(a1 + 5) = off_D78020;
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
    v5 = *(a1 + 7);
    if ( !v5 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v5 = *(a1 + 7);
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
// D2A0D8: using guessed type void (__fastcall *off_D2A0D8[2])(_anonymous_namespace_::scFileImpl_Pack *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// D7B588: using guessed type void (__fastcall *off_D7B588[2])(scFileImplBase *__hidden this);

//----- (00000000005CCA64) ----------------------------------------------------
__int64 __fastcall `anonymous namespace'::scFileImpl_Pack::tell(__int64 a1)
{
  return *(a1 + 96);
}

//----- (00000000007CB7F4) ----------------------------------------------------
__int64 __fastcall `anonymous namespace'::scFileImpl_Pack::getMemoryHandle(__int64 a1)
{
  if ( (**(a1 + 112) & 0xF) != 0 && !*(a1 + 120) )
    `anonymous namespace'::scFileImpl_Pack::decompressFile(a1);
  return a1 + 40;
}

//----- (0000000000876A48) ----------------------------------------------------
bool __fastcall `anonymous namespace'::scFileImpl_Pack::eof(_QWORD *a1)
{
  unsigned __int64 v1; // x19

  v1 = a1[12];
  return v1 >= (*(*a1 + 24LL))(a1);
}

//----- (00000000008D287C) ----------------------------------------------------
__int64 `anonymous namespace'::scFileImpl_Pack::isMemoryMapped()
{
  return 1;
}

//----- (00000000008EC01C) ----------------------------------------------------
void __fastcall `anonymous namespace'::scFileImpl_Pack::~scFileImpl_Pack(__int64 a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  char v8; // w8

  v1 = *(a1 + 72);
  *a1 = off_D2A0D8;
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
// D2A0D8: using guessed type void (__fastcall *off_D2A0D8[2])(_anonymous_namespace_::scFileImpl_Pack *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// D7B588: using guessed type void (__fastcall *off_D7B588[2])(scFileImplBase *__hidden this);
