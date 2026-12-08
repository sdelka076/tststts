//
// Group: std__function__funcMessageManagersendLoginAttributionAnalyticsEventvoid_0stdallo
// Total functions: 4
//

//----- (00000000003A924C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<MessageManager::sendLoginAttributionAnalyticsEvent(void)::$_0,std::allocator<MessageManager::sendLoginAttributionAnalyticsEvent(void)::$_0>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D5FE28;
  a2[1] = *(result + 8);
  return result;
}
// D5FE28: using guessed type __int64 (__fastcall *off_D5FE28[9])();

//----- (00000000005580E4) ----------------------------------------------------
_UNKNOWN **std::__function::__func<MessageManager::sendLoginAttributionAnalyticsEvent(void)::$_0,std::allocator<MessageManager::sendLoginAttributionAnalyticsEvent(void)::$_0>,void ()(void)>::target_type()
{
  return &ZTIZN14MessageManager34sendLoginAttributionAnalyticsEventEvE3__0;
}
// D379D0: using guessed type _UNKNOWN *ZTIZN14MessageManager34sendLoginAttributionAnalyticsEventEvE3__0;

//----- (00000000006FDB9C) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<MessageManager::sendLoginAttributionAnalyticsEvent(void)::$_0,std::allocator<MessageManager::sendLoginAttributionAnalyticsEvent(void)::$_0>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D5FE28;
  result[1] = *(a1 + 8);
  return result;
}
// D5FE28: using guessed type __int64 (__fastcall *off_D5FE28[9])();

//----- (0000000000977F84) ----------------------------------------------------
__int64 __fastcall std::__function::__func<MessageManager::sendLoginAttributionAnalyticsEvent(void)::$_0,std::allocator<MessageManager::sendLoginAttributionAnalyticsEvent(void)::$_0>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'MessageManager::sendLoginAttributionAnalyticsEvent(void)::$_0 )
    return a1 + 8;
  else
    return 0;
}
