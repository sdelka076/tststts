//
// Group: ZN8safe_jni4ctorIN18safe_jni_generated3com7android15installreferrer3api21Install
// Total functions: 2
//

//----- (000000000017EA90) ----------------------------------------------------
// attributes: thunk
__int64 __fastcall ___ZN8safe_jni4ctorIN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient7BuilderEEclIJNS1_7android7content7ContextEEEEP8_jobjectDpT_(
        safe_jni::ctor<safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder> *this,
        safe_jni_generated::android::content::Context args)
{
  return __ZN8safe_jni4ctorIN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient7BuilderEEclIJNS1_7android7content7ContextEEEEP8_jobjectDpT_(
           this,
           args);
}

//----- (0000000000A7BE2C) ----------------------------------------------------
__int64 __fastcall __ZN8safe_jni4ctorIN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient7BuilderEEclIJNS1_7android7content7ContextEEEEP8_jobjectDpT_(
        safe_jni::ctor<safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder> *this,
        safe_jni_generated::android::content::Context args)
{
  int (**v2)(void); // x19
  char *v3; // x20
  JNIEnv *JniEnvEv; // x0
  jclass v5; // x1
  JNIEnv *v6; // x20
  char *v7; // x3
  jclass v8; // x20
  int (*v9)(void); // x19
  jmethodID v10; // x21
  JNIEnv *v11; // x0
  _QWORD v13[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v14[2]; // [xsp+18h] [xbp-58h] BYREF
  __int64 v15; // [xsp+28h] [xbp-48h] BYREF
  _QWORD v16[2]; // [xsp+30h] [xbp-40h] BYREF

  v2 = args._vptr$JavaClass;
  v16[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !safe_jni::ctor<safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder>::operator()<safe_jni_generated::android::content::Context>(safe_jni_generated::android::content::Context)::_methodId )
  {
    v3 = ___ZN8safe_jni7ConvertIN18safe_jni_generated7android7content7ContextEvE3SigEv();
    String::String(&v15, "");
    operator+(v3, &v15, v13);
    String::~String(&v15);
    operator+("(", v13, v14);
    operator+(v14, ")V", &v15);
    String::~String(v14);
    String::~String(v13);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v5 = safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder::_s_class;
    v6 = JniEnvEv;
    if ( !safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder::_s_class )
    {
      safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder::_s_class = ___ZN8safe_jni9FindClassEPKc("com/android/installreferrer/api/InstallReferrerClient$Builder");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v5 = safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder::_s_class;
    }
    if ( SHIDWORD(v15) >= 8 )
      v7 = v16[0];
    else
      v7 = v16;
    safe_jni::ctor<safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder>::operator()<safe_jni_generated::android::content::Context>(safe_jni_generated::android::content::Context)::_methodId = v6->functions->GetMethodID(v6, v5, "<init>", v7);
    String::~String(&v15);
  }
  v8 = safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder::_s_class;
  v9 = v2[1];
  if ( !safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder::_s_class )
  {
    safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder::_s_class = ___ZN8safe_jni9FindClassEPKc("com/android/installreferrer/api/InstallReferrerClient$Builder");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v8 = safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder::_s_class;
  }
  v10 = safe_jni::ctor<safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder>::operator()<safe_jni_generated::android::content::Context>(safe_jni_generated::android::content::Context)::_methodId;
  v11 = ___ZN8safe_jni9GetJniEnvEv();
  return _JNIEnv::NewObject(v11, v8, v10, v9);
}
