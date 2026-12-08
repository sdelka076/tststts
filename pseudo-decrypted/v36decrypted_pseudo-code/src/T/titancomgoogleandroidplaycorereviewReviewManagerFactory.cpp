//
// Group: titancomgoogleandroidplaycorereviewReviewManagerFactory
// Total functions: 3
//

//----- (000000000039DBD4) ----------------------------------------------------
void __usercall titan::com::google::android::play::core::review::ReviewManagerFactory::create(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  _jobject *v5; // x20
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v7; // w0
  __int64 v8; // x0
  _jobject *jref; // [xsp+8h] [xbp-28h]

  v2 = atomic_load(&`guard variable for'titan::com::google::android::play::core::review::ReviewManagerFactory::create(titan::android::content::Context const&)::method);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::google::android::play::core::review::ReviewManagerFactory::create(titan::android::content::Context const&)::method) )
  {
    titan::com::google::android::play::core::review::ReviewManagerFactory::create(titan::android::content::Context const&)::method = "create";
    qword_11EFEC0 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::google::android::play::core::review::ReviewManagerFactory::create(titan::android::content::Context const&)::method);
  }
  jref = 0;
  v5 = *(a1 + 8);
  if ( v5 )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, v5);
    switch ( v7 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v8 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, v5);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v8 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, v5);
        break;
      case jobjectRefType::JNILocalRefType:
        v8 = JniEnvEv->functions->NewLocalRef(JniEnvEv, v5);
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    v8 = 0;
  }
  jref = v8;
LABEL_11:
  safe_jni::static_function<titan::com::google::android::play::core::review::ReviewManagerFactory,titan::com::google::android::play::core::review::ReviewManager>::operator()<titan::android::content::Context>(
    &titan::com::google::android::play::core::review::ReviewManagerFactory::create(titan::android::content::Context const&)::method,
    a2);
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
}
// 11EFEB8: using guessed type __int64 titan::com::google::android::play::core::review::ReviewManagerFactory::create(titan::android::content::Context const&)::method;
// 11EFEC0: using guessed type __int64;
// 11F4F18: using guessed type char `guard variable for'titan::com::google::android::play::core::review::ReviewManagerFactory::create(titan::android::content::Context const&)::method;

//----- (00000000008FEAB4) ----------------------------------------------------
// Alternative name is '_ZN5titan3com6google7android4play4core6review20ReviewManagerFactoryC1EP8_jobject'
__int64 __fastcall titan::com::google::android::play::core::review::ReviewManagerFactory::ReviewManagerFactory(
        _QWORD *a1,
        _jobject *a2)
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
  *a1 = &off_D78540;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D78540: using guessed type __int64 (__fastcall *off_D78540)(safe_jni::JavaClass *__hidden this);

//----- (00000000009DFB70) ----------------------------------------------------
void __fastcall titan::com::google::android::play::core::review::ReviewManagerFactory::~ReviewManagerFactory(
        _QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
