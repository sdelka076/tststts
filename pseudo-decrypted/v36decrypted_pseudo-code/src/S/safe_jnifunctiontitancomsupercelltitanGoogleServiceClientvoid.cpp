//
// Group: safe_jnifunctiontitancomsupercelltitanGoogleServiceClientvoid
// Total functions: 3
//

//----- (00000000009B0810) ----------------------------------------------------
void __fastcall safe_jni::function<titan::com::supercell::titan::GoogleServiceClient,void>::operator()<>(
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
    String::String(v9, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14749);
    operator+("(", v9, v10);
    operator+(v10, ")", v11);
    operator+(v11, "V", &v12);
    String::~String(v11);
    String::~String(v10);
    String::~String(v9);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = ZN5titan3com9supercell5titan19GoogleServiceClient8_s_classE;
    v7 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan19GoogleServiceClient8_s_classE )
    {
      ZN5titan3com9supercell5titan19GoogleServiceClient8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/GoogleServiceClient");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v6 = ZN5titan3com9supercell5titan19GoogleServiceClient8_s_classE;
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

//----- (00000000009D226C) ----------------------------------------------------
void __fastcall safe_jni::function<titan::com::supercell::titan::GoogleServiceClient,void>::operator()<String>(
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
  _QWORD v13[2]; // [xsp+0h] [xbp-90h] BYREF
  _QWORD v14[2]; // [xsp+10h] [xbp-80h] BYREF
  _QWORD v15[2]; // [xsp+20h] [xbp-70h] BYREF
  __int64 v16; // [xsp+30h] [xbp-60h] BYREF
  char *v17; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v18[16]; // [xsp+40h] [xbp-50h] BYREF
  _BYTE v19[4]; // [xsp+50h] [xbp-40h] BYREF
  int v20; // [xsp+54h] [xbp-3Ch]
  char *v21; // [xsp+58h] [xbp-38h] BYREF

  if ( !*(a1 + 8) )
  {
    String::String(v18, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14749);
    operator+("Ljava/lang/String;", v18, v13);
    String::~String(v18);
    operator+("(", v13, v14);
    operator+(v14, ")", v15);
    operator+(v15, "V", &v16);
    String::~String(v15);
    String::~String(v14);
    String::~String(v13);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = ZN5titan3com9supercell5titan19GoogleServiceClient8_s_classE;
    v8 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan19GoogleServiceClient8_s_classE )
    {
      ZN5titan3com9supercell5titan19GoogleServiceClient8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/GoogleServiceClient");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = ZN5titan3com9supercell5titan19GoogleServiceClient8_s_classE;
    }
    if ( SHIDWORD(v16) >= 8 )
      v9 = v17;
    else
      v9 = &v17;
    *(a1 + 8) = v8->functions->GetMethodID(v8, v7, *a1, v9);
    String::~String(&v16);
  }
  String::String(v19, a3);
  v10 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v20 >= 8 )
    v11 = v21;
  else
    v11 = &v21;
  v12 = v10->functions->NewStringUTF(v10, v11);
  String::~String(v19);
  safe_jni::Convert<void,void>::CallFunction(*(a1 + 8), a2, v12);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v12);
}

//----- (0000000000A517D0) ----------------------------------------------------
void __fastcall safe_jni::function<titan::com::supercell::titan::GoogleServiceClient,void>::operator()<bool>(
        const char **a1,
        _jobject *a2,
        char a3)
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
    String::String(v16, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14749);
    operator+("Z", v16, v11);
    String::~String(v16);
    operator+("(", v11, v12);
    operator+(v12, ")", v13);
    operator+(v13, "V", &v14);
    String::~String(v13);
    String::~String(v12);
    String::~String(v11);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = ZN5titan3com9supercell5titan19GoogleServiceClient8_s_classE;
    v9 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan19GoogleServiceClient8_s_classE )
    {
      ZN5titan3com9supercell5titan19GoogleServiceClient8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/GoogleServiceClient");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v8 = ZN5titan3com9supercell5titan19GoogleServiceClient8_s_classE;
    }
    if ( SHIDWORD(v14) >= 8 )
      v10 = v15;
    else
      v10 = &v15;
    a1[1] = v9->functions->GetMethodID(v9, v8, *a1, v10);
    String::~String(&v14);
    v4 = a1[1];
  }
  safe_jni::Convert<void,void>::CallFunction(v4, a2, a3 & 1);
}
