//
// Group: safe_jni_generatedandroidcontentres
// Total functions: 3
//

//----- (0000000000181120) ----------------------------------------------------
// attributes: thunk
safe_jni_generated::android::content::res::AssetFileDescriptor ___ZN8safe_jni7ConvertIN18safe_jni_generated7android7content3res19AssetFileDescriptorEvE12CallFunctionEP10_jmethodIDP8_jobjectz(
        jmethodID mid,
        jobject obj,
        ...)
{
  safe_jni_generated::android::content::res::AssetFileDescriptor v4; // kr00_16
  safe_jni_generated::android::content::res::AssetFileDescriptor result; // 0:x0.16

  v4 = __ZN8safe_jni7ConvertIN18safe_jni_generated7android7content3res19AssetFileDescriptorEvE12CallFunctionEP10_jmethodIDP8_jobjectz(
         mid,
         obj);
  result._instance = v4._instance;
  result._vptr$JavaClass = v4._vptr$JavaClass;
  return result;
}

//----- (0000000000A7FCC8) ----------------------------------------------------
safe_jni_generated::android::content::res::AssetFileDescriptor __fastcall __ZN18safe_jni_generated7android7content15ContentResolver23openAssetFileDescriptorERKNS0_3net3UriERK6String(
        safe_jni_generated::android::content::ContentResolver *this,
        const safe_jni_generated::android::net::Uri *p0,
        const String *p1)
{
  unsigned __int8 v6; // w9
  _jobject *instance; // x21
  jobject v8; // x22
  JNIEnv *JniEnvEv; // x23
  jobjectRefType v10; // w0
  _jobject *v11; // x0
  _BYTE v14[16]; // [xsp+8h] [xbp-68h] BYREF
  __int64 (__fastcall **v15)(safe_jni::JavaClass *__hidden); // [xsp+18h] [xbp-58h] BYREF
  jobject jref; // [xsp+20h] [xbp-50h]
  __int64 v17; // [xsp+28h] [xbp-48h]
  safe_jni_generated::android::content::res::AssetFileDescriptor result; // 0:x0.16
  safe_jni_generated::android::net::Uri v19; // 0:x2.16
  String v20; // 0:x4.16

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = atomic_load(&`guard variable for'safe_jni_generated::android::content::ContentResolver::openAssetFileDescriptor(safe_jni_generated::android::net::Uri const&,String const&)::method);
  if ( (v6 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'safe_jni_generated::android::content::ContentResolver::openAssetFileDescriptor(safe_jni_generated::android::net::Uri const&,String const&)::method) )
  {
    safe_jni_generated::android::content::ContentResolver::openAssetFileDescriptor(safe_jni_generated::android::net::Uri const&,String const&)::method.fieldName = "openAssetFileDescriptor";
    unk_1212138 = 0;
    ____cxa_guard_release(&`guard variable for'safe_jni_generated::android::content::ContentResolver::openAssetFileDescriptor(safe_jni_generated::android::net::Uri const&,String const&)::method);
  }
  instance = this->_instance;
  v15 = &off_D77958;
  jref = 0;
  v8 = p0->_instance;
  if ( v8 )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v10 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, v8);
    switch ( v10 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v11 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, v8);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v11 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, v8);
        break;
      case jobjectRefType::JNILocalRefType:
        v11 = JniEnvEv->functions->NewLocalRef(JniEnvEv, v8);
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    v11 = 0;
  }
  jref = v11;
LABEL_11:
  v15 = &off_D807E8;
  String::String(v14, p1);
  v19._vptr$JavaClass = &v15;
  v19._instance = v14;
  ___ZN8safe_jni8functionIN18safe_jni_generated7android7content15ContentResolverENS3_3res19AssetFileDescriptorEEclIJNS2_3net3UriE6StringEEES6_P8_jobjectDpT_(
    &safe_jni_generated::android::content::ContentResolver::openAssetFileDescriptor(safe_jni_generated::android::net::Uri const&,String const&)::method,
    instance,
    v19,
    v20);
  String::~String(v14);
  result._vptr$JavaClass = jref;
  v15 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  return result;
}
// A7FDC8: variable 'v20' is possibly undefined
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D807E8: using guessed type __int64 (__fastcall *)(safe_jni::JavaClass *__hidden this);
// 1212140: using guessed type __guard `guard variable for'safe_jni_generated::android::content::ContentResolver::openAssetFileDescriptor(safe_jni_generated::android::net::Uri const&,String const&)::method;

//----- (0000000000A802A8) ----------------------------------------------------
safe_jni_generated::android::content::res::AssetFileDescriptor __ZN8safe_jni7ConvertIN18safe_jni_generated7android7content3res19AssetFileDescriptorEvE12CallFunctionEP10_jmethodIDP8_jobjectz(
        jmethodID mid,
        jobject obj,
        ...)
{
  safe_jni_generated::android::content::res::AssetFileDescriptor *v2; // x8
  safe_jni_generated::android::content::res::AssetFileDescriptor *v3; // x21
  JNIEnv *JniEnvEv; // x0
  jobject (*CallObjectMethodV)(JNIEnv *, jobject, jmethodID, va_list *__struct_ptr); // x8
  _jobject *v8; // x19
  gcc_va_list va1; // [xsp+B0h] [xbp-A0h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-80h] BYREF
  gcc_va_list va2; // [xsp+F0h] [xbp-60h] BYREF
  __int64 v14; // [xsp+118h] [xbp-38h]
  safe_jni_generated::android::content::res::AssetFileDescriptor result; // 0:x0.16

  va_start(va, obj);
  v3 = v2;
  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  va_copy(va1, va);
  CallObjectMethodV = JniEnvEv->functions->CallObjectMethodV;
  va_copy(va2, va);
  v8 = CallObjectMethodV(JniEnvEv, obj, mid, va2);
  ___ZN8safe_jni15checkExceptionsEb(0);
  ___ZN18safe_jni_generated7android7content3res19AssetFileDescriptorC1EP8_jobject(v3, v8);
  return result;
}
// A802E4: variable 'v2' is possibly undefined
