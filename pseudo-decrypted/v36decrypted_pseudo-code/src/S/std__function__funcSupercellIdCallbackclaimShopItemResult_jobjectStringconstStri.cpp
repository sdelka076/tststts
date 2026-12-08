//
// Group: std__function__funcSupercellIdCallbackclaimShopItemResult_jobjectStringconstStri
// Total functions: 9
//

//----- (00000000001B6E9C) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::claimShopItemResult(_jobject *,String const&,String const&,String const&)::$_22,std::allocator<SupercellIdCallback::claimShopItemResult(_jobject *,String const&,String const&,String const&)::$_22>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback19claimShopItemResultEP8_jobjectRK6StringS4_S4_E4__22;
}
// D247B8: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback19claimShopItemResultEP8_jobjectRK6StringS4_S4_E4__22;

//----- (00000000002A78D4) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::claimShopItemResult(_jobject *,String const&,String const&,String const&)::$_22,std::allocator<SupercellIdCallback::claimShopItemResult(_jobject *,String const&,String const&,String const&)::$_22>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v2; // x20
  _BYTE v3[16]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v4[16]; // [xsp+10h] [xbp-30h] BYREF
  _BYTE v5[16]; // [xsp+20h] [xbp-20h] BYREF

  v2 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  String::String(v5, a1 + 16);
  String::String(v4, a1 + 32);
  String::String(v3, a1 + 48);
  (*(*v2 + 304LL))(v2, v5, v4, v3);
  String::~String(v3);
  String::~String(v4);
  String::~String(v5);
}

//----- (00000000002AA368) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<SupercellIdCallback::claimShopItemResult(_jobject *,String const&,String const&,String const&)::$_22,std::allocator<SupercellIdCallback::claimShopItemResult(_jobject *,String const&,String const&,String const&)::$_22>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *v2; // x20

  v2 = ___Znwm(0x40u);
  *v2 = off_D412F0;
  v2[1] = *(a1 + 8);
  String::String((v2 + 2), a1 + 16);
  String::String((v2 + 4), a1 + 32);
  String::String((v2 + 6), a1 + 48);
  return v2;
}
// D412F0: using guessed type __int64 (__fastcall *off_D412F0[9])();

//----- (0000000000481F0C) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::claimShopItemResult(_jobject *,String const&,String const&,String const&)::$_22,std::allocator<SupercellIdCallback::claimShopItemResult(_jobject *,String const&,String const&,String const&)::$_22>,void ()(void)>::destroy(
        __int64 a1)
{
  String::~String(a1 + 48);
  String::~String(a1 + 32);
  String::~String(a1 + 16);
}

//----- (000000000051A464) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::claimShopItemResult(_jobject *,String const&,String const&,String const&)::$_22,std::allocator<SupercellIdCallback::claimShopItemResult(_jobject *,String const&,String const&,String const&)::$_22>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::claimShopItemResult(_jobject *,String const&,String const&,String const&)::$_22 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000005FB11C) ----------------------------------------------------
char *__fastcall std::__function::__func<SupercellIdCallback::claimShopItemResult(_jobject *,String const&,String const&,String const&)::$_22,std::allocator<SupercellIdCallback::claimShopItemResult(_jobject *,String const&,String const&,String const&)::$_22>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D412F0;
  a2[1] = *(a1 + 8);
  String::String((a2 + 2), a1 + 16);
  String::String((a2 + 4), a1 + 32);
  return String::String((a2 + 6), a1 + 48);
}
// D412F0: using guessed type __int64 (__fastcall *off_D412F0[9])();

//----- (0000000000624D50) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::claimShopItemResult(_jobject *,String const&,String const&,String const&)::$_22,std::allocator<SupercellIdCallback::claimShopItemResult(_jobject *,String const&,String const&,String const&)::$_22>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  String::~String(a1 + 48);
  String::~String(a1 + 32);
  String::~String(a1 + 16);
  ___ZdlPv(a1);
}

//----- (0000000000691B68) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::claimShopItemResult(_jobject *,String const&,String const&,String const&)::$_22,std::allocator<SupercellIdCallback::claimShopItemResult(_jobject *,String const&,String const&,String const&)::$_22>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D412F0;
  String::~String((a1 + 6));
  String::~String((a1 + 4));
  String::~String((a1 + 2));
}
// D412F0: using guessed type __int64 (__fastcall *off_D412F0[9])();

//----- (0000000000704764) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::claimShopItemResult(_jobject *,String const&,String const&,String const&)::$_22,std::allocator<SupercellIdCallback::claimShopItemResult(_jobject *,String const&,String const&,String const&)::$_22>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D412F0;
  String::~String((a1 + 6));
  String::~String((a1 + 4));
  String::~String((a1 + 2));
  ___ZdlPv(a1);
}
// D412F0: using guessed type __int64 (__fastcall *off_D412F0[9])();
