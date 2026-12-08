//
// Group: safe_jnistatic_functiontitancomsupercelltitanApplicationUtilBasebool
// Total functions: 2
//

//----- (0000000000980D10) ----------------------------------------------------
bool __fastcall safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,bool>::operator()<String>(
        __int64 a1,
        __int64 a2)
{
  JNIEnv *JniEnvEv; // x0
  _jclass *v5; // x1
  JNIEnv *v6; // x21
  char *v7; // x3
  JNIEnv *v8; // x0
  char *v9; // x1
  _jstring *v10; // x20
  _jclass *v11; // x1
  bool v12; // w19
  _QWORD v14[2]; // [xsp+0h] [xbp-90h] BYREF
  _QWORD v15[2]; // [xsp+10h] [xbp-80h] BYREF
  _QWORD v16[2]; // [xsp+20h] [xbp-70h] BYREF
  __int64 v17; // [xsp+30h] [xbp-60h] BYREF
  char *v18; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v19[16]; // [xsp+40h] [xbp-50h] BYREF
  _BYTE v20[4]; // [xsp+50h] [xbp-40h] BYREF
  int v21; // [xsp+54h] [xbp-3Ch]
  char *v22; // [xsp+58h] [xbp-38h] BYREF

  if ( !*(a1 + 8) )
  {
    String::String(v19, &str_30_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14581);
    operator+("Ljava/lang/String;", v19, v14);
    String::~String(v19);
    operator+("(", v14, v15);
    operator+(v15, ")", v16);
    operator+(v16, "Z", &v17);
    String::~String(v16);
    String::~String(v15);
    String::~String(v14);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v5 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    v6 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
    {
      ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/ApplicationUtilBase");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v5 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    }
    if ( SHIDWORD(v17) >= 8 )
      v7 = v18;
    else
      v7 = &v18;
    *(a1 + 8) = v6->functions->GetStaticMethodID(v6, v5, *a1, v7);
    String::~String(&v17);
  }
  String::String(v20, a2);
  v8 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v21 >= 8 )
    v9 = v22;
  else
    v9 = &v22;
  v10 = v8->functions->NewStringUTF(v8, v9);
  String::~String(v20);
  v11 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
  if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
  {
    ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/ApplicationUtilBase");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v11 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
  }
  v12 = safe_jni::Convert<bool,void>::CallStaticFunction(*(a1 + 8), v11, v10);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v10);
  return v12;
}

//----- (00000000009C9C24) ----------------------------------------------------
bool __fastcall safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,bool>::operator()<>(
        __int64 a1)
{
  _jclass *v2; // x1
  JNIEnv *JniEnvEv; // x0
  _jclass *v5; // x1
  JNIEnv *v6; // x20
  char *v7; // x3
  _BYTE v8[16]; // [xsp+0h] [xbp-60h] BYREF
  _QWORD v9[2]; // [xsp+10h] [xbp-50h] BYREF
  _QWORD v10[2]; // [xsp+20h] [xbp-40h] BYREF
  __int64 v11; // [xsp+30h] [xbp-30h] BYREF
  char *v12; // [xsp+38h] [xbp-28h] BYREF

  if ( *(a1 + 8) )
  {
    v2 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
    {
LABEL_3:
      ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/ApplicationUtilBase");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v2 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    }
  }
  else
  {
    String::String(v8, &str_30_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14581);
    operator+("(", v8, v9);
    operator+(v9, ")", v10);
    operator+(v10, "Z", &v11);
    String::~String(v10);
    String::~String(v9);
    String::~String(v8);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v5 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    v6 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
    {
      ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/ApplicationUtilBase");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v5 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    }
    if ( SHIDWORD(v11) >= 8 )
      v7 = v12;
    else
      v7 = &v12;
    *(a1 + 8) = v6->functions->GetStaticMethodID(v6, v5, *a1, v7);
    String::~String(&v11);
    v2 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
      goto LABEL_3;
  }
  return safe_jni::Convert<bool,void>::CallStaticFunction(*(a1 + 8), v2);
}
