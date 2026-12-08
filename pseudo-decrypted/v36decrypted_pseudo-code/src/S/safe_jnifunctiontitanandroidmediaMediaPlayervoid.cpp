//
// Group: safe_jnifunctiontitanandroidmediaMediaPlayervoid
// Total functions: 6
//

//----- (0000000000994140) ----------------------------------------------------
void __fastcall safe_jni::function<titan::android::media::MediaPlayer,void>::operator()<titan::android::content::Context,titan::android::net::Uri>(
        const char **a1,
        _jobject *a2,
        __int64 a3,
        __int64 a4)
{
  _jmethodID *v5; // x0
  char *v9; // x23
  char *v10; // x24
  JNIEnv *JniEnvEv; // x0
  _jclass *v12; // x1
  JNIEnv *v13; // x23
  char *v14; // x3
  _QWORD v15[2]; // [xsp+0h] [xbp-A0h] BYREF
  _QWORD v16[2]; // [xsp+10h] [xbp-90h] BYREF
  _QWORD v17[2]; // [xsp+20h] [xbp-80h] BYREF
  __int64 v18; // [xsp+30h] [xbp-70h] BYREF
  char *v19; // [xsp+38h] [xbp-68h] BYREF
  _QWORD v20[2]; // [xsp+40h] [xbp-60h] BYREF
  _BYTE v21[16]; // [xsp+50h] [xbp-50h] BYREF

  v5 = a1[1];
  if ( !v5 )
  {
    v9 = safe_jni::Convert<titan::android::content::Context,void>::Sig();
    v10 = safe_jni::Convert<titan::android::net::Uri,void>::Sig();
    String::String(v21, &str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15131);
    operator+(v10, v21, v20);
    String::~String(v21);
    operator+(v9, v20, v15);
    String::~String(v20);
    operator+("(", v15, v16);
    operator+(v16, ")", v17);
    operator+(v17, "V", &v18);
    String::~String(v17);
    String::~String(v16);
    String::~String(v15);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v12 = ZN5titan7android5media11MediaPlayer8_s_classE;
    v13 = JniEnvEv;
    if ( !ZN5titan7android5media11MediaPlayer8_s_classE )
    {
      ZN5titan7android5media11MediaPlayer8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/media/MediaPlayer");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v12 = ZN5titan7android5media11MediaPlayer8_s_classE;
    }
    if ( SHIDWORD(v18) >= 8 )
      v14 = v19;
    else
      v14 = &v19;
    a1[1] = v13->functions->GetMethodID(v13, v12, *a1, v14);
    String::~String(&v18);
    v5 = a1[1];
  }
  safe_jni::Convert<void,void>::CallFunction(v5, a2, *(a3 + 8), *(a4 + 8));
}

//----- (00000000009B6948) ----------------------------------------------------
void __fastcall safe_jni::function<titan::android::media::MediaPlayer,void>::operator()<titan::java::io::FileDescriptor,long,long>(
        const char **a1,
        _jobject *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _jmethodID *v6; // x0
  char *v11; // x24
  JNIEnv *JniEnvEv; // x0
  _jclass *v13; // x1
  JNIEnv *v14; // x24
  char *v15; // x3
  _QWORD v16[2]; // [xsp+0h] [xbp-B0h] BYREF
  _QWORD v17[2]; // [xsp+10h] [xbp-A0h] BYREF
  _QWORD v18[2]; // [xsp+20h] [xbp-90h] BYREF
  __int64 v19; // [xsp+30h] [xbp-80h] BYREF
  char *v20; // [xsp+38h] [xbp-78h] BYREF
  _QWORD v21[2]; // [xsp+40h] [xbp-70h] BYREF
  _QWORD v22[2]; // [xsp+50h] [xbp-60h] BYREF
  _BYTE v23[16]; // [xsp+60h] [xbp-50h] BYREF

  v6 = a1[1];
  if ( !v6 )
  {
    v11 = safe_jni::Convert<titan::java::io::FileDescriptor,void>::Sig();
    String::String(v23, &str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15131);
    operator+("J", v23, v22);
    String::~String(v23);
    operator+("J", v22, v21);
    String::~String(v22);
    operator+(v11, v21, v16);
    String::~String(v21);
    operator+("(", v16, v17);
    operator+(v17, ")", v18);
    operator+(v18, "V", &v19);
    String::~String(v18);
    String::~String(v17);
    String::~String(v16);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v13 = ZN5titan7android5media11MediaPlayer8_s_classE;
    v14 = JniEnvEv;
    if ( !ZN5titan7android5media11MediaPlayer8_s_classE )
    {
      ZN5titan7android5media11MediaPlayer8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/media/MediaPlayer");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v13 = ZN5titan7android5media11MediaPlayer8_s_classE;
    }
    if ( SHIDWORD(v19) >= 8 )
      v15 = v20;
    else
      v15 = &v20;
    a1[1] = v14->functions->GetMethodID(v14, v13, *a1, v15);
    String::~String(&v19);
    v6 = a1[1];
  }
  safe_jni::Convert<void,void>::CallFunction(v6, a2, *(a3 + 8), a4, a5);
}

//----- (00000000009C208C) ----------------------------------------------------
void __fastcall safe_jni::function<titan::android::media::MediaPlayer,void>::operator()<>(
        const char **a1,
        _jobject *a2)
{
  _jmethodID *v3; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v6; // x1
  JNIEnv *v7; // x21
  char *v8; // x3
  _BYTE v9[16]; // [xsp+0h] [xbp-70h] BYREF
  _QWORD v10[2]; // [xsp+10h] [xbp-60h] BYREF
  _QWORD v11[2]; // [xsp+20h] [xbp-50h] BYREF
  __int64 v12; // [xsp+30h] [xbp-40h] BYREF
  char *v13; // [xsp+38h] [xbp-38h] BYREF

  v3 = a1[1];
  if ( !v3 )
  {
    String::String(v9, &str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15131);
    operator+("(", v9, v10);
    operator+(v10, ")", v11);
    operator+(v11, "V", &v12);
    String::~String(v11);
    String::~String(v10);
    String::~String(v9);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = ZN5titan7android5media11MediaPlayer8_s_classE;
    v7 = JniEnvEv;
    if ( !ZN5titan7android5media11MediaPlayer8_s_classE )
    {
      ZN5titan7android5media11MediaPlayer8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/media/MediaPlayer");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v6 = ZN5titan7android5media11MediaPlayer8_s_classE;
    }
    if ( SHIDWORD(v12) >= 8 )
      v8 = v13;
    else
      v8 = &v13;
    a1[1] = v7->functions->GetMethodID(v7, v6, *a1, v8);
    String::~String(&v12);
    v3 = a1[1];
  }
  safe_jni::Convert<void,void>::CallFunction(v3, a2);
}

//----- (0000000000A0EC64) ----------------------------------------------------
void __fastcall safe_jni::function<titan::android::media::MediaPlayer,void>::operator()<int>(
        const char **a1,
        _jobject *a2,
        unsigned int a3)
{
  _jmethodID *v4; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v8; // x1
  JNIEnv *v9; // x22
  char *v10; // x3
  _QWORD v11[2]; // [xsp+0h] [xbp-80h] BYREF
  _QWORD v12[2]; // [xsp+10h] [xbp-70h] BYREF
  _QWORD v13[2]; // [xsp+20h] [xbp-60h] BYREF
  __int64 v14; // [xsp+30h] [xbp-50h] BYREF
  char *v15; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v16[16]; // [xsp+40h] [xbp-40h] BYREF

  v4 = a1[1];
  if ( !v4 )
  {
    String::String(v16, &str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15131);
    operator+("I", v16, v11);
    String::~String(v16);
    operator+("(", v11, v12);
    operator+(v12, ")", v13);
    operator+(v13, "V", &v14);
    String::~String(v13);
    String::~String(v12);
    String::~String(v11);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = ZN5titan7android5media11MediaPlayer8_s_classE;
    v9 = JniEnvEv;
    if ( !ZN5titan7android5media11MediaPlayer8_s_classE )
    {
      ZN5titan7android5media11MediaPlayer8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/media/MediaPlayer");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v8 = ZN5titan7android5media11MediaPlayer8_s_classE;
    }
    if ( SHIDWORD(v14) >= 8 )
      v10 = v15;
    else
      v10 = &v15;
    a1[1] = v9->functions->GetMethodID(v9, v8, *a1, v10);
    String::~String(&v14);
    v4 = a1[1];
  }
  safe_jni::Convert<void,void>::CallFunction(v4, a2, a3);
}

//----- (0000000000A140D8) ----------------------------------------------------
void __fastcall safe_jni::function<titan::android::media::MediaPlayer,void>::operator()<titan::android::media::MediaPlayer::OnPreparedListener>(
        const char **a1,
        _jobject *a2,
        __int64 a3)
{
  _jmethodID *v4; // x0
  char *v7; // x22
  JNIEnv *JniEnvEv; // x0
  _jclass *v9; // x1
  JNIEnv *v10; // x22
  char *v11; // x3
  _QWORD v12[2]; // [xsp+0h] [xbp-80h] BYREF
  _QWORD v13[2]; // [xsp+10h] [xbp-70h] BYREF
  _QWORD v14[2]; // [xsp+20h] [xbp-60h] BYREF
  __int64 v15; // [xsp+30h] [xbp-50h] BYREF
  char *v16; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v17[16]; // [xsp+40h] [xbp-40h] BYREF

  v4 = a1[1];
  if ( !v4 )
  {
    v7 = safe_jni::Convert<titan::android::media::MediaPlayer::OnPreparedListener,void>::Sig();
    String::String(v17, &str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15131);
    operator+(v7, v17, v12);
    String::~String(v17);
    operator+("(", v12, v13);
    operator+(v13, ")", v14);
    operator+(v14, "V", &v15);
    String::~String(v14);
    String::~String(v13);
    String::~String(v12);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v9 = ZN5titan7android5media11MediaPlayer8_s_classE;
    v10 = JniEnvEv;
    if ( !ZN5titan7android5media11MediaPlayer8_s_classE )
    {
      ZN5titan7android5media11MediaPlayer8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/media/MediaPlayer");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v9 = ZN5titan7android5media11MediaPlayer8_s_classE;
    }
    if ( SHIDWORD(v15) >= 8 )
      v11 = v16;
    else
      v11 = &v16;
    a1[1] = v10->functions->GetMethodID(v10, v9, *a1, v11);
    String::~String(&v15);
    v4 = a1[1];
  }
  safe_jni::Convert<void,void>::CallFunction(v4, a2, *(a3 + 8));
}

//----- (0000000000A35650) ----------------------------------------------------
void __fastcall safe_jni::function<titan::android::media::MediaPlayer,void>::operator()<titan::android::view::SurfaceHolder>(
        const char **a1,
        _jobject *a2,
        __int64 a3)
{
  _jmethodID *v4; // x0
  char *v7; // x22
  JNIEnv *JniEnvEv; // x0
  _jclass *v9; // x1
  JNIEnv *v10; // x22
  char *v11; // x3
  _QWORD v12[2]; // [xsp+0h] [xbp-80h] BYREF
  _QWORD v13[2]; // [xsp+10h] [xbp-70h] BYREF
  _QWORD v14[2]; // [xsp+20h] [xbp-60h] BYREF
  __int64 v15; // [xsp+30h] [xbp-50h] BYREF
  char *v16; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v17[16]; // [xsp+40h] [xbp-40h] BYREF

  v4 = a1[1];
  if ( !v4 )
  {
    v7 = safe_jni::Convert<titan::android::view::SurfaceHolder,void>::Sig();
    String::String(v17, &str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15131);
    operator+(v7, v17, v12);
    String::~String(v17);
    operator+("(", v12, v13);
    operator+(v13, ")", v14);
    operator+(v14, "V", &v15);
    String::~String(v14);
    String::~String(v13);
    String::~String(v12);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v9 = ZN5titan7android5media11MediaPlayer8_s_classE;
    v10 = JniEnvEv;
    if ( !ZN5titan7android5media11MediaPlayer8_s_classE )
    {
      ZN5titan7android5media11MediaPlayer8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/media/MediaPlayer");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v9 = ZN5titan7android5media11MediaPlayer8_s_classE;
    }
    if ( SHIDWORD(v15) >= 8 )
      v11 = v16;
    else
      v11 = &v16;
    a1[1] = v10->functions->GetMethodID(v10, v9, *a1, v11);
    String::~String(&v15);
    v4 = a1[1];
  }
  safe_jni::Convert<void,void>::CallFunction(v4, a2, *(a3 + 8));
}
