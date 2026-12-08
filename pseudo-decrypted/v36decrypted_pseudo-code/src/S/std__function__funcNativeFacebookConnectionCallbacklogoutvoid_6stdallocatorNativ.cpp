//
// Group: std__function__funcNativeFacebookConnectionCallbacklogoutvoid_6stdallocatorNativ
// Total functions: 5
//

//----- (0000000000366338) ----------------------------------------------------
__int64 std::__function::__func<NativeFacebookConnectionCallback::logout(void)::$_6,std::allocator<NativeFacebookConnectionCallback::logout(void)::$_6>,void ()(void)>::operator()()
{
  __int64 result; // x0

  result = g_facebookListener;
  if ( g_facebookListener )
    return (*(*g_facebookListener + 72LL))(g_facebookListener);
  return result;
}
// 11F7340: using guessed type __int64 g_facebookListener;

//----- (0000000000413010) ----------------------------------------------------
void __fastcall std::__function::__func<NativeFacebookConnectionCallback::logout(void)::$_6,std::allocator<NativeFacebookConnectionCallback::logout(void)::$_6>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D61208;
}
// D61208: using guessed type __int64 (__fastcall *off_D61208[9])();

//----- (00000000006175D8) ----------------------------------------------------
_QWORD *std::__function::__func<NativeFacebookConnectionCallback::logout(void)::$_6,std::allocator<NativeFacebookConnectionCallback::logout(void)::$_6>,void ()(void)>::__clone()
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D61208;
  return result;
}
// D61208: using guessed type __int64 (__fastcall *off_D61208[9])();

//----- (00000000006DF854) ----------------------------------------------------
__int64 __fastcall std::__function::__func<NativeFacebookConnectionCallback::logout(void)::$_6,std::allocator<NativeFacebookConnectionCallback::logout(void)::$_6>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'NativeFacebookConnectionCallback::logout(void)::$_6 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000006E8A84) ----------------------------------------------------
_UNKNOWN **std::__function::__func<NativeFacebookConnectionCallback::logout(void)::$_6,std::allocator<NativeFacebookConnectionCallback::logout(void)::$_6>,void ()(void)>::target_type()
{
  return &ZTIZN32NativeFacebookConnectionCallback6logoutEvE3__6;
}
// D3AF68: using guessed type _UNKNOWN *ZTIZN32NativeFacebookConnectionCallback6logoutEvE3__6;
