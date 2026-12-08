//
// Group: ResourceDataLoaderImplResourceDataTexture
// Total functions: 5
//

//----- (000000000097F548) ----------------------------------------------------
void __fastcall ResourceDataLoaderImpl<ResourceDataTexture>::~ResourceDataLoaderImpl(char *a1)
{
  _QWORD *v1; // x20
  void *v3; // x21

  v1 = *(a1 + 15);
  *a1 = off_D7E8E0;
  *(a1 + 15) = 0;
  if ( v1 )
  {
    v3 = v1[1];
    *v1 = &off_D767A8;
    if ( v3 )
    {
      GLImage::~GLImage(v3);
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
// D767A8: using guessed type __int64 (__fastcall *off_D767A8)();
// D7E8E0: using guessed type __int64 (__fastcall *off_D7E8E0[2])();

//----- (00000000009A63F0) ----------------------------------------------------
__int64 ResourceDataLoaderImpl<ResourceDataTexture>::getType()
{
  return 2;
}

//----- (00000000009D3818) ----------------------------------------------------
__int64 __fastcall ResourceDataLoaderImpl<ResourceDataTexture>::loadFailed(__int64 a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x20

  v2 = ___Znwm(0x10u);
  *v2 = &off_D767A8;
  v2[1] = 0;
  v3 = *(a1 + 120);
  *(a1 + 120) = v2;
  if ( v3 )
  {
    ResourceDataTexture::~ResourceDataTexture(v3);
    ___ZdlPv(v3);
  }
  return ResourceDataLoader::setLoaded(a1);
}
// D767A8: using guessed type __int64 (__fastcall *off_D767A8)();

//----- (00000000009D69A4) ----------------------------------------------------
__int64 __fastcall ResourceDataLoaderImpl<ResourceDataTexture>::loadFinished(__int64 a1, __int64 *a2)
{
  __int64 v2; // x8
  _QWORD *v3; // x20
  void *v5; // x21
  __int64 result; // x0

  v2 = *a2;
  *a2 = 0;
  v3 = *(a1 + 120);
  *(a1 + 120) = v2;
  if ( v3 )
  {
    v5 = v3[1];
    *v3 = &off_D767A8;
    if ( v5 )
    {
      GLImage::~GLImage(v5);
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
// D767A8: using guessed type __int64 (__fastcall *off_D767A8)();

//----- (0000000000A14838) ----------------------------------------------------
void __fastcall ResourceDataLoaderImpl<ResourceDataTexture>::~ResourceDataLoaderImpl(__int64 a1)
{
  _QWORD *v1; // x20
  void *v3; // x21

  v1 = *(a1 + 120);
  *a1 = off_D7E8E0;
  *(a1 + 120) = 0;
  if ( v1 )
  {
    v3 = v1[1];
    *v1 = &off_D767A8;
    if ( v3 )
    {
      GLImage::~GLImage(v3);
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
// D767A8: using guessed type __int64 (__fastcall *off_D767A8)();
// D7E8E0: using guessed type __int64 (__fastcall *off_D7E8E0[2])();
