//
// Group: safe_jniConvertstdvectortitanandroidviewDisplayModevoid
// Total functions: 3
//

//----- (000000000098E1F4) ----------------------------------------------------
void __usercall safe_jni::Convert<std::vector<titan::android::view::Display::Mode>,void>::toCppVal(
        _jarray *a1@<X0>,
        __int64 *a2@<X8>)
{
  JNIEnv *JniEnvEv; // x0
  int v5; // w0
  int v6; // w21
  jsize v7; // w22
  JNIEnv *v8; // x0
  _jobject *v9; // x0
  _QWORD *v10; // x23
  jobject v11; // x24
  JNIEnv *v12; // x25
  jobjectRefType v13; // w0
  __int64 v14; // x0
  __int64 (__fastcall **v15)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-60h] BYREF
  jobject jref; // [xsp+8h] [xbp-58h]

  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v5 = JniEnvEv->functions->GetArrayLength(JniEnvEv, a1);
  a2[1] = 0;
  a2[2] = 0;
  *a2 = 0;
  if ( v5 >= 1 )
  {
    v6 = v5;
    v7 = 0;
    while ( 1 )
    {
      v8 = ___ZN8safe_jni9GetJniEnvEv();
      v9 = v8->functions->GetObjectArrayElement(v8, a1, v7);
      titan::android::view::Display::Mode::Mode(&v15, v9);
      v10 = a2[1];
      if ( v10 < a2[2] )
        break;
      std::vector<titan::android::view::Display::Mode>::__push_back_slow_path<titan::android::view::Display::Mode>(
        a2,
        &v15);
LABEL_16:
      ++v7;
      v15 = &off_D77958;
      if ( jref )
        ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
      if ( v6 == v7 )
        return;
    }
    *v10 = &off_D77958;
    v10[1] = 0;
    v11 = jref;
    if ( jref )
    {
      v12 = ___ZN8safe_jni9GetJniEnvEv();
      v13 = v12->functions->GetObjectRefType(v12, v11);
      switch ( v13 )
      {
        case jobjectRefType::JNIWeakGlobalRefType:
          v14 = v12->functions->NewWeakGlobalRef(v12, v11);
          break;
        case jobjectRefType::JNIGlobalRefType:
          v14 = v12->functions->NewGlobalRef(v12, v11);
          break;
        case jobjectRefType::JNILocalRefType:
          v14 = v12->functions->NewLocalRef(v12, v11);
          break;
        default:
LABEL_15:
          (**v10)(v10);
          *v10 = &off_D7AE08;
          a2[1] = (v10 + 2);
          goto LABEL_16;
      }
    }
    else
    {
      v14 = 0;
    }
    v10[1] = v14;
    goto LABEL_15;
  }
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7AE08: using guessed type __int64 (__fastcall *off_D7AE08)(safe_jni::JavaClass *__hidden this);

//----- (0000000000A1F4C8) ----------------------------------------------------
_QWORD *safe_jni::Convert<std::vector<titan::android::view::Display::Mode>,void>::Sig()
{
  unsigned __int8 v0; // w8
  const char *v2; // x0
  _BYTE v3[16]; // [xsp+0h] [xbp-20h] BYREF

  v0 = atomic_load(&ZGVZN8safe_jni7ConvertINSt6__ndk16vectorIN5titan7android4view7Display4ModeENS1_9allocatorIS7_EEEEvE3SigEvE6result);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN8safe_jni7ConvertINSt6__ndk16vectorIN5titan7android4view7Display4ModeENS1_9allocatorIS7_EEEEvE3SigEvE6result) )
  {
    String::String(v3, "[");
    v2 = safe_jni::Convert<titan::android::view::Display::Mode,void>::Sig();
    operator+(
      v3,
      v2,
      &ZZN8safe_jni7ConvertINSt6__ndk16vectorIN5titan7android4view7Display4ModeENS1_9allocatorIS7_EEEEvE3SigEvE6result);
    String::~String(v3);
    ____cxa_atexit(
      String::~String,
      &ZZN8safe_jni7ConvertINSt6__ndk16vectorIN5titan7android4view7Display4ModeENS1_9allocatorIS7_EEEEvE3SigEvE6result,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN8safe_jni7ConvertINSt6__ndk16vectorIN5titan7android4view7Display4ModeENS1_9allocatorIS7_EEEEvE3SigEvE6result);
  }
  if ( dword_120CCCC >= 8 )
    return str_120CCD0;
  else
    return &str_120CCD0;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120CCCC: using guessed type int dword_120CCCC;
// 120CCD0: using guessed type _QWORD str_120CCD0;
// 120E388: using guessed type __guard ZGVZN8safe_jni7ConvertINSt6__ndk16vectorIN5titan7android4view7Display4ModeENS1_9allocatorIS7_EEEEvE3SigEvE6result;

//----- (0000000000A4D944) ----------------------------------------------------
void __usercall safe_jni::Convert<std::vector<titan::android::view::Display::Mode>,void>::CallStaticFunction(
        _jmethodID *a1@<X0>,
        _jclass *a2@<X1>,
        __int64 a3@<X8>,
        ...)
{
  JNIEnv *JniEnvEv; // x0
  jobject (*CallStaticObjectMethodV)(JNIEnv *, jclass, jmethodID, va_list *__struct_ptr); // x8
  _jarray *v8; // x20
  __int64 v9; // x8
  __int128 v10; // [xsp+B0h] [xbp-A0h] BYREF
  __int64 v11; // [xsp+C0h] [xbp-90h]
  gcc_va_list va1; // [xsp+D0h] [xbp-80h] BYREF
  gcc_va_list va; // [xsp+F0h] [xbp-60h] BYREF
  gcc_va_list va2; // [xsp+110h] [xbp-40h] BYREF

  va_start(va, a3);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  va_copy(va1, va);
  CallStaticObjectMethodV = JniEnvEv->functions->CallStaticObjectMethodV;
  va_copy(va2, va);
  v8 = CallStaticObjectMethodV(JniEnvEv, a2, a1, va2);
  ___ZN8safe_jni15checkExceptionsEb(0);
  if ( v8 )
  {
    safe_jni::Convert<std::vector<titan::android::view::Display::Mode>,void>::toCppVal(v8, &v10);
    v9 = v11;
    *a3 = v10;
    *(a3 + 16) = v9;
  }
  else
  {
    *a3 = 0;
    *(a3 + 8) = 0;
    *(a3 + 16) = 0;
  }
}
