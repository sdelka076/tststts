//
// Group: ZN18safe_jni_generated4java4lang6System16identityHashCodeERKNS1_6ObjectE
// Total functions: 2
//

//----- (000000000017F6C0) ----------------------------------------------------
// attributes: thunk
int32_t __fastcall ___ZN18safe_jni_generated4java4lang6System16identityHashCodeERKNS1_6ObjectE(
        const safe_jni_generated::java::lang::Object *p0)
{
  return __ZN18safe_jni_generated4java4lang6System16identityHashCodeERKNS1_6ObjectE(p0);
}

//----- (0000000000A7F834) ----------------------------------------------------
int32_t __fastcall __ZN18safe_jni_generated4java4lang6System16identityHashCodeERKNS1_6ObjectE(
        const safe_jni_generated::java::lang::Object *p0)
{
  safe_jni_generated::java::lang::Object v1; // x1
  unsigned __int8 v3; // w8
  jobject instance; // x19
  JNIEnv *JniEnvEv; // x20
  jobjectRefType v6; // w0
  _jobject *v7; // x0
  int32_t v8; // w19
  __int64 (__fastcall **v10)(safe_jni::JavaClass *__hidden); // [xsp+8h] [xbp-38h] BYREF
  jobject jref; // [xsp+10h] [xbp-30h]
  __int64 v12; // [xsp+18h] [xbp-28h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = atomic_load(&`guard variable for'safe_jni_generated::java::lang::System::identityHashCode(safe_jni_generated::java::lang::Object const&)::method);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'safe_jni_generated::java::lang::System::identityHashCode(safe_jni_generated::java::lang::Object const&)::method) )
  {
    safe_jni_generated::java::lang::System::identityHashCode(safe_jni_generated::java::lang::Object const&)::method.fieldName = "identityHashCode";
    unk_1212118 = 0;
    ____cxa_guard_release(&`guard variable for'safe_jni_generated::java::lang::System::identityHashCode(safe_jni_generated::java::lang::Object const&)::method);
  }
  v10 = &off_D77958;
  jref = 0;
  instance = p0->_instance;
  if ( instance )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, instance);
    switch ( v6 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v7 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, instance);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v7 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, instance);
        break;
      case jobjectRefType::JNILocalRefType:
        v7 = JniEnvEv->functions->NewLocalRef(JniEnvEv, instance);
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    v7 = 0;
  }
  jref = v7;
LABEL_11:
  v1._vptr$JavaClass = &v10;
  v10 = &off_D80668;
  v8 = ___ZN8safe_jni15static_functionIN18safe_jni_generated4java4lang6SystemEiEclIJNS3_6ObjectEEEEiDpT_(
         &safe_jni_generated::java::lang::System::identityHashCode(safe_jni_generated::java::lang::Object const&)::method,
         v1);
  v10 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  return v8;
}
// A7F904: variable 'v1' is possibly undefined
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D80668: using guessed type __int64 (__fastcall *)(safe_jni::JavaClass *__hidden this);
// 1212120: using guessed type __guard `guard variable for'safe_jni_generated::java::lang::System::identityHashCode(safe_jni_generated::java::lang::Object const&)::method;
