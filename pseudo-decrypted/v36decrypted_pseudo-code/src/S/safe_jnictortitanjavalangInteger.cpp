//
// Group: safe_jnictortitanjavalangInteger
// Total functions: 1
//

//----- (0000000000A1D77C) ----------------------------------------------------
__int64 __fastcall safe_jni::ctor<titan::java::lang::Integer>::operator()<int>(__int64 a1, unsigned int a2)
{
  __int64 v3; // x20
  __int64 v4; // x21
  JNIEnv *v5; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v8; // x1
  JNIEnv *v9; // x20
  char *v10; // x3
  _QWORD v11[2]; // [xsp+0h] [xbp-70h] BYREF
  _QWORD v12[2]; // [xsp+10h] [xbp-60h] BYREF
  __int64 v13; // [xsp+20h] [xbp-50h] BYREF
  char *v14; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v15[16]; // [xsp+30h] [xbp-40h] BYREF

  if ( ZZN8safe_jni4ctorIN5titan4java4lang7IntegerEEclIJiEEEP8_jobjectDpT_E9_methodId )
  {
    v3 = ZN5titan4java4lang7Integer8_s_classE;
    if ( !ZN5titan4java4lang7Integer8_s_classE )
    {
LABEL_3:
      ZN5titan4java4lang7Integer8_s_classE = ___ZN8safe_jni9FindClassEPKc("java/lang/Integer");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v3 = ZN5titan4java4lang7Integer8_s_classE;
    }
  }
  else
  {
    String::String(v15, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14889);
    operator+("I", v15, v11);
    String::~String(v15);
    operator+("(", v11, v12);
    operator+(v12, ")V", &v13);
    String::~String(v12);
    String::~String(v11);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = ZN5titan4java4lang7Integer8_s_classE;
    v9 = JniEnvEv;
    if ( !ZN5titan4java4lang7Integer8_s_classE )
    {
      ZN5titan4java4lang7Integer8_s_classE = ___ZN8safe_jni9FindClassEPKc("java/lang/Integer");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v8 = ZN5titan4java4lang7Integer8_s_classE;
    }
    if ( SHIDWORD(v13) >= 8 )
      v10 = v14;
    else
      v10 = &v14;
    ZZN8safe_jni4ctorIN5titan4java4lang7IntegerEEclIJiEEEP8_jobjectDpT_E9_methodId = v9->functions->GetMethodID(
                                                                                       v9,
                                                                                       v8,
                                                                                       "<init>",
                                                                                       v10);
    String::~String(&v13);
    v3 = ZN5titan4java4lang7Integer8_s_classE;
    if ( !ZN5titan4java4lang7Integer8_s_classE )
      goto LABEL_3;
  }
  v4 = ZZN8safe_jni4ctorIN5titan4java4lang7IntegerEEclIJiEEEP8_jobjectDpT_E9_methodId;
  v5 = ___ZN8safe_jni9GetJniEnvEv();
  return _JNIEnv::NewObject(v5, v3, v4, a2);
}
