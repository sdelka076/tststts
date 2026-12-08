//
// Group: GLOBAL__sub_I_MovieClipSoundPlayer_cpp
// Total functions: 1
//

//----- (000000000018556C) ----------------------------------------------------
__int64 _GLOBAL__sub_I_MovieClipSoundPlayer_cpp()
{
  __int64 result; // x0

  String::String(&ZGR12MUSIC_PREFIX_, "music_");
  result = ____cxa_atexit(String::~String, &ZGR12MUSIC_PREFIX_, &_dso_handle_const);
  MUSIC_PREFIX = &ZGR12MUSIC_PREFIX_;
  return result;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F0860: using guessed type __int64 MUSIC_PREFIX;
