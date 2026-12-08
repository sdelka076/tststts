//
// Group: std__function__funcNativeFacebookConnectionCallbackreceivedAppRequestStringconst
// Total functions: 9
//

//----- (0000000000243094) ----------------------------------------------------
void __fastcall std::__function::__func<NativeFacebookConnectionCallback::receivedAppRequest(String const&)::$_4,std::allocator<NativeFacebookConnectionCallback::receivedAppRequest(String const&)::$_4>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  __int64 v2; // x20

  v2 = a1 + 8;
  String::~String(a1 + 40);
  String::~String(a1 + 24);
  String::~String(v2);
  ___ZdlPv(a1);
}

//----- (0000000000282E54) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<NativeFacebookConnectionCallback::receivedAppRequest(String const&)::$_4,std::allocator<NativeFacebookConnectionCallback::receivedAppRequest(String const&)::$_4>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *v2; // x21

  v2 = ___Znwm(0x38u);
  *v2 = off_D33998;
  String::String((v2 + 1), a1 + 8);
  String::String((v2 + 3), a1 + 24);
  String::String((v2 + 5), a1 + 40);
  return v2;
}
// D33998: using guessed type __int64 (__fastcall *off_D33998[9])();

//----- (0000000000322E18) ----------------------------------------------------
void __fastcall std::__function::__func<NativeFacebookConnectionCallback::receivedAppRequest(String const&)::$_4,std::allocator<NativeFacebookConnectionCallback::receivedAppRequest(String const&)::$_4>,void ()(void)>::destroy(
        __int64 a1)
{
  __int64 v2; // x20

  v2 = a1 + 8;
  String::~String(a1 + 40);
  String::~String(a1 + 24);
  String::~String(v2);
}

//----- (000000000043BA94) ----------------------------------------------------
__int64 __fastcall std::__function::__func<NativeFacebookConnectionCallback::receivedAppRequest(String const&)::$_4,std::allocator<NativeFacebookConnectionCallback::receivedAppRequest(String const&)::$_4>,void ()(void)>::operator()(
        __int64 result)
{
  if ( g_facebookListener )
    return (*(*g_facebookListener + 56LL))(g_facebookListener, result + 8, result + 24, result + 40);
  return result;
}
// 11F7340: using guessed type __int64 g_facebookListener;

//----- (0000000000509728) ----------------------------------------------------
__int64 __fastcall std::__function::__func<NativeFacebookConnectionCallback::receivedAppRequest(String const&)::$_4,std::allocator<NativeFacebookConnectionCallback::receivedAppRequest(String const&)::$_4>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'NativeFacebookConnectionCallback::receivedAppRequest(String const&)::$_4 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000062831C) ----------------------------------------------------
void __fastcall std::__function::__func<NativeFacebookConnectionCallback::receivedAppRequest(String const&)::$_4,std::allocator<NativeFacebookConnectionCallback::receivedAppRequest(String const&)::$_4>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D33998;
  String::~String((a1 + 5));
  String::~String((a1 + 3));
  String::~String((a1 + 1));
}
// D33998: using guessed type __int64 (__fastcall *off_D33998[9])();

//----- (00000000007C9390) ----------------------------------------------------
_UNKNOWN **std::__function::__func<NativeFacebookConnectionCallback::receivedAppRequest(String const&)::$_4,std::allocator<NativeFacebookConnectionCallback::receivedAppRequest(String const&)::$_4>,void ()(void)>::target_type()
{
  return &ZTIZN32NativeFacebookConnectionCallback18receivedAppRequestERK6StringE3__4;
}
// D50AF0: using guessed type _UNKNOWN *ZTIZN32NativeFacebookConnectionCallback18receivedAppRequestERK6StringE3__4;

//----- (000000000094D670) ----------------------------------------------------
void __fastcall std::__function::__func<NativeFacebookConnectionCallback::receivedAppRequest(String const&)::$_4,std::allocator<NativeFacebookConnectionCallback::receivedAppRequest(String const&)::$_4>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D33998;
  String::~String((a1 + 5));
  String::~String((a1 + 3));
  String::~String((a1 + 1));
  ___ZdlPv(a1);
}
// D33998: using guessed type __int64 (__fastcall *off_D33998[9])();

//----- (00000000009742D4) ----------------------------------------------------
char *__fastcall std::__function::__func<NativeFacebookConnectionCallback::receivedAppRequest(String const&)::$_4,std::allocator<NativeFacebookConnectionCallback::receivedAppRequest(String const&)::$_4>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D33998;
  String::String((a2 + 1), a1 + 8);
  String::String((a2 + 3), a1 + 24);
  return String::String((a2 + 5), a1 + 40);
}
// D33998: using guessed type __int64 (__fastcall *off_D33998[9])();
