//
// Group: safe_jnifunctiontitanandroidappActivityvoid
// Total functions: 2
//

//----- (00000000009A2980) ----------------------------------------------------
void __fastcall safe_jni::function<titan::android::app::Activity,void>::operator()<>(const char **a1, _jobject *a2)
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
    String::String(v9, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14560);
    operator+("(", v9, v10);
    operator+(v10, ")", v11);
    operator+(v11, "V", &v12);
    String::~String(v11);
    String::~String(v10);
    String::~String(v9);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = ZN5titan7android3app8Activity8_s_classE;
    v7 = JniEnvEv;
    if ( !ZN5titan7android3app8Activity8_s_classE )
    {
      ZN5titan7android3app8Activity8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/app/Activity");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v6 = ZN5titan7android3app8Activity8_s_classE;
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

//----- (00000000009D2960) ----------------------------------------------------
void __fastcall safe_jni::function<titan::android::app::Activity,void>::operator()<titan::android::content::Intent>(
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
    v7 = safe_jni::Convert<titan::android::content::Intent,void>::Sig();
    String::String(v17, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14560);
    operator+(v7, v17, v12);
    String::~String(v17);
    operator+("(", v12, v13);
    operator+(v13, ")", v14);
    operator+(v14, "V", &v15);
    String::~String(v14);
    String::~String(v13);
    String::~String(v12);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v9 = ZN5titan7android3app8Activity8_s_classE;
    v10 = JniEnvEv;
    if ( !ZN5titan7android3app8Activity8_s_classE )
    {
      ZN5titan7android3app8Activity8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/app/Activity");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v9 = ZN5titan7android3app8Activity8_s_classE;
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
