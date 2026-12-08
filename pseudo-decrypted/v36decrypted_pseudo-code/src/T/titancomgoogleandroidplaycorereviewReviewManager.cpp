//
// Group: titancomgoogleandroidplaycorereviewReviewManager
// Total functions: 4
//

//----- (00000000003198F0) ----------------------------------------------------
__int64 __usercall titan::com::google::android::play::core::review::ReviewManager::requestReviewFlow@<X0>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::google::android::play::core::review::ReviewManager::requestReviewFlow(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::com::google::android::play::core::review::ReviewManager::requestReviewFlow(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::com::google::android::play::core::review::ReviewManager::requestReviewFlow(void)::method = "requestReviewFlow";
      qword_11F0528 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::google::android::play::core::review::ReviewManager::requestReviewFlow(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::com::google::android::play::core::review::ReviewManager,titan::com::google::android::play::core::tasks::Task>::operator()<>(
           &titan::com::google::android::play::core::review::ReviewManager::requestReviewFlow(void)::method,
           *(a1 + 8),
           a2);
}
// 11F0520: using guessed type __int64 titan::com::google::android::play::core::review::ReviewManager::requestReviewFlow(void)::method;
// 11F0528: using guessed type __int64;
// 11F7D80: using guessed type char `guard variable for'titan::com::google::android::play::core::review::ReviewManager::requestReviewFlow(void)::method;

//----- (00000000003614B8) ----------------------------------------------------
void __usercall titan::com::google::android::play::core::review::ReviewManager::launchReviewFlow(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        _QWORD *a4@<X8>)
{
  unsigned __int8 v4; // w9
  _jobject *v9; // x20
  _jobject *v10; // x22
  JNIEnv *JniEnvEv; // x23
  jobjectRefType v12; // w0
  __int64 v13; // x0
  _jobject *v14; // x21
  JNIEnv *v15; // x22
  jobjectRefType v16; // w0
  __int64 v17; // x0
  _jobject *jref; // [xsp+8h] [xbp-48h]
  _jobject *v19; // [xsp+18h] [xbp-38h]

  v4 = atomic_load(&`guard variable for'titan::com::google::android::play::core::review::ReviewManager::launchReviewFlow(titan::android::app::Activity const&,titan::com::google::android::play::core::review::ReviewInfo const&)::method);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::google::android::play::core::review::ReviewManager::launchReviewFlow(titan::android::app::Activity const&,titan::com::google::android::play::core::review::ReviewInfo const&)::method) )
  {
    titan::com::google::android::play::core::review::ReviewManager::launchReviewFlow(titan::android::app::Activity const&,titan::com::google::android::play::core::review::ReviewInfo const&)::method = "launchReviewFlow";
    qword_11F0800 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::google::android::play::core::review::ReviewManager::launchReviewFlow(titan::android::app::Activity const&,titan::com::google::android::play::core::review::ReviewInfo const&)::method);
  }
  v9 = *(a1 + 8);
  v19 = 0;
  v10 = *(a2 + 8);
  if ( v10 )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v12 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, v10);
    switch ( v12 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v13 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, v10);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v13 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, v10);
        break;
      case jobjectRefType::JNILocalRefType:
        v13 = JniEnvEv->functions->NewLocalRef(JniEnvEv, v10);
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    v13 = 0;
  }
  v19 = v13;
LABEL_11:
  jref = 0;
  v14 = *(a3 + 8);
  if ( v14 )
  {
    v15 = ___ZN8safe_jni9GetJniEnvEv();
    v16 = v15->functions->GetObjectRefType(v15, v14);
    switch ( v16 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v17 = v15->functions->NewWeakGlobalRef(v15, v14);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v17 = v15->functions->NewGlobalRef(v15, v14);
        break;
      case jobjectRefType::JNILocalRefType:
        v17 = v15->functions->NewLocalRef(v15, v14);
        break;
      default:
        goto LABEL_20;
    }
  }
  else
  {
    v17 = 0;
  }
  jref = v17;
LABEL_20:
  safe_jni::function<titan::com::google::android::play::core::review::ReviewManager,titan::com::google::android::play::core::tasks::Task>::operator()<titan::android::app::Activity,titan::com::google::android::play::core::review::ReviewInfo>(
    &titan::com::google::android::play::core::review::ReviewManager::launchReviewFlow(titan::android::app::Activity const&,titan::com::google::android::play::core::review::ReviewInfo const&)::method,
    v9,
    a4);
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  if ( v19 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v19);
}
// 11F07F8: using guessed type __int64 titan::com::google::android::play::core::review::ReviewManager::launchReviewFlow(titan::android::app::Activity const&,titan::com::google::android::play::core::review::ReviewInfo const&)::method;
// 11F0800: using guessed type __int64;
// 11F7AC8: using guessed type char `guard variable for'titan::com::google::android::play::core::review::ReviewManager::launchReviewFlow(titan::android::app::Activity const&,titan::com::google::android::play::core::review::ReviewInfo const&)::method;

//----- (000000000055F714) ----------------------------------------------------
// Alternative name is '_ZN5titan3com6google7android4play4core6review13ReviewManagerC1EP8_jobject'
__int64 __fastcall titan::com::google::android::play::core::review::ReviewManager::ReviewManager(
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
  *a1 = &off_D7D840;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7D840: using guessed type __int64 (__fastcall *off_D7D840)(safe_jni::JavaClass *__hidden this);

//----- (0000000000A3948C) ----------------------------------------------------
void __fastcall titan::com::google::android::play::core::review::ReviewManager::~ReviewManager(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
