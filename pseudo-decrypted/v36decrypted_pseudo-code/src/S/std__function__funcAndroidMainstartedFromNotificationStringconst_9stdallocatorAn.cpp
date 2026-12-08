//
// Group: std__function__funcAndroidMainstartedFromNotificationStringconst_9stdallocatorAn
// Total functions: 5
//

//----- (0000000000268744) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<AndroidMain::startedFromNotification(String const&)::$_9,std::allocator<AndroidMain::startedFromNotification(String const&)::$_9>,bool ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D44420;
  result[1] = *(a1 + 8);
  return result;
}
// D44420: using guessed type __int64 (__fastcall *off_D44420[9])();

//----- (00000000003F5C10) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::startedFromNotification(String const&)::$_9,std::allocator<AndroidMain::startedFromNotification(String const&)::$_9>,bool ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D44420;
  a2[1] = *(result + 8);
  return result;
}
// D44420: using guessed type __int64 (__fastcall *off_D44420[9])();

//----- (000000000043AB20) ----------------------------------------------------
bool __fastcall std::__function::__func<AndroidMain::startedFromNotification(String const&)::$_9,std::allocator<AndroidMain::startedFromNotification(String const&)::$_9>,bool ()(void)>::operator()(
        __int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 8);
  return *v1 && *(v1 + 81) != 0;
}

//----- (00000000005C4828) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::startedFromNotification(String const&)::$_9,std::allocator<AndroidMain::startedFromNotification(String const&)::$_9>,bool ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'AndroidMain::startedFromNotification(String const&)::$_9 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000085FD2C) ----------------------------------------------------
_UNKNOWN **std::__function::__func<AndroidMain::startedFromNotification(String const&)::$_9,std::allocator<AndroidMain::startedFromNotification(String const&)::$_9>,bool ()(void)>::target_type()
{
  return &ZTIZN11AndroidMain23startedFromNotificationERK6StringE3__9;
}
// D640E8: using guessed type _UNKNOWN *ZTIZN11AndroidMain23startedFromNotificationERK6StringE3__9;
