//
// Group: ZN8safe_jni8functionIN4miit3com3bun8miitmdid7content15SystemParamtersE6StringEcl
// Total functions: 2
//

//----- (0000000000181EC0) ----------------------------------------------------
// attributes: thunk
String __fastcall ___ZN8safe_jni8functionIN4miit3com3bun8miitmdid7content15SystemParamtersE6StringEclIJEEES7_P8_jobjectDpT_(
        safe_jni::function<miit::com::bun::miitmdid::content::SystemParamters,String> *this,
        jobject obj)
{
  String v4; // kr00_16
  String result; // 0:x0.16

  v4 = __ZN8safe_jni8functionIN4miit3com3bun8miitmdid7content15SystemParamtersE6StringEclIJEEES7_P8_jobjectDpT_(
         this,
         obj);
  result.internal = v4.internal;
  *&result.m_length = *&v4.m_length;
  return result;
}

//----- (0000000000A73DF4) ----------------------------------------------------
String __fastcall __ZN8safe_jni8functionIN4miit3com3bun8miitmdid7content15SystemParamtersE6StringEclIJEEES7_P8_jobjectDpT_(
        safe_jni::function<miit::com::bun::miitmdid::content::SystemParamters,String> *this,
        jobject obj)
{
  _QWORD *v2; // x8
  _QWORD *v5; // x20
  _jmethodID *methodId; // x0
  JNIEnv *JniEnvEv; // x22
  jclass v8; // x1
  char *v9; // x3
  _BYTE v12[16]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v13[2]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v14[2]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v15; // [xsp+38h] [xbp-58h] BYREF
  _QWORD v16[2]; // [xsp+40h] [xbp-50h] BYREF
  String result; // 0:x0.16

  v5 = v2;
  v16[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  methodId = this->_methodId;
  if ( !methodId )
  {
    String::String(v12, "");
    operator+("(", v12, v13);
    operator+(v13, ")", v14);
    operator+(v14, "Ljava/lang/String;", &v15);
    String::~String(v14);
    String::~String(v13);
    String::~String(v12);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = miit::com::bun::miitmdid::content::SystemParamters::_s_class;
    if ( !miit::com::bun::miitmdid::content::SystemParamters::_s_class )
    {
      miit::com::bun::miitmdid::content::SystemParamters::_s_class = ___ZN8safe_jni9FindClassEPKc("com/bun/miitmdid/content/SystemParamters");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v8 = miit::com::bun::miitmdid::content::SystemParamters::_s_class;
    }
    if ( SHIDWORD(v15) >= 8 )
      v9 = v16[0];
    else
      v9 = v16;
    this->_methodId = JniEnvEv->functions->GetMethodID(JniEnvEv, v8, this->fieldName, v9);
    String::~String(&v15);
    methodId = this->_methodId;
  }
  *&result.m_length = safe_jni::Convert<String,void>::CallFunction(methodId, obj, v5);
  return result;
}
// A73E20: variable 'v2' is possibly undefined
