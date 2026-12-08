//
// Group: safe_jnistatic_functiontitancomsupercelltitanHelpshiftTitanvoid
// Total functions: 5
//

//----- (000000000099FEEC) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<>(__int64 a1)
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
    v2 = ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE;
    if ( !ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE )
    {
LABEL_3:
      ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/HelpshiftTitan");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v2 = ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE;
    }
  }
  else
  {
    String::String(v7, &str_26_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14774);
    operator+("(", v7, v8);
    operator+(v8, ")", v9);
    operator+(v9, "V", &v10);
    String::~String(v9);
    String::~String(v8);
    String::~String(v7);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v4 = ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE;
    v5 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE )
    {
      ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/HelpshiftTitan");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v4 = ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE;
    }
    if ( SHIDWORD(v10) >= 8 )
      v6 = v11;
    else
      v6 = &v11;
    *(a1 + 8) = v5->functions->GetStaticMethodID(v5, v4, *a1, v6);
    String::~String(&v10);
    v2 = ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE;
    if ( !ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE )
      goto LABEL_3;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v2);
}

//----- (00000000009A6E2C) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<int>(
        __int64 a1,
        unsigned int a2)
{
  _jclass *v4; // x1
  JNIEnv *JniEnvEv; // x0
  _jclass *v6; // x1
  JNIEnv *v7; // x21
  char *v8; // x3
  _QWORD v9[2]; // [xsp+0h] [xbp-80h] BYREF
  _QWORD v10[2]; // [xsp+10h] [xbp-70h] BYREF
  _QWORD v11[2]; // [xsp+20h] [xbp-60h] BYREF
  __int64 v12; // [xsp+30h] [xbp-50h] BYREF
  char *v13; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v14[16]; // [xsp+40h] [xbp-40h] BYREF

  if ( *(a1 + 8) )
  {
    v4 = ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE;
    if ( !ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE )
    {
LABEL_3:
      ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/HelpshiftTitan");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v4 = ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE;
    }
  }
  else
  {
    String::String(v14, &str_26_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14774);
    operator+("I", v14, v9);
    String::~String(v14);
    operator+("(", v9, v10);
    operator+(v10, ")", v11);
    operator+(v11, "V", &v12);
    String::~String(v11);
    String::~String(v10);
    String::~String(v9);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE;
    v7 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE )
    {
      ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/HelpshiftTitan");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v6 = ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE;
    }
    if ( SHIDWORD(v12) >= 8 )
      v8 = v13;
    else
      v8 = &v13;
    *(a1 + 8) = v7->functions->GetStaticMethodID(v7, v6, *a1, v8);
    String::~String(&v12);
    v4 = ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE;
    if ( !ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE )
      goto LABEL_3;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v4, a2);
}

//----- (0000000000A0E50C) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<String,String,String>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  JNIEnv *JniEnvEv; // x0
  _jclass *v9; // x1
  JNIEnv *v10; // x23
  char *v11; // x3
  JNIEnv *v12; // x0
  char *v13; // x1
  _jstring *v14; // x22
  JNIEnv *v15; // x0
  char *v16; // x1
  _jstring *v17; // x21
  JNIEnv *v18; // x0
  char *v19; // x1
  _jstring *v20; // x20
  _jclass *v21; // x1
  _QWORD v22[2]; // [xsp+0h] [xbp-E0h] BYREF
  _QWORD v23[2]; // [xsp+10h] [xbp-D0h] BYREF
  _QWORD v24[2]; // [xsp+20h] [xbp-C0h] BYREF
  __int64 v25; // [xsp+30h] [xbp-B0h] BYREF
  char *v26; // [xsp+38h] [xbp-A8h] BYREF
  _QWORD v27[2]; // [xsp+40h] [xbp-A0h] BYREF
  _QWORD v28[2]; // [xsp+50h] [xbp-90h] BYREF
  _BYTE v29[16]; // [xsp+60h] [xbp-80h] BYREF
  _BYTE v30[4]; // [xsp+70h] [xbp-70h] BYREF
  int v31; // [xsp+74h] [xbp-6Ch]
  char *v32; // [xsp+78h] [xbp-68h] BYREF
  _BYTE v33[4]; // [xsp+80h] [xbp-60h] BYREF
  int v34; // [xsp+84h] [xbp-5Ch]
  char *v35; // [xsp+88h] [xbp-58h] BYREF
  _BYTE v36[4]; // [xsp+90h] [xbp-50h] BYREF
  int v37; // [xsp+94h] [xbp-4Ch]
  char *v38; // [xsp+98h] [xbp-48h] BYREF

  if ( !*(a1 + 8) )
  {
    String::String(v29, &str_26_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14774);
    operator+("Ljava/lang/String;", v29, v28);
    String::~String(v29);
    operator+("Ljava/lang/String;", v28, v27);
    String::~String(v28);
    operator+("Ljava/lang/String;", v27, v22);
    String::~String(v27);
    operator+("(", v22, v23);
    operator+(v23, ")", v24);
    operator+(v24, "V", &v25);
    String::~String(v24);
    String::~String(v23);
    String::~String(v22);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v9 = ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE;
    v10 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE )
    {
      ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/HelpshiftTitan");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v9 = ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE;
    }
    if ( SHIDWORD(v25) >= 8 )
      v11 = v26;
    else
      v11 = &v26;
    *(a1 + 8) = v10->functions->GetStaticMethodID(v10, v9, *a1, v11);
    String::~String(&v25);
  }
  String::String(v30, a2);
  v12 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v31 >= 8 )
    v13 = v32;
  else
    v13 = &v32;
  v14 = v12->functions->NewStringUTF(v12, v13);
  String::String(v33, a3);
  v15 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v34 >= 8 )
    v16 = v35;
  else
    v16 = &v35;
  v17 = v15->functions->NewStringUTF(v15, v16);
  String::String(v36, a4);
  v18 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v37 >= 8 )
    v19 = v38;
  else
    v19 = &v38;
  v20 = v18->functions->NewStringUTF(v18, v19);
  String::~String(v36);
  String::~String(v33);
  String::~String(v30);
  v21 = ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE;
  if ( !ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE )
  {
    ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/HelpshiftTitan");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v21 = ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v21, v14, v17, v20);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v20);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v17);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v14);
}

//----- (0000000000A223A0) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<String>(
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
    String::String(v17, &str_26_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14774);
    operator+("Ljava/lang/String;", v17, v12);
    String::~String(v17);
    operator+("(", v12, v13);
    operator+(v13, ")", v14);
    operator+(v14, "V", &v15);
    String::~String(v14);
    String::~String(v13);
    String::~String(v12);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v5 = ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE;
    v6 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE )
    {
      ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/HelpshiftTitan");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v5 = ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE;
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
  v11 = ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE;
  if ( !ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE )
  {
    ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/HelpshiftTitan");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v11 = ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v11, v10);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v10);
}

//----- (0000000000A5E38C) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<String,String>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  JNIEnv *JniEnvEv; // x0
  _jclass *v7; // x1
  JNIEnv *v8; // x22
  char *v9; // x3
  JNIEnv *v10; // x0
  char *v11; // x1
  _jstring *v12; // x21
  JNIEnv *v13; // x0
  char *v14; // x1
  _jstring *v15; // x20
  _jclass *v16; // x1
  _QWORD v17[2]; // [xsp+0h] [xbp-B0h] BYREF
  _QWORD v18[2]; // [xsp+10h] [xbp-A0h] BYREF
  _QWORD v19[2]; // [xsp+20h] [xbp-90h] BYREF
  __int64 v20; // [xsp+30h] [xbp-80h] BYREF
  char *v21; // [xsp+38h] [xbp-78h] BYREF
  _QWORD v22[2]; // [xsp+40h] [xbp-70h] BYREF
  _BYTE v23[16]; // [xsp+50h] [xbp-60h] BYREF
  _BYTE v24[4]; // [xsp+60h] [xbp-50h] BYREF
  int v25; // [xsp+64h] [xbp-4Ch]
  char *v26; // [xsp+68h] [xbp-48h] BYREF
  _BYTE v27[4]; // [xsp+70h] [xbp-40h] BYREF
  int v28; // [xsp+74h] [xbp-3Ch]
  char *v29; // [xsp+78h] [xbp-38h] BYREF

  if ( !*(a1 + 8) )
  {
    String::String(v23, &str_26_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14774);
    operator+("Ljava/lang/String;", v23, v22);
    String::~String(v23);
    operator+("Ljava/lang/String;", v22, v17);
    String::~String(v22);
    operator+("(", v17, v18);
    operator+(v18, ")", v19);
    operator+(v19, "V", &v20);
    String::~String(v19);
    String::~String(v18);
    String::~String(v17);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE;
    v8 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE )
    {
      ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/HelpshiftTitan");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE;
    }
    if ( SHIDWORD(v20) >= 8 )
      v9 = v21;
    else
      v9 = &v21;
    *(a1 + 8) = v8->functions->GetStaticMethodID(v8, v7, *a1, v9);
    String::~String(&v20);
  }
  String::String(v24, a2);
  v10 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v25 >= 8 )
    v11 = v26;
  else
    v11 = &v26;
  v12 = v10->functions->NewStringUTF(v10, v11);
  String::String(v27, a3);
  v13 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v28 >= 8 )
    v14 = v29;
  else
    v14 = &v29;
  v15 = v13->functions->NewStringUTF(v13, v14);
  String::~String(v27);
  String::~String(v24);
  v16 = ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE;
  if ( !ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE )
  {
    ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/HelpshiftTitan");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v16 = ZN5titan3com9supercell5titan14HelpshiftTitan8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v16, v12, v15);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v15);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v12);
}
