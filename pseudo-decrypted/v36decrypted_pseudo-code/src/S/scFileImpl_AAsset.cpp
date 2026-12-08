//
// Group: scFileImpl_AAsset
// Total functions: 11
//

//----- (000000000098C884) ----------------------------------------------------
AAsset *__fastcall scFileImpl_AAsset::scFileImpl_AAsset(__int64 a1, char *a2, int a3)
{
  _BYTE *v4; // x21
  size_t v7; // x0
  size_t v8; // x23
  void *v9; // x21
  unsigned __int64 v10; // x24
  unsigned __int8 v11; // w8
  AAsset *result; // x0
  int v13; // w22
  unsigned __int64 v14; // x27
  size_t v15; // x24
  char *v16; // x0
  std::__shared_weak_count *v17; // x26
  off64_t v18; // x23
  char *v19; // x25
  char *v20; // x27
  unsigned __int64 *v21; // x8
  unsigned __int64 v22; // x9
  _QWORD *v23; // x0
  std::__shared_weak_count *v24; // x24
  unsigned __int64 *v25; // x8
  unsigned __int64 v26; // x9
  off64_t outLength; // [xsp+8h] [xbp-58h] BYREF
  off64_t outStart; // [xsp+18h] [xbp-48h] BYREF

  *a1 = off_D7B588;
  *(a1 + 8) = 0;
  v4 = (a1 + 8);
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  v7 = __strlen(a2);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = ___Znwm(v10);
    *(a1 + 16) = v8;
    *(a1 + 24) = v9;
    *(a1 + 8) = v10 | 1;
  }
  else
  {
    *v4 = 2 * v7;
    v9 = v4 + 1;
    if ( !v7 )
      goto LABEL_7;
  }
  __memcpy(v9, a2, v8);
LABEL_7:
  *(v9 + v8) = 0;
  *(a1 + 32) = a3;
  *(a1 + 40) = off_D78020;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 73) = 0u;
  *a1 = off_D76550;
  *(a1 + 104) = off_D78020;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 137) = 0u;
  v11 = atomic_load(&ZGVZN17scFileImpl_AAssetC1EPKciE10s_pageSize);
  if ( (v11 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN17scFileImpl_AAssetC1EPKciE10s_pageSize) )
  {
    ZZN17scFileImpl_AAssetC1EPKciE10s_pageSize = __sysconf(39);
    ____cxa_guard_release(&ZGVZN17scFileImpl_AAssetC1EPKciE10s_pageSize);
  }
  result = __AAssetManager_open(ResourceManager::sm_pAndroidAssetManager, a2, 0);
  *(a1 + 96) = result;
  if ( result )
  {
    result = __AAsset_openFileDescriptor64(result, &outStart, &outLength);
    if ( (result & 0x80000000) == 0 )
    {
      v13 = result;
      v14 = outStart % ZZN17scFileImpl_AAssetC1EPKciE10s_pageSize;
      v15 = outLength + outStart % ZZN17scFileImpl_AAssetC1EPKciE10s_pageSize;
      v16 = __mmap(
              0,
              v15,
              1,
              2,
              result,
              outStart / ZZN17scFileImpl_AAssetC1EPKciE10s_pageSize * ZZN17scFileImpl_AAssetC1EPKciE10s_pageSize);
      if ( v16 != -1LL )
      {
        v17 = *(a1 + 120);
        v18 = outLength;
        v19 = v16;
        v20 = &v16[v14];
        *(a1 + 112) = 0;
        *(a1 + 120) = 0;
        if ( v17 )
        {
          v21 = (v17 + 8);
          do
            v22 = __ldaxr(v21);
          while ( __stlxr(v22 - 1, v21) );
          if ( !v22 )
          {
            (*(*v17 + 16LL))(v17);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v17);
          }
        }
        v23 = ___Znwm(0x30u);
        v23[2] = 0;
        v23[3] = v20;
        *v23 = &off_D7F1E8;
        v23[1] = 0;
        v23[4] = v19;
        v23[5] = v15;
        v24 = *(a1 + 136);
        *(a1 + 128) = v20;
        *(a1 + 136) = v23;
        if ( v24 )
        {
          v25 = (v24 + 8);
          do
            v26 = __ldaxr(v25);
          while ( __stlxr(v26 - 1, v25) );
          if ( !v26 )
          {
            (*(*v24 + 16LL))(v24);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v24);
          }
        }
        *(a1 + 144) = v18;
        if ( (a3 & 4) == 0 )
          scMemoryHandle::advise(a1 + 104, 0, v18, 3);
      }
      return __close(v13);
    }
  }
  return result;
}
// D76550: using guessed type void (__fastcall *off_D76550[2])(scFileImpl_AAsset *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// D7B588: using guessed type void (__fastcall *off_D7B588[2])(scFileImplBase *__hidden this);
// D7F1E8: using guessed type _UNKNOWN *off_D7F1E8;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3178: using guessed type __int64 ResourceManager::sm_pAndroidAssetManager;

//----- (000000000099F70C) ----------------------------------------------------
__int64 __fastcall scFileImpl_AAsset::read(__int64 a1, void *a2, int a3)
{
  return __AAsset_read(*(a1 + 96), a2, a3);
}

//----- (00000000009BA038) ----------------------------------------------------
bool __fastcall scFileImpl_AAsset::eof(__int64 a1)
{
  return __AAsset_getRemainingLength64(*(a1 + 96)) < 1;
}

//----- (00000000009BF8C4) ----------------------------------------------------
off64_t __fastcall scFileImpl_AAsset::tell(__int64 a1)
{
  return __AAsset_seek64(*(a1 + 96), 0, 1);
}

//----- (00000000009E86E4) ----------------------------------------------------
void __fastcall scFileImpl_AAsset::~scFileImpl_AAsset(void *a1)
{
  scFileImpl_AAsset::~scFileImpl_AAsset(a1);
  ___ZdlPv(a1);
}

//----- (00000000009F6E98) ----------------------------------------------------
bool __fastcall scFileImpl_AAsset::isMemoryMapped(__int64 a1)
{
  return *(a1 + 128) != 0;
}

//----- (0000000000A0241C) ----------------------------------------------------
_QWORD *__fastcall scFileImpl_AAsset::getMemoryHandle(_QWORD *a1)
{
  if ( a1[16] )
    return a1 + 13;
  else
    return scFileImpl_FakeMmapBase::getMemoryHandle(a1);
}

//----- (0000000000A12B54) ----------------------------------------------------
void __fastcall scFileImpl_AAsset::~scFileImpl_AAsset(__int64 a1)
{
  AAsset *v2; // x0
  std::__shared_weak_count *v3; // x20
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  std::__shared_weak_count *v6; // x20
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  std::__shared_weak_count *v9; // x20
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9
  std::__shared_weak_count *v12; // x20
  unsigned __int64 *v13; // x8
  unsigned __int64 v14; // x9
  char v15; // w8

  v2 = *(a1 + 96);
  *a1 = off_D76550;
  if ( v2 )
    __AAsset_close(v2);
  v3 = *(a1 + 136);
  *(a1 + 104) = off_D78020;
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
    v6 = *(a1 + 120);
    if ( !v6 )
      goto LABEL_13;
  }
  else
  {
LABEL_7:
    v6 = *(a1 + 120);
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
  v9 = *(a1 + 72);
  *a1 = off_D7AD30;
  *(a1 + 40) = off_D78020;
  if ( !v9 )
    goto LABEL_17;
  v10 = (v9 + 8);
  do
    v11 = __ldaxr(v10);
  while ( __stlxr(v11 - 1, v10) );
  if ( !v11 )
  {
    (*(*v9 + 16LL))(v9);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v9);
    v12 = *(a1 + 56);
    if ( !v12 )
      goto LABEL_23;
  }
  else
  {
LABEL_17:
    v12 = *(a1 + 56);
    if ( !v12 )
      goto LABEL_23;
  }
  v13 = (v12 + 8);
  do
    v14 = __ldaxr(v13);
  while ( __stlxr(v14 - 1, v13) );
  if ( !v14 )
  {
    (*(*v12 + 16LL))(v12);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v12);
  }
LABEL_23:
  v15 = *(a1 + 8);
  *a1 = off_D7B588;
  if ( (v15 & 1) != 0 )
    ___ZdlPv(*(a1 + 24));
}
// D76550: using guessed type void (__fastcall *off_D76550[2])(scFileImpl_AAsset *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// D7AD30: using guessed type void (__fastcall *off_D7AD30[2])(scFileImpl_FakeMmapBase *__hidden this);
// D7B588: using guessed type void (__fastcall *off_D7B588[2])(scFileImplBase *__hidden this);

//----- (0000000000A29B30) ----------------------------------------------------
bool __fastcall scFileImpl_AAsset::isOpen(__int64 a1)
{
  return *(a1 + 96) != 0;
}

//----- (0000000000A40168) ----------------------------------------------------
off64_t __fastcall scFileImpl_AAsset::size(__int64 a1)
{
  return __AAsset_getLength64(*(a1 + 96));
}

//----- (0000000000A44490) ----------------------------------------------------
off64_t __fastcall scFileImpl_AAsset::seek(__int64 a1, off64_t a2)
{
  return __AAsset_seek64(*(a1 + 96), a2, 0);
}
