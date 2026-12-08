//
// Group: ResourceDataLoaderImplResourceDataShader
// Total functions: 5
//

//----- (00000000009C82D0) ----------------------------------------------------
__int64 __fastcall ResourceDataLoaderImpl<ResourceDataShader>::loadFailed(__int64 a1)
{
  _OWORD *v2; // x21
  long double v3; // q0
  _QWORD *v4; // x20
  __int64 result; // x0

  v2 = ___Znwm(0x50u);
  *v2 = 0u;
  v2[1] = 0u;
  v2[2] = 0u;
  v2[3] = 0u;
  v2[4] = 0u;
  *v2 = &off_D77D20;
  v3 = Shader::Shader(v2 + 8);
  v4 = *(a1 + 120);
  *(a1 + 120) = v2;
  if ( v4 )
  {
    *v4 = &off_D77D20;
    Shader::~Shader((v4 + 1));
    ___ZdlPv(v4);
  }
  atomic_store(1u, (a1 + 112));
  result = (*(*a1 + 40LL))(a1, v3);
  if ( (result & 1) != 0 )
  {
    ___ZNSt6__ndk15mutex4lockEv((a1 + 24));
    ___ZNSt6__ndk118condition_variable10notify_allEv((a1 + 64));
    return ___ZNSt6__ndk15mutex6unlockEv((a1 + 24));
  }
  return result;
}
// 9C8348: variable 'v3' is possibly undefined
// D77D20: using guessed type __int64 (__fastcall *off_D77D20)();

//----- (0000000000A2206C) ----------------------------------------------------
void __fastcall ResourceDataLoaderImpl<ResourceDataShader>::~ResourceDataLoaderImpl(char *a1)
{
  _QWORD *v1; // x20

  v1 = *(a1 + 15);
  *a1 = off_D7C278;
  *(a1 + 15) = 0;
  if ( v1 )
  {
    *v1 = &off_D77D20;
    Shader::~Shader((v1 + 1));
    ___ZdlPv(v1);
  }
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String((a1 + 8));
  ___ZdlPv(a1);
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D77D20: using guessed type __int64 (__fastcall *off_D77D20)();
// D7C278: using guessed type __int64 (__fastcall *off_D7C278[2])();

//----- (0000000000A2A040) ----------------------------------------------------
__int64 ResourceDataLoaderImpl<ResourceDataShader>::getType()
{
  return 10;
}

//----- (0000000000A6935C) ----------------------------------------------------
__int64 __fastcall ResourceDataLoaderImpl<ResourceDataShader>::loadFinished(__int64 a1, __int64 *a2)
{
  __int64 v2; // x8
  _QWORD *v3; // x20
  __int64 result; // x0

  v2 = *a2;
  *a2 = 0;
  v3 = *(a1 + 120);
  *(a1 + 120) = v2;
  if ( v3 )
  {
    *v3 = &off_D77D20;
    Shader::~Shader((v3 + 1));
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
// D77D20: using guessed type __int64 (__fastcall *off_D77D20)();

//----- (0000000000A6FC14) ----------------------------------------------------
void __fastcall ResourceDataLoaderImpl<ResourceDataShader>::~ResourceDataLoaderImpl(__int64 a1)
{
  _QWORD *v1; // x20

  v1 = *(a1 + 120);
  *a1 = off_D7C278;
  *(a1 + 120) = 0;
  if ( v1 )
  {
    *v1 = &off_D77D20;
    Shader::~Shader((v1 + 1));
    ___ZdlPv(v1);
  }
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String(a1 + 8);
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D77D20: using guessed type __int64 (__fastcall *off_D77D20)();
// D7C278: using guessed type __int64 (__fastcall *off_D7C278[2])();
