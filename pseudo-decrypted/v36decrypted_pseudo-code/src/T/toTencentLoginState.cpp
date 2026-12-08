//
// Group: toTencentLoginState
// Total functions: 5
//

//----- (0000000000217928) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'TencentLoginState::closeChinaLoginExtraTerms(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 80);
  if ( result )
  {
    DisplayObject::removeFromParent(result);
    result = *(a1 + 80);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 80) = 0;
  }
  return result;
}

//----- (00000000005065A4) ----------------------------------------------------
void __usercall `non-virtual thunk to'TencentLoginState::getTID(__int64 a1@<X0>, LoginState *a2@<X1>, int *a3@<X8>)
{
  LoginState::getCustomLanguageTID(a2, a1 + 144, (a1 + 160), 1, a3);
}

//----- (0000000000560A2C) ----------------------------------------------------
void __fastcall `non-virtual thunk to'TencentLoginState::dialogDidCancel(__int64 a1, int a2)
{
  __int64 Instance; // x0

  if ( !a2 )
  {
    Instance = TencentManager::getInstance();
    TencentManager::loginGuest(Instance);
  }
}

//----- (00000000005881D8) ----------------------------------------------------
void __fastcall `non-virtual thunk to'TencentLoginState::buttonClicked(__int64 a1, __int64 a2)
{
  TencentLoginState::buttonClicked(a1 - 8, a2);
}

//----- (00000000005D632C) ----------------------------------------------------
void *`non-virtual thunk to'TencentLoginState::getAnalyticsName()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'TencentLoginState::getAnalyticsName(void)::NAME);
  if ( (v0 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'TencentLoginState::getAnalyticsName(void)::NAME) )
  {
    String::String(&TencentLoginState::getAnalyticsName(void)const::NAME, "tencent");
    ____cxa_atexit(String::~String, &TencentLoginState::getAnalyticsName(void)const::NAME, &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'TencentLoginState::getAnalyticsName(void)::NAME);
  }
  return &TencentLoginState::getAnalyticsName(void)const::NAME;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
