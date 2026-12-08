//
// Group: std__function__funcNativeFacebookConnectionCallbacksentAppRequestStringconstStri
// Total functions: 9
//

//----- (0000000000420934) ----------------------------------------------------
void __fastcall std::__function::__func<NativeFacebookConnectionCallback::sentAppRequest(String const&,String const&)::$_5,std::allocator<NativeFacebookConnectionCallback::sentAppRequest(String const&,String const&)::$_5>,void ()(void)>::destroy(
        __int64 a1)
{
  __int64 v1; // x19

  v1 = a1 + 8;
  String::~String(a1 + 24);
  String::~String(v1);
}

//----- (000000000047F070) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<NativeFacebookConnectionCallback::sentAppRequest(String const&,String const&)::$_5,std::allocator<NativeFacebookConnectionCallback::sentAppRequest(String const&,String const&)::$_5>,void ()(void)>::operator()(
        _QWORD *result)
{
  if ( g_facebookListener )
    return (*(*g_facebookListener + 48LL))(g_facebookListener, g_facebookListener, result + 1, result + 3);
  return result;
}
// 11F7340: using guessed type __int64 g_facebookListener;

//----- (000000000055D4C0) ----------------------------------------------------
_UNKNOWN **std::__function::__func<NativeFacebookConnectionCallback::sentAppRequest(String const&,String const&)::$_5,std::allocator<NativeFacebookConnectionCallback::sentAppRequest(String const&,String const&)::$_5>,void ()(void)>::target_type()
{
  return &ZTIZN32NativeFacebookConnectionCallback14sentAppRequestERK6StringS2_E3__5;
}
// D3CAB0: using guessed type _UNKNOWN *ZTIZN32NativeFacebookConnectionCallback14sentAppRequestERK6StringS2_E3__5;

//----- (000000000059C120) ----------------------------------------------------
__int64 __fastcall std::__function::__func<NativeFacebookConnectionCallback::sentAppRequest(String const&,String const&)::$_5,std::allocator<NativeFacebookConnectionCallback::sentAppRequest(String const&,String const&)::$_5>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'NativeFacebookConnectionCallback::sentAppRequest(String const&,String const&)::$_5 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000006282E8) ----------------------------------------------------
void __fastcall std::__function::__func<NativeFacebookConnectionCallback::sentAppRequest(String const&,String const&)::$_5,std::allocator<NativeFacebookConnectionCallback::sentAppRequest(String const&,String const&)::$_5>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  __int64 v2; // x20

  v2 = a1 + 8;
  String::~String(a1 + 24);
  String::~String(v2);
  ___ZdlPv(a1);
}

//----- (000000000074B7C0) ----------------------------------------------------
void __fastcall std::__function::__func<NativeFacebookConnectionCallback::sentAppRequest(String const&,String const&)::$_5,std::allocator<NativeFacebookConnectionCallback::sentAppRequest(String const&,String const&)::$_5>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D59E60;
  String::~String((a1 + 3));
  String::~String((a1 + 1));
  ___ZdlPv(a1);
}
// D59E60: using guessed type __int64 (__fastcall *off_D59E60[9])();

//----- (0000000000891F24) ----------------------------------------------------
char *__fastcall std::__function::__func<NativeFacebookConnectionCallback::sentAppRequest(String const&,String const&)::$_5,std::allocator<NativeFacebookConnectionCallback::sentAppRequest(String const&,String const&)::$_5>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D59E60;
  String::String((a2 + 1), a1 + 8);
  return String::String((a2 + 3), a1 + 24);
}
// D59E60: using guessed type __int64 (__fastcall *off_D59E60[9])();

//----- (00000000008A7B34) ----------------------------------------------------
void __fastcall std::__function::__func<NativeFacebookConnectionCallback::sentAppRequest(String const&,String const&)::$_5,std::allocator<NativeFacebookConnectionCallback::sentAppRequest(String const&,String const&)::$_5>,void ()(void)>::~__func(
        _QWORD *a1)
{
  __int64 v1; // x19

  v1 = (a1 + 1);
  *a1 = off_D59E60;
  String::~String((a1 + 3));
  String::~String(v1);
}
// D59E60: using guessed type __int64 (__fastcall *off_D59E60[9])();

//----- (00000000008D43A4) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<NativeFacebookConnectionCallback::sentAppRequest(String const&,String const&)::$_5,std::allocator<NativeFacebookConnectionCallback::sentAppRequest(String const&,String const&)::$_5>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *v2; // x21

  v2 = ___Znwm(0x28u);
  *v2 = off_D59E60;
  String::String((v2 + 1), a1 + 8);
  String::String((v2 + 3), a1 + 24);
  return v2;
}
// D59E60: using guessed type __int64 (__fastcall *off_D59E60[9])();
