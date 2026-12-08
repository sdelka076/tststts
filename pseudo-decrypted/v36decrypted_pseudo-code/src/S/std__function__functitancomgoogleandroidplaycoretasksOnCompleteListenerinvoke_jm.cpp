//
// Group: std__function__functitancomgoogleandroidplaycoretasksOnCompleteListenerinvoke_jm
// Total functions: 5
//

//----- (00000000002A3088) ----------------------------------------------------
void __fastcall std::__function::__func<titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(_jmethodID *,_jobjectArray *)::$_0,std::allocator<titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(_jmethodID *,_jobjectArray *)::$_0>,void ()(safe_jni::Proxy &,titan::com::google::android::play::core::tasks::Task)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D5DB00;
}
// D5DB00: using guessed type __int64 (__fastcall *off_D5DB00[9])();

//----- (000000000046316C) ----------------------------------------------------
void __fastcall std::__function::__func<titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(_jmethodID *,_jobjectArray *)::$_0,std::allocator<titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(_jmethodID *,_jobjectArray *)::$_0>,void ()(safe_jni::Proxy &,titan::com::google::android::play::core::tasks::Task)>::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _jobject *v3; // x19
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v6; // w0
  __int64 v7; // x0
  __int64 v8; // x20
  JNIEnv *v9; // x21
  jobjectRefType v10; // w0
  _jobject *v11; // x0
  __int64 (__fastcall **v12)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-30h] BYREF
  jobject jref; // [xsp+8h] [xbp-28h]

  v3 = *(a3 + 8);
  if ( v3 )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, v3);
    switch ( v6 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v7 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, v3);
        goto LABEL_8;
      case jobjectRefType::JNIGlobalRefType:
        v7 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, v3);
        goto LABEL_8;
      case jobjectRefType::JNILocalRefType:
        v7 = JniEnvEv->functions->NewLocalRef(JniEnvEv, v3);
LABEL_8:
        v3 = v7;
        goto LABEL_10;
    }
    v3 = 0;
  }
LABEL_10:
  v8 = a2 - 16;
  v12 = &off_D77958;
  jref = 0;
  if ( v3 )
  {
    v9 = ___ZN8safe_jni9GetJniEnvEv();
    v10 = v9->functions->GetObjectRefType(v9, v3);
    switch ( v10 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v11 = v9->functions->NewWeakGlobalRef(v9, v3);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v11 = v9->functions->NewGlobalRef(v9, v3);
        break;
      case jobjectRefType::JNILocalRefType:
        v11 = v9->functions->NewLocalRef(v9, v3);
        break;
      default:
        goto LABEL_19;
    }
  }
  else
  {
    v11 = 0;
  }
  jref = v11;
LABEL_19:
  v12 = &off_D7AC30;
  (*(*v8 + 24LL))(v8, &v12);
  v12 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  if ( v3 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v3);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7AC30: using guessed type __int64 (__fastcall *off_D7AC30)(safe_jni::JavaClass *__hidden this);

//----- (00000000005E1B24) ----------------------------------------------------
__int64 __fastcall std::__function::__func<titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(_jmethodID *,_jobjectArray *)::$_0,std::allocator<titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(_jmethodID *,_jobjectArray *)::$_0>,void ()(safe_jni::Proxy &,titan::com::google::android::play::core::tasks::Task)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(_jmethodID *,_jobjectArray *)::$_0 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000089DD00) ----------------------------------------------------
_UNKNOWN **std::__function::__func<titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(_jmethodID *,_jobjectArray *)::$_0,std::allocator<titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(_jmethodID *,_jobjectArray *)::$_0>,void ()(safe_jni::Proxy &,titan::com::google::android::play::core::tasks::Task)>::target_type()
{
  return &ZTIZN5titan3com6google7android4play4core5tasks18OnCompleteListener6invokeEP10_jmethodIDP13_jobjectArrayE3__0;
}
// D5C3B0: using guessed type _UNKNOWN *ZTIZN5titan3com6google7android4play4core5tasks18OnCompleteListener6invokeEP10_jmethodIDP13_jobjectArrayE3__0;

//----- (00000000008BD268) ----------------------------------------------------
_QWORD *std::__function::__func<titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(_jmethodID *,_jobjectArray *)::$_0,std::allocator<titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(_jmethodID *,_jobjectArray *)::$_0>,void ()(safe_jni::Proxy &,titan::com::google::android::play::core::tasks::Task)>::__clone()
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D5DB00;
  return result;
}
// D5DB00: using guessed type __int64 (__fastcall *off_D5DB00[9])();
