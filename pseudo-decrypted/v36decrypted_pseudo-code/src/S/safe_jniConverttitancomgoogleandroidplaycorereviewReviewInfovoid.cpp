//
// Group: safe_jniConverttitancomgoogleandroidplaycorereviewReviewInfovoid
// Total functions: 1
//

//----- (00000000009AE06C) ----------------------------------------------------
_QWORD *safe_jni::Convert<titan::com::google::android::play::core::review::ReviewInfo,void>::Sig()
{
  unsigned __int8 v0; // w8
  _BYTE v2[16]; // [xsp+0h] [xbp-30h] BYREF
  _QWORD v3[2]; // [xsp+10h] [xbp-20h] BYREF

  v0 = atomic_load(&ZGVZN8safe_jni7ConvertIN5titan3com6google7android4play4core6review10ReviewInfoEvE3SigEvE6result);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN8safe_jni7ConvertIN5titan3com6google7android4play4core6review10ReviewInfoEvE3SigEvE6result) )
  {
    String::String(v2, "L");
    operator+(v2, "com/google/android/play/core/review/ReviewInfo", v3);
    operator+(v3, ";", &ZZN8safe_jni7ConvertIN5titan3com6google7android4play4core6review10ReviewInfoEvE3SigEvE6result);
    String::~String(v3);
    String::~String(v2);
    ____cxa_atexit(
      String::~String,
      &ZZN8safe_jni7ConvertIN5titan3com6google7android4play4core6review10ReviewInfoEvE3SigEvE6result,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN8safe_jni7ConvertIN5titan3com6google7android4play4core6review10ReviewInfoEvE3SigEvE6result);
  }
  if ( unk_121198C >= 8 )
    return qword_1211990;
  else
    return &qword_1211990;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 1210B28: using guessed type __guard ZGVZN8safe_jni7ConvertIN5titan3com6google7android4play4core6review10ReviewInfoEvE3SigEvE6result;
// 1211990: using guessed type _QWORD qword_1211990;
