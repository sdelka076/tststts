//
// Group: ZN8safe_jni7ConvertINSt6__ndk16vectorIP7_jclassNS1_9allocatorIS4_EEEEvE3SigEv
// Total functions: 2
//

//----- (000000000017FA70) ----------------------------------------------------
// attributes: thunk
const char *__cdecl ___ZN8safe_jni7ConvertINSt6__ndk16vectorIP7_jclassNS1_9allocatorIS4_EEEEvE3SigEv()
{
  return __ZN8safe_jni7ConvertINSt6__ndk16vectorIP7_jclassNS1_9allocatorIS4_EEEEvE3SigEv();
}

//----- (0000000000A7ECE4) ----------------------------------------------------
const char *__cdecl __ZN8safe_jni7ConvertINSt6__ndk16vectorIP7_jclassNS1_9allocatorIS4_EEEEvE3SigEv()
{
  unsigned __int8 v0; // w8
  _BYTE v2[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v3; // [xsp+18h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v0 = atomic_load(&`guard variable for'safe_jni::Convert<std::vector<_jclass *>,void>::Sig(void)::result);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'safe_jni::Convert<std::vector<_jclass *>,void>::Sig(void)::result) )
  {
    String::String(v2, "[");
    operator+(v2, "Ljava/lang/Class;", &safe_jni::Convert<std::vector<_jclass *>,void>::Sig(void)::result);
    String::~String(v2);
    ____cxa_atexit(
      String::~String,
      &safe_jni::Convert<std::vector<_jclass *>,void>::Sig(void)::result,
      &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'safe_jni::Convert<std::vector<_jclass *>,void>::Sig(void)::result);
  }
  if ( unk_1212054 >= 8 )
    return qword_1212058;
  else
    return &qword_1212058;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 1212058: using guessed type _QWORD;
// 1212060: using guessed type __guard `guard variable for'safe_jni::Convert<std::vector<_jclass *>,void>::Sig(void)::result;
