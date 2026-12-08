//
// Group: GLOBAL__sub_I_LogicGlobalData_cpp
// Total functions: 1
//

//----- (0000000000187D64) ----------------------------------------------------
__int64 _GLOBAL__sub_I_LogicGlobalData_cpp()
{
  String::String(&LogicGlobalData::ATTRIBUTE_TEXT_VALUE, "TextValue");
  ____cxa_atexit(String::~String, &LogicGlobalData::ATTRIBUTE_TEXT_VALUE, &_dso_handle_const);
  String::String(&LogicGlobalData::ATTRIBUTE_BOOLEAN_VALUE, "BooleanValue");
  return ____cxa_atexit(String::~String, &LogicGlobalData::ATTRIBUTE_BOOLEAN_VALUE, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
