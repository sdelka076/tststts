//
// Group: safe_jniConvertfloatvoid
// Total functions: 1
//

//----- (00000000009E6F84) ----------------------------------------------------
double safe_jni::Convert<float,void>::CallFunction(__int64 a1, __int64 a2, ...)
{
  JNIEnv *JniEnvEv; // x0
  jfloat (*CallFloatMethodV)(JNIEnv *, jobject, jmethodID, va_list *__struct_ptr); // x8
  float v6; // s8
  gcc_va_list va1; // [xsp+B0h] [xbp-80h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-60h] BYREF
  gcc_va_list va2; // [xsp+F0h] [xbp-40h] BYREF

  va_start(va, a2);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  va_copy(va1, va);
  CallFloatMethodV = JniEnvEv->functions->CallFloatMethodV;
  va_copy(va2, va);
  v6 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((CallFloatMethodV)(JniEnvEv, a2, a1, va2)));
  ___ZN8safe_jni15checkExceptionsEb(0);
  return v6;
}
