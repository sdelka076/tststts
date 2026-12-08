//
// Group: safe_jnistatic_functiontitancomsupercelltitantencentMSDKManagervoid
// Total functions: 6
//

//----- (0000000000981548) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::tencent::MSDKManager,void>::operator()<int,String,String,String,String,String,std::vector<std::byte>,int,String,String,String>(
        const char **a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v12; // x22
  __int64 v13; // x27
  __int64 v14; // x20
  JNIEnv *JniEnvEv; // x0
  _jclass *v22; // x1
  JNIEnv *v23; // x20
  char *v24; // x3
  JNIEnv *v25; // x0
  char *v26; // x1
  _jstring *v27; // x21
  _jstring *v28; // x22
  _jstring *v29; // x23
  _jstring *v30; // x24
  __int64 v31; // x19
  int v32; // w20
  _jstring *v33; // x25
  _jstring *v34; // x26
  _jstring *v35; // x27
  _jclass *v36; // x1
  __int64 v37; // [xsp+30h] [xbp-140h]
  __int64 v38; // [xsp+38h] [xbp-138h]
  _jstring *v39; // [xsp+38h] [xbp-138h]
  __int64 v40; // [xsp+40h] [xbp-130h]
  const char **v41; // [xsp+40h] [xbp-130h]
  _QWORD v43[2]; // [xsp+50h] [xbp-120h] BYREF
  _QWORD v44[2]; // [xsp+60h] [xbp-110h] BYREF
  _QWORD v45[2]; // [xsp+70h] [xbp-100h] BYREF
  __int64 v46; // [xsp+80h] [xbp-F0h] BYREF
  char *v47; // [xsp+88h] [xbp-E8h] BYREF
  _QWORD v48[2]; // [xsp+90h] [xbp-E0h] BYREF
  _QWORD v49[2]; // [xsp+A0h] [xbp-D0h] BYREF
  _QWORD v50[2]; // [xsp+B0h] [xbp-C0h] BYREF
  _QWORD v51[5]; // [xsp+C0h] [xbp-B0h] BYREF
  int v52; // [xsp+E8h] [xbp-88h]
  _jstring *v53; // [xsp+F0h] [xbp-80h]
  _jstring *v54; // [xsp+F8h] [xbp-78h]
  _jstring *v55; // [xsp+100h] [xbp-70h]
  _BYTE v56[4]; // [xsp+108h] [xbp-68h] BYREF
  int v57; // [xsp+10Ch] [xbp-64h]
  char *v58; // [xsp+110h] [xbp-60h] BYREF

  v13 = a11;
  v12 = a12;
  v14 = a10;
  if ( !a1[1] )
  {
    v37 = a3;
    v38 = a10;
    v40 = a12;
    safe_jni::FuncSignature<String,String,String,std::vector<std::byte>,int,String,String,String>::toString(v50);
    operator+("Ljava/lang/String;", v50, v49);
    String::~String(v50);
    operator+("Ljava/lang/String;", v49, v48);
    String::~String(v49);
    operator+("I", v48, v43);
    String::~String(v48);
    operator+("(", v43, v44);
    operator+(v44, ")", v45);
    operator+(v45, "V", &v46);
    String::~String(v45);
    String::~String(v44);
    String::~String(v43);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v22 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
    v23 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE )
    {
      ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/tencent/MSDKManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v22 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
    }
    if ( SHIDWORD(v46) >= 8 )
      v24 = v47;
    else
      v24 = &v47;
    a1[1] = v23->functions->GetStaticMethodID(v23, v22, *a1, v24);
    String::~String(&v46);
    v14 = v38;
    v12 = v40;
    a3 = v37;
  }
  v41 = a1;
  String::String(v56, a3);
  v25 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v57 >= 8 )
    v26 = v58;
  else
    v26 = &v58;
  v39 = v25->functions->NewStringUTF(v25, v26);
  safe_jni::PrepareArgs<String,String,String,String,std::vector<std::byte>,int,String,String,String>::val(
    a4,
    a5,
    a6,
    a7,
    a8,
    &a9,
    v14,
    v13,
    v51,
    v12);
  v27 = v51[0];
  v28 = v51[1];
  v29 = v51[2];
  v30 = v51[3];
  v31 = v51[4];
  v32 = v52;
  v33 = v53;
  v34 = v54;
  v35 = v55;
  String::~String(v56);
  v36 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
  if ( !ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE )
  {
    ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/tencent/MSDKManager");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v36 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(v41[1], v36, a2, v39, v27, v28, v29, v30, v31, v32, v33, v34, v35);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v35);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v34);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v33);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v30);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v29);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v28);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v27);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v39);
}

//----- (0000000000994E64) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::tencent::MSDKManager,void>::operator()<bool>(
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
    String::String(v15, &str_18_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15170);
    operator+("Z", v15, v10);
    String::~String(v15);
    operator+("(", v10, v11);
    operator+(v11, ")", v12);
    operator+(v12, "V", &v13);
    String::~String(v12);
    String::~String(v11);
    String::~String(v10);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v5 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
    v6 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE )
    {
      ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/tencent/MSDKManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v5 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
    }
    if ( SHIDWORD(v13) >= 8 )
      v7 = v14;
    else
      v7 = &v14;
    *(a1 + 8) = v6->functions->GetStaticMethodID(v6, v5, *a1, v7);
    String::~String(&v13);
  }
  v8 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
  v9 = a2 & 1;
  if ( !ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE )
  {
    ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/tencent/MSDKManager");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v8 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v8, v9);
}

//----- (00000000009B28A4) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::tencent::MSDKManager,void>::operator()<>(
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
    v2 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
    if ( !ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE )
    {
LABEL_3:
      ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/tencent/MSDKManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v2 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
    }
  }
  else
  {
    String::String(v7, &str_18_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15170);
    operator+("(", v7, v8);
    operator+(v8, ")", v9);
    operator+(v9, "V", &v10);
    String::~String(v9);
    String::~String(v8);
    String::~String(v7);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v4 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
    v5 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE )
    {
      ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/tencent/MSDKManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v4 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
    }
    if ( SHIDWORD(v10) >= 8 )
      v6 = v11;
    else
      v6 = &v11;
    *(a1 + 8) = v5->functions->GetStaticMethodID(v5, v4, *a1, v6);
    String::~String(&v10);
    v2 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
    if ( !ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE )
      goto LABEL_3;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v2);
}

//----- (00000000009B7AF8) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::tencent::MSDKManager,void>::operator()<String,String,String,String,String,std::vector<std::byte>,String>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  JNIEnv *JniEnvEv; // x0
  _jclass *v17; // x1
  JNIEnv *v18; // x27
  char *v19; // x3
  JNIEnv *v20; // x0
  char *v21; // x1
  _jstring *v22; // x26
  _jstring *v23; // x20
  _jstring *v24; // x21
  _jstring *v25; // x22
  _jstring *v26; // x23
  _jstring *v27; // x24
  __int64 v28; // x25
  _jclass *v29; // x1
  _QWORD v30[2]; // [xsp+8h] [xbp-108h] BYREF
  _QWORD v31[2]; // [xsp+18h] [xbp-F8h] BYREF
  _QWORD v32[2]; // [xsp+28h] [xbp-E8h] BYREF
  __int64 v33; // [xsp+38h] [xbp-D8h] BYREF
  char *v34; // [xsp+40h] [xbp-D0h] BYREF
  _QWORD v35[2]; // [xsp+48h] [xbp-C8h] BYREF
  _QWORD v36[2]; // [xsp+58h] [xbp-B8h] BYREF
  _QWORD v37[2]; // [xsp+68h] [xbp-A8h] BYREF
  __int64 v38[6]; // [xsp+78h] [xbp-98h] BYREF
  _BYTE v39[4]; // [xsp+A8h] [xbp-68h] BYREF
  int v40; // [xsp+ACh] [xbp-64h]
  char *v41; // [xsp+B0h] [xbp-60h] BYREF

  if ( !*(a1 + 8) )
  {
    safe_jni::FuncSignature<String,String,std::vector<std::byte>,String>::toString(v37);
    operator+("Ljava/lang/String;", v37, v36);
    String::~String(v37);
    operator+("Ljava/lang/String;", v36, v35);
    String::~String(v36);
    operator+("Ljava/lang/String;", v35, v30);
    String::~String(v35);
    operator+("(", v30, v31);
    operator+(v31, ")", v32);
    operator+(v32, "V", &v33);
    String::~String(v32);
    String::~String(v31);
    String::~String(v30);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v17 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
    v18 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE )
    {
      ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/tencent/MSDKManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v17 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
    }
    if ( SHIDWORD(v33) >= 8 )
      v19 = v34;
    else
      v19 = &v34;
    *(a1 + 8) = v18->functions->GetStaticMethodID(v18, v17, *a1, v19);
    String::~String(&v33);
  }
  String::String(v39, a2);
  v20 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v40 >= 8 )
    v21 = v41;
  else
    v21 = &v41;
  v22 = v20->functions->NewStringUTF(v20, v21);
  safe_jni::PrepareArgs<String,String,String,String,std::vector<std::byte>,String>::val(a3, a4, a5, a6, a7, a8, v38);
  v23 = v38[0];
  v24 = v38[1];
  v25 = v38[2];
  v26 = v38[3];
  v28 = v38[4];
  v27 = v38[5];
  String::~String(v39);
  v29 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
  if ( !ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE )
  {
    ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/tencent/MSDKManager");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v29 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v29, v22, v23, v24, v25, v26, v28, v27);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v27);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v26);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v25);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v24);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v23);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v22);
}

//----- (00000000009E2568) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::tencent::MSDKManager,void>::operator()<int>(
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
    v4 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
    if ( !ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE )
    {
LABEL_3:
      ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/tencent/MSDKManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v4 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
    }
  }
  else
  {
    String::String(v14, &str_18_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15170);
    operator+("I", v14, v9);
    String::~String(v14);
    operator+("(", v9, v10);
    operator+(v10, ")", v11);
    operator+(v11, "V", &v12);
    String::~String(v11);
    String::~String(v10);
    String::~String(v9);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
    v7 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE )
    {
      ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/tencent/MSDKManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v6 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
    }
    if ( SHIDWORD(v12) >= 8 )
      v8 = v13;
    else
      v8 = &v13;
    *(a1 + 8) = v7->functions->GetStaticMethodID(v7, v6, *a1, v8);
    String::~String(&v12);
    v4 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
    if ( !ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE )
      goto LABEL_3;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v4, a2);
}

//----- (0000000000A08344) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::tencent::MSDKManager,void>::operator()<String,int,int,std::vector<std::byte>,int>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        int a6)
{
  JNIEnv *JniEnvEv; // x0
  _jclass *v12; // x1
  JNIEnv *v13; // x24
  char *v14; // x3
  JNIEnv *v15; // x0
  char *v16; // x1
  _jstring *v17; // x23
  __int64 v18; // x22
  unsigned int v19; // w1
  unsigned int v20; // w24
  _jclass *v21; // x1
  _QWORD v22[2]; // [xsp+8h] [xbp-A8h] BYREF
  _QWORD v23[2]; // [xsp+18h] [xbp-98h] BYREF
  _QWORD v24[2]; // [xsp+28h] [xbp-88h] BYREF
  __int64 v25; // [xsp+38h] [xbp-78h] BYREF
  char *v26; // [xsp+40h] [xbp-70h] BYREF
  int v27; // [xsp+4Ch] [xbp-64h]
  _QWORD v28[2]; // [xsp+50h] [xbp-60h] BYREF
  _BYTE v29[4]; // [xsp+60h] [xbp-50h] BYREF
  int v30; // [xsp+64h] [xbp-4Ch]
  char *v31; // [xsp+68h] [xbp-48h] BYREF

  v27 = a6;
  if ( !*(a1 + 8) )
  {
    safe_jni::FuncSignature<int,int,std::vector<std::byte>,int>::toString(v28);
    operator+("Ljava/lang/String;", v28, v22);
    String::~String(v28);
    operator+("(", v22, v23);
    operator+(v23, ")", v24);
    operator+(v24, "V", &v25);
    String::~String(v24);
    String::~String(v23);
    String::~String(v22);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v12 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
    v13 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE )
    {
      ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/tencent/MSDKManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v12 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
    }
    if ( SHIDWORD(v25) >= 8 )
      v14 = v26;
    else
      v14 = &v26;
    *(a1 + 8) = v13->functions->GetStaticMethodID(v13, v12, *a1, v14);
    String::~String(&v25);
  }
  String::String(v29, a2);
  v15 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v30 >= 8 )
    v16 = v31;
  else
    v16 = &v31;
  v17 = v15->functions->NewStringUTF(v15, v16);
  v18 = safe_jni::PrepareArgs<std::vector<std::byte>,int>::val(a5);
  v20 = v19;
  String::~String(v29);
  v21 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
  if ( !ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE )
  {
    ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/tencent/MSDKManager");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v21 = ZN5titan3com9supercell5titan7tencent11MSDKManager8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v21, v17, a3, a4, v18, v20);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v17);
}
// A084AC: variable 'v19' is possibly undefined
