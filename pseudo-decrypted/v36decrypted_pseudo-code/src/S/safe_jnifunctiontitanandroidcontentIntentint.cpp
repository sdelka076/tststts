//
// Group: safe_jnifunctiontitanandroidcontentIntentint
// Total functions: 1
//

//----- (00000000009C5030) ----------------------------------------------------
__int64 __fastcall safe_jni::function<titan::android::content::Intent,int>::operator()<String,int>(
        __int64 a1,
        _jobject *a2,
        __int64 a3,
        unsigned int a4)
{
  JNIEnv *JniEnvEv; // x0
  _jclass *v9; // x1
  JNIEnv *v10; // x23
  char *v11; // x3
  JNIEnv *v12; // x0
  char *v13; // x1
  _jstring *v14; // x22
  unsigned int v15; // w19
  _QWORD v17[2]; // [xsp+0h] [xbp-B0h] BYREF
  _QWORD v18[2]; // [xsp+10h] [xbp-A0h] BYREF
  _QWORD v19[2]; // [xsp+20h] [xbp-90h] BYREF
  __int64 v20; // [xsp+30h] [xbp-80h] BYREF
  char *v21; // [xsp+38h] [xbp-78h] BYREF
  _QWORD v22[2]; // [xsp+40h] [xbp-70h] BYREF
  _BYTE v23[16]; // [xsp+50h] [xbp-60h] BYREF
  _BYTE v24[4]; // [xsp+60h] [xbp-50h] BYREF
  int v25; // [xsp+64h] [xbp-4Ch]
  char *v26; // [xsp+68h] [xbp-48h] BYREF

  if ( !*(a1 + 8) )
  {
    String::String(v23, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14902);
    operator+("I", v23, v22);
    String::~String(v23);
    operator+("Ljava/lang/String;", v22, v17);
    String::~String(v22);
    operator+("(", v17, v18);
    operator+(v18, ")", v19);
    operator+(v19, "I", &v20);
    String::~String(v19);
    String::~String(v18);
    String::~String(v17);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v9 = ZN5titan7android7content6Intent8_s_classE;
    v10 = JniEnvEv;
    if ( !ZN5titan7android7content6Intent8_s_classE )
    {
      ZN5titan7android7content6Intent8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/content/Intent");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v9 = ZN5titan7android7content6Intent8_s_classE;
    }
    if ( SHIDWORD(v20) >= 8 )
      v11 = v21;
    else
      v11 = &v21;
    *(a1 + 8) = v10->functions->GetMethodID(v10, v9, *a1, v11);
    String::~String(&v20);
  }
  String::String(v24, a3);
  v12 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v25 >= 8 )
    v13 = v26;
  else
    v13 = &v26;
  v14 = v12->functions->NewStringUTF(v12, v13);
  String::~String(v24);
  v15 = safe_jni::Convert<int,void>::CallFunction(*(a1 + 8), a2, v14, a4);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v14);
  return v15;
}
