//
// Group: toSupportCreatorItemHandler
// Total functions: 2
//

//----- (00000000003B180C) ----------------------------------------------------
void __fastcall `non-virtual thunk to'SupportCreatorItemHandler::buttonClicked(__int64 a1, __int64 a2)
{
  SupportCreatorItemHandler::buttonClicked(a1 - 8, a2);
}

//----- (0000000000447B90) ----------------------------------------------------
void *`non-virtual thunk to'SupportCreatorItemHandler::getAnalyticsName()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'SupportCreatorItemHandler::getAnalyticsName(void)::analyticsName);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'SupportCreatorItemHandler::getAnalyticsName(void)::analyticsName) )
  {
    String::String(&SupportCreatorItemHandler::getAnalyticsName(void)const::analyticsName, "SupportCreatorItemHandler");
    ____cxa_atexit(
      String::~String,
      &SupportCreatorItemHandler::getAnalyticsName(void)const::analyticsName,
      &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'SupportCreatorItemHandler::getAnalyticsName(void)::analyticsName);
  }
  return &SupportCreatorItemHandler::getAnalyticsName(void)const::analyticsName;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F3308: using guessed type char `guard variable for'SupportCreatorItemHandler::getAnalyticsName(void)::analyticsName;
