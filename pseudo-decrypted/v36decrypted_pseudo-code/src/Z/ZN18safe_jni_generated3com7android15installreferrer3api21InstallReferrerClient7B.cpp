//
// Group: ZN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient7B
// Total functions: 3
//

//----- (0000000000A7BA6C) ----------------------------------------------------
// Alternative name is '_ZN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient7BuilderC2EP8_jobject'
void __fastcall __ZN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient7BuilderC1EP8_jobject(
        safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder *this,
        jobject obj)
{
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v5; // w0
  _jobject *v6; // x0

  this->_vptr$JavaClass = &off_D77958;
  this->_instance = 0;
  if ( !obj )
  {
    v6 = 0;
    goto LABEL_9;
  }
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v5 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, obj);
  switch ( v5 )
  {
    case jobjectRefType::JNIWeakGlobalRefType:
      v6 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, obj);
      goto LABEL_9;
    case jobjectRefType::JNIGlobalRefType:
      v6 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, obj);
      goto LABEL_9;
    case jobjectRefType::JNILocalRefType:
      v6 = JniEnvEv->functions->NewLocalRef(JniEnvEv, obj);
LABEL_9:
      this->_instance = v6;
      break;
  }
  (*this->_vptr$JavaClass)(this);
  this->_vptr$JavaClass = &off_D802E8;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D802E8: using guessed type __int64 (__fastcall *off_D802E8)(safe_jni::JavaClass *__hidden this);

//----- (0000000000A7BCF8) ----------------------------------------------------
// Alternative name is '_ZN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient7BuilderC1ERKNS_7android7content7ContextE'
// local variable allocation has failed, the output may be wrong!
void __fastcall __ZN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient7BuilderC2ERKNS_7android7content7ContextE(
        safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder *this,
        const safe_jni_generated::android::content::Context *p0)
{
  jobject instance; // x20
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v5; // w0
  _jobject *v6; // x0
  _jobject *v7; // x20
  JNIEnv *v8; // x0
  __int64 (__fastcall **v9)(safe_jni::JavaClass *__hidden); // [xsp+8h] [xbp-48h] BYREF
  jobject jref; // [xsp+10h] [xbp-40h]
  __int64 v11; // [xsp+18h] [xbp-38h]
  safe_jni_generated::android::content::Context v12; // 0:x1.16

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  this->_vptr$JavaClass = &off_D802E8;
  this->_instance = 0;
  v9 = &off_D77958;
  jref = 0;
  instance = p0->_instance;
  if ( instance )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v5 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, instance);
    switch ( v5 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v6 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, instance);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v6 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, instance);
        break;
      case jobjectRefType::JNILocalRefType:
        v6 = JniEnvEv->functions->NewLocalRef(JniEnvEv, instance);
        break;
      default:
        goto LABEL_10;
    }
  }
  else
  {
    v6 = 0;
  }
  jref = v6;
LABEL_10:
  v12._vptr$JavaClass = &v9;
  v9 = &off_D80280;
  v7 = ___ZN8safe_jni4ctorIN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient7BuilderEEclIJNS1_7android7content7ContextEEEEP8_jobjectDpT_(
         &safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder::Builder(safe_jni_generated::android::content::Context const&)::ctor,
         v12);
  v8 = ___ZN8safe_jni9GetJniEnvEv();
  v8->functions->GetObjectRefType(v8, v7);
  this->_instance = v7;
  v9 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
}
// A7BCF8: variables would overlap: x1.8 and x1.16
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D80280: using guessed type __int64 (__fastcall *off_D80280)(safe_jni::JavaClass *__hidden this);
// D802E8: using guessed type __int64 (__fastcall *off_D802E8)(safe_jni::JavaClass *__hidden this);

//----- (0000000000A7C9DC) ----------------------------------------------------
void __fastcall __ZN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient7BuilderD0Ev(
        safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder *this)
{
  _jobject *instance; // x0

  instance = this->_instance;
  this->_vptr$JavaClass = &off_D77958;
  if ( instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(instance);
  ___ZdlPv(this);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
