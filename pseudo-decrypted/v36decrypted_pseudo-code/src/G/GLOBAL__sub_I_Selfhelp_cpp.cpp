//
// Group: GLOBAL__sub_I_Selfhelp_cpp
// Total functions: 1
//

//----- (0000000000188B94) ----------------------------------------------------
__int64 _GLOBAL__sub_I_Selfhelp_cpp()
{
  String::String(&`anonymous namespace'::SELFHELP_OPENBROWSER, "selfhelp://openWeb?url=");
  ____cxa_atexit(String::~String, &`anonymous namespace'::SELFHELP_OPENBROWSER, &_dso_handle_const);
  String::String(&`anonymous namespace'::SELFHELP_OPENCONVERSATION, "selfhelp://openHelpshift");
  ____cxa_atexit(String::~String, &`anonymous namespace'::SELFHELP_OPENCONVERSATION, &_dso_handle_const);
  String::String(&`anonymous namespace'::FUNC_SET_PARAMS, "setParams");
  ____cxa_atexit(String::~String, &`anonymous namespace'::FUNC_SET_PARAMS, &_dso_handle_const);
  String::String(&`anonymous namespace'::KEY_JWT, "jwt");
  return ____cxa_atexit(String::~String, &`anonymous namespace'::KEY_JWT, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F7170: using guessed type int `anonymous namespace'::SELFHELP_OPENBROWSER;
