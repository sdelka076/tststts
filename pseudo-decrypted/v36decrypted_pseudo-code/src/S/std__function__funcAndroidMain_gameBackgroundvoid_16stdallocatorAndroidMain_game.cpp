//
// Group: std__function__funcAndroidMain_gameBackgroundvoid_16stdallocatorAndroidMain_game
// Total functions: 5
//

//----- (00000000001CA57C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::_gameBackground(void)::$_16,std::allocator<AndroidMain::_gameBackground(void)::$_16>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'AndroidMain::_gameBackground(void)::$_16 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000025FDF8) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::_gameBackground(void)::$_16,std::allocator<AndroidMain::_gameBackground(void)::$_16>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D43178;
  a2[1] = *(result + 8);
  return result;
}
// D43178: using guessed type __int64 (__fastcall *off_D43178[9])();

//----- (00000000003FC110) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::_gameBackground(void)::$_16,std::allocator<AndroidMain::_gameBackground(void)::$_16>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 *v1; // x19
  __int64 result; // x0
  _BYTE v3[16]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v4[16]; // [xsp+10h] [xbp-20h] BYREF
  unsigned int v5; // [xsp+2Ch] [xbp-4h] BYREF

  v1 = *(a1 + 8);
  result = Game::gameOnBackground(*v1);
  if ( (result & 1) != 0 && !*(v1 + 85) )
  {
    String::String(v4, "Sc onBackground");
    String::String(v3, "default");
    v5 = 2;
    SentryTitan::addBreadcrumb(v4, v3, &v5);
    String::~String(v3);
    String::~String(v4);
    result = (*(**v1 + 216LL))(*v1);
    *(*v1 + 88) = 1;
  }
  return result;
}

//----- (000000000040565C) ----------------------------------------------------
_UNKNOWN **std::__function::__func<AndroidMain::_gameBackground(void)::$_16,std::allocator<AndroidMain::_gameBackground(void)::$_16>,void ()(void)>::target_type()
{
  return &ZTIZN11AndroidMain15_gameBackgroundEvE4__16;
}
// D5D5A0: using guessed type _UNKNOWN *ZTIZN11AndroidMain15_gameBackgroundEvE4__16;

//----- (0000000000940AD8) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<AndroidMain::_gameBackground(void)::$_16,std::allocator<AndroidMain::_gameBackground(void)::$_16>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D43178;
  result[1] = *(a1 + 8);
  return result;
}
// D43178: using guessed type __int64 (__fastcall *off_D43178[9])();
