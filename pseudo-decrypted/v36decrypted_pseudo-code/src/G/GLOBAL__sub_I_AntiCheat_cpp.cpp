//
// Group: GLOBAL__sub_I_AntiCheat_cpp
// Total functions: 1
//

//----- (0000000000187994) ----------------------------------------------------
__int64 _GLOBAL__sub_I_AntiCheat_cpp()
{
  AntiCheat::AntiCheat(&ac);
  return ____cxa_atexit(AntiCheat::~AntiCheat, &ac, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EEE48: using guessed type std::mutex ac;
