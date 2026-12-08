//
// Group: GLOBAL__sub_I_GameSettings_cpp
// Total functions: 1
//

//----- (0000000000186B84) ----------------------------------------------------
__int64 _GLOBAL__sub_I_GameSettings_cpp()
{
  String::String(&SETTING_MUSIC_VOLUME, "Music");
  ____cxa_atexit(String::~String, &SETTING_MUSIC_VOLUME, &_dso_handle_const);
  String::String(&SETTING_SFX_VOLUME, "Sfx");
  ____cxa_atexit(String::~String, &SETTING_SFX_VOLUME, &_dso_handle_const);
  String::String(&SETTING_SNOW, "Snow");
  ____cxa_atexit(String::~String, &SETTING_SNOW, &_dso_handle_const);
  String::String(&GOOGLE_DISCONNECTED, "GoogleDisconnected");
  ____cxa_atexit(String::~String, &GOOGLE_DISCONNECTED, &_dso_handle_const);
  String::String(&GOOGLE_FIRST_LOGIN_TRIED, "GoogleFirstLogin");
  ____cxa_atexit(String::~String, &GOOGLE_FIRST_LOGIN_TRIED, &_dso_handle_const);
  String::String(&SETTING_FIXED_JOYSTCIK, "FixedJoy");
  return ____cxa_atexit(String::~String, &SETTING_FIXED_JOYSTCIK, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
