//
// Group: safe_jnifunctiontitanandroidcontentpmPackageManagertitanandroidcontentpmPackageI
// Total functions: 1
//

//----- (00000000009C1C38) ----------------------------------------------------
void __usercall safe_jni::function<titan::android::content::pm::PackageManager,titan::android::content::pm::PackageInfo>::operator()<String,int>(
        __int64 a1@<X0>,
        _jobject *a2@<X1>,
        __int64 a3@<X2>,
        _QWORD *a4@<X8>)
{
  const char *v8; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v10; // x1
  JNIEnv *v11; // x24
  char *v12; // x3
  JNIEnv *v13; // x0
  char *v14; // x1
  _jstring *v15; // x23
  _QWORD v16[2]; // [xsp+0h] [xbp-B0h] BYREF
  _QWORD v17[2]; // [xsp+10h] [xbp-A0h] BYREF
  _QWORD v18[2]; // [xsp+20h] [xbp-90h] BYREF
  __int64 v19; // [xsp+30h] [xbp-80h] BYREF
  char *v20; // [xsp+38h] [xbp-78h] BYREF
  _QWORD v21[2]; // [xsp+40h] [xbp-70h] BYREF
  _BYTE v22[16]; // [xsp+50h] [xbp-60h] BYREF
  _BYTE v23[4]; // [xsp+60h] [xbp-50h] BYREF
  int v24; // [xsp+64h] [xbp-4Ch]
  char *v25; // [xsp+68h] [xbp-48h] BYREF

  if ( !*(a1 + 8) )
  {
    String::String(v22, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15231);
    operator+("I", v22, v21);
    String::~String(v22);
    operator+("Ljava/lang/String;", v21, v16);
    String::~String(v21);
    operator+("(", v16, v17);
    operator+(v17, ")", v18);
    v8 = safe_jni::Convert<titan::android::content::pm::PackageInfo,void>::Sig();
    operator+(v18, v8, &v19);
    String::~String(v18);
    String::~String(v17);
    String::~String(v16);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v10 = ZN5titan7android7content2pm14PackageManager8_s_classE;
    v11 = JniEnvEv;
    if ( !ZN5titan7android7content2pm14PackageManager8_s_classE )
    {
      ZN5titan7android7content2pm14PackageManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/content/pm/PackageManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v10 = ZN5titan7android7content2pm14PackageManager8_s_classE;
    }
    if ( SHIDWORD(v19) >= 8 )
      v12 = v20;
    else
      v12 = &v20;
    *(a1 + 8) = v11->functions->GetMethodID(v11, v10, *a1, v12);
    String::~String(&v19);
  }
  String::String(v23, a3);
  v13 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v24 >= 8 )
    v14 = v25;
  else
    v14 = &v25;
  v15 = v13->functions->NewStringUTF(v13, v14);
  String::~String(v23);
  safe_jni::Convert<titan::android::content::pm::PackageInfo,void>::CallFunction(*(a1 + 8), a2, a4);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v15);
}
