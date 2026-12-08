//
// Group: safe_jniConverttitancomgoogleandroidplaycorereviewReviewManagervoid
// Total functions: 2
//

//----- (0000000000A39630) ----------------------------------------------------
_QWORD *safe_jni::Convert<titan::com::google::android::play::core::review::ReviewManager,void>::Sig()
{
  unsigned __int8 v0; // w8
  _BYTE v2[16]; // [xsp+0h] [xbp-30h] BYREF
  _QWORD v3[2]; // [xsp+10h] [xbp-20h] BYREF

  v0 = atomic_load(&ZGVZN8safe_jni7ConvertIN5titan3com6google7android4play4core6review13ReviewManagerEvE3SigEvE6result);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN8safe_jni7ConvertIN5titan3com6google7android4play4core6review13ReviewManagerEvE3SigEvE6result) )
  {
    String::String(v2, "L");
    operator+(v2, "com/google/android/play/core/review/ReviewManager", v3);
    operator+(v3, ";", &str_120BFA8);
    String::~String(v3);
    String::~String(v2);
    ____cxa_atexit(String::~String, &str_120BFA8, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN8safe_jni7ConvertIN5titan3com6google7android4play4core6review13ReviewManagerEvE3SigEvE6result);
  }
  if ( unk_120BFAC >= 8 )
    return qword_120BFB0;
  else
    return &qword_120BFB0;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120BFB0: using guessed type _QWORD qword_120BFB0;
// 120CB18: using guessed type __guard ZGVZN8safe_jni7ConvertIN5titan3com6google7android4play4core6review13ReviewManagerEvE3SigEvE6result;

//----- (0000000000A61298) ----------------------------------------------------
__int64 __usercall safe_jni::Convert<titan::com::google::android::play::core::review::ReviewManager,void>::CallStaticFunction@<X0>(
        _jmethodID *a1@<X0>,
        _jclass *a2@<X1>,
        _QWORD *a3@<X8>,
        ...)
{
  JNIEnv *JniEnvEv; // x0
  jobject (*CallStaticObjectMethodV)(JNIEnv *, jclass, jmethodID, va_list *__struct_ptr); // x8
  _jobject *v8; // x19
  gcc_va_list va1; // [xsp+B0h] [xbp-80h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-60h] BYREF
  gcc_va_list va2; // [xsp+F0h] [xbp-40h] BYREF

  va_start(va, a3);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  va_copy(va1, va);
  CallStaticObjectMethodV = JniEnvEv->functions->CallStaticObjectMethodV;
  va_copy(va2, va);
  v8 = CallStaticObjectMethodV(JniEnvEv, a2, a1, va2);
  ___ZN8safe_jni15checkExceptionsEb(0);
  return titan::com::google::android::play::core::review::ReviewManager::ReviewManager(a3, v8);
}
