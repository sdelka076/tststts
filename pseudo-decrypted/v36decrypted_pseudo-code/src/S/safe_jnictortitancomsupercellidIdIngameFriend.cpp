//
// Group: safe_jnictortitancomsupercellidIdIngameFriend
// Total functions: 1
//

//----- (0000000000980A5C) ----------------------------------------------------
__int64 __fastcall safe_jni::ctor<titan::com::supercell::id::IdIngameFriend>::operator()<String,String,String,String,String,bool>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  JNIEnv *JniEnvEv; // x0
  _jclass *v13; // x1
  JNIEnv *v14; // x24
  char *v15; // x3
  JNIEnv *v16; // x0
  char *v17; // x1
  _jstring *v18; // x23
  _jstring *v19; // x19
  _jstring *v20; // x20
  _jstring *v21; // x21
  _jstring *v22; // x22
  int v23; // w27
  __int64 v24; // x24
  __int64 v25; // x25
  JNIEnv *v26; // x0
  __int64 v27; // x24
  _QWORD v29[2]; // [xsp+8h] [xbp-128h] BYREF
  _QWORD v30[2]; // [xsp+18h] [xbp-118h] BYREF
  __int64 v31; // [xsp+28h] [xbp-108h] BYREF
  char *v32; // [xsp+30h] [xbp-100h] BYREF
  char v33[4]; // [xsp+3Ch] [xbp-F4h] BYREF
  _QWORD v34[2]; // [xsp+40h] [xbp-F0h] BYREF
  _QWORD v35[2]; // [xsp+50h] [xbp-E0h] BYREF
  _QWORD v36[2]; // [xsp+60h] [xbp-D0h] BYREF
  _QWORD v37[2]; // [xsp+70h] [xbp-C0h] BYREF
  _QWORD v38[2]; // [xsp+80h] [xbp-B0h] BYREF
  _BYTE v39[16]; // [xsp+90h] [xbp-A0h] BYREF
  _QWORD v40[4]; // [xsp+A0h] [xbp-90h] BYREF
  unsigned __int8 v41; // [xsp+C0h] [xbp-70h]
  _BYTE v42[4]; // [xsp+C8h] [xbp-68h] BYREF
  int v43; // [xsp+CCh] [xbp-64h]
  char *v44; // [xsp+D0h] [xbp-60h] BYREF

  v33[0] = a7 & 1;
  if ( !str_120DC90 )
  {
    String::String(v39, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14834);
    operator+("Z", v39, v38);
    String::~String(v39);
    operator+("Ljava/lang/String;", v38, v37);
    String::~String(v38);
    operator+("Ljava/lang/String;", v37, v36);
    String::~String(v37);
    operator+("Ljava/lang/String;", v36, v35);
    String::~String(v36);
    operator+("Ljava/lang/String;", v35, v34);
    String::~String(v35);
    operator+("Ljava/lang/String;", v34, v29);
    String::~String(v34);
    operator+("(", v29, v30);
    operator+(v30, ")V", &v31);
    String::~String(v30);
    String::~String(v29);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v13 = ZN5titan3com9supercell2id14IdIngameFriend8_s_classE;
    v14 = JniEnvEv;
    if ( !ZN5titan3com9supercell2id14IdIngameFriend8_s_classE )
    {
      ZN5titan3com9supercell2id14IdIngameFriend8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/id/IdIngameFriend");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v13 = ZN5titan3com9supercell2id14IdIngameFriend8_s_classE;
    }
    if ( SHIDWORD(v31) >= 8 )
      v15 = v32;
    else
      v15 = &v32;
    str_120DC90 = v14->functions->GetMethodID(v14, v13, "<init>", v15);
    String::~String(&v31);
  }
  String::String(v42, a2);
  v16 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v43 >= 8 )
    v17 = v44;
  else
    v17 = &v44;
  v18 = v16->functions->NewStringUTF(v16, v17);
  safe_jni::PrepareArgs<String,String,String,String,bool>::val(a3, a4, a5, a6, v33, v40);
  v19 = v40[0];
  v20 = v40[1];
  v21 = v40[2];
  v22 = v40[3];
  v23 = v41;
  String::~String(v42);
  v24 = ZN5titan3com9supercell2id14IdIngameFriend8_s_classE;
  if ( !ZN5titan3com9supercell2id14IdIngameFriend8_s_classE )
  {
    ZN5titan3com9supercell2id14IdIngameFriend8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/id/IdIngameFriend");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v24 = ZN5titan3com9supercell2id14IdIngameFriend8_s_classE;
  }
  v25 = str_120DC90;
  v26 = ___ZN8safe_jni9GetJniEnvEv();
  v27 = _JNIEnv::NewObject(v26, v24, v25, v18, v19, v20, v21, v22, v23);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v22);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v21);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v20);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v19);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v18);
  return v27;
}
