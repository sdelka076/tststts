//
// Group: GLOBAL__sub_I_LogicResources_cpp
// Total functions: 1
//

//----- (00000000001880C4) ----------------------------------------------------
__int64 _GLOBAL__sub_I_LogicResources_cpp()
{
  String::String(&LogicResources::TEXTS_EN, "localization/texts.csv");
  ____cxa_atexit(String::~String, &LogicResources::TEXTS_EN, &_dso_handle_const);
  String::String(&LogicResources::TEXTS_PATCH, "localization/texts_patch.csv");
  ____cxa_atexit(String::~String, &LogicResources::TEXTS_PATCH, &_dso_handle_const);
  String::String(&LogicResources::CLIENT_GLOBALS, "csv_client/client_globals.csv");
  ____cxa_atexit(String::~String, &LogicResources::CLIENT_GLOBALS, &_dso_handle_const);
  String::String(&LogicResources::LOCALES, "csv_logic/locales.csv");
  return ____cxa_atexit(String::~String, &LogicResources::LOCALES, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
