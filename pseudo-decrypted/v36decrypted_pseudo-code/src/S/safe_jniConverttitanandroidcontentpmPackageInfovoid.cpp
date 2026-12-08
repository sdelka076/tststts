//
// Group: safe_jniConverttitanandroidcontentpmPackageInfovoid
// Total functions: 2
//

//----- (00000000009F2E54) ----------------------------------------------------
__int64 __usercall safe_jni::Convert<titan::android::content::pm::PackageInfo,void>::CallFunction@<X0>(
        _jmethodID *a1@<X0>,
        _jobject *a2@<X1>,
        _QWORD *a3@<X8>,
        ...)
{
  JNIEnv *JniEnvEv; // x0
  jobject (*CallObjectMethodV)(JNIEnv *, jobject, jmethodID, va_list *__struct_ptr); // x8
  _jobject *v8; // x19
  gcc_va_list va1; // [xsp+B0h] [xbp-80h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-60h] BYREF
  gcc_va_list va2; // [xsp+F0h] [xbp-40h] BYREF

  va_start(va, a3);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  va_copy(va1, va);
  CallObjectMethodV = JniEnvEv->functions->CallObjectMethodV;
  va_copy(va2, va);
  v8 = CallObjectMethodV(JniEnvEv, a2, a1, va2);
  ___ZN8safe_jni15checkExceptionsEb(0);
  return titan::android::content::pm::PackageInfo::PackageInfo(a3, v8);
}

//----- (00000000009FDD34) ----------------------------------------------------
_QWORD *safe_jni::Convert<titan::android::content::pm::PackageInfo,void>::Sig()
{
  unsigned __int8 v0; // w8
  _BYTE v2[16]; // [xsp+0h] [xbp-30h] BYREF
  _QWORD v3[2]; // [xsp+10h] [xbp-20h] BYREF

  v0 = atomic_load(&ZGVZN8safe_jni7ConvertIN5titan7android7content2pm11PackageInfoEvE3SigEvE6result);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN8safe_jni7ConvertIN5titan7android7content2pm11PackageInfoEvE3SigEvE6result) )
  {
    String::String(v2, "L");
    operator+(v2, "android/content/pm/PackageInfo", v3);
    operator+(v3, ";", &ZZN8safe_jni7ConvertIN5titan7android7content2pm11PackageInfoEvE3SigEvE6result);
    String::~String(v3);
    String::~String(v2);
    ____cxa_atexit(
      String::~String,
      &ZZN8safe_jni7ConvertIN5titan7android7content2pm11PackageInfoEvE3SigEvE6result,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN8safe_jni7ConvertIN5titan7android7content2pm11PackageInfoEvE3SigEvE6result);
  }
  if ( unk_120D7F4 >= 8 )
    return qword_120D7F8;
  else
    return &qword_120D7F8;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120D7F8: using guessed type _QWORD qword_120D7F8;
// 1211688: using guessed type __guard ZGVZN8safe_jni7ConvertIN5titan7android7content2pm11PackageInfoEvE3SigEvE6result;
