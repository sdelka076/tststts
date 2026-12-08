//
// Group: safe_jnifunctiontitancomsupercelltitanTitanWebViewvoid
// Total functions: 7
//

//----- (000000000097F1CC) ----------------------------------------------------
void __fastcall safe_jni::function<titan::com::supercell::titan::TitanWebView,void>::operator()<String>(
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
    String::String(v18, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15358);
    operator+("Ljava/lang/String;", v18, v13);
    String::~String(v18);
    operator+("(", v13, v14);
    operator+(v14, ")", v15);
    operator+(v15, "V", &v16);
    String::~String(v15);
    String::~String(v14);
    String::~String(v13);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = ZN5titan3com9supercell5titan12TitanWebView8_s_classE;
    v8 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan12TitanWebView8_s_classE )
    {
      ZN5titan3com9supercell5titan12TitanWebView8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/TitanWebView");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = ZN5titan3com9supercell5titan12TitanWebView8_s_classE;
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

//----- (00000000009983B4) ----------------------------------------------------
void __fastcall safe_jni::function<titan::com::supercell::titan::TitanWebView,void>::operator()<float>(
        const char **a1,
        _jobject *a2,
        float a3)
{
  _jmethodID *v4; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v8; // x1
  JNIEnv *v9; // x21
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
    String::String(v16, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15358);
    operator+("F", v16, v11);
    String::~String(v16);
    operator+("(", v11, v12);
    operator+(v12, ")", v13);
    operator+(v13, "V", &v14);
    String::~String(v13);
    String::~String(v12);
    String::~String(v11);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = ZN5titan3com9supercell5titan12TitanWebView8_s_classE;
    v9 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan12TitanWebView8_s_classE )
    {
      ZN5titan3com9supercell5titan12TitanWebView8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/TitanWebView");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v8 = ZN5titan3com9supercell5titan12TitanWebView8_s_classE;
    }
    if ( SHIDWORD(v14) >= 8 )
      v10 = v15;
    else
      v10 = &v15;
    a1[1] = v9->functions->GetMethodID(v9, v8, *a1, v10);
    String::~String(&v14);
    v4 = a1[1];
  }
  safe_jni::Convert<void,void>::CallFunction(v4, a2, a3);
}

//----- (00000000009B43B0) ----------------------------------------------------
void __fastcall safe_jni::function<titan::com::supercell::titan::TitanWebView,void>::operator()<float,float,float,float,float,float,float,bool>(
        const char **a1,
        _jobject *a2,
        char a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10)
{
  _jmethodID *v11; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v22; // x1
  JNIEnv *v23; // x22
  char *v24; // x3
  _QWORD v25[2]; // [xsp+0h] [xbp-130h] BYREF
  _QWORD v26[2]; // [xsp+10h] [xbp-120h] BYREF
  _QWORD v27[2]; // [xsp+20h] [xbp-110h] BYREF
  __int64 v28; // [xsp+30h] [xbp-100h] BYREF
  char *v29; // [xsp+38h] [xbp-F8h] BYREF
  _QWORD v30[2]; // [xsp+40h] [xbp-F0h] BYREF
  _QWORD v31[2]; // [xsp+50h] [xbp-E0h] BYREF
  _QWORD v32[2]; // [xsp+60h] [xbp-D0h] BYREF
  _QWORD v33[2]; // [xsp+70h] [xbp-C0h] BYREF
  _QWORD v34[2]; // [xsp+80h] [xbp-B0h] BYREF
  _QWORD v35[2]; // [xsp+90h] [xbp-A0h] BYREF
  _QWORD v36[2]; // [xsp+A0h] [xbp-90h] BYREF
  _BYTE v37[16]; // [xsp+B0h] [xbp-80h] BYREF

  v11 = a1[1];
  if ( !v11 )
  {
    String::String(v37, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15358);
    operator+("Z", v37, v36);
    String::~String(v37);
    operator+("F", v36, v35);
    String::~String(v36);
    operator+("F", v35, v34);
    String::~String(v35);
    operator+("F", v34, v33);
    String::~String(v34);
    operator+("F", v33, v32);
    String::~String(v33);
    operator+("F", v32, v31);
    String::~String(v32);
    operator+("F", v31, v30);
    String::~String(v31);
    operator+("F", v30, v25);
    String::~String(v30);
    operator+("(", v25, v26);
    operator+(v26, ")", v27);
    operator+(v27, "V", &v28);
    String::~String(v27);
    String::~String(v26);
    String::~String(v25);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v22 = ZN5titan3com9supercell5titan12TitanWebView8_s_classE;
    v23 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan12TitanWebView8_s_classE )
    {
      ZN5titan3com9supercell5titan12TitanWebView8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/TitanWebView");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v22 = ZN5titan3com9supercell5titan12TitanWebView8_s_classE;
    }
    if ( SHIDWORD(v28) >= 8 )
      v24 = v29;
    else
      v24 = &v29;
    a1[1] = v23->functions->GetMethodID(v23, v22, *a1, v24);
    String::~String(&v28);
    v11 = a1[1];
  }
  safe_jni::Convert<void,void>::CallFunction(v11, a2, a3 & 1, a4, a5, a6, a7, a8, a9, a10);
}

//----- (00000000009FD470) ----------------------------------------------------
void __fastcall safe_jni::function<titan::com::supercell::titan::TitanWebView,void>::operator()<bool>(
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
    String::String(v16, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15358);
    operator+("Z", v16, v11);
    String::~String(v16);
    operator+("(", v11, v12);
    operator+(v12, ")", v13);
    operator+(v13, "V", &v14);
    String::~String(v13);
    String::~String(v12);
    String::~String(v11);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = ZN5titan3com9supercell5titan12TitanWebView8_s_classE;
    v9 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan12TitanWebView8_s_classE )
    {
      ZN5titan3com9supercell5titan12TitanWebView8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/TitanWebView");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v8 = ZN5titan3com9supercell5titan12TitanWebView8_s_classE;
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

//----- (0000000000A0CAE8) ----------------------------------------------------
void __fastcall safe_jni::function<titan::com::supercell::titan::TitanWebView,void>::operator()<>(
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
    String::String(v9, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15358);
    operator+("(", v9, v10);
    operator+(v10, ")", v11);
    operator+(v11, "V", &v12);
    String::~String(v11);
    String::~String(v10);
    String::~String(v9);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = ZN5titan3com9supercell5titan12TitanWebView8_s_classE;
    v7 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan12TitanWebView8_s_classE )
    {
      ZN5titan3com9supercell5titan12TitanWebView8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/TitanWebView");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v6 = ZN5titan3com9supercell5titan12TitanWebView8_s_classE;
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

//----- (0000000000A65F10) ----------------------------------------------------
void __fastcall safe_jni::function<titan::com::supercell::titan::TitanWebView,void>::operator()<int,int,int,int>(
        const char **a1,
        _jobject *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  _jmethodID *v7; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v14; // x1
  JNIEnv *v15; // x25
  char *v16; // x3
  _QWORD v17[2]; // [xsp+0h] [xbp-D0h] BYREF
  _QWORD v18[2]; // [xsp+10h] [xbp-C0h] BYREF
  _QWORD v19[2]; // [xsp+20h] [xbp-B0h] BYREF
  __int64 v20; // [xsp+30h] [xbp-A0h] BYREF
  char *v21; // [xsp+38h] [xbp-98h] BYREF
  _QWORD v22[2]; // [xsp+40h] [xbp-90h] BYREF
  _QWORD v23[2]; // [xsp+50h] [xbp-80h] BYREF
  _QWORD v24[2]; // [xsp+60h] [xbp-70h] BYREF
  _BYTE v25[16]; // [xsp+70h] [xbp-60h] BYREF

  v7 = a1[1];
  if ( !v7 )
  {
    String::String(v25, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15358);
    operator+("I", v25, v24);
    String::~String(v25);
    operator+("I", v24, v23);
    String::~String(v24);
    operator+("I", v23, v22);
    String::~String(v23);
    operator+("I", v22, v17);
    String::~String(v22);
    operator+("(", v17, v18);
    operator+(v18, ")", v19);
    operator+(v19, "V", &v20);
    String::~String(v19);
    String::~String(v18);
    String::~String(v17);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v14 = ZN5titan3com9supercell5titan12TitanWebView8_s_classE;
    v15 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan12TitanWebView8_s_classE )
    {
      ZN5titan3com9supercell5titan12TitanWebView8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/TitanWebView");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v14 = ZN5titan3com9supercell5titan12TitanWebView8_s_classE;
    }
    if ( SHIDWORD(v20) >= 8 )
      v16 = v21;
    else
      v16 = &v21;
    a1[1] = v15->functions->GetMethodID(v15, v14, *a1, v16);
    String::~String(&v20);
    v7 = a1[1];
  }
  safe_jni::Convert<void,void>::CallFunction(v7, a2, a3, a4, a5, a6);
}

//----- (0000000000A67C30) ----------------------------------------------------
void __fastcall safe_jni::function<titan::com::supercell::titan::TitanWebView,void>::operator()<long>(
        const char **a1,
        _jobject *a2,
        __int64 a3)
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
    String::String(v16, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15358);
    operator+("J", v16, v11);
    String::~String(v16);
    operator+("(", v11, v12);
    operator+(v12, ")", v13);
    operator+(v13, "V", &v14);
    String::~String(v13);
    String::~String(v12);
    String::~String(v11);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = ZN5titan3com9supercell5titan12TitanWebView8_s_classE;
    v9 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan12TitanWebView8_s_classE )
    {
      ZN5titan3com9supercell5titan12TitanWebView8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/TitanWebView");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v8 = ZN5titan3com9supercell5titan12TitanWebView8_s_classE;
    }
    if ( SHIDWORD(v14) >= 8 )
      v10 = v15;
    else
      v10 = &v15;
    a1[1] = v9->functions->GetMethodID(v9, v8, *a1, v10);
    String::~String(&v14);
    v4 = a1[1];
  }
  safe_jni::Convert<void,void>::CallFunction(v4, a2, a3);
}
