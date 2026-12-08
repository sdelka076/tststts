//
// Group: GLOBAL__sub_I_HomeMode_cpp
// Total functions: 1
//

//----- (00000000001854AC) ----------------------------------------------------
__int64 _GLOBAL__sub_I_HomeMode_cpp()
{
  String::String(&HomeMode::SERVER_SAVE_FILE_HOME, "level/starting_home.json");
  ____cxa_atexit(String::~String, &HomeMode::SERVER_SAVE_FILE_HOME, &_dso_handle_const);
  String::String(&HomeMode::OFFLINE_SAVE_FILE_AVATAR, "../offline_avatar.json");
  ____cxa_atexit(String::~String, &HomeMode::OFFLINE_SAVE_FILE_AVATAR, &_dso_handle_const);
  String::String(&HomeMode::OFFLINE_SAVE_FILE_HOME, "../offline_home.json");
  return ____cxa_atexit(String::~String, &HomeMode::OFFLINE_SAVE_FILE_HOME, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
