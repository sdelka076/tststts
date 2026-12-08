//
// Group: ZN18safe_jni_generated3com5sistr7safejni11NativeProxyC2Ev
// Total functions: 2
//

//----- (0000000000181430) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN18safe_jni_generated3com5sistr7safejni11NativeProxyC2Ev(
        safe_jni_generated::com::sistr::safejni::NativeProxy *this)
{
  __ZN18safe_jni_generated3com5sistr7safejni11NativeProxyC2Ev(this);
}

//----- (0000000000A7E3E8) ----------------------------------------------------
// Alternative name is '_ZN18safe_jni_generated3com5sistr7safejni11NativeProxyC1Ev'
void __fastcall __ZN18safe_jni_generated3com5sistr7safejni11NativeProxyC2Ev(
        safe_jni_generated::com::sistr::safejni::NativeProxy *this)
{
  _jobject *v2; // x20
  JNIEnv *JniEnvEv; // x0

  this->_vptr$JavaClass = &off_D80628;
  this->_instance = 0;
  v2 = ___ZN8safe_jni4ctorIN18safe_jni_generated3com5sistr7safejni11NativeProxyEEclIJEEEP8_jobjectDpT_(&safe_jni_generated::com::sistr::safejni::NativeProxy::NativeProxy(void)::ctor);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  JniEnvEv->functions->GetObjectRefType(JniEnvEv, v2);
  this->_instance = v2;
}
// D80628: using guessed type __int64 (__fastcall *)(safe_jni::JavaClass *__hidden this);
