//
// Group: ResourceDataLoaderImplResourceDataCSV
// Total functions: 5
//

//----- (00000000009A734C) ----------------------------------------------------
void __fastcall ResourceDataLoaderImpl<ResourceDataCSV>::~ResourceDataLoaderImpl(char *a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x1
  _QWORD *v4; // t1

  *a1 = off_D79A40;
  v4 = *(a1 + 15);
  v2 = a1 + 120;
  v3 = v4;
  *v2 = 0;
  if ( v4 )
    std::default_delete<ResourceDataCSV>::operator()(v2, v3);
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String((a1 + 8));
  ___ZdlPv(a1);
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D79A40: using guessed type __int64 (__fastcall *off_D79A40[2])();

//----- (00000000009B7AEC) ----------------------------------------------------
__int64 ResourceDataLoaderImpl<ResourceDataCSV>::getType()
{
  return 4;
}

//----- (00000000009B9788) ----------------------------------------------------
__int64 __fastcall ResourceDataLoaderImpl<ResourceDataCSV>::loadFinished(__int64 a1, __int64 *a2)
{
  __int64 v2; // x8
  _QWORD *v4; // x0
  _QWORD *v5; // x1
  _QWORD *v6; // t1
  __int64 result; // x0

  v2 = *a2;
  *a2 = 0;
  v6 = *(a1 + 120);
  v4 = (a1 + 120);
  v5 = v6;
  *v4 = v2;
  if ( v6 )
    std::default_delete<ResourceDataCSV>::operator()(v4, v5);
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

//----- (0000000000A0C704) ----------------------------------------------------
void __fastcall ResourceDataLoaderImpl<ResourceDataCSV>::~ResourceDataLoaderImpl(__int64 a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x1
  _QWORD *v4; // t1

  *a1 = off_D79A40;
  v4 = *(a1 + 120);
  v2 = (a1 + 120);
  v3 = v4;
  *v2 = 0;
  if ( v4 )
    std::default_delete<ResourceDataCSV>::operator()(v2, v3);
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String(a1 + 8);
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D79A40: using guessed type __int64 (__fastcall *off_D79A40[2])();

//----- (0000000000A66168) ----------------------------------------------------
__int64 __fastcall ResourceDataLoaderImpl<ResourceDataCSV>::loadFailed(__int64 a1)
{
  _QWORD *v2; // x8
  _QWORD *v3; // x1
  __int64 result; // x0

  v2 = ___Znwm(0x10u);
  *v2 = &off_D79C58;
  v2[1] = 0;
  v3 = *(a1 + 120);
  *(a1 + 120) = v2;
  if ( v3 )
    std::default_delete<ResourceDataCSV>::operator()(a1 + 120, v3);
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
// D79C58: using guessed type __int64 (__fastcall *off_D79C58)();
