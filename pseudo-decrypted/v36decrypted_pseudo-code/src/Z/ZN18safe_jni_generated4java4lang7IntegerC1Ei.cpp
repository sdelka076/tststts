//
// Group: ZN18safe_jni_generated4java4lang7IntegerC1Ei
// Total functions: 1
//

//----- (0000000000A7DC9C) ----------------------------------------------------
// Alternative name is '_ZN18safe_jni_generated4java4lang7IntegerC2Ei'
void __fastcall __ZN18safe_jni_generated4java4lang7IntegerC1Ei(
        safe_jni_generated::java::lang::Integer *this,
        int32_t p0)
{
  _jobject *v3; // x20
  JNIEnv *JniEnvEv; // x0

  this->_vptr$JavaClass = &off_D80550;
  this->_instance = 0;
  v3 = ___ZN8safe_jni4ctorIN18safe_jni_generated4java4lang7IntegerEEclIJiEEEP8_jobjectDpT_(
         &safe_jni_generated::java::lang::Integer::Integer(int)::ctor,
         p0);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  JniEnvEv->functions->GetObjectRefType(JniEnvEv, v3);
  this->_instance = v3;
}
// D80550: using guessed type __int64 (__fastcall *off_D80550)(safe_jni::JavaClass *__hidden this);
