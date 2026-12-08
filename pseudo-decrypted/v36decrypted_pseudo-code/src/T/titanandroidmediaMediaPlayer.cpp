//
// Group: titanandroidmediaMediaPlayer
// Total functions: 16
//

//----- (00000000001A4DC0) ----------------------------------------------------
void __fastcall titan::android::media::MediaPlayer::setOnPreparedListener(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  _jobject *v5; // x19
  _jobject *v6; // x20
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v8; // w0
  _jobject *v9; // x0
  __int64 (__fastcall **v10)(safe_jni::JavaClass *__hidden); // [xsp+8h] [xbp-38h] BYREF
  jobject jref; // [xsp+10h] [xbp-30h]
  __int64 (__fastcall **v12)(titan::android::media::MediaPlayer::OnPreparedListener *__hidden, _jmethodID *, _jobjectArray *); // [xsp+18h] [xbp-28h]

  v2 = atomic_load(&`guard variable for'titan::android::media::MediaPlayer::setOnPreparedListener(titan::android::media::MediaPlayer::OnPreparedListener const&)::method);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::android::media::MediaPlayer::setOnPreparedListener(titan::android::media::MediaPlayer::OnPreparedListener const&)::method) )
  {
    titan::android::media::MediaPlayer::setOnPreparedListener(titan::android::media::MediaPlayer::OnPreparedListener const&)::method = "setOnPreparedListener";
    qword_11F7728 = 0;
    ____cxa_guard_release(&`guard variable for'titan::android::media::MediaPlayer::setOnPreparedListener(titan::android::media::MediaPlayer::OnPreparedListener const&)::method);
  }
  v5 = *(a1 + 8);
  v10 = &off_D77958;
  jref = 0;
  v6 = *(a2 + 8);
  if ( v6 )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, v6);
    switch ( v8 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v9 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, v6);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v9 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, v6);
        break;
      case jobjectRefType::JNILocalRefType:
        v9 = JniEnvEv->functions->NewLocalRef(JniEnvEv, v6);
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    v9 = 0;
  }
  jref = v9;
LABEL_11:
  v12 = &off_D3DBC0;
  v10 = &off_D3DB88;
  safe_jni::function<titan::android::media::MediaPlayer,void>::operator()<titan::android::media::MediaPlayer::OnPreparedListener>(
    &titan::android::media::MediaPlayer::setOnPreparedListener(titan::android::media::MediaPlayer::OnPreparedListener const&)::method,
    v5,
    &v10);
  v10 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
}
// D3DB88: using guessed type __int64 (__fastcall *off_D3DB88)(safe_jni::JavaClass *__hidden this);
// D3DBC0: using guessed type __int64 (__fastcall *off_D3DBC0)(titan::android::media::MediaPlayer::OnPreparedListener *__hidden this, _jmethodID *, _jobjectArray *);
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// 11EE940: using guessed type char `guard variable for'titan::android::media::MediaPlayer::setOnPreparedListener(titan::android::media::MediaPlayer::OnPreparedListener const&)::method;
// 11F7720: using guessed type __int64 titan::android::media::MediaPlayer::setOnPreparedListener(titan::android::media::MediaPlayer::OnPreparedListener const&)::method;
// 11F7728: using guessed type __int64;

//----- (000000000025F9EC) ----------------------------------------------------
// Alternative name is '_ZN5titan7android5media11MediaPlayerC1Ev'
__int64 __fastcall titan::android::media::MediaPlayer::MediaPlayer(_QWORD *a1)
{
  __int64 result; // x0

  *a1 = &off_D7AE30;
  a1[1] = 0;
  result = safe_jni::ctor<titan::android::media::MediaPlayer>::operator()<>();
  a1[1] = result;
  return result;
}
// D7AE30: using guessed type __int64 (__fastcall *off_D7AE30)(safe_jni::JavaClass *__hidden this);

//----- (0000000000289150) ----------------------------------------------------
void __fastcall titan::android::media::MediaPlayer::start(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::android::media::MediaPlayer::start(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::android::media::MediaPlayer::start(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::android::media::MediaPlayer::start(void)::method = "start";
      qword_11F6C18 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::media::MediaPlayer::start(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::android::media::MediaPlayer,void>::operator()<>(
    &titan::android::media::MediaPlayer::start(void)::method,
    *(a1 + 8));
}
// 11F0430: using guessed type int `guard variable for'titan::android::media::MediaPlayer::start(void)::method;
// 11F6C10: using guessed type __int64 titan::android::media::MediaPlayer::start(void)::method;
// 11F6C18: using guessed type __int64;

//----- (0000000000393EA0) ----------------------------------------------------
void __fastcall titan::android::media::MediaPlayer::setDataSource(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int8 v4; // w8
  _jobject *v9; // x21
  _jobject *v10; // x22
  JNIEnv *JniEnvEv; // x23
  jobjectRefType v12; // w0
  _jobject *v13; // x0
  __int64 (__fastcall **v14)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-40h] BYREF
  jobject jref; // [xsp+8h] [xbp-38h]

  v4 = atomic_load(&`guard variable for'titan::android::media::MediaPlayer::setDataSource(titan::java::io::FileDescriptor const&,long,long)::method);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::android::media::MediaPlayer::setDataSource(titan::java::io::FileDescriptor const&,long,long)::method) )
  {
    titan::android::media::MediaPlayer::setDataSource(titan::java::io::FileDescriptor const&,long,long)::method = "setDataSource";
    qword_11EFD70 = 0;
    ____cxa_guard_release(&`guard variable for'titan::android::media::MediaPlayer::setDataSource(titan::java::io::FileDescriptor const&,long,long)::method);
  }
  v9 = *(a1 + 8);
  v14 = &off_D77958;
  jref = 0;
  v10 = *(a2 + 8);
  if ( v10 )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v12 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, v10);
    switch ( v12 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v13 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, v10);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v13 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, v10);
        break;
      case jobjectRefType::JNILocalRefType:
        v13 = JniEnvEv->functions->NewLocalRef(JniEnvEv, v10);
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    v13 = 0;
  }
  jref = v13;
LABEL_11:
  v14 = &off_D7A1E0;
  safe_jni::function<titan::android::media::MediaPlayer,void>::operator()<titan::java::io::FileDescriptor,long,long>(
    &titan::android::media::MediaPlayer::setDataSource(titan::java::io::FileDescriptor const&,long,long)::method,
    v9,
    &v14,
    a3,
    a4);
  v14 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A1E0: using guessed type __int64 (__fastcall *off_D7A1E0)(safe_jni::JavaClass *__hidden this);
// 11EFD68: using guessed type __int64 titan::android::media::MediaPlayer::setDataSource(titan::java::io::FileDescriptor const&,long,long)::method;
// 11EFD70: using guessed type __int64;
// 11F2F88: using guessed type char `guard variable for'titan::android::media::MediaPlayer::setDataSource(titan::java::io::FileDescriptor const&,long,long)::method;

//----- (0000000000404328) ----------------------------------------------------
// Alternative name is '_ZN5titan7android5media11MediaPlayerC1EP8_jobject'
__int64 __fastcall titan::android::media::MediaPlayer::MediaPlayer(_QWORD *a1, _jobject *a2)
{
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v5; // w0
  __int64 v6; // x0
  __int64 result; // x0

  *a1 = &off_D77958;
  a1[1] = 0;
  if ( !a2 )
  {
    v6 = 0;
    goto LABEL_9;
  }
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v5 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, a2);
  switch ( v5 )
  {
    case jobjectRefType::JNIWeakGlobalRefType:
      v6 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, a2);
      goto LABEL_9;
    case jobjectRefType::JNIGlobalRefType:
      v6 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, a2);
      goto LABEL_9;
    case jobjectRefType::JNILocalRefType:
      v6 = JniEnvEv->functions->NewLocalRef(JniEnvEv, a2);
LABEL_9:
      a1[1] = v6;
      break;
  }
  result = (**a1)(a1);
  *a1 = &off_D7AE30;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7AE30: using guessed type __int64 (__fastcall *off_D7AE30)(safe_jni::JavaClass *__hidden this);

//----- (000000000040B65C) ----------------------------------------------------
void __fastcall titan::android::media::MediaPlayer::setDataSource(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // w8
  _jobject *v7; // x19
  _jobject *v8; // x21
  JNIEnv *JniEnvEv; // x22
  jobjectRefType v10; // w0
  _jobject *v11; // x0
  _jobject *v12; // x20
  JNIEnv *v13; // x21
  jobjectRefType v14; // w0
  _jobject *v15; // x0
  __int64 (__fastcall **v16)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-50h] BYREF
  jobject jref; // [xsp+8h] [xbp-48h]
  __int64 (__fastcall **v18)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-40h] BYREF
  jobject v19; // [xsp+18h] [xbp-38h]

  v3 = atomic_load(&`guard variable for'titan::android::media::MediaPlayer::setDataSource(titan::android::content::Context const&,titan::android::net::Uri const&)::method);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::android::media::MediaPlayer::setDataSource(titan::android::content::Context const&,titan::android::net::Uri const&)::method) )
  {
    titan::android::media::MediaPlayer::setDataSource(titan::android::content::Context const&,titan::android::net::Uri const&)::method = "setDataSource";
    qword_11F7D50 = 0;
    ____cxa_guard_release(&`guard variable for'titan::android::media::MediaPlayer::setDataSource(titan::android::content::Context const&,titan::android::net::Uri const&)::method);
  }
  v7 = *(a1 + 8);
  v18 = &off_D77958;
  v19 = 0;
  v8 = *(a2 + 8);
  if ( v8 )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v10 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, v8);
    switch ( v10 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v11 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, v8);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v11 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, v8);
        break;
      case jobjectRefType::JNILocalRefType:
        v11 = JniEnvEv->functions->NewLocalRef(JniEnvEv, v8);
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    v11 = 0;
  }
  v19 = v11;
LABEL_11:
  jref = 0;
  v18 = &off_D7C6F0;
  v16 = &off_D77958;
  v12 = *(a3 + 8);
  if ( v12 )
  {
    v13 = ___ZN8safe_jni9GetJniEnvEv();
    v14 = v13->functions->GetObjectRefType(v13, v12);
    switch ( v14 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v15 = v13->functions->NewWeakGlobalRef(v13, v12);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v15 = v13->functions->NewGlobalRef(v13, v12);
        break;
      case jobjectRefType::JNILocalRefType:
        v15 = v13->functions->NewLocalRef(v13, v12);
        break;
      default:
        goto LABEL_20;
    }
  }
  else
  {
    v15 = 0;
  }
  jref = v15;
LABEL_20:
  v16 = &off_D7C548;
  safe_jni::function<titan::android::media::MediaPlayer,void>::operator()<titan::android::content::Context,titan::android::net::Uri>(
    &titan::android::media::MediaPlayer::setDataSource(titan::android::content::Context const&,titan::android::net::Uri const&)::method,
    v7,
    &v18,
    &v16);
  v16 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  v18 = &off_D77958;
  if ( v19 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v19);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7C548: using guessed type __int64 (__fastcall *off_D7C548)(safe_jni::JavaClass *__hidden this);
// D7C6F0: using guessed type __int64 (__fastcall *off_D7C6F0)(safe_jni::JavaClass *__hidden this);
// 11F7D48: using guessed type __int64 titan::android::media::MediaPlayer::setDataSource(titan::android::content::Context const&,titan::android::net::Uri const&)::method;
// 11F7D50: using guessed type __int64;

//----- (0000000000485AE0) ----------------------------------------------------
void __fastcall titan::android::media::MediaPlayer::prepareAsync(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::android::media::MediaPlayer::prepareAsync(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::android::media::MediaPlayer::prepareAsync(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::android::media::MediaPlayer::prepareAsync(void)::method = "prepareAsync";
      qword_11F80D0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::media::MediaPlayer::prepareAsync(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::android::media::MediaPlayer,void>::operator()<>(
    &titan::android::media::MediaPlayer::prepareAsync(void)::method,
    *(a1 + 8));
}
// 11EFD28: using guessed type char `guard variable for'titan::android::media::MediaPlayer::prepareAsync(void)::method;
// 11F80C8: using guessed type __int64 titan::android::media::MediaPlayer::prepareAsync(void)::method;
// 11F80D0: using guessed type __int64;

//----- (0000000000607F70) ----------------------------------------------------
void __fastcall titan::android::media::MediaPlayer::setDisplay(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  _jobject *v5; // x19
  _jobject *v6; // x20
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v8; // w0
  _jobject *v9; // x0
  __int64 (__fastcall **v10)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-30h] BYREF
  jobject jref; // [xsp+8h] [xbp-28h]

  v2 = atomic_load(&`guard variable for'titan::android::media::MediaPlayer::setDisplay(titan::android::view::SurfaceHolder const&)::method);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::android::media::MediaPlayer::setDisplay(titan::android::view::SurfaceHolder const&)::method) )
  {
    titan::android::media::MediaPlayer::setDisplay(titan::android::view::SurfaceHolder const&)::method = "setDisplay";
    qword_11F2DC0 = 0;
    ____cxa_guard_release(&`guard variable for'titan::android::media::MediaPlayer::setDisplay(titan::android::view::SurfaceHolder const&)::method);
  }
  v5 = *(a1 + 8);
  v10 = &off_D77958;
  jref = 0;
  v6 = *(a2 + 8);
  if ( v6 )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, v6);
    switch ( v8 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v9 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, v6);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v9 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, v6);
        break;
      case jobjectRefType::JNILocalRefType:
        v9 = JniEnvEv->functions->NewLocalRef(JniEnvEv, v6);
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    v9 = 0;
  }
  jref = v9;
LABEL_11:
  v10 = &off_D7AB68;
  safe_jni::function<titan::android::media::MediaPlayer,void>::operator()<titan::android::view::SurfaceHolder>(
    &titan::android::media::MediaPlayer::setDisplay(titan::android::view::SurfaceHolder const&)::method,
    v5,
    &v10);
  v10 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7AB68: using guessed type __int64 (__fastcall *off_D7AB68)(safe_jni::JavaClass *__hidden this);
// 11EE7A0: using guessed type char `guard variable for'titan::android::media::MediaPlayer::setDisplay(titan::android::view::SurfaceHolder const&)::method;
// 11F2DB8: using guessed type __int64 titan::android::media::MediaPlayer::setDisplay(titan::android::view::SurfaceHolder const&)::method;
// 11F2DC0: using guessed type __int64;

//----- (00000000006272CC) ----------------------------------------------------
bool __fastcall titan::android::media::MediaPlayer::isPlaying(__int64 a1)
{
  unsigned __int8 v1; // w8
  _jobject *v2; // x1
  int v3; // w8
  _jmethodID *v4; // x0
  _jobject *v5; // x19
  JNIEnv *JniEnvEv; // x0
  _jclass *v7; // x1
  JNIEnv *v8; // x21
  char *v9; // x3
  _BYTE v11[16]; // [xsp+0h] [xbp-70h] BYREF
  _QWORD v12[2]; // [xsp+10h] [xbp-60h] BYREF
  _QWORD v13[2]; // [xsp+20h] [xbp-50h] BYREF
  __int64 v14; // [xsp+30h] [xbp-40h] BYREF
  char *v15; // [xsp+38h] [xbp-38h] BYREF
  __int64 v16; // [xsp+68h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::android::media::MediaPlayer::isPlaying(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v16 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::android::media::MediaPlayer::isPlaying(void)::method);
    a1 = v16;
    if ( v3 )
    {
      titan::android::media::MediaPlayer::isPlaying(void)::method = "isPlaying";
      qword_11F3080 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::media::MediaPlayer::isPlaying(void)::method);
      a1 = v16;
    }
  }
  v2 = *(a1 + 8);
  v4 = qword_11F3080;
  v5 = v2;
  if ( !qword_11F3080 )
  {
    String::String(v11, &str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15131);
    operator+("(", v11, v12);
    operator+(v12, ")", v13);
    operator+(v13, "Z", &v14);
    String::~String(v13);
    String::~String(v12);
    String::~String(v11);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = ZN5titan7android5media11MediaPlayer8_s_classE;
    v8 = JniEnvEv;
    if ( !ZN5titan7android5media11MediaPlayer8_s_classE )
    {
      ZN5titan7android5media11MediaPlayer8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/media/MediaPlayer");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = ZN5titan7android5media11MediaPlayer8_s_classE;
    }
    if ( SHIDWORD(v14) >= 8 )
      v9 = v15;
    else
      v9 = &v15;
    qword_11F3080 = v8->functions->GetMethodID(v8, v7, titan::android::media::MediaPlayer::isPlaying(void)::method, v9);
    String::~String(&v14);
    v4 = qword_11F3080;
  }
  return safe_jni::Convert<bool,void>::CallFunction(v4, v5);
}
// 11F3078: using guessed type __int64 titan::android::media::MediaPlayer::isPlaying(void)::method;
// 11F3080: using guessed type __int64 qword_11F3080;
// 11F8158: using guessed type char `guard variable for'titan::android::media::MediaPlayer::isPlaying(void)::method;

//----- (0000000000691350) ----------------------------------------------------
__int64 __fastcall titan::android::media::MediaPlayer::getVideoHeight(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::android::media::MediaPlayer::getVideoHeight(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::android::media::MediaPlayer::getVideoHeight(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::android::media::MediaPlayer::getVideoHeight(void)::method = "getVideoHeight";
      qword_11F2CB0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::media::MediaPlayer::getVideoHeight(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::android::media::MediaPlayer,int>::operator()<>(
           &titan::android::media::MediaPlayer::getVideoHeight(void)::method,
           *(a1 + 8));
}
// 11EE9A8: using guessed type char `guard variable for'titan::android::media::MediaPlayer::getVideoHeight(void)::method;
// 11F2CA8: using guessed type __int64 titan::android::media::MediaPlayer::getVideoHeight(void)::method;
// 11F2CB0: using guessed type __int64;

//----- (00000000006A4288) ----------------------------------------------------
void __fastcall titan::android::media::MediaPlayer::release(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::android::media::MediaPlayer::release(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::android::media::MediaPlayer::release(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::android::media::MediaPlayer::release(void)::method = "release";
      qword_11EE9B8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::media::MediaPlayer::release(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::android::media::MediaPlayer,void>::operator()<>(
    &titan::android::media::MediaPlayer::release(void)::method,
    *(a1 + 8));
}
// 11EE9B0: using guessed type __int64 titan::android::media::MediaPlayer::release(void)::method;
// 11EE9B8: using guessed type __int64;
// 11F7070: using guessed type char `guard variable for'titan::android::media::MediaPlayer::release(void)::method;

//----- (000000000072FC34) ----------------------------------------------------
void __fastcall titan::android::media::MediaPlayer::setVideoScalingMode(__int64 a1, unsigned int a2)
{
  unsigned __int8 v2; // w8
  unsigned int v3; // w2
  int v4; // w0
  int v5; // w8
  __int64 v7; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::android::media::MediaPlayer::setVideoScalingMode(int)::method);
  v3 = a2;
  if ( (v2 & 1) == 0 )
  {
    v7 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::android::media::MediaPlayer::setVideoScalingMode(int)::method);
    v3 = a2;
    v5 = v4;
    a1 = v7;
    if ( v5 )
    {
      titan::android::media::MediaPlayer::setVideoScalingMode(int)::method = "setVideoScalingMode";
      qword_11F4F48 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::media::MediaPlayer::setVideoScalingMode(int)::method);
      a1 = v7;
      v3 = a2;
    }
  }
  safe_jni::function<titan::android::media::MediaPlayer,void>::operator()<int>(
    &titan::android::media::MediaPlayer::setVideoScalingMode(int)::method,
    *(a1 + 8),
    v3);
}
// 11F4F40: using guessed type __int64 titan::android::media::MediaPlayer::setVideoScalingMode(int)::method;
// 11F4F48: using guessed type __int64;
// 11F6C88: using guessed type char `guard variable for'titan::android::media::MediaPlayer::setVideoScalingMode(int)::method;

//----- (000000000075EBEC) ----------------------------------------------------
__int64 __fastcall titan::android::media::MediaPlayer::getVideoWidth(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::android::media::MediaPlayer::getVideoWidth(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::android::media::MediaPlayer::getVideoWidth(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::android::media::MediaPlayer::getVideoWidth(void)::method = "getVideoWidth";
      qword_11F0550 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::media::MediaPlayer::getVideoWidth(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::android::media::MediaPlayer,int>::operator()<>(
           &titan::android::media::MediaPlayer::getVideoWidth(void)::method,
           *(a1 + 8));
}
// 11F0548: using guessed type __int64 titan::android::media::MediaPlayer::getVideoWidth(void)::method;
// 11F0550: using guessed type __int64;
// 11FD7A0: using guessed type char `guard variable for'titan::android::media::MediaPlayer::getVideoWidth(void)::method;

//----- (00000000008A3A1C) ----------------------------------------------------
void __fastcall titan::android::media::MediaPlayer::stop(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::android::media::MediaPlayer::stop(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::android::media::MediaPlayer::stop(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::android::media::MediaPlayer::stop(void)::method = "stop";
      qword_11F83A0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::media::MediaPlayer::stop(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::android::media::MediaPlayer,void>::operator()<>(
    &titan::android::media::MediaPlayer::stop(void)::method,
    *(a1 + 8));
}
// 11EE678: using guessed type char `guard variable for'titan::android::media::MediaPlayer::stop(void)::method;
// 11F8398: using guessed type __int64 titan::android::media::MediaPlayer::stop(void)::method;
// 11F83A0: using guessed type __int64;

//----- (00000000008B4560) ----------------------------------------------------
void __fastcall titan::android::media::MediaPlayer::prepare(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::android::media::MediaPlayer::prepare(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::android::media::MediaPlayer::prepare(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::android::media::MediaPlayer::prepare(void)::method = "prepare";
      qword_11F7E00 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::media::MediaPlayer::prepare(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::android::media::MediaPlayer,void>::operator()<>(
    &titan::android::media::MediaPlayer::prepare(void)::method,
    *(a1 + 8));
}
// 11F7DF8: using guessed type __int64 titan::android::media::MediaPlayer::prepare(void)::method;
// 11F7E00: using guessed type __int64;
// 11F8080: using guessed type char `guard variable for'titan::android::media::MediaPlayer::prepare(void)::method;

//----- (00000000009C9B6C) ----------------------------------------------------
void __fastcall titan::android::media::MediaPlayer::~MediaPlayer(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
