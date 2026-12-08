//
// Group: ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle22onConfigurationChangedERKNS_7
// Total functions: 2
//

//----- (0000000000180230) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle22onConfigurationChangedERKNS_7android7content3res13ConfigurationE(
        const yoozoo::android::content::res::Configuration *p0)
{
  __ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle22onConfigurationChangedERKNS_7android7content3res13ConfigurationE(p0);
}

//----- (0000000000A78C14) ----------------------------------------------------
void __fastcall __ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle22onConfigurationChangedERKNS_7android7content3res13ConfigurationE(
        const yoozoo::android::content::res::Configuration *p0)
{
  yoozoo::android::content::res::Configuration v1; // x1
  unsigned __int8 v3; // w8
  jobject instance; // x19
  JNIEnv *JniEnvEv; // x20
  jobjectRefType v6; // w0
  _jobject *v7; // x0
  __int64 (__fastcall **v8)(safe_jni::JavaClass *__hidden); // [xsp+8h] [xbp-38h] BYREF
  jobject jref; // [xsp+10h] [xbp-30h]
  __int64 v10; // [xsp+18h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = atomic_load(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onConfigurationChanged(yoozoo::android::content::res::Configuration const&)::method);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onConfigurationChanged(yoozoo::android::content::res::Configuration const&)::method) )
  {
    yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onConfigurationChanged(yoozoo::android::content::res::Configuration const&)::method.fieldName = "onConfigurationChanged";
    unk_1211C60 = 0;
    ____cxa_guard_release(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onConfigurationChanged(yoozoo::android::content::res::Configuration const&)::method);
  }
  v8 = &off_D77958;
  jref = 0;
  instance = p0->_instance;
  if ( instance )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, instance);
    switch ( v6 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v7 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, instance);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v7 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, instance);
        break;
      case jobjectRefType::JNILocalRefType:
        v7 = JniEnvEv->functions->NewLocalRef(JniEnvEv, instance);
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    v7 = 0;
  }
  jref = v7;
LABEL_11:
  v1._vptr$JavaClass = &v8;
  v8 = &off_D7FF38;
  ___ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycleEvEclIJNS1_7android7content3res13ConfigurationEEEEvDpT_(
    &yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onConfigurationChanged(yoozoo::android::content::res::Configuration const&)::method,
    v1);
  v8 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
}
// A78CE4: variable 'v1' is possibly undefined
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7FF38: using guessed type __int64 (__fastcall *)(safe_jni::JavaClass *__hidden this);
// 1211C68: using guessed type __guard `guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onConfigurationChanged(yoozoo::android::content::res::Configuration const&)::method;
