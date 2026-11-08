//
// Group: args
// Total functions: 2
//

//----- (00000000001822F0) ----------------------------------------------------
// attributes: thunk
int (**__fastcall ___ZN8safe_jni15static_functionIN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClientENS6_7BuilderEEclIJNS1_7android7content7ContextEEEES7_DpT_(
        safe_jni::static_function<safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient,safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder> *this,
        safe_jni_generated::android::content::Context args))(void)
{
  return __ZN8safe_jni15static_functionIN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClientENS6_7BuilderEEclIJNS1_7android7content7ContextEEEES7_DpT_(
           this,
           args);
}

//----- (0000000000A7C1C0) ----------------------------------------------------
int (**__fastcall __ZN8safe_jni15static_functionIN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClientENS6_7BuilderEEclIJNS1_7android7content7ContextEEEES7_DpT_(
        safe_jni::static_function<safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient,safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder> *this,
        safe_jni_generated::android::content::Context args))(void)
{
  int (**v2)(void); // x21
  char *v4; // x22
  const char *v5; // x0
  JNIEnv *JniEnvEv; // x0
  jclass v7; // x1
  JNIEnv *v8; // x22
  char *v9; // x3
  _jclass *v10; // x1
  int (*v11)(void); // x21
  _QWORD v13[2]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v14[2]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v15[2]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v16; // [xsp+38h] [xbp-58h] BYREF
  _QWORD v17[2]; // [xsp+40h] [xbp-50h] BYREF

  v2 = args._vptr$JavaClass;
  v17[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !this->_methodId )
  {
    v4 = ___ZN8safe_jni7ConvertIN18safe_jni_generated7android7content7ContextEvE3SigEv();
    String::String(&v16, "");
    operator+(v4, &v16, v13);
    String::~String(&v16);
    operator+("(", v13, v14);
    operator+(v14, ")", v15);
    v5 = ___ZN8safe_jni7ConvertIN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient7BuilderEvE3SigEv();
    operator+(v15, v5, &v16);
    String::~String(v15);
    String::~String(v14);
    String::~String(v13);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::_s_class;
    v8 = JniEnvEv;
    if ( !safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::_s_class )
    {
      safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::_s_class = ___ZN8safe_jni9FindClassEPKc(
                                                                                                  "com/android/installref"
                                                                                                  "errer/api/InstallReferrerClient");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::_s_class;
    }
    if ( SHIDWORD(v16) >= 8 )
      v9 = v17[0];
    else
      v9 = v17;
    this->_methodId = v8->functions->GetStaticMethodID(v8, v7, this->fieldName, v9);
    String::~String(&v16);
  }
  v10 = safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::_s_class;
  v11 = v2[1];
  if ( !safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::_s_class )
  {
    safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::_s_class = ___ZN8safe_jni9FindClassEPKc(
                                                                                                "com/android/installrefer"
                                                                                                "rer/api/InstallReferrerClient");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v10 = safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::_s_class;
  }
  return ___ZN8safe_jni7ConvertIN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient7BuilderEvE18CallStaticFunctionEP10_jmethodIDP7_jclassz(
           this->_methodId,
           v10,
           v11)._vptr$JavaClass;
}
