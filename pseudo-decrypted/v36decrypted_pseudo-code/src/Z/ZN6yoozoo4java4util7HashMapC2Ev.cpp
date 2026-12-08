//
// Group: ZN6yoozoo4java4util7HashMapC2Ev
// Total functions: 2
//

//----- (0000000000182330) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN6yoozoo4java4util7HashMapC2Ev(yoozoo::java::util::HashMap *this)
{
  __ZN6yoozoo4java4util7HashMapC2Ev(this);
}

//----- (0000000000A77330) ----------------------------------------------------
// Alternative name is '_ZN6yoozoo4java4util7HashMapC1Ev'
void __fastcall __ZN6yoozoo4java4util7HashMapC2Ev(yoozoo::java::util::HashMap *this)
{
  _jobject *v2; // x20
  JNIEnv *JniEnvEv; // x0

  this->_vptr$JavaClass = &off_D7FF78;
  this->_instance = 0;
  v2 = ___ZN8safe_jni4ctorIN6yoozoo4java4util7HashMapEEclIJEEEP8_jobjectDpT_(&yoozoo::java::util::HashMap::HashMap(void)::ctor);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  JniEnvEv->functions->GetObjectRefType(JniEnvEv, v2);
  this->_instance = v2;
}
// D7FF78: using guessed type __int64 (__fastcall *)(safe_jni::JavaClass *__hidden this);
