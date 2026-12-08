//
// Group: std__function__funcSupercellIdCallbacklogOut_jobject_6stdallocatorSupercellIdCal
// Total functions: 5
//

//----- (00000000002B9440) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<SupercellIdCallback::logOut(_jobject *)::$_6,std::allocator<SupercellIdCallback::logOut(_jobject *)::$_6>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D40310;
  result[1] = *(a1 + 8);
  return result;
}
// D40310: using guessed type __int64 (__fastcall *off_D40310[9])();

//----- (000000000068349C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::logOut(_jobject *)::$_6,std::allocator<SupercellIdCallback::logOut(_jobject *)::$_6>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v1; // x0

  v1 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  return (*(*v1 + 144LL))(v1);
}

//----- (00000000006E4D3C) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::logOut(_jobject *)::$_6,std::allocator<SupercellIdCallback::logOut(_jobject *)::$_6>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback6logOutEP8_jobjectE3__6;
}
// D73BB0: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback6logOutEP8_jobjectE3__6;

//----- (00000000007B6A9C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::logOut(_jobject *)::$_6,std::allocator<SupercellIdCallback::logOut(_jobject *)::$_6>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D40310;
  a2[1] = *(result + 8);
  return result;
}
// D40310: using guessed type __int64 (__fastcall *off_D40310[9])();

//----- (00000000008BBF38) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::logOut(_jobject *)::$_6,std::allocator<SupercellIdCallback::logOut(_jobject *)::$_6>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::logOut(_jobject *)::$_6 )
    return a1 + 8;
  else
    return 0;
}
