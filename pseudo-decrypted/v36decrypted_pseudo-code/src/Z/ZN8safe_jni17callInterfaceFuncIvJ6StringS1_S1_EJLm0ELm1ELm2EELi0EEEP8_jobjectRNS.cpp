//
// Group: ZN8safe_jni17callInterfaceFuncIvJ6StringS1_S1_EJLm0ELm1ELm2EELi0EEEP8_jobjectRNS
// Total functions: 2
//

//----- (00000000001807A0) ----------------------------------------------------
// attributes: thunk
jobject __fastcall ___ZN8safe_jni17callInterfaceFuncIvJ6StringS1_S1_EJLm0ELm1ELm2EELi0EEEP8_jobjectRNSt6__ndk18functionIFvRNS_5ProxyEDpT0_EEES7_P13_jobjectArrayNS4_16integer_sequenceImJXspT1_EEEE(
        std::function<void (safe_jni::Proxy &,String,String,String)> *function,
        safe_jni::Proxy *listener,
        jobjectArray jargs,
        std::index_sequence<0UL,1UL,2UL> a4)
{
  return __ZN8safe_jni17callInterfaceFuncIvJ6StringS1_S1_EJLm0ELm1ELm2EELi0EEEP8_jobjectRNSt6__ndk18functionIFvRNS_5ProxyEDpT0_EEES7_P13_jobjectArrayNS4_16integer_sequenceImJXspT1_EEEE(
           function,
           listener,
           jargs,
           a4);
}

//----- (0000000000A77E78) ----------------------------------------------------
jobject __fastcall __ZN8safe_jni17callInterfaceFuncIvJ6StringS1_S1_EJLm0ELm1ELm2EELi0EEEP8_jobjectRNSt6__ndk18functionIFvRNS_5ProxyEDpT0_EEES7_P13_jobjectArrayNS4_16integer_sequenceImJXspT1_EEEE(
        std::function<void (safe_jni::Proxy &,String,String,String)> *function,
        safe_jni::Proxy *listener,
        jobjectArray jargs,
        std::index_sequence<0UL,1UL,2UL> a4)
{
  JNIEnv *JniEnvEv; // x0
  __int64 v8; // x22
  JNIEnv *v9; // x23
  char *v10; // x24
  JNIEnv *v11; // x0
  __int64 v12; // x22
  JNIEnv *v13; // x23
  char *v14; // x24
  JNIEnv *v15; // x0
  __int64 v16; // x21
  JNIEnv *v17; // x22
  char *v18; // x23
  std::__function::__value_func<void (safe_jni::Proxy &,String,String,String)>::__func *f; // x0
  _BYTE v21[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v22[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v23[16]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v24; // [xsp+38h] [xbp-48h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v8 = JniEnvEv->functions->GetObjectArrayElement(JniEnvEv, jargs, 0);
  v9 = ___ZN8safe_jni9GetJniEnvEv();
  v10 = v9->functions->GetStringUTFChars(v9, v8, 0);
  String::String(v23, v10);
  v9->functions->ReleaseStringUTFChars(v9, v8, v10);
  v11 = ___ZN8safe_jni9GetJniEnvEv();
  v12 = v11->functions->GetObjectArrayElement(v11, jargs, 1);
  v13 = ___ZN8safe_jni9GetJniEnvEv();
  v14 = v13->functions->GetStringUTFChars(v13, v12, 0);
  String::String(v22, v14);
  v13->functions->ReleaseStringUTFChars(v13, v12, v14);
  v15 = ___ZN8safe_jni9GetJniEnvEv();
  v16 = v15->functions->GetObjectArrayElement(v15, jargs, 2);
  v17 = ___ZN8safe_jni9GetJniEnvEv();
  v18 = v17->functions->GetStringUTFChars(v17, v16, 0);
  String::String(v21, v18);
  v17->functions->ReleaseStringUTFChars(v17, v16, v18);
  f = function->__f_.__f_;
  if ( !f )
    std::__throw_bad_function_call();
  (*(f->_vptr$__base + 6))(f, listener, v23, v22, v21);
  String::~String(v21);
  String::~String(v22);
  String::~String(v23);
  return 0;
}
