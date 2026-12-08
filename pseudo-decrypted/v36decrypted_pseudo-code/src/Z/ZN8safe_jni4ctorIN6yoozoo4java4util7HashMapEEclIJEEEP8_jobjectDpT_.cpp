//
// Group: ZN8safe_jni4ctorIN6yoozoo4java4util7HashMapEEclIJEEEP8_jobjectDpT_
// Total functions: 2
//

//----- (0000000000181540) ----------------------------------------------------
// attributes: thunk
jobject __fastcall ___ZN8safe_jni4ctorIN6yoozoo4java4util7HashMapEEclIJEEEP8_jobjectDpT_(
        safe_jni::ctor<yoozoo::java::util::HashMap> *this)
{
  return __ZN8safe_jni4ctorIN6yoozoo4java4util7HashMapEEclIJEEEP8_jobjectDpT_(this);
}

//----- (0000000000A77384) ----------------------------------------------------
jobject __fastcall __ZN8safe_jni4ctorIN6yoozoo4java4util7HashMapEEclIJEEEP8_jobjectDpT_(
        safe_jni::ctor<yoozoo::java::util::HashMap> *this)
{
  JNIEnv *JniEnvEv; // x0
  jclass v2; // x1
  JNIEnv *v3; // x19
  JNIEnv *v4; // x0
  jclass v5; // x1
  __int64 v6; // x19

  if ( !safe_jni::ctor<yoozoo::java::util::HashMap>::operator()<>()::_methodId )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v2 = yoozoo::java::util::HashMap::_s_class;
    v3 = JniEnvEv;
    if ( !yoozoo::java::util::HashMap::_s_class )
    {
      yoozoo::java::util::HashMap::_s_class = ___ZN8safe_jni9FindClassEPKc("java/util/HashMap");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v2 = yoozoo::java::util::HashMap::_s_class;
    }
    safe_jni::ctor<yoozoo::java::util::HashMap>::operator()<>()::_methodId = v3->functions->GetMethodID(
                                                                               v3,
                                                                               v2,
                                                                               "<init>",
                                                                               "()V");
  }
  v4 = ___ZN8safe_jni9GetJniEnvEv();
  v5 = yoozoo::java::util::HashMap::_s_class;
  v6 = v4;
  if ( !yoozoo::java::util::HashMap::_s_class )
  {
    yoozoo::java::util::HashMap::_s_class = ___ZN8safe_jni9FindClassEPKc("java/util/HashMap");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v5 = yoozoo::java::util::HashMap::_s_class;
  }
  return _JNIEnv::NewObject(v6, v5, safe_jni::ctor<yoozoo::java::util::HashMap>::operator()<>()::_methodId);
}
