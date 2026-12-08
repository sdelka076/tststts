//
// Group: safe_jni_generatedandroidos
// Total functions: 5
//

//----- (000000000017E1C0) ----------------------------------------------------
// attributes: thunk
safe_jni_generated::android::os::ParcelFileDescriptor ___ZN8safe_jni7ConvertIN18safe_jni_generated7android2os20ParcelFileDescriptorEvE12CallFunctionEP10_jmethodIDP8_jobjectz(
        jmethodID mid,
        jobject obj,
        ...)
{
  safe_jni_generated::android::os::ParcelFileDescriptor v4; // kr00_16
  safe_jni_generated::android::os::ParcelFileDescriptor result; // 0:x0.16

  v4 = __ZN8safe_jni7ConvertIN18safe_jni_generated7android2os20ParcelFileDescriptorEvE12CallFunctionEP10_jmethodIDP8_jobjectz(
         mid,
         obj);
  result._instance = v4._instance;
  result._vptr$JavaClass = v4._vptr$JavaClass;
  return result;
}

//----- (0000000000180190) ----------------------------------------------------
// attributes: thunk
safe_jni_generated::android::os::ParcelFileDescriptor __fastcall ___ZN8safe_jni8functionIN18safe_jni_generated7android7content3res19AssetFileDescriptorENS2_2os20ParcelFileDescriptorEEclIJEEES7_P8_jobjectDpT_(
        safe_jni::function<safe_jni_generated::android::content::res::AssetFileDescriptor,safe_jni_generated::android::os::ParcelFileDescriptor> *this,
        jobject obj)
{
  safe_jni_generated::android::os::ParcelFileDescriptor v4; // kr00_16
  safe_jni_generated::android::os::ParcelFileDescriptor result; // 0:x0.16

  v4 = __ZN8safe_jni8functionIN18safe_jni_generated7android7content3res19AssetFileDescriptorENS2_2os20ParcelFileDescriptorEEclIJEEES7_P8_jobjectDpT_(
         this,
         obj);
  result._instance = v4._instance;
  result._vptr$JavaClass = v4._vptr$JavaClass;
  return result;
}

//----- (0000000000A80448) ----------------------------------------------------
safe_jni_generated::android::os::ParcelFileDescriptor __fastcall __ZN18safe_jni_generated7android7content3res19AssetFileDescriptor23getParcelFileDescriptorEv(
        safe_jni_generated::android::content::res::AssetFileDescriptor *this)
{
  unsigned __int8 v1; // w9
  safe_jni_generated::android::os::ParcelFileDescriptor v4; // kr00_16
  int v5; // w9
  safe_jni_generated::android::content::res::AssetFileDescriptor *v6; // [xsp+8h] [xbp-8h]
  safe_jni_generated::android::os::ParcelFileDescriptor result; // 0:x0.16

  v1 = atomic_load(&`guard variable for'safe_jni_generated::android::content::res::AssetFileDescriptor::getParcelFileDescriptor(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v6 = this;
    v5 = ____cxa_guard_acquire(&`guard variable for'safe_jni_generated::android::content::res::AssetFileDescriptor::getParcelFileDescriptor(void)::method);
    this = v6;
    if ( v5 )
    {
      safe_jni_generated::android::content::res::AssetFileDescriptor::getParcelFileDescriptor(void)::method.fieldName = "getParcelFileDescriptor";
      unk_1212188 = 0;
      ____cxa_guard_release(&`guard variable for'safe_jni_generated::android::content::res::AssetFileDescriptor::getParcelFileDescriptor(void)::method);
      this = v6;
    }
  }
  v4 = ___ZN8safe_jni8functionIN18safe_jni_generated7android7content3res19AssetFileDescriptorENS2_2os20ParcelFileDescriptorEEclIJEEES7_P8_jobjectDpT_(
         &safe_jni_generated::android::content::res::AssetFileDescriptor::getParcelFileDescriptor(void)::method,
         this->_instance);
  result._instance = v4._instance;
  result._vptr$JavaClass = v4._vptr$JavaClass;
  return result;
}
// 1212190: using guessed type __guard `guard variable for'safe_jni_generated::android::content::res::AssetFileDescriptor::getParcelFileDescriptor(void)::method;

//----- (0000000000A804C4) ----------------------------------------------------
safe_jni_generated::android::os::ParcelFileDescriptor __fastcall __ZN8safe_jni8functionIN18safe_jni_generated7android7content3res19AssetFileDescriptorENS2_2os20ParcelFileDescriptorEEclIJEEES7_P8_jobjectDpT_(
        safe_jni::function<safe_jni_generated::android::content::res::AssetFileDescriptor,safe_jni_generated::android::os::ParcelFileDescriptor> *this,
        jobject obj)
{
  _jmethodID *methodId; // x0
  const char *v5; // x0
  JNIEnv *JniEnvEv; // x22
  jclass v7; // x1
  char *v8; // x3
  safe_jni_generated::android::os::ParcelFileDescriptor v11; // kr00_16
  _BYTE v12[16]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v13[2]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v14[2]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v15; // [xsp+38h] [xbp-58h] BYREF
  _QWORD v16[2]; // [xsp+40h] [xbp-50h] BYREF
  safe_jni_generated::android::os::ParcelFileDescriptor result; // 0:x0.16

  v16[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  methodId = this->_methodId;
  if ( !methodId )
  {
    String::String(v12, "");
    operator+("(", v12, v13);
    operator+(v13, ")", v14);
    v5 = ___ZN8safe_jni7ConvertIN18safe_jni_generated7android2os20ParcelFileDescriptorEvE3SigEv();
    operator+(v14, v5, &v15);
    String::~String(v14);
    String::~String(v13);
    String::~String(v12);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = safe_jni_generated::android::content::res::AssetFileDescriptor::_s_class;
    if ( !safe_jni_generated::android::content::res::AssetFileDescriptor::_s_class )
    {
      safe_jni_generated::android::content::res::AssetFileDescriptor::_s_class = ___ZN8safe_jni9FindClassEPKc(
                                                                                   "android/content/res/AssetFileDescriptor");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = safe_jni_generated::android::content::res::AssetFileDescriptor::_s_class;
    }
    if ( SHIDWORD(v15) >= 8 )
      v8 = v16[0];
    else
      v8 = v16;
    this->_methodId = JniEnvEv->functions->GetMethodID(JniEnvEv, v7, this->fieldName, v8);
    String::~String(&v15);
    methodId = this->_methodId;
  }
  v11 = ___ZN8safe_jni7ConvertIN18safe_jni_generated7android2os20ParcelFileDescriptorEvE12CallFunctionEP10_jmethodIDP8_jobjectz(
          methodId,
          obj);
  result._instance = v11._instance;
  result._vptr$JavaClass = v11._vptr$JavaClass;
  return result;
}

//----- (0000000000A80748) ----------------------------------------------------
safe_jni_generated::android::os::ParcelFileDescriptor __ZN8safe_jni7ConvertIN18safe_jni_generated7android2os20ParcelFileDescriptorEvE12CallFunctionEP10_jmethodIDP8_jobjectz(
        jmethodID mid,
        jobject obj,
        ...)
{
  safe_jni_generated::android::os::ParcelFileDescriptor *v2; // x8
  safe_jni_generated::android::os::ParcelFileDescriptor *v3; // x21
  JNIEnv *JniEnvEv; // x0
  jobject (*CallObjectMethodV)(JNIEnv *, jobject, jmethodID, va_list *__struct_ptr); // x8
  _jobject *v8; // x19
  gcc_va_list va1; // [xsp+B0h] [xbp-A0h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-80h] BYREF
  gcc_va_list va2; // [xsp+F0h] [xbp-60h] BYREF
  __int64 v14; // [xsp+118h] [xbp-38h]
  safe_jni_generated::android::os::ParcelFileDescriptor result; // 0:x0.16

  va_start(va, obj);
  v3 = v2;
  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  va_copy(va1, va);
  CallObjectMethodV = JniEnvEv->functions->CallObjectMethodV;
  va_copy(va2, va);
  v8 = CallObjectMethodV(JniEnvEv, obj, mid, va2);
  ___ZN8safe_jni15checkExceptionsEb(0);
  ___ZN18safe_jni_generated7android2os20ParcelFileDescriptorC2EP8_jobject(v3, v8);
  return result;
}
// A80784: variable 'v2' is possibly undefined
