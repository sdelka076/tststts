//
// Group: GLOBAL__sub_I_HomeScreen_cpp
// Total functions: 1
//

//----- (0000000000187248) ----------------------------------------------------
__int64 _GLOBAL__sub_I_HomeScreen_cpp()
{
  String::String(&HomeScreen::sm_openDeeplinkSCIDPayload, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6664);
  ____cxa_atexit(String::~String, &HomeScreen::sm_openDeeplinkSCIDPayload, &_dso_handle_const);
  String::String(&HomeScreen::sm_openDeeplinkEnterDeviceLinkCode, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6664);
  ____cxa_atexit(String::~String, &HomeScreen::sm_openDeeplinkEnterDeviceLinkCode, &_dso_handle_const);
  String::String(&HomeScreen::sm_themeBgFileName, "sc/background_basic.sc");
  ____cxa_atexit(String::~String, &HomeScreen::sm_themeBgFileName, &_dso_handle_const);
  String::String(&HomeScreen::sm_themeBgExportName, "bgr");
  ____cxa_atexit(String::~String, &HomeScreen::sm_themeBgExportName, &_dso_handle_const);
  String::String(&TITLE_HOME_SCREEN, "HomeScreen");
  return ____cxa_atexit(String::~String, &TITLE_HOME_SCREEN, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EEAA0: using guessed type int HomeScreen::sm_openDeeplinkEnterDeviceLinkCode;
// 11F6940: using guessed type int HomeScreen::sm_openDeeplinkSCIDPayload;
