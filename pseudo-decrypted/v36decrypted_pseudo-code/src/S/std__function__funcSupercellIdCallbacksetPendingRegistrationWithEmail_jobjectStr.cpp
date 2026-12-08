//
// Group: std__function__funcSupercellIdCallbacksetPendingRegistrationWithEmail_jobjectStr
// Total functions: 9
//

//----- (00000000002DAC48) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setPendingRegistrationWithEmail(_jobject *,String const&,bool)::$_9,std::allocator<SupercellIdCallback::setPendingRegistrationWithEmail(_jobject *,String const&,bool)::$_9>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D6CF78;
  String::~String((a1 + 2));
}
// D6CF78: using guessed type __int64 (__fastcall *off_D6CF78[9])();

//----- (000000000038AB04) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setPendingRegistrationWithEmail(_jobject *,String const&,bool)::$_9,std::allocator<SupercellIdCallback::setPendingRegistrationWithEmail(_jobject *,String const&,bool)::$_9>,void ()(void)>::destroy(
        __int64 a1)
{
  String::~String(a1 + 16);
}

//----- (0000000000509FF0) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setPendingRegistrationWithEmail(_jobject *,String const&,bool)::$_9,std::allocator<SupercellIdCallback::setPendingRegistrationWithEmail(_jobject *,String const&,bool)::$_9>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  String::~String(a1 + 16);
  ___ZdlPv(a1);
}

//----- (00000000005341A4) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::setPendingRegistrationWithEmail(_jobject *,String const&,bool)::$_9,std::allocator<SupercellIdCallback::setPendingRegistrationWithEmail(_jobject *,String const&,bool)::$_9>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback31setPendingRegistrationWithEmailEP8_jobjectRK6StringbE3__9;
}
// D72550: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback31setPendingRegistrationWithEmailEP8_jobjectRK6StringbE3__9;

//----- (0000000000609708) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::setPendingRegistrationWithEmail(_jobject *,String const&,bool)::$_9,std::allocator<SupercellIdCallback::setPendingRegistrationWithEmail(_jobject *,String const&,bool)::$_9>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::setPendingRegistrationWithEmail(_jobject *,String const&,bool)::$_9 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000061B64C) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setPendingRegistrationWithEmail(_jobject *,String const&,bool)::$_9,std::allocator<SupercellIdCallback::setPendingRegistrationWithEmail(_jobject *,String const&,bool)::$_9>,void ()(void)>::operator()(
        __int64 a1)
{
  NSCIDManager::setPendingRegistrationWithEmail(*(a1 + 8), a1 + 16, *(a1 + 32));
}

//----- (00000000006A6664) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::setPendingRegistrationWithEmail(_jobject *,String const&,bool)::$_9,std::allocator<SupercellIdCallback::setPendingRegistrationWithEmail(_jobject *,String const&,bool)::$_9>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x20

  v2 = ___Znwm(0x28u);
  *v2 = off_D6CF78;
  *(v2 + 8) = *(a1 + 8);
  String::String(v2 + 16, a1 + 16);
  *(v2 + 32) = *(a1 + 32);
  return v2;
}
// D6CF78: using guessed type __int64 (__fastcall *off_D6CF78[9])();

//----- (00000000006E398C) ----------------------------------------------------
char *__fastcall std::__function::__func<SupercellIdCallback::setPendingRegistrationWithEmail(_jobject *,String const&,bool)::$_9,std::allocator<SupercellIdCallback::setPendingRegistrationWithEmail(_jobject *,String const&,bool)::$_9>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  char *result; // x0

  *a2 = off_D6CF78;
  *(a2 + 8) = *(a1 + 8);
  result = String::String(a2 + 16, a1 + 16);
  *(a2 + 32) = *(a1 + 32);
  return result;
}
// D6CF78: using guessed type __int64 (__fastcall *off_D6CF78[9])();

//----- (00000000007FF5A4) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setPendingRegistrationWithEmail(_jobject *,String const&,bool)::$_9,std::allocator<SupercellIdCallback::setPendingRegistrationWithEmail(_jobject *,String const&,bool)::$_9>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D6CF78;
  String::~String((a1 + 2));
  ___ZdlPv(a1);
}
// D6CF78: using guessed type __int64 (__fastcall *off_D6CF78[9])();
