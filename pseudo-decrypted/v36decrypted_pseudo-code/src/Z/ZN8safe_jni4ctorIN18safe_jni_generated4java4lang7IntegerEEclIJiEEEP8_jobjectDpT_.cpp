//
// Group: ZN8safe_jni4ctorIN18safe_jni_generated4java4lang7IntegerEEclIJiEEEP8_jobjectDpT_
// Total functions: 2
//

//----- (000000000017DED0) ----------------------------------------------------
// attributes: thunk
jobject __fastcall ___ZN8safe_jni4ctorIN18safe_jni_generated4java4lang7IntegerEEclIJiEEEP8_jobjectDpT_(
        safe_jni::ctor<safe_jni_generated::java::lang::Integer> *this,
        int args)
{
  return __ZN8safe_jni4ctorIN18safe_jni_generated4java4lang7IntegerEEclIJiEEEP8_jobjectDpT_(this, args);
}

//----- (0000000000A7DCF0) ----------------------------------------------------
jobject __fastcall __ZN8safe_jni4ctorIN18safe_jni_generated4java4lang7IntegerEEclIJiEEEP8_jobjectDpT_(
        safe_jni::ctor<safe_jni_generated::java::lang::Integer> *this,
        int args)
{
  jclass v3; // x20
  jmethodID v4; // x21
  JNIEnv *v5; // x0
  JNIEnv *JniEnvEv; // x0
  jclass v8; // x1
  JNIEnv *v9; // x20
  char *v10; // x3
  _QWORD v11[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v12[2]; // [xsp+18h] [xbp-58h] BYREF
  __int64 v13; // [xsp+28h] [xbp-48h] BYREF
  _QWORD v14[2]; // [xsp+30h] [xbp-40h] BYREF

  v14[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( safe_jni::ctor<safe_jni_generated::java::lang::Integer>::operator()<int>(int)::_methodId )
  {
    v3 = safe_jni_generated::java::lang::Integer::_s_class;
    if ( safe_jni_generated::java::lang::Integer::_s_class )
      goto LABEL_3;
LABEL_10:
    safe_jni_generated::java::lang::Integer::_s_class = ___ZN8safe_jni9FindClassEPKc("java/lang/Integer");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v3 = safe_jni_generated::java::lang::Integer::_s_class;
    goto LABEL_3;
  }
  String::String(&v13, "");
  operator+("I", &v13, v11);
  String::~String(&v13);
  operator+("(", v11, v12);
  operator+(v12, ")V", &v13);
  String::~String(v12);
  String::~String(v11);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v8 = safe_jni_generated::java::lang::Integer::_s_class;
  v9 = JniEnvEv;
  if ( !safe_jni_generated::java::lang::Integer::_s_class )
  {
    safe_jni_generated::java::lang::Integer::_s_class = ___ZN8safe_jni9FindClassEPKc("java/lang/Integer");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v8 = safe_jni_generated::java::lang::Integer::_s_class;
  }
  if ( SHIDWORD(v13) >= 8 )
    v10 = v14[0];
  else
    v10 = v14;
  safe_jni::ctor<safe_jni_generated::java::lang::Integer>::operator()<int>(int)::_methodId = v9->functions->GetMethodID(
                                                                                               v9,
                                                                                               v8,
                                                                                               "<init>",
                                                                                               v10);
  String::~String(&v13);
  v3 = safe_jni_generated::java::lang::Integer::_s_class;
  if ( !safe_jni_generated::java::lang::Integer::_s_class )
    goto LABEL_10;
LABEL_3:
  v4 = safe_jni::ctor<safe_jni_generated::java::lang::Integer>::operator()<int>(int)::_methodId;
  v5 = ___ZN8safe_jni9GetJniEnvEv();
  return _JNIEnv::NewObject(v5, v3, v4, args);
}
