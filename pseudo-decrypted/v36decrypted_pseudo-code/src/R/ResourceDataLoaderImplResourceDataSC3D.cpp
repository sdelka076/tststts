//
// Group: ResourceDataLoaderImplResourceDataSC3D
// Total functions: 5
//

//----- (00000000009A63FC) ----------------------------------------------------
__int64 __fastcall ResourceDataLoaderImpl<ResourceDataSC3D>::loadFailed(__int64 a1)
{
  _OWORD *v2; // x21
  _QWORD *v3; // x20
  __int64 result; // x0

  v2 = ___Znwm(0xE0u);
  *v2 = 0u;
  v2[1] = 0u;
  v2[2] = 0u;
  v2[3] = 0u;
  v2[4] = 0u;
  v2[5] = 0u;
  v2[6] = 0u;
  v2[7] = 0u;
  v2[8] = 0u;
  v2[9] = 0u;
  v2[10] = 0u;
  v2[11] = 0u;
  v2[12] = 0u;
  v2[13] = 0u;
  *v2 = &off_D7E678;
  SCWFile::SCWFile(v2 + 8);
  v3 = *(a1 + 120);
  *(a1 + 120) = v2;
  if ( v3 )
  {
    *v3 = &off_D7E678;
    SCWFile::~SCWFile((v3 + 1));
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
// D7E678: using guessed type __int64 (__fastcall *off_D7E678)();

//----- (00000000009B95D4) ----------------------------------------------------
__int64 ResourceDataLoaderImpl<ResourceDataSC3D>::getType()
{
  return 11;
}

//----- (00000000009C4D68) ----------------------------------------------------
void __fastcall ResourceDataLoaderImpl<ResourceDataSC3D>::~ResourceDataLoaderImpl(__int64 a1)
{
  _QWORD *v1; // x20

  v1 = *(a1 + 120);
  *a1 = off_D7CAB0;
  *(a1 + 120) = 0;
  if ( v1 )
  {
    *v1 = &off_D7E678;
    SCWFile::~SCWFile((v1 + 1));
    ___ZdlPv(v1);
  }
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String(a1 + 8);
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D7CAB0: using guessed type __int64 (__fastcall *off_D7CAB0[2])();
// D7E678: using guessed type __int64 (__fastcall *off_D7E678)();

//----- (00000000009EF984) ----------------------------------------------------
void __fastcall ResourceDataLoaderImpl<ResourceDataSC3D>::~ResourceDataLoaderImpl(char *a1)
{
  _QWORD *v1; // x20

  v1 = *(a1 + 15);
  *a1 = off_D7CAB0;
  *(a1 + 15) = 0;
  if ( v1 )
  {
    *v1 = &off_D7E678;
    SCWFile::~SCWFile((v1 + 1));
    ___ZdlPv(v1);
  }
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String((a1 + 8));
  ___ZdlPv(a1);
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D7CAB0: using guessed type __int64 (__fastcall *off_D7CAB0[2])();
// D7E678: using guessed type __int64 (__fastcall *off_D7E678)();

//----- (0000000000A395A0) ----------------------------------------------------
__int64 __fastcall ResourceDataLoaderImpl<ResourceDataSC3D>::loadFinished(__int64 a1, __int64 *a2)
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
    *v3 = &off_D7E678;
    SCWFile::~SCWFile((v3 + 1));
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
// D7E678: using guessed type __int64 (__fastcall *off_D7E678)();
