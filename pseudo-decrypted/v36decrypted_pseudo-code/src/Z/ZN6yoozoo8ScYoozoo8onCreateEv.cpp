//
// Group: ZN6yoozoo8ScYoozoo8onCreateEv
// Total functions: 2
//

//----- (0000000000180100) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN6yoozoo8ScYoozoo8onCreateEv(yoozoo::ScYoozoo *this)
{
  __ZN6yoozoo8ScYoozoo8onCreateEv(this);
}

//----- (0000000000A75350) ----------------------------------------------------
void __fastcall __ZN6yoozoo8ScYoozoo8onCreateEv(yoozoo::ScYoozoo *this)
{
  yoozoo::ScOnSuperSdkListener *v2; // x20
  JNIEnv *JniEnvEv; // x0
  JNIEnv *v4; // x21
  _jobject *ActivityEv; // x0
  yoozoo::java::util::Map p1; // [xsp+8h] [xbp-58h] BYREF
  yoozoo::android::app::Activity p0; // [xsp+18h] [xbp-48h] BYREF
  yoozoo::java::util::HashMap v8; // [xsp+28h] [xbp-38h] BYREF
  __int64 v9; // [xsp+38h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ___ZN6yoozoo4java4util7HashMapC2Ev(&v8);
  v2 = ___Znwm(0x48u);
  ___ZN6yoozoo20ScOnSuperSdkListenerC1Ev(v2);
  this->m_pScOnSuperSdkListener = v2;
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( v2->_instance )
  {
    v4 = JniEnvEv;
    if ( (JniEnvEv->functions->GetObjectRefType)(JniEnvEv) != 2 )
      v2->_instance = v4->functions->NewGlobalRef(v4, v2->_instance);
  }
  ActivityEv = ___ZN8safe_jni11GetActivityEv();
  ___ZN6yoozoo7android3app8ActivityC2EP8_jobject(&p0, ActivityEv);
  ___ZN8safe_jni9GetJniEnvEv();
  ___ZN6yoozoo4java4util3MapC1EP8_jobject(&p1, v8._instance);
  ___ZN6yoozoo3com8supersdk7openapi8SuperSDK4initERKNS_7android3app8ActivityERKNS_4java4util3MapERKNS2_18OnSuperSDKListenerE(
    &p0,
    &p1,
    this->m_pScOnSuperSdkListener);
  p1._vptr$JavaClass = &off_D77958;
  if ( p1._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p1._instance);
  p0._vptr$JavaClass = &off_D77958;
  if ( p0._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p0._instance);
  v8._vptr$JavaClass = &off_D77958;
  if ( v8._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v8._instance);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
