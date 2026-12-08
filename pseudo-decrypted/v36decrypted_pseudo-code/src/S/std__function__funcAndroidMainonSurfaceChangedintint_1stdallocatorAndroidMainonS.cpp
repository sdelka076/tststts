//
// Group: std__function__funcAndroidMainonSurfaceChangedintint_1stdallocatorAndroidMainonS
// Total functions: 5
//

//----- (0000000000269C50) ----------------------------------------------------
long double __fastcall std::__function::__func<AndroidMain::onSurfaceChanged(int,int)::$_1,std::allocator<AndroidMain::onSurfaceChanged(int,int)::$_1>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0

  v2 = ___Znwm(0x18u);
  *v2 = off_D68EA8;
  result = *(a1 + 8);
  *(v2 + 8) = result;
  return result;
}
// D68EA8: using guessed type __int64 (__fastcall *off_D68EA8[9])();

//----- (0000000000426810) ----------------------------------------------------
long double __fastcall std::__function::__func<AndroidMain::onSurfaceChanged(int,int)::$_1,std::allocator<AndroidMain::onSurfaceChanged(int,int)::$_1>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D68EA8;
  result = *(a1 + 8);
  *(a2 + 8) = result;
  return result;
}
// D68EA8: using guessed type __int64 (__fastcall *off_D68EA8[9])();

//----- (00000000006C4F74) ----------------------------------------------------
void __fastcall std::__function::__func<AndroidMain::onSurfaceChanged(int,int)::$_1,std::allocator<AndroidMain::onSurfaceChanged(int,int)::$_1>,void ()(void)>::operator()(
        __int64 a1)
{
  _QWORD *v1; // x20
  int v3; // w8
  void (*v4)(void); // x8
  _QWORD v5[4]; // [xsp+0h] [xbp-B0h] BYREF
  _QWORD *v6; // [xsp+20h] [xbp-90h]
  _QWORD v7[2]; // [xsp+38h] [xbp-78h] BYREF
  _QWORD v8[2]; // [xsp+48h] [xbp-68h] BYREF
  _QWORD v9[2]; // [xsp+58h] [xbp-58h] BYREF
  unsigned int v10; // [xsp+6Ch] [xbp-44h] BYREF
  _BYTE v11[16]; // [xsp+70h] [xbp-40h] BYREF
  _BYTE v12[16]; // [xsp+80h] [xbp-30h] BYREF
  _QWORD v13[2]; // [xsp+90h] [xbp-20h] BYREF

  v1 = *(a1 + 8);
  String::format(v13, "AndroidMain::onSurfaceChanged IN MAIN_THREAD");
  String::~String(v13);
  String::String(v12, "Sc onSurfaceChanged");
  String::String(v11, "default");
  v10 = 2;
  SentryTitan::addBreadcrumb(v12, v11, &v10);
  String::~String(v11);
  String::~String(v12);
  if ( *(v1 + 84) )
  {
    v3 = *(v1 + 81);
    *(v1 + 85) = 1;
    if ( !v3 )
    {
      *(v1 + 81) = (*(**v1 + 16LL))(*v1, v1[1]) & 1;
      String::format(v8, "Game::init: %d", LODWORD(v5[0]));
      String::~String(v8);
    }
    (*(**v1 + 128LL))(*v1, *(a1 + 16), *(a1 + 20));
    String::format(v7, "AndroidMain::onSurfaceChanged LEAVE MAIN_THREAD");
    String::~String(v7);
    v5[0] = off_D70D20;
    v5[1] = v1;
    v6 = v5;
    runOnUiThread(v5);
    if ( v5 == v6 )
    {
      v4 = *(*v6 + 32LL);
    }
    else
    {
      if ( !v6 )
        return;
      v4 = *(*v6 + 40LL);
    }
    v4();
  }
  else
  {
    String::format(v9, "AndroidMain::onSurfaceChanged LEAVE MAIN_THREAD !mWindowExist");
    String::~String(v9);
  }
}
// D70D20: using guessed type __int64 (__fastcall *off_D70D20[9])();

//----- (000000000088A708) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::onSurfaceChanged(int,int)::$_1,std::allocator<AndroidMain::onSurfaceChanged(int,int)::$_1>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'AndroidMain::onSurfaceChanged(int,int)::$_1 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000931DD8) ----------------------------------------------------
_UNKNOWN **std::__function::__func<AndroidMain::onSurfaceChanged(int,int)::$_1,std::allocator<AndroidMain::onSurfaceChanged(int,int)::$_1>,void ()(void)>::target_type()
{
  return &ZTIZN11AndroidMain16onSurfaceChangedEiiE3__1;
}
// D46AF0: using guessed type _UNKNOWN *ZTIZN11AndroidMain16onSurfaceChangedEiiE3__1;
