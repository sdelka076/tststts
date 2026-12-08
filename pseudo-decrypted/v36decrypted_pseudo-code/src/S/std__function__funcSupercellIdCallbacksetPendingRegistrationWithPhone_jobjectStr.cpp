//
// Group: std__function__funcSupercellIdCallbacksetPendingRegistrationWithPhone_jobjectStr
// Total functions: 9
//

//----- (00000000003B6AB4) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setPendingRegistrationWithPhone(_jobject *,String const&)::$_10,std::allocator<SupercellIdCallback::setPendingRegistrationWithPhone(_jobject *,String const&)::$_10>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D743C8;
  String::~String((a1 + 2));
  ___ZdlPv(a1);
}
// D743C8: using guessed type __int64 (__fastcall *off_D743C8[9])();

//----- (000000000051F8A0) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setPendingRegistrationWithPhone(_jobject *,String const&)::$_10,std::allocator<SupercellIdCallback::setPendingRegistrationWithPhone(_jobject *,String const&)::$_10>,void ()(void)>::destroy(
        __int64 a1)
{
  String::~String(a1 + 16);
}

//----- (00000000005436E8) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setPendingRegistrationWithPhone(_jobject *,String const&)::$_10,std::allocator<SupercellIdCallback::setPendingRegistrationWithPhone(_jobject *,String const&)::$_10>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  String::~String(a1 + 16);
  ___ZdlPv(a1);
}

//----- (0000000000606058) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setPendingRegistrationWithPhone(_jobject *,String const&)::$_10,std::allocator<SupercellIdCallback::setPendingRegistrationWithPhone(_jobject *,String const&)::$_10>,void ()(void)>::operator()(
        __int64 a1)
{
  NSCIDManager::setPendingRegistrationWithPhone(*(a1 + 8), a1 + 16);
}

//----- (00000000006FFD3C) ----------------------------------------------------
char *__fastcall std::__function::__func<SupercellIdCallback::setPendingRegistrationWithPhone(_jobject *,String const&)::$_10,std::allocator<SupercellIdCallback::setPendingRegistrationWithPhone(_jobject *,String const&)::$_10>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D743C8;
  a2[1] = *(a1 + 8);
  return String::String((a2 + 2), a1 + 16);
}
// D743C8: using guessed type __int64 (__fastcall *off_D743C8[9])();

//----- (0000000000739B48) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::setPendingRegistrationWithPhone(_jobject *,String const&)::$_10,std::allocator<SupercellIdCallback::setPendingRegistrationWithPhone(_jobject *,String const&)::$_10>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback31setPendingRegistrationWithPhoneEP8_jobjectRK6StringE4__10;
}
// D53498: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback31setPendingRegistrationWithPhoneEP8_jobjectRK6StringE4__10;

//----- (000000000074EBFC) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<SupercellIdCallback::setPendingRegistrationWithPhone(_jobject *,String const&)::$_10,std::allocator<SupercellIdCallback::setPendingRegistrationWithPhone(_jobject *,String const&)::$_10>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *v2; // x20

  v2 = ___Znwm(0x20u);
  *v2 = off_D743C8;
  v2[1] = *(a1 + 8);
  String::String((v2 + 2), a1 + 16);
  return v2;
}
// D743C8: using guessed type __int64 (__fastcall *off_D743C8[9])();

//----- (00000000008D407C) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setPendingRegistrationWithPhone(_jobject *,String const&)::$_10,std::allocator<SupercellIdCallback::setPendingRegistrationWithPhone(_jobject *,String const&)::$_10>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D743C8;
  String::~String((a1 + 2));
}
// D743C8: using guessed type __int64 (__fastcall *off_D743C8[9])();

//----- (00000000008F2984) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::setPendingRegistrationWithPhone(_jobject *,String const&)::$_10,std::allocator<SupercellIdCallback::setPendingRegistrationWithPhone(_jobject *,String const&)::$_10>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::setPendingRegistrationWithPhone(_jobject *,String const&)::$_10 )
    return a1 + 8;
  else
    return 0;
}
