//
// Group: ZN8safe_jni4ctorIN18safe_jni_generated3com5sistr7safejni11NativeProxyEEclIJEEEP8
// Total functions: 2
//

//----- (0000000000182600) ----------------------------------------------------
// attributes: thunk
jobject __fastcall ___ZN8safe_jni4ctorIN18safe_jni_generated3com5sistr7safejni11NativeProxyEEclIJEEEP8_jobjectDpT_(
        safe_jni::ctor<safe_jni_generated::com::sistr::safejni::NativeProxy> *this)
{
  return __ZN8safe_jni4ctorIN18safe_jni_generated3com5sistr7safejni11NativeProxyEEclIJEEEP8_jobjectDpT_(this);
}

//----- (0000000000A7E43C) ----------------------------------------------------
jobject __fastcall __ZN8safe_jni4ctorIN18safe_jni_generated3com5sistr7safejni11NativeProxyEEclIJEEEP8_jobjectDpT_(
        safe_jni::ctor<safe_jni_generated::com::sistr::safejni::NativeProxy> *this)
{
  JNIEnv *JniEnvEv; // x0
  jclass v2; // x1
  JNIEnv *v3; // x19
  JNIEnv *v4; // x0
  jclass v5; // x1
  __int64 v6; // x19

  if ( !safe_jni::ctor<safe_jni_generated::com::sistr::safejni::NativeProxy>::operator()<>()::_methodId )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v2 = safe_jni_generated::com::sistr::safejni::NativeProxy::_s_class;
    v3 = JniEnvEv;
    if ( !safe_jni_generated::com::sistr::safejni::NativeProxy::_s_class )
    {
      safe_jni_generated::com::sistr::safejni::NativeProxy::_s_class = ___ZN8safe_jni9FindClassEPKc("com/sistr/safejni/NativeProxy");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v2 = safe_jni_generated::com::sistr::safejni::NativeProxy::_s_class;
    }
    safe_jni::ctor<safe_jni_generated::com::sistr::safejni::NativeProxy>::operator()<>()::_methodId = v3->functions->GetMethodID(v3, v2, "<init>", "()V");
  }
  v4 = ___ZN8safe_jni9GetJniEnvEv();
  v5 = safe_jni_generated::com::sistr::safejni::NativeProxy::_s_class;
  v6 = v4;
  if ( !safe_jni_generated::com::sistr::safejni::NativeProxy::_s_class )
  {
    safe_jni_generated::com::sistr::safejni::NativeProxy::_s_class = ___ZN8safe_jni9FindClassEPKc("com/sistr/safejni/NativeProxy");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v5 = safe_jni_generated::com::sistr::safejni::NativeProxy::_s_class;
  }
  return _JNIEnv::NewObject(
           v6,
           v5,
           safe_jni::ctor<safe_jni_generated::com::sistr::safejni::NativeProxy>::operator()<>()::_methodId);
}
