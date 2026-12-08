//
// Group: std__function__funcSupercellIdCallbackcompleteClaimShopItemResult_jobjectStringc
// Total functions: 9
//

//----- (000000000023DAA8) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::completeClaimShopItemResult(_jobject *,String const&,String const&)::$_23,std::allocator<SupercellIdCallback::completeClaimShopItemResult(_jobject *,String const&,String const&)::$_23>,void ()(void)>::destroy(
        __int64 a1)
{
  String::~String(a1 + 32);
  String::~String(a1 + 16);
}

//----- (0000000000354FCC) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::completeClaimShopItemResult(_jobject *,String const&,String const&)::$_23,std::allocator<SupercellIdCallback::completeClaimShopItemResult(_jobject *,String const&,String const&)::$_23>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D37278;
  String::~String((a1 + 4));
  String::~String((a1 + 2));
  ___ZdlPv(a1);
}
// D37278: using guessed type __int64 (__fastcall *off_D37278[9])();

//----- (00000000003A4004) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::completeClaimShopItemResult(_jobject *,String const&,String const&)::$_23,std::allocator<SupercellIdCallback::completeClaimShopItemResult(_jobject *,String const&,String const&)::$_23>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  String::~String(a1 + 32);
  String::~String(a1 + 16);
  ___ZdlPv(a1);
}

//----- (000000000041F238) ----------------------------------------------------
char *__fastcall std::__function::__func<SupercellIdCallback::completeClaimShopItemResult(_jobject *,String const&,String const&)::$_23,std::allocator<SupercellIdCallback::completeClaimShopItemResult(_jobject *,String const&,String const&)::$_23>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D37278;
  a2[1] = *(a1 + 8);
  String::String((a2 + 2), a1 + 16);
  return String::String((a2 + 4), a1 + 32);
}
// D37278: using guessed type __int64 (__fastcall *off_D37278[9])();

//----- (00000000004762EC) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::completeClaimShopItemResult(_jobject *,String const&,String const&)::$_23,std::allocator<SupercellIdCallback::completeClaimShopItemResult(_jobject *,String const&,String const&)::$_23>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D37278;
  String::~String((a1 + 4));
  String::~String((a1 + 2));
}
// D37278: using guessed type __int64 (__fastcall *off_D37278[9])();

//----- (000000000048B2B0) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::completeClaimShopItemResult(_jobject *,String const&,String const&)::$_23,std::allocator<SupercellIdCallback::completeClaimShopItemResult(_jobject *,String const&,String const&)::$_23>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback27completeClaimShopItemResultEP8_jobjectRK6StringS4_E4__23;
}
// D4AF30: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback27completeClaimShopItemResultEP8_jobjectRK6StringS4_E4__23;

//----- (00000000007BC548) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::completeClaimShopItemResult(_jobject *,String const&,String const&)::$_23,std::allocator<SupercellIdCallback::completeClaimShopItemResult(_jobject *,String const&,String const&)::$_23>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v2; // x20
  _BYTE v3[16]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v4[16]; // [xsp+10h] [xbp-20h] BYREF

  v2 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  String::String(v4, a1 + 16);
  String::String(v3, a1 + 32);
  (*(*v2 + 312LL))(v2, v4, v3);
  String::~String(v3);
  String::~String(v4);
}

//----- (00000000007CC564) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<SupercellIdCallback::completeClaimShopItemResult(_jobject *,String const&,String const&)::$_23,std::allocator<SupercellIdCallback::completeClaimShopItemResult(_jobject *,String const&,String const&)::$_23>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *v2; // x20

  v2 = ___Znwm(0x30u);
  *v2 = off_D37278;
  v2[1] = *(a1 + 8);
  String::String((v2 + 2), a1 + 16);
  String::String((v2 + 4), a1 + 32);
  return v2;
}
// D37278: using guessed type __int64 (__fastcall *off_D37278[9])();

//----- (000000000094C450) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::completeClaimShopItemResult(_jobject *,String const&,String const&)::$_23,std::allocator<SupercellIdCallback::completeClaimShopItemResult(_jobject *,String const&,String const&)::$_23>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::completeClaimShopItemResult(_jobject *,String const&,String const&)::$_23 )
    return a1 + 8;
  else
    return 0;
}
