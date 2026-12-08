//
// Group: toLoginState
// Total functions: 2
//

//----- (000000000062524C) ----------------------------------------------------
void *`non-virtual thunk to'LoginState::getAnalyticsName()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'LoginState::getAnalyticsName(void)::NAME);
  if ( (v0 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'LoginState::getAnalyticsName(void)::NAME) )
  {
    String::String(&LoginState::getAnalyticsName(void)const::NAME, "login");
    ____cxa_atexit(String::~String, &LoginState::getAnalyticsName(void)const::NAME, &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'LoginState::getAnalyticsName(void)::NAME);
  }
  return &LoginState::getAnalyticsName(void)const::NAME;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F77B0: using guessed type char `guard variable for'LoginState::getAnalyticsName(void)::NAME;

//----- (000000000091BE44) ----------------------------------------------------
void __fastcall `non-virtual thunk to'LoginState::buttonClicked(__int64 a1, __int64 a2)
{
  _QWORD *v2; // x19
  _BYTE v3[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v4; // [xsp+18h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 24) == a2 )
  {
    v2 = GameSCIDManager::sm_pInstance;
    String::String(v3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8995);
    SCIDManager::openWindow(v2, v3);
    String::~String(v3);
  }
  else if ( *(a1 + 32) == a2 )
  {
    GameSCIDManager::loginWithoutSCID(GameSCIDManager::sm_pInstance);
  }
}
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;
