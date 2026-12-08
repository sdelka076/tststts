//
// Group: isMoviePlaybackFinished
// Total functions: 1
//

//----- (0000000000558C7C) ----------------------------------------------------
bool isMoviePlaybackFinished()
{
  return g_movieState == 3 && !titan::android::media::MediaPlayer::isPlaying(&g_moviePlayer);
}
// 11F7C94: using guessed type int g_movieState;
// 11FD580: using guessed type __int64 g_moviePlayer;
