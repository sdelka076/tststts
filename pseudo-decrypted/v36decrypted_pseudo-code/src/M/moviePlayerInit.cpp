//
// Group: moviePlayerInit
// Total functions: 1
//

//----- (00000000006A128C) ----------------------------------------------------
__int64 __fastcall moviePlayerInit(char *a1, char a2)
{
  jobject v5; // x8
  JNIEnv *JniEnvEv; // x0
  JNIEnv *v7; // x21
  _jobject *CtxEv; // x0
  __int64 StartOffset; // x19
  __int64 Length; // x0
  _jobject *v11; // x0
  _DWORD v12[4]; // [xsp+0h] [xbp-C0h] BYREF
  __int64 (__fastcall **v13)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-B0h] BYREF
  jobject v14; // [xsp+18h] [xbp-A8h]
  __int64 (__fastcall **v15)(safe_jni::JavaClass *__hidden); // [xsp+20h] [xbp-A0h] BYREF
  jobject jref; // [xsp+28h] [xbp-98h]
  _BYTE v17[16]; // [xsp+30h] [xbp-90h] BYREF
  __int64 (__fastcall **v18)(safe_jni::JavaClass *__hidden); // [xsp+40h] [xbp-80h] BYREF
  _jobject *v19; // [xsp+48h] [xbp-78h]
  __int64 (__fastcall **v20)(safe_jni::JavaClass *__hidden); // [xsp+50h] [xbp-70h] BYREF
  jobject v21; // [xsp+58h] [xbp-68h]
  __int64 (__fastcall **v22)(safe_jni::JavaClass *__hidden); // [xsp+60h] [xbp-60h] BYREF
  jobject v23; // [xsp+68h] [xbp-58h]
  __int64 (__fastcall **v24)(safe_jni::JavaClass *__hidden); // [xsp+70h] [xbp-50h] BYREF
  jobject v25; // [xsp+78h] [xbp-48h]
  _QWORD v26[2]; // [xsp+80h] [xbp-40h] BYREF

  if ( g_movieState )
  {
    String::format(v26, "MoviePlayer state is not 'uninitialized'. Current state is %d", v12[0]);
    String::~String(v26);
    return 0;
  }
  titan::android::media::MediaPlayer::MediaPlayer(&v24);
  v5 = v25;
  v25 = 0;
  qword_11FD588 = v5;
  (*v24)(&v24);
  (*g_moviePlayer)(&g_moviePlayer);
  v24 = &off_D77958;
  if ( v25 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v25);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( qword_11FD588 )
  {
    v7 = JniEnvEv;
    if ( (JniEnvEv->functions->GetObjectRefType)(JniEnvEv) != 2 )
      qword_11FD588 = v7->functions->NewGlobalRef(v7, qword_11FD588);
  }
  titan::android::media::MediaPlayer::setVideoScalingMode(&g_moviePlayer, 2u);
  CtxEv = ___ZN8safe_jni6GetCtxEv();
  titan::android::content::Context::Context(&v22, CtxEv);
  titan::android::content::Context::getAssets(&v22, &v20);
  if ( (a2 & 1) != 0 )
  {
    String::String(v17, a1);
    titan::android::content::res::AssetManager::openFd(&v20, v17, &v18);
    String::~String(v17);
    titan::android::content::res::AssetFileDescriptor::getFileDescriptor(&v18, &v15);
    StartOffset = titan::android::content::res::AssetFileDescriptor::getStartOffset(&v18);
    Length = titan::android::content::res::AssetFileDescriptor::getLength(&v18);
    titan::android::media::MediaPlayer::setDataSource(&g_moviePlayer, &v15, StartOffset, Length);
    v15 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    v11 = v19;
    v18 = &off_D77958;
    if ( !v19 )
      goto LABEL_15;
    goto LABEL_14;
  }
  String::String(v12, a1);
  titan::android::net::Uri::parse(v12, &v13);
  String::~String(v12);
  titan::android::media::MediaPlayer::setDataSource(&g_moviePlayer, &v22, &v13);
  v11 = v14;
  v13 = &off_D77958;
  if ( v14 )
LABEL_14:
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v11);
LABEL_15:
  g_movieState = 1;
  v20 = &off_D77958;
  if ( v21 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v21);
  v22 = &off_D77958;
  if ( v23 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v23);
  return 1;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// 11F7C94: using guessed type int g_movieState;
// 11FD580: using guessed type __int64 g_moviePlayer;
// 11FD588: using guessed type __int64 qword_11FD588;
