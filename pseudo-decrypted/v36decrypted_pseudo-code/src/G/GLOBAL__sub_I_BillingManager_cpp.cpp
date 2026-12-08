//
// Group: GLOBAL__sub_I_BillingManager_cpp
// Total functions: 1
//

//----- (0000000000188D7C) ----------------------------------------------------
__int64 _GLOBAL__sub_I_BillingManager_cpp()
{
  String::String(&KEY_CANCELLED_IAPS, "CancelledIAPs");
  ____cxa_atexit(String::~String, &KEY_CANCELLED_IAPS, &_dso_handle_const);
  String::String(&KEY_CANCELLED_BUNDLES, "CancelledBundles");
  return ____cxa_atexit(String::~String, &KEY_CANCELLED_BUNDLES, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
