//
// Group: GLOBAL__sub_I_InstallEvent_cpp
// Total functions: 1
//

//----- (00000000001878A8) ----------------------------------------------------
__int64 _GLOBAL__sub_I_InstallEvent_cpp()
{
  String::String(&INSTALL_EVENT_KEY, "titan.installevent");
  return ____cxa_atexit(String::~String, &INSTALL_EVENT_KEY, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
