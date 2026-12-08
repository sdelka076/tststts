//
// Group: GLOBAL__sub_I_DebugCountryPopup_cpp
// Total functions: 1
//

//----- (00000000001891AC) ----------------------------------------------------
__int64 _GLOBAL__sub_I_DebugCountryPopup_cpp()
{
  String::String(&DebugCountryPopup::sm_debugCountry, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3836);
  return ____cxa_atexit(String::~String, &DebugCountryPopup::sm_debugCountry, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
