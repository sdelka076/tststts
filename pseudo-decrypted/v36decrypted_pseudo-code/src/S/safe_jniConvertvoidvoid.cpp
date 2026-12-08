//
// Group: safe_jniConvertvoidvoid
// Total functions: 2
//

//----- (000000000097EEAC) ----------------------------------------------------
void safe_jni::Convert<void,void>::CallFunction(_jmethodID *a1, _jobject *a2, ...)
{
  JNIEnv *JniEnvEv; // x0
  void (*CallVoidMethodV)(JNIEnv *, jobject, jmethodID, va_list *__struct_ptr); // x8
  gcc_va_list va1; // [xsp+B0h] [xbp-80h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-60h] BYREF
  gcc_va_list va2; // [xsp+F0h] [xbp-40h] BYREF

  va_start(va, a2);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  va_copy(va1, va);
  CallVoidMethodV = JniEnvEv->functions->CallVoidMethodV;
  va_copy(va2, va);
  CallVoidMethodV(JniEnvEv, a2, a1, va2);
  ___ZN8safe_jni15checkExceptionsEb(0);
}

//----- (0000000000A38894) ----------------------------------------------------
void safe_jni::Convert<void,void>::CallStaticFunction(_jmethodID *a1, _jclass *a2, ...)
{
  JNIEnv *JniEnvEv; // x0
  void (*CallStaticVoidMethodV)(JNIEnv *, jclass, jmethodID, va_list *__struct_ptr); // x8
  gcc_va_list va1; // [xsp+B0h] [xbp-80h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-60h] BYREF
  gcc_va_list va2; // [xsp+F0h] [xbp-40h] BYREF

  va_start(va, a2);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  va_copy(va1, va);
  CallStaticVoidMethodV = JniEnvEv->functions->CallStaticVoidMethodV;
  va_copy(va2, va);
  CallStaticVoidMethodV(JniEnvEv, a2, a1, va2);
  ___ZN8safe_jni15checkExceptionsEb(0);
}
