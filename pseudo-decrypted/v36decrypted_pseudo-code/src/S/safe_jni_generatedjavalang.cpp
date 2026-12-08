//
// Group: safe_jni_generatedjavalang
// Total functions: 10
//

//----- (000000000017ED30) ----------------------------------------------------
// attributes: thunk
safe_jni_generated::java::lang::ClassLoader __fastcall ___ZN18safe_jni_generated7android7content7Context14getClassLoaderEv(
        safe_jni_generated::android::content::Context *this)
{
  safe_jni_generated::java::lang::ClassLoader v3; // kr00_16
  safe_jni_generated::java::lang::ClassLoader result; // 0:x0.16

  v3 = __ZN18safe_jni_generated7android7content7Context14getClassLoaderEv(this);
  result._instance = v3._instance;
  result._vptr$JavaClass = v3._vptr$JavaClass;
  return result;
}

//----- (000000000017FB10) ----------------------------------------------------
// attributes: thunk
safe_jni_generated::java::lang::ClassLoader ___ZN8safe_jni7ConvertIN18safe_jni_generated4java4lang11ClassLoaderEvE12CallFunctionEP10_jmethodIDP8_jobjectz(
        jmethodID mid,
        jobject obj,
        ...)
{
  safe_jni_generated::java::lang::ClassLoader v4; // kr00_16
  safe_jni_generated::java::lang::ClassLoader result; // 0:x0.16

  v4 = __ZN8safe_jni7ConvertIN18safe_jni_generated4java4lang11ClassLoaderEvE12CallFunctionEP10_jmethodIDP8_jobjectz(
         mid,
         obj);
  result._instance = v4._instance;
  result._vptr$JavaClass = v4._vptr$JavaClass;
  return result;
}

//----- (00000000001814A0) ----------------------------------------------------
// attributes: thunk
safe_jni_generated::java::lang::Object ___ZN8safe_jni7ConvertIN18safe_jni_generated4java4lang6ObjectEvE18CallStaticFunctionEP10_jmethodIDP7_jclassz(
        jmethodID mid,
        jclass jcl,
        ...)
{
  safe_jni_generated::java::lang::Object v4; // kr00_16
  safe_jni_generated::java::lang::Object result; // 0:x0.16

  v4 = __ZN8safe_jni7ConvertIN18safe_jni_generated4java4lang6ObjectEvE18CallStaticFunctionEP10_jmethodIDP7_jclassz(
         mid,
         jcl);
  result._instance = v4._instance;
  result._vptr$JavaClass = v4._vptr$JavaClass;
  return result;
}

//----- (0000000000181A10) ----------------------------------------------------
// attributes: thunk
safe_jni_generated::java::lang::Object __fastcall ___ZN18safe_jni_generated4java4lang7reflect5Proxy16newProxyInstanceERKNS1_11ClassLoaderERKNSt6__ndk16vectorIP7_jclassNS7_9allocatorISA_EEEERKNS2_17InvocationHandlerE(
        const safe_jni_generated::java::lang::ClassLoader *p0,
        const std::vector<_jclass *> *p1,
        const safe_jni_generated::java::lang::reflect::InvocationHandler *p2)
{
  safe_jni_generated::java::lang::Object v5; // kr00_16
  safe_jni_generated::java::lang::Object result; // 0:x0.16

  v5 = __ZN18safe_jni_generated4java4lang7reflect5Proxy16newProxyInstanceERKNS1_11ClassLoaderERKNSt6__ndk16vectorIP7_jclassNS7_9allocatorISA_EEEERKNS2_17InvocationHandlerE(
         p0,
         p1,
         p2);
  result._instance = v5._instance;
  result._vptr$JavaClass = v5._vptr$JavaClass;
  return result;
}

//----- (0000000000181B10) ----------------------------------------------------
// attributes: thunk
safe_jni_generated::java::lang::ClassLoader __fastcall ___ZN8safe_jni8functionIN18safe_jni_generated7android7content7ContextENS1_4java4lang11ClassLoaderEEclIJEEES7_P8_jobjectDpT_(
        safe_jni::function<safe_jni_generated::android::content::Context,safe_jni_generated::java::lang::ClassLoader> *this,
        jobject obj)
{
  safe_jni_generated::java::lang::ClassLoader v4; // kr00_16
  safe_jni_generated::java::lang::ClassLoader result; // 0:x0.16

  v4 = __ZN8safe_jni8functionIN18safe_jni_generated7android7content7ContextENS1_4java4lang11ClassLoaderEEclIJEEES7_P8_jobjectDpT_(
         this,
         obj);
  result._instance = v4._instance;
  result._vptr$JavaClass = v4._vptr$JavaClass;
  return result;
}

//----- (0000000000A7B3F4) ----------------------------------------------------
safe_jni_generated::java::lang::ClassLoader __fastcall __ZN18safe_jni_generated7android7content7Context14getClassLoaderEv(
        safe_jni_generated::android::content::Context *this)
{
  unsigned __int8 v1; // w9
  safe_jni_generated::java::lang::ClassLoader v4; // kr00_16
  int v5; // w9
  safe_jni_generated::android::content::Context *v6; // [xsp+8h] [xbp-8h]
  safe_jni_generated::java::lang::ClassLoader result; // 0:x0.16

  v1 = atomic_load(&`guard variable for'safe_jni_generated::android::content::Context::getClassLoader(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v6 = this;
    v5 = ____cxa_guard_acquire(&`guard variable for'safe_jni_generated::android::content::Context::getClassLoader(void)::method);
    this = v6;
    if ( v5 )
    {
      safe_jni_generated::android::content::Context::getClassLoader(void)::method.fieldName = "getClassLoader";
      unk_1211E20 = 0;
      ____cxa_guard_release(&`guard variable for'safe_jni_generated::android::content::Context::getClassLoader(void)::method);
      this = v6;
    }
  }
  v4 = ___ZN8safe_jni8functionIN18safe_jni_generated7android7content7ContextENS1_4java4lang11ClassLoaderEEclIJEEES7_P8_jobjectDpT_(
         &safe_jni_generated::android::content::Context::getClassLoader(void)::method,
         this->_instance);
  result._instance = v4._instance;
  result._vptr$JavaClass = v4._vptr$JavaClass;
  return result;
}
// 1211E28: using guessed type __guard `guard variable for'safe_jni_generated::android::content::Context::getClassLoader(void)::method;

//----- (0000000000A7B470) ----------------------------------------------------
safe_jni_generated::java::lang::ClassLoader __fastcall __ZN8safe_jni8functionIN18safe_jni_generated7android7content7ContextENS1_4java4lang11ClassLoaderEEclIJEEES7_P8_jobjectDpT_(
        safe_jni::function<safe_jni_generated::android::content::Context,safe_jni_generated::java::lang::ClassLoader> *this,
        jobject obj)
{
  _jmethodID *methodId; // x0
  const char *v5; // x0
  JNIEnv *JniEnvEv; // x22
  jclass v7; // x1
  char *v8; // x3
  safe_jni_generated::java::lang::ClassLoader v11; // kr00_16
  _BYTE v12[16]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v13[2]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v14[2]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v15; // [xsp+38h] [xbp-58h] BYREF
  _QWORD v16[2]; // [xsp+40h] [xbp-50h] BYREF
  safe_jni_generated::java::lang::ClassLoader result; // 0:x0.16

  v16[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  methodId = this->_methodId;
  if ( !methodId )
  {
    String::String(v12, "");
    operator+("(", v12, v13);
    operator+(v13, ")", v14);
    v5 = ___ZN8safe_jni7ConvertIN18safe_jni_generated4java4lang11ClassLoaderEvE3SigEv();
    operator+(v14, v5, &v15);
    String::~String(v14);
    String::~String(v13);
    String::~String(v12);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = safe_jni_generated::android::content::Context::_s_class;
    if ( !safe_jni_generated::android::content::Context::_s_class )
    {
      safe_jni_generated::android::content::Context::_s_class = ___ZN8safe_jni9FindClassEPKc("android/content/Context");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = safe_jni_generated::android::content::Context::_s_class;
    }
    if ( SHIDWORD(v15) >= 8 )
      v8 = v16[0];
    else
      v8 = v16;
    this->_methodId = JniEnvEv->functions->GetMethodID(JniEnvEv, v7, this->fieldName, v8);
    String::~String(&v15);
    methodId = this->_methodId;
  }
  v11 = ___ZN8safe_jni7ConvertIN18safe_jni_generated4java4lang11ClassLoaderEvE12CallFunctionEP10_jmethodIDP8_jobjectz(
          methodId,
          obj);
  result._instance = v11._instance;
  result._vptr$JavaClass = v11._vptr$JavaClass;
  return result;
}

//----- (0000000000A7B8CC) ----------------------------------------------------
safe_jni_generated::java::lang::ClassLoader __ZN8safe_jni7ConvertIN18safe_jni_generated4java4lang11ClassLoaderEvE12CallFunctionEP10_jmethodIDP8_jobjectz(
        jmethodID mid,
        jobject obj,
        ...)
{
  safe_jni_generated::java::lang::ClassLoader *v2; // x8
  safe_jni_generated::java::lang::ClassLoader *v3; // x21
  JNIEnv *JniEnvEv; // x0
  jobject (*CallObjectMethodV)(JNIEnv *, jobject, jmethodID, va_list *__struct_ptr); // x8
  _jobject *v8; // x19
  gcc_va_list va1; // [xsp+B0h] [xbp-A0h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-80h] BYREF
  gcc_va_list va2; // [xsp+F0h] [xbp-60h] BYREF
  __int64 v14; // [xsp+118h] [xbp-38h]
  safe_jni_generated::java::lang::ClassLoader result; // 0:x0.16

  va_start(va, obj);
  v3 = v2;
  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  va_copy(va1, va);
  CallObjectMethodV = JniEnvEv->functions->CallObjectMethodV;
  va_copy(va2, va);
  v8 = CallObjectMethodV(JniEnvEv, obj, mid, va2);
  ___ZN8safe_jni15checkExceptionsEb(0);
  ___ZN18safe_jni_generated4java4lang11ClassLoaderC1EP8_jobject(v3, v8);
  return result;
}
// A7B908: variable 'v2' is possibly undefined

//----- (0000000000A7E6F8) ----------------------------------------------------
safe_jni_generated::java::lang::Object __fastcall __ZN18safe_jni_generated4java4lang7reflect5Proxy16newProxyInstanceERKNS1_11ClassLoaderERKNSt6__ndk16vectorIP7_jclassNS7_9allocatorISA_EEEERKNS2_17InvocationHandlerE(
        const safe_jni_generated::java::lang::ClassLoader *p0,
        const std::vector<_jclass *> *p1,
        const safe_jni_generated::java::lang::reflect::InvocationHandler *p2)
{
  safe_jni_generated::java::lang::reflect::InvocationHandler v3; // x4
  unsigned __int8 v7; // w9
  jobject instance; // x22
  JNIEnv *JniEnvEv; // x23
  jobjectRefType v10; // w0
  _jobject *v11; // x0
  std::__vector_base<_jclass *>::pointer begin; // x22
  signed __int64 v13; // x21
  char *v14; // x0
  char *v15; // x23
  jobject v16; // x20
  JNIEnv *v17; // x21
  jobjectRefType v18; // w0
  _jobject *v19; // x0
  safe_jni_generated::java::lang::reflect::InvocationHandler v22; // [xsp+0h] [xbp-80h] BYREF
  void *v23; // [xsp+10h] [xbp-70h] BYREF
  void *v24; // [xsp+18h] [xbp-68h]
  char *v25; // [xsp+20h] [xbp-60h]
  __int64 (__fastcall **v26)(safe_jni::JavaClass *__hidden); // [xsp+28h] [xbp-58h] BYREF
  jobject v27; // [xsp+30h] [xbp-50h]
  __int64 v28; // [xsp+38h] [xbp-48h]
  safe_jni_generated::java::lang::Object result; // 0:x0.16
  safe_jni_generated::java::lang::ClassLoader v30; // 0:x1.16

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = atomic_load(&`guard variable for'safe_jni_generated::java::lang::reflect::Proxy::newProxyInstance(safe_jni_generated::java::lang::ClassLoader const&,std::vector<_jclass *> const&,safe_jni_generated::java::lang::reflect::InvocationHandler const&)::method);
  if ( (v7 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'safe_jni_generated::java::lang::reflect::Proxy::newProxyInstance(safe_jni_generated::java::lang::ClassLoader const&,std::vector<_jclass *> const&,safe_jni_generated::java::lang::reflect::InvocationHandler const&)::method) )
  {
    safe_jni_generated::java::lang::reflect::Proxy::newProxyInstance(safe_jni_generated::java::lang::ClassLoader const&,std::vector<_jclass *> const&,safe_jni_generated::java::lang::reflect::InvocationHandler const&)::method.fieldName = "newProxyInstance";
    unk_1212040 = 0;
    ____cxa_guard_release(&`guard variable for'safe_jni_generated::java::lang::reflect::Proxy::newProxyInstance(safe_jni_generated::java::lang::ClassLoader const&,std::vector<_jclass *> const&,safe_jni_generated::java::lang::reflect::InvocationHandler const&)::method);
  }
  v26 = &off_D77958;
  v27 = 0;
  instance = p0->_instance;
  if ( instance )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v10 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, instance);
    switch ( v10 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v11 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, instance);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v11 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, instance);
        break;
      case jobjectRefType::JNILocalRefType:
        v11 = JniEnvEv->functions->NewLocalRef(JniEnvEv, instance);
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    v11 = 0;
  }
  v27 = v11;
LABEL_11:
  v24 = 0;
  v25 = 0;
  v23 = 0;
  v26 = &off_D806E8;
  begin = p1->__begin_;
  v13 = p1->__end_ - p1->__begin_;
  if ( v13 )
  {
    if ( (v13 >> 3) >> 61 )
      __abort();
    v14 = ___Znwm(v13);
    v15 = v14;
    v24 = v14;
    v25 = &v14[8 * (v13 >> 3)];
    v23 = v14;
    if ( v13 >= 1 )
    {
      __memcpy(v14, begin, v13);
      v15 += v13;
    }
    v24 = v15;
  }
  v22._vptr$JavaClass = &off_D77958;
  v22._instance = 0;
  v16 = p2->_instance;
  if ( v16 )
  {
    v17 = ___ZN8safe_jni9GetJniEnvEv();
    v18 = v17->functions->GetObjectRefType(v17, v16);
    switch ( v18 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v19 = v17->functions->NewWeakGlobalRef(v17, v16);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v19 = v17->functions->NewGlobalRef(v17, v16);
        break;
      case jobjectRefType::JNILocalRefType:
        v19 = v17->functions->NewLocalRef(v17, v16);
        break;
      default:
        goto LABEL_25;
    }
  }
  else
  {
    v19 = 0;
  }
  v22._instance = v19;
LABEL_25:
  v30._vptr$JavaClass = &v26;
  v22._vptr$JavaClass = &off_D80590;
  v30._instance = &v23;
  ___ZN8safe_jni15static_functionIN18safe_jni_generated4java4lang7reflect5ProxyENS3_6ObjectEEclIJNS3_11ClassLoaderENSt6__ndk16vectorIP7_jclassNSA_9allocatorISD_EEEENS4_17InvocationHandlerEEEES6_DpT_(
    &safe_jni_generated::java::lang::reflect::Proxy::newProxyInstance(safe_jni_generated::java::lang::ClassLoader const&,std::vector<_jclass *> const&,safe_jni_generated::java::lang::reflect::InvocationHandler const&)::method,
    v30,
    &v22,
    v3);
  v22._vptr$JavaClass = &off_D77958;
  if ( v22._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v22._instance);
  if ( v23 )
  {
    v24 = v23;
    ___ZdlPv(v23);
  }
  result._vptr$JavaClass = v27;
  v26 = &off_D77958;
  if ( v27 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v27);
  return result;
}
// A7E8C8: variable 'v3' is possibly undefined
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D80590: using guessed type __int64 (__fastcall *off_D80590)(safe_jni::JavaClass *__hidden this);
// D806E8: using guessed type __int64 (__fastcall *off_D806E8)(safe_jni::JavaClass *__hidden this);
// 1212048: using guessed type __guard `guard variable for'safe_jni_generated::java::lang::reflect::Proxy::newProxyInstance(safe_jni_generated::java::lang::ClassLoader const&,std::vector<_jclass *> const&,safe_jni_generated::java::lang::reflect::InvocationHandler const&)::method;

//----- (0000000000A7EFDC) ----------------------------------------------------
safe_jni_generated::java::lang::Object __ZN8safe_jni7ConvertIN18safe_jni_generated4java4lang6ObjectEvE18CallStaticFunctionEP10_jmethodIDP7_jclassz(
        jmethodID mid,
        jclass jcl,
        ...)
{
  safe_jni_generated::java::lang::Object *v2; // x8
  safe_jni_generated::java::lang::Object *v3; // x21
  JNIEnv *JniEnvEv; // x0
  jobject (*CallStaticObjectMethodV)(JNIEnv *, jclass, jmethodID, va_list *__struct_ptr); // x8
  _jobject *v8; // x19
  gcc_va_list va1; // [xsp+B0h] [xbp-A0h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-80h] BYREF
  gcc_va_list va2; // [xsp+F0h] [xbp-60h] BYREF
  __int64 v14; // [xsp+118h] [xbp-38h]
  safe_jni_generated::java::lang::Object result; // 0:x0.16

  va_start(va, jcl);
  v3 = v2;
  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  va_copy(va1, va);
  CallStaticObjectMethodV = JniEnvEv->functions->CallStaticObjectMethodV;
  va_copy(va2, va);
  v8 = CallStaticObjectMethodV(JniEnvEv, jcl, mid, va2);
  ___ZN8safe_jni15checkExceptionsEb(0);
  ___ZN18safe_jni_generated4java4lang6ObjectC1EP8_jobject(v3, v8);
  return result;
}
// A7F018: variable 'v2' is possibly undefined
