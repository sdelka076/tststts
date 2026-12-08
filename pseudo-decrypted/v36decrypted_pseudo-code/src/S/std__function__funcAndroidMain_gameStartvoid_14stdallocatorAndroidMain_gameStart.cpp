//
// Group: std__function__funcAndroidMain_gameStartvoid_14stdallocatorAndroidMain_gameStart
// Total functions: 5
//

//----- (000000000022B658) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::_gameStart(void)::$_14,std::allocator<AndroidMain::_gameStart(void)::$_14>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'AndroidMain::_gameStart(void)::$_14 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000450244) ----------------------------------------------------
_UNKNOWN **std::__function::__func<AndroidMain::_gameStart(void)::$_14,std::allocator<AndroidMain::_gameStart(void)::$_14>,void ()(void)>::target_type()
{
  return &ZTIZN11AndroidMain10_gameStartEvE4__14;
}
// D28220: using guessed type _UNKNOWN *ZTIZN11AndroidMain10_gameStartEvE4__14;

//----- (00000000005D4E18) ----------------------------------------------------
void __fastcall std::__function::__func<AndroidMain::_gameStart(void)::$_14,std::allocator<AndroidMain::_gameStart(void)::$_14>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v1; // x19
  __int64 Instance; // x0
  __int64 v3; // x0
  _BYTE v4[16]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v5[16]; // [xsp+10h] [xbp-20h] BYREF
  unsigned int v6; // [xsp+2Ch] [xbp-4h] BYREF

  v1 = *(a1 + 8);
  AndroidMain::startedFromNotification(v1, (v1 + 88));
  if ( SoundSystem::getInstance() && *(SoundSystem::getInstance() + 8) )
  {
    Instance = SoundSystem::getInstance();
    SoundSystem::mixerResume(Instance);
  }
  String::String(v5, "Sc gameOnStart");
  String::String(v4, "default");
  v6 = 2;
  SentryTitan::addBreadcrumb(v5, v4, &v6);
  String::~String(v4);
  String::~String(v5);
  Game::gameOnStart(*v1);
  if ( *(v1 + 86) )
  {
    Debugger::warning();
  }
  else
  {
    *(v1 + 56) = xTimer::getNativeTime();
    *(v1 + 86) = 1;
  }
  if ( *(v1 + 104) == 2 )
  {
    v3 = *v1;
    *(v1 + 104) = 0;
    (*(*v3 + 208LL))(v3);
    *(*v1 + 88LL) = 2;
  }
}

//----- (000000000060D204) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::_gameStart(void)::$_14,std::allocator<AndroidMain::_gameStart(void)::$_14>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D5F628;
  a2[1] = *(result + 8);
  return result;
}
// D5F628: using guessed type __int64 (__fastcall *off_D5F628[9])();

//----- (0000000000680FCC) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<AndroidMain::_gameStart(void)::$_14,std::allocator<AndroidMain::_gameStart(void)::$_14>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D5F628;
  result[1] = *(a1 + 8);
  return result;
}
// D5F628: using guessed type __int64 (__fastcall *off_D5F628[9])();
