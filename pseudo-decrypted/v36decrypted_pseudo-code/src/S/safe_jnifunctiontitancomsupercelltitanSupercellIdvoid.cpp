//
// Group: safe_jnifunctiontitancomsupercelltitanSupercellIdvoid
// Total functions: 6
//

//----- (00000000009AC0FC) ----------------------------------------------------
void __fastcall safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<bool>(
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
    String::String(v16, str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15302);
    operator+("Z", v16, v11);
    String::~String(v16);
    operator+("(", v11, v12);
    operator+(v12, ")", v13);
    operator+(v13, "V", &v14);
    String::~String(v13);
    String::~String(v12);
    String::~String(v11);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = ZN5titan3com9supercell5titan11SupercellId8_s_classE;
    v9 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan11SupercellId8_s_classE )
    {
      ZN5titan3com9supercell5titan11SupercellId8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/SupercellId");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v8 = ZN5titan3com9supercell5titan11SupercellId8_s_classE;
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

//----- (00000000009AD21C) ----------------------------------------------------
void __fastcall safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<String>(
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
    String::String(v18, str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15302);
    operator+("Ljava/lang/String;", v18, v13);
    String::~String(v18);
    operator+("(", v13, v14);
    operator+(v14, ")", v15);
    operator+(v15, "V", &v16);
    String::~String(v15);
    String::~String(v14);
    String::~String(v13);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = ZN5titan3com9supercell5titan11SupercellId8_s_classE;
    v8 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan11SupercellId8_s_classE )
    {
      ZN5titan3com9supercell5titan11SupercellId8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/SupercellId");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = ZN5titan3com9supercell5titan11SupercellId8_s_classE;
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

//----- (00000000009E7C94) ----------------------------------------------------
void __fastcall safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<String,bool>(
        __int64 a1,
        _jobject *a2,
        __int64 a3,
        char a4)
{
  JNIEnv *JniEnvEv; // x0
  _jclass *v9; // x1
  JNIEnv *v10; // x23
  char *v11; // x3
  JNIEnv *v12; // x0
  char *v13; // x1
  _jstring *v14; // x22
  _QWORD v15[2]; // [xsp+0h] [xbp-B0h] BYREF
  _QWORD v16[2]; // [xsp+10h] [xbp-A0h] BYREF
  _QWORD v17[2]; // [xsp+20h] [xbp-90h] BYREF
  __int64 v18; // [xsp+30h] [xbp-80h] BYREF
  char *v19; // [xsp+38h] [xbp-78h] BYREF
  _QWORD v20[2]; // [xsp+40h] [xbp-70h] BYREF
  _BYTE v21[16]; // [xsp+50h] [xbp-60h] BYREF
  _BYTE v22[4]; // [xsp+60h] [xbp-50h] BYREF
  int v23; // [xsp+64h] [xbp-4Ch]
  char *v24; // [xsp+68h] [xbp-48h] BYREF

  if ( !*(a1 + 8) )
  {
    String::String(v21, str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15302);
    operator+("Z", v21, v20);
    String::~String(v21);
    operator+("Ljava/lang/String;", v20, v15);
    String::~String(v20);
    operator+("(", v15, v16);
    operator+(v16, ")", v17);
    operator+(v17, "V", &v18);
    String::~String(v17);
    String::~String(v16);
    String::~String(v15);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v9 = ZN5titan3com9supercell5titan11SupercellId8_s_classE;
    v10 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan11SupercellId8_s_classE )
    {
      ZN5titan3com9supercell5titan11SupercellId8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/SupercellId");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v9 = ZN5titan3com9supercell5titan11SupercellId8_s_classE;
    }
    if ( SHIDWORD(v18) >= 8 )
      v11 = v19;
    else
      v11 = &v19;
    *(a1 + 8) = v10->functions->GetMethodID(v10, v9, *a1, v11);
    String::~String(&v18);
  }
  String::String(v22, a3);
  v12 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v23 >= 8 )
    v13 = v24;
  else
    v13 = &v24;
  v14 = v12->functions->NewStringUTF(v12, v13);
  String::~String(v22);
  safe_jni::Convert<void,void>::CallFunction(*(a1 + 8), a2, v14, a4 & 1);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v14);
}

//----- (0000000000A0A388) ----------------------------------------------------
void __fastcall safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<String,String>(
        __int64 a1,
        _jobject *a2,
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
  _QWORD v18[2]; // [xsp+0h] [xbp-C0h] BYREF
  _QWORD v19[2]; // [xsp+10h] [xbp-B0h] BYREF
  _QWORD v20[2]; // [xsp+20h] [xbp-A0h] BYREF
  __int64 v21; // [xsp+30h] [xbp-90h] BYREF
  char *v22; // [xsp+38h] [xbp-88h] BYREF
  _QWORD v23[2]; // [xsp+40h] [xbp-80h] BYREF
  _BYTE v24[16]; // [xsp+50h] [xbp-70h] BYREF
  _BYTE v25[4]; // [xsp+60h] [xbp-60h] BYREF
  int v26; // [xsp+64h] [xbp-5Ch]
  char *v27; // [xsp+68h] [xbp-58h] BYREF
  _BYTE v28[4]; // [xsp+70h] [xbp-50h] BYREF
  int v29; // [xsp+74h] [xbp-4Ch]
  char *v30; // [xsp+78h] [xbp-48h] BYREF

  if ( !*(a1 + 8) )
  {
    String::String(v24, str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15302);
    operator+("Ljava/lang/String;", v24, v23);
    String::~String(v24);
    operator+("Ljava/lang/String;", v23, v18);
    String::~String(v23);
    operator+("(", v18, v19);
    operator+(v19, ")", v20);
    operator+(v20, "V", &v21);
    String::~String(v20);
    String::~String(v19);
    String::~String(v18);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v9 = ZN5titan3com9supercell5titan11SupercellId8_s_classE;
    v10 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan11SupercellId8_s_classE )
    {
      ZN5titan3com9supercell5titan11SupercellId8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/SupercellId");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v9 = ZN5titan3com9supercell5titan11SupercellId8_s_classE;
    }
    if ( SHIDWORD(v21) >= 8 )
      v11 = v22;
    else
      v11 = &v22;
    *(a1 + 8) = v10->functions->GetMethodID(v10, v9, *a1, v11);
    String::~String(&v21);
  }
  String::String(v25, a3);
  v12 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v26 >= 8 )
    v13 = v27;
  else
    v13 = &v27;
  v14 = v12->functions->NewStringUTF(v12, v13);
  String::String(v28, a4);
  v15 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v29 >= 8 )
    v16 = v30;
  else
    v16 = &v30;
  v17 = v15->functions->NewStringUTF(v15, v16);
  String::~String(v28);
  String::~String(v25);
  safe_jni::Convert<void,void>::CallFunction(*(a1 + 8), a2, v14, v17);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v17);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v14);
}

//----- (0000000000A2608C) ----------------------------------------------------
void __fastcall safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<>(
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
    String::String(v9, str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15302);
    operator+("(", v9, v10);
    operator+(v10, ")", v11);
    operator+(v11, "V", &v12);
    String::~String(v11);
    String::~String(v10);
    String::~String(v9);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = ZN5titan3com9supercell5titan11SupercellId8_s_classE;
    v7 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan11SupercellId8_s_classE )
    {
      ZN5titan3com9supercell5titan11SupercellId8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/SupercellId");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v6 = ZN5titan3com9supercell5titan11SupercellId8_s_classE;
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

//----- (0000000000A270DC) ----------------------------------------------------
void __fastcall safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<long>(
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
    String::String(v16, str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15302);
    operator+("J", v16, v11);
    String::~String(v16);
    operator+("(", v11, v12);
    operator+(v12, ")", v13);
    operator+(v13, "V", &v14);
    String::~String(v13);
    String::~String(v12);
    String::~String(v11);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = ZN5titan3com9supercell5titan11SupercellId8_s_classE;
    v9 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan11SupercellId8_s_classE )
    {
      ZN5titan3com9supercell5titan11SupercellId8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/SupercellId");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v8 = ZN5titan3com9supercell5titan11SupercellId8_s_classE;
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
