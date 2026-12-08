//
// Group: GLOBAL__sub_I_String_cpp
// Total functions: 1
//

//----- (0000000000183484) ----------------------------------------------------
__int64 _GLOBAL__sub_I_String_cpp()
{
  BOOL_TRUE_STRING = 0;
  qword_11F0458 = 0;
  String::setContents(&BOOL_TRUE_STRING, "true");
  ____cxa_atexit(String::~String, &BOOL_TRUE_STRING, &_dso_handle_const);
  BOOL_FALSE_STRING = 0;
  qword_11FF9F0 = 0;
  String::setContents(&BOOL_FALSE_STRING, "false");
  return ____cxa_atexit(String::~String, &BOOL_FALSE_STRING, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F0450: using guessed type __int64 BOOL_TRUE_STRING;
// 11F0458: using guessed type __int64;
// 11FF9E8: using guessed type __int64 BOOL_FALSE_STRING;
// 11FF9F0: using guessed type __int64;
