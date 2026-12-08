//
// Group: std__function__funcNativeFacebookConnectionCallbackloggedStringconstStringconst_
// Total functions: 9
//

//----- (0000000000272F18) ----------------------------------------------------
void __fastcall std::__function::__func<NativeFacebookConnectionCallback::logged(String const&,String const&)::$_1,std::allocator<NativeFacebookConnectionCallback::logged(String const&,String const&)::$_1>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  __int64 v2; // x20

  v2 = a1 + 8;
  String::~String(a1 + 80);
  String::~String(a1 + 56);
  String::~String(a1 + 40);
  String::~String(a1 + 24);
  String::~String(v2);
  ___ZdlPv(a1);
}

//----- (0000000000281224) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<NativeFacebookConnectionCallback::logged(String const&,String const&)::$_1,std::allocator<NativeFacebookConnectionCallback::logged(String const&,String const&)::$_1>,void ()(void)>::operator()(
        _QWORD *result)
{
  if ( g_facebookListener )
    return (*(*g_facebookListener + 16LL))(g_facebookListener, g_facebookListener, result + 1, result + 10);
  return result;
}
// 11F7340: using guessed type __int64 g_facebookListener;

//----- (000000000051FD2C) ----------------------------------------------------
char *__fastcall std::__function::__func<NativeFacebookConnectionCallback::logged(String const&,String const&)::$_1,std::allocator<NativeFacebookConnectionCallback::logged(String const&,String const&)::$_1>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  *a2 = off_D23A80;
  String::String(a2 + 8, a1 + 8);
  String::String(a2 + 24, a1 + 24);
  String::String(a2 + 40, a1 + 40);
  String::String(a2 + 56, a1 + 56);
  *(a2 + 72) = *(a1 + 72);
  return String::String(a2 + 80, a1 + 80);
}
// D23A80: using guessed type __int64 (__fastcall *off_D23A80[9])();

//----- (0000000000592CDC) ----------------------------------------------------
__int64 __fastcall std::__function::__func<NativeFacebookConnectionCallback::logged(String const&,String const&)::$_1,std::allocator<NativeFacebookConnectionCallback::logged(String const&,String const&)::$_1>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x20

  v2 = ___Znwm(0x60u);
  *v2 = off_D23A80;
  String::String(v2 + 8, a1 + 8);
  String::String(v2 + 24, a1 + 24);
  String::String(v2 + 40, a1 + 40);
  String::String(v2 + 56, a1 + 56);
  *(v2 + 72) = *(a1 + 72);
  String::String(v2 + 80, a1 + 80);
  return v2;
}
// D23A80: using guessed type __int64 (__fastcall *off_D23A80[9])();

//----- (00000000005E1B44) ----------------------------------------------------
_UNKNOWN **std::__function::__func<NativeFacebookConnectionCallback::logged(String const&,String const&)::$_1,std::allocator<NativeFacebookConnectionCallback::logged(String const&,String const&)::$_1>,void ()(void)>::target_type()
{
  return &ZTIZN32NativeFacebookConnectionCallback6loggedERK6StringS2_E3__1;
}
// D5D738: using guessed type _UNKNOWN *ZTIZN32NativeFacebookConnectionCallback6loggedERK6StringS2_E3__1;

//----- (000000000060CA98) ----------------------------------------------------
void __fastcall std::__function::__func<NativeFacebookConnectionCallback::logged(String const&,String const&)::$_1,std::allocator<NativeFacebookConnectionCallback::logged(String const&,String const&)::$_1>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D23A80;
  String::~String((a1 + 10));
  String::~String((a1 + 7));
  String::~String((a1 + 5));
  String::~String((a1 + 3));
  String::~String((a1 + 1));
}
// D23A80: using guessed type __int64 (__fastcall *off_D23A80[9])();

//----- (000000000063BB30) ----------------------------------------------------
void __fastcall std::__function::__func<NativeFacebookConnectionCallback::logged(String const&,String const&)::$_1,std::allocator<NativeFacebookConnectionCallback::logged(String const&,String const&)::$_1>,void ()(void)>::destroy(
        __int64 a1)
{
  __int64 v2; // x20

  v2 = a1 + 8;
  String::~String(a1 + 80);
  String::~String(a1 + 56);
  String::~String(a1 + 40);
  String::~String(a1 + 24);
  String::~String(v2);
}

//----- (00000000008BAEE8) ----------------------------------------------------
__int64 __fastcall std::__function::__func<NativeFacebookConnectionCallback::logged(String const&,String const&)::$_1,std::allocator<NativeFacebookConnectionCallback::logged(String const&,String const&)::$_1>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'NativeFacebookConnectionCallback::logged(String const&,String const&)::$_1 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000961FC4) ----------------------------------------------------
void __fastcall std::__function::__func<NativeFacebookConnectionCallback::logged(String const&,String const&)::$_1,std::allocator<NativeFacebookConnectionCallback::logged(String const&,String const&)::$_1>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D23A80;
  String::~String((a1 + 10));
  String::~String((a1 + 7));
  String::~String((a1 + 5));
  String::~String((a1 + 3));
  String::~String((a1 + 1));
  ___ZdlPv(a1);
}
// D23A80: using guessed type __int64 (__fastcall *off_D23A80[9])();
