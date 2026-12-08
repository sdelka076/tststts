//
// Group: std__function__funcNativeFacebookConnectionCallbackloginFailedWithErrorStringcon
// Total functions: 9
//

//----- (0000000000261444) ----------------------------------------------------
void __fastcall std::__function::__func<NativeFacebookConnectionCallback::loginFailedWithError(String const&,String const&)::$_0,std::allocator<NativeFacebookConnectionCallback::loginFailedWithError(String const&,String const&)::$_0>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  String::~String(a1 + 16);
  ___ZdlPv(a1);
}

//----- (00000000002A01C0) ----------------------------------------------------
void __fastcall std::__function::__func<NativeFacebookConnectionCallback::loginFailedWithError(String const&,String const&)::$_0,std::allocator<NativeFacebookConnectionCallback::loginFailedWithError(String const&,String const&)::$_0>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D37688;
  String::~String((a1 + 2));
}
// D37688: using guessed type __int64 (__fastcall *off_D37688[9])();

//----- (0000000000427EA0) ----------------------------------------------------
void __fastcall std::__function::__func<NativeFacebookConnectionCallback::loginFailedWithError(String const&,String const&)::$_0,std::allocator<NativeFacebookConnectionCallback::loginFailedWithError(String const&,String const&)::$_0>,void ()(void)>::destroy(
        __int64 a1)
{
  String::~String(a1 + 16);
}

//----- (0000000000440460) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<NativeFacebookConnectionCallback::loginFailedWithError(String const&,String const&)::$_0,std::allocator<NativeFacebookConnectionCallback::loginFailedWithError(String const&,String const&)::$_0>,void ()(void)>::operator()(
        _QWORD *result)
{
  if ( g_facebookListener )
    return (*(*g_facebookListener + 88LL))(g_facebookListener, g_facebookListener, result + 1);
  return result;
}
// 11F7340: using guessed type __int64 g_facebookListener;

//----- (000000000047631C) ----------------------------------------------------
_UNKNOWN **std::__function::__func<NativeFacebookConnectionCallback::loginFailedWithError(String const&,String const&)::$_0,std::allocator<NativeFacebookConnectionCallback::loginFailedWithError(String const&,String const&)::$_0>,void ()(void)>::target_type()
{
  return &ZTIZN32NativeFacebookConnectionCallback20loginFailedWithErrorERK6StringS2_E3__0;
}
// D45428: using guessed type _UNKNOWN *ZTIZN32NativeFacebookConnectionCallback20loginFailedWithErrorERK6StringS2_E3__0;

//----- (0000000000517F64) ----------------------------------------------------
char *__fastcall std::__function::__func<NativeFacebookConnectionCallback::loginFailedWithError(String const&,String const&)::$_0,std::allocator<NativeFacebookConnectionCallback::loginFailedWithError(String const&,String const&)::$_0>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D37688;
  a2[1] = *(a1 + 8);
  return String::String((a2 + 2), a1 + 16);
}
// D37688: using guessed type __int64 (__fastcall *off_D37688[9])();

//----- (0000000000532FE8) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<NativeFacebookConnectionCallback::loginFailedWithError(String const&,String const&)::$_0,std::allocator<NativeFacebookConnectionCallback::loginFailedWithError(String const&,String const&)::$_0>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *v2; // x20

  v2 = ___Znwm(0x20u);
  *v2 = off_D37688;
  v2[1] = *(a1 + 8);
  String::String((v2 + 2), a1 + 16);
  return v2;
}
// D37688: using guessed type __int64 (__fastcall *off_D37688[9])();

//----- (000000000068BE40) ----------------------------------------------------
void __fastcall std::__function::__func<NativeFacebookConnectionCallback::loginFailedWithError(String const&,String const&)::$_0,std::allocator<NativeFacebookConnectionCallback::loginFailedWithError(String const&,String const&)::$_0>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D37688;
  String::~String((a1 + 2));
  ___ZdlPv(a1);
}
// D37688: using guessed type __int64 (__fastcall *off_D37688[9])();

//----- (000000000072BD74) ----------------------------------------------------
__int64 __fastcall std::__function::__func<NativeFacebookConnectionCallback::loginFailedWithError(String const&,String const&)::$_0,std::allocator<NativeFacebookConnectionCallback::loginFailedWithError(String const&,String const&)::$_0>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'NativeFacebookConnectionCallback::loginFailedWithError(String const&,String const&)::$_0 )
    return a1 + 8;
  else
    return 0;
}
