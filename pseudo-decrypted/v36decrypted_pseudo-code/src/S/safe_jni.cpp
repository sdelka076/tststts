//
// Group: safe_jni
// Total functions: 1
//

//----- (0000000000A69B38) ----------------------------------------------------
__int64 __fastcall safe_jni::callInterfaceFunc<void,titan::android::media::MediaPlayer,0ul,0>(
        __int64 a1,
        __int64 a2,
        _jobjectArray *a3)
{
  JNIEnv *JniEnvEv; // x0
  _jobject *v7; // x0
  _jobject *v8; // x21
  JNIEnv *v9; // x22
  jobjectRefType v10; // w0
  __int64 v11; // x0
  __int64 (__fastcall **v13)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-40h] BYREF
  jobject jref; // [xsp+8h] [xbp-38h]

  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v7 = JniEnvEv->functions->GetObjectArrayElement(JniEnvEv, a3, 0);
  v13 = &off_D77958;
  jref = 0;
  if ( v7 )
  {
    v8 = v7;
    v9 = ___ZN8safe_jni9GetJniEnvEv();
    v10 = v9->functions->GetObjectRefType(v9, v8);
    switch ( v10 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v7 = v9->functions->NewWeakGlobalRef(v9, v8);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v7 = v9->functions->NewGlobalRef(v9, v8);
        break;
      case jobjectRefType::JNILocalRefType:
        v7 = v9->functions->NewLocalRef(v9, v8);
        break;
      default:
        goto LABEL_9;
    }
  }
  jref = v7;
LABEL_9:
  v13 = &off_D7AE30;
  v11 = *(a1 + 32);
  if ( !v11 )
    std::__throw_bad_function_call();
  (*(*v11 + 48LL))(v11, a2, &v13);
  v13 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  return 0;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7AE30: using guessed type __int64 (__fastcall *off_D7AE30)(safe_jni::JavaClass *__hidden this);
