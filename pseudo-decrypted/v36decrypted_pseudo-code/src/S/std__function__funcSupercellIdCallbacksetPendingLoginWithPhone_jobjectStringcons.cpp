//
// Group: std__function__funcSupercellIdCallbacksetPendingLoginWithPhone_jobjectStringcons
// Total functions: 9
//

//----- (0000000000284D20) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::setPendingLoginWithPhone(_jobject *,String const&,bool)::$_8,std::allocator<SupercellIdCallback::setPendingLoginWithPhone(_jobject *,String const&,bool)::$_8>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::setPendingLoginWithPhone(_jobject *,String const&,bool)::$_8 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000002E71C0) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setPendingLoginWithPhone(_jobject *,String const&,bool)::$_8,std::allocator<SupercellIdCallback::setPendingLoginWithPhone(_jobject *,String const&,bool)::$_8>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  String::~String(a1 + 16);
  ___ZdlPv(a1);
}

//----- (00000000003FE998) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::setPendingLoginWithPhone(_jobject *,String const&,bool)::$_8,std::allocator<SupercellIdCallback::setPendingLoginWithPhone(_jobject *,String const&,bool)::$_8>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x20

  v2 = ___Znwm(0x28u);
  *v2 = off_D295A0;
  *(v2 + 8) = *(a1 + 8);
  String::String(v2 + 16, a1 + 16);
  *(v2 + 32) = *(a1 + 32);
  return v2;
}
// D295A0: using guessed type __int64 (__fastcall *off_D295A0[9])();

//----- (000000000049C2C8) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::setPendingLoginWithPhone(_jobject *,String const&,bool)::$_8,std::allocator<SupercellIdCallback::setPendingLoginWithPhone(_jobject *,String const&,bool)::$_8>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback24setPendingLoginWithPhoneEP8_jobjectRK6StringbE3__8;
}
// D2AF80: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback24setPendingLoginWithPhoneEP8_jobjectRK6StringbE3__8;

//----- (000000000049CCE4) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setPendingLoginWithPhone(_jobject *,String const&,bool)::$_8,std::allocator<SupercellIdCallback::setPendingLoginWithPhone(_jobject *,String const&,bool)::$_8>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D295A0;
  String::~String((a1 + 2));
  ___ZdlPv(a1);
}
// D295A0: using guessed type __int64 (__fastcall *off_D295A0[9])();

//----- (0000000000562B1C) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setPendingLoginWithPhone(_jobject *,String const&,bool)::$_8,std::allocator<SupercellIdCallback::setPendingLoginWithPhone(_jobject *,String const&,bool)::$_8>,void ()(void)>::destroy(
        __int64 a1)
{
  String::~String(a1 + 16);
}

//----- (000000000061D1D0) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setPendingLoginWithPhone(_jobject *,String const&,bool)::$_8,std::allocator<SupercellIdCallback::setPendingLoginWithPhone(_jobject *,String const&,bool)::$_8>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D295A0;
  String::~String((a1 + 2));
}
// D295A0: using guessed type __int64 (__fastcall *off_D295A0[9])();

//----- (00000000006608E4) ----------------------------------------------------
char *__fastcall std::__function::__func<SupercellIdCallback::setPendingLoginWithPhone(_jobject *,String const&,bool)::$_8,std::allocator<SupercellIdCallback::setPendingLoginWithPhone(_jobject *,String const&,bool)::$_8>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  char *result; // x0

  *a2 = off_D295A0;
  *(a2 + 8) = *(a1 + 8);
  result = String::String(a2 + 16, a1 + 16);
  *(a2 + 32) = *(a1 + 32);
  return result;
}
// D295A0: using guessed type __int64 (__fastcall *off_D295A0[9])();

//----- (00000000006CE4DC) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setPendingLoginWithPhone(_jobject *,String const&,bool)::$_8,std::allocator<SupercellIdCallback::setPendingLoginWithPhone(_jobject *,String const&,bool)::$_8>,void ()(void)>::operator()(
        __int64 a1)
{
  NSCIDManager::setPendingLoginWithPhone(*(a1 + 8), a1 + 16, *(a1 + 32));
}
