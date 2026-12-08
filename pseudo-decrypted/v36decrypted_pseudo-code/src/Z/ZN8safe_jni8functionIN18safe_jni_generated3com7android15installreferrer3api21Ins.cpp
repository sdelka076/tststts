//
// Group: ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api21Ins
// Total functions: 4
//

//----- (000000000017F450) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClientEvEclIJNS5_28InstallReferrerStateListenerEEEEvP8_jobjectDpT_(
        safe_jni::function<safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient,void> *this,
        jobject obj,
        safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener *args)
{
  __ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClientEvEclIJNS5_28InstallReferrerStateListenerEEEEvP8_jobjectDpT_(
    this,
    obj,
    args);
}

//----- (0000000000180F10) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClientEvEclIJEEEvP8_jobjectDpT_(
        safe_jni::function<safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient,void> *this,
        jobject obj)
{
  __ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClientEvEclIJEEEvP8_jobjectDpT_(
    this,
    obj);
}

//----- (0000000000A7C4B4) ----------------------------------------------------
void __fastcall __ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClientEvEclIJNS5_28InstallReferrerStateListenerEEEEvP8_jobjectDpT_(
        safe_jni::function<safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient,void> *this,
        jobject obj,
        safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener *args)
{
  _jmethodID *methodId; // x0
  char *v7; // x22
  JNIEnv *JniEnvEv; // x22
  jclass v9; // x1
  char *v10; // x3
  _QWORD v11[2]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v12[2]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v13[2]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v14; // [xsp+38h] [xbp-58h] BYREF
  _QWORD v15[2]; // [xsp+40h] [xbp-50h] BYREF

  v15[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  methodId = this->_methodId;
  if ( !methodId )
  {
    v7 = ___ZN8safe_jni7ConvertIN18safe_jni_generated3com7android15installreferrer3api28InstallReferrerStateListenerEvE3SigEv();
    String::String(&v14, "");
    operator+(v7, &v14, v11);
    String::~String(&v14);
    operator+("(", v11, v12);
    operator+(v12, ")", v13);
    operator+(v13, "V", &v14);
    String::~String(v13);
    String::~String(v12);
    String::~String(v11);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v9 = safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::_s_class;
    if ( !safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::_s_class )
    {
      safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::_s_class = ___ZN8safe_jni9FindClassEPKc(
                                                                                                  "com/android/installref"
                                                                                                  "errer/api/InstallReferrerClient");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v9 = safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::_s_class;
    }
    if ( SHIDWORD(v14) >= 8 )
      v10 = v15[0];
    else
      v10 = v15;
    this->_methodId = JniEnvEv->functions->GetMethodID(JniEnvEv, v9, this->fieldName, v10);
    String::~String(&v14);
    methodId = this->_methodId;
  }
  safe_jni::Convert<void,void>::CallFunction(methodId, obj, args->_instance);
}

//----- (0000000000A7C69C) ----------------------------------------------------
void __fastcall __ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClientEvEclIJEEEvP8_jobjectDpT_(
        safe_jni::function<safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient,void> *this,
        jobject obj)
{
  _jmethodID *methodId; // x0
  JNIEnv *JniEnvEv; // x21
  jclass v6; // x1
  char *v7; // x3
  _BYTE v8[16]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v9[2]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v10[2]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v11; // [xsp+38h] [xbp-48h] BYREF
  _QWORD v12[2]; // [xsp+40h] [xbp-40h] BYREF

  v12[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  methodId = this->_methodId;
  if ( !methodId )
  {
    String::String(v8, "");
    operator+("(", v8, v9);
    operator+(v9, ")", v10);
    operator+(v10, "V", &v11);
    String::~String(v10);
    String::~String(v9);
    String::~String(v8);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::_s_class;
    if ( !safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::_s_class )
    {
      safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::_s_class = ___ZN8safe_jni9FindClassEPKc(
                                                                                                  "com/android/installref"
                                                                                                  "errer/api/InstallReferrerClient");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v6 = safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::_s_class;
    }
    if ( SHIDWORD(v11) >= 8 )
      v7 = v12[0];
    else
      v7 = v12;
    this->_methodId = JniEnvEv->functions->GetMethodID(JniEnvEv, v6, this->fieldName, v7);
    String::~String(&v11);
    methodId = this->_methodId;
  }
  safe_jni::Convert<void,void>::CallFunction(methodId, obj);
}
