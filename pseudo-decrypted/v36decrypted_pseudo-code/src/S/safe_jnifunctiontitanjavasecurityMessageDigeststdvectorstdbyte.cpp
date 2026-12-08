//
// Group: safe_jnifunctiontitanjavasecurityMessageDigeststdvectorstdbyte
// Total functions: 1
//

//----- (00000000009D18C4) ----------------------------------------------------
void __usercall safe_jni::function<titan::java::security::MessageDigest,std::vector<std::byte>>::operator()<std::vector<std::byte>>(
        __int64 a1@<X0>,
        _jobject *a2@<X1>,
        __int64 a3@<X2>,
        _QWORD *a4@<X8>)
{
  char *v8; // x23
  const char *v9; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v11; // x1
  JNIEnv *v12; // x23
  char *v13; // x3
  _QWORD v14[2]; // [xsp+0h] [xbp-90h] BYREF
  _QWORD v15[2]; // [xsp+10h] [xbp-80h] BYREF
  _QWORD v16[2]; // [xsp+20h] [xbp-70h] BYREF
  __int64 v17; // [xsp+30h] [xbp-60h] BYREF
  char *v18; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v19[16]; // [xsp+40h] [xbp-50h] BYREF

  if ( !*(a1 + 8) )
  {
    v8 = safe_jni::Convert<std::vector<std::byte>,void>::Sig();
    String::String(v19, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15156);
    operator+(v8, v19, v14);
    String::~String(v19);
    operator+("(", v14, v15);
    operator+(v15, ")", v16);
    v9 = safe_jni::Convert<std::vector<std::byte>,void>::Sig();
    operator+(v16, v9, &v17);
    String::~String(v16);
    String::~String(v15);
    String::~String(v14);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v11 = ZN5titan4java8security13MessageDigest8_s_classE;
    v12 = JniEnvEv;
    if ( !ZN5titan4java8security13MessageDigest8_s_classE )
    {
      ZN5titan4java8security13MessageDigest8_s_classE = ___ZN8safe_jni9FindClassEPKc("java/security/MessageDigest");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v11 = ZN5titan4java8security13MessageDigest8_s_classE;
    }
    if ( SHIDWORD(v17) >= 8 )
      v13 = v18;
    else
      v13 = &v18;
    *(a1 + 8) = v12->functions->GetMethodID(v12, v11, *a1, v13);
    String::~String(&v17);
  }
  safe_jni::PrepareArgs<std::vector<std::byte>>::val(a3);
  safe_jni::Convert<std::vector<std::byte>,void>::CallFunction(*(a1 + 8), a2, a4);
}
