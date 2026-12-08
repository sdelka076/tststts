//
// Group: ResourceDataLoader
// Total functions: 7
//

//----- (000000000026C650) ----------------------------------------------------
_QWORD *__usercall ResourceDataLoader::load@<X0>(__int64 a1@<X0>, char *a2@<X1>, _QWORD *a3@<X8>)
{
  _QWORD *v6; // x0
  _QWORD *v7; // x21
  _QWORD *v8; // x20
  _QWORD v10[2]; // [xsp+0h] [xbp-80h] BYREF
  _QWORD v11[10]; // [xsp+10h] [xbp-70h] BYREF

  InStream::InStream(v11, a2);
  String::operator=(a1 + 8, a2);
  if ( LOBYTE(v11[0]) )
  {
    (*(*a1 + 48LL))(a1, v11);
  }
  else
  {
    String::format(v10, "Can't find resource: %s");
    v6 = ___Znwm(0x28u);
    v7 = v6 + 3;
    v8 = v6;
    v6[1] = 0;
    v6[2] = 0;
    *v6 = off_D7F0B0;
    String::String((v6 + 3), v10);
    *a3 = v7;
    a3[1] = v8;
    String::~String(v10);
  }
  return InStream::~InStream(v11);
}
// D7F0B0: using guessed type __int64 (__fastcall *off_D7F0B0[3])();

//----- (00000000003A4D68) ----------------------------------------------------
bool __fastcall ResourceDataLoader::isMultithreadedLoadingAllowed(__int64 a1)
{
  unsigned int v1; // w0
  __int64 Instance; // x0

  v1 = (*(*a1 + 32LL))(a1);
  if ( v1 > 0xB || ((1 << v1) & 0x80C) == 0 )
    return 0;
  Instance = scMultithreadedLoadingManager::getInstance();
  return scMultithreadedLoadingManager::isMultithreading(Instance);
}

//----- (000000000061781C) ----------------------------------------------------
__int64 __fastcall ResourceDataLoader::load(__int64 a1, __int64 a2, char *a3, __int64 a4)
{
  String::operator=(a1 + 8, a3);
  return (*(*a1 + 24LL))(a1, a2, a4);
}

//----- (00000000006937F0) ----------------------------------------------------
// Alternative name is '_ZN18ResourceDataLoaderD1Ev'
void __fastcall ResourceDataLoader::~ResourceDataLoader(__int64 a1)
{
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String(a1 + 8);
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);

//----- (00000000007DE6B0) ----------------------------------------------------
__int64 __fastcall ResourceDataLoader::wait(__int64 result)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x19
  unsigned __int8 v3; // w8
  std::mutex *v4; // [xsp+0h] [xbp-20h] BYREF
  char v5; // [xsp+8h] [xbp-18h]

  v1 = atomic_load((result + 112));
  if ( (v1 & 1) == 0 )
  {
    v2 = result;
    result = (*(*result + 40LL))(result);
    if ( (result & 1) != 0 )
    {
      v4 = (v2 + 24);
      v5 = 1;
      result = ___ZNSt6__ndk15mutex4lockEv((v2 + 24));
      v3 = atomic_load((v2 + 112));
      if ( (v3 & 1) == 0 )
        result = ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(v2 + 64, &v4);
      if ( v5 )
        return ___ZNSt6__ndk15mutex6unlockEv(v4);
    }
  }
  return result;
}
// 181A60: using guessed type __int64 __fastcall ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(_QWORD, _QWORD);

//----- (00000000007FD19C) ----------------------------------------------------
void __usercall ResourceDataLoader::load(_QWORD *a1@<X8>)
{
  Debugger::error("Should not ever be called!");
  *a1 = 0;
  a1[1] = 0;
}

//----- (00000000008E8A30) ----------------------------------------------------
__int64 __fastcall ResourceDataLoader::setLoaded(__int64 a1)
{
  __int64 result; // x0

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
