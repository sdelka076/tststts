//
// Group: ZN8safe_jni8functionIN18safe_jni_generated7android7content15ContentResolverENS3_
// Total functions: 2
//

//----- (0000000000181830) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN8safe_jni8functionIN18safe_jni_generated7android7content15ContentResolverENS3_3res19AssetFileDescriptorEEclIJNS2_3net3UriE6StringEEES6_P8_jobjectDpT_(
        safe_jni::function<safe_jni_generated::android::content::ContentResolver,safe_jni_generated::android::content::res::AssetFileDescriptor> *this,
        jobject obj,
        safe_jni_generated::android::net::Uri args,
        String a4)
{
  __ZN8safe_jni8functionIN18safe_jni_generated7android7content15ContentResolverENS3_3res19AssetFileDescriptorEEclIJNS2_3net3UriE6StringEEES6_P8_jobjectDpT_(
    this,
    obj,
    args,
    a4);
}

//----- (0000000000A7FE4C) ----------------------------------------------------
void __fastcall __ZN8safe_jni8functionIN18safe_jni_generated7android7content15ContentResolverENS3_3res19AssetFileDescriptorEEclIJNS2_3net3UriE6StringEEES6_P8_jobjectDpT_(
        safe_jni::function<safe_jni_generated::android::content::ContentResolver,safe_jni_generated::android::content::res::AssetFileDescriptor> *this,
        jobject obj,
        safe_jni_generated::android::net::Uri args,
        String a4)
{
  jobject instance; // x22
  int (**v5)(void); // x23
  char *v8; // x24
  const char *v9; // x0
  JNIEnv *JniEnvEv; // x24
  jclass v11; // x1
  char *v12; // x3
  int (*v13)(void); // x23
  JNIEnv *v14; // x0
  char *v15; // x1
  _jstring *v16; // x22
  _QWORD v17[2]; // [xsp+8h] [xbp-98h] BYREF
  _QWORD v18[2]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v19[2]; // [xsp+28h] [xbp-78h] BYREF
  __int64 v20; // [xsp+38h] [xbp-68h] BYREF
  _QWORD v21[2]; // [xsp+40h] [xbp-60h] BYREF

  instance = args._instance;
  v5 = args._vptr$JavaClass;
  v21[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !this->_methodId )
  {
    v8 = ___ZN8safe_jni7ConvertIN18safe_jni_generated7android3net3UriEvE3SigEv();
    String::String(&v20, "");
    operator+("Ljava/lang/String;", &v20, v19);
    String::~String(&v20);
    operator+(v8, v19, v17);
    String::~String(v19);
    operator+("(", v17, v18);
    operator+(v18, ")", v19);
    v9 = ___ZN8safe_jni7ConvertIN18safe_jni_generated7android7content3res19AssetFileDescriptorEvE3SigEv();
    operator+(v19, v9, &v20);
    String::~String(v19);
    String::~String(v18);
    String::~String(v17);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v11 = safe_jni_generated::android::content::ContentResolver::_s_class;
    if ( !safe_jni_generated::android::content::ContentResolver::_s_class )
    {
      safe_jni_generated::android::content::ContentResolver::_s_class = ___ZN8safe_jni9FindClassEPKc("android/content/ContentResolver");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v11 = safe_jni_generated::android::content::ContentResolver::_s_class;
    }
    if ( SHIDWORD(v20) >= 8 )
      v12 = v21[0];
    else
      v12 = v21;
    this->_methodId = JniEnvEv->functions->GetMethodID(JniEnvEv, v11, this->fieldName, v12);
    String::~String(&v20);
  }
  v13 = v5[1];
  String::String(&v20, instance);
  v14 = ___ZN8safe_jni9GetJniEnvEv();
  if ( SHIDWORD(v20) >= 8 )
    v15 = v21[0];
  else
    v15 = v21;
  v16 = v14->functions->NewStringUTF(v14, v15);
  String::~String(&v20);
  ___ZN8safe_jni7ConvertIN18safe_jni_generated7android7content3res19AssetFileDescriptorEvE12CallFunctionEP10_jmethodIDP8_jobjectz(
    this->_methodId,
    obj,
    v13,
    v16);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v16);
}
