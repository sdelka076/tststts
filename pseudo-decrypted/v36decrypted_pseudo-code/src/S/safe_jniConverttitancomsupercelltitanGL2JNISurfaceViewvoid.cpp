//
// Group: safe_jniConverttitancomsupercelltitanGL2JNISurfaceViewvoid
// Total functions: 2
//

//----- (00000000009CCB54) ----------------------------------------------------
__int64 __usercall safe_jni::Convert<titan::com::supercell::titan::GL2JNISurfaceView,void>::CallFunction@<X0>(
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
  return titan::com::supercell::titan::GL2JNISurfaceView::GL2JNISurfaceView(a3, v8);
}

//----- (00000000009EE7F8) ----------------------------------------------------
_QWORD *safe_jni::Convert<titan::com::supercell::titan::GL2JNISurfaceView,void>::Sig()
{
  unsigned __int8 v0; // w8
  _BYTE v2[16]; // [xsp+0h] [xbp-30h] BYREF
  _QWORD v3[2]; // [xsp+10h] [xbp-20h] BYREF

  v0 = atomic_load(&ZGVZN8safe_jni7ConvertIN5titan3com9supercell5titan17GL2JNISurfaceViewEvE3SigEvE6result);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN8safe_jni7ConvertIN5titan3com9supercell5titan17GL2JNISurfaceViewEvE3SigEvE6result) )
  {
    String::String(v2, "L");
    operator+(v2, "com/supercell/titan/GL2JNISurfaceView", v3);
    operator+(v3, ";", &ZZN8safe_jni7ConvertIN5titan3com9supercell5titan17GL2JNISurfaceViewEvE3SigEvE6result);
    String::~String(v3);
    String::~String(v2);
    ____cxa_atexit(
      String::~String,
      &ZZN8safe_jni7ConvertIN5titan3com9supercell5titan17GL2JNISurfaceViewEvE3SigEvE6result,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN8safe_jni7ConvertIN5titan3com9supercell5titan17GL2JNISurfaceViewEvE3SigEvE6result);
  }
  if ( unk_120C27C >= 8 )
    return qword_120C280;
  else
    return &qword_120C280;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120C280: using guessed type _QWORD qword_120C280;
