//
// Group: safe_jnistatic_functiontitancomsupercelltitanNativeDialogManagervoid
// Total functions: 3
//

//----- (00000000009A7C14) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::NativeDialogManager,void>::operator()<>(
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
    v2 = ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE;
    if ( !ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE )
    {
LABEL_3:
      ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeDialogManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v2 = ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE;
    }
  }
  else
  {
    String::String(v7, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15185);
    operator+("(", v7, v8);
    operator+(v8, ")", v9);
    operator+(v9, "V", &v10);
    String::~String(v9);
    String::~String(v8);
    String::~String(v7);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v4 = ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE;
    v5 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE )
    {
      ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeDialogManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v4 = ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE;
    }
    if ( SHIDWORD(v10) >= 8 )
      v6 = v11;
    else
      v6 = &v11;
    *(a1 + 8) = v5->functions->GetStaticMethodID(v5, v4, *a1, v6);
    String::~String(&v10);
    v2 = ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE;
    if ( !ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE )
      goto LABEL_3;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v2);
}

//----- (00000000009E0AA4) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::NativeDialogManager,void>::operator()<String,String,String>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  JNIEnv *JniEnvEv; // x0
  _jclass *v9; // x1
  JNIEnv *v10; // x23
  char *v11; // x3
  _jclass *v12; // x1
  jstring v13; // [xsp+8h] [xbp-C8h] BYREF
  jstring v14; // [xsp+10h] [xbp-C0h]
  jstring v15; // [xsp+18h] [xbp-B8h]
  _QWORD v16[2]; // [xsp+20h] [xbp-B0h] BYREF
  _QWORD v17[2]; // [xsp+30h] [xbp-A0h] BYREF
  _QWORD v18[2]; // [xsp+40h] [xbp-90h] BYREF
  __int64 v19; // [xsp+50h] [xbp-80h] BYREF
  char *v20; // [xsp+58h] [xbp-78h] BYREF
  _QWORD v21[2]; // [xsp+60h] [xbp-70h] BYREF
  _QWORD v22[2]; // [xsp+70h] [xbp-60h] BYREF
  _BYTE v23[16]; // [xsp+80h] [xbp-50h] BYREF

  if ( !*(a1 + 8) )
  {
    String::String(v23, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15185);
    operator+("Ljava/lang/String;", v23, v22);
    String::~String(v23);
    operator+("Ljava/lang/String;", v22, v21);
    String::~String(v22);
    operator+("Ljava/lang/String;", v21, v16);
    String::~String(v21);
    operator+("(", v16, v17);
    operator+(v17, ")", v18);
    operator+(v18, "V", &v19);
    String::~String(v18);
    String::~String(v17);
    String::~String(v16);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v9 = ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE;
    v10 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE )
    {
      ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeDialogManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v9 = ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE;
    }
    if ( SHIDWORD(v19) >= 8 )
      v11 = v20;
    else
      v11 = &v20;
    *(a1 + 8) = v10->functions->GetStaticMethodID(v10, v9, *a1, v11);
    String::~String(&v19);
  }
  safe_jni::PrepareArgs<String,String,String>::val(a2, a3, a4, &v13);
  v12 = ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE;
  if ( !ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE )
  {
    ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeDialogManager");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v12 = ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v12, v13, v14, v15);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v15);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v14);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v13);
}

//----- (0000000000A55B24) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::NativeDialogManager,void>::operator()<String,String>(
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
    String::String(v23, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15185);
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
    v7 = ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE;
    v8 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE )
    {
      ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeDialogManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE;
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
  v16 = ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE;
  if ( !ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE )
  {
    ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeDialogManager");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v16 = ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v16, v12, v15);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v15);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v12);
}
