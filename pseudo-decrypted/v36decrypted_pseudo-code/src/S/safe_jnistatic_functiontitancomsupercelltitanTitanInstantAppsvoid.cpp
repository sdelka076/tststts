//
// Group: safe_jnistatic_functiontitancomsupercelltitanTitanInstantAppsvoid
// Total functions: 2
//

//----- (00000000009C9A2C) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::TitanInstantApps,void>::operator()<>(
        __int64 a1)
{
  _jclass *v2; // x1
  JNIEnv *JniEnvEv; // x0
  _jclass *v4; // x1
  JNIEnv *v5; // x20
  char *v6; // x3
  _BYTE v7[16]; // [xsp+0h] [xbp-60h] BYREF
  _QWORD v8[2]; // [xsp+10h] [xbp-50h] BYREF
  _QWORD v9[2]; // [xsp+20h] [xbp-40h] BYREF
  __int64 v10; // [xsp+30h] [xbp-30h] BYREF
  char *v11; // [xsp+38h] [xbp-28h] BYREF

  if ( *(a1 + 8) )
  {
    v2 = ZN5titan3com9supercell5titan16TitanInstantApps8_s_classE;
    if ( !ZN5titan3com9supercell5titan16TitanInstantApps8_s_classE )
    {
LABEL_3:
      ZN5titan3com9supercell5titan16TitanInstantApps8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/TitanInstantApps");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v2 = ZN5titan3com9supercell5titan16TitanInstantApps8_s_classE;
    }
  }
  else
  {
    String::String(v7, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15349);
    operator+("(", v7, v8);
    operator+(v8, ")", v9);
    operator+(v9, "V", &v10);
    String::~String(v9);
    String::~String(v8);
    String::~String(v7);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v4 = ZN5titan3com9supercell5titan16TitanInstantApps8_s_classE;
    v5 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan16TitanInstantApps8_s_classE )
    {
      ZN5titan3com9supercell5titan16TitanInstantApps8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/TitanInstantApps");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v4 = ZN5titan3com9supercell5titan16TitanInstantApps8_s_classE;
    }
    if ( SHIDWORD(v10) >= 8 )
      v6 = v11;
    else
      v6 = &v11;
    *(a1 + 8) = v5->functions->GetStaticMethodID(v5, v4, *a1, v6);
    String::~String(&v10);
    v2 = ZN5titan3com9supercell5titan16TitanInstantApps8_s_classE;
    if ( !ZN5titan3com9supercell5titan16TitanInstantApps8_s_classE )
      goto LABEL_3;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v2);
}

//----- (0000000000A6B56C) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::TitanInstantApps,void>::operator()<String>(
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
  _QWORD v12[2]; // [xsp+0h] [xbp-90h] BYREF
  _QWORD v13[2]; // [xsp+10h] [xbp-80h] BYREF
  _QWORD v14[2]; // [xsp+20h] [xbp-70h] BYREF
  __int64 v15; // [xsp+30h] [xbp-60h] BYREF
  char *v16; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v17[16]; // [xsp+40h] [xbp-50h] BYREF
  _BYTE v18[4]; // [xsp+50h] [xbp-40h] BYREF
  int v19; // [xsp+54h] [xbp-3Ch]
  char *v20; // [xsp+58h] [xbp-38h] BYREF

  if ( !*(a1 + 8) )
  {
    String::String(v17, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15349);
    operator+("Ljava/lang/String;", v17, v12);
    String::~String(v17);
    operator+("(", v12, v13);
    operator+(v13, ")", v14);
    operator+(v14, "V", &v15);
    String::~String(v14);
    String::~String(v13);
    String::~String(v12);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v5 = ZN5titan3com9supercell5titan16TitanInstantApps8_s_classE;
    v6 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan16TitanInstantApps8_s_classE )
    {
      ZN5titan3com9supercell5titan16TitanInstantApps8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/TitanInstantApps");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v5 = ZN5titan3com9supercell5titan16TitanInstantApps8_s_classE;
    }
    if ( SHIDWORD(v15) >= 8 )
      v7 = v16;
    else
      v7 = &v16;
    *(a1 + 8) = v6->functions->GetStaticMethodID(v6, v5, *a1, v7);
    String::~String(&v15);
  }
  String::String(v18, a2);
  v8 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v19 >= 8 )
    v9 = v20;
  else
    v9 = &v20;
  v10 = v8->functions->NewStringUTF(v8, v9);
  String::~String(v18);
  v11 = ZN5titan3com9supercell5titan16TitanInstantApps8_s_classE;
  if ( !ZN5titan3com9supercell5titan16TitanInstantApps8_s_classE )
  {
    ZN5titan3com9supercell5titan16TitanInstantApps8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/TitanInstantApps");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v11 = ZN5titan3com9supercell5titan16TitanInstantApps8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v11, v10);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v10);
}
