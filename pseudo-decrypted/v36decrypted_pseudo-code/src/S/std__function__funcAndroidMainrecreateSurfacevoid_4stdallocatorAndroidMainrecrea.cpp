//
// Group: std__function__funcAndroidMainrecreateSurfacevoid_4stdallocatorAndroidMainrecrea
// Total functions: 5
//

//----- (0000000000220B3C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::recreateSurface(void)::$_4,std::allocator<AndroidMain::recreateSurface(void)::$_4>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'AndroidMain::recreateSurface(void)::$_4 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000031906C) ----------------------------------------------------
_QWORD *std::__function::__func<AndroidMain::recreateSurface(void)::$_4,std::allocator<AndroidMain::recreateSurface(void)::$_4>,void ()(void)>::__clone()
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D46D50;
  return result;
}
// D46D50: using guessed type __int64 (__fastcall *off_D46D50[9])();

//----- (0000000000464BE0) ----------------------------------------------------
void std::__function::__func<AndroidMain::recreateSurface(void)::$_4,std::allocator<AndroidMain::recreateSurface(void)::$_4>,void ()(void)>::operator()()
{
  _jobject *ActivityEv; // x0
  JNIEnv *Env; // x0
  ANativeWindow *v2; // x0
  __int64 WindowSurface; // x0
  __int64 (__fastcall **v4)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-50h] BYREF
  jobject v5; // [xsp+8h] [xbp-48h]
  __int64 (__fastcall **v6)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-40h] BYREF
  jobject jref; // [xsp+18h] [xbp-38h]
  __int64 (__fastcall **v8)(safe_jni::JavaClass *__hidden); // [xsp+20h] [xbp-30h] BYREF
  jobject surface; // [xsp+28h] [xbp-28h]
  __int64 (__fastcall **v10)(safe_jni::JavaClass *__hidden); // [xsp+30h] [xbp-20h] BYREF
  jobject v11; // [xsp+38h] [xbp-18h]

  ActivityEv = ___ZN8safe_jni11GetActivityEv();
  titan::com::supercell::titan::GameApp::GameApp(&v10, ActivityEv);
  titan::com::supercell::titan::GameApp::getView(&v10, &v4);
  titan::com::supercell::titan::GL2JNISurfaceView::getSurfaceHolder(&v4, &v6);
  titan::android::view::SurfaceHolder::getSurface(&v6, &v8);
  v6 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  v4 = &off_D77958;
  if ( v5 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v5);
  Env = _getEnv();
  v2 = __ANativeWindow_fromSurface(Env, surface);
  WindowSurface = __eglCreateWindowSurface(GraphicProperties::g_display, GraphicProperties::g_config, v2, 0);
  GraphicProperties::setSurface(WindowSurface);
  GraphicProperties::makeCurrent(GraphicProperties::g_context);
  v8 = &off_D77958;
  if ( surface )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(surface);
  v10 = &off_D77958;
  if ( v11 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v11);
}
// 1800E0: using guessed type __int64 __fastcall __eglCreateWindowSurface(_QWORD, _QWORD, _QWORD, _QWORD);
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// 11F06D0: using guessed type __int64 GraphicProperties::g_config;
// 11F8020: using guessed type __int64 GraphicProperties::g_context;
// 11F8200: using guessed type __int64 GraphicProperties::g_display;

//----- (000000000055D038) ----------------------------------------------------
void __fastcall std::__function::__func<AndroidMain::recreateSurface(void)::$_4,std::allocator<AndroidMain::recreateSurface(void)::$_4>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D46D50;
}
// D46D50: using guessed type __int64 (__fastcall *off_D46D50[9])();

//----- (00000000006052A8) ----------------------------------------------------
_UNKNOWN **std::__function::__func<AndroidMain::recreateSurface(void)::$_4,std::allocator<AndroidMain::recreateSurface(void)::$_4>,void ()(void)>::target_type()
{
  return &ZTIZN11AndroidMain15recreateSurfaceEvE3__4;
}
// D28678: using guessed type _UNKNOWN *ZTIZN11AndroidMain15recreateSurfaceEvE3__4;
