//
// Group: std__function__funcSupercellIdCallbackdonationReceivedNotification_jobject_jobje
// Total functions: 9
//

//----- (0000000000193E9C) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::donationReceivedNotification(_jobject *,_jobject *)::$_25,std::allocator<SupercellIdCallback::donationReceivedNotification(_jobject *,_jobject *)::$_25>,void ()(void)>::destroy(
        __int64 a1)
{
  __int64 v2; // x20

  v2 = a1 + 16;
  String::~String(a1 + 80);
  String::~String(a1 + 64);
  String::~String(a1 + 48);
  String::~String(a1 + 32);
  String::~String(v2);
}

//----- (000000000023CDEC) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::donationReceivedNotification(_jobject *,_jobject *)::$_25,std::allocator<SupercellIdCallback::donationReceivedNotification(_jobject *,_jobject *)::$_25>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v2; // x20
  _BYTE v3[16]; // [xsp+0h] [xbp-80h] BYREF
  _BYTE v4[16]; // [xsp+10h] [xbp-70h] BYREF
  _BYTE v5[16]; // [xsp+20h] [xbp-60h] BYREF
  _BYTE v6[16]; // [xsp+30h] [xbp-50h] BYREF
  _BYTE v7[16]; // [xsp+40h] [xbp-40h] BYREF

  v2 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  String::String(v3, a1 + 16);
  String::String(v4, a1 + 32);
  String::String(v5, a1 + 48);
  String::String(v6, a1 + 64);
  String::String(v7, a1 + 80);
  (*(*v2 + 328LL))(v2, v3);
  String::~String(v7);
  String::~String(v6);
  String::~String(v5);
  String::~String(v4);
  String::~String(v3);
}

//----- (00000000003193A0) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::donationReceivedNotification(_jobject *,_jobject *)::$_25,std::allocator<SupercellIdCallback::donationReceivedNotification(_jobject *,_jobject *)::$_25>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D4FEC8;
  String::~String((a1 + 10));
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  String::~String((a1 + 4));
  String::~String((a1 + 2));
  ___ZdlPv(a1);
}
// D4FEC8: using guessed type __int64 (__fastcall *off_D4FEC8[9])();

//----- (00000000003540C8) ----------------------------------------------------
char *__fastcall std::__function::__func<SupercellIdCallback::donationReceivedNotification(_jobject *,_jobject *)::$_25,std::allocator<SupercellIdCallback::donationReceivedNotification(_jobject *,_jobject *)::$_25>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D4FEC8;
  a2[1] = *(a1 + 8);
  String::String((a2 + 2), a1 + 16);
  String::String((a2 + 4), a1 + 32);
  String::String((a2 + 6), a1 + 48);
  String::String((a2 + 8), a1 + 64);
  return String::String((a2 + 10), a1 + 80);
}
// D4FEC8: using guessed type __int64 (__fastcall *off_D4FEC8[9])();

//----- (0000000000391D48) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::donationReceivedNotification(_jobject *,_jobject *)::$_25,std::allocator<SupercellIdCallback::donationReceivedNotification(_jobject *,_jobject *)::$_25>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  __int64 v2; // x20

  v2 = a1 + 16;
  String::~String(a1 + 80);
  String::~String(a1 + 64);
  String::~String(a1 + 48);
  String::~String(a1 + 32);
  String::~String(v2);
  ___ZdlPv(a1);
}

//----- (00000000003AF2EC) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::donationReceivedNotification(_jobject *,_jobject *)::$_25,std::allocator<SupercellIdCallback::donationReceivedNotification(_jobject *,_jobject *)::$_25>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D4FEC8;
  String::~String((a1 + 10));
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  String::~String((a1 + 4));
  String::~String((a1 + 2));
}
// D4FEC8: using guessed type __int64 (__fastcall *off_D4FEC8[9])();

//----- (00000000003E51E0) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::donationReceivedNotification(_jobject *,_jobject *)::$_25,std::allocator<SupercellIdCallback::donationReceivedNotification(_jobject *,_jobject *)::$_25>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback28donationReceivedNotificationEP8_jobjectS1_E4__25;
}
// D29D10: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback28donationReceivedNotificationEP8_jobjectS1_E4__25;

//----- (0000000000618D50) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::donationReceivedNotification(_jobject *,_jobject *)::$_25,std::allocator<SupercellIdCallback::donationReceivedNotification(_jobject *,_jobject *)::$_25>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::donationReceivedNotification(_jobject *,_jobject *)::$_25 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000008B315C) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<SupercellIdCallback::donationReceivedNotification(_jobject *,_jobject *)::$_25,std::allocator<SupercellIdCallback::donationReceivedNotification(_jobject *,_jobject *)::$_25>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *v2; // x20

  v2 = ___Znwm(0x60u);
  *v2 = off_D4FEC8;
  v2[1] = *(a1 + 8);
  String::String((v2 + 2), a1 + 16);
  String::String((v2 + 4), a1 + 32);
  String::String((v2 + 6), a1 + 48);
  String::String((v2 + 8), a1 + 64);
  String::String((v2 + 10), a1 + 80);
  return v2;
}
// D4FEC8: using guessed type __int64 (__fastcall *off_D4FEC8[9])();
