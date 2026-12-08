//
// Group: safe_jniConvertboolvoid
// Total functions: 2
//

//----- (00000000009AA13C) ----------------------------------------------------
bool safe_jni::Convert<bool,void>::CallStaticFunction(_jmethodID *a1, _jclass *a2, ...)
{
  JNIEnv *JniEnvEv; // x0
  jboolean (*CallStaticBooleanMethodV)(JNIEnv *, jclass, jmethodID, va_list *__struct_ptr); // x8
  gcc_va_list va1; // [xsp+B0h] [xbp-80h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-60h] BYREF
  gcc_va_list va2; // [xsp+F0h] [xbp-40h] BYREF

  va_start(va, a2);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  va_copy(va1, va);
  CallStaticBooleanMethodV = JniEnvEv->functions->CallStaticBooleanMethodV;
  va_copy(va2, va);
  LODWORD(a2) = CallStaticBooleanMethodV(JniEnvEv, a2, a1, va2);
  ___ZN8safe_jni15checkExceptionsEb(0);
  return a2 == 1;
}

//----- (0000000000A700F4) ----------------------------------------------------
bool safe_jni::Convert<bool,void>::CallFunction(_jmethodID *a1, _jobject *a2, ...)
{
  JNIEnv *JniEnvEv; // x0
  jboolean (*CallBooleanMethodV)(JNIEnv *, jobject, jmethodID, va_list *__struct_ptr); // x8
  gcc_va_list va1; // [xsp+B0h] [xbp-80h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-60h] BYREF
  gcc_va_list va2; // [xsp+F0h] [xbp-40h] BYREF

  va_start(va, a2);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  va_copy(va1, va);
  CallBooleanMethodV = JniEnvEv->functions->CallBooleanMethodV;
  va_copy(va2, va);
  LODWORD(a2) = CallBooleanMethodV(JniEnvEv, a2, a1, va2);
  ___ZN8safe_jni15checkExceptionsEb(0);
  return a2 == 1;
}
