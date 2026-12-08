//
// Group: GLOBAL__sub_I_CSVNode_cpp
// Total functions: 1
//

//----- (0000000000187F70) ----------------------------------------------------
__int64 _GLOBAL__sub_I_CSVNode_cpp()
{
  String::String(SEPARATION_CHARACTER, ",");
  ____cxa_atexit(String::~String, SEPARATION_CHARACTER, &_dso_handle_const);
  String::String(&STRING_START_CHARACTER, "\"");
  ____cxa_atexit(String::~String, &STRING_START_CHARACTER, &_dso_handle_const);
  operator+(&STRING_START_CHARACTER, SEPARATION_CHARACTER, STRING_END_MARKER);
  ____cxa_atexit(String::~String, STRING_END_MARKER, &_dso_handle_const);
  String::String(&NULL_STRING, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12757);
  return ____cxa_atexit(String::~String, &NULL_STRING, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F6D58: using guessed type _DWORD SEPARATION_CHARACTER[4];
// 11F7E18: using guessed type _QWORD STRING_END_MARKER[2];
