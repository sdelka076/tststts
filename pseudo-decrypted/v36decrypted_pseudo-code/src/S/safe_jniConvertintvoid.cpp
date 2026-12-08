//
// Group: safe_jniConvertintvoid
// Total functions: 2
//

//----- (0000000000A0B6D4) ----------------------------------------------------
__int64 safe_jni::Convert<int,void>::CallStaticFunction(_jmethodID *a1, _jclass *a2, ...)
{
  JNIEnv *JniEnvEv; // x0
  jint (*CallStaticIntMethodV)(JNIEnv *, jclass, jmethodID, va_list *__struct_ptr); // x8
  gcc_va_list va1; // [xsp+B0h] [xbp-80h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-60h] BYREF
  gcc_va_list va2; // [xsp+F0h] [xbp-40h] BYREF

  va_start(va, a2);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  va_copy(va1, va);
  CallStaticIntMethodV = JniEnvEv->functions->CallStaticIntMethodV;
  va_copy(va2, va);
  LODWORD(a2) = CallStaticIntMethodV(JniEnvEv, a2, a1, va2);
  ___ZN8safe_jni15checkExceptionsEb(0);
  return a2;
}

//----- (0000000000A45CE0) ----------------------------------------------------
__int64 safe_jni::Convert<int,void>::CallFunction(_jmethodID *a1, _jobject *a2, ...)
{
  JNIEnv *JniEnvEv; // x0
  jint (*CallIntMethodV)(JNIEnv *, jobject, jmethodID, va_list *__struct_ptr); // x8
  gcc_va_list va1; // [xsp+B0h] [xbp-80h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-60h] BYREF
  gcc_va_list va2; // [xsp+F0h] [xbp-40h] BYREF

  va_start(va, a2);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  va_copy(va1, va);
  CallIntMethodV = JniEnvEv->functions->CallIntMethodV;
  va_copy(va2, va);
  LODWORD(a2) = CallIntMethodV(JniEnvEv, a2, a1, va2);
  ___ZN8safe_jni15checkExceptionsEb(0);
  return a2;
}
