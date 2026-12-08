//
// Group: std__function__funcNativeFacebookConnectionCallbackuserInfoStringconst_3stdalloc
// Total functions: 9
//

//----- (0000000000233780) ----------------------------------------------------
_UNKNOWN **std::__function::__func<NativeFacebookConnectionCallback::userInfo(String const&)::$_3,std::allocator<NativeFacebookConnectionCallback::userInfo(String const&)::$_3>,void ()(void)>::target_type()
{
  return &ZTIZN32NativeFacebookConnectionCallback8userInfoERK6StringE3__3;
}
// D721B0: using guessed type _UNKNOWN *ZTIZN32NativeFacebookConnectionCallback8userInfoERK6StringE3__3;

//----- (00000000002B9354) ----------------------------------------------------
__int64 __fastcall std::__function::__func<NativeFacebookConnectionCallback::userInfo(String const&)::$_3,std::allocator<NativeFacebookConnectionCallback::userInfo(String const&)::$_3>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x20

  v2 = ___Znwm(0x50u);
  *v2 = off_D48D10;
  String::String(v2 + 8, a1 + 8);
  String::String(v2 + 24, a1 + 24);
  String::String(v2 + 40, a1 + 40);
  String::String(v2 + 56, a1 + 56);
  *(v2 + 72) = *(a1 + 72);
  return v2;
}
// D48D10: using guessed type __int64 (__fastcall *off_D48D10[9])();

//----- (00000000006241B8) ----------------------------------------------------
char *__fastcall std::__function::__func<NativeFacebookConnectionCallback::userInfo(String const&)::$_3,std::allocator<NativeFacebookConnectionCallback::userInfo(String const&)::$_3>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  char *result; // x0

  *a2 = off_D48D10;
  String::String(a2 + 8, a1 + 8);
  String::String(a2 + 24, a1 + 24);
  String::String(a2 + 40, a1 + 40);
  result = String::String(a2 + 56, a1 + 56);
  *(a2 + 72) = *(a1 + 72);
  return result;
}
// D48D10: using guessed type __int64 (__fastcall *off_D48D10[9])();

//----- (0000000000664D0C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<NativeFacebookConnectionCallback::userInfo(String const&)::$_3,std::allocator<NativeFacebookConnectionCallback::userInfo(String const&)::$_3>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'NativeFacebookConnectionCallback::userInfo(String const&)::$_3 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000006C39B0) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<NativeFacebookConnectionCallback::userInfo(String const&)::$_3,std::allocator<NativeFacebookConnectionCallback::userInfo(String const&)::$_3>,void ()(void)>::operator()(
        _QWORD *result)
{
  if ( g_facebookListener )
    return (*(*g_facebookListener + 40LL))(g_facebookListener, g_facebookListener, result + 1);
  return result;
}
// 11F7340: using guessed type __int64 g_facebookListener;

//----- (00000000006D00BC) ----------------------------------------------------
void __fastcall std::__function::__func<NativeFacebookConnectionCallback::userInfo(String const&)::$_3,std::allocator<NativeFacebookConnectionCallback::userInfo(String const&)::$_3>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D48D10;
  String::~String((a1 + 7));
  String::~String((a1 + 5));
  String::~String((a1 + 3));
  String::~String((a1 + 1));
}
// D48D10: using guessed type __int64 (__fastcall *off_D48D10[9])();

//----- (000000000077047C) ----------------------------------------------------
void __fastcall std::__function::__func<NativeFacebookConnectionCallback::userInfo(String const&)::$_3,std::allocator<NativeFacebookConnectionCallback::userInfo(String const&)::$_3>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  __int64 v2; // x20

  v2 = a1 + 8;
  String::~String(a1 + 56);
  String::~String(a1 + 40);
  String::~String(a1 + 24);
  String::~String(v2);
  ___ZdlPv(a1);
}

//----- (000000000090AAD0) ----------------------------------------------------
void __fastcall std::__function::__func<NativeFacebookConnectionCallback::userInfo(String const&)::$_3,std::allocator<NativeFacebookConnectionCallback::userInfo(String const&)::$_3>,void ()(void)>::destroy(
        __int64 a1)
{
  __int64 v2; // x20

  v2 = a1 + 8;
  String::~String(a1 + 56);
  String::~String(a1 + 40);
  String::~String(a1 + 24);
  String::~String(v2);
}

//----- (00000000009450E4) ----------------------------------------------------
void __fastcall std::__function::__func<NativeFacebookConnectionCallback::userInfo(String const&)::$_3,std::allocator<NativeFacebookConnectionCallback::userInfo(String const&)::$_3>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D48D10;
  String::~String((a1 + 7));
  String::~String((a1 + 5));
  String::~String((a1 + 3));
  String::~String((a1 + 1));
  ___ZdlPv(a1);
}
// D48D10: using guessed type __int64 (__fastcall *off_D48D10[9])();
