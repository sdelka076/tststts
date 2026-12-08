//
// Group: safe_jnifunctiontitanandroidcontentIntentbool
// Total functions: 1
//

//----- (0000000000A1AC7C) ----------------------------------------------------
bool __fastcall safe_jni::function<titan::android::content::Intent,bool>::operator()<String>(
        __int64 a1,
        _jobject *a2,
        __int64 a3)
{
  JNIEnv *JniEnvEv; // x0
  _jclass *v7; // x1
  JNIEnv *v8; // x22
  char *v9; // x3
  JNIEnv *v10; // x0
  char *v11; // x1
  _jstring *v12; // x21
  bool v13; // w19
  _QWORD v15[2]; // [xsp+0h] [xbp-90h] BYREF
  _QWORD v16[2]; // [xsp+10h] [xbp-80h] BYREF
  _QWORD v17[2]; // [xsp+20h] [xbp-70h] BYREF
  __int64 v18; // [xsp+30h] [xbp-60h] BYREF
  char *v19; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v20[16]; // [xsp+40h] [xbp-50h] BYREF
  _BYTE v21[4]; // [xsp+50h] [xbp-40h] BYREF
  int v22; // [xsp+54h] [xbp-3Ch]
  char *v23; // [xsp+58h] [xbp-38h] BYREF

  if ( !*(a1 + 8) )
  {
    String::String(v20, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14902);
    operator+("Ljava/lang/String;", v20, v15);
    String::~String(v20);
    operator+("(", v15, v16);
    operator+(v16, ")", v17);
    operator+(v17, "Z", &v18);
    String::~String(v17);
    String::~String(v16);
    String::~String(v15);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = ZN5titan7android7content6Intent8_s_classE;
    v8 = JniEnvEv;
    if ( !ZN5titan7android7content6Intent8_s_classE )
    {
      ZN5titan7android7content6Intent8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/content/Intent");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = ZN5titan7android7content6Intent8_s_classE;
    }
    if ( SHIDWORD(v18) >= 8 )
      v9 = v19;
    else
      v9 = &v19;
    *(a1 + 8) = v8->functions->GetMethodID(v8, v7, *a1, v9);
    String::~String(&v18);
  }
  String::String(v21, a3);
  v10 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v22 >= 8 )
    v11 = v23;
  else
    v11 = &v23;
  v12 = v10->functions->NewStringUTF(v10, v11);
  String::~String(v21);
  v13 = safe_jni::Convert<bool,void>::CallFunction(*(a1 + 8), a2, v12);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v12);
  return v13;
}
