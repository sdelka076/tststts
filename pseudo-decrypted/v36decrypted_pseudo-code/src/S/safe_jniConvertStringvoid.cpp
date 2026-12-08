//
// Group: safe_jniConvertStringvoid
// Total functions: 2
//

//----- (0000000000A0694C) ----------------------------------------------------
_QWORD *__usercall safe_jni::Convert<String,void>::CallStaticFunction@<X0>(
        _jmethodID *a1@<X0>,
        _jclass *a2@<X1>,
        _QWORD *a3@<X8>,
        ...)
{
  JNIEnv *JniEnvEv; // x0
  JNIEnv *v7; // x20
  jobject (*CallStaticObjectMethodV)(JNIEnv *, jclass, jmethodID, va_list *__struct_ptr); // x8
  __int64 v9; // x21
  char *v10; // x22
  gcc_va_list va1; // [xsp+B0h] [xbp-90h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-70h] BYREF
  gcc_va_list va2; // [xsp+F0h] [xbp-50h] BYREF

  va_start(va, a3);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  va_copy(va1, va);
  v7 = JniEnvEv;
  CallStaticObjectMethodV = JniEnvEv->functions->CallStaticObjectMethodV;
  va_copy(va2, va);
  v9 = CallStaticObjectMethodV(JniEnvEv, a2, a1, va2);
  ___ZN8safe_jni15checkExceptionsEb(0);
  if ( !v9 )
    return String::String(a3);
  v10 = v7->functions->GetStringUTFChars(v7, v9, 0);
  String::String(a3, v10);
  return (v7->functions->ReleaseStringUTFChars)(v7, v9, v10);
}

//----- (0000000000A1FE40) ----------------------------------------------------
_QWORD *__usercall safe_jni::Convert<String,void>::CallFunction@<X0>(
        _jmethodID *a1@<X0>,
        _jobject *a2@<X1>,
        _QWORD *a3@<X8>,
        ...)
{
  JNIEnv *JniEnvEv; // x0
  JNIEnv *v7; // x20
  jobject (*CallObjectMethodV)(JNIEnv *, jobject, jmethodID, va_list *__struct_ptr); // x8
  __int64 v9; // x21
  char *v10; // x22
  gcc_va_list va1; // [xsp+B0h] [xbp-90h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-70h] BYREF
  gcc_va_list va2; // [xsp+F0h] [xbp-50h] BYREF

  va_start(va, a3);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  va_copy(va1, va);
  v7 = JniEnvEv;
  CallObjectMethodV = JniEnvEv->functions->CallObjectMethodV;
  va_copy(va2, va);
  v9 = CallObjectMethodV(JniEnvEv, a2, a1, va2);
  ___ZN8safe_jni15checkExceptionsEb(0);
  if ( !v9 )
    return String::String(a3);
  v10 = v7->functions->GetStringUTFChars(v7, v9, 0);
  String::String(a3, v10);
  return (v7->functions->ReleaseStringUTFChars)(v7, v9, v10);
}
