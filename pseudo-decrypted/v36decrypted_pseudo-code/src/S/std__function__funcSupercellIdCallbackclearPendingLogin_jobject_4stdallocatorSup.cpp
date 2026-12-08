//
// Group: std__function__funcSupercellIdCallbackclearPendingLogin_jobject_4stdallocatorSup
// Total functions: 5
//

//----- (0000000000474450) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::clearPendingLogin(_jobject *)::$_4,std::allocator<SupercellIdCallback::clearPendingLogin(_jobject *)::$_4>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D3E2E0;
  a2[1] = *(result + 8);
  return result;
}
// D3E2E0: using guessed type __int64 (__fastcall *off_D3E2E0[9])();

//----- (000000000053F974) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::clearPendingLogin(_jobject *)::$_4,std::allocator<SupercellIdCallback::clearPendingLogin(_jobject *)::$_4>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback17clearPendingLoginEP8_jobjectE3__4;
}
// D5BAD0: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback17clearPendingLoginEP8_jobjectE3__4;

//----- (00000000005C23E4) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::clearPendingLogin(_jobject *)::$_4,std::allocator<SupercellIdCallback::clearPendingLogin(_jobject *)::$_4>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v1; // x0

  v1 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  SCIDManager::removeItem(v1, SCIDManager::PENDING_LOGIN_KEY);
}
// 120A778: using guessed type _DWORD SCIDManager::PENDING_LOGIN_KEY[4];

//----- (000000000069E08C) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<SupercellIdCallback::clearPendingLogin(_jobject *)::$_4,std::allocator<SupercellIdCallback::clearPendingLogin(_jobject *)::$_4>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D3E2E0;
  result[1] = *(a1 + 8);
  return result;
}
// D3E2E0: using guessed type __int64 (__fastcall *off_D3E2E0[9])();

//----- (00000000006AC578) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::clearPendingLogin(_jobject *)::$_4,std::allocator<SupercellIdCallback::clearPendingLogin(_jobject *)::$_4>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::clearPendingLogin(_jobject *)::$_4 )
    return a1 + 8;
  else
    return 0;
}
