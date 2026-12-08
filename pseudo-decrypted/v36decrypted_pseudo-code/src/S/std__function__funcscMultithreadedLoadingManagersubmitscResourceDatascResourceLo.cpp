//
// Group: std__function__funcscMultithreadedLoadingManagersubmitscResourceDatascResourceLo
// Total functions: 14
//

//----- (0000000000244F44) ----------------------------------------------------
void __fastcall std::__function::__func<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_0,std::allocator<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_0>,void ()(void)>::destroy_deallocate(
        void **a1)
{
  if ( (a1[1] & 1) != 0 )
    ___ZdlPv(a1[3]);
  ___ZdlPv(a1);
}

//----- (00000000002689F8) ----------------------------------------------------
__int64 __fastcall std::__function::__func<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_1,std::allocator<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_1>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D4B898;
  a2[1] = *(result + 8);
  return result;
}
// D4B898: using guessed type __int64 (__fastcall *off_D4B898[9])();

//----- (0000000000282530) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_0,std::allocator<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_0>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x20
  __int128 v4; // q0
  size_t v5; // x21
  const void *v6; // x22
  void *v7; // x23
  __int128 v8; // q0

  v2 = ___Znwm(0x38u);
  v2[2] = 0;
  v2[3] = 0;
  *v2 = &off_D58960;
  v2[1] = 0;
  v3 = v2;
  if ( (*(a1 + 8) & 1) != 0 )
  {
    v5 = *(a1 + 16);
    if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    v6 = *(a1 + 24);
    if ( v5 >= 0x17 )
    {
      v7 = ___Znwm((v5 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      v3[2] = v5;
      v3[3] = v7;
      v3[1] = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    }
    else
    {
      v7 = v2 + 9;
      *(v2 + 8) = 2 * v5;
      if ( !v5 )
        goto LABEL_9;
    }
    __memcpy(v7, v6, v5);
LABEL_9:
    *(v7 + v5) = 0;
    goto LABEL_10;
  }
  v4 = *(a1 + 8);
  v2[3] = *(a1 + 24);
  *(v2 + 1) = v4;
LABEL_10:
  v8 = *(a1 + 32);
  *(v3 + 48) = *(a1 + 48);
  *(v3 + 2) = v8;
  return v3;
}
// D58960: using guessed type __int64 (__fastcall *off_D58960)();

//----- (00000000003A11D0) ----------------------------------------------------
_UNKNOWN **std::__function::__func<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_0,std::allocator<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_0>,void ()(void)>::target_type()
{
  return &ZTIZN29scMultithreadedLoadingManager6submitEP14scResourceDataRK18scResourceLoadInfoE3__0;
}
// D5B618: using guessed type _UNKNOWN *ZTIZN29scMultithreadedLoadingManager6submitEP14scResourceDataRK18scResourceLoadInfoE3__0;

//----- (00000000004554F0) ----------------------------------------------------
__int64 __fastcall std::__function::__func<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_0,std::allocator<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_0>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_0 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000048D144) ----------------------------------------------------
void __fastcall std::__function::__func<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_0,std::allocator<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_0>,void ()(void)>::destroy(
        __int64 a1)
{
  if ( (*(a1 + 8) & 1) != 0 )
    ___ZdlPv(*(a1 + 24));
}

//----- (00000000005594F8) ----------------------------------------------------
_UNKNOWN **std::__function::__func<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_1,std::allocator<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_1>,void ()(void)>::target_type()
{
  return &ZTIZN29scMultithreadedLoadingManager6submitEP14scResourceDataRK18scResourceLoadInfoE3__1;
}
// D3A018: using guessed type _UNKNOWN *ZTIZN29scMultithreadedLoadingManager6submitEP14scResourceDataRK18scResourceLoadInfoE3__1;

//----- (0000000000596468) ----------------------------------------------------
void __fastcall std::__function::__func<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_1,std::allocator<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_1>,void ()(void)>::operator()(
        __int64 a1)
{
  scMultithreadedLoadingManager::loadNextQueuedResource(*(a1 + 8));
}

//----- (00000000005C4684) ----------------------------------------------------
__int64 __fastcall std::__function::__func<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_1,std::allocator<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_1>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_1 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000005F391C) ----------------------------------------------------
void __fastcall std::__function::__func<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_0,std::allocator<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_0>,void ()(void)>::operator()(
        __int64 a1)
{
  unsigned __int8 v1; // w8
  std::__shared_weak_count *v2; // x19
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  _QWORD v5[2]; // [xsp+0h] [xbp-30h] BYREF
  __int64 v6; // [xsp+10h] [xbp-20h] BYREF
  unsigned __int64 *v7; // [xsp+18h] [xbp-18h]

  `anonymous namespace'::doResourceLoad(&v6, a1 + 8);
  if ( v6 )
  {
    v1 = atomic_load(&ZGVZNK20scResourceLoadResult8getErrorEvE9s_default);
    if ( (v1 & 1) == 0 && ____cxa_guard_acquire(&ZGVZNK20scResourceLoadResult8getErrorEvE9s_default) )
    {
      String::String(
        &ZZNK20scResourceLoadResult8getErrorEvE9s_default,
        &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13084);
      ____cxa_atexit(String::~String, &ZZNK20scResourceLoadResult8getErrorEvE9s_default, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZNK20scResourceLoadResult8getErrorEvE9s_default);
    }
    String::format(v5, "Failed to load %s: %s");
    Debugger::error(v5);
    String::~String(v5);
  }
  v2 = v7;
  if ( v7 )
  {
    v3 = v7 + 1;
    do
      v4 = __ldaxr(v3);
    while ( __stlxr(v4 - 1, v3) );
    if ( !v4 )
    {
      (*(*v2 + 16LL))(v2);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v2);
    }
  }
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120D588: using guessed type __guard ZGVZNK20scResourceLoadResult8getErrorEvE9s_default;

//----- (000000000061C4C8) ----------------------------------------------------
long double __fastcall std::__function::__func<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_0,std::allocator<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_0>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  _BYTE *v2; // x21
  __int128 v5; // q0
  size_t v6; // x22
  const void *v7; // x23
  void *v8; // x21
  long double result; // q0

  *(a2 + 16) = 0;
  *(a2 + 24) = 0;
  *a2 = &off_D58960;
  *(a2 + 8) = 0;
  v2 = (a2 + 8);
  if ( (*(a1 + 8) & 1) != 0 )
  {
    v6 = *(a1 + 16);
    if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    v7 = *(a1 + 24);
    if ( v6 >= 0x17 )
    {
      v8 = ___Znwm((v6 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      *(a2 + 16) = v6;
      *(a2 + 24) = v8;
      *(a2 + 8) = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    }
    else
    {
      *v2 = 2 * v6;
      v8 = (a2 + 9);
      if ( !v6 )
        goto LABEL_9;
    }
    __memcpy(v8, v7, v6);
LABEL_9:
    *(v8 + v6) = 0;
    goto LABEL_10;
  }
  v5 = *(a1 + 8);
  *(a2 + 24) = *(a1 + 24);
  *v2 = v5;
LABEL_10:
  result = *(a1 + 32);
  *(a2 + 48) = *(a1 + 48);
  *(a2 + 32) = result;
  return result;
}
// D58960: using guessed type __int64 (__fastcall *off_D58960)();

//----- (00000000006B91EC) ----------------------------------------------------
void __fastcall std::__function::__func<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_0,std::allocator<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_0>,void ()(void)>::~__func(
        __int64 a1)
{
  char v1; // w8

  v1 = *(a1 + 8);
  *a1 = &off_D58960;
  if ( (v1 & 1) != 0 )
    ___ZdlPv(*(a1 + 24));
}
// D58960: using guessed type __int64 (__fastcall *off_D58960)();

//----- (0000000000703A0C) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_1,std::allocator<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_1>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D4B898;
  result[1] = *(a1 + 8);
  return result;
}
// D4B898: using guessed type __int64 (__fastcall *off_D4B898[9])();

//----- (0000000000913394) ----------------------------------------------------
void __fastcall std::__function::__func<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_0,std::allocator<scMultithreadedLoadingManager::submit(scResourceData *,scResourceLoadInfo const&)::$_0>,void ()(void)>::~__func(
        void *a1)
{
  char v1; // w8

  v1 = *(a1 + 8);
  *a1 = &off_D58960;
  if ( (v1 & 1) != 0 )
    ___ZdlPv(*(a1 + 3));
  ___ZdlPv(a1);
}
// D58960: using guessed type __int64 (__fastcall *off_D58960)();
