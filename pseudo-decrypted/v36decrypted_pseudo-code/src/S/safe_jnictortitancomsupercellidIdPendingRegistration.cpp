//
// Group: safe_jnictortitancomsupercellidIdPendingRegistration
// Total functions: 1
//

//----- (0000000000A54D44) ----------------------------------------------------
__int64 __fastcall safe_jni::ctor<titan::com::supercell::id::IdPendingRegistration>::operator()<String,String,bool>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  JNIEnv *JniEnvEv; // x0
  __int64 v8; // x1
  JNIEnv *v9; // x22
  char *v10; // x3
  JNIEnv *v11; // x0
  char *v12; // x1
  _jstring *v13; // x21
  JNIEnv *v14; // x0
  char *v15; // x1
  _jstring *v16; // x20
  __int64 v17; // x22
  __int64 v18; // x23
  JNIEnv *v19; // x0
  __int64 v20; // x19
  _QWORD v22[2]; // [xsp+0h] [xbp-C0h] BYREF
  _QWORD v23[2]; // [xsp+10h] [xbp-B0h] BYREF
  __int64 v24; // [xsp+20h] [xbp-A0h] BYREF
  char *v25; // [xsp+28h] [xbp-98h] BYREF
  _QWORD v26[2]; // [xsp+30h] [xbp-90h] BYREF
  _QWORD v27[2]; // [xsp+40h] [xbp-80h] BYREF
  _BYTE v28[16]; // [xsp+50h] [xbp-70h] BYREF
  _BYTE v29[4]; // [xsp+60h] [xbp-60h] BYREF
  int v30; // [xsp+64h] [xbp-5Ch]
  char *v31; // [xsp+68h] [xbp-58h] BYREF
  _BYTE v32[4]; // [xsp+70h] [xbp-50h] BYREF
  int v33; // [xsp+74h] [xbp-4Ch]
  char *v34; // [xsp+78h] [xbp-48h] BYREF

  if ( !ZZN8safe_jni4ctorIN5titan3com9supercell2id21IdPendingRegistrationEEclIJ6StringS8_bEEEP8_jobjectDpT_E9_methodId )
  {
    String::String(v28, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14855);
    operator+("Z", v28, v27);
    String::~String(v28);
    operator+("Ljava/lang/String;", v27, v26);
    String::~String(v27);
    operator+("Ljava/lang/String;", v26, v22);
    String::~String(v26);
    operator+("(", v22, v23);
    operator+(v23, ")V", &v24);
    String::~String(v23);
    String::~String(v22);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = ZN5titan3com9supercell2id21IdPendingRegistration8_s_classE;
    v9 = JniEnvEv;
    if ( !ZN5titan3com9supercell2id21IdPendingRegistration8_s_classE )
    {
      ZN5titan3com9supercell2id21IdPendingRegistration8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/id/IdPendingRegistration");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v8 = ZN5titan3com9supercell2id21IdPendingRegistration8_s_classE;
    }
    if ( SHIDWORD(v24) >= 8 )
      v10 = v25;
    else
      v10 = &v25;
    ZZN8safe_jni4ctorIN5titan3com9supercell2id21IdPendingRegistrationEEclIJ6StringS8_bEEEP8_jobjectDpT_E9_methodId = v9->functions->GetMethodID(v9, v8, "<init>", v10);
    String::~String(&v24);
  }
  String::String(v29, a2);
  v11 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v30 >= 8 )
    v12 = v31;
  else
    v12 = &v31;
  v13 = v11->functions->NewStringUTF(v11, v12);
  String::String(v32, a3);
  v14 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v33 >= 8 )
    v15 = v34;
  else
    v15 = &v34;
  v16 = v14->functions->NewStringUTF(v14, v15);
  String::~String(v32);
  String::~String(v29);
  v17 = ZN5titan3com9supercell2id21IdPendingRegistration8_s_classE;
  if ( !ZN5titan3com9supercell2id21IdPendingRegistration8_s_classE )
  {
    ZN5titan3com9supercell2id21IdPendingRegistration8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/id/IdPendingRegistration");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v17 = ZN5titan3com9supercell2id21IdPendingRegistration8_s_classE;
  }
  v18 = ZZN8safe_jni4ctorIN5titan3com9supercell2id21IdPendingRegistrationEEclIJ6StringS8_bEEEP8_jobjectDpT_E9_methodId;
  v19 = ___ZN8safe_jni9GetJniEnvEv();
  v20 = _JNIEnv::NewObject(v19, v17, v18, v13, v16, a4 & 1);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v16);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v13);
  return v20;
}
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// 120CD70: using guessed type __int64 ZN5titan3com9supercell2id21IdPendingRegistration8_s_classE;
