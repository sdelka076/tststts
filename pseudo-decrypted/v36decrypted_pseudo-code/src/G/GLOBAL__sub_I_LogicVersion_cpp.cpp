//
// Group: GLOBAL__sub_I_LogicVersion_cpp
// Total functions: 1
//

//----- (0000000000189C8C) ----------------------------------------------------
__int64 _GLOBAL__sub_I_LogicVersion_cpp()
{
  String::String(&LogicVersion::sm_versionFromServer, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9716);
  ____cxa_atexit(String::~String, &LogicVersion::sm_versionFromServer, &_dso_handle_const);
  String::String(&GOOGLE_TESTID, "2391158");
  ____cxa_atexit(String::~String, &GOOGLE_TESTID, &_dso_handle_const);
  String::String(&APPLE_TESTID, "1787178");
  return ____cxa_atexit(String::~String, &APPLE_TESTID, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
