//
// Group: safe_jnistatic_functiontitanjavasecurityMessageDigesttitanjavasecurityMessageDig
// Total functions: 1
//

//----- (000000000099D550) ----------------------------------------------------
void __usercall safe_jni::static_function<titan::java::security::MessageDigest,titan::java::security::MessageDigest>::operator()<String>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        _QWORD *a3@<X8>)
{
  const char *v6; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v8; // x1
  JNIEnv *v9; // x22
  char *v10; // x3
  JNIEnv *v11; // x0
  char *v12; // x1
  _jstring *v13; // x21
  _jclass *v14; // x1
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
    String::String(v20, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15156);
    operator+("Ljava/lang/String;", v20, v15);
    String::~String(v20);
    operator+("(", v15, v16);
    operator+(v16, ")", v17);
    v6 = safe_jni::Convert<titan::java::security::MessageDigest,void>::Sig();
    operator+(v17, v6, &v18);
    String::~String(v17);
    String::~String(v16);
    String::~String(v15);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = ZN5titan4java8security13MessageDigest8_s_classE;
    v9 = JniEnvEv;
    if ( !ZN5titan4java8security13MessageDigest8_s_classE )
    {
      ZN5titan4java8security13MessageDigest8_s_classE = ___ZN8safe_jni9FindClassEPKc("java/security/MessageDigest");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v8 = ZN5titan4java8security13MessageDigest8_s_classE;
    }
    if ( SHIDWORD(v18) >= 8 )
      v10 = v19;
    else
      v10 = &v19;
    *(a1 + 8) = v9->functions->GetStaticMethodID(v9, v8, *a1, v10);
    String::~String(&v18);
  }
  String::String(v21, a2);
  v11 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v22 >= 8 )
    v12 = v23;
  else
    v12 = &v23;
  v13 = v11->functions->NewStringUTF(v11, v12);
  String::~String(v21);
  v14 = ZN5titan4java8security13MessageDigest8_s_classE;
  if ( !ZN5titan4java8security13MessageDigest8_s_classE )
  {
    ZN5titan4java8security13MessageDigest8_s_classE = ___ZN8safe_jni9FindClassEPKc("java/security/MessageDigest");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v14 = ZN5titan4java8security13MessageDigest8_s_classE;
  }
  safe_jni::Convert<titan::java::security::MessageDigest,void>::CallStaticFunction(*(a1 + 8), v14, a3);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v13);
}
