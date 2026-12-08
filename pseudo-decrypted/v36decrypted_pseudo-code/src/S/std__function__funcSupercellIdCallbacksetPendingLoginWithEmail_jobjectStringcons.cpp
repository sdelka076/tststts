//
// Group: std__function__funcSupercellIdCallbacksetPendingLoginWithEmail_jobjectStringcons
// Total functions: 9
//

//----- (00000000001B8358) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setPendingLoginWithEmail(_jobject *,String const&,bool)::$_7,std::allocator<SupercellIdCallback::setPendingLoginWithEmail(_jobject *,String const&,bool)::$_7>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  String::~String(a1 + 16);
  ___ZdlPv(a1);
}

//----- (00000000002B8714) ----------------------------------------------------
char *__fastcall std::__function::__func<SupercellIdCallback::setPendingLoginWithEmail(_jobject *,String const&,bool)::$_7,std::allocator<SupercellIdCallback::setPendingLoginWithEmail(_jobject *,String const&,bool)::$_7>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  char *result; // x0

  *a2 = off_D65EE8;
  *(a2 + 8) = *(a1 + 8);
  result = String::String(a2 + 16, a1 + 16);
  *(a2 + 32) = *(a1 + 32);
  return result;
}
// D65EE8: using guessed type __int64 (__fastcall *off_D65EE8[9])();

//----- (00000000002BD3B4) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setPendingLoginWithEmail(_jobject *,String const&,bool)::$_7,std::allocator<SupercellIdCallback::setPendingLoginWithEmail(_jobject *,String const&,bool)::$_7>,void ()(void)>::operator()(
        __int64 a1)
{
  NSCIDManager::setPendingLoginWithEmail(*(a1 + 8), a1 + 16, *(a1 + 32));
}

//----- (000000000039386C) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setPendingLoginWithEmail(_jobject *,String const&,bool)::$_7,std::allocator<SupercellIdCallback::setPendingLoginWithEmail(_jobject *,String const&,bool)::$_7>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D65EE8;
  String::~String((a1 + 2));
}
// D65EE8: using guessed type __int64 (__fastcall *off_D65EE8[9])();

//----- (0000000000509F60) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::setPendingLoginWithEmail(_jobject *,String const&,bool)::$_7,std::allocator<SupercellIdCallback::setPendingLoginWithEmail(_jobject *,String const&,bool)::$_7>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x20

  v2 = ___Znwm(0x28u);
  *v2 = off_D65EE8;
  *(v2 + 8) = *(a1 + 8);
  String::String(v2 + 16, a1 + 16);
  *(v2 + 32) = *(a1 + 32);
  return v2;
}
// D65EE8: using guessed type __int64 (__fastcall *off_D65EE8[9])();

//----- (0000000000724088) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setPendingLoginWithEmail(_jobject *,String const&,bool)::$_7,std::allocator<SupercellIdCallback::setPendingLoginWithEmail(_jobject *,String const&,bool)::$_7>,void ()(void)>::destroy(
        __int64 a1)
{
  String::~String(a1 + 16);
}

//----- (00000000007CF364) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::setPendingLoginWithEmail(_jobject *,String const&,bool)::$_7,std::allocator<SupercellIdCallback::setPendingLoginWithEmail(_jobject *,String const&,bool)::$_7>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback24setPendingLoginWithEmailEP8_jobjectRK6StringbE3__7;
}
// D27AD0: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback24setPendingLoginWithEmailEP8_jobjectRK6StringbE3__7;

//----- (00000000007E2160) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setPendingLoginWithEmail(_jobject *,String const&,bool)::$_7,std::allocator<SupercellIdCallback::setPendingLoginWithEmail(_jobject *,String const&,bool)::$_7>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D65EE8;
  String::~String((a1 + 2));
  ___ZdlPv(a1);
}
// D65EE8: using guessed type __int64 (__fastcall *off_D65EE8[9])();

//----- (000000000094C700) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::setPendingLoginWithEmail(_jobject *,String const&,bool)::$_7,std::allocator<SupercellIdCallback::setPendingLoginWithEmail(_jobject *,String const&,bool)::$_7>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::setPendingLoginWithEmail(_jobject *,String const&,bool)::$_7 )
    return a1 + 8;
  else
    return 0;
}
