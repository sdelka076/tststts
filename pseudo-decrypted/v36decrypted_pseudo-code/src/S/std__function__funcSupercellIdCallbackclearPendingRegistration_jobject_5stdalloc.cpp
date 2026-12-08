//
// Group: std__function__funcSupercellIdCallbackclearPendingRegistration_jobject_5stdalloc
// Total functions: 5
//

//----- (0000000000265DEC) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::clearPendingRegistration(_jobject *)::$_5,std::allocator<SupercellIdCallback::clearPendingRegistration(_jobject *)::$_5>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::clearPendingRegistration(_jobject *)::$_5 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000005687B4) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::clearPendingRegistration(_jobject *)::$_5,std::allocator<SupercellIdCallback::clearPendingRegistration(_jobject *)::$_5>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback24clearPendingRegistrationEP8_jobjectE3__5;
}
// D43E90: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback24clearPendingRegistrationEP8_jobjectE3__5;

//----- (00000000006D7000) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::clearPendingRegistration(_jobject *)::$_5,std::allocator<SupercellIdCallback::clearPendingRegistration(_jobject *)::$_5>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v1; // x0

  v1 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  SCIDManager::removeItem(v1, SCIDManager::PENDING_REGISTRATION_KEY);
}
// 11F2F40: using guessed type _DWORD SCIDManager::PENDING_REGISTRATION_KEY[4];

//----- (00000000006DF3F4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::clearPendingRegistration(_jobject *)::$_5,std::allocator<SupercellIdCallback::clearPendingRegistration(_jobject *)::$_5>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D739D0;
  a2[1] = *(result + 8);
  return result;
}
// D739D0: using guessed type __int64 (__fastcall *off_D739D0[9])();

//----- (00000000008F2E00) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<SupercellIdCallback::clearPendingRegistration(_jobject *)::$_5,std::allocator<SupercellIdCallback::clearPendingRegistration(_jobject *)::$_5>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D739D0;
  result[1] = *(a1 + 8);
  return result;
}
// D739D0: using guessed type __int64 (__fastcall *off_D739D0[9])();
