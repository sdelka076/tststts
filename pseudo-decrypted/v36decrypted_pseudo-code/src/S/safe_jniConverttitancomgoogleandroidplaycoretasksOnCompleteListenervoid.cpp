//
// Group: safe_jniConverttitancomgoogleandroidplaycoretasksOnCompleteListenervoid
// Total functions: 1
//

//----- (00000000009DAAC4) ----------------------------------------------------
_QWORD *safe_jni::Convert<titan::com::google::android::play::core::tasks::OnCompleteListener,void>::Sig()
{
  unsigned __int8 v0; // w8
  _BYTE v2[16]; // [xsp+0h] [xbp-30h] BYREF
  _QWORD v3[2]; // [xsp+10h] [xbp-20h] BYREF

  v0 = atomic_load(&ZGVZN8safe_jni7ConvertIN5titan3com6google7android4play4core5tasks18OnCompleteListenerEvE3SigEvE6result);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN8safe_jni7ConvertIN5titan3com6google7android4play4core5tasks18OnCompleteListenerEvE3SigEvE6result) )
  {
    String::String(v2, "L");
    operator+(v2, "com/google/android/play/core/tasks/OnCompleteListener", v3);
    operator+(v3, ";", &str_120B760);
    String::~String(v3);
    String::~String(v2);
    ____cxa_atexit(String::~String, &str_120B760, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN8safe_jni7ConvertIN5titan3com6google7android4play4core5tasks18OnCompleteListenerEvE3SigEvE6result);
  }
  if ( unk_120B764 >= 8 )
    return qword_120B768;
  else
    return &qword_120B768;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120B768: using guessed type _QWORD qword_120B768;
// 1211668: using guessed type __guard ZGVZN8safe_jni7ConvertIN5titan3com6google7android4play4core5tasks18OnCompleteListenerEvE3SigEvE6result;
