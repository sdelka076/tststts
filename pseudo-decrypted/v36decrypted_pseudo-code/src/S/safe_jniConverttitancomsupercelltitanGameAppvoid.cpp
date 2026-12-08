//
// Group: safe_jniConverttitancomsupercelltitanGameAppvoid
// Total functions: 2
//

//----- (00000000009AF0F0) ----------------------------------------------------
__int64 __usercall safe_jni::Convert<titan::com::supercell::titan::GameApp,void>::CallStaticFunction@<X0>(
        _jmethodID *a1@<X0>,
        _jclass *a2@<X1>,
        _QWORD *a3@<X8>,
        ...)
{
  JNIEnv *JniEnvEv; // x0
  jobject (*CallStaticObjectMethodV)(JNIEnv *, jclass, jmethodID, va_list *__struct_ptr); // x8
  __int64 v8; // x20
  JNIEnv *v9; // x21
  jobjectRefType v10; // w0
  __int64 v11; // x0
  __int64 result; // x0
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
  *a3 = &off_D77958;
  a3[1] = 0;
  if ( !v8 )
  {
    v11 = 0;
    goto LABEL_9;
  }
  v9 = ___ZN8safe_jni9GetJniEnvEv();
  v10 = v9->functions->GetObjectRefType(v9, v8);
  switch ( v10 )
  {
    case jobjectRefType::JNIWeakGlobalRefType:
      v11 = v9->functions->NewWeakGlobalRef(v9, v8);
      goto LABEL_9;
    case jobjectRefType::JNIGlobalRefType:
      v11 = v9->functions->NewGlobalRef(v9, v8);
      goto LABEL_9;
    case jobjectRefType::JNILocalRefType:
      v11 = v9->functions->NewLocalRef(v9, v8);
LABEL_9:
      a3[1] = v11;
      break;
  }
  result = (**a3)(a3);
  *a3 = &off_D77D70;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D77D70: using guessed type __int64 (__fastcall *off_D77D70)(safe_jni::JavaClass *__hidden this);

//----- (0000000000A02344) ----------------------------------------------------
_QWORD *safe_jni::Convert<titan::com::supercell::titan::GameApp,void>::Sig()
{
  unsigned __int8 v0; // w8
  _BYTE v2[16]; // [xsp+0h] [xbp-30h] BYREF
  _QWORD v3[2]; // [xsp+10h] [xbp-20h] BYREF

  v0 = atomic_load(&ZGVZN8safe_jni7ConvertIN5titan3com9supercell5titan7GameAppEvE3SigEvE6result);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN8safe_jni7ConvertIN5titan3com9supercell5titan7GameAppEvE3SigEvE6result) )
  {
    String::String(v2, "L");
    operator+(v2, "com/supercell/titan/GameApp", v3);
    operator+(v3, ";", &ZZN8safe_jni7ConvertIN5titan3com9supercell5titan7GameAppEvE3SigEvE6result);
    String::~String(v3);
    String::~String(v2);
    ____cxa_atexit(
      String::~String,
      &ZZN8safe_jni7ConvertIN5titan3com9supercell5titan7GameAppEvE3SigEvE6result,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN8safe_jni7ConvertIN5titan3com9supercell5titan7GameAppEvE3SigEvE6result);
  }
  if ( str_12106FC >= 8 )
    return qword_1210700;
  else
    return &qword_1210700;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120FAA0: using guessed type __guard ZGVZN8safe_jni7ConvertIN5titan3com9supercell5titan7GameAppEvE3SigEvE6result;
// 1210700: using guessed type _QWORD qword_1210700;
