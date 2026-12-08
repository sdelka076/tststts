//
// Group: safe_jnistatic_functiontitancomsupercelltitanApplicationUtilBaseString
// Total functions: 3
//

//----- (000000000098DF30) ----------------------------------------------------
_QWORD *__usercall safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,String>::operator()<int>@<X0>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  _jclass *v4; // x1
  JNIEnv *JniEnvEv; // x0
  _jclass *v7; // x1
  JNIEnv *v8; // x22
  char *v9; // x3
  _QWORD v10[2]; // [xsp+0h] [xbp-80h] BYREF
  _QWORD v11[2]; // [xsp+10h] [xbp-70h] BYREF
  _QWORD v12[2]; // [xsp+20h] [xbp-60h] BYREF
  __int64 v13; // [xsp+30h] [xbp-50h] BYREF
  char *v14; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v15[16]; // [xsp+40h] [xbp-40h] BYREF

  if ( *(a1 + 8) )
  {
    v4 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
    {
LABEL_3:
      ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/ApplicationUtilBase");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v4 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    }
  }
  else
  {
    String::String(v15, &str_30_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14581);
    operator+("I", v15, v10);
    String::~String(v15);
    operator+("(", v10, v11);
    operator+(v11, ")", v12);
    operator+(v12, "Ljava/lang/String;", &v13);
    String::~String(v12);
    String::~String(v11);
    String::~String(v10);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    v8 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
    {
      ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/ApplicationUtilBase");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    }
    if ( SHIDWORD(v13) >= 8 )
      v9 = v14;
    else
      v9 = &v14;
    *(a1 + 8) = v8->functions->GetStaticMethodID(v8, v7, *a1, v9);
    String::~String(&v13);
    v4 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
      goto LABEL_3;
  }
  return safe_jni::Convert<String,void>::CallStaticFunction(*(a1 + 8), v4, a2);
}

//----- (0000000000A1C370) ----------------------------------------------------
_QWORD *__usercall safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,String>::operator()<>@<X0>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  _jclass *v4; // x1
  JNIEnv *JniEnvEv; // x0
  _jclass *v7; // x1
  JNIEnv *v8; // x21
  char *v9; // x3
  _BYTE v10[16]; // [xsp+0h] [xbp-70h] BYREF
  _QWORD v11[2]; // [xsp+10h] [xbp-60h] BYREF
  _QWORD v12[2]; // [xsp+20h] [xbp-50h] BYREF
  __int64 v13; // [xsp+30h] [xbp-40h] BYREF
  char *v14; // [xsp+38h] [xbp-38h] BYREF

  if ( *(a1 + 8) )
  {
    v4 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
    {
LABEL_3:
      ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/ApplicationUtilBase");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v4 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    }
  }
  else
  {
    String::String(v10, &str_30_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14581);
    operator+("(", v10, v11);
    operator+(v11, ")", v12);
    operator+(v12, "Ljava/lang/String;", &v13);
    String::~String(v12);
    String::~String(v11);
    String::~String(v10);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    v8 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
    {
      ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/ApplicationUtilBase");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    }
    if ( SHIDWORD(v13) >= 8 )
      v9 = v14;
    else
      v9 = &v14;
    *(a1 + 8) = v8->functions->GetStaticMethodID(v8, v7, *a1, v9);
    String::~String(&v13);
    v4 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
      goto LABEL_3;
  }
  return safe_jni::Convert<String,void>::CallStaticFunction(*(a1 + 8), v4, a2);
}

//----- (0000000000A2EE0C) ----------------------------------------------------
void __usercall safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,String>::operator()<String>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        _QWORD *a3@<X8>)
{
  JNIEnv *JniEnvEv; // x0
  _jclass *v7; // x1
  JNIEnv *v8; // x22
  char *v9; // x3
  JNIEnv *v10; // x0
  char *v11; // x1
  _jstring *v12; // x21
  _jclass *v13; // x1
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
    operator+(v16, "Ljava/lang/String;", &v17);
    String::~String(v16);
    String::~String(v15);
    String::~String(v14);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    v8 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
    {
      ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/ApplicationUtilBase");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    }
    if ( SHIDWORD(v17) >= 8 )
      v9 = v18;
    else
      v9 = &v18;
    *(a1 + 8) = v8->functions->GetStaticMethodID(v8, v7, *a1, v9);
    String::~String(&v17);
  }
  String::String(v20, a2);
  v10 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v21 >= 8 )
    v11 = v22;
  else
    v11 = &v22;
  v12 = v10->functions->NewStringUTF(v10, v11);
  String::~String(v20);
  v13 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
  if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
  {
    ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/ApplicationUtilBase");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v13 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
  }
  safe_jni::Convert<String,void>::CallStaticFunction(*(a1 + 8), v13, a3);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v12);
}
