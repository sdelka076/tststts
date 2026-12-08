//
// Group: ZN18safe_jni_generated4java4lang7reflect17InvocationHandlerC1EP8_jobject
// Total functions: 2
//

//----- (0000000000180A70) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN18safe_jni_generated4java4lang7reflect17InvocationHandlerC1EP8_jobject(
        safe_jni_generated::java::lang::reflect::InvocationHandler *this,
        jobject obj)
{
  __ZN18safe_jni_generated4java4lang7reflect17InvocationHandlerC1EP8_jobject(this, obj);
}

//----- (0000000000A7DEAC) ----------------------------------------------------
// Alternative name is '_ZN18safe_jni_generated4java4lang7reflect17InvocationHandlerC2EP8_jobject'
void __fastcall __ZN18safe_jni_generated4java4lang7reflect17InvocationHandlerC1EP8_jobject(
        safe_jni_generated::java::lang::reflect::InvocationHandler *this,
        jobject obj)
{
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v5; // w0
  _jobject *v6; // x0

  this->_vptr$JavaClass = &off_D77958;
  this->_instance = 0;
  if ( !obj )
  {
    v6 = 0;
    goto LABEL_9;
  }
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v5 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, obj);
  switch ( v5 )
  {
    case jobjectRefType::JNIWeakGlobalRefType:
      v6 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, obj);
      goto LABEL_9;
    case jobjectRefType::JNIGlobalRefType:
      v6 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, obj);
      goto LABEL_9;
    case jobjectRefType::JNILocalRefType:
      v6 = JniEnvEv->functions->NewLocalRef(JniEnvEv, obj);
LABEL_9:
      this->_instance = v6;
      break;
  }
  (*this->_vptr$JavaClass)(this);
  this->_vptr$JavaClass = &off_D80590;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D80590: using guessed type __int64 (__fastcall *)(safe_jni::JavaClass *__hidden this);
