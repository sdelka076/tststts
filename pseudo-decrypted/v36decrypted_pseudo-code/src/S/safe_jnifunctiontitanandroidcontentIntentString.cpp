//
// Group: safe_jnifunctiontitanandroidcontentIntentString
// Total functions: 2
//

//----- (00000000009E03DC) ----------------------------------------------------
_QWORD *__usercall safe_jni::function<titan::android::content::Intent,String>::operator()<>@<X0>(
        const char **a1@<X0>,
        _jobject *a2@<X1>,
        _QWORD *a3@<X8>)
{
  _jmethodID *v4; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v8; // x1
  JNIEnv *v9; // x22
  char *v10; // x3
  _BYTE v12[16]; // [xsp+0h] [xbp-70h] BYREF
  _QWORD v13[2]; // [xsp+10h] [xbp-60h] BYREF
  _QWORD v14[2]; // [xsp+20h] [xbp-50h] BYREF
  __int64 v15; // [xsp+30h] [xbp-40h] BYREF
  char *v16; // [xsp+38h] [xbp-38h] BYREF

  v4 = a1[1];
  if ( !v4 )
  {
    String::String(v12, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14902);
    operator+("(", v12, v13);
    operator+(v13, ")", v14);
    operator+(v14, "Ljava/lang/String;", &v15);
    String::~String(v14);
    String::~String(v13);
    String::~String(v12);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = ZN5titan7android7content6Intent8_s_classE;
    v9 = JniEnvEv;
    if ( !ZN5titan7android7content6Intent8_s_classE )
    {
      ZN5titan7android7content6Intent8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/content/Intent");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v8 = ZN5titan7android7content6Intent8_s_classE;
    }
    if ( SHIDWORD(v15) >= 8 )
      v10 = v16;
    else
      v10 = &v16;
    a1[1] = v9->functions->GetMethodID(v9, v8, *a1, v10);
    String::~String(&v15);
    v4 = a1[1];
  }
  return safe_jni::Convert<String,void>::CallFunction(v4, a2, a3);
}

//----- (00000000009EC5B0) ----------------------------------------------------
void __usercall safe_jni::function<titan::android::content::Intent,String>::operator()<String>(
        __int64 a1@<X0>,
        _jobject *a2@<X1>,
        __int64 a3@<X2>,
        _QWORD *a4@<X8>)
{
  JNIEnv *JniEnvEv; // x0
  _jclass *v9; // x1
  JNIEnv *v10; // x23
  char *v11; // x3
  JNIEnv *v12; // x0
  char *v13; // x1
  _jstring *v14; // x22
  _QWORD v15[2]; // [xsp+0h] [xbp-A0h] BYREF
  _QWORD v16[2]; // [xsp+10h] [xbp-90h] BYREF
  _QWORD v17[2]; // [xsp+20h] [xbp-80h] BYREF
  __int64 v18; // [xsp+30h] [xbp-70h] BYREF
  char *v19; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v20[16]; // [xsp+40h] [xbp-60h] BYREF
  _BYTE v21[4]; // [xsp+50h] [xbp-50h] BYREF
  int v22; // [xsp+54h] [xbp-4Ch]
  char *v23; // [xsp+58h] [xbp-48h] BYREF

  if ( !*(a1 + 8) )
  {
    String::String(v20, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14902);
    operator+("Ljava/lang/String;", v20, v15);
    String::~String(v20);
    operator+("(", v15, v16);
    operator+(v16, ")", v17);
    operator+(v17, "Ljava/lang/String;", &v18);
    String::~String(v17);
    String::~String(v16);
    String::~String(v15);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v9 = ZN5titan7android7content6Intent8_s_classE;
    v10 = JniEnvEv;
    if ( !ZN5titan7android7content6Intent8_s_classE )
    {
      ZN5titan7android7content6Intent8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/content/Intent");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v9 = ZN5titan7android7content6Intent8_s_classE;
    }
    if ( SHIDWORD(v18) >= 8 )
      v11 = v19;
    else
      v11 = &v19;
    *(a1 + 8) = v10->functions->GetMethodID(v10, v9, *a1, v11);
    String::~String(&v18);
  }
  String::String(v21, a3);
  v12 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v22 >= 8 )
    v13 = v23;
  else
    v13 = &v23;
  v14 = v12->functions->NewStringUTF(v12, v13);
  String::~String(v21);
  safe_jni::Convert<String,void>::CallFunction(*(a1 + 8), a2, a4);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v14);
}
