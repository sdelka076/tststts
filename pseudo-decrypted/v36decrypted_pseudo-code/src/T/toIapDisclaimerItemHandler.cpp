//
// Group: toIapDisclaimerItemHandler
// Total functions: 2
//

//----- (000000000044A4A4) ----------------------------------------------------
void *`non-virtual thunk to'IapDisclaimerItemHandler::getAnalyticsName()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'IapDisclaimerItemHandler::getAnalyticsName(void)::analyticsName);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'IapDisclaimerItemHandler::getAnalyticsName(void)::analyticsName) )
  {
    String::String(&IapDisclaimerItemHandler::getAnalyticsName(void)const::analyticsName, "IapDisclaimerItemHandler");
    ____cxa_atexit(
      String::~String,
      &IapDisclaimerItemHandler::getAnalyticsName(void)const::analyticsName,
      &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'IapDisclaimerItemHandler::getAnalyticsName(void)::analyticsName);
  }
  return &IapDisclaimerItemHandler::getAnalyticsName(void)const::analyticsName;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F07F0: using guessed type char `guard variable for'IapDisclaimerItemHandler::getAnalyticsName(void)::analyticsName;

//----- (00000000006DB6A0) ----------------------------------------------------
void __fastcall `non-virtual thunk to'IapDisclaimerItemHandler::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 Locale; // x0

  if ( *(a1 + 8) == a2 )
  {
    Locale = StringTable::getLocale();
    Application::openURL(Locale + 224);
  }
}
