//
// Group: std__function__funcAndroidMainreleaseGamevoid_5stdallocatorAndroidMainreleaseGam
// Total functions: 5
//

//----- (000000000039C12C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::releaseGame(void)::$_5,std::allocator<AndroidMain::releaseGame(void)::$_5>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'AndroidMain::releaseGame(void)::$_5 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000059C3C8) ----------------------------------------------------
_UNKNOWN **std::__function::__func<AndroidMain::releaseGame(void)::$_5,std::allocator<AndroidMain::releaseGame(void)::$_5>,void ()(void)>::target_type()
{
  return &ZTIZN11AndroidMain11releaseGameEvE3__5;
}
// D28840: using guessed type _UNKNOWN *ZTIZN11AndroidMain11releaseGameEvE3__5;

//----- (00000000007685DC) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<AndroidMain::releaseGame(void)::$_5,std::allocator<AndroidMain::releaseGame(void)::$_5>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D6F358;
  result[1] = *(a1 + 8);
  return result;
}
// D6F358: using guessed type __int64 (__fastcall *off_D6F358[9])();

//----- (0000000000879E6C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::releaseGame(void)::$_5,std::allocator<AndroidMain::releaseGame(void)::$_5>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D6F358;
  a2[1] = *(result + 8);
  return result;
}
// D6F358: using guessed type __int64 (__fastcall *off_D6F358[9])();

//----- (000000000089D5B4) ----------------------------------------------------
void __fastcall std::__function::__func<AndroidMain::releaseGame(void)::$_5,std::allocator<AndroidMain::releaseGame(void)::$_5>,void ()(void)>::operator()(
        __int64 a1)
{
  _QWORD *v1; // x19
  __int64 v2; // x0

  v1 = *(a1 + 8);
  *(v1 + 81) = 0;
  Debugger::sm_glCheckDoDebuggerError = 0;
  if ( *v1 )
    (*(**v1 + 8LL))(*v1);
  *v1 = 0;
  Debugger::sm_glCheckDoDebuggerError = 1;
  v2 = v1[1];
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v1[1] = 0;
  if ( SoundSystem::getInstance() )
    SoundSystem::destructInstance();
}
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDE7EE: using guessed type char Debugger::sm_glCheckDoDebuggerError;
