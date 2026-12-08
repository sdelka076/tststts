//
// Group: safe_jnifunctiontitanandroidcontentpmSigningInfostdvectortitanandroidcontentpmSi
// Total functions: 1
//

//----- (00000000009E6758) ----------------------------------------------------
void __usercall safe_jni::function<titan::android::content::pm::SigningInfo,std::vector<titan::android::content::pm::Signature>>::operator()<>(
        const char **a1@<X0>,
        _jobject *a2@<X1>,
        __int64 *a3@<X8>)
{
  _jmethodID *v4; // x0
  const char *v7; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v9; // x1
  JNIEnv *v10; // x22
  char *v11; // x3
  _BYTE v12[16]; // [xsp+0h] [xbp-70h] BYREF
  _QWORD v13[2]; // [xsp+10h] [xbp-60h] BYREF
  _QWORD v14[2]; // [xsp+20h] [xbp-50h] BYREF
  __int64 v15; // [xsp+30h] [xbp-40h] BYREF
  char *v16; // [xsp+38h] [xbp-38h] BYREF

  v4 = a1[1];
  if ( !v4 )
  {
    String::String(v12, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15292);
    operator+("(", v12, v13);
    operator+(v13, ")", v14);
    v7 = safe_jni::Convert<std::vector<titan::android::content::pm::Signature>,void>::Sig();
    operator+(v14, v7, &v15);
    String::~String(v14);
    String::~String(v13);
    String::~String(v12);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v9 = ZN5titan7android7content2pm11SigningInfo8_s_classE;
    v10 = JniEnvEv;
    if ( !ZN5titan7android7content2pm11SigningInfo8_s_classE )
    {
      ZN5titan7android7content2pm11SigningInfo8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/content/pm/SigningInfo");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v9 = ZN5titan7android7content2pm11SigningInfo8_s_classE;
    }
    if ( SHIDWORD(v15) >= 8 )
      v11 = v16;
    else
      v11 = &v16;
    a1[1] = v10->functions->GetMethodID(v10, v9, *a1, v11);
    String::~String(&v15);
    v4 = a1[1];
  }
  safe_jni::Convert<std::vector<titan::android::content::pm::Signature>,void>::CallFunction(v4, a2, a3);
}
