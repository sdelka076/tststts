//
// Group: ZN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient15
// Total functions: 2
//

//----- (0000000000180320) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient15startConnectionERKNS3_28InstallReferrerStateListenerE(
        safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient *this,
        const safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener *p0)
{
  __ZN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient15startConnectionERKNS3_28InstallReferrerStateListenerE(
    this,
    p0);
}

//----- (0000000000A7C354) ----------------------------------------------------
void __fastcall __ZN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient15startConnectionERKNS3_28InstallReferrerStateListenerE(
        safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient *this,
        const safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener *p0)
{
  unsigned __int8 v4; // w8
  _jobject *instance; // x19
  jobject v6; // x20
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v8; // w0
  _jobject *v9; // x0
  safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener v10; // [xsp+0h] [xbp-50h] BYREF
  __int64 v11; // [xsp+18h] [xbp-38h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = atomic_load(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::startConnection(safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener const&)::method);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::startConnection(safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener const&)::method) )
  {
    safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::startConnection(safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener const&)::method.fieldName = "startConnection";
    unk_1211EA8 = 0;
    ____cxa_guard_release(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::startConnection(safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener const&)::method);
  }
  instance = this->_instance;
  v10._vptr$JavaClass = &off_D77958;
  v10._instance = 0;
  v6 = p0->_instance;
  if ( v6 )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, v6);
    switch ( v8 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v9 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, v6);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v9 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, v6);
        break;
      case jobjectRefType::JNILocalRefType:
        v9 = JniEnvEv->functions->NewLocalRef(JniEnvEv, v6);
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    v9 = 0;
  }
  v10._instance = v9;
LABEL_11:
  v10._vptr$Proxy = &off_D80380;
  v10._vptr$JavaClass = &off_D80340;
  ___ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClientEvEclIJNS5_28InstallReferrerStateListenerEEEEvP8_jobjectDpT_(
    &safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::startConnection(safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener const&)::method,
    instance,
    &v10);
  v10._vptr$JavaClass = &off_D77958;
  if ( v10._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v10._instance);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D80340: using guessed type __int64 (__fastcall *off_D80340)(safe_jni::JavaClass *__hidden this);
// D80380: using guessed type __int64 (__fastcall *off_D80380)();
// 1211EB0: using guessed type __guard `guard variable for'safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::startConnection(safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener const&)::method;
