//
// Group: GLOBAL__sub_I_GameMain_cpp
// Total functions: 1
//

//----- (000000000018380C) ----------------------------------------------------
LogicMersenneTwisterRandom *GLOBAL__sub_I_GameMain_cpp()
{
  String::String(&RATED_KEY, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_155);
  ____cxa_atexit(String::~String, &RATED_KEY, &_dso_handle_const);
  String::String(&RATED_KEY_LVL, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_156);
  ____cxa_atexit(String::~String, &RATED_KEY_LVL, &_dso_handle_const);
  String::String(&APP_STORE_ID, str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_157);
  ____cxa_atexit(String::~String, &APP_STORE_ID, &_dso_handle_const);
  String::String(&APP_STORE_ID_CN, str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_158);
  ____cxa_atexit(String::~String, &APP_STORE_ID_CN, &_dso_handle_const);
  String::String(&IAPINFO_KEY, str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_159);
  ____cxa_atexit(String::~String, &IAPINFO_KEY, &_dso_handle_const);
  return LogicMersenneTwisterRandom::LogicMersenneTwisterRandom(&s_random);
}
// 317A90: using guessed type __int64 __fastcall String::~String(_QWORD);
// 69C510: using guessed type __int64 __fastcall String::String(_QWORD, _QWORD);
// 72E1E8: using guessed type LogicMersenneTwisterRandom *LogicMersenneTwisterRandom::LogicMersenneTwisterRandom(LogicMersenneTwisterRandom *__hidden this);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
