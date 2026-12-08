//
// Group: std__function__funcSupercellIdCallbackforgetAccount_jobjectStringconstStringcons
// Total functions: 9
//

//----- (00000000001CDE80) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::forgetAccount(_jobject *,String const&,String const&)::$_3,std::allocator<SupercellIdCallback::forgetAccount(_jobject *,String const&,String const&)::$_3>,void ()(void)>::operator()(
        __int64 a1)
{
  _QWORD *v2; // x0

  v2 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  SCIDManager::innerForgetAccount(v2, (a1 + 16), (a1 + 32));
}

//----- (00000000002429B8) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<SupercellIdCallback::forgetAccount(_jobject *,String const&,String const&)::$_3,std::allocator<SupercellIdCallback::forgetAccount(_jobject *,String const&,String const&)::$_3>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *v2; // x20

  v2 = ___Znwm(0x30u);
  *v2 = off_D480D8;
  v2[1] = *(a1 + 8);
  String::String((v2 + 2), a1 + 16);
  String::String((v2 + 4), a1 + 32);
  return v2;
}
// D480D8: using guessed type __int64 (__fastcall *off_D480D8[9])();

//----- (000000000025A540) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::forgetAccount(_jobject *,String const&,String const&)::$_3,std::allocator<SupercellIdCallback::forgetAccount(_jobject *,String const&,String const&)::$_3>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback13forgetAccountEP8_jobjectRK6StringS4_E3__3;
}
// D4B8F0: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback13forgetAccountEP8_jobjectRK6StringS4_E3__3;

//----- (00000000004589F0) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::forgetAccount(_jobject *,String const&,String const&)::$_3,std::allocator<SupercellIdCallback::forgetAccount(_jobject *,String const&,String const&)::$_3>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  String::~String(a1 + 32);
  String::~String(a1 + 16);
  ___ZdlPv(a1);
}

//----- (00000000004595F4) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::forgetAccount(_jobject *,String const&,String const&)::$_3,std::allocator<SupercellIdCallback::forgetAccount(_jobject *,String const&,String const&)::$_3>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D480D8;
  String::~String((a1 + 4));
  String::~String((a1 + 2));
  ___ZdlPv(a1);
}
// D480D8: using guessed type __int64 (__fastcall *off_D480D8[9])();

//----- (0000000000565700) ----------------------------------------------------
char *__fastcall std::__function::__func<SupercellIdCallback::forgetAccount(_jobject *,String const&,String const&)::$_3,std::allocator<SupercellIdCallback::forgetAccount(_jobject *,String const&,String const&)::$_3>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D480D8;
  a2[1] = *(a1 + 8);
  String::String((a2 + 2), a1 + 16);
  return String::String((a2 + 4), a1 + 32);
}
// D480D8: using guessed type __int64 (__fastcall *off_D480D8[9])();

//----- (000000000073C540) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::forgetAccount(_jobject *,String const&,String const&)::$_3,std::allocator<SupercellIdCallback::forgetAccount(_jobject *,String const&,String const&)::$_3>,void ()(void)>::destroy(
        __int64 a1)
{
  String::~String(a1 + 32);
  String::~String(a1 + 16);
}

//----- (000000000075BAC4) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::forgetAccount(_jobject *,String const&,String const&)::$_3,std::allocator<SupercellIdCallback::forgetAccount(_jobject *,String const&,String const&)::$_3>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D480D8;
  String::~String((a1 + 4));
  String::~String((a1 + 2));
}
// D480D8: using guessed type __int64 (__fastcall *off_D480D8[9])();

//----- (00000000008A8190) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::forgetAccount(_jobject *,String const&,String const&)::$_3,std::allocator<SupercellIdCallback::forgetAccount(_jobject *,String const&,String const&)::$_3>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::forgetAccount(_jobject *,String const&,String const&)::$_3 )
    return a1 + 8;
  else
    return 0;
}
