//
// Group: safe_jni_generatedandroidcontent
// Total functions: 5
//

//----- (0000000000182AA0) ----------------------------------------------------
// attributes: thunk
safe_jni_generated::android::content::ContentResolver __fastcall ___ZN8safe_jni8functionIN18safe_jni_generated7android7content7ContextENS3_15ContentResolverEEclIJEEES5_P8_jobjectDpT_(
        safe_jni::function<safe_jni_generated::android::content::Context,safe_jni_generated::android::content::ContentResolver> *this,
        jobject obj)
{
  safe_jni_generated::android::content::ContentResolver v4; // kr00_16
  safe_jni_generated::android::content::ContentResolver result; // 0:x0.16

  v4 = __ZN8safe_jni8functionIN18safe_jni_generated7android7content7ContextENS3_15ContentResolverEEclIJEEES5_P8_jobjectDpT_(
         this,
         obj);
  result._instance = v4._instance;
  result._vptr$JavaClass = v4._vptr$JavaClass;
  return result;
}

//----- (0000000000182C60) ----------------------------------------------------
// attributes: thunk
safe_jni_generated::android::content::ContentResolver ___ZN8safe_jni7ConvertIN18safe_jni_generated7android7content15ContentResolverEvE12CallFunctionEP10_jmethodIDP8_jobjectz(
        jmethodID mid,
        jobject obj,
        ...)
{
  safe_jni_generated::android::content::ContentResolver v4; // kr00_16
  safe_jni_generated::android::content::ContentResolver result; // 0:x0.16

  v4 = __ZN8safe_jni7ConvertIN18safe_jni_generated7android7content15ContentResolverEvE12CallFunctionEP10_jmethodIDP8_jobjectz(
         mid,
         obj);
  result._instance = v4._instance;
  result._vptr$JavaClass = v4._vptr$JavaClass;
  return result;
}

//----- (0000000000A7B22C) ----------------------------------------------------
safe_jni_generated::android::content::ContentResolver __fastcall __ZN18safe_jni_generated7android7content7Context18getContentResolverEv(
        safe_jni_generated::android::content::Context *this)
{
  unsigned __int8 v1; // w9
  safe_jni_generated::android::content::ContentResolver v4; // kr00_16
  int v5; // w9
  safe_jni_generated::android::content::Context *v6; // [xsp+8h] [xbp-8h]
  safe_jni_generated::android::content::ContentResolver result; // 0:x0.16

  v1 = atomic_load(&`guard variable for'safe_jni_generated::android::content::Context::getContentResolver(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v6 = this;
    v5 = ____cxa_guard_acquire(&`guard variable for'safe_jni_generated::android::content::Context::getContentResolver(void)::method);
    this = v6;
    if ( v5 )
    {
      safe_jni_generated::android::content::Context::getContentResolver(void)::method.fieldName = "getContentResolver";
      unk_1211E08 = 0;
      ____cxa_guard_release(&`guard variable for'safe_jni_generated::android::content::Context::getContentResolver(void)::method);
      this = v6;
    }
  }
  v4 = ___ZN8safe_jni8functionIN18safe_jni_generated7android7content7ContextENS3_15ContentResolverEEclIJEEES5_P8_jobjectDpT_(
         &safe_jni_generated::android::content::Context::getContentResolver(void)::method,
         this->_instance);
  result._instance = v4._instance;
  result._vptr$JavaClass = v4._vptr$JavaClass;
  return result;
}
// 1211E10: using guessed type __guard `guard variable for'safe_jni_generated::android::content::Context::getContentResolver(void)::method;

//----- (0000000000A7B2A8) ----------------------------------------------------
safe_jni_generated::android::content::ContentResolver __fastcall __ZN8safe_jni8functionIN18safe_jni_generated7android7content7ContextENS3_15ContentResolverEEclIJEEES5_P8_jobjectDpT_(
        safe_jni::function<safe_jni_generated::android::content::Context,safe_jni_generated::android::content::ContentResolver> *this,
        jobject obj)
{
  _jmethodID *methodId; // x0
  const char *v5; // x0
  JNIEnv *JniEnvEv; // x22
  jclass v7; // x1
  char *v8; // x3
  safe_jni_generated::android::content::ContentResolver v11; // kr00_16
  _BYTE v12[16]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v13[2]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v14[2]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v15; // [xsp+38h] [xbp-58h] BYREF
  _QWORD v16[2]; // [xsp+40h] [xbp-50h] BYREF
  safe_jni_generated::android::content::ContentResolver result; // 0:x0.16

  v16[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  methodId = this->_methodId;
  if ( !methodId )
  {
    String::String(v12, "");
    operator+("(", v12, v13);
    operator+(v13, ")", v14);
    v5 = ___ZN8safe_jni7ConvertIN18safe_jni_generated7android7content15ContentResolverEvE3SigEv();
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
  v11 = ___ZN8safe_jni7ConvertIN18safe_jni_generated7android7content15ContentResolverEvE12CallFunctionEP10_jmethodIDP8_jobjectz(
          methodId,
          obj);
  result._instance = v11._instance;
  result._vptr$JavaClass = v11._vptr$JavaClass;
  return result;
}

//----- (0000000000A7B6F4) ----------------------------------------------------
safe_jni_generated::android::content::ContentResolver __ZN8safe_jni7ConvertIN18safe_jni_generated7android7content15ContentResolverEvE12CallFunctionEP10_jmethodIDP8_jobjectz(
        jmethodID mid,
        jobject obj,
        ...)
{
  safe_jni_generated::android::content::ContentResolver *v2; // x8
  safe_jni_generated::android::content::ContentResolver *v3; // x21
  JNIEnv *JniEnvEv; // x0
  jobject (*CallObjectMethodV)(JNIEnv *, jobject, jmethodID, va_list *__struct_ptr); // x8
  _jobject *v8; // x19
  gcc_va_list va1; // [xsp+B0h] [xbp-A0h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-80h] BYREF
  gcc_va_list va2; // [xsp+F0h] [xbp-60h] BYREF
  __int64 v14; // [xsp+118h] [xbp-38h]
  safe_jni_generated::android::content::ContentResolver result; // 0:x0.16

  va_start(va, obj);
  v3 = v2;
  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  va_copy(va1, va);
  CallObjectMethodV = JniEnvEv->functions->CallObjectMethodV;
  va_copy(va2, va);
  v8 = CallObjectMethodV(JniEnvEv, obj, mid, va2);
  ___ZN8safe_jni15checkExceptionsEb(0);
  ___ZN18safe_jni_generated7android7content15ContentResolverC1EP8_jobject(v3, v8);
  return result;
}
// A7B730: variable 'v2' is possibly undefined
