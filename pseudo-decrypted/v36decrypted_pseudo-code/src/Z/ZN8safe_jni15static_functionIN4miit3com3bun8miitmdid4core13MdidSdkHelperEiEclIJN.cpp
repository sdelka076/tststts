//
// Group: ZN8safe_jni15static_functionIN4miit3com3bun8miitmdid4core13MdidSdkHelperEiEclIJN
// Total functions: 2
//

//----- (000000000017F6F0) ----------------------------------------------------
// attributes: thunk
__int64 __fastcall ___ZN8safe_jni15static_functionIN4miit3com3bun8miitmdid4core13MdidSdkHelperEiEclIJNS1_7android7content7ContextEbNS4_10interfaces19IIdentifierListenerEEEEiDpT_(
        safe_jni::static_function<miit::com::bun::miitmdid::core::MdidSdkHelper,int> *this,
        miit::android::content::Context args,
        __int64 a3,
        miit::com::bun::miitmdid::interfaces::IIdentifierListener *a4)
{
  return __ZN8safe_jni15static_functionIN4miit3com3bun8miitmdid4core13MdidSdkHelperEiEclIJNS1_7android7content7ContextEbNS4_10interfaces19IIdentifierListenerEEEEiDpT_(
           this,
           args,
           a3,
           a4);
}

//----- (0000000000A73794) ----------------------------------------------------
__int64 __fastcall __ZN8safe_jni15static_functionIN4miit3com3bun8miitmdid4core13MdidSdkHelperEiEclIJNS1_7android7content7ContextEbNS4_10interfaces19IIdentifierListenerEEEEiDpT_(
        safe_jni::static_function<miit::com::bun::miitmdid::core::MdidSdkHelper,int> *this,
        miit::android::content::Context args,
        __int64 a3,
        miit::com::bun::miitmdid::interfaces::IIdentifierListener *a4)
{
  char instance; // w19
  int (**v6)(void); // x22
  char *v8; // x23
  char *v9; // x24
  JNIEnv *JniEnvEv; // x0
  jclass v11; // x1
  JNIEnv *v12; // x23
  char *v13; // x3
  int (*v14)(void); // x22
  _jclass *v15; // x1
  __int64 v16; // x21
  _QWORD v18[2]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v19[2]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v20[2]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v21; // [xsp+38h] [xbp-58h] BYREF
  _QWORD v22[2]; // [xsp+40h] [xbp-50h] BYREF

  instance = args._instance;
  v22[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = args._vptr$JavaClass;
  if ( !this->_methodId )
  {
    v8 = ___ZN8safe_jni7ConvertIN4miit7android7content7ContextEvE3SigEv();
    v9 = ___ZN8safe_jni7ConvertIN4miit3com3bun8miitmdid10interfaces19IIdentifierListenerEvE3SigEv();
    String::String(&v21, "");
    operator+(v9, &v21, v20);
    String::~String(&v21);
    operator+("Z", v20, &v21);
    String::~String(v20);
    operator+(v8, &v21, v18);
    String::~String(&v21);
    operator+("(", v18, v19);
    operator+(v19, ")", v20);
    operator+(v20, "I", &v21);
    String::~String(v20);
    String::~String(v19);
    String::~String(v18);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v11 = miit::com::bun::miitmdid::core::MdidSdkHelper::_s_class;
    v12 = JniEnvEv;
    if ( !miit::com::bun::miitmdid::core::MdidSdkHelper::_s_class )
    {
      miit::com::bun::miitmdid::core::MdidSdkHelper::_s_class = ___ZN8safe_jni9FindClassEPKc("com/bun/miitmdid/core/MdidSdkHelper");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v11 = miit::com::bun::miitmdid::core::MdidSdkHelper::_s_class;
    }
    if ( SHIDWORD(v21) >= 8 )
      v13 = v22[0];
    else
      v13 = v22;
    this->_methodId = v12->functions->GetStaticMethodID(v12, v11, this->fieldName, v13);
    String::~String(&v21);
  }
  v14 = v6[1];
  v15 = miit::com::bun::miitmdid::core::MdidSdkHelper::_s_class;
  v16 = *(a3 + 8);
  if ( !miit::com::bun::miitmdid::core::MdidSdkHelper::_s_class )
  {
    miit::com::bun::miitmdid::core::MdidSdkHelper::_s_class = ___ZN8safe_jni9FindClassEPKc("com/bun/miitmdid/core/MdidSdkHelper");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v15 = miit::com::bun::miitmdid::core::MdidSdkHelper::_s_class;
  }
  return safe_jni::Convert<int,void>::CallStaticFunction(this->_methodId, v15, v14, instance & 1, v16);
}
