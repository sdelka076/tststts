//
// Group: GLOBAL__sub_I_PageItem_cpp
// Total functions: 1
//

//----- (000000000018962C) ----------------------------------------------------
__int64 _GLOBAL__sub_I_PageItem_cpp()
{
  String::String(&PAGE_ITEM_DEFAULT_ANALYTICS_NAME, "pageitem");
  ____cxa_atexit(String::~String, &PAGE_ITEM_DEFAULT_ANALYTICS_NAME, &_dso_handle_const);
  String::String(&PAGE_ITEM_DEFAULT_NAME, "noname");
  return ____cxa_atexit(String::~String, &PAGE_ITEM_DEFAULT_NAME, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
