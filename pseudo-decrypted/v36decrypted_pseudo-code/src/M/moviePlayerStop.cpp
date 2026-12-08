//
// Group: moviePlayerStop
// Total functions: 1
//

//----- (000000000076A444) ----------------------------------------------------
void moviePlayerStop()
{
  if ( g_movieState == 3 )
  {
    titan::android::media::MediaPlayer::stop(&g_moviePlayer);
    g_movieState = 4;
  }
}
// 11F7C94: using guessed type int g_movieState;
// 11FD580: using guessed type __int64 g_moviePlayer;
