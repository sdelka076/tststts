//
// Group: std__function__funcSupercellIdCallbackfriendsChanged_jobject_jobjectArray_14stda
// Total functions: 5
//

//----- (000000000049C998) ----------------------------------------------------
long double __fastcall std::__function::__func<SupercellIdCallback::friendsChanged(_jobject *,_jobjectArray *)::$_14,std::allocator<SupercellIdCallback::friendsChanged(_jobject *,_jobjectArray *)::$_14>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D21BE0;
  result = *(a1 + 8);
  *(a2 + 24) = *(a1 + 24);
  *(a2 + 8) = result;
  return result;
}
// D21BE0: using guessed type __int64 (__fastcall *off_D21BE0[9])();

//----- (00000000007BC260) ----------------------------------------------------
long double __fastcall std::__function::__func<SupercellIdCallback::friendsChanged(_jobject *,_jobjectArray *)::$_14,std::allocator<SupercellIdCallback::friendsChanged(_jobject *,_jobjectArray *)::$_14>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int64 v4; // x8

  v2 = ___Znwm(0x20u);
  *v2 = off_D21BE0;
  result = *(a1 + 8);
  v4 = *(a1 + 24);
  *(v2 + 8) = result;
  *(v2 + 24) = v4;
  return result;
}
// D21BE0: using guessed type __int64 (__fastcall *off_D21BE0[9])();

//----- (0000000000895024) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::friendsChanged(_jobject *,_jobjectArray *)::$_14,std::allocator<SupercellIdCallback::friendsChanged(_jobject *,_jobjectArray *)::$_14>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::friendsChanged(_jobject *,_jobjectArray *)::$_14 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000008C2038) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::friendsChanged(_jobject *,_jobjectArray *)::$_14,std::allocator<SupercellIdCallback::friendsChanged(_jobject *,_jobjectArray *)::$_14>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 v5; // x21

  v2 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  (*(*v2 + 264LL))(v2, *(a1 + 16), *(a1 + 24));
  v3 = *(a1 + 24);
  if ( v3 )
  {
    v4 = *(v3 - 8);
    if ( v4 )
    {
      v5 = 48 * v4;
      do
      {
        String::~String(v3 + v5 - 16);
        String::~String(v3 + v5 - 32);
        String::~String(v3 + v5 - 48);
        v5 -= 48;
      }
      while ( v5 );
    }
    ___ZdaPv((v3 - 8));
  }
}

//----- (00000000009630F4) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::friendsChanged(_jobject *,_jobjectArray *)::$_14,std::allocator<SupercellIdCallback::friendsChanged(_jobject *,_jobjectArray *)::$_14>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback14friendsChangedEP8_jobjectP13_jobjectArrayE4__14;
}
// D4AD00: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback14friendsChangedEP8_jobjectP13_jobjectArrayE4__14;
