//
// Group: safe_jnistatic_functiontitancomsupercelltitanPurchaseManagervoid
// Total functions: 5
//

//----- (00000000009A358C) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::PurchaseManager,void>::operator()<String,String,int,int,String,int,String>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  JNIEnv *JniEnvEv; // x0
  _jclass *v14; // x1
  JNIEnv *v15; // x24
  char *v16; // x3
  _jclass *v17; // x1
  jstring v18; // [xsp+8h] [xbp-138h] BYREF
  jstring v19; // [xsp+10h] [xbp-130h]
  unsigned int v20; // [xsp+18h] [xbp-128h]
  unsigned int v21; // [xsp+1Ch] [xbp-124h]
  jstring v22; // [xsp+20h] [xbp-120h]
  unsigned int v23; // [xsp+28h] [xbp-118h]
  jstring v24; // [xsp+30h] [xbp-110h]
  _QWORD v25[2]; // [xsp+38h] [xbp-108h] BYREF
  _QWORD v26[2]; // [xsp+48h] [xbp-F8h] BYREF
  _QWORD v27[2]; // [xsp+58h] [xbp-E8h] BYREF
  __int64 v28; // [xsp+68h] [xbp-D8h] BYREF
  char *v29; // [xsp+70h] [xbp-D0h] BYREF
  int v30; // [xsp+7Ch] [xbp-C4h] BYREF
  _QWORD v31[2]; // [xsp+80h] [xbp-C0h] BYREF
  _QWORD v32[2]; // [xsp+90h] [xbp-B0h] BYREF
  _QWORD v33[2]; // [xsp+A0h] [xbp-A0h] BYREF
  _QWORD v34[2]; // [xsp+B0h] [xbp-90h] BYREF
  _QWORD v35[2]; // [xsp+C0h] [xbp-80h] BYREF
  _QWORD v36[2]; // [xsp+D0h] [xbp-70h] BYREF
  _BYTE v37[16]; // [xsp+E0h] [xbp-60h] BYREF
  int v38; // [xsp+F8h] [xbp-48h] BYREF
  int v39; // [xsp+FCh] [xbp-44h] BYREF

  v38 = a5;
  v39 = a4;
  v30 = a7;
  if ( !*(a1 + 8) )
  {
    String::String(v37, &str_16_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15241);
    operator+("Ljava/lang/String;", v37, v36);
    String::~String(v37);
    operator+("I", v36, v35);
    String::~String(v36);
    operator+("Ljava/lang/String;", v35, v34);
    String::~String(v35);
    operator+("I", v34, v33);
    String::~String(v34);
    operator+("I", v33, v32);
    String::~String(v33);
    operator+("Ljava/lang/String;", v32, v31);
    String::~String(v32);
    operator+("Ljava/lang/String;", v31, v25);
    String::~String(v31);
    operator+("(", v25, v26);
    operator+(v26, ")", v27);
    operator+(v27, "V", &v28);
    String::~String(v27);
    String::~String(v26);
    String::~String(v25);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v14 = ZN5titan3com9supercell5titan15PurchaseManager8_s_classE;
    v15 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan15PurchaseManager8_s_classE )
    {
      ZN5titan3com9supercell5titan15PurchaseManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/PurchaseManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v14 = ZN5titan3com9supercell5titan15PurchaseManager8_s_classE;
    }
    if ( SHIDWORD(v28) >= 8 )
      v16 = v29;
    else
      v16 = &v29;
    *(a1 + 8) = v15->functions->GetStaticMethodID(v15, v14, *a1, v16);
    String::~String(&v28);
  }
  safe_jni::PrepareArgs<String,String,int,int,String,int,String>::val(a2, a3, &v39, &v38, a6, &v30, a8, &v18);
  v17 = ZN5titan3com9supercell5titan15PurchaseManager8_s_classE;
  if ( !ZN5titan3com9supercell5titan15PurchaseManager8_s_classE )
  {
    ZN5titan3com9supercell5titan15PurchaseManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/PurchaseManager");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v17 = ZN5titan3com9supercell5titan15PurchaseManager8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v17, v18, v19, v20, v21, v22, v23, v24);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v24);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v22);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v19);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v18);
}

//----- (00000000009A9318) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::PurchaseManager,void>::operator()<>(__int64 a1)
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
    v2 = ZN5titan3com9supercell5titan15PurchaseManager8_s_classE;
    if ( !ZN5titan3com9supercell5titan15PurchaseManager8_s_classE )
    {
LABEL_3:
      ZN5titan3com9supercell5titan15PurchaseManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/PurchaseManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v2 = ZN5titan3com9supercell5titan15PurchaseManager8_s_classE;
    }
  }
  else
  {
    String::String(v7, &str_16_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15241);
    operator+("(", v7, v8);
    operator+(v8, ")", v9);
    operator+(v9, "V", &v10);
    String::~String(v9);
    String::~String(v8);
    String::~String(v7);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v4 = ZN5titan3com9supercell5titan15PurchaseManager8_s_classE;
    v5 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan15PurchaseManager8_s_classE )
    {
      ZN5titan3com9supercell5titan15PurchaseManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/PurchaseManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v4 = ZN5titan3com9supercell5titan15PurchaseManager8_s_classE;
    }
    if ( SHIDWORD(v10) >= 8 )
      v6 = v11;
    else
      v6 = &v11;
    *(a1 + 8) = v5->functions->GetStaticMethodID(v5, v4, *a1, v6);
    String::~String(&v10);
    v2 = ZN5titan3com9supercell5titan15PurchaseManager8_s_classE;
    if ( !ZN5titan3com9supercell5titan15PurchaseManager8_s_classE )
      goto LABEL_3;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v2);
}

//----- (00000000009CF5E8) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::PurchaseManager,void>::operator()<String>(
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
    String::String(v17, &str_16_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15241);
    operator+("Ljava/lang/String;", v17, v12);
    String::~String(v17);
    operator+("(", v12, v13);
    operator+(v13, ")", v14);
    operator+(v14, "V", &v15);
    String::~String(v14);
    String::~String(v13);
    String::~String(v12);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v5 = ZN5titan3com9supercell5titan15PurchaseManager8_s_classE;
    v6 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan15PurchaseManager8_s_classE )
    {
      ZN5titan3com9supercell5titan15PurchaseManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/PurchaseManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v5 = ZN5titan3com9supercell5titan15PurchaseManager8_s_classE;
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
  v11 = ZN5titan3com9supercell5titan15PurchaseManager8_s_classE;
  if ( !ZN5titan3com9supercell5titan15PurchaseManager8_s_classE )
  {
    ZN5titan3com9supercell5titan15PurchaseManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/PurchaseManager");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v11 = ZN5titan3com9supercell5titan15PurchaseManager8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v11, v10);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v10);
}

//----- (0000000000A1C7E8) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::PurchaseManager,void>::operator()<String,bool>(
        __int64 a1,
        __int64 a2,
        char a3)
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
    String::String(v20, &str_16_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15241);
    operator+("Z", v20, v19);
    String::~String(v20);
    operator+("Ljava/lang/String;", v19, v14);
    String::~String(v19);
    operator+("(", v14, v15);
    operator+(v15, ")", v16);
    operator+(v16, "V", &v17);
    String::~String(v16);
    String::~String(v15);
    String::~String(v14);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = ZN5titan3com9supercell5titan15PurchaseManager8_s_classE;
    v8 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan15PurchaseManager8_s_classE )
    {
      ZN5titan3com9supercell5titan15PurchaseManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/PurchaseManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = ZN5titan3com9supercell5titan15PurchaseManager8_s_classE;
    }
    if ( SHIDWORD(v17) >= 8 )
      v9 = v18;
    else
      v9 = &v18;
    *(a1 + 8) = v8->functions->GetStaticMethodID(v8, v7, *a1, v9);
    String::~String(&v17);
  }
  String::String(v21, a2);
  v10 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v22 >= 8 )
    v11 = v23;
  else
    v11 = &v23;
  v12 = v10->functions->NewStringUTF(v10, v11);
  String::~String(v21);
  v13 = ZN5titan3com9supercell5titan15PurchaseManager8_s_classE;
  if ( !ZN5titan3com9supercell5titan15PurchaseManager8_s_classE )
  {
    ZN5titan3com9supercell5titan15PurchaseManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/PurchaseManager");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v13 = ZN5titan3com9supercell5titan15PurchaseManager8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v13, v12, a3 & 1);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v12);
}

//----- (0000000000A36020) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::PurchaseManager,void>::operator()<String,String>(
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
    String::String(v23, &str_16_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15241);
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
    v7 = ZN5titan3com9supercell5titan15PurchaseManager8_s_classE;
    v8 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan15PurchaseManager8_s_classE )
    {
      ZN5titan3com9supercell5titan15PurchaseManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/PurchaseManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = ZN5titan3com9supercell5titan15PurchaseManager8_s_classE;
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
  v16 = ZN5titan3com9supercell5titan15PurchaseManager8_s_classE;
  if ( !ZN5titan3com9supercell5titan15PurchaseManager8_s_classE )
  {
    ZN5titan3com9supercell5titan15PurchaseManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/PurchaseManager");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v16 = ZN5titan3com9supercell5titan15PurchaseManager8_s_classE;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v16, v12, v15);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v15);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v12);
}
