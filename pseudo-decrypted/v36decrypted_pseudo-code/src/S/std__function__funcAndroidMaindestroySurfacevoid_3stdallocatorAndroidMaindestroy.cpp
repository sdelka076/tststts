//
// Group: std__function__funcAndroidMaindestroySurfacevoid_3stdallocatorAndroidMaindestroy
// Total functions: 5
//

//----- (0000000000236B74) ----------------------------------------------------
_UNKNOWN **std::__function::__func<AndroidMain::destroySurface(void)::$_3,std::allocator<AndroidMain::destroySurface(void)::$_3>,void ()(void)>::target_type()
{
  return &ZTIZN11AndroidMain14destroySurfaceEvE3__3;
}
// D4FE80: using guessed type _UNKNOWN *ZTIZN11AndroidMain14destroySurfaceEvE3__3;

//----- (00000000006836C8) ----------------------------------------------------
void __fastcall std::__function::__func<AndroidMain::destroySurface(void)::$_3,std::allocator<AndroidMain::destroySurface(void)::$_3>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D75238;
}
// D75238: using guessed type __int64 (__fastcall *off_D75238[9])();

//----- (00000000006AED94) ----------------------------------------------------
__int64 std::__function::__func<AndroidMain::destroySurface(void)::$_3,std::allocator<AndroidMain::destroySurface(void)::$_3>,void ()(void)>::operator()()
{
  __int64 result; // x0

  __eglMakeCurrent(GraphicProperties::g_display, 0, 0, GraphicProperties::g_context);
  result = __eglDestroySurface(GraphicProperties::g_display, GraphicProperties::g_surface);
  GraphicProperties::g_surface = 0;
  return result;
}
// 180DE0: using guessed type __int64 __fastcall __eglMakeCurrent(_QWORD, _QWORD, _QWORD, _QWORD);
// 182170: using guessed type __int64 __fastcall __eglDestroySurface(_QWORD, _QWORD);
// 11F8020: using guessed type __int64 GraphicProperties::g_context;
// 11F8200: using guessed type __int64 GraphicProperties::g_display;
// 11FBC18: using guessed type __int64 GraphicProperties::g_surface;

//----- (00000000008DD9AC) ----------------------------------------------------
_QWORD *std::__function::__func<AndroidMain::destroySurface(void)::$_3,std::allocator<AndroidMain::destroySurface(void)::$_3>,void ()(void)>::__clone()
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D75238;
  return result;
}
// D75238: using guessed type __int64 (__fastcall *off_D75238[9])();

//----- (000000000093EDE8) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::destroySurface(void)::$_3,std::allocator<AndroidMain::destroySurface(void)::$_3>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'AndroidMain::destroySurface(void)::$_3 )
    return a1 + 8;
  else
    return 0;
}
