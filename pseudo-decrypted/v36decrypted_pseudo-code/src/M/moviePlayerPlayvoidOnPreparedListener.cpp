//
// Group: moviePlayerPlayvoidOnPreparedListener
// Total functions: 2
//

//----- (000000000059E6A8) ----------------------------------------------------
void __fastcall moviePlayerPlay(void)::OnPreparedListener::onPrepared(__int64 a1)
{
  titan::android::media::MediaPlayer::start(&g_moviePlayer);
  g_movieState = 3;
  if ( a1 )
    (*(*a1 + 16LL))(a1);
}
// 11F7C94: using guessed type int g_movieState;
// 11FD580: using guessed type __int64 g_moviePlayer;

//----- (000000000065C164) ----------------------------------------------------
void __fastcall moviePlayerPlay(void)::OnPreparedListener::~OnPreparedListener(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
