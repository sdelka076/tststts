//
// Group: titancomgoogleandroidplaycoretasksTask
// Total functions: 5
//

//----- (000000000035F768) ----------------------------------------------------
// Alternative name is '_ZN5titan3com6google7android4play4core5tasks4TaskC1EP8_jobject'
__int64 __fastcall titan::com::google::android::play::core::tasks::Task::Task(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7AC30;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7AC30: using guessed type __int64 (__fastcall *off_D7AC30)(safe_jni::JavaClass *__hidden this);

//----- (000000000043C9A0) ----------------------------------------------------
__int64 __usercall titan::com::google::android::play::core::tasks::Task::getResult@<X0>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::google::android::play::core::tasks::Task::getResult(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::com::google::android::play::core::tasks::Task::getResult(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::com::google::android::play::core::tasks::Task::getResult(void)::method = "c";
      qword_11FC048 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::google::android::play::core::tasks::Task::getResult(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::com::google::android::play::core::tasks::Task,titan::java::lang::Object>::operator()<>(
           &titan::com::google::android::play::core::tasks::Task::getResult(void)::method,
           *(a1 + 8),
           a2);
}
// 11EF018: using guessed type char `guard variable for'titan::com::google::android::play::core::tasks::Task::getResult(void)::method;
// 11FC040: using guessed type __int64 titan::com::google::android::play::core::tasks::Task::getResult(void)::method;
// 11FC048: using guessed type __int64;

//----- (000000000074B8BC) ----------------------------------------------------
bool __fastcall titan::com::google::android::play::core::tasks::Task::isSuccessful(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::google::android::play::core::tasks::Task::isSuccessful(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::google::android::play::core::tasks::Task::isSuccessful(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::google::android::play::core::tasks::Task::isSuccessful(void)::method = "b";
      qword_11F00E0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::google::android::play::core::tasks::Task::isSuccessful(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::com::google::android::play::core::tasks::Task,bool>::operator()<>(
           &titan::com::google::android::play::core::tasks::Task::isSuccessful(void)::method,
           *(a1 + 8));
}
// 11F00D8: using guessed type __int64 titan::com::google::android::play::core::tasks::Task::isSuccessful(void)::method;
// 11F00E0: using guessed type __int64;
// 11F0378: using guessed type char `guard variable for'titan::com::google::android::play::core::tasks::Task::isSuccessful(void)::method;

//----- (000000000092F3B0) ----------------------------------------------------
void __usercall titan::com::google::android::play::core::tasks::Task::addOnCompleteListener(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        _QWORD *a3@<X8>)
{
  unsigned __int8 v3; // w9
  _jobject *v7; // x20
  _jobject *v8; // x21
  JNIEnv *JniEnvEv; // x22
  jobjectRefType v10; // w0
  __int64 v11; // x0
  _jobject *jref; // [xsp+10h] [xbp-40h]

  v3 = atomic_load(&`guard variable for'titan::com::google::android::play::core::tasks::Task::addOnCompleteListener(titan::com::google::android::play::core::tasks::OnCompleteListener const&)::method);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::google::android::play::core::tasks::Task::addOnCompleteListener(titan::com::google::android::play::core::tasks::OnCompleteListener const&)::method) )
  {
    titan::com::google::android::play::core::tasks::Task::addOnCompleteListener(titan::com::google::android::play::core::tasks::OnCompleteListener const&)::method = "addOnCompleteListener";
    qword_11F6BB0 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::google::android::play::core::tasks::Task::addOnCompleteListener(titan::com::google::android::play::core::tasks::OnCompleteListener const&)::method);
  }
  v7 = *(a1 + 8);
  jref = 0;
  v8 = *(a2 + 8);
  if ( v8 )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v10 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, v8);
    switch ( v10 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v11 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, v8);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v11 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, v8);
        break;
      case jobjectRefType::JNILocalRefType:
        v11 = JniEnvEv->functions->NewLocalRef(JniEnvEv, v8);
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    v11 = 0;
  }
  jref = v11;
LABEL_11:
  safe_jni::function<titan::com::google::android::play::core::tasks::Task,titan::com::google::android::play::core::tasks::Task>::operator()<titan::com::google::android::play::core::tasks::OnCompleteListener>(
    &titan::com::google::android::play::core::tasks::Task::addOnCompleteListener(titan::com::google::android::play::core::tasks::OnCompleteListener const&)::method,
    v7,
    a3);
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
}
// 11F6BA8: using guessed type __int64 titan::com::google::android::play::core::tasks::Task::addOnCompleteListener(titan::com::google::android::play::core::tasks::OnCompleteListener const&)::method;
// 11F6BB0: using guessed type __int64;
// 120A858: using guessed type __guard `guard variable for'titan::com::google::android::play::core::tasks::Task::addOnCompleteListener(titan::com::google::android::play::core::tasks::OnCompleteListener const&)::method;

//----- (00000000009E332C) ----------------------------------------------------
void __fastcall titan::com::google::android::play::core::tasks::Task::~Task(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
