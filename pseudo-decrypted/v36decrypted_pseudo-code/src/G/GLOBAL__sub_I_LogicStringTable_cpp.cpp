//
// Group: GLOBAL__sub_I_LogicStringTable_cpp
// Total functions: 1
//

//----- (0000000000184C80) ----------------------------------------------------
__int64 _GLOBAL__sub_I_LogicStringTable_cpp()
{
  String::String(&CSV_LINE_BREAK, "\\n");
  ____cxa_atexit(String::~String, &CSV_LINE_BREAK, &_dso_handle_const);
  String::String(&LINE_BREAK, "\n");
  ____cxa_atexit(String::~String, &LINE_BREAK, &_dso_handle_const);
  String::String(&CSV_QUOTE, "\\q");
  ____cxa_atexit(String::~String, &CSV_QUOTE, &_dso_handle_const);
  String::String(&QUOTE, "\"");
  ____cxa_atexit(String::~String, &QUOTE, &_dso_handle_const);
  String::String(s_tempTIDNotFound);
  return ____cxa_atexit(String::~String, s_tempTIDNotFound, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F70F0: using guessed type _QWORD s_tempTIDNotFound[2];
