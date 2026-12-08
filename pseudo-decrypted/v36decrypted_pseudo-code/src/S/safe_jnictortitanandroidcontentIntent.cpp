//
// Group: safe_jnictortitanandroidcontentIntent
// Total functions: 1
//

//----- (00000000009AC250) ----------------------------------------------------
__int64 __fastcall safe_jni::ctor<titan::android::content::Intent>::operator()<String,titan::android::net::Uri>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char *v5; // x21
  JNIEnv *JniEnvEv; // x0
  _jclass *v7; // x1
  JNIEnv *v8; // x21
  char *v9; // x3
  JNIEnv *v10; // x0
  char *v11; // x1
  __int64 v12; // x0
  __int64 v13; // x20
  _jstring *v14; // x19
  __int64 v15; // x21
  __int64 v16; // x22
  JNIEnv *v17; // x0
  __int64 v18; // x20
  _QWORD v20[2]; // [xsp+0h] [xbp-90h] BYREF
  _QWORD v21[2]; // [xsp+10h] [xbp-80h] BYREF
  __int64 v22; // [xsp+20h] [xbp-70h] BYREF
  char *v23; // [xsp+28h] [xbp-68h] BYREF
  _QWORD v24[2]; // [xsp+30h] [xbp-60h] BYREF
  _BYTE v25[16]; // [xsp+40h] [xbp-50h] BYREF
  _BYTE v26[4]; // [xsp+50h] [xbp-40h] BYREF
  int v27; // [xsp+54h] [xbp-3Ch]
  char *v28; // [xsp+58h] [xbp-38h] BYREF

  if ( !ZZN8safe_jni4ctorIN5titan7android7content6IntentEEclIJ6StringNS2_3net3UriEEEEP8_jobjectDpT_E9_methodId )
  {
    v5 = safe_jni::Convert<titan::android::net::Uri,void>::Sig();
    String::String(v25, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14902);
    operator+(v5, v25, v24);
    String::~String(v25);
    operator+("Ljava/lang/String;", v24, v20);
    String::~String(v24);
    operator+("(", v20, v21);
    operator+(v21, ")V", &v22);
    String::~String(v21);
    String::~String(v20);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = ZN5titan7android7content6Intent8_s_classE;
    v8 = JniEnvEv;
    if ( !ZN5titan7android7content6Intent8_s_classE )
    {
      ZN5titan7android7content6Intent8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/content/Intent");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = ZN5titan7android7content6Intent8_s_classE;
    }
    if ( SHIDWORD(v22) >= 8 )
      v9 = v23;
    else
      v9 = &v23;
    ZZN8safe_jni4ctorIN5titan7android7content6IntentEEclIJ6StringNS2_3net3UriEEEEP8_jobjectDpT_E9_methodId = v8->functions->GetMethodID(v8, v7, "<init>", v9);
    String::~String(&v22);
  }
  String::String(v26, a2);
  v10 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v27 >= 8 )
    v11 = v28;
  else
    v11 = &v28;
  v12 = v10->functions->NewStringUTF(v10, v11);
  v13 = *(a3 + 8);
  v14 = v12;
  String::~String(v26);
  v15 = ZN5titan7android7content6Intent8_s_classE;
  if ( !ZN5titan7android7content6Intent8_s_classE )
  {
    ZN5titan7android7content6Intent8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/content/Intent");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v15 = ZN5titan7android7content6Intent8_s_classE;
  }
  v16 = ZZN8safe_jni4ctorIN5titan7android7content6IntentEEclIJ6StringNS2_3net3UriEEEEP8_jobjectDpT_E9_methodId;
  v17 = ___ZN8safe_jni9GetJniEnvEv();
  v18 = _JNIEnv::NewObject(v17, v15, v16, v14, v13);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v14);
  return v18;
}
