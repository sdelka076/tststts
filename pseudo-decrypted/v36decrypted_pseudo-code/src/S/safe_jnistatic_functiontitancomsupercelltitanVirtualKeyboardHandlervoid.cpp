//
// Group: safe_jnistatic_functiontitancomsupercelltitanVirtualKeyboardHandlervoid
// Total functions: 4
//

//----- (00000000009B3138) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::VirtualKeyboardHandler,void>::operator()<>(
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
    v2 = ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE;
    if ( !ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE )
    {
LABEL_3:
      ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/VirtualKeyboardHandler");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v2 = ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE;
    }
  }
  else
  {
    String::String(v7, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15417);
    operator+("(", v7, v8);
    operator+(v8, ")", v9);
    operator+(v9, "V", &v10);
    String::~String(v9);
    String::~String(v8);
    String::~String(v7);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v4 = ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE;
    v5 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE )
    {
      ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/VirtualKeyboardHandler");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v4 = ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE;
    }
    if ( SHIDWORD(v10) >= 8 )
      v6 = v11;
    else
      v6 = &v11;
    *(a1 + 8) = v5->functions->GetStaticMethodID(v5, v4, *a1, v6);
    String::~String(&v10);
    v2 = ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE;
    if ( !ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE )
      goto LABEL_3;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v2);
}

//----- (00000000009E2344) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::VirtualKeyboardHandler,void>::operator()<std::vector<std::byte>>(
        __int64 a1,
        __int64 a2)
{
  char *v4; // x21
  JNIEnv *JniEnvEv; // x0
  _jclass *v6; // x1
  JNIEnv *v7; // x21
  char *v8; // x3
  __int64 v9; // x0
  _jclass *v10; // x1
  __int64 v11; // x20
  _QWORD v12[2]; // [xsp+0h] [xbp-80h] BYREF
  _QWORD v13[2]; // [xsp+10h] [xbp-70h] BYREF
  _QWORD v14[2]; // [xsp+20h] [xbp-60h] BYREF
  __int64 v15; // [xsp+30h] [xbp-50h] BYREF
  char *v16; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v17[16]; // [xsp+40h] [xbp-40h] BYREF

  if ( !*(a1 + 8) )
  {
    v4 = safe_jni::Convert<std::vector<std::byte>,void>::Sig();
    String::String(v17, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15417);
    operator+(v4, v17, v12);
    String::~String(v17);
    operator+("(", v12, v13);
    operator+(v13, ")", v14);
    operator+(v14, "V", &v15);
    String::~String(v14);
    String::~String(v13);
    String::~String(v12);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE;
    v7 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE )
    {
      ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/VirtualKeyboardHandler");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v6 = ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE;
    }
    if ( SHIDWORD(v15) >= 8 )
      v8 = v16;
    else
      v8 = &v16;
    *(a1 + 8) = v7->functions->GetStaticMethodID(v7, v6, *a1, v8);
    String::~String(&v15);
  }
  v9 = safe_jni::PrepareArgs<std::vector<std::byte>>::val(a2);
  v10 = ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE;
  v11 = v9;
  if ( !ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE )
  {
    ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/VirtualKeyboardHandler");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v10 = ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v10, v11);
}

//----- (0000000000A06A50) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::VirtualKeyboardHandler,void>::operator()<bool,String>(
        __int64 a1,
        char a2,
        __int64 a3)
{
  JNIEnv *JniEnvEv; // x0
  _jclass *v7; // x1
  JNIEnv *v8; // x22
  char *v9; // x3
  JNIEnv *v10; // x0
  char *v11; // x1
  _jstring *v12; // x21
  _jclass *v13; // x1
  _QWORD v14[2]; // [xsp+0h] [xbp-A0h] BYREF
  _QWORD v15[2]; // [xsp+10h] [xbp-90h] BYREF
  _QWORD v16[2]; // [xsp+20h] [xbp-80h] BYREF
  __int64 v17; // [xsp+30h] [xbp-70h] BYREF
  char *v18; // [xsp+38h] [xbp-68h] BYREF
  _QWORD v19[2]; // [xsp+40h] [xbp-60h] BYREF
  _BYTE v20[16]; // [xsp+50h] [xbp-50h] BYREF
  _BYTE v21[4]; // [xsp+60h] [xbp-40h] BYREF
  int v22; // [xsp+64h] [xbp-3Ch]
  char *v23; // [xsp+68h] [xbp-38h] BYREF

  if ( !*(a1 + 8) )
  {
    String::String(v20, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15417);
    operator+("Ljava/lang/String;", v20, v19);
    String::~String(v20);
    operator+("Z", v19, v14);
    String::~String(v19);
    operator+("(", v14, v15);
    operator+(v15, ")", v16);
    operator+(v16, "V", &v17);
    String::~String(v16);
    String::~String(v15);
    String::~String(v14);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE;
    v8 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE )
    {
      ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/VirtualKeyboardHandler");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE;
    }
    if ( SHIDWORD(v17) >= 8 )
      v9 = v18;
    else
      v9 = &v18;
    *(a1 + 8) = v8->functions->GetStaticMethodID(v8, v7, *a1, v9);
    String::~String(&v17);
  }
  String::String(v21, a3);
  v10 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v22 >= 8 )
    v11 = v23;
  else
    v11 = &v23;
  v12 = v10->functions->NewStringUTF(v10, v11);
  String::~String(v21);
  v13 = ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE;
  if ( !ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE )
  {
    ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/VirtualKeyboardHandler");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v13 = ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v13, a2 & 1, v12);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v12);
}

//----- (0000000000A25F04) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::VirtualKeyboardHandler,void>::operator()<int,int>(
        __int64 a1,
        unsigned int a2,
        unsigned int a3)
{
  _jclass *v6; // x1
  JNIEnv *JniEnvEv; // x0
  _jclass *v8; // x1
  JNIEnv *v9; // x22
  char *v10; // x3
  _QWORD v11[2]; // [xsp+0h] [xbp-90h] BYREF
  _QWORD v12[2]; // [xsp+10h] [xbp-80h] BYREF
  _QWORD v13[2]; // [xsp+20h] [xbp-70h] BYREF
  __int64 v14; // [xsp+30h] [xbp-60h] BYREF
  char *v15; // [xsp+38h] [xbp-58h] BYREF
  _QWORD v16[2]; // [xsp+40h] [xbp-50h] BYREF
  _BYTE v17[16]; // [xsp+50h] [xbp-40h] BYREF

  if ( *(a1 + 8) )
  {
    v6 = ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE;
    if ( !ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE )
    {
LABEL_3:
      ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/VirtualKeyboardHandler");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v6 = ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE;
    }
  }
  else
  {
    String::String(v17, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15417);
    operator+("I", v17, v16);
    String::~String(v17);
    operator+("I", v16, v11);
    String::~String(v16);
    operator+("(", v11, v12);
    operator+(v12, ")", v13);
    operator+(v13, "V", &v14);
    String::~String(v13);
    String::~String(v12);
    String::~String(v11);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE;
    v9 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE )
    {
      ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/VirtualKeyboardHandler");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v8 = ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE;
    }
    if ( SHIDWORD(v14) >= 8 )
      v10 = v15;
    else
      v10 = &v15;
    *(a1 + 8) = v9->functions->GetStaticMethodID(v9, v8, *a1, v10);
    String::~String(&v14);
    v6 = ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE;
    if ( !ZN5titan3com9supercell5titan22VirtualKeyboardHandler8_s_classE )
      goto LABEL_3;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v6, a2, a3);
}
