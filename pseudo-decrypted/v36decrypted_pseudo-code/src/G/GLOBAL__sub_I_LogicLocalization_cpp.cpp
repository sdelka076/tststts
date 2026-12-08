//
// Group: GLOBAL__sub_I_LogicLocalization_cpp
// Total functions: 1
//

//----- (000000000018902C) ----------------------------------------------------
__int64 _GLOBAL__sub_I_LogicLocalization_cpp()
{
  String::String(&CSV_LINE_BREAK, "\\n");
  ____cxa_atexit(String::~String, &CSV_LINE_BREAK, &_dso_handle_const);
  String::String(&LINE_BREAK, "\n");
  ____cxa_atexit(String::~String, &LINE_BREAK, &_dso_handle_const);
  String::String(&CSV_QUOTE, "\\q");
  ____cxa_atexit(String::~String, &CSV_QUOTE, &_dso_handle_const);
  String::String(&QUOTE, "\"");
  ____cxa_atexit(String::~String, &QUOTE, &_dso_handle_const);
  String::String(&CSV_EMPTY_TAG, "<EMPTY>");
  ____cxa_atexit(String::~String, &CSV_EMPTY_TAG, &_dso_handle_const);
  String::String(&EMPTY, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12123);
  ____cxa_atexit(String::~String, &EMPTY, &_dso_handle_const);
  String::String(ret);
  return ____cxa_atexit(String::~String, ret, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE700: using guessed type _QWORD ret[2];
