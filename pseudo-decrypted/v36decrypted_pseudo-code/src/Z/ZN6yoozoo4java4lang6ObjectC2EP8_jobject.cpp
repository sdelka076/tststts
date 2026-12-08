//
// Group: ZN6yoozoo4java4lang6ObjectC2EP8_jobject
// Total functions: 2
//

//----- (0000000000180F40) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(yoozoo::java::lang::Object *this, jobject obj)
{
  __ZN6yoozoo4java4lang6ObjectC2EP8_jobject(this, obj);
}

//----- (0000000000A77890) ----------------------------------------------------
// Alternative name is '_ZN6yoozoo4java4lang6ObjectC1EP8_jobject'
void __fastcall __ZN6yoozoo4java4lang6ObjectC2EP8_jobject(yoozoo::java::lang::Object *this, jobject obj)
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
  this->_vptr$JavaClass = &off_D7FFB8;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7FFB8: using guessed type __int64 (__fastcall *)(safe_jni::JavaClass *__hidden this);
