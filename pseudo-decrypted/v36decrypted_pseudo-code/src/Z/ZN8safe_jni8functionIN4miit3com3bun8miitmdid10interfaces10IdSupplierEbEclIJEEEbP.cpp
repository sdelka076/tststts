//
// Group: ZN8safe_jni8functionIN4miit3com3bun8miitmdid10interfaces10IdSupplierEbEclIJEEEbP
// Total functions: 2
//

//----- (000000000017FB40) ----------------------------------------------------
// attributes: thunk
bool __fastcall ___ZN8safe_jni8functionIN4miit3com3bun8miitmdid10interfaces10IdSupplierEbEclIJEEEbP8_jobjectDpT_(
        safe_jni::function<miit::com::bun::miitmdid::interfaces::IdSupplier,bool> *this,
        jobject obj)
{
  return __ZN8safe_jni8functionIN4miit3com3bun8miitmdid10interfaces10IdSupplierEbEclIJEEEbP8_jobjectDpT_(this, obj);
}

//----- (0000000000A729D8) ----------------------------------------------------
bool __fastcall __ZN8safe_jni8functionIN4miit3com3bun8miitmdid10interfaces10IdSupplierEbEclIJEEEbP8_jobjectDpT_(
        safe_jni::function<miit::com::bun::miitmdid::interfaces::IdSupplier,bool> *this,
        jobject obj)
{
  _jmethodID *methodId; // x0
  JNIEnv *JniEnvEv; // x21
  jclass v6; // x1
  char *v7; // x3
  _BYTE v9[16]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v10[2]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v11[2]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v12; // [xsp+38h] [xbp-48h] BYREF
  _QWORD v13[2]; // [xsp+40h] [xbp-40h] BYREF

  v13[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  methodId = this->_methodId;
  if ( !methodId )
  {
    String::String(v9, "");
    operator+("(", v9, v10);
    operator+(v10, ")", v11);
    operator+(v11, "Z", &v12);
    String::~String(v11);
    String::~String(v10);
    String::~String(v9);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = miit::com::bun::miitmdid::interfaces::IdSupplier::_s_class;
    if ( !miit::com::bun::miitmdid::interfaces::IdSupplier::_s_class )
    {
      miit::com::bun::miitmdid::interfaces::IdSupplier::_s_class = ___ZN8safe_jni9FindClassEPKc("com/bun/miitmdid/interfaces/IdSupplier");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v6 = miit::com::bun::miitmdid::interfaces::IdSupplier::_s_class;
    }
    if ( SHIDWORD(v12) >= 8 )
      v7 = v13[0];
    else
      v7 = v13;
    this->_methodId = JniEnvEv->functions->GetMethodID(JniEnvEv, v6, this->fieldName, v7);
    String::~String(&v12);
    methodId = this->_methodId;
  }
  return safe_jni::Convert<bool,void>::CallFunction(methodId, obj);
}
