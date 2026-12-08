//
// Group: ResourceDataLoaderImplResourceDataFlash
// Total functions: 5
//

//----- (0000000000990F10) ----------------------------------------------------
void __fastcall ResourceDataLoaderImpl<ResourceDataFlash>::~ResourceDataLoaderImpl(char *a1)
{
  _QWORD *v1; // x20
  __int64 *v3; // x21

  v1 = *(a1 + 15);
  *a1 = off_D75AA8;
  *(a1 + 15) = 0;
  if ( v1 )
  {
    v3 = v1[1];
    *v1 = &off_D7F0E8;
    if ( v3 )
    {
      SupercellSWF::~SupercellSWF(v3);
      ___ZdlPv(v3);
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
// D75AA8: using guessed type __int64 (__fastcall *off_D75AA8[2])();
// D7F0E8: using guessed type __int64 (__fastcall *off_D7F0E8)();

//----- (00000000009C2290) ----------------------------------------------------
__int64 __fastcall ResourceDataLoaderImpl<ResourceDataFlash>::loadFailed(__int64 a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x20
  __int64 *v4; // x21
  __int64 result; // x0

  v2 = ___Znwm(0x10u);
  *v2 = &off_D7F0E8;
  v2[1] = 0;
  v3 = *(a1 + 120);
  *(a1 + 120) = v2;
  if ( v3 )
  {
    v4 = v3[1];
    *v3 = &off_D7F0E8;
    if ( v4 )
    {
      SupercellSWF::~SupercellSWF(v4);
      ___ZdlPv(v4);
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
// D7F0E8: using guessed type __int64 (__fastcall *off_D7F0E8)();

//----- (00000000009D1E8C) ----------------------------------------------------
__int64 ResourceDataLoaderImpl<ResourceDataFlash>::getType()
{
  return 3;
}

//----- (0000000000A04BE4) ----------------------------------------------------
void __fastcall ResourceDataLoaderImpl<ResourceDataFlash>::~ResourceDataLoaderImpl(__int64 a1)
{
  _QWORD *v1; // x20
  __int64 *v3; // x21

  v1 = *(a1 + 120);
  *a1 = off_D75AA8;
  *(a1 + 120) = 0;
  if ( v1 )
  {
    v3 = v1[1];
    *v1 = &off_D7F0E8;
    if ( v3 )
    {
      SupercellSWF::~SupercellSWF(v3);
      ___ZdlPv(v3);
    }
    ___ZdlPv(v1);
  }
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String(a1 + 8);
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D75AA8: using guessed type __int64 (__fastcall *off_D75AA8[2])();
// D7F0E8: using guessed type __int64 (__fastcall *off_D7F0E8)();

//----- (0000000000A42290) ----------------------------------------------------
__int64 __fastcall ResourceDataLoaderImpl<ResourceDataFlash>::loadFinished(__int64 a1, __int64 *a2)
{
  __int64 v2; // x8
  _QWORD *v3; // x20
  __int64 *v5; // x21
  __int64 result; // x0

  v2 = *a2;
  *a2 = 0;
  v3 = *(a1 + 120);
  *(a1 + 120) = v2;
  if ( v3 )
  {
    v5 = v3[1];
    *v3 = &off_D7F0E8;
    if ( v5 )
    {
      SupercellSWF::~SupercellSWF(v5);
      ___ZdlPv(v5);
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
// D7F0E8: using guessed type __int64 (__fastcall *off_D7F0E8)();
