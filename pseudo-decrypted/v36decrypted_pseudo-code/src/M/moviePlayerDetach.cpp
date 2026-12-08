//
// Group: moviePlayerDetach
// Total functions: 1
//

//----- (000000000041999C) ----------------------------------------------------
void moviePlayerDetach()
{
  __int64 v0; // x19

  if ( g_movieState != 4 )
  {
    if ( g_movieState != 3 )
      return;
    titan::android::media::MediaPlayer::stop(&g_moviePlayer);
    g_movieState = 4;
  }
  titan::android::media::MediaPlayer::release(&g_moviePlayer);
  if ( !AndroidMain::s_instance )
  {
    v0 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v0);
    AndroidMain::s_instance = v0;
  }
  AndroidMain::recreateSurface();
}
// 11F7C94: using guessed type int g_movieState;
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;
// 11FD580: using guessed type __int64 g_moviePlayer;
