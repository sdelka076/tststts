//
// Group: ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api15Ref
// Total functions: 6
//

//----- (000000000017DE90) ----------------------------------------------------
// attributes: thunk
String __fastcall ___ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetailsE6StringEclIJEEES7_P8_jobjectDpT_(
        safe_jni::function<safe_jni_generated::com::android::installreferrer::api::ReferrerDetails,String> *this,
        jobject obj)
{
  String v4; // kr00_16
  String result; // 0:x0.16

  v4 = __ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetailsE6StringEclIJEEES7_P8_jobjectDpT_(
         this,
         obj);
  result.internal = v4.internal;
  *&result.m_length = *&v4.m_length;
  return result;
}

//----- (000000000017F6B0) ----------------------------------------------------
// attributes: thunk
__int64 __fastcall ___ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetailsElEclIJEEElP8_jobjectDpT_(
        safe_jni::function<safe_jni_generated::com::android::installreferrer::api::ReferrerDetails,long> *this,
        jobject obj)
{
  return __ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetailsElEclIJEEElP8_jobjectDpT_(
           this,
           obj);
}

//----- (00000000001823D0) ----------------------------------------------------
// attributes: thunk
bool __fastcall ___ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetailsEbEclIJEEEbP8_jobjectDpT_(
        safe_jni::function<safe_jni_generated::com::android::installreferrer::api::ReferrerDetails,bool> *this,
        jobject obj)
{
  return __ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetailsEbEclIJEEEbP8_jobjectDpT_(
           this,
           obj);
}

//----- (0000000000A7F1F8) ----------------------------------------------------
bool __fastcall __ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetailsEbEclIJEEEbP8_jobjectDpT_(
        safe_jni::function<safe_jni_generated::com::android::installreferrer::api::ReferrerDetails,bool> *this,
        jobject obj)
{
  _jmethodID *methodId; // x0
  JNIEnv *JniEnvEv; // x21
  jclass v6; // x1
  char *v7; // x3
  _BYTE v9[16]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v10[2]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v11[2]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v12; // [xsp+38h] [xbp-48h] BYREF
  _QWORD v13[2]; // [xsp+40h] [xbp-40h] BYREF

  v13[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  methodId = this->_methodId;
  if ( !methodId )
  {
    String::String(v9, "");
    operator+("(", v9, v10);
    operator+(v10, ")", v11);
    operator+(v11, "Z", &v12);
    String::~String(v11);
    String::~String(v10);
    String::~String(v9);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::_s_class;
    if ( !safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::_s_class )
    {
      safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::_s_class = ___ZN8safe_jni9FindClassEPKc(
                                                                                            "com/android/installreferrer/"
                                                                                            "api/ReferrerDetails");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v6 = safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::_s_class;
    }
    if ( SHIDWORD(v12) >= 8 )
      v7 = v13[0];
    else
      v7 = v13;
    this->_methodId = JniEnvEv->functions->GetMethodID(JniEnvEv, v6, this->fieldName, v7);
    String::~String(&v12);
    methodId = this->_methodId;
  }
  return safe_jni::Convert<bool,void>::CallFunction(methodId, obj);
}

//----- (0000000000A7F3B4) ----------------------------------------------------
__int64 __fastcall __ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetailsElEclIJEEElP8_jobjectDpT_(
        safe_jni::function<safe_jni_generated::com::android::installreferrer::api::ReferrerDetails,long> *this,
        jobject obj)
{
  _jmethodID *methodId; // x0
  JNIEnv *JniEnvEv; // x21
  jclass v6; // x1
  char *v7; // x3
  _BYTE v9[16]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v10[2]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v11[2]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v12; // [xsp+38h] [xbp-48h] BYREF
  _QWORD v13[2]; // [xsp+40h] [xbp-40h] BYREF

  v13[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  methodId = this->_methodId;
  if ( !methodId )
  {
    String::String(v9, "");
    operator+("(", v9, v10);
    operator+(v10, ")", v11);
    operator+(v11, "J", &v12);
    String::~String(v11);
    String::~String(v10);
    String::~String(v9);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::_s_class;
    if ( !safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::_s_class )
    {
      safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::_s_class = ___ZN8safe_jni9FindClassEPKc(
                                                                                            "com/android/installreferrer/"
                                                                                            "api/ReferrerDetails");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v6 = safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::_s_class;
    }
    if ( SHIDWORD(v12) >= 8 )
      v7 = v13[0];
    else
      v7 = v13;
    this->_methodId = JniEnvEv->functions->GetMethodID(JniEnvEv, v6, this->fieldName, v7);
    String::~String(&v12);
    methodId = this->_methodId;
  }
  return safe_jni::Convert<long,void>::CallFunction(methodId, obj);
}

//----- (0000000000A7F56C) ----------------------------------------------------
String __fastcall __ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetailsE6StringEclIJEEES7_P8_jobjectDpT_(
        safe_jni::function<safe_jni_generated::com::android::installreferrer::api::ReferrerDetails,String> *this,
        jobject obj)
{
  _QWORD *v2; // x8
  _QWORD *v5; // x20
  _jmethodID *methodId; // x0
  JNIEnv *JniEnvEv; // x22
  jclass v8; // x1
  char *v9; // x3
  _BYTE v12[16]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v13[2]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v14[2]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v15; // [xsp+38h] [xbp-58h] BYREF
  _QWORD v16[2]; // [xsp+40h] [xbp-50h] BYREF
  String result; // 0:x0.16

  v5 = v2;
  v16[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  methodId = this->_methodId;
  if ( !methodId )
  {
    String::String(v12, "");
    operator+("(", v12, v13);
    operator+(v13, ")", v14);
    operator+(v14, "Ljava/lang/String;", &v15);
    String::~String(v14);
    String::~String(v13);
    String::~String(v12);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::_s_class;
    if ( !safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::_s_class )
    {
      safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::_s_class = ___ZN8safe_jni9FindClassEPKc(
                                                                                            "com/android/installreferrer/"
                                                                                            "api/ReferrerDetails");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v8 = safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::_s_class;
    }
    if ( SHIDWORD(v15) >= 8 )
      v9 = v16[0];
    else
      v9 = v16;
    this->_methodId = JniEnvEv->functions->GetMethodID(JniEnvEv, v8, this->fieldName, v9);
    String::~String(&v15);
    methodId = this->_methodId;
  }
  *&result.m_length = safe_jni::Convert<String,void>::CallFunction(methodId, obj, v5);
  return result;
}
// A7F598: variable 'v2' is possibly undefined
