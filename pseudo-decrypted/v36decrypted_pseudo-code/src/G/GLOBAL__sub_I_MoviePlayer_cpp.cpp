//
// Group: GLOBAL__sub_I_MoviePlayer_cpp
// Total functions: 1
//

//----- (0000000000188404) ----------------------------------------------------
__int64 _GLOBAL__sub_I_MoviePlayer_cpp()
{
  titan::android::media::MediaPlayer::MediaPlayer(&g_moviePlayer, 0);
  return ____cxa_atexit(safe_jni::JavaClass::~JavaClass, &g_moviePlayer, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11FD580: using guessed type __int64 g_moviePlayer;
