//
// Group: std__function__funcSupercellIdCallbackrespondToDonationResult_jobjectStringconst
// Total functions: 9
//

//----- (000000000023BD38) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::respondToDonationResult(_jobject *,String const&,String const&)::$_24,std::allocator<SupercellIdCallback::respondToDonationResult(_jobject *,String const&,String const&)::$_24>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::respondToDonationResult(_jobject *,String const&,String const&)::$_24 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000389FF0) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::respondToDonationResult(_jobject *,String const&,String const&)::$_24,std::allocator<SupercellIdCallback::respondToDonationResult(_jobject *,String const&,String const&)::$_24>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D74228;
  String::~String((a1 + 4));
  String::~String((a1 + 2));
  ___ZdlPv(a1);
}
// D74228: using guessed type __int64 (__fastcall *off_D74228[9])();

//----- (00000000003B3320) ----------------------------------------------------
char *__fastcall std::__function::__func<SupercellIdCallback::respondToDonationResult(_jobject *,String const&,String const&)::$_24,std::allocator<SupercellIdCallback::respondToDonationResult(_jobject *,String const&,String const&)::$_24>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D74228;
  a2[1] = *(a1 + 8);
  String::String((a2 + 2), a1 + 16);
  return String::String((a2 + 4), a1 + 32);
}
// D74228: using guessed type __int64 (__fastcall *off_D74228[9])();

//----- (00000000003FFFD4) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::respondToDonationResult(_jobject *,String const&,String const&)::$_24,std::allocator<SupercellIdCallback::respondToDonationResult(_jobject *,String const&,String const&)::$_24>,void ()(void)>::destroy(
        __int64 a1)
{
  String::~String(a1 + 32);
  String::~String(a1 + 16);
}

//----- (00000000004455A0) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::respondToDonationResult(_jobject *,String const&,String const&)::$_24,std::allocator<SupercellIdCallback::respondToDonationResult(_jobject *,String const&,String const&)::$_24>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D74228;
  String::~String((a1 + 4));
  String::~String((a1 + 2));
}
// D74228: using guessed type __int64 (__fastcall *off_D74228[9])();

//----- (00000000005197FC) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::respondToDonationResult(_jobject *,String const&,String const&)::$_24,std::allocator<SupercellIdCallback::respondToDonationResult(_jobject *,String const&,String const&)::$_24>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback23respondToDonationResultEP8_jobjectRK6StringS4_E4__24;
}
// D74830: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback23respondToDonationResultEP8_jobjectRK6StringS4_E4__24;

//----- (00000000005FD974) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<SupercellIdCallback::respondToDonationResult(_jobject *,String const&,String const&)::$_24,std::allocator<SupercellIdCallback::respondToDonationResult(_jobject *,String const&,String const&)::$_24>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *v2; // x20

  v2 = ___Znwm(0x30u);
  *v2 = off_D74228;
  v2[1] = *(a1 + 8);
  String::String((v2 + 2), a1 + 16);
  String::String((v2 + 4), a1 + 32);
  return v2;
}
// D74228: using guessed type __int64 (__fastcall *off_D74228[9])();

//----- (000000000074E8C8) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::respondToDonationResult(_jobject *,String const&,String const&)::$_24,std::allocator<SupercellIdCallback::respondToDonationResult(_jobject *,String const&,String const&)::$_24>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v2; // x20
  _BYTE v3[16]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v4[16]; // [xsp+10h] [xbp-20h] BYREF

  v2 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  String::String(v4, a1 + 16);
  String::String(v3, a1 + 32);
  (*(*v2 + 320LL))(v2, v4, v3);
  String::~String(v3);
  String::~String(v4);
}

//----- (00000000007B6840) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::respondToDonationResult(_jobject *,String const&,String const&)::$_24,std::allocator<SupercellIdCallback::respondToDonationResult(_jobject *,String const&,String const&)::$_24>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  String::~String(a1 + 32);
  String::~String(a1 + 16);
  ___ZdlPv(a1);
}
