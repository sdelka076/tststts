//
// Group: safe_jnictortitancomsupercellidIdAccount
// Total functions: 1
//

//----- (00000000009A37FC) ----------------------------------------------------
__int64 __fastcall safe_jni::ctor<titan::com::supercell::id::IdAccount>::operator()<String,String,String,String,String,String,bool>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char a8)
{
  JNIEnv *JniEnvEv; // x0
  __int64 v15; // x1
  JNIEnv *v16; // x25
  char *v17; // x3
  JNIEnv *v18; // x0
  char *v19; // x1
  _jstring *v20; // x24
  JNIEnv *v21; // x0
  char *v22; // x1
  _jstring *v23; // x23
  _jstring *v24; // x19
  _jstring *v25; // x20
  _jstring *v26; // x21
  _jstring *v27; // x22
  int v28; // w28
  __int64 v29; // x25
  __int64 v30; // x26
  JNIEnv *v31; // x0
  __int64 v32; // x25
  _QWORD v34[2]; // [xsp+18h] [xbp-148h] BYREF
  _QWORD v35[2]; // [xsp+28h] [xbp-138h] BYREF
  __int64 v36; // [xsp+38h] [xbp-128h] BYREF
  char *v37; // [xsp+40h] [xbp-120h] BYREF
  char v38[4]; // [xsp+4Ch] [xbp-114h] BYREF
  _QWORD v39[2]; // [xsp+50h] [xbp-110h] BYREF
  _QWORD v40[2]; // [xsp+60h] [xbp-100h] BYREF
  _QWORD v41[2]; // [xsp+70h] [xbp-F0h] BYREF
  _BYTE v42[4]; // [xsp+80h] [xbp-E0h] BYREF
  int v43; // [xsp+84h] [xbp-DCh]
  char *v44; // [xsp+88h] [xbp-D8h] BYREF
  _QWORD v45[4]; // [xsp+90h] [xbp-D0h] BYREF
  unsigned __int8 v46; // [xsp+B0h] [xbp-B0h]
  _BYTE v47[4]; // [xsp+B8h] [xbp-A8h] BYREF
  int v48; // [xsp+BCh] [xbp-A4h]
  char *v49; // [xsp+C0h] [xbp-A0h] BYREF
  _QWORD v50[2]; // [xsp+C8h] [xbp-98h] BYREF
  _QWORD v51[2]; // [xsp+D8h] [xbp-88h] BYREF
  _QWORD v52[2]; // [xsp+E8h] [xbp-78h] BYREF
  _BYTE v53[24]; // [xsp+F8h] [xbp-68h] BYREF

  v38[0] = a8 & 1;
  if ( !str_1211670 )
  {
    String::String(v53, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14805);
    operator+("Z", v53, v52);
    String::~String(v53);
    operator+("Ljava/lang/String;", v52, v51);
    String::~String(v52);
    operator+("Ljava/lang/String;", v51, v50);
    String::~String(v51);
    operator+("Ljava/lang/String;", v50, v41);
    String::~String(v50);
    operator+("Ljava/lang/String;", v41, v40);
    String::~String(v41);
    operator+("Ljava/lang/String;", v40, v39);
    String::~String(v40);
    operator+("Ljava/lang/String;", v39, v34);
    String::~String(v39);
    operator+("(", v34, v35);
    operator+(v35, ")V", &v36);
    String::~String(v35);
    String::~String(v34);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v15 = ZN5titan3com9supercell2id9IdAccount8_s_classE;
    v16 = JniEnvEv;
    if ( !ZN5titan3com9supercell2id9IdAccount8_s_classE )
    {
      ZN5titan3com9supercell2id9IdAccount8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/id/IdAccount");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v15 = ZN5titan3com9supercell2id9IdAccount8_s_classE;
    }
    if ( SHIDWORD(v36) >= 8 )
      v17 = v37;
    else
      v17 = &v37;
    str_1211670 = v16->functions->GetMethodID(v16, v15, "<init>", v17);
    String::~String(&v36);
  }
  String::String(v42, a2);
  v18 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v43 >= 8 )
    v19 = v44;
  else
    v19 = &v44;
  v20 = v18->functions->NewStringUTF(v18, v19);
  String::String(v47, a3);
  v21 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v48 >= 8 )
    v22 = v49;
  else
    v22 = &v49;
  v23 = v21->functions->NewStringUTF(v21, v22);
  safe_jni::PrepareArgs<String,String,String,String,bool>::val(a4, a5, a6, a7, v38, v45);
  v24 = v45[0];
  v25 = v45[1];
  v26 = v45[2];
  v27 = v45[3];
  v28 = v46;
  String::~String(v47);
  String::~String(v42);
  v29 = ZN5titan3com9supercell2id9IdAccount8_s_classE;
  if ( !ZN5titan3com9supercell2id9IdAccount8_s_classE )
  {
    ZN5titan3com9supercell2id9IdAccount8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/id/IdAccount");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v29 = ZN5titan3com9supercell2id9IdAccount8_s_classE;
  }
  v30 = str_1211670;
  v31 = ___ZN8safe_jni9GetJniEnvEv();
  v32 = _JNIEnv::NewObject(v31, v29, v30, v20, v23, v24, v25, v26, v27, v28);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v27);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v26);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v25);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v24);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v23);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v20);
  return v32;
}
// 120CB38: using guessed type __int64 ZN5titan3com9supercell2id9IdAccount8_s_classE;
