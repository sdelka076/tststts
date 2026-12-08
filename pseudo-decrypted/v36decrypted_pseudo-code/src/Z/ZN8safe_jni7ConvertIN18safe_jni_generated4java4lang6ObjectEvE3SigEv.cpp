//
// Group: ZN8safe_jni7ConvertIN18safe_jni_generated4java4lang6ObjectEvE3SigEv
// Total functions: 2
//

//----- (0000000000182840) ----------------------------------------------------
// attributes: thunk
const char *__cdecl ___ZN8safe_jni7ConvertIN18safe_jni_generated4java4lang6ObjectEvE3SigEv()
{
  return __ZN8safe_jni7ConvertIN18safe_jni_generated4java4lang6ObjectEvE3SigEv();
}

//----- (0000000000A7EBE8) ----------------------------------------------------
const char *__cdecl __ZN8safe_jni7ConvertIN18safe_jni_generated4java4lang6ObjectEvE3SigEv()
{
  unsigned __int8 v0; // w8
  _BYTE v2[16]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v3[3]; // [xsp+18h] [xbp-38h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v0 = atomic_load(&`guard variable for'safe_jni::Convert<safe_jni_generated::java::lang::Object,void>::Sig(void)::result);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'safe_jni::Convert<safe_jni_generated::java::lang::Object,void>::Sig(void)::result) )
  {
    String::String(v2, "L");
    operator+(v2, "java/lang/Object", v3);
    operator+(v3, ";", &safe_jni::Convert<safe_jni_generated::java::lang::Object,void>::Sig(void)::result);
    String::~String(v3);
    String::~String(v2);
    ____cxa_atexit(
      String::~String,
      &safe_jni::Convert<safe_jni_generated::java::lang::Object,void>::Sig(void)::result,
      &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'safe_jni::Convert<safe_jni_generated::java::lang::Object,void>::Sig(void)::result);
  }
  if ( unk_1212084 >= 8 )
    return qword_1212088;
  else
    return &qword_1212088;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 1212088: using guessed type _QWORD;
// 1212090: using guessed type __guard `guard variable for'safe_jni::Convert<safe_jni_generated::java::lang::Object,void>::Sig(void)::result;
