//
// Group: ZN4miit3com3bun8miitmdid10interfaces19IIdentifierListenerC2Ev
// Total functions: 2
//

//----- (000000000017E690) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN4miit3com3bun8miitmdid10interfaces19IIdentifierListenerC2Ev(
        miit::com::bun::miitmdid::interfaces::IIdentifierListener *this)
{
  __ZN4miit3com3bun8miitmdid10interfaces19IIdentifierListenerC2Ev(this);
}

//----- (0000000000A72E14) ----------------------------------------------------
// Alternative name is '_ZN4miit3com3bun8miitmdid10interfaces19IIdentifierListenerC1Ev'
void __fastcall __ZN4miit3com3bun8miitmdid10interfaces19IIdentifierListenerC2Ev(
        miit::com::bun::miitmdid::interfaces::IIdentifierListener *this)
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
  this->_vptr$JavaClass = &off_D7FB48;
  this->_instance = 0;
  this->_vptr$Proxy = &off_D7FB80;
  v1 = &this->safe_jni::Proxy;
  v3 = miit::com::bun::miitmdid::interfaces::IIdentifierListener::_s_class;
  if ( !miit::com::bun::miitmdid::interfaces::IIdentifierListener::_s_class )
  {
    miit::com::bun::miitmdid::interfaces::IIdentifierListener::_s_class = ___ZN8safe_jni9FindClassEPKc(
                                                                            "com/bun/miitmdid/interfaces/IIdentifierListener");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v3 = miit::com::bun::miitmdid::interfaces::IIdentifierListener::_s_class;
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
// D7FB48: using guessed type __int64 (__fastcall *)(safe_jni::JavaClass *__hidden this);
// D7FB80: using guessed type __int64 (__fastcall *)();
