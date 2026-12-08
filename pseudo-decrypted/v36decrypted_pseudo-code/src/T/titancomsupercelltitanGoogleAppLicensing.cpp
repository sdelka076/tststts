//
// Group: titancomsupercelltitanGoogleAppLicensing
// Total functions: 3
//

//----- (000000000022DB6C) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell5titan18GoogleAppLicensingC1EP8_jobject'
__int64 __fastcall titan::com::supercell::titan::GoogleAppLicensing::GoogleAppLicensing(_QWORD *a1, _jobject *a2)
{
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v5; // w0
  __int64 v6; // x0
  __int64 result; // x0

  *a1 = &off_D77958;
  a1[1] = 0;
  if ( !a2 )
  {
    v6 = 0;
    goto LABEL_9;
  }
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v5 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, a2);
  switch ( v5 )
  {
    case jobjectRefType::JNIWeakGlobalRefType:
      v6 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, a2);
      goto LABEL_9;
    case jobjectRefType::JNIGlobalRefType:
      v6 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, a2);
      goto LABEL_9;
    case jobjectRefType::JNILocalRefType:
      v6 = JniEnvEv->functions->NewLocalRef(JniEnvEv, a2);
LABEL_9:
      a1[1] = v6;
      break;
  }
  result = (**a1)(a1);
  *a1 = &off_D76820;
  return result;
}
// D76820: using guessed type __int64 (__fastcall *off_D76820)(safe_jni::JavaClass *__hidden this);
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (0000000000729494) ----------------------------------------------------
void titan::com::supercell::titan::GoogleAppLicensing::checkAccess()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::GoogleAppLicensing::checkAccess(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GoogleAppLicensing::checkAccess(void)::method) )
  {
    titan::com::supercell::titan::GoogleAppLicensing::checkAccess(void)::method = "checkAccess";
    qword_11F7358 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GoogleAppLicensing::checkAccess(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::GoogleAppLicensing,void>::operator()<>(&titan::com::supercell::titan::GoogleAppLicensing::checkAccess(void)::method);
}
// 11EEB60: using guessed type int `guard variable for'titan::com::supercell::titan::GoogleAppLicensing::checkAccess(void)::method;
// 11F7350: using guessed type __int64 titan::com::supercell::titan::GoogleAppLicensing::checkAccess(void)::method;
// 11F7358: using guessed type __int64;

//----- (0000000000A4FD5C) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::GoogleAppLicensing::~GoogleAppLicensing(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
