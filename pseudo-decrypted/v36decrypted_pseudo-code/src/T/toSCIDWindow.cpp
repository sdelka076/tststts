//
// Group: toSCIDWindow
// Total functions: 2
//

//----- (000000000087A3A8) ----------------------------------------------------
void __fastcall `non-virtual thunk to'SCIDWindow::buttonClicked(__int64 a1, __int64 a2)
{
  SCIDWindow::buttonClicked(a1 - 96, a2);
}

//----- (000000000089C204) ----------------------------------------------------
void *`non-virtual thunk to'SCIDWindow::getAnalyticsName()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'SCIDWindow::getAnalyticsName(void)::analyticsName);
  if ( (v0 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'SCIDWindow::getAnalyticsName(void)::analyticsName) )
  {
    String::String(&str_1202580, "scidwindow");
    ____cxa_atexit(String::~String, &str_1202580, &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'SCIDWindow::getAnalyticsName(void)::analyticsName);
  }
  return &str_1202580;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 12025B8: using guessed type __guard `guard variable for'SCIDWindow::getAnalyticsName(void)::analyticsName;
