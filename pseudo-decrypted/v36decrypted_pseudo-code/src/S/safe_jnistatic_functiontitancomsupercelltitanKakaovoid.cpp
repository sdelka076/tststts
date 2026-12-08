//
// Group: safe_jnistatic_functiontitancomsupercelltitanKakaovoid
// Total functions: 3
//

//----- (000000000099509C) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::Kakao,void>::operator()<bool>(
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
    String::String(v15, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15106);
    operator+("Z", v15, v10);
    String::~String(v15);
    operator+("(", v10, v11);
    operator+(v11, ")", v12);
    operator+(v12, "V", &v13);
    String::~String(v12);
    String::~String(v11);
    String::~String(v10);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v5 = ZN5titan3com9supercell5titan5Kakao8_s_classE;
    v6 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan5Kakao8_s_classE )
    {
      ZN5titan3com9supercell5titan5Kakao8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/Kakao");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v5 = ZN5titan3com9supercell5titan5Kakao8_s_classE;
    }
    if ( SHIDWORD(v13) >= 8 )
      v7 = v14;
    else
      v7 = &v14;
    *(a1 + 8) = v6->functions->GetStaticMethodID(v6, v5, *a1, v7);
    String::~String(&v13);
  }
  v8 = ZN5titan3com9supercell5titan5Kakao8_s_classE;
  v9 = a2 & 1;
  if ( !ZN5titan3com9supercell5titan5Kakao8_s_classE )
  {
    ZN5titan3com9supercell5titan5Kakao8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/Kakao");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v8 = ZN5titan3com9supercell5titan5Kakao8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v8, v9);
}

//----- (00000000009A1D58) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::Kakao,void>::operator()<>(__int64 a1)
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
    v2 = ZN5titan3com9supercell5titan5Kakao8_s_classE;
    if ( !ZN5titan3com9supercell5titan5Kakao8_s_classE )
    {
LABEL_3:
      ZN5titan3com9supercell5titan5Kakao8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/Kakao");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v2 = ZN5titan3com9supercell5titan5Kakao8_s_classE;
    }
  }
  else
  {
    String::String(v7, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15106);
    operator+("(", v7, v8);
    operator+(v8, ")", v9);
    operator+(v9, "V", &v10);
    String::~String(v9);
    String::~String(v8);
    String::~String(v7);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v4 = ZN5titan3com9supercell5titan5Kakao8_s_classE;
    v5 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan5Kakao8_s_classE )
    {
      ZN5titan3com9supercell5titan5Kakao8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/Kakao");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v4 = ZN5titan3com9supercell5titan5Kakao8_s_classE;
    }
    if ( SHIDWORD(v10) >= 8 )
      v6 = v11;
    else
      v6 = &v11;
    *(a1 + 8) = v5->functions->GetStaticMethodID(v5, v4, *a1, v6);
    String::~String(&v10);
    v2 = ZN5titan3com9supercell5titan5Kakao8_s_classE;
    if ( !ZN5titan3com9supercell5titan5Kakao8_s_classE )
      goto LABEL_3;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v2);
}

//----- (0000000000A717D4) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::Kakao,void>::operator()<String,String,String,String>(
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
    String::String(v27, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15106);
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
    v11 = ZN5titan3com9supercell5titan5Kakao8_s_classE;
    v12 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan5Kakao8_s_classE )
    {
      ZN5titan3com9supercell5titan5Kakao8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/Kakao");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v11 = ZN5titan3com9supercell5titan5Kakao8_s_classE;
    }
    if ( SHIDWORD(v22) >= 8 )
      v13 = v23;
    else
      v13 = &v23;
    *(a1 + 8) = v12->functions->GetStaticMethodID(v12, v11, *a1, v13);
    String::~String(&v22);
  }
  safe_jni::PrepareArgs<String,String,String,String>::val(a2, a3, a4, a5, &v15);
  v14 = ZN5titan3com9supercell5titan5Kakao8_s_classE;
  if ( !ZN5titan3com9supercell5titan5Kakao8_s_classE )
  {
    ZN5titan3com9supercell5titan5Kakao8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/Kakao");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v14 = ZN5titan3com9supercell5titan5Kakao8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v14, v15, v16, v17, v18);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v18);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v17);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v16);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v15);
}
