//
// Group: safe_jnifunctiontitancomsupercelltitanGameAppvoid
// Total functions: 2
//

//----- (00000000009EBA44) ----------------------------------------------------
void __fastcall safe_jni::function<titan::com::supercell::titan::GameApp,void>::operator()<>(
        const char **a1,
        _jobject *a2)
{
  _jmethodID *v3; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v6; // x1
  JNIEnv *v7; // x21
  char *v8; // x3
  _BYTE v9[16]; // [xsp+0h] [xbp-70h] BYREF
  _QWORD v10[2]; // [xsp+10h] [xbp-60h] BYREF
  _QWORD v11[2]; // [xsp+20h] [xbp-50h] BYREF
  __int64 v12; // [xsp+30h] [xbp-40h] BYREF
  char *v13; // [xsp+38h] [xbp-38h] BYREF

  v3 = a1[1];
  if ( !v3 )
  {
    String::String(v9, str_25_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14684);
    operator+("(", v9, v10);
    operator+(v10, ")", v11);
    operator+(v11, "V", &v12);
    String::~String(v11);
    String::~String(v10);
    String::~String(v9);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = str_120B120;
    v7 = JniEnvEv;
    if ( !str_120B120 )
    {
      str_120B120 = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/GameApp");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v6 = str_120B120;
    }
    if ( SHIDWORD(v12) >= 8 )
      v8 = v13;
    else
      v8 = &v13;
    a1[1] = v7->functions->GetMethodID(v7, v6, *a1, v8);
    String::~String(&v12);
    v3 = a1[1];
  }
  safe_jni::Convert<void,void>::CallFunction(v3, a2);
}

//----- (0000000000A4AB50) ----------------------------------------------------
void __fastcall safe_jni::function<titan::com::supercell::titan::GameApp,void>::operator()<long>(
        const char **a1,
        _jobject *a2,
        __int64 a3)
{
  _jmethodID *v4; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v8; // x1
  JNIEnv *v9; // x22
  char *v10; // x3
  _QWORD v11[2]; // [xsp+0h] [xbp-80h] BYREF
  _QWORD v12[2]; // [xsp+10h] [xbp-70h] BYREF
  _QWORD v13[2]; // [xsp+20h] [xbp-60h] BYREF
  __int64 v14; // [xsp+30h] [xbp-50h] BYREF
  char *v15; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v16[16]; // [xsp+40h] [xbp-40h] BYREF

  v4 = a1[1];
  if ( !v4 )
  {
    String::String(v16, str_25_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14684);
    operator+("J", v16, v11);
    String::~String(v16);
    operator+("(", v11, v12);
    operator+(v12, ")", v13);
    operator+(v13, "V", &v14);
    String::~String(v13);
    String::~String(v12);
    String::~String(v11);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = str_120B120;
    v9 = JniEnvEv;
    if ( !str_120B120 )
    {
      str_120B120 = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/GameApp");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v8 = str_120B120;
    }
    if ( SHIDWORD(v14) >= 8 )
      v10 = v15;
    else
      v10 = &v15;
    a1[1] = v9->functions->GetMethodID(v9, v8, *a1, v10);
    String::~String(&v14);
    v4 = a1[1];
  }
  safe_jni::Convert<void,void>::CallFunction(v4, a2, a3);
}
