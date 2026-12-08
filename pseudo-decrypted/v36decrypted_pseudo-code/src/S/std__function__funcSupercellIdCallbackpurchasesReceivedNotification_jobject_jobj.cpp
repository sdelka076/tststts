//
// Group: std__function__funcSupercellIdCallbackpurchasesReceivedNotification_jobject_jobj
// Total functions: 5
//

//----- (00000000001AF0B8) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::purchasesReceivedNotification(_jobject *,_jobjectArray *)::$_26,std::allocator<SupercellIdCallback::purchasesReceivedNotification(_jobject *,_jobjectArray *)::$_26>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x9
  void *v5; // x19
  __int64 v6; // x20
  __int64 v7; // x21

  v2 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  (*(*v2 + 336LL))(v2, *(a1 + 16), *(a1 + 24));
  v3 = *(a1 + 24);
  if ( v3 )
  {
    v5 = (v3 - 8);
    v4 = *(v3 - 8);
    if ( v4 )
    {
      v6 = 24 * v4;
      v7 = v3 - 24;
      do
      {
        String::~String(v7 + v6);
        v6 -= 24;
      }
      while ( v6 );
    }
    ___ZdaPv(v5);
  }
}

//----- (00000000002B2C58) ----------------------------------------------------
long double __fastcall std::__function::__func<SupercellIdCallback::purchasesReceivedNotification(_jobject *,_jobjectArray *)::$_26,std::allocator<SupercellIdCallback::purchasesReceivedNotification(_jobject *,_jobjectArray *)::$_26>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D611B0;
  result = *(a1 + 8);
  *(a2 + 24) = *(a1 + 24);
  *(a2 + 8) = result;
  return result;
}
// D611B0: using guessed type __int64 (__fastcall *off_D611B0[9])();

//----- (000000000042B818) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::purchasesReceivedNotification(_jobject *,_jobjectArray *)::$_26,std::allocator<SupercellIdCallback::purchasesReceivedNotification(_jobject *,_jobjectArray *)::$_26>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback29purchasesReceivedNotificationEP8_jobjectP13_jobjectArrayE4__26;
}
// D39A50: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback29purchasesReceivedNotificationEP8_jobjectP13_jobjectArrayE4__26;

//----- (000000000072BE2C) ----------------------------------------------------
long double __fastcall std::__function::__func<SupercellIdCallback::purchasesReceivedNotification(_jobject *,_jobjectArray *)::$_26,std::allocator<SupercellIdCallback::purchasesReceivedNotification(_jobject *,_jobjectArray *)::$_26>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int64 v4; // x8

  v2 = ___Znwm(0x20u);
  *v2 = off_D611B0;
  result = *(a1 + 8);
  v4 = *(a1 + 24);
  *(v2 + 8) = result;
  *(v2 + 24) = v4;
  return result;
}
// D611B0: using guessed type __int64 (__fastcall *off_D611B0[9])();

//----- (000000000087E6EC) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::purchasesReceivedNotification(_jobject *,_jobjectArray *)::$_26,std::allocator<SupercellIdCallback::purchasesReceivedNotification(_jobject *,_jobjectArray *)::$_26>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::purchasesReceivedNotification(_jobject *,_jobjectArray *)::$_26 )
    return a1 + 8;
  else
    return 0;
}
