//
// Group: ZN4miit6ScMiitC2Ev
// Total functions: 2
//

//----- (000000000017FA80) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN4miit6ScMiitC2Ev(miit::ScMiit *this)
{
  __ZN4miit6ScMiitC2Ev(this);
}

//----- (0000000000A71F6C) ----------------------------------------------------
// Alternative name is '_ZN4miit6ScMiitC1Ev'
void __fastcall __ZN4miit6ScMiitC2Ev(miit::ScMiit *this)
{
  bool v2; // w20
  _jobject *ActivityEv; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  JNIEnv *JniEnvEv; // x0
  JNIEnv *v7; // x21
  miit::android::content::Context p0; // [xsp+8h] [xbp-58h] BYREF
  miit::com::bun::miitmdid::content::SystemParamters v9; // [xsp+18h] [xbp-48h] BYREF
  __int64 v10; // [xsp+28h] [xbp-38h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  this->mListener = 0;
  this->mEnabled = 0;
  if ( miit::com::bun::miitmdid::content::SystemParamters::_s_class
    || (miit::com::bun::miitmdid::content::SystemParamters::_s_class = ___ZN8safe_jni9FindClassEPKc("com/bun/miitmdid/content/SystemParamters"),
        ___ZN8safe_jni15checkExceptionsEb(0),
        miit::com::bun::miitmdid::content::SystemParamters::_s_class) )
  {
    ___ZN4miit3com3bun8miitmdid7content15SystemParamtersC2Ev(&v9);
    ___ZN4miit3com3bun8miitmdid7content15SystemParamters13getSdkVersionEv(&v9);
    String::~String(&p0);
    ___ZN4miit3com3bun8miitmdid7content15SystemParamters13getSdkVersionEv(&v9);
    v2 = String::equals(&p0, "10025");
    String::~String(&p0);
    if ( v2 )
    {
      ActivityEv = ___ZN8safe_jni11GetActivityEv();
      ___ZN4miit7android7content7ContextC2EP8_jobject(&p0, ActivityEv);
      v4 = ___Znwm(0x20u);
      *v4 = 0u;
      *(v4 + 16) = 0u;
      ___ZN4miit3com3bun8miitmdid10interfaces19IIdentifierListenerC2Ev(v4);
      *v4 = &off_D7FA60;
      *(v4 + 16) = &off_D7FA98;
      v5 = ___Znwm(0xA8u);
      *(v5 + 8) = 0u;
      *(v5 + 24) = 0u;
      *(v5 + 40) = 0u;
      *(v5 + 56) = 0u;
      *(v5 + 72) = 0u;
      *(v5 + 88) = 0u;
      *(v5 + 100) = 0u;
      *(v4 + 24) = v5;
      *v5 = &off_D7FA18;
      this->mListener = v4;
      JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
      if ( *(v4 + 8) )
      {
        v7 = JniEnvEv;
        if ( (JniEnvEv->functions->GetObjectRefType)(JniEnvEv) != 2 )
          *(v4 + 8) = v7->functions->NewGlobalRef(v7, *(v4 + 8));
      }
      this->mInitResult = ___ZN4miit3com3bun8miitmdid4core13MdidSdkHelper7InitSdkERKNS_7android7content7ContextEbRKNS2_10interfaces19IIdentifierListenerE(
                            &p0,
                            1,
                            this->mListener);
      p0._vptr$JavaClass = &off_D77958;
      if ( p0._instance )
        ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p0._instance);
    }
    v9._vptr$JavaClass = &off_D77958;
    if ( v9._instance )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v9._instance);
  }
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7FA18: using guessed type void (__fastcall *)(std::__assoc_sub_state *__hidden this);
// D7FA60: using guessed type __int64 (__fastcall *)(safe_jni::JavaClass *__hidden this);
// D7FA98: using guessed type __int64 (__fastcall *)();
