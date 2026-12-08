//
// Group: ZN6yoozoo3com8supersdk7openapi18OnSuperSDKListenerC2Ev
// Total functions: 2
//

//----- (000000000017F040) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN6yoozoo3com8supersdk7openapi18OnSuperSDKListenerC2Ev(
        yoozoo::com::supersdk::openapi::OnSuperSDKListener *this)
{
  __ZN6yoozoo3com8supersdk7openapi18OnSuperSDKListenerC2Ev(this);
}

//----- (0000000000A77954) ----------------------------------------------------
// Alternative name is '_ZN6yoozoo3com8supersdk7openapi18OnSuperSDKListenerC1Ev'
void __fastcall __ZN6yoozoo3com8supersdk7openapi18OnSuperSDKListenerC2Ev(
        yoozoo::com::supersdk::openapi::OnSuperSDKListener *this)
{
  safe_jni::Proxy *v1; // x20
  jclass v3; // x22
  _jclass **v4; // x0
  _jobject *CtxEv; // x0
  _jobject *v6; // x20
  JNIEnv *JniEnvEv; // x0
  std::vector<_jclass *> v8; // [xsp+0h] [xbp-50h] BYREF
  __int64 v9; // [xsp+18h] [xbp-38h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  this->_vptr$JavaClass = &off_D80078;
  this->_instance = 0;
  this->_vptr$Proxy = &off_D800B0;
  v1 = &this->safe_jni::Proxy;
  v3 = yoozoo::com::supersdk::openapi::OnSuperSDKListener::_s_class;
  if ( !yoozoo::com::supersdk::openapi::OnSuperSDKListener::_s_class )
  {
    yoozoo::com::supersdk::openapi::OnSuperSDKListener::_s_class = ___ZN8safe_jni9FindClassEPKc("com/supersdk/openapi/OnSuperSDKListener");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v3 = yoozoo::com::supersdk::openapi::OnSuperSDKListener::_s_class;
  }
  v4 = ___Znwm(8u);
  *v4 = v3;
  v8.__end_cap_.__value_ = v4 + 1;
  v8.__begin_ = v4;
  v8.__end_ = v4 + 1;
  CtxEv = ___ZN8safe_jni6GetCtxEv();
  v6 = ___ZN8safe_jni11ProxyHelper11NewInstanceEPNS_5ProxyEP8_jobjectRNSt6__ndk16vectorIP7_jclassNS5_9allocatorIS8_EEEE(
         v1,
         CtxEv,
         &v8);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  JniEnvEv->functions->GetObjectRefType(JniEnvEv, v6);
  this->_instance = v6;
  if ( v8.__begin_ )
  {
    v8.__end_ = v8.__begin_;
    ___ZdlPv(v8.__begin_);
  }
}
// D80078: using guessed type __int64 (__fastcall *)(safe_jni::JavaClass *__hidden this);
// D800B0: using guessed type __int64 (__fastcall *)();
