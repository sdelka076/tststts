//
// Group: ResourceDataLoaderImplResourceDataString
// Total functions: 5
//

//----- (000000000099A604) ----------------------------------------------------
void __fastcall ResourceDataLoaderImpl<ResourceDataString>::~ResourceDataLoaderImpl(char *a1)
{
  void *v1; // x20
  char v3; // w8

  v1 = *(a1 + 15);
  *a1 = off_D7D6F8;
  *(a1 + 15) = 0;
  if ( v1 )
  {
    v3 = *(v1 + 8);
    *v1 = &off_D771A8;
    if ( (v3 & 1) != 0 )
      ___ZdlPv(*(v1 + 3));
    ___ZdlPv(v1);
  }
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String((a1 + 8));
  ___ZdlPv(a1);
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D771A8: using guessed type __int64 (__fastcall *off_D771A8)();
// D7D6F8: using guessed type __int64 (__fastcall *off_D7D6F8[2])();

//----- (00000000009A2C6C) ----------------------------------------------------
void __fastcall ResourceDataLoaderImpl<ResourceDataString>::~ResourceDataLoaderImpl(__int64 a1)
{
  void *v1; // x20
  char v3; // w8

  v1 = *(a1 + 120);
  *a1 = off_D7D6F8;
  *(a1 + 120) = 0;
  if ( v1 )
  {
    v3 = *(v1 + 8);
    *v1 = &off_D771A8;
    if ( (v3 & 1) != 0 )
      ___ZdlPv(*(v1 + 3));
    ___ZdlPv(v1);
  }
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String(a1 + 8);
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D771A8: using guessed type __int64 (__fastcall *off_D771A8)();
// D7D6F8: using guessed type __int64 (__fastcall *off_D7D6F8[2])();

//----- (00000000009AACF0) ----------------------------------------------------
__int64 ResourceDataLoaderImpl<ResourceDataString>::getType()
{
  return 1;
}

//----- (0000000000A1CF50) ----------------------------------------------------
__int64 __fastcall ResourceDataLoaderImpl<ResourceDataString>::loadFailed(__int64 a1)
{
  _QWORD *v2; // x0
  void *v3; // x20
  char v4; // w9
  __int64 result; // x0

  v2 = ___Znwm(0x20u);
  *v2 = &off_D771A8;
  v2[1] = 0;
  v2[2] = 0;
  v2[3] = 0;
  v3 = *(a1 + 120);
  *(a1 + 120) = v2;
  if ( v3 )
  {
    v4 = *(v3 + 8);
    *v3 = &off_D771A8;
    if ( (v4 & 1) != 0 )
      ___ZdlPv(*(v3 + 3));
    ___ZdlPv(v3);
  }
  atomic_store(1u, (a1 + 112));
  result = (*(*a1 + 40LL))(a1);
  if ( (result & 1) != 0 )
  {
    ___ZNSt6__ndk15mutex4lockEv((a1 + 24));
    ___ZNSt6__ndk118condition_variable10notify_allEv((a1 + 64));
    return ___ZNSt6__ndk15mutex6unlockEv((a1 + 24));
  }
  return result;
}
// D771A8: using guessed type __int64 (__fastcall *off_D771A8)();

//----- (0000000000A2E0C8) ----------------------------------------------------
__int64 __fastcall ResourceDataLoaderImpl<ResourceDataString>::loadFinished(__int64 a1, __int64 *a2)
{
  __int64 v2; // x8
  void *v3; // x20
  char v5; // w8
  __int64 result; // x0

  v2 = *a2;
  *a2 = 0;
  v3 = *(a1 + 120);
  *(a1 + 120) = v2;
  if ( v3 )
  {
    v5 = *(v3 + 8);
    *v3 = &off_D771A8;
    if ( (v5 & 1) != 0 )
      ___ZdlPv(*(v3 + 3));
    ___ZdlPv(v3);
  }
  atomic_store(1u, (a1 + 112));
  result = (*(*a1 + 40LL))(a1);
  if ( (result & 1) != 0 )
  {
    ___ZNSt6__ndk15mutex4lockEv((a1 + 24));
    ___ZNSt6__ndk118condition_variable10notify_allEv((a1 + 64));
    return ___ZNSt6__ndk15mutex6unlockEv((a1 + 24));
  }
  return result;
}
// D771A8: using guessed type __int64 (__fastcall *off_D771A8)();
