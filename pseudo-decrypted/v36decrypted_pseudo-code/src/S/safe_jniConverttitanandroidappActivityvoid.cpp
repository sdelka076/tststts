//
// Group: safe_jniConverttitanandroidappActivityvoid
// Total functions: 1
//

//----- (00000000009EEF28) ----------------------------------------------------
__int64 *safe_jni::Convert<titan::android::app::Activity,void>::Sig()
{
  unsigned __int8 v0; // w8
  _BYTE v2[16]; // [xsp+0h] [xbp-30h] BYREF
  _QWORD v3[2]; // [xsp+10h] [xbp-20h] BYREF

  v0 = atomic_load(&ZGVZN8safe_jni7ConvertIN5titan7android3app8ActivityEvE3SigEvE6result);
  if ( (v0 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN8safe_jni7ConvertIN5titan7android3app8ActivityEvE3SigEvE6result) )
  {
    String::String(v2, "L");
    operator+(v2, "android/app/Activity", v3);
    operator+(v3, ";", &ZZN8safe_jni7ConvertIN5titan7android3app8ActivityEvE3SigEvE6result);
    String::~String(v3);
    String::~String(v2);
    ____cxa_atexit(
      String::~String,
      &ZZN8safe_jni7ConvertIN5titan7android3app8ActivityEvE3SigEvE6result,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN8safe_jni7ConvertIN5titan7android3app8ActivityEvE3SigEvE6result);
  }
  if ( dword_120C41C >= 8 )
    return qword_120C420;
  else
    return &qword_120C420;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120C41C: using guessed type int dword_120C41C;
// 120C420: using guessed type __int64 qword_120C420;
