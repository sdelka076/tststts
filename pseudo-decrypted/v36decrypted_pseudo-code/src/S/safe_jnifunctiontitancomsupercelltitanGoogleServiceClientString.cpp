//
// Group: safe_jnifunctiontitancomsupercelltitanGoogleServiceClientString
// Total functions: 1
//

//----- (00000000009E579C) ----------------------------------------------------
_QWORD *__usercall safe_jni::function<titan::com::supercell::titan::GoogleServiceClient,String>::operator()<>@<X0>(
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
    String::String(v12, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14749);
    operator+("(", v12, v13);
    operator+(v13, ")", v14);
    operator+(v14, "Ljava/lang/String;", &v15);
    String::~String(v14);
    String::~String(v13);
    String::~String(v12);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = ZN5titan3com9supercell5titan19GoogleServiceClient8_s_classE;
    v9 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan19GoogleServiceClient8_s_classE )
    {
      ZN5titan3com9supercell5titan19GoogleServiceClient8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/GoogleServiceClient");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v8 = ZN5titan3com9supercell5titan19GoogleServiceClient8_s_classE;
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
