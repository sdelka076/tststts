//
// Group: std__function__funcSupercellIdCallbacksetShopItems_jobject_jobjectArray_jobjectA
// Total functions: 5
//

//----- (00000000001A25BC) ----------------------------------------------------
long double __fastcall std::__function::__func<SupercellIdCallback::setShopItems(_jobject *,_jobjectArray *,_jobjectArray *,_jobjectArray *)::$_21,std::allocator<SupercellIdCallback::setShopItems(_jobject *,_jobjectArray *,_jobjectArray *,_jobjectArray *)::$_21>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int64 v4; // x8
  __int128 v5; // q1
  __int128 v6; // q2

  v2 = ___Znwm(0x40u);
  *v2 = off_D61158;
  result = *(a1 + 8);
  v4 = *(a1 + 56);
  v5 = *(a1 + 40);
  v6 = *(a1 + 24);
  *(v2 + 8) = result;
  *(v2 + 56) = v4;
  *(v2 + 40) = v5;
  *(v2 + 24) = v6;
  return result;
}
// D61158: using guessed type __int64 (__fastcall *off_D61158[9])();

//----- (00000000003219E0) ----------------------------------------------------
long double __fastcall std::__function::__func<SupercellIdCallback::setShopItems(_jobject *,_jobjectArray *,_jobjectArray *,_jobjectArray *)::$_21,std::allocator<SupercellIdCallback::setShopItems(_jobject *,_jobjectArray *,_jobjectArray *,_jobjectArray *)::$_21>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0
  __int128 v3; // q1
  __int128 v4; // q2

  *a2 = off_D61158;
  result = *(a1 + 40);
  v3 = *(a1 + 24);
  v4 = *(a1 + 8);
  *(a2 + 56) = *(a1 + 56);
  *(a2 + 40) = result;
  *(a2 + 24) = v3;
  *(a2 + 8) = v4;
  return result;
}
// D61158: using guessed type __int64 (__fastcall *off_D61158[9])();

//----- (000000000047BBFC) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::setShopItems(_jobject *,_jobjectArray *,_jobjectArray *,_jobjectArray *)::$_21,std::allocator<SupercellIdCallback::setShopItems(_jobject *,_jobjectArray *,_jobjectArray *,_jobjectArray *)::$_21>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback12setShopItemsEP8_jobjectP13_jobjectArrayS3_S3_E4__21;
}
// D4CB68: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback12setShopItemsEP8_jobjectP13_jobjectArrayS3_S3_E4__21;

//----- (00000000006DB264) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::setShopItems(_jobject *,_jobjectArray *,_jobjectArray *,_jobjectArray *)::$_21,std::allocator<SupercellIdCallback::setShopItems(_jobject *,_jobjectArray *,_jobjectArray *,_jobjectArray *)::$_21>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::setShopItems(_jobject *,_jobjectArray *,_jobjectArray *,_jobjectArray *)::$_21 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000957460) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setShopItems(_jobject *,_jobjectArray *,_jobjectArray *,_jobjectArray *)::$_21,std::allocator<SupercellIdCallback::setShopItems(_jobject *,_jobjectArray *,_jobjectArray *,_jobjectArray *)::$_21>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x9
  void *v5; // x20
  __int64 v6; // x21
  __int64 v7; // x22
  __int64 v8; // x21
  __int64 v9; // x8
  void *v10; // x20
  __int64 v11; // x22
  __int64 v12; // x23
  __int64 v13; // x20
  __int64 v14; // x8
  __int64 v15; // x21

  v2 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  SCIDManager::setShopItems(v2, *(a1 + 16), *(a1 + 24), *(a1 + 32), *(a1 + 40), *(a1 + 48), *(a1 + 56));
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
  v8 = *(a1 + 40);
  if ( v8 )
  {
    v10 = (v8 - 8);
    v9 = *(v8 - 8);
    if ( v9 )
    {
      v11 = 0;
      v12 = 80 * v9;
      do
      {
        String::~String(v8 + v12 - 16);
        String::~String(v8 + v12 - 32);
        String::~String(v8 + v12 - 48);
        String::~String(v8 + v12 - 64);
        String::~String(v8 + v12 - 80);
        v11 += 80;
        v8 -= 80;
      }
      while ( v12 != v11 );
    }
    ___ZdaPv(v10);
  }
  v13 = *(a1 + 56);
  if ( v13 )
  {
    v14 = *(v13 - 8);
    if ( v14 )
    {
      v15 = 48 * v14;
      do
      {
        String::~String(v13 + v15 - 16);
        String::~String(v13 + v15 - 32);
        String::~String(v13 + v15 - 48);
        v15 -= 48;
      }
      while ( v15 );
    }
    ___ZdaPv((v13 - 8));
  }
}
