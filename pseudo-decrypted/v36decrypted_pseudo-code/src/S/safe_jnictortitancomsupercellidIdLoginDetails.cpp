//
// Group: safe_jnictortitancomsupercellidIdLoginDetails
// Total functions: 1
//

//----- (0000000000A4D200) ----------------------------------------------------
__int64 __fastcall safe_jni::ctor<titan::com::supercell::id::IdLoginDetails>::operator()<String,String,bool,bool>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5)
{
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
  __int64 v19; // x23
  __int64 v20; // x24
  JNIEnv *v21; // x0
  __int64 v22; // x19
  _QWORD v24[2]; // [xsp+0h] [xbp-D0h] BYREF
  _QWORD v25[2]; // [xsp+10h] [xbp-C0h] BYREF
  __int64 v26; // [xsp+20h] [xbp-B0h] BYREF
  char *v27; // [xsp+28h] [xbp-A8h] BYREF
  _QWORD v28[2]; // [xsp+30h] [xbp-A0h] BYREF
  _QWORD v29[2]; // [xsp+40h] [xbp-90h] BYREF
  _QWORD v30[2]; // [xsp+50h] [xbp-80h] BYREF
  _BYTE v31[16]; // [xsp+60h] [xbp-70h] BYREF
  _BYTE v32[4]; // [xsp+70h] [xbp-60h] BYREF
  int v33; // [xsp+74h] [xbp-5Ch]
  char *v34; // [xsp+78h] [xbp-58h] BYREF
  _BYTE v35[4]; // [xsp+80h] [xbp-50h] BYREF
  int v36; // [xsp+84h] [xbp-4Ch]
  char *v37; // [xsp+88h] [xbp-48h] BYREF

  if ( !ZZN8safe_jni4ctorIN5titan3com9supercell2id14IdLoginDetailsEEclIJ6StringS8_bbEEEP8_jobjectDpT_E9_methodId )
  {
    String::String(v31, str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14841);
    operator+("Z", v31, v30);
    String::~String(v31);
    operator+("Z", v30, v29);
    String::~String(v30);
    operator+("Ljava/lang/String;", v29, v28);
    String::~String(v29);
    operator+("Ljava/lang/String;", v28, v24);
    String::~String(v28);
    operator+("(", v24, v25);
    operator+(v25, ")V", &v26);
    String::~String(v25);
    String::~String(v24);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v10 = ZN5titan3com9supercell2id14IdLoginDetails8_s_classE;
    v11 = JniEnvEv;
    if ( !ZN5titan3com9supercell2id14IdLoginDetails8_s_classE )
    {
      ZN5titan3com9supercell2id14IdLoginDetails8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/id/IdLoginDetails");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v10 = ZN5titan3com9supercell2id14IdLoginDetails8_s_classE;
    }
    if ( SHIDWORD(v26) >= 8 )
      v12 = v27;
    else
      v12 = &v27;
    ZZN8safe_jni4ctorIN5titan3com9supercell2id14IdLoginDetailsEEclIJ6StringS8_bbEEEP8_jobjectDpT_E9_methodId = v11->functions->GetMethodID(v11, v10, "<init>", v12);
    String::~String(&v26);
  }
  String::String(v32, a2);
  v13 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v33 >= 8 )
    v14 = v34;
  else
    v14 = &v34;
  v15 = v13->functions->NewStringUTF(v13, v14);
  String::String(v35, a3);
  v16 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v36 >= 8 )
    v17 = v37;
  else
    v17 = &v37;
  v18 = v16->functions->NewStringUTF(v16, v17);
  String::~String(v35);
  String::~String(v32);
  v19 = ZN5titan3com9supercell2id14IdLoginDetails8_s_classE;
  if ( !ZN5titan3com9supercell2id14IdLoginDetails8_s_classE )
  {
    ZN5titan3com9supercell2id14IdLoginDetails8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/id/IdLoginDetails");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v19 = ZN5titan3com9supercell2id14IdLoginDetails8_s_classE;
  }
  v20 = ZZN8safe_jni4ctorIN5titan3com9supercell2id14IdLoginDetailsEEclIJ6StringS8_bbEEEP8_jobjectDpT_E9_methodId;
  v21 = ___ZN8safe_jni9GetJniEnvEv();
  v22 = _JNIEnv::NewObject(v21, v19, v20, v15, v18, a4 & 1, a5 & 1);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v18);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v15);
  return v22;
}
