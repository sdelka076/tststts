//
// Group: ZN8safe_jni17callInterfaceFuncIvJbN4miit3com3bun8miitmdid10interfaces10IdSupplie
// Total functions: 2
//

//----- (00000000001815B0) ----------------------------------------------------
// attributes: thunk
jobject __fastcall ___ZN8safe_jni17callInterfaceFuncIvJbN4miit3com3bun8miitmdid10interfaces10IdSupplierEEJLm0ELm1EELi0EEEP8_jobjectRNSt6__ndk18functionIFvRNS_5ProxyEDpT0_EEESC_P13_jobjectArrayNS9_16integer_sequenceImJXspT1_EEEE(
        std::function<void (safe_jni::Proxy &,bool,miit::com::bun::miitmdid::interfaces::IdSupplier)> *function,
        safe_jni::Proxy *listener,
        jobjectArray jargs,
        std::index_sequence<0UL,1UL> a4)
{
  return __ZN8safe_jni17callInterfaceFuncIvJbN4miit3com3bun8miitmdid10interfaces10IdSupplierEEJLm0ELm1EELi0EEEP8_jobjectRNSt6__ndk18functionIFvRNS_5ProxyEDpT0_EEESC_P13_jobjectArrayNS9_16integer_sequenceImJXspT1_EEEE(
           function,
           listener,
           jargs,
           a4);
}

//----- (0000000000A733E4) ----------------------------------------------------
jobject __fastcall __ZN8safe_jni17callInterfaceFuncIvJbN4miit3com3bun8miitmdid10interfaces10IdSupplierEEJLm0ELm1EELi0EEEP8_jobjectRNSt6__ndk18functionIFvRNS_5ProxyEDpT0_EEESC_P13_jobjectArrayNS9_16integer_sequenceImJXspT1_EEEE(
        std::function<void (safe_jni::Proxy &,bool,miit::com::bun::miitmdid::interfaces::IdSupplier)> *function,
        safe_jni::Proxy *listener,
        jobjectArray jargs,
        std::index_sequence<0UL,1UL> a4)
{
  JNIEnv *JniEnvEv; // x0
  bool v8; // w23
  JNIEnv *v9; // x0
  _jobject *v10; // x0
  std::__function::__value_func<void (safe_jni::Proxy &,bool,miit::com::bun::miitmdid::interfaces::IdSupplier)>::__func *f; // x0
  miit::com::bun::miitmdid::interfaces::IdSupplier v13; // [xsp+0h] [xbp-50h] BYREF
  bool v14[4]; // [xsp+14h] [xbp-3Ch] BYREF
  __int64 v15; // [xsp+18h] [xbp-38h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v8 = JniEnvEv->functions->GetObjectArrayElement(JniEnvEv, jargs, 0) != 0;
  v9 = ___ZN8safe_jni9GetJniEnvEv();
  v10 = v9->functions->GetObjectArrayElement(v9, jargs, 1);
  ___ZN4miit3com3bun8miitmdid10interfaces10IdSupplierC1EP8_jobject(&v13, v10);
  v14[0] = v8;
  f = function->__f_.__f_;
  if ( !f )
    std::__throw_bad_function_call();
  (*(f->_vptr$__base + 6))(f, listener, v14, &v13);
  v13._vptr$JavaClass = &off_D77958;
  if ( v13._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v13._instance);
  return 0;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
