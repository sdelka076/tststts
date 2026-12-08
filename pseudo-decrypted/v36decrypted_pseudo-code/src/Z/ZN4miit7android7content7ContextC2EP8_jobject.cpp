//
// Group: ZN4miit7android7content7ContextC2EP8_jobject
// Total functions: 2
//

//----- (00000000001821F0) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN4miit7android7content7ContextC2EP8_jobject(miit::android::content::Context *this, jobject obj)
{
  __ZN4miit7android7content7ContextC2EP8_jobject(this, obj);
}

//----- (0000000000A72798) ----------------------------------------------------
// Alternative name is '_ZN4miit7android7content7ContextC1EP8_jobject'
void __fastcall __ZN4miit7android7content7ContextC2EP8_jobject(miit::android::content::Context *this, jobject obj)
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
  this->_vptr$JavaClass = &off_D7FAC8;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7FAC8: using guessed type __int64 (__fastcall *off_D7FAC8)(safe_jni::JavaClass *__hidden this);
