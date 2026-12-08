//
// Group: std__function__funcSupercellIdCallbackconnectedGames_jobject_jobjectArray_16stda
// Total functions: 5
//

//----- (0000000000259AD0) ----------------------------------------------------
long double __fastcall std::__function::__func<SupercellIdCallback::connectedGames(_jobject *,_jobjectArray *)::$_16,std::allocator<SupercellIdCallback::connectedGames(_jobject *,_jobjectArray *)::$_16>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D59B08;
  result = *(a1 + 8);
  *(a2 + 24) = *(a1 + 24);
  *(a2 + 8) = result;
  return result;
}
// D59B08: using guessed type __int64 (__fastcall *off_D59B08[9])();

//----- (000000000026EF90) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::connectedGames(_jobject *,_jobjectArray *)::$_16,std::allocator<SupercellIdCallback::connectedGames(_jobject *,_jobjectArray *)::$_16>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback14connectedGamesEP8_jobjectP13_jobjectArrayE4__16;
}
// D48048: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback14connectedGamesEP8_jobjectP13_jobjectArrayE4__16;

//----- (000000000039F98C) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::connectedGames(_jobject *,_jobjectArray *)::$_16,std::allocator<SupercellIdCallback::connectedGames(_jobject *,_jobjectArray *)::$_16>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x9
  void *v5; // x19
  __int64 v6; // x20
  __int64 v7; // x21

  v2 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  (*(*v2 + 288LL))(v2, *(a1 + 16), *(a1 + 24));
  v3 = *(a1 + 24);
  if ( v3 )
  {
    v5 = (v3 - 8);
    v4 = *(v3 - 8);
    if ( v4 )
    {
      v6 = 16 * v4;
      v7 = v3 - 16;
      do
      {
        String::~String(v7 + v6);
        v6 -= 16;
      }
      while ( v6 );
    }
    ___ZdaPv(v5);
  }
}

//----- (0000000000591BFC) ----------------------------------------------------
long double __fastcall std::__function::__func<SupercellIdCallback::connectedGames(_jobject *,_jobjectArray *)::$_16,std::allocator<SupercellIdCallback::connectedGames(_jobject *,_jobjectArray *)::$_16>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int64 v4; // x8

  v2 = ___Znwm(0x20u);
  *v2 = off_D59B08;
  result = *(a1 + 8);
  v4 = *(a1 + 24);
  *(v2 + 8) = result;
  *(v2 + 24) = v4;
  return result;
}
// D59B08: using guessed type __int64 (__fastcall *off_D59B08[9])();

//----- (00000000008A6B80) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::connectedGames(_jobject *,_jobjectArray *)::$_16,std::allocator<SupercellIdCallback::connectedGames(_jobject *,_jobjectArray *)::$_16>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::connectedGames(_jobject *,_jobjectArray *)::$_16 )
    return a1 + 8;
  else
    return 0;
}
