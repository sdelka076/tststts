//
// Group: ResourceDataLoaderImplResourceDataJSON
// Total functions: 5
//

//----- (00000000009E7BBC) ----------------------------------------------------
__int64 __fastcall ResourceDataLoaderImpl<ResourceDataJSON>::loadFinished(__int64 a1, __int64 *a2)
{
  __int64 v2; // x8
  _QWORD *v3; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 result; // x0

  v2 = *a2;
  *a2 = 0;
  v3 = *(a1 + 120);
  *(a1 + 120) = v2;
  if ( v3 )
  {
    v5 = v3[1];
    *v3 = &off_D78620;
    if ( v5 )
    {
      (*(*v5 + 16LL))(v5);
      v6 = v3[1];
      if ( v6 )
        (*(*v6 + 8LL))(v6);
    }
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
// D78620: using guessed type __int64 (__fastcall *off_D78620)();

//----- (00000000009FB818) ----------------------------------------------------
__int64 __fastcall ResourceDataLoaderImpl<ResourceDataJSON>::loadFailed(__int64 a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 result; // x0

  v2 = ___Znwm(0x10u);
  *v2 = &off_D78620;
  v2[1] = 0;
  v3 = *(a1 + 120);
  *(a1 + 120) = v2;
  if ( v3 )
  {
    v4 = v3[1];
    *v3 = &off_D78620;
    if ( v4 )
    {
      (*(*v4 + 16LL))(v4);
      v5 = v3[1];
      if ( v5 )
        (*(*v5 + 8LL))(v5);
    }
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
// D78620: using guessed type __int64 (__fastcall *off_D78620)();

//----- (0000000000A0D878) ----------------------------------------------------
__int64 ResourceDataLoaderImpl<ResourceDataJSON>::getType()
{
  return 6;
}

//----- (0000000000A2161C) ----------------------------------------------------
void __fastcall ResourceDataLoaderImpl<ResourceDataJSON>::~ResourceDataLoaderImpl(char *a1)
{
  _QWORD *v1; // x20
  __int64 v3; // x0
  __int64 v4; // x0

  v1 = *(a1 + 15);
  *a1 = off_D7C970;
  *(a1 + 15) = 0;
  if ( v1 )
  {
    v3 = v1[1];
    *v1 = &off_D78620;
    if ( v3 )
    {
      (*(*v3 + 16LL))(v3);
      v4 = v1[1];
      if ( v4 )
        (*(*v4 + 8LL))(v4);
    }
    ___ZdlPv(v1);
  }
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String((a1 + 8));
  ___ZdlPv(a1);
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D78620: using guessed type __int64 (__fastcall *off_D78620)();
// D7C970: using guessed type __int64 (__fastcall *off_D7C970[2])();

//----- (0000000000A4A9BC) ----------------------------------------------------
void __fastcall ResourceDataLoaderImpl<ResourceDataJSON>::~ResourceDataLoaderImpl(__int64 a1)
{
  _QWORD *v1; // x20
  __int64 v3; // x0
  __int64 v4; // x0

  v1 = *(a1 + 120);
  *a1 = off_D7C970;
  *(a1 + 120) = 0;
  if ( v1 )
  {
    v3 = v1[1];
    *v1 = &off_D78620;
    if ( v3 )
    {
      (*(*v3 + 16LL))(v3);
      v4 = v1[1];
      if ( v4 )
        (*(*v4 + 8LL))(v4);
    }
    ___ZdlPv(v1);
  }
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String(a1 + 8);
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D78620: using guessed type __int64 (__fastcall *off_D78620)();
// D7C970: using guessed type __int64 (__fastcall *off_D7C970[2])();
