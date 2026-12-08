//
// Group: ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle16onActivityResultEiiRKNS_7andr
// Total functions: 2
//

//----- (0000000000181EA0) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle16onActivityResultEiiRKNS_7android7content6IntentE(
        int32_t p0,
        int32_t p1,
        const yoozoo::android::content::Intent *p2)
{
  __ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle16onActivityResultEiiRKNS_7android7content6IntentE(p0, p1, p2);
}

//----- (0000000000A78724) ----------------------------------------------------
void __fastcall __ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle16onActivityResultEiiRKNS_7android7content6IntentE(
        int32_t p0,
        int32_t p1,
        const yoozoo::android::content::Intent *p2)
{
  yoozoo::android::content::Intent v3; // x3
  unsigned __int8 v7; // w8
  jobject instance; // x21
  JNIEnv *JniEnvEv; // x22
  jobjectRefType v10; // w0
  _jobject *v11; // x0
  __int64 (__fastcall **v12)(safe_jni::JavaClass *__hidden); // [xsp+8h] [xbp-48h] BYREF
  jobject jref; // [xsp+10h] [xbp-40h]
  __int64 v14; // [xsp+18h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = atomic_load(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onActivityResult(int,int,yoozoo::android::content::Intent const&)::method);
  if ( (v7 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onActivityResult(int,int,yoozoo::android::content::Intent const&)::method) )
  {
    yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onActivityResult(int,int,yoozoo::android::content::Intent const&)::method.fieldName = "onActivityResult";
    unk_1211C30 = 0;
    ____cxa_guard_release(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onActivityResult(int,int,yoozoo::android::content::Intent const&)::method);
  }
  v12 = &off_D77958;
  jref = 0;
  instance = p2->_instance;
  if ( instance )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v10 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, instance);
    switch ( v10 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v11 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, instance);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v11 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, instance);
        break;
      case jobjectRefType::JNILocalRefType:
        v11 = JniEnvEv->functions->NewLocalRef(JniEnvEv, instance);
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
  v3._vptr$JavaClass = &v12;
  v12 = &off_D7FFF8;
  ___ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycleEvEclIJiiNS1_7android7content6IntentEEEEvDpT_(
    &yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onActivityResult(int,int,yoozoo::android::content::Intent const&)::method,
    p0,
    p1,
    v3);
  v12 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
}
// A78808: variable 'v3' is possibly undefined
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7FFF8: using guessed type __int64 (__fastcall *off_D7FFF8)(safe_jni::JavaClass *__hidden this);
// 1211C38: using guessed type __guard `guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onActivityResult(int,int,yoozoo::android::content::Intent const&)::method;
