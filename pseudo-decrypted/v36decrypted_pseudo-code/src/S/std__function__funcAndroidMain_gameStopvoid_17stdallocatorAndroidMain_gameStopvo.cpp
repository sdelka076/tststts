//
// Group: std__function__funcAndroidMain_gameStopvoid_17stdallocatorAndroidMain_gameStopvo
// Total functions: 5
//

//----- (00000000001ADE90) ----------------------------------------------------
_UNKNOWN **std::__function::__func<AndroidMain::_gameStop(void)::$_17,std::allocator<AndroidMain::_gameStop(void)::$_17>,void ()(void)>::target_type()
{
  return &ZTIZN11AndroidMain9_gameStopEvE4__17;
}
// D31750: using guessed type _UNKNOWN *ZTIZN11AndroidMain9_gameStopEvE4__17;

//----- (000000000038A3B0) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::_gameStop(void)::$_17,std::allocator<AndroidMain::_gameStop(void)::$_17>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D28F60;
  a2[1] = *(result + 8);
  return result;
}
// D28F60: using guessed type __int64 (__fastcall *off_D28F60[9])();

//----- (000000000043BA04) ----------------------------------------------------
FMOD::System *__fastcall std::__function::__func<AndroidMain::_gameStop(void)::$_17,std::allocator<AndroidMain::_gameStop(void)::$_17>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 *v1; // x19
  FMOD::System *result; // x0
  __int64 Instance; // x0
  _BYTE v4[16]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v5[16]; // [xsp+10h] [xbp-20h] BYREF
  unsigned int v6; // [xsp+2Ch] [xbp-4h] BYREF

  v1 = *(a1 + 8);
  String::String(v5, "Sc gameOnStop");
  String::String(v4, "default");
  v6 = 2;
  SentryTitan::addBreadcrumb(v5, v4, &v6);
  String::~String(v4);
  String::~String(v5);
  Game::gameOnStop(*v1);
  result = SoundSystem::getInstance();
  if ( result )
  {
    result = SoundSystem::getInstance();
    if ( !*(result + 8) )
    {
      Instance = SoundSystem::getInstance();
      return SoundSystem::mixerSuspend(Instance);
    }
  }
  return result;
}

//----- (0000000000448BD4) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<AndroidMain::_gameStop(void)::$_17,std::allocator<AndroidMain::_gameStop(void)::$_17>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D28F60;
  result[1] = *(a1 + 8);
  return result;
}
// D28F60: using guessed type __int64 (__fastcall *off_D28F60[9])();

//----- (000000000051E7E8) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::_gameStop(void)::$_17,std::allocator<AndroidMain::_gameStop(void)::$_17>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'AndroidMain::_gameStop(void)::$_17 )
    return a1 + 8;
  else
    return 0;
}
