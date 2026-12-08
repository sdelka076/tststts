//
// Group: safe_jnistatic_functiontitancomsupercelltitanApplicationUtilBasevoid
// Total functions: 5
//

//----- (000000000097E66C) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,void>::operator()<bool>(
        __int64 a1,
        char a2)
{
  JNIEnv *JniEnvEv; // x0
  _jclass *v5; // x1
  JNIEnv *v6; // x21
  char *v7; // x3
  _jclass *v8; // x1
  unsigned int v9; // w20
  _QWORD v10[2]; // [xsp+0h] [xbp-80h] BYREF
  _QWORD v11[2]; // [xsp+10h] [xbp-70h] BYREF
  _QWORD v12[2]; // [xsp+20h] [xbp-60h] BYREF
  __int64 v13; // [xsp+30h] [xbp-50h] BYREF
  char *v14; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v15[16]; // [xsp+40h] [xbp-40h] BYREF

  if ( !*(a1 + 8) )
  {
    String::String(v15, &str_30_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14581);
    operator+("Z", v15, v10);
    String::~String(v15);
    operator+("(", v10, v11);
    operator+(v11, ")", v12);
    operator+(v12, "V", &v13);
    String::~String(v12);
    String::~String(v11);
    String::~String(v10);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v5 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    v6 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
    {
      ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/ApplicationUtilBase");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v5 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    }
    if ( SHIDWORD(v13) >= 8 )
      v7 = v14;
    else
      v7 = &v14;
    *(a1 + 8) = v6->functions->GetStaticMethodID(v6, v5, *a1, v7);
    String::~String(&v13);
  }
  v8 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
  v9 = a2 & 1;
  if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
  {
    ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/ApplicationUtilBase");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v8 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v8, v9);
}

//----- (00000000009EB20C) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,void>::operator()<>(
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
    String::String(v7, &str_30_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14581);
    operator+("(", v7, v8);
    operator+(v8, ")", v9);
    operator+(v9, "V", &v10);
    String::~String(v9);
    String::~String(v8);
    String::~String(v7);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v4 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    v5 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
    {
      ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/ApplicationUtilBase");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v4 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    }
    if ( SHIDWORD(v10) >= 8 )
      v6 = v11;
    else
      v6 = &v11;
    *(a1 + 8) = v5->functions->GetStaticMethodID(v5, v4, *a1, v6);
    String::~String(&v10);
    v2 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
      goto LABEL_3;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v2);
}

//----- (00000000009FAF24) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,void>::operator()<String,int,int,String,bool,bool,bool>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        char a6,
        char a7,
        char a8)
{
  JNIEnv *JniEnvEv; // x0
  _jclass *v17; // x1
  JNIEnv *v18; // x27
  char *v19; // x3
  JNIEnv *v20; // x0
  char *v21; // x1
  _jstring *v22; // x26
  JNIEnv *v23; // x0
  char *v24; // x1
  _jstring *v25; // x25
  _jclass *v26; // x1
  _QWORD v27[2]; // [xsp+8h] [xbp-128h] BYREF
  _QWORD v28[2]; // [xsp+18h] [xbp-118h] BYREF
  _QWORD v29[2]; // [xsp+28h] [xbp-108h] BYREF
  __int64 v30; // [xsp+38h] [xbp-F8h] BYREF
  char *v31; // [xsp+40h] [xbp-F0h] BYREF
  _QWORD v32[2]; // [xsp+48h] [xbp-E8h] BYREF
  _QWORD v33[2]; // [xsp+58h] [xbp-D8h] BYREF
  _QWORD v34[2]; // [xsp+68h] [xbp-C8h] BYREF
  _BYTE v35[4]; // [xsp+78h] [xbp-B8h] BYREF
  int v36; // [xsp+7Ch] [xbp-B4h]
  char *v37; // [xsp+80h] [xbp-B0h] BYREF
  _BYTE v38[4]; // [xsp+88h] [xbp-A8h] BYREF
  int v39; // [xsp+8Ch] [xbp-A4h]
  char *v40; // [xsp+90h] [xbp-A0h] BYREF
  _QWORD v41[2]; // [xsp+98h] [xbp-98h] BYREF
  _QWORD v42[2]; // [xsp+A8h] [xbp-88h] BYREF
  _QWORD v43[2]; // [xsp+B8h] [xbp-78h] BYREF
  _BYTE v44[24]; // [xsp+C8h] [xbp-68h] BYREF

  if ( !*(a1 + 8) )
  {
    String::String(v44, &str_30_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14581);
    operator+("Z", v44, v43);
    String::~String(v44);
    operator+("Z", v43, v42);
    String::~String(v43);
    operator+("Z", v42, v41);
    String::~String(v42);
    operator+("Ljava/lang/String;", v41, v34);
    String::~String(v41);
    operator+("I", v34, v33);
    String::~String(v34);
    operator+("I", v33, v32);
    String::~String(v33);
    operator+("Ljava/lang/String;", v32, v27);
    String::~String(v32);
    operator+("(", v27, v28);
    operator+(v28, ")", v29);
    operator+(v29, "V", &v30);
    String::~String(v29);
    String::~String(v28);
    String::~String(v27);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v17 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    v18 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
    {
      ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/ApplicationUtilBase");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v17 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    }
    if ( SHIDWORD(v30) >= 8 )
      v19 = v31;
    else
      v19 = &v31;
    *(a1 + 8) = v18->functions->GetStaticMethodID(v18, v17, *a1, v19);
    String::~String(&v30);
  }
  String::String(v35, a2);
  v20 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v36 >= 8 )
    v21 = v37;
  else
    v21 = &v37;
  v22 = v20->functions->NewStringUTF(v20, v21);
  String::String(v38, a5);
  v23 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v39 >= 8 )
    v24 = v40;
  else
    v24 = &v40;
  v25 = v23->functions->NewStringUTF(v23, v24);
  String::~String(v38);
  String::~String(v35);
  v26 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
  if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
  {
    ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/ApplicationUtilBase");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v26 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v26, v22, a3, a4, v25, a6 & 1, a7 & 1, a8 & 1);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v25);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v22);
}

//----- (0000000000A14220) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,void>::operator()<String>(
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
    String::String(v17, &str_30_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14581);
    operator+("Ljava/lang/String;", v17, v12);
    String::~String(v17);
    operator+("(", v12, v13);
    operator+(v13, ")", v14);
    operator+(v14, "V", &v15);
    String::~String(v14);
    String::~String(v13);
    String::~String(v12);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v5 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    v6 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
    {
      ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/ApplicationUtilBase");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v5 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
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
  v11 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
  if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
  {
    ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/ApplicationUtilBase");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v11 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v11, v10);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v10);
}

//----- (0000000000A2385C) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,void>::operator()<String,String>(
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
    String::String(v23, &str_30_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14581);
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
    v7 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
    v8 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
    {
      ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/ApplicationUtilBase");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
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
  v16 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
  if ( !ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE )
  {
    ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/ApplicationUtilBase");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v16 = ZN5titan3com9supercell5titan19ApplicationUtilBase8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v16, v12, v15);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v15);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v12);
}
