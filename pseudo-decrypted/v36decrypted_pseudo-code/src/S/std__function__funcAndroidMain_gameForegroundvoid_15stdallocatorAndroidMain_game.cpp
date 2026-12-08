//
// Group: std__function__funcAndroidMain_gameForegroundvoid_15stdallocatorAndroidMain_game
// Total functions: 5
//

//----- (00000000001BCE10) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<AndroidMain::_gameForeground(void)::$_15,std::allocator<AndroidMain::_gameForeground(void)::$_15>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D700E8;
  result[1] = *(a1 + 8);
  return result;
}
// D700E8: using guessed type __int64 (__fastcall *off_D700E8[9])();

//----- (00000000003F3E60) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::_gameForeground(void)::$_15,std::allocator<AndroidMain::_gameForeground(void)::$_15>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'AndroidMain::_gameForeground(void)::$_15 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000049C05C) ----------------------------------------------------
_UNKNOWN **std::__function::__func<AndroidMain::_gameForeground(void)::$_15,std::allocator<AndroidMain::_gameForeground(void)::$_15>,void ()(void)>::target_type()
{
  return &ZTIZN11AndroidMain15_gameForegroundEvE4__15;
}
// D25C28: using guessed type _UNKNOWN *ZTIZN11AndroidMain15_gameForegroundEvE4__15;

//----- (000000000051DF0C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::_gameForeground(void)::$_15,std::allocator<AndroidMain::_gameForeground(void)::$_15>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D700E8;
  a2[1] = *(result + 8);
  return result;
}
// D700E8: using guessed type __int64 (__fastcall *off_D700E8[9])();

//----- (00000000008B6638) ----------------------------------------------------
void __fastcall std::__function::__func<AndroidMain::_gameForeground(void)::$_15,std::allocator<AndroidMain::_gameForeground(void)::$_15>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v1; // x19
  _BYTE v2[16]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v3[16]; // [xsp+10h] [xbp-20h] BYREF
  unsigned int v4; // [xsp+2Ch] [xbp-4h] BYREF

  v1 = *(a1 + 8);
  String::String(v3, "Sc gameOnForeground");
  String::String(v2, "default");
  v4 = 2;
  SentryTitan::addBreadcrumb(v3, v2, &v4);
  String::~String(v2);
  String::~String(v3);
  Game::gameOnForeground(*v1);
  if ( *(v1 + 86) )
  {
    Debugger::warning();
  }
  else
  {
    *(v1 + 56) = xTimer::getNativeTime();
    *(v1 + 86) = 1;
  }
  if ( TextInput::sm_activeTextInput )
    TextInputVirtualKeyboard::showKeyboard(*(TextInput::sm_activeTextInput + 8));
}
// 11EEDD8: using guessed type __int64 TextInput::sm_activeTextInput;
