//
// Group: std__function__funcSupercellIdCallbackfriends_jobject_jobjectArray_13stdallocato
// Total functions: 5
//

//----- (0000000000244884) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::friends(_jobject *,_jobjectArray *)::$_13,std::allocator<SupercellIdCallback::friends(_jobject *,_jobjectArray *)::$_13>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::friends(_jobject *,_jobjectArray *)::$_13 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000485D14) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::friends(_jobject *,_jobjectArray *)::$_13,std::allocator<SupercellIdCallback::friends(_jobject *,_jobjectArray *)::$_13>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback7friendsEP8_jobjectP13_jobjectArrayE4__13;
}
// D6C8A0: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback7friendsEP8_jobjectP13_jobjectArrayE4__13;

//----- (00000000007E3070) ----------------------------------------------------
long double __fastcall std::__function::__func<SupercellIdCallback::friends(_jobject *,_jobjectArray *)::$_13,std::allocator<SupercellIdCallback::friends(_jobject *,_jobjectArray *)::$_13>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D5DF18;
  result = *(a1 + 8);
  *(a2 + 24) = *(a1 + 24);
  *(a2 + 8) = result;
  return result;
}
// D5DF18: using guessed type __int64 (__fastcall *off_D5DF18[9])();

//----- (00000000007F24B8) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::friends(_jobject *,_jobjectArray *)::$_13,std::allocator<SupercellIdCallback::friends(_jobject *,_jobjectArray *)::$_13>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 v5; // x21

  v2 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  (*(*v2 + 256LL))(v2, *(a1 + 16), *(a1 + 24));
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

//----- (00000000008D35F0) ----------------------------------------------------
long double __fastcall std::__function::__func<SupercellIdCallback::friends(_jobject *,_jobjectArray *)::$_13,std::allocator<SupercellIdCallback::friends(_jobject *,_jobjectArray *)::$_13>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int64 v4; // x8

  v2 = ___Znwm(0x20u);
  *v2 = off_D5DF18;
  result = *(a1 + 8);
  v4 = *(a1 + 24);
  *(v2 + 8) = result;
  *(v2 + 24) = v4;
  return result;
}
// D5DF18: using guessed type __int64 (__fastcall *off_D5DF18[9])();
