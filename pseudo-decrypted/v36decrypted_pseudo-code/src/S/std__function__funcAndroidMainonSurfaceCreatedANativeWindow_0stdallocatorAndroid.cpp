//
// Group: std__function__funcAndroidMainonSurfaceCreatedANativeWindow_0stdallocatorAndroid
// Total functions: 5
//

//----- (000000000024F6C0) ----------------------------------------------------
long double __fastcall std::__function::__func<AndroidMain::onSurfaceCreated(ANativeWindow *)::$_0,std::allocator<AndroidMain::onSurfaceCreated(ANativeWindow *)::$_0>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D50B38;
  result = *(a1 + 8);
  *(a2 + 8) = result;
  return result;
}
// D50B38: using guessed type __int64 (__fastcall *off_D50B38[9])();

//----- (0000000000268300) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::onSurfaceCreated(ANativeWindow *)::$_0,std::allocator<AndroidMain::onSurfaceCreated(ANativeWindow *)::$_0>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'AndroidMain::onSurfaceCreated(ANativeWindow *)::$_0 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000058BC48) ----------------------------------------------------
void __fastcall std::__function::__func<AndroidMain::onSurfaceCreated(ANativeWindow *)::$_0,std::allocator<AndroidMain::onSurfaceCreated(ANativeWindow *)::$_0>,void ()(void)>::operator()(
        __int64 a1)
{
  __int128 *v1; // x21
  _QWORD *v3; // x0
  __int64 WindowSurface; // x0
  unsigned __int8 v5; // w8
  _QWORD v6[2]; // [xsp+0h] [xbp-60h] BYREF
  _BYTE v7[16]; // [xsp+10h] [xbp-50h] BYREF
  _BYTE v8[16]; // [xsp+20h] [xbp-40h] BYREF
  _QWORD v9[2]; // [xsp+30h] [xbp-30h] BYREF
  unsigned int v10; // [xsp+4Ch] [xbp-14h] BYREF

  v1 = *(a1 + 8);
  String::format(v9, "AndroidMain::onSurfaceCreated IN RENDER_THREAD");
  String::~String(v9);
  String::String(v8, "Sc onSurfaceCreated");
  String::String(v7, "default");
  v10 = 2;
  SentryTitan::addBreadcrumb(v8, v7, &v10);
  String::~String(v7);
  String::~String(v8);
  (*(**v1 + 120LL))(*v1, v1 + 2);
  GraphicProperties::init((v1 + 1));
  v3 = OpenGLContext::create(v1 + 1);
  Application::setMainOpenGLContext(v3);
  WindowSurface = __eglCreateWindowSurface(GraphicProperties::g_display, GraphicProperties::g_config, *(a1 + 16), 0);
  GraphicProperties::setSurface(WindowSurface);
  __ANativeWindow_release(*(a1 + 16));
  v5 = atomic_load(&ZGVZN16FramerateManager11getInstanceEvE8instance);
  if ( (v5 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN16FramerateManager11getInstanceEvE8instance) )
  {
    FramerateManager::FramerateManager(&str_120AE48);
    ____cxa_atexit(FramerateManager::~FramerateManager, &str_120AE48, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN16FramerateManager11getInstanceEvE8instance);
  }
  FramerateManager::init(&str_120AE48);
  GraphicProperties::makeCurrent(GraphicProperties::g_context);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  AndroidMain::initGLExtensions();
  *(v1 + 84) = 1;
  String::format(v6, "AndroidMain::onSurfaceCreated LEAVE RENDER_THREAD");
  String::~String(v6);
}
// 1800E0: using guessed type __int64 __fastcall __eglCreateWindowSurface(_QWORD, _QWORD, _QWORD, _QWORD);
// 228EFC: using guessed type void __fastcall FramerateManager::~FramerateManager(FramerateManager *__hidden this);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F06D0: using guessed type __int64 GraphicProperties::g_config;
// 11F8020: using guessed type __int64 GraphicProperties::g_context;
// 11F8200: using guessed type __int64 GraphicProperties::g_display;
// 120C410: using guessed type char ZGVZN16FramerateManager11getInstanceEvE8instance;

//----- (00000000007CC4E4) ----------------------------------------------------
long double __fastcall std::__function::__func<AndroidMain::onSurfaceCreated(ANativeWindow *)::$_0,std::allocator<AndroidMain::onSurfaceCreated(ANativeWindow *)::$_0>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0

  v2 = ___Znwm(0x18u);
  *v2 = off_D50B38;
  result = *(a1 + 8);
  *(v2 + 8) = result;
  return result;
}
// D50B38: using guessed type __int64 (__fastcall *off_D50B38[9])();

//----- (00000000008BA0CC) ----------------------------------------------------
_UNKNOWN **std::__function::__func<AndroidMain::onSurfaceCreated(ANativeWindow *)::$_0,std::allocator<AndroidMain::onSurfaceCreated(ANativeWindow *)::$_0>,void ()(void)>::target_type()
{
  return &ZTIZN11AndroidMain16onSurfaceCreatedEP13ANativeWindowE3__0;
}
// D37BD8: using guessed type _UNKNOWN *ZTIZN11AndroidMain16onSurfaceCreatedEP13ANativeWindowE3__0;
