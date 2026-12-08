//
// Group: safe_jnictortitanjavaioFile
// Total functions: 1
//

//----- (0000000000A2C090) ----------------------------------------------------
__int64 __fastcall safe_jni::ctor<titan::java::io::File>::operator()<String>(__int64 a1, __int64 a2)
{
  JNIEnv *JniEnvEv; // x0
  _jclass *v4; // x1
  JNIEnv *v5; // x20
  char *v6; // x3
  JNIEnv *v7; // x0
  char *v8; // x1
  _jstring *v9; // x19
  __int64 v10; // x20
  __int64 v11; // x21
  JNIEnv *v12; // x0
  __int64 v13; // x20
  _QWORD v15[2]; // [xsp+0h] [xbp-80h] BYREF
  _QWORD v16[2]; // [xsp+10h] [xbp-70h] BYREF
  __int64 v17; // [xsp+20h] [xbp-60h] BYREF
  char *v18; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v19[16]; // [xsp+30h] [xbp-50h] BYREF
  _BYTE v20[4]; // [xsp+40h] [xbp-40h] BYREF
  int v21; // [xsp+44h] [xbp-3Ch]
  char *v22; // [xsp+48h] [xbp-38h] BYREF

  if ( !ZZN8safe_jni4ctorIN5titan4java2io4FileEEclIJ6StringEEEP8_jobjectDpT_E9_methodId )
  {
    String::String(v19, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14667);
    operator+("Ljava/lang/String;", v19, v15);
    String::~String(v19);
    operator+("(", v15, v16);
    operator+(v16, ")V", &v17);
    String::~String(v16);
    String::~String(v15);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v4 = ZN5titan4java2io4File8_s_classE;
    v5 = JniEnvEv;
    if ( !ZN5titan4java2io4File8_s_classE )
    {
      ZN5titan4java2io4File8_s_classE = ___ZN8safe_jni9FindClassEPKc("java/io/File");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v4 = ZN5titan4java2io4File8_s_classE;
    }
    if ( SHIDWORD(v17) >= 8 )
      v6 = v18;
    else
      v6 = &v18;
    ZZN8safe_jni4ctorIN5titan4java2io4FileEEclIJ6StringEEEP8_jobjectDpT_E9_methodId = v5->functions->GetMethodID(
                                                                                        v5,
                                                                                        v4,
                                                                                        "<init>",
                                                                                        v6);
    String::~String(&v17);
  }
  String::String(v20, a2);
  v7 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v21 >= 8 )
    v8 = v22;
  else
    v8 = &v22;
  v9 = v7->functions->NewStringUTF(v7, v8);
  String::~String(v20);
  v10 = ZN5titan4java2io4File8_s_classE;
  if ( !ZN5titan4java2io4File8_s_classE )
  {
    ZN5titan4java2io4File8_s_classE = ___ZN8safe_jni9FindClassEPKc("java/io/File");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v10 = ZN5titan4java2io4File8_s_classE;
  }
  v11 = ZZN8safe_jni4ctorIN5titan4java2io4FileEEclIJ6StringEEEP8_jobjectDpT_E9_methodId;
  v12 = ___ZN8safe_jni9GetJniEnvEv();
  v13 = _JNIEnv::NewObject(v12, v10, v11, v9);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v9);
  return v13;
}
