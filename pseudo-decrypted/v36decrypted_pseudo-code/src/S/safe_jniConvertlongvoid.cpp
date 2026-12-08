//
// Group: safe_jniConvertlongvoid
// Total functions: 1
//

//----- (00000000009870CC) ----------------------------------------------------
__int64 safe_jni::Convert<long,void>::CallFunction(_jmethodID *a1, _jobject *a2, ...)
{
  JNIEnv *JniEnvEv; // x0
  jlong (*CallLongMethodV)(JNIEnv *, jobject, jmethodID, va_list *__struct_ptr); // x8
  __int64 v6; // x19
  gcc_va_list va1; // [xsp+B0h] [xbp-80h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-60h] BYREF
  gcc_va_list va2; // [xsp+F0h] [xbp-40h] BYREF

  va_start(va, a2);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  va_copy(va1, va);
  CallLongMethodV = JniEnvEv->functions->CallLongMethodV;
  va_copy(va2, va);
  v6 = CallLongMethodV(JniEnvEv, a2, a1, va2);
  ___ZN8safe_jni15checkExceptionsEb(0);
  return v6;
}
