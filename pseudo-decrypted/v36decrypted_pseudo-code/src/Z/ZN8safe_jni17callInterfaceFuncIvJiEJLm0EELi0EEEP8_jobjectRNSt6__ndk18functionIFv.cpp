//
// Group: ZN8safe_jni17callInterfaceFuncIvJiEJLm0EELi0EEEP8_jobjectRNSt6__ndk18functionIFv
// Total functions: 2
//

//----- (000000000017FA00) ----------------------------------------------------
// attributes: thunk
jobject __fastcall ___ZN8safe_jni17callInterfaceFuncIvJiEJLm0EELi0EEEP8_jobjectRNSt6__ndk18functionIFvRNS_5ProxyEDpT0_EEES6_P13_jobjectArrayNS3_16integer_sequenceImJXspT1_EEEE(
        std::function<void (safe_jni::Proxy &,int)> *function,
        safe_jni::Proxy *listener,
        jobjectArray jargs,
        std::index_sequence<0UL> a4)
{
  return __ZN8safe_jni17callInterfaceFuncIvJiEJLm0EELi0EEEP8_jobjectRNSt6__ndk18functionIFvRNS_5ProxyEDpT0_EEES6_P13_jobjectArrayNS3_16integer_sequenceImJXspT1_EEEE(
           function,
           listener,
           jargs,
           a4);
}

//----- (0000000000A7D92C) ----------------------------------------------------
jobject __fastcall __ZN8safe_jni17callInterfaceFuncIvJiEJLm0EELi0EEEP8_jobjectRNSt6__ndk18functionIFvRNS_5ProxyEDpT0_EEES6_P13_jobjectArrayNS3_16integer_sequenceImJXspT1_EEEE(
        std::function<void (safe_jni::Proxy &,int)> *function,
        safe_jni::Proxy *listener,
        jobjectArray jargs,
        std::index_sequence<0UL> a4)
{
  JNIEnv *JniEnvEv; // x0
  _jobject *v8; // x0
  int32_t v9; // w21
  std::__function::__value_func<void (safe_jni::Proxy &,int)>::__func *f; // x0
  safe_jni_generated::java::lang::Integer v12; // [xsp+8h] [xbp-38h] BYREF
  __int64 v13; // [xsp+18h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v8 = JniEnvEv->functions->GetObjectArrayElement(JniEnvEv, jargs, 0);
  ___ZN18safe_jni_generated4java4lang7IntegerC1EP8_jobject(&v12, v8);
  v9 = ___ZN18safe_jni_generated4java4lang7Integer8intValueEv(&v12);
  v12._vptr$JavaClass = &off_D77958;
  if ( v12._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v12._instance);
  LODWORD(v12._vptr$JavaClass) = v9;
  f = function->__f_.__f_;
  if ( !f )
    std::__throw_bad_function_call();
  (*(f->_vptr$__base + 6))(f, listener, &v12);
  return 0;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
