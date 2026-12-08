//
// Group: safe_jniInterfaceFuncvoidtitancomgoogleandroidplaycoretasksTask
// Total functions: 1
//

//----- (0000000000A05BA8) ----------------------------------------------------
__int64 __fastcall safe_jni::InterfaceFunc<void,titan::com::google::android::play::core::tasks::Task>::call(
        __int64 a1,
        __int64 a2,
        _jobjectArray *a3)
{
  JNIEnv *JniEnvEv; // x0
  _jobject *v7; // x0
  __int64 v8; // x0
  __int64 (__fastcall **v10)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-30h] BYREF
  jobject jref; // [xsp+8h] [xbp-28h]

  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v7 = JniEnvEv->functions->GetObjectArrayElement(JniEnvEv, a3, 0);
  titan::com::google::android::play::core::tasks::Task::Task(&v10, v7);
  v8 = *(a1 + 48);
  if ( !v8 )
    std::__throw_bad_function_call();
  (*(*v8 + 48LL))(v8, a2, &v10);
  v10 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  return 0;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
