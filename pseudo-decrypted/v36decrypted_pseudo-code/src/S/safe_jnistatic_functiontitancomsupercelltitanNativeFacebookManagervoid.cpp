//
// Group: safe_jnistatic_functiontitancomsupercelltitanNativeFacebookManagervoid
// Total functions: 4
//

//----- (00000000009A5D84) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::NativeFacebookManager,void>::operator()<String,String,String,String>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  JNIEnv *JniEnvEv; // x0
  _jclass *v11; // x1
  JNIEnv *v12; // x24
  char *v13; // x3
  _jclass *v14; // x1
  jstring v15; // [xsp+0h] [xbp-E0h] BYREF
  jstring v16; // [xsp+8h] [xbp-D8h]
  jstring v17; // [xsp+10h] [xbp-D0h]
  jstring v18; // [xsp+18h] [xbp-C8h]
  _QWORD v19[2]; // [xsp+20h] [xbp-C0h] BYREF
  _QWORD v20[2]; // [xsp+30h] [xbp-B0h] BYREF
  _QWORD v21[2]; // [xsp+40h] [xbp-A0h] BYREF
  __int64 v22; // [xsp+50h] [xbp-90h] BYREF
  char *v23; // [xsp+58h] [xbp-88h] BYREF
  _QWORD v24[2]; // [xsp+60h] [xbp-80h] BYREF
  _QWORD v25[2]; // [xsp+70h] [xbp-70h] BYREF
  _QWORD v26[2]; // [xsp+80h] [xbp-60h] BYREF
  _BYTE v27[16]; // [xsp+90h] [xbp-50h] BYREF

  if ( !*(a1 + 8) )
  {
    String::String(v27, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15196);
    operator+("Ljava/lang/String;", v27, v26);
    String::~String(v27);
    operator+("Ljava/lang/String;", v26, v25);
    String::~String(v26);
    operator+("Ljava/lang/String;", v25, v24);
    String::~String(v25);
    operator+("Ljava/lang/String;", v24, v19);
    String::~String(v24);
    operator+("(", v19, v20);
    operator+(v20, ")", v21);
    operator+(v21, "V", &v22);
    String::~String(v21);
    String::~String(v20);
    String::~String(v19);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v11 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
    v12 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE )
    {
      ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeFacebookManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v11 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
    }
    if ( SHIDWORD(v22) >= 8 )
      v13 = v23;
    else
      v13 = &v23;
    *(a1 + 8) = v12->functions->GetStaticMethodID(v12, v11, *a1, v13);
    String::~String(&v22);
  }
  safe_jni::PrepareArgs<String,String,String,String>::val(a2, a3, a4, a5, &v15);
  v14 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
  if ( !ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE )
  {
    ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeFacebookManager");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v14 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v14, v15, v16, v17, v18);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v18);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v17);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v16);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v15);
}

//----- (00000000009BB228) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::NativeFacebookManager,void>::operator()<String,String,String,String,String>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  JNIEnv *JniEnvEv; // x0
  _jclass *v13; // x1
  JNIEnv *v14; // x25
  char *v15; // x3
  JNIEnv *v16; // x0
  char *v17; // x1
  _jstring *v18; // x24
  _jstring *v19; // x20
  _jstring *v20; // x21
  _jstring *v21; // x22
  _jstring *v22; // x23
  _jclass *v23; // x1
  _QWORD v24[2]; // [xsp+8h] [xbp-118h] BYREF
  _QWORD v25[2]; // [xsp+18h] [xbp-108h] BYREF
  _QWORD v26[2]; // [xsp+28h] [xbp-F8h] BYREF
  __int64 v27; // [xsp+38h] [xbp-E8h] BYREF
  char *v28; // [xsp+40h] [xbp-E0h] BYREF
  _QWORD v29[2]; // [xsp+48h] [xbp-D8h] BYREF
  _QWORD v30[2]; // [xsp+58h] [xbp-C8h] BYREF
  _QWORD v31[2]; // [xsp+68h] [xbp-B8h] BYREF
  _QWORD v32[2]; // [xsp+78h] [xbp-A8h] BYREF
  _BYTE v33[16]; // [xsp+88h] [xbp-98h] BYREF
  __int64 v34[4]; // [xsp+98h] [xbp-88h] BYREF
  _BYTE v35[4]; // [xsp+B8h] [xbp-68h] BYREF
  int v36; // [xsp+BCh] [xbp-64h]
  char *v37; // [xsp+C0h] [xbp-60h] BYREF

  if ( !*(a1 + 8) )
  {
    String::String(v33, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15196);
    operator+("Ljava/lang/String;", v33, v32);
    String::~String(v33);
    operator+("Ljava/lang/String;", v32, v31);
    String::~String(v32);
    operator+("Ljava/lang/String;", v31, v30);
    String::~String(v31);
    operator+("Ljava/lang/String;", v30, v29);
    String::~String(v30);
    operator+("Ljava/lang/String;", v29, v24);
    String::~String(v29);
    operator+("(", v24, v25);
    operator+(v25, ")", v26);
    operator+(v26, "V", &v27);
    String::~String(v26);
    String::~String(v25);
    String::~String(v24);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v13 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
    v14 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE )
    {
      ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeFacebookManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v13 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
    }
    if ( SHIDWORD(v27) >= 8 )
      v15 = v28;
    else
      v15 = &v28;
    *(a1 + 8) = v14->functions->GetStaticMethodID(v14, v13, *a1, v15);
    String::~String(&v27);
  }
  String::String(v35, a2);
  v16 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v36 >= 8 )
    v17 = v37;
  else
    v17 = &v37;
  v18 = v16->functions->NewStringUTF(v16, v17);
  safe_jni::PrepareArgs<String,String,String,String>::val(a3, a4, a5, a6, v34);
  v19 = v34[0];
  v20 = v34[1];
  v21 = v34[2];
  v22 = v34[3];
  String::~String(v35);
  v23 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
  if ( !ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE )
  {
    ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeFacebookManager");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v23 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v23, v18, v19, v20, v21, v22);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v22);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v21);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v20);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v19);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v18);
}

//----- (00000000009D0C8C) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::NativeFacebookManager,void>::operator()<>(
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
    v2 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
    if ( !ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE )
    {
LABEL_3:
      ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeFacebookManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v2 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
    }
  }
  else
  {
    String::String(v7, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15196);
    operator+("(", v7, v8);
    operator+(v8, ")", v9);
    operator+(v9, "V", &v10);
    String::~String(v9);
    String::~String(v8);
    String::~String(v7);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v4 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
    v5 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE )
    {
      ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeFacebookManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v4 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
    }
    if ( SHIDWORD(v10) >= 8 )
      v6 = v11;
    else
      v6 = &v11;
    *(a1 + 8) = v5->functions->GetStaticMethodID(v5, v4, *a1, v6);
    String::~String(&v10);
    v2 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
    if ( !ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE )
      goto LABEL_3;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v2);
}

//----- (0000000000A12694) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::NativeFacebookManager,void>::operator()<String>(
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
    String::String(v17, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15196);
    operator+("Ljava/lang/String;", v17, v12);
    String::~String(v17);
    operator+("(", v12, v13);
    operator+(v13, ")", v14);
    operator+(v14, "V", &v15);
    String::~String(v14);
    String::~String(v13);
    String::~String(v12);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v5 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
    v6 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE )
    {
      ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeFacebookManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v5 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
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
  v11 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
  if ( !ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE )
  {
    ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeFacebookManager");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v11 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v11, v10);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v10);
}
