//
// Group: scFileImpl_Mmap
// Total functions: 12
//

//----- (0000000000981B48) ----------------------------------------------------
__int64 __fastcall scFileImpl_Mmap::scFileImpl_Mmap(__int64 a1, char *a2, int a3, __off_t a4)
{
  _BYTE *v5; // x21
  size_t v9; // x0
  size_t v10; // x24
  void *v11; // x21
  unsigned __int64 v12; // x25
  const char *v13; // x1
  __int64 result; // x0
  FILE *v15; // x23
  int v16; // w24
  size_t v17; // x1
  int v18; // w2
  int v19; // w3
  void *v20; // x0
  void *v21; // x8
  __int64 v22; // x24
  std::__shared_weak_count *v23; // x23
  size_t v24; // x22
  unsigned __int64 *v25; // x8
  unsigned __int64 v26; // x9
  std::__shared_weak_count *v27; // x23
  unsigned __int64 *v28; // x8
  unsigned __int64 v29; // x9
  __int64 v30; // [xsp+0h] [xbp-C0h] BYREF
  size_t len; // [xsp+30h] [xbp-90h]

  *a1 = off_D7B588;
  *(a1 + 8) = 0;
  v5 = (a1 + 8);
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  v9 = __strlen(a2);
  if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v10 = v9;
  if ( v9 >= 0x17 )
  {
    v12 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v11 = ___Znwm(v12);
    *(a1 + 16) = v10;
    *(a1 + 24) = v11;
    *(a1 + 8) = v12 | 1;
    goto LABEL_6;
  }
  *v5 = 2 * v9;
  v11 = v5 + 1;
  if ( v9 )
LABEL_6:
    __memcpy(v11, a2, v10);
  *(v11 + v10) = 0;
  *(a1 + 32) = a3;
  *(a1 + 40) = 0;
  *(a1 + 56) = 0;
  *a1 = off_D7A8D8;
  *(a1 + 64) = off_D78020;
  if ( (a3 & 0x10) != 0 )
    v13 = "wb+";
  else
    v13 = "rb";
  *(a1 + 72) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 97) = 0u;
  result = __fopen(a2, v13);
  if ( result )
  {
    v15 = result;
    v16 = __fileno(result);
    if ( (a3 & 0x10) != 0 )
    {
      *(a1 + 48) = a4;
      __ftruncate(v16, a4);
      v17 = *(a1 + 48);
    }
    else
    {
      if ( __fstat(v16, &v30) )
        return __fclose(v15);
      v17 = len;
      *(a1 + 48) = len;
    }
    if ( (a3 & 0x12) != 0 )
      v18 = 3;
    else
      v18 = 1;
    if ( (a3 & 0x10) != 0 )
      v19 = 1;
    else
      v19 = 2;
    v20 = __mmap(0, v17, v18, v19, v16, 0);
    if ( v20 == -1LL )
      v21 = 0;
    else
      v21 = v20;
    *(a1 + 40) = v21;
    __fclose(v15);
    v22 = *(a1 + 40);
    if ( v22 )
    {
      v23 = *(a1 + 80);
      v24 = *(a1 + 48);
      *(a1 + 72) = 0;
      *(a1 + 80) = 0;
      if ( v23 )
      {
        v25 = (v23 + 8);
        do
          v26 = __ldaxr(v25);
        while ( __stlxr(v26 - 1, v25) );
        if ( !v26 )
        {
          (*(*v23 + 16LL))(v23);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v23);
        }
      }
      result = ___Znwm(0x28u);
      *(result + 16) = 0;
      *(result + 24) = v22;
      *result = &off_D7B838;
      *(result + 8) = 0;
      *(result + 32) = v24;
      v27 = *(a1 + 96);
      *(a1 + 88) = v22;
      *(a1 + 96) = result;
      if ( v27 )
      {
        v28 = (v27 + 8);
        do
          v29 = __ldaxr(v28);
        while ( __stlxr(v29 - 1, v28) );
        if ( !v29 )
        {
          (*(*v27 + 16LL))(v27);
          result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v27);
        }
      }
      *(a1 + 104) = v24;
      if ( (a3 & 4) == 0 && (a3 & 0x10) == 0 )
        result = scMemoryHandle::advise(a1 + 64, 0, v24, 3);
      if ( !(((a3 & 0x10) != 0) | ((a3 & 2) >> 1) & 1) )
        *(a1 + 112) = 1;
    }
    else
    {
      return scMemoryHandle::reset(a1 + 64);
    }
  }
  return result;
}
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// D7A8D8: using guessed type void (__fastcall *off_D7A8D8[2])(scFileImpl_Mmap *__hidden this);
// D7B588: using guessed type void (__fastcall *off_D7B588[2])(scFileImplBase *__hidden this);
// D7B838: using guessed type _UNKNOWN *off_D7B838;

//----- (00000000009B4300) ----------------------------------------------------
__int64 __fastcall scFileImpl_Mmap::getMemoryHandle(__int64 a1)
{
  return a1 + 64;
}

//----- (00000000009C520C) ----------------------------------------------------
bool __fastcall scFileImpl_Mmap::eof(__int64 a1)
{
  return *(a1 + 56) >= *(a1 + 48);
}

//----- (00000000009C9C14) ----------------------------------------------------
bool __fastcall scFileImpl_Mmap::isOpen(__int64 a1)
{
  return *(a1 + 40) != 0;
}

//----- (00000000009F19B4) ----------------------------------------------------
size_t __fastcall scFileImpl_Mmap::write(_QWORD *a1, const void *a2, size_t a3)
{
  __int64 v3; // x8
  size_t v5; // x20

  v3 = a1[7];
  if ( a1[6] - v3 <= a3 )
    v5 = a1[6] - v3;
  else
    v5 = a3;
  if ( v5 )
    __memmove((a1[5] + v3), a2, v5);
  a1[7] += v5;
  return v5;
}

//----- (0000000000A05D04) ----------------------------------------------------
unsigned __int64 __fastcall scFileImpl_Mmap::seek(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // x8

  v2 = *(a1 + 48);
  if ( v2 >= a2 )
    v2 = a2;
  *(a1 + 56) = v2;
  return v2;
}

//----- (0000000000A0E9D8) ----------------------------------------------------
__int64 scFileImpl_Mmap::isMemoryMapped()
{
  return 1;
}

//----- (0000000000A130A4) ----------------------------------------------------
__int64 __fastcall scFileImpl_Mmap::size(__int64 a1)
{
  return *(a1 + 48);
}

//----- (0000000000A2CEE4) ----------------------------------------------------
void __fastcall scFileImpl_Mmap::~scFileImpl_Mmap(void *a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  char v8; // w8

  v1 = *(a1 + 12);
  *a1 = off_D7A8D8;
  *(a1 + 8) = off_D78020;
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
    v5 = *(a1 + 10);
    if ( !v5 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v5 = *(a1 + 10);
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
// D7A8D8: using guessed type void (__fastcall *off_D7A8D8[2])(scFileImpl_Mmap *__hidden this);
// D7B588: using guessed type void (__fastcall *off_D7B588[2])(scFileImplBase *__hidden this);

//----- (0000000000A3E604) ----------------------------------------------------
__int64 __fastcall scFileImpl_Mmap::tell(__int64 a1)
{
  return *(a1 + 56);
}

//----- (0000000000A474C4) ----------------------------------------------------
void __fastcall scFileImpl_Mmap::~scFileImpl_Mmap(__int64 a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  char v8; // w8

  v1 = *(a1 + 96);
  *a1 = off_D7A8D8;
  *(a1 + 64) = off_D78020;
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
    v5 = *(a1 + 80);
    if ( !v5 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v5 = *(a1 + 80);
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
// D7A8D8: using guessed type void (__fastcall *off_D7A8D8[2])(scFileImpl_Mmap *__hidden this);
// D7B588: using guessed type void (__fastcall *off_D7B588[2])(scFileImplBase *__hidden this);

//----- (0000000000A7114C) ----------------------------------------------------
size_t __fastcall scFileImpl_Mmap::read(_QWORD *a1, void *a2, size_t a3)
{
  __int64 v3; // x8
  size_t v5; // x20

  v3 = a1[7];
  if ( a1[6] - v3 >= a3 )
    v5 = a3;
  else
    v5 = a1[6] - v3;
  if ( v5 )
    __memmove(a2, (a1[5] + v3), v5);
  a1[7] += v5;
  return v5;
}
