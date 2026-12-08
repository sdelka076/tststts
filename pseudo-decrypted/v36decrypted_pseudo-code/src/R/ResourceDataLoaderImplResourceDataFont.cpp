//
// Group: ResourceDataLoaderImplResourceDataFont
// Total functions: 5
//

//----- (00000000009A8518) ----------------------------------------------------
void __fastcall ResourceDataLoaderImpl<ResourceDataFont>::~ResourceDataLoaderImpl(void *a1)
{
  ResourceDataLoaderImpl<ResourceDataFont>::~ResourceDataLoaderImpl(a1);
  ___ZdlPv(a1);
}

//----- (00000000009D2694) ----------------------------------------------------
__int64 __fastcall ResourceDataLoaderImpl<ResourceDataFont>::loadFailed(__int64 a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x20
  __int64 v4; // x1
  __int64 *v5; // x21
  __int64 v6; // x0
  __int64 result; // x0

  v2 = ___Znwm(0x18u);
  v2[1] = 0;
  v2[2] = 0;
  *v2 = &off_D7A240;
  v3 = *(a1 + 120);
  *(a1 + 120) = v2;
  if ( v3 )
  {
    v4 = v3[1];
    *v3 = &off_D7A240;
    if ( v4 )
    {
      v5 = FontManager::sm_pInstance;
      if ( !FontManager::sm_pInstance
        || (FontManager::removeFont(FontManager::sm_pInstance, v4), FontManager::removeFont(v5, v3[2]),
                                                                    (v4 = v3[1]) != 0) )
      {
        (*(*v4 + 8LL))(v4);
      }
      v6 = v3[2];
      v3[1] = 0;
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
// D7A240: using guessed type __int64 (__fastcall *off_D7A240)();
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3290: using guessed type __int64 FontManager::sm_pInstance;

//----- (00000000009D6428) ----------------------------------------------------
__int64 __fastcall ResourceDataLoaderImpl<ResourceDataFont>::loadFinished(__int64 a1, __int64 *a2)
{
  __int64 v2; // x8
  _QWORD *v3; // x20
  __int64 v5; // x1
  __int64 *v6; // x21
  __int64 v7; // x0
  __int64 result; // x0

  v2 = *a2;
  *a2 = 0;
  v3 = *(a1 + 120);
  *(a1 + 120) = v2;
  if ( v3 )
  {
    v5 = v3[1];
    *v3 = &off_D7A240;
    if ( v5 )
    {
      v6 = FontManager::sm_pInstance;
      if ( !FontManager::sm_pInstance
        || (FontManager::removeFont(FontManager::sm_pInstance, v5), FontManager::removeFont(v6, v3[2]),
                                                                    (v5 = v3[1]) != 0) )
      {
        (*(*v5 + 8LL))(v5);
      }
      v7 = v3[2];
      v3[1] = 0;
      if ( v7 )
        (*(*v7 + 8LL))(v7);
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
// D7A240: using guessed type __int64 (__fastcall *off_D7A240)();
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3290: using guessed type __int64 FontManager::sm_pInstance;

//----- (00000000009F23C0) ----------------------------------------------------
void __fastcall ResourceDataLoaderImpl<ResourceDataFont>::~ResourceDataLoaderImpl(__int64 a1)
{
  _QWORD *v1; // x20
  __int64 v3; // x1
  __int64 *v4; // x21
  __int64 v5; // x0

  v1 = *(a1 + 120);
  *a1 = off_D77DE0;
  *(a1 + 120) = 0;
  if ( v1 )
  {
    v3 = v1[1];
    *v1 = &off_D7A240;
    if ( v3 )
    {
      v4 = FontManager::sm_pInstance;
      if ( !FontManager::sm_pInstance
        || (FontManager::removeFont(FontManager::sm_pInstance, v3), FontManager::removeFont(v4, v1[2]),
                                                                    (v3 = v1[1]) != 0) )
      {
        (*(*v3 + 8LL))(v3);
      }
      v5 = v1[2];
      v1[1] = 0;
      if ( v5 )
        (*(*v5 + 8LL))(v5);
    }
    ___ZdlPv(v1);
  }
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String(a1 + 8);
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D77DE0: using guessed type __int64 (__fastcall *off_D77DE0[2])();
// D7A240: using guessed type __int64 (__fastcall *off_D7A240)();
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3290: using guessed type __int64 FontManager::sm_pInstance;

//----- (0000000000A1E7F8) ----------------------------------------------------
__int64 ResourceDataLoaderImpl<ResourceDataFont>::getType()
{
  return 5;
}
