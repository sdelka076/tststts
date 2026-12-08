//
// Group: safe_jnictortitanandroidmediaMediaPlayer
// Total functions: 1
//

//----- (00000000009A6F90) ----------------------------------------------------
__int64 safe_jni::ctor<titan::android::media::MediaPlayer>::operator()<>()
{
  JNIEnv *JniEnvEv; // x0
  _jclass *v1; // x1
  JNIEnv *v2; // x19
  JNIEnv *v3; // x0
  __int64 v4; // x1
  __int64 v5; // x19

  if ( !ZZN8safe_jni4ctorIN5titan7android5media11MediaPlayerEEclIJEEEP8_jobjectDpT_E9_methodId )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v1 = ZN5titan7android5media11MediaPlayer8_s_classE;
    v2 = JniEnvEv;
    if ( !ZN5titan7android5media11MediaPlayer8_s_classE )
    {
      ZN5titan7android5media11MediaPlayer8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/media/MediaPlayer");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v1 = ZN5titan7android5media11MediaPlayer8_s_classE;
    }
    ZZN8safe_jni4ctorIN5titan7android5media11MediaPlayerEEclIJEEEP8_jobjectDpT_E9_methodId = v2->functions->GetMethodID(
                                                                                               v2,
                                                                                               v1,
                                                                                               "<init>",
                                                                                               "()V");
  }
  v3 = ___ZN8safe_jni9GetJniEnvEv();
  v4 = ZN5titan7android5media11MediaPlayer8_s_classE;
  v5 = v3;
  if ( !ZN5titan7android5media11MediaPlayer8_s_classE )
  {
    ZN5titan7android5media11MediaPlayer8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/media/MediaPlayer");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v4 = ZN5titan7android5media11MediaPlayer8_s_classE;
  }
  return _JNIEnv::NewObject(
           v5,
           v4,
           ZZN8safe_jni4ctorIN5titan7android5media11MediaPlayerEEclIJEEEP8_jobjectDpT_E9_methodId);
}
// 120CD78: using guessed type __int64 ZZN8safe_jni4ctorIN5titan7android5media11MediaPlayerEEclIJEEEP8_jobjectDpT_E9_methodId;
