//
// Group: std__function__funcNativeFacebookConnectionCallbackfriendsStringconst_2stdalloca
// Total functions: 5
//

//----- (00000000003626C8) ----------------------------------------------------
void __fastcall std::__function::__func<NativeFacebookConnectionCallback::friends(String const&)::$_2,std::allocator<NativeFacebookConnectionCallback::friends(String const&)::$_2>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x21

  if ( g_facebookListener )
    (*(*g_facebookListener + 24LL))(g_facebookListener, g_facebookListener, *(a1 + 8), *(a1 + 16));
  v2 = *(a1 + 16);
  if ( v2 )
  {
    v3 = *(v2 - 8);
    if ( v3 )
    {
      v4 = 72 * v3;
      do
      {
        String::~String(v2 + v4 - 24);
        String::~String(v2 + v4 - 40);
        String::~String(v2 + v4 - 56);
        String::~String(v2 + v4 - 72);
        v4 -= 72;
      }
      while ( v4 );
    }
    ___ZdaPv((v2 - 8));
  }
}
// 11F7340: using guessed type __int64 g_facebookListener;

//----- (000000000056C80C) ----------------------------------------------------
long double __fastcall std::__function::__func<NativeFacebookConnectionCallback::friends(String const&)::$_2,std::allocator<NativeFacebookConnectionCallback::friends(String const&)::$_2>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D5ADF8;
  result = *(a1 + 8);
  *(a2 + 8) = result;
  return result;
}
// D5ADF8: using guessed type __int64 (__fastcall *off_D5ADF8[9])();

//----- (00000000007134A4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<NativeFacebookConnectionCallback::friends(String const&)::$_2,std::allocator<NativeFacebookConnectionCallback::friends(String const&)::$_2>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'NativeFacebookConnectionCallback::friends(String const&)::$_2 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000072339C) ----------------------------------------------------
long double __fastcall std::__function::__func<NativeFacebookConnectionCallback::friends(String const&)::$_2,std::allocator<NativeFacebookConnectionCallback::friends(String const&)::$_2>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0

  v2 = ___Znwm(0x18u);
  *v2 = off_D5ADF8;
  result = *(a1 + 8);
  *(v2 + 8) = result;
  return result;
}
// D5ADF8: using guessed type __int64 (__fastcall *off_D5ADF8[9])();

//----- (0000000000895DF0) ----------------------------------------------------
_UNKNOWN **std::__function::__func<NativeFacebookConnectionCallback::friends(String const&)::$_2,std::allocator<NativeFacebookConnectionCallback::friends(String const&)::$_2>,void ()(void)>::target_type()
{
  return &ZTIZN32NativeFacebookConnectionCallback7friendsERK6StringE3__2;
}
// D490C8: using guessed type _UNKNOWN *ZTIZN32NativeFacebookConnectionCallback7friendsERK6StringE3__2;
