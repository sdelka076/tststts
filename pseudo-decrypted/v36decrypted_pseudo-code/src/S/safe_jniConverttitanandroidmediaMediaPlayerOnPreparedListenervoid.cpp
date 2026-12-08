//
// Group: safe_jniConverttitanandroidmediaMediaPlayerOnPreparedListenervoid
// Total functions: 1
//

//----- (00000000009B3F74) ----------------------------------------------------
_QWORD *safe_jni::Convert<titan::android::media::MediaPlayer::OnPreparedListener,void>::Sig()
{
  unsigned __int8 v0; // w8
  _BYTE v2[16]; // [xsp+0h] [xbp-30h] BYREF
  _QWORD v3[2]; // [xsp+10h] [xbp-20h] BYREF

  v0 = atomic_load(&ZGVZN8safe_jni7ConvertIN5titan7android5media11MediaPlayer18OnPreparedListenerEvE3SigEvE6result);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN8safe_jni7ConvertIN5titan7android5media11MediaPlayer18OnPreparedListenerEvE3SigEvE6result) )
  {
    String::String(v2, "L");
    operator+(v2, "android/media/MediaPlayer$OnPreparedListener", v3);
    operator+(v3, ";", &ZZN8safe_jni7ConvertIN5titan7android5media11MediaPlayer18OnPreparedListenerEvE3SigEvE6result);
    String::~String(v3);
    String::~String(v2);
    ____cxa_atexit(
      String::~String,
      &ZZN8safe_jni7ConvertIN5titan7android5media11MediaPlayer18OnPreparedListenerEvE3SigEvE6result,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN8safe_jni7ConvertIN5titan7android5media11MediaPlayer18OnPreparedListenerEvE3SigEvE6result);
  }
  if ( unk_120D5FC >= 8 )
    return qword_120D600;
  else
    return &qword_120D600;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120BFC0: using guessed type __guard ZGVZN8safe_jni7ConvertIN5titan7android5media11MediaPlayer18OnPreparedListenerEvE3SigEvE6result;
// 120D600: using guessed type _QWORD qword_120D600;
