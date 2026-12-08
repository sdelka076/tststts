//
// Group: ZN8safe_jni7ConvertIN4miit7android7content7ContextEvE3SigEv
// Total functions: 2
//

//----- (0000000000180420) ----------------------------------------------------
// attributes: thunk
const char *__cdecl ___ZN8safe_jni7ConvertIN4miit7android7content7ContextEvE3SigEv()
{
  return __ZN8safe_jni7ConvertIN4miit7android7content7ContextEvE3SigEv();
}

//----- (0000000000A739AC) ----------------------------------------------------
const char *__cdecl __ZN8safe_jni7ConvertIN4miit7android7content7ContextEvE3SigEv()
{
  unsigned __int8 v0; // w8
  _BYTE v2[16]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v3[3]; // [xsp+18h] [xbp-38h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v0 = atomic_load(&`guard variable for'safe_jni::Convert<miit::android::content::Context,void>::Sig(void)::result);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'safe_jni::Convert<miit::android::content::Context,void>::Sig(void)::result) )
  {
    String::String(v2, "L");
    operator+(v2, "android/content/Context", v3);
    operator+(v3, ";", &safe_jni::Convert<miit::android::content::Context,void>::Sig(void)::result);
    String::~String(v3);
    String::~String(v2);
    ____cxa_atexit(
      String::~String,
      &safe_jni::Convert<miit::android::content::Context,void>::Sig(void)::result,
      &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'safe_jni::Convert<miit::android::content::Context,void>::Sig(void)::result);
  }
  if ( unk_1211ACC >= 8 )
    return qword_1211AD0;
  else
    return &qword_1211AD0;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 1211AD0: using guessed type _QWORD;
// 1211AD8: using guessed type __guard `guard variable for'safe_jni::Convert<miit::android::content::Context,void>::Sig(void)::result;
