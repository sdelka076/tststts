//
// Group: ResourceDataLoaderImplResourceDataSound
// Total functions: 5
//

//----- (000000000099ADC8) ----------------------------------------------------
void __fastcall ResourceDataLoaderImpl<ResourceDataSound>::~ResourceDataLoaderImpl(char *a1)
{
  _DWORD *v1; // x20
  int v3; // w8
  _BYTE *Instance; // x0

  v1 = *(a1 + 15);
  *a1 = off_D79610;
  *(a1 + 15) = 0;
  if ( v1 )
  {
    v3 = v1[2];
    *v1 = &off_D78890;
    if ( v3 )
    {
      Instance = SoundSystem::getInstance();
      if ( Instance )
        SoundSystem::unloadSound(Instance, v1[2]);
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
// D78890: using guessed type __int64 (__fastcall *off_D78890)();
// D79610: using guessed type __int64 (__fastcall *off_D79610[2])();

//----- (000000000099C908) ----------------------------------------------------
void __fastcall ResourceDataLoaderImpl<ResourceDataSound>::~ResourceDataLoaderImpl(__int64 a1)
{
  _DWORD *v1; // x20
  int v3; // w8
  _BYTE *Instance; // x0

  v1 = *(a1 + 120);
  *a1 = off_D79610;
  *(a1 + 120) = 0;
  if ( v1 )
  {
    v3 = v1[2];
    *v1 = &off_D78890;
    if ( v3 )
    {
      Instance = SoundSystem::getInstance();
      if ( Instance )
        SoundSystem::unloadSound(Instance, v1[2]);
    }
    ___ZdlPv(v1);
  }
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String(a1 + 8);
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D78890: using guessed type __int64 (__fastcall *off_D78890)();
// D79610: using guessed type __int64 (__fastcall *off_D79610[2])();

//----- (00000000009A7044) ----------------------------------------------------
__int64 __fastcall ResourceDataLoaderImpl<ResourceDataSound>::loadFinished(__int64 a1, __int64 *a2)
{
  __int64 v2; // x8
  _DWORD *v3; // x20
  int v5; // w8
  _BYTE *Instance; // x0
  __int64 result; // x0

  v2 = *a2;
  *a2 = 0;
  v3 = *(a1 + 120);
  *(a1 + 120) = v2;
  if ( v3 )
  {
    v5 = v3[2];
    *v3 = &off_D78890;
    if ( v5 )
    {
      Instance = SoundSystem::getInstance();
      if ( Instance )
        SoundSystem::unloadSound(Instance, v3[2]);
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
// D78890: using guessed type __int64 (__fastcall *off_D78890)();

//----- (0000000000A2B894) ----------------------------------------------------
__int64 ResourceDataLoaderImpl<ResourceDataSound>::getType()
{
  return 7;
}

//----- (0000000000A69010) ----------------------------------------------------
__int64 __fastcall ResourceDataLoaderImpl<ResourceDataSound>::loadFailed(__int64 a1)
{
  _QWORD *v2; // x0
  _DWORD *v3; // x20
  int v4; // w9
  _BYTE *Instance; // x0
  __int64 result; // x0

  v2 = ___Znwm(0x10u);
  *v2 = &off_D78890;
  v2[1] = 0;
  v3 = *(a1 + 120);
  *(a1 + 120) = v2;
  if ( v3 )
  {
    v4 = v3[2];
    *v3 = &off_D78890;
    if ( v4 )
    {
      Instance = SoundSystem::getInstance();
      if ( Instance )
        SoundSystem::unloadSound(Instance, v3[2]);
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
// D78890: using guessed type __int64 (__fastcall *off_D78890)();
