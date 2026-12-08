//
// Group: moviePlayerPlay
// Total functions: 1
//

//----- (0000000000682C6C) ----------------------------------------------------
void moviePlayerPlay()
{
  __int64 v0; // x19
  safe_jni::Proxy *v1; // x19
  JNIEnv *JniEnvEv; // x0
  JNIEnv *v3; // x20
  __int64 (__fastcall **v4)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-60h] BYREF
  jobject v5; // [xsp+8h] [xbp-58h]
  __int64 (__fastcall **v6)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-50h] BYREF
  jobject jref; // [xsp+18h] [xbp-48h]
  __int64 (__fastcall **v8)(safe_jni::JavaClass *__hidden); // [xsp+20h] [xbp-40h] BYREF
  jobject v9; // [xsp+28h] [xbp-38h]
  _QWORD v10[2]; // [xsp+30h] [xbp-30h] BYREF

  if ( g_movieState == 1 )
  {
    if ( !AndroidMain::s_instance )
    {
      v0 = ___Znwm(0xA0u);
      AndroidMain::AndroidMain(v0);
      AndroidMain::s_instance = v0;
    }
    AndroidMain::destroySurface();
    titan::com::supercell::titan::GameApp::getInstance(&v6);
    titan::com::supercell::titan::GameApp::getView(&v6, &v8);
    v6 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    titan::com::supercell::titan::GL2JNISurfaceView::getSurfaceHolder(&v8, &v4);
    titan::android::media::MediaPlayer::setDisplay(&g_moviePlayer, &v4);
    v4 = &off_D77958;
    if ( v5 )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v5);
    v1 = ___Znwm(0x18u);
    v1[1]._vptr$Proxy = 0;
    v1[2]._vptr$Proxy = 0;
    v1->_vptr$Proxy = 0;
    titan::android::media::MediaPlayer::OnPreparedListener::OnPreparedListener(v1);
    v1->_vptr$Proxy = &off_D31AF0;
    v1[2]._vptr$Proxy = &off_D31B28;
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    if ( v1[1]._vptr$Proxy )
    {
      v3 = JniEnvEv;
      if ( (JniEnvEv->functions->GetObjectRefType)(JniEnvEv) != 2 )
        v1[1]._vptr$Proxy = v3->functions->NewGlobalRef(v3, v1[1]._vptr$Proxy);
    }
    titan::android::media::MediaPlayer::setOnPreparedListener(&g_moviePlayer, v1);
    titan::android::media::MediaPlayer::prepareAsync(&g_moviePlayer);
    v8 = &off_D77958;
    if ( v9 )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v9);
  }
  else if ( g_movieState == 4 )
  {
    titan::android::media::MediaPlayer::start(&g_moviePlayer);
    g_movieState = 3;
  }
  else
  {
    String::format(v10, "MoviePlayer state is not initialized. Current state is %d", v4);
    String::~String(v10);
  }
}
// D31AF0: using guessed type __int64 (__fastcall *off_D31AF0)(safe_jni::JavaClass *__hidden this);
// D31B28: using guessed type __int64 (__fastcall *off_D31B28)(titan::android::media::MediaPlayer::OnPreparedListener *__hidden this, _jmethodID *, _jobjectArray *);
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// 11F7C94: using guessed type int g_movieState;
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;
// 11FD580: using guessed type __int64 g_moviePlayer;
