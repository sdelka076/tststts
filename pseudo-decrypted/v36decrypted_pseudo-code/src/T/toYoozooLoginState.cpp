//
// Group: toYoozooLoginState
// Total functions: 4
//

//----- (0000000000267FC0) ----------------------------------------------------
void __usercall `non-virtual thunk to'YoozooLoginState::getTID(__int64 a1@<X0>, LoginState *a2@<X1>, int *a3@<X8>)
{
  LoginState::getCustomLanguageTID(a2, a1 + 112, (a1 + 128), 1, a3);
}

//----- (0000000000746D8C) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'YoozooLoginState::closeChinaLoginExtraTerms(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 72);
  if ( result )
  {
    DisplayObject::removeFromParent(result);
    result = *(a1 + 72);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 72) = 0;
  }
  return result;
}

//----- (000000000076A430) ----------------------------------------------------
void __fastcall `non-virtual thunk to'YoozooLoginState::buttonClicked(__int64 a1, __int64 a2)
{
  YoozooLoginState::buttonClicked(a1 - 8, a2);
}

//----- (0000000000928C1C) ----------------------------------------------------
void *`non-virtual thunk to'YoozooLoginState::getAnalyticsName()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'YoozooLoginState::getAnalyticsName(void)::NAME);
  if ( (v0 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'YoozooLoginState::getAnalyticsName(void)::NAME) )
  {
    String::String(&YoozooLoginState::getAnalyticsName(void)const::NAME, "yoozoo");
    ____cxa_atexit(String::~String, &YoozooLoginState::getAnalyticsName(void)const::NAME, &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'YoozooLoginState::getAnalyticsName(void)::NAME);
  }
  return &YoozooLoginState::getAnalyticsName(void)const::NAME;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F7540: using guessed type char `guard variable for'YoozooLoginState::getAnalyticsName(void)::NAME;
