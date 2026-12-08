//
// Group: safe_jnifunctiontitancomsupercelltitanGoogleServiceClientbool
// Total functions: 1
//

//----- (0000000000A60298) ----------------------------------------------------
bool __fastcall safe_jni::function<titan::com::supercell::titan::GoogleServiceClient,bool>::operator()<>(
        const char **a1,
        _jobject *a2)
{
  _jmethodID *v3; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v6; // x1
  JNIEnv *v7; // x21
  char *v8; // x3
  _BYTE v10[16]; // [xsp+0h] [xbp-70h] BYREF
  _QWORD v11[2]; // [xsp+10h] [xbp-60h] BYREF
  _QWORD v12[2]; // [xsp+20h] [xbp-50h] BYREF
  __int64 v13; // [xsp+30h] [xbp-40h] BYREF
  char *v14; // [xsp+38h] [xbp-38h] BYREF

  v3 = a1[1];
  if ( !v3 )
  {
    String::String(v10, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14749);
    operator+("(", v10, v11);
    operator+(v11, ")", v12);
    operator+(v12, "Z", &v13);
    String::~String(v12);
    String::~String(v11);
    String::~String(v10);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = ZN5titan3com9supercell5titan19GoogleServiceClient8_s_classE;
    v7 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan19GoogleServiceClient8_s_classE )
    {
      ZN5titan3com9supercell5titan19GoogleServiceClient8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/GoogleServiceClient");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v6 = ZN5titan3com9supercell5titan19GoogleServiceClient8_s_classE;
    }
    if ( SHIDWORD(v13) >= 8 )
      v8 = v14;
    else
      v8 = &v14;
    a1[1] = v7->functions->GetMethodID(v7, v6, *a1, v8);
    String::~String(&v13);
    v3 = a1[1];
  }
  return safe_jni::Convert<bool,void>::CallFunction(v3, a2);
}
