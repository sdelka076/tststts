//
// Group: safe_jnictortitanjavalangFloat
// Total functions: 1
//

//----- (00000000009F2148) ----------------------------------------------------
__int64 __fastcall safe_jni::ctor<titan::java::lang::Float>::operator()<float>(float a1)
{
  __int64 v2; // x19
  __int64 v3; // x20
  JNIEnv *v4; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v7; // x1
  JNIEnv *v8; // x19
  char *v9; // x3
  _QWORD v10[2]; // [xsp+0h] [xbp-70h] BYREF
  _QWORD v11[2]; // [xsp+10h] [xbp-60h] BYREF
  __int64 v12; // [xsp+20h] [xbp-50h] BYREF
  char *v13; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v14[16]; // [xsp+30h] [xbp-40h] BYREF

  if ( ZZN8safe_jni4ctorIN5titan4java4lang5FloatEEclIJfEEEP8_jobjectDpT_E9_methodId )
  {
    v2 = ZN5titan4java4lang5Float8_s_classE;
    if ( !ZN5titan4java4lang5Float8_s_classE )
    {
LABEL_3:
      ZN5titan4java4lang5Float8_s_classE = ___ZN8safe_jni9FindClassEPKc("java/lang/Float");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v2 = ZN5titan4java4lang5Float8_s_classE;
    }
  }
  else
  {
    String::String(v14, str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14676);
    operator+("F", v14, v10);
    String::~String(v14);
    operator+("(", v10, v11);
    operator+(v11, ")V", &v12);
    String::~String(v11);
    String::~String(v10);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = ZN5titan4java4lang5Float8_s_classE;
    v8 = JniEnvEv;
    if ( !ZN5titan4java4lang5Float8_s_classE )
    {
      ZN5titan4java4lang5Float8_s_classE = ___ZN8safe_jni9FindClassEPKc("java/lang/Float");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = ZN5titan4java4lang5Float8_s_classE;
    }
    if ( SHIDWORD(v12) >= 8 )
      v9 = v13;
    else
      v9 = &v13;
    ZZN8safe_jni4ctorIN5titan4java4lang5FloatEEclIJfEEEP8_jobjectDpT_E9_methodId = v8->functions->GetMethodID(
                                                                                     v8,
                                                                                     v7,
                                                                                     "<init>",
                                                                                     v9);
    String::~String(&v12);
    v2 = ZN5titan4java4lang5Float8_s_classE;
    if ( !ZN5titan4java4lang5Float8_s_classE )
      goto LABEL_3;
  }
  v3 = ZZN8safe_jni4ctorIN5titan4java4lang5FloatEEclIJfEEEP8_jobjectDpT_E9_methodId;
  v4 = ___ZN8safe_jni9GetJniEnvEv();
  return _JNIEnv::NewObject(v4, v2, v3, a1);
}
