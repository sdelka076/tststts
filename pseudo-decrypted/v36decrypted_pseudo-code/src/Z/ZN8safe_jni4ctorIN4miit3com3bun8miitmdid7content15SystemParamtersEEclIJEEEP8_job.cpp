//
// Group: ZN8safe_jni4ctorIN4miit3com3bun8miitmdid7content15SystemParamtersEEclIJEEEP8_job
// Total functions: 2
//

//----- (00000000001825F0) ----------------------------------------------------
// attributes: thunk
jobject __fastcall ___ZN8safe_jni4ctorIN4miit3com3bun8miitmdid7content15SystemParamtersEEclIJEEEP8_jobjectDpT_(
        safe_jni::ctor<miit::com::bun::miitmdid::content::SystemParamters> *this)
{
  return __ZN8safe_jni4ctorIN4miit3com3bun8miitmdid7content15SystemParamtersEEclIJEEEP8_jobjectDpT_(this);
}

//----- (0000000000A73CBC) ----------------------------------------------------
jobject __fastcall __ZN8safe_jni4ctorIN4miit3com3bun8miitmdid7content15SystemParamtersEEclIJEEEP8_jobjectDpT_(
        safe_jni::ctor<miit::com::bun::miitmdid::content::SystemParamters> *this)
{
  JNIEnv *JniEnvEv; // x0
  jclass v2; // x1
  JNIEnv *v3; // x19
  JNIEnv *v4; // x0
  jclass v5; // x1
  __int64 v6; // x19

  if ( !safe_jni::ctor<miit::com::bun::miitmdid::content::SystemParamters>::operator()<>()::_methodId )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v2 = miit::com::bun::miitmdid::content::SystemParamters::_s_class;
    v3 = JniEnvEv;
    if ( !miit::com::bun::miitmdid::content::SystemParamters::_s_class )
    {
      miit::com::bun::miitmdid::content::SystemParamters::_s_class = ___ZN8safe_jni9FindClassEPKc("com/bun/miitmdid/content/SystemParamters");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v2 = miit::com::bun::miitmdid::content::SystemParamters::_s_class;
    }
    safe_jni::ctor<miit::com::bun::miitmdid::content::SystemParamters>::operator()<>()::_methodId = v3->functions->GetMethodID(v3, v2, "<init>", "()V");
  }
  v4 = ___ZN8safe_jni9GetJniEnvEv();
  v5 = miit::com::bun::miitmdid::content::SystemParamters::_s_class;
  v6 = v4;
  if ( !miit::com::bun::miitmdid::content::SystemParamters::_s_class )
  {
    miit::com::bun::miitmdid::content::SystemParamters::_s_class = ___ZN8safe_jni9FindClassEPKc("com/bun/miitmdid/content/SystemParamters");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v5 = miit::com::bun::miitmdid::content::SystemParamters::_s_class;
  }
  return _JNIEnv::NewObject(
           v6,
           v5,
           safe_jni::ctor<miit::com::bun::miitmdid::content::SystemParamters>::operator()<>()::_methodId);
}
