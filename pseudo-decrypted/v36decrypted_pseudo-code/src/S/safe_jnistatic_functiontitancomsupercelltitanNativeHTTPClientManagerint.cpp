//
// Group: safe_jnistatic_functiontitancomsupercelltitanNativeHTTPClientManagerint
// Total functions: 2
//

//----- (00000000009B2CAC) ----------------------------------------------------
__int64 __fastcall safe_jni::static_function<titan::com::supercell::titan::NativeHTTPClientManager,int>::operator()<String,String,std::vector<std::byte>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v8; // x23
  JNIEnv *JniEnvEv; // x0
  _jclass *v10; // x1
  JNIEnv *v11; // x23
  char *v12; // x3
  JNIEnv *v13; // x0
  char *v14; // x1
  _jstring *v15; // x22
  JNIEnv *v16; // x0
  char *v17; // x1
  _jstring *v18; // x21
  __int64 v19; // x20
  _jclass *v20; // x1
  unsigned int v21; // w19
  _QWORD v23[2]; // [xsp+0h] [xbp-D0h] BYREF
  _QWORD v24[2]; // [xsp+10h] [xbp-C0h] BYREF
  _QWORD v25[2]; // [xsp+20h] [xbp-B0h] BYREF
  __int64 v26; // [xsp+30h] [xbp-A0h] BYREF
  char *v27; // [xsp+38h] [xbp-98h] BYREF
  _QWORD v28[2]; // [xsp+40h] [xbp-90h] BYREF
  _QWORD v29[2]; // [xsp+50h] [xbp-80h] BYREF
  _BYTE v30[16]; // [xsp+60h] [xbp-70h] BYREF
  _BYTE v31[4]; // [xsp+70h] [xbp-60h] BYREF
  int v32; // [xsp+74h] [xbp-5Ch]
  char *v33; // [xsp+78h] [xbp-58h] BYREF
  _BYTE v34[4]; // [xsp+80h] [xbp-50h] BYREF
  int v35; // [xsp+84h] [xbp-4Ch]
  char *v36; // [xsp+88h] [xbp-48h] BYREF

  if ( !*(a1 + 8) )
  {
    v8 = safe_jni::Convert<std::vector<std::byte>,void>::Sig();
    String::String(v30, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15218);
    operator+(v8, v30, v29);
    String::~String(v30);
    operator+("Ljava/lang/String;", v29, v28);
    String::~String(v29);
    operator+("Ljava/lang/String;", v28, v23);
    String::~String(v28);
    operator+("(", v23, v24);
    operator+(v24, ")", v25);
    operator+(v25, "I", &v26);
    String::~String(v25);
    String::~String(v24);
    String::~String(v23);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v10 = ZN5titan3com9supercell5titan23NativeHTTPClientManager8_s_classE;
    v11 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan23NativeHTTPClientManager8_s_classE )
    {
      ZN5titan3com9supercell5titan23NativeHTTPClientManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeHTTPClientManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v10 = ZN5titan3com9supercell5titan23NativeHTTPClientManager8_s_classE;
    }
    if ( SHIDWORD(v26) >= 8 )
      v12 = v27;
    else
      v12 = &v27;
    *(a1 + 8) = v11->functions->GetStaticMethodID(v11, v10, *a1, v12);
    String::~String(&v26);
  }
  String::String(v31, a2);
  v13 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v32 >= 8 )
    v14 = v33;
  else
    v14 = &v33;
  v15 = v13->functions->NewStringUTF(v13, v14);
  String::String(v34, a3);
  v16 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v35 >= 8 )
    v17 = v36;
  else
    v17 = &v36;
  v18 = v16->functions->NewStringUTF(v16, v17);
  v19 = safe_jni::PrepareArgs<std::vector<std::byte>>::val(a4);
  String::~String(v34);
  String::~String(v31);
  v20 = ZN5titan3com9supercell5titan23NativeHTTPClientManager8_s_classE;
  if ( !ZN5titan3com9supercell5titan23NativeHTTPClientManager8_s_classE )
  {
    ZN5titan3com9supercell5titan23NativeHTTPClientManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeHTTPClientManager");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v20 = ZN5titan3com9supercell5titan23NativeHTTPClientManager8_s_classE;
  }
  v21 = safe_jni::Convert<int,void>::CallStaticFunction(*(a1 + 8), v20, v15, v18, v19);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v18);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v15);
  return v21;
}

//----- (00000000009D13B4) ----------------------------------------------------
__int64 __fastcall safe_jni::static_function<titan::com::supercell::titan::NativeHTTPClientManager,int>::operator()<String,String,String,String>(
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
  unsigned int v15; // w19
  jstring v17; // [xsp+0h] [xbp-E0h] BYREF
  jstring v18; // [xsp+8h] [xbp-D8h]
  jstring v19; // [xsp+10h] [xbp-D0h]
  jstring v20; // [xsp+18h] [xbp-C8h]
  _QWORD v21[2]; // [xsp+20h] [xbp-C0h] BYREF
  _QWORD v22[2]; // [xsp+30h] [xbp-B0h] BYREF
  _QWORD v23[2]; // [xsp+40h] [xbp-A0h] BYREF
  __int64 v24; // [xsp+50h] [xbp-90h] BYREF
  char *v25; // [xsp+58h] [xbp-88h] BYREF
  _QWORD v26[2]; // [xsp+60h] [xbp-80h] BYREF
  _QWORD v27[2]; // [xsp+70h] [xbp-70h] BYREF
  _QWORD v28[2]; // [xsp+80h] [xbp-60h] BYREF
  _BYTE v29[16]; // [xsp+90h] [xbp-50h] BYREF

  if ( !*(a1 + 8) )
  {
    String::String(v29, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15218);
    operator+("Ljava/lang/String;", v29, v28);
    String::~String(v29);
    operator+("Ljava/lang/String;", v28, v27);
    String::~String(v28);
    operator+("Ljava/lang/String;", v27, v26);
    String::~String(v27);
    operator+("Ljava/lang/String;", v26, v21);
    String::~String(v26);
    operator+("(", v21, v22);
    operator+(v22, ")", v23);
    operator+(v23, "I", &v24);
    String::~String(v23);
    String::~String(v22);
    String::~String(v21);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v11 = ZN5titan3com9supercell5titan23NativeHTTPClientManager8_s_classE;
    v12 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan23NativeHTTPClientManager8_s_classE )
    {
      ZN5titan3com9supercell5titan23NativeHTTPClientManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeHTTPClientManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v11 = ZN5titan3com9supercell5titan23NativeHTTPClientManager8_s_classE;
    }
    if ( SHIDWORD(v24) >= 8 )
      v13 = v25;
    else
      v13 = &v25;
    *(a1 + 8) = v12->functions->GetStaticMethodID(v12, v11, *a1, v13);
    String::~String(&v24);
  }
  safe_jni::PrepareArgs<String,String,String,String>::val(a2, a3, a4, a5, &v17);
  v14 = ZN5titan3com9supercell5titan23NativeHTTPClientManager8_s_classE;
  if ( !ZN5titan3com9supercell5titan23NativeHTTPClientManager8_s_classE )
  {
    ZN5titan3com9supercell5titan23NativeHTTPClientManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeHTTPClientManager");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v14 = ZN5titan3com9supercell5titan23NativeHTTPClientManager8_s_classE;
  }
  v15 = safe_jni::Convert<int,void>::CallStaticFunction(*(a1 + 8), v14, v17, v18, v19, v20);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v20);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v19);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v18);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v17);
  return v15;
}
