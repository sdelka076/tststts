//
// Group: a4
// Total functions: 5
//

//----- (000000000017FB60) ----------------------------------------------------
// attributes: thunk
int (**__fastcall ___ZN8safe_jni8functionIN6yoozoo4java4util7HashMapENS2_4lang6ObjectEEclIJS6_S6_EEES6_P8_jobjectDpT_(
        safe_jni::function<yoozoo::java::util::HashMap,yoozoo::java::lang::Object> *this,
        jobject obj,
        yoozoo::java::lang::Object args,
        yoozoo::java::lang::Object a4))(void)
{
  return __ZN8safe_jni8functionIN6yoozoo4java4util7HashMapENS2_4lang6ObjectEEclIJS6_S6_EEES6_P8_jobjectDpT_(
           this,
           obj,
           args,
           a4);
}

//----- (00000000001829B0) ----------------------------------------------------
// attributes: thunk
int (**__fastcall ___ZN8safe_jni15static_functionIN18safe_jni_generated4java4lang7reflect5ProxyENS3_6ObjectEEclIJNS3_11ClassLoaderENSt6__ndk16vectorIP7_jclassNSA_9allocatorISD_EEEENS4_17InvocationHandlerEEEES6_DpT_(
        safe_jni::static_function<safe_jni_generated::java::lang::reflect::Proxy,safe_jni_generated::java::lang::Object> *this,
        safe_jni_generated::java::lang::ClassLoader args,
        const safe_jni_generated::java::lang::reflect::InvocationHandler *a3,
        safe_jni_generated::java::lang::reflect::InvocationHandler a4))(void)
{
  return __ZN8safe_jni15static_functionIN18safe_jni_generated4java4lang7reflect5ProxyENS3_6ObjectEEclIJNS3_11ClassLoaderENSt6__ndk16vectorIP7_jclassNSA_9allocatorISD_EEEENS4_17InvocationHandlerEEEES6_DpT_(
           this,
           args,
           a3,
           a4);
}

//----- (000000000090F664) ----------------------------------------------------
__int64 (__fastcall ***__fastcall DragHandler::setPosition(float *a1, float a2, float a3, float a4))(_QWORD)
{
  a1[76] = a2;
  a1[77] = a3;
  a1[78] = a4;
  return DragHandler::checkBounds(a1, a1 + 76, 1, 0.0, 0.0, 0.0, 0.0);
}

//----- (0000000000A7718C) ----------------------------------------------------
int (**__fastcall __ZN8safe_jni8functionIN6yoozoo4java4util7HashMapENS2_4lang6ObjectEEclIJS6_S6_EEES6_P8_jobjectDpT_(
        safe_jni::function<yoozoo::java::util::HashMap,yoozoo::java::lang::Object> *this,
        jobject obj,
        yoozoo::java::lang::Object args,
        yoozoo::java::lang::Object a4))(void)
{
  jobject instance; // x20
  int (**v6)(void); // x21
  _jmethodID *methodId; // x0
  char *v9; // x24
  char *v10; // x25
  const char *v11; // x0
  JNIEnv *JniEnvEv; // x24
  jclass v13; // x1
  char *v14; // x3
  _QWORD v16[2]; // [xsp+8h] [xbp-98h] BYREF
  _QWORD v17[2]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v18[2]; // [xsp+28h] [xbp-78h] BYREF
  __int64 v19; // [xsp+38h] [xbp-68h] BYREF
  _QWORD v20[2]; // [xsp+40h] [xbp-60h] BYREF

  instance = args._instance;
  v6 = args._vptr$JavaClass;
  v20[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  methodId = this->_methodId;
  if ( !methodId )
  {
    v9 = ___ZN8safe_jni7ConvertIN6yoozoo4java4lang6ObjectEvE3SigEv();
    v10 = ___ZN8safe_jni7ConvertIN6yoozoo4java4lang6ObjectEvE3SigEv();
    String::String(&v19, "");
    operator+(v10, &v19, v18);
    String::~String(&v19);
    operator+(v9, v18, v16);
    String::~String(v18);
    operator+("(", v16, v17);
    operator+(v17, ")", v18);
    v11 = ___ZN8safe_jni7ConvertIN6yoozoo4java4lang6ObjectEvE3SigEv();
    operator+(v18, v11, &v19);
    String::~String(v18);
    String::~String(v17);
    String::~String(v16);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v13 = yoozoo::java::util::HashMap::_s_class;
    if ( !yoozoo::java::util::HashMap::_s_class )
    {
      yoozoo::java::util::HashMap::_s_class = ___ZN8safe_jni9FindClassEPKc("java/util/HashMap");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v13 = yoozoo::java::util::HashMap::_s_class;
    }
    if ( SHIDWORD(v19) >= 8 )
      v14 = v20[0];
    else
      v14 = v20;
    this->_methodId = JniEnvEv->functions->GetMethodID(JniEnvEv, v13, this->fieldName, v14);
    String::~String(&v19);
    methodId = this->_methodId;
  }
  return ___ZN8safe_jni7ConvertIN6yoozoo4java4lang6ObjectEvE12CallFunctionEP10_jmethodIDP8_jobjectz(
           methodId,
           obj,
           v6[1],
           *&instance[8].gap0,
           a4._vptr$JavaClass,
           a4._instance)._vptr$JavaClass;
}
// A772F8: variable 'a4' is possibly undefined

//----- (0000000000A7E96C) ----------------------------------------------------
int (**__fastcall __ZN8safe_jni15static_functionIN18safe_jni_generated4java4lang7reflect5ProxyENS3_6ObjectEEclIJNS3_11ClassLoaderENSt6__ndk16vectorIP7_jclassNSA_9allocatorISD_EEEENS4_17InvocationHandlerEEEES6_DpT_(
        safe_jni::static_function<safe_jni_generated::java::lang::reflect::Proxy,safe_jni_generated::java::lang::Object> *this,
        safe_jni_generated::java::lang::ClassLoader args,
        const safe_jni_generated::java::lang::reflect::InvocationHandler *a3,
        safe_jni_generated::java::lang::reflect::InvocationHandler a4))(void)
{
  const std::vector<_jclass *> *instance; // x22
  int (**v6)(void); // x23
  char *v8; // x24
  char *v9; // x25
  char *v10; // x26
  const char *v11; // x0
  JNIEnv *JniEnvEv; // x0
  jclass v13; // x1
  JNIEnv *v14; // x24
  char *v15; // x3
  int (*v16)(void); // x23
  std::tuple<_jobjectArray *,_jobject *> v17; // kr00_16
  _jclass *v18; // x9
  _QWORD v20[2]; // [xsp+8h] [xbp-98h] BYREF
  _QWORD v21[2]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v22[2]; // [xsp+28h] [xbp-78h] BYREF
  __int64 v23; // [xsp+38h] [xbp-68h] BYREF
  _QWORD v24[2]; // [xsp+40h] [xbp-60h] BYREF

  instance = args._instance;
  v24[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = args._vptr$JavaClass;
  if ( !this->_methodId )
  {
    v8 = ___ZN8safe_jni7ConvertIN18safe_jni_generated4java4lang11ClassLoaderEvE3SigEv();
    v9 = ___ZN8safe_jni7ConvertINSt6__ndk16vectorIP7_jclassNS1_9allocatorIS4_EEEEvE3SigEv();
    v10 = ___ZN8safe_jni7ConvertIN18safe_jni_generated4java4lang7reflect17InvocationHandlerEvE3SigEv();
    String::String(&v23, "");
    operator+(v10, &v23, v22);
    String::~String(&v23);
    operator+(v9, v22, &v23);
    String::~String(v22);
    operator+(v8, &v23, v20);
    String::~String(&v23);
    operator+("(", v20, v21);
    operator+(v21, ")", v22);
    v11 = ___ZN8safe_jni7ConvertIN18safe_jni_generated4java4lang6ObjectEvE3SigEv();
    operator+(v22, v11, &v23);
    String::~String(v22);
    String::~String(v21);
    String::~String(v20);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v13 = safe_jni_generated::java::lang::reflect::Proxy::_s_class;
    v14 = JniEnvEv;
    if ( !safe_jni_generated::java::lang::reflect::Proxy::_s_class )
    {
      safe_jni_generated::java::lang::reflect::Proxy::_s_class = ___ZN8safe_jni9FindClassEPKc("java/lang/reflect/Proxy");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v13 = safe_jni_generated::java::lang::reflect::Proxy::_s_class;
    }
    if ( SHIDWORD(v23) >= 8 )
      v15 = v24[0];
    else
      v15 = v24;
    this->_methodId = v14->functions->GetStaticMethodID(v14, v13, this->fieldName, v15);
    String::~String(&v23);
  }
  v16 = v6[1];
  v17 = ___ZN8safe_jni11PrepareArgsIJNSt6__ndk16vectorIP7_jclassNS1_9allocatorIS4_EEEEN18safe_jni_generated4java4lang7reflect17InvocationHandlerEEE3valERKS7_RKSC_(
          instance,
          a3);
  v18 = safe_jni_generated::java::lang::reflect::Proxy::_s_class;
  if ( !safe_jni_generated::java::lang::reflect::Proxy::_s_class )
  {
    safe_jni_generated::java::lang::reflect::Proxy::_s_class = ___ZN8safe_jni9FindClassEPKc("java/lang/reflect/Proxy");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v18 = safe_jni_generated::java::lang::reflect::Proxy::_s_class;
  }
  return ___ZN8safe_jni7ConvertIN18safe_jni_generated4java4lang6ObjectEvE18CallStaticFunctionEP10_jmethodIDP7_jclassz(
           this->_methodId,
           v18,
           v16,
           v17.__base_.__value_,
           v17.__base_.__value_)._vptr$JavaClass;
}
