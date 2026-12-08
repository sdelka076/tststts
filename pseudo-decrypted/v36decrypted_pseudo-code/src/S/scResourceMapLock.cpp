//
// Group: scResourceMapLock
// Total functions: 6
//

//----- (00000000002900D4) ----------------------------------------------------
__int64 __fastcall scResourceMap::Lock::unlock(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  __int64 v4; // x1
  __int64 v5; // x2

  if ( *(a1 + 16) )
  {
    result = ___ZNSt6__ndk115recursive_mutex6unlockEv(*(a1 + 8));
    *(a1 + 16) = 0;
  }
  else
  {
    v3 = ___ZNSt6__ndk120__throw_system_errorEiPKc(1, "unique_lock::unlock: not locked");
    return LogicMath::getRotatedX(v3, v4, v5);
  }
  return result;
}
// 290111: variable 'v4' is possibly undefined
// 290111: variable 'v5' is possibly undefined
// 290114: using guessed type __int64 __fastcall LogicMath::getRotatedX(_QWORD, _QWORD, _QWORD);

//----- (000000000039C860) ----------------------------------------------------
__int64 __fastcall scResourceMap::Lock::Lock(__int64 a1, __int64 a2)
{
  *a1 = a2;
  *(a1 + 8) = a2 + 24;
  *(a1 + 16) = 1;
  return ___ZNSt6__ndk115recursive_mutex4lockEv((a2 + 24));
}

//----- (0000000000426ADC) ----------------------------------------------------
__int64 __fastcall scResourceMap::Lock::operator->(__int64 a1)
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return *a1;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000042ACA8) ----------------------------------------------------
// Alternative name is '_ZN13scResourceMap4LockC1EOS0_'
long double __fastcall scResourceMap::Lock::Lock(__int64 a1, __int64 a2)
{
  long double result; // q0

  result = *a2;
  *a1 = *a2;
  *(a1 + 16) = *(a2 + 16);
  *(a2 + 8) = 0;
  *(a2 + 16) = 0;
  return result;
}

//----- (00000000006EC188) ----------------------------------------------------
// Alternative name is '_ZN13scResourceMap4LockD1Ev'
__int64 __fastcall scResourceMap::Lock::~Lock(__int64 result)
{
  if ( *(result + 16) )
    return ___ZNSt6__ndk115recursive_mutex6unlockEv(*(result + 8));
  return result;
}

//----- (00000000008BAA34) ----------------------------------------------------
__int64 __fastcall scResourceMap::Lock::lock(__int64 a1)
{
  std::recursive_mutex *v2; // x0
  __int64 result; // x0
  GoogleServiceManager *v4; // x0

  v2 = *(a1 + 8);
  if ( v2 )
  {
    if ( !*(a1 + 16) )
    {
      result = ___ZNSt6__ndk115recursive_mutex4lockEv(v2);
      *(a1 + 16) = 1;
      return result;
    }
  }
  else
  {
    ___ZNSt6__ndk120__throw_system_errorEiPKc(1, "unique_lock::lock: references null mutex");
  }
  v4 = ___ZNSt6__ndk120__throw_system_errorEiPKc(35, "unique_lock::lock: already locked");
  return GoogleServiceManager::getGoogleServiceAlias(v4);
}
// 8BAA8C: using guessed type _QWORD GoogleServiceManager::getGoogleServiceAlias(GoogleServiceManager *__hidden this);
