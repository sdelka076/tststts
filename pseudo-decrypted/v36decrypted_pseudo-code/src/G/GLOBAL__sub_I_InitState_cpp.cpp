//
// Group: GLOBAL__sub_I_InitState_cpp
// Total functions: 1
//

//----- (0000000000187950) ----------------------------------------------------
__int64 _GLOBAL__sub_I_InitState_cpp()
{
  String::String(&InitState::sm_pendingFloatingTextOnEntry, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8940);
  return ____cxa_atexit(String::~String, &InitState::sm_pendingFloatingTextOnEntry, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F72A0: using guessed type int InitState::sm_pendingFloatingTextOnEntry;
