//
// Group: ZN4miit3com3bun8miitmdid7content15SystemParamtersC2Ev
// Total functions: 2
//

//----- (0000000000181A80) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN4miit3com3bun8miitmdid7content15SystemParamtersC2Ev(
        miit::com::bun::miitmdid::content::SystemParamters *this)
{
  __ZN4miit3com3bun8miitmdid7content15SystemParamtersC2Ev(this);
}

//----- (0000000000A73C68) ----------------------------------------------------
// Alternative name is '_ZN4miit3com3bun8miitmdid7content15SystemParamtersC1Ev'
void __fastcall __ZN4miit3com3bun8miitmdid7content15SystemParamtersC2Ev(
        miit::com::bun::miitmdid::content::SystemParamters *this)
{
  _jobject *v2; // x20
  JNIEnv *JniEnvEv; // x0

  this->_vptr$JavaClass = &off_D7FCD0;
  this->_instance = 0;
  v2 = ___ZN8safe_jni4ctorIN4miit3com3bun8miitmdid7content15SystemParamtersEEclIJEEEP8_jobjectDpT_(&miit::com::bun::miitmdid::content::SystemParamters::SystemParamters(void)::ctor);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  JniEnvEv->functions->GetObjectRefType(JniEnvEv, v2);
  this->_instance = v2;
}
// D7FCD0: using guessed type __int64 (__fastcall *)(safe_jni::JavaClass *__hidden this);
