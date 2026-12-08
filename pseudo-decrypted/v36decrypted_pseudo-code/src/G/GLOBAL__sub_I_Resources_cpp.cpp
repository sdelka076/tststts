//
// Group: GLOBAL__sub_I_Resources_cpp
// Total functions: 1
//

//----- (0000000000189A0C) ----------------------------------------------------
__int64 _GLOBAL__sub_I_Resources_cpp()
{
  String::String(&Resources::EMPTY_STRING, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_206);
  ____cxa_atexit(String::~String, &Resources::EMPTY_STRING, &_dso_handle_const);
  String::String(&Resources::SC_LOADING_SCREEN, "sc/loading.sc");
  ____cxa_atexit(String::~String, &Resources::SC_LOADING_SCREEN, &_dso_handle_const);
  String::String(&Resources::SC_UI, "sc/ui.sc");
  ____cxa_atexit(String::~String, &Resources::SC_UI, &_dso_handle_const);
  String::String(&Resources::SC_DEBUG, "sc/debug.sc");
  return ____cxa_atexit(String::~String, &Resources::SC_DEBUG, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
