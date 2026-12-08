//
// Group: ZN8safe_jni15static_functionIN18safe_jni_generated4java4lang6SystemEiEclIJNS3_6O
// Total functions: 2
//

//----- (0000000000180340) ----------------------------------------------------
// attributes: thunk
__int64 __fastcall ___ZN8safe_jni15static_functionIN18safe_jni_generated4java4lang6SystemEiEclIJNS3_6ObjectEEEEiDpT_(
        safe_jni::static_function<safe_jni_generated::java::lang::System,int> *this,
        safe_jni_generated::java::lang::Object args)
{
  return __ZN8safe_jni15static_functionIN18safe_jni_generated4java4lang6SystemEiEclIJNS3_6ObjectEEEEiDpT_(this, args);
}

//----- (0000000000A7F980) ----------------------------------------------------
__int64 __fastcall __ZN8safe_jni15static_functionIN18safe_jni_generated4java4lang6SystemEiEclIJNS3_6ObjectEEEEiDpT_(
        safe_jni::static_function<safe_jni_generated::java::lang::System,int> *this,
        safe_jni_generated::java::lang::Object args)
{
  int (**v2)(void); // x20
  char *v4; // x21
  JNIEnv *JniEnvEv; // x0
  jclass v6; // x1
  JNIEnv *v7; // x21
  char *v8; // x3
  _jclass *v9; // x1
  int (*v10)(void); // x20
  _QWORD v12[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v13[2]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v14[2]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v15; // [xsp+38h] [xbp-48h] BYREF
  _QWORD v16[2]; // [xsp+40h] [xbp-40h] BYREF

  v2 = args._vptr$JavaClass;
  v16[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !this->_methodId )
  {
    v4 = ___ZN8safe_jni7ConvertIN18safe_jni_generated4java4lang6ObjectEvE3SigEv();
    String::String(&v15, "");
    operator+(v4, &v15, v12);
    String::~String(&v15);
    operator+("(", v12, v13);
    operator+(v13, ")", v14);
    operator+(v14, "I", &v15);
    String::~String(v14);
    String::~String(v13);
    String::~String(v12);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = safe_jni_generated::java::lang::System::_s_class;
    v7 = JniEnvEv;
    if ( !safe_jni_generated::java::lang::System::_s_class )
    {
      safe_jni_generated::java::lang::System::_s_class = ___ZN8safe_jni9FindClassEPKc("java/lang/System");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v6 = safe_jni_generated::java::lang::System::_s_class;
    }
    if ( SHIDWORD(v15) >= 8 )
      v8 = v16[0];
    else
      v8 = v16;
    this->_methodId = v7->functions->GetStaticMethodID(v7, v6, this->fieldName, v8);
    String::~String(&v15);
  }
  v9 = safe_jni_generated::java::lang::System::_s_class;
  v10 = v2[1];
  if ( !safe_jni_generated::java::lang::System::_s_class )
  {
    safe_jni_generated::java::lang::System::_s_class = ___ZN8safe_jni9FindClassEPKc("java/lang/System");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v9 = safe_jni_generated::java::lang::System::_s_class;
  }
  return safe_jni::Convert<int,void>::CallStaticFunction(this->_methodId, v9, v10);
}
