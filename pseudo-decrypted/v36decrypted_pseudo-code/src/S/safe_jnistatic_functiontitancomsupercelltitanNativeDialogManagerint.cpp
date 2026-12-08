//
// Group: safe_jnistatic_functiontitancomsupercelltitanNativeDialogManagerint
// Total functions: 1
//

//----- (0000000000A385C4) ----------------------------------------------------
__int64 __fastcall safe_jni::static_function<titan::com::supercell::titan::NativeDialogManager,int>::operator()<String,String,String,String,String>(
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
  JNIEnv *v19; // x0
  char *v20; // x1
  _jstring *v21; // x23
  _jstring *v22; // x20
  _jstring *v23; // x21
  _jstring *v24; // x22
  _jclass *v25; // x1
  unsigned int v26; // w19
  _QWORD v28[2]; // [xsp+0h] [xbp-120h] BYREF
  _QWORD v29[2]; // [xsp+10h] [xbp-110h] BYREF
  _QWORD v30[2]; // [xsp+20h] [xbp-100h] BYREF
  __int64 v31; // [xsp+30h] [xbp-F0h] BYREF
  char *v32; // [xsp+38h] [xbp-E8h] BYREF
  _QWORD v33[2]; // [xsp+40h] [xbp-E0h] BYREF
  _QWORD v34[2]; // [xsp+50h] [xbp-D0h] BYREF
  _QWORD v35[2]; // [xsp+60h] [xbp-C0h] BYREF
  _QWORD v36[2]; // [xsp+70h] [xbp-B0h] BYREF
  _BYTE v37[16]; // [xsp+80h] [xbp-A0h] BYREF
  _BYTE v38[4]; // [xsp+90h] [xbp-90h] BYREF
  int v39; // [xsp+94h] [xbp-8Ch]
  char *v40; // [xsp+98h] [xbp-88h] BYREF
  __int64 v41[3]; // [xsp+A0h] [xbp-80h] BYREF
  _BYTE v42[4]; // [xsp+B8h] [xbp-68h] BYREF
  int v43; // [xsp+BCh] [xbp-64h]
  char *v44; // [xsp+C0h] [xbp-60h] BYREF

  if ( !*(a1 + 8) )
  {
    String::String(v37, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15185);
    operator+("Ljava/lang/String;", v37, v36);
    String::~String(v37);
    operator+("Ljava/lang/String;", v36, v35);
    String::~String(v36);
    operator+("Ljava/lang/String;", v35, v34);
    String::~String(v35);
    operator+("Ljava/lang/String;", v34, v33);
    String::~String(v34);
    operator+("Ljava/lang/String;", v33, v28);
    String::~String(v33);
    operator+("(", v28, v29);
    operator+(v29, ")", v30);
    operator+(v30, "I", &v31);
    String::~String(v30);
    String::~String(v29);
    String::~String(v28);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v13 = ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE;
    v14 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE )
    {
      ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeDialogManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v13 = ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE;
    }
    if ( SHIDWORD(v31) >= 8 )
      v15 = v32;
    else
      v15 = &v32;
    *(a1 + 8) = v14->functions->GetStaticMethodID(v14, v13, *a1, v15);
    String::~String(&v31);
  }
  String::String(v38, a2);
  v16 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v39 >= 8 )
    v17 = v40;
  else
    v17 = &v40;
  v18 = v16->functions->NewStringUTF(v16, v17);
  String::String(v42, a3);
  v19 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v43 >= 8 )
    v20 = v44;
  else
    v20 = &v44;
  v21 = v19->functions->NewStringUTF(v19, v20);
  safe_jni::PrepareArgs<String,String,String>::val(a4, a5, a6, v41);
  v22 = v41[0];
  v23 = v41[1];
  v24 = v41[2];
  String::~String(v42);
  String::~String(v38);
  v25 = ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE;
  if ( !ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE )
  {
    ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeDialogManager");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v25 = ZN5titan3com9supercell5titan19NativeDialogManager8_s_classE;
  }
  v26 = safe_jni::Convert<int,void>::CallStaticFunction(*(a1 + 8), v25, v18, v21, v22, v23, v24);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v24);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v23);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v22);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v21);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v18);
  return v26;
}
