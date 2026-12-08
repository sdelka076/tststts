//
// Group: std__function__funcAndroidMainonSurfaceDestroyedvoid_2stdallocatorAndroidMainonS
// Total functions: 5
//

//----- (00000000001A16A8) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::onSurfaceDestroyed(void)::$_2,std::allocator<AndroidMain::onSurfaceDestroyed(void)::$_2>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'AndroidMain::onSurfaceDestroyed(void)::$_2 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000045F148) ----------------------------------------------------
_UNKNOWN **std::__function::__func<AndroidMain::onSurfaceDestroyed(void)::$_2,std::allocator<AndroidMain::onSurfaceDestroyed(void)::$_2>,void ()(void)>::target_type()
{
  return &ZTIZN11AndroidMain18onSurfaceDestroyedEvE3__2;
}
// D27240: using guessed type _UNKNOWN *ZTIZN11AndroidMain18onSurfaceDestroyedEvE3__2;

//----- (000000000065457C) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<AndroidMain::onSurfaceDestroyed(void)::$_2,std::allocator<AndroidMain::onSurfaceDestroyed(void)::$_2>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D725D0;
  result[1] = *(a1 + 8);
  return result;
}
// D725D0: using guessed type __int64 (__fastcall *off_D725D0[9])();

//----- (0000000000703254) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::onSurfaceDestroyed(void)::$_2,std::allocator<AndroidMain::onSurfaceDestroyed(void)::$_2>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v1; // x19
  __int64 result; // x0
  __int64 (*v3)(void); // x8
  _QWORD v4[4]; // [xsp+0h] [xbp-70h] BYREF
  _QWORD *v5; // [xsp+20h] [xbp-50h]
  unsigned int v6; // [xsp+3Ch] [xbp-34h] BYREF
  _BYTE v7[16]; // [xsp+40h] [xbp-30h] BYREF
  _BYTE v8[16]; // [xsp+50h] [xbp-20h] BYREF

  v1 = *(a1 + 8);
  String::String(v8, "Sc onSurfaceDestroyed");
  String::String(v7, "default");
  v6 = 2;
  SentryTitan::addBreadcrumb(v8, v7, &v6);
  String::~String(v7);
  String::~String(v8);
  *(v1 + 84) = 0;
  v4[0] = off_D271A0;
  v4[1] = v1;
  v5 = v4;
  runOnUiThread(v4);
  result = v5;
  if ( v4 == v5 )
  {
    v3 = *(*v5 + 32LL);
  }
  else
  {
    if ( !v5 )
      return result;
    v3 = *(*v5 + 40LL);
  }
  return v3();
}
// D271A0: using guessed type __int64 (__fastcall *off_D271A0[9])();

//----- (000000000070374C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::onSurfaceDestroyed(void)::$_2,std::allocator<AndroidMain::onSurfaceDestroyed(void)::$_2>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D725D0;
  a2[1] = *(result + 8);
  return result;
}
// D725D0: using guessed type __int64 (__fastcall *off_D725D0[9])();
