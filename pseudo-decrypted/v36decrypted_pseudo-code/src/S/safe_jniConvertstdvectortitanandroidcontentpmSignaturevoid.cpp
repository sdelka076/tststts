//
// Group: safe_jniConvertstdvectortitanandroidcontentpmSignaturevoid
// Total functions: 3
//

//----- (0000000000982874) ----------------------------------------------------
_QWORD *safe_jni::Convert<std::vector<titan::android::content::pm::Signature>,void>::Sig()
{
  unsigned __int8 v0; // w8
  const char *v2; // x0
  _BYTE v3[16]; // [xsp+0h] [xbp-20h] BYREF

  v0 = atomic_load(&ZGVZN8safe_jni7ConvertINSt6__ndk16vectorIN5titan7android7content2pm9SignatureENS1_9allocatorIS7_EEEEvE3SigEvE6result);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN8safe_jni7ConvertINSt6__ndk16vectorIN5titan7android7content2pm9SignatureENS1_9allocatorIS7_EEEEvE3SigEvE6result) )
  {
    String::String(v3, "[");
    v2 = safe_jni::Convert<titan::android::content::pm::Signature,void>::Sig();
    operator+(
      v3,
      v2,
      &ZZN8safe_jni7ConvertINSt6__ndk16vectorIN5titan7android7content2pm9SignatureENS1_9allocatorIS7_EEEEvE3SigEvE6result);
    String::~String(v3);
    ____cxa_atexit(
      String::~String,
      &ZZN8safe_jni7ConvertINSt6__ndk16vectorIN5titan7android7content2pm9SignatureENS1_9allocatorIS7_EEEEvE3SigEvE6result,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN8safe_jni7ConvertINSt6__ndk16vectorIN5titan7android7content2pm9SignatureENS1_9allocatorIS7_EEEEvE3SigEvE6result);
  }
  if ( unk_1211974 >= 8 )
    return qword_1211978;
  else
    return &qword_1211978;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 1211978: using guessed type _QWORD qword_1211978;

//----- (00000000009E5B74) ----------------------------------------------------
void __usercall safe_jni::Convert<std::vector<titan::android::content::pm::Signature>,void>::CallFunction(
        _jmethodID *a1@<X0>,
        _jobject *a2@<X1>,
        __int64 *a3@<X8>,
        ...)
{
  JNIEnv *JniEnvEv; // x0
  jobject (*CallObjectMethodV)(JNIEnv *, jobject, jmethodID, va_list *__struct_ptr); // x8
  _jarray *v8; // x19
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
  safe_jni::Convert<std::vector<titan::android::content::pm::Signature>,void>::toCppVal(v8, a3);
}

//----- (0000000000A1EAEC) ----------------------------------------------------
void __usercall safe_jni::Convert<std::vector<titan::android::content::pm::Signature>,void>::toCppVal(
        _jarray *a1@<X0>,
        __int64 *a2@<X8>)
{
  JNIEnv *JniEnvEv; // x0
  int v5; // w0
  int v6; // w21
  jsize v7; // w22
  JNIEnv *v8; // x0
  _jobject *v9; // x0
  _QWORD *v10; // x23
  jobject v11; // x24
  JNIEnv *v12; // x25
  jobjectRefType v13; // w0
  __int64 v14; // x0
  __int64 (__fastcall **v15)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-60h] BYREF
  jobject jref; // [xsp+8h] [xbp-58h]

  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v5 = JniEnvEv->functions->GetArrayLength(JniEnvEv, a1);
  a2[1] = 0;
  a2[2] = 0;
  *a2 = 0;
  if ( v5 >= 1 )
  {
    v6 = v5;
    v7 = 0;
    while ( 1 )
    {
      v8 = ___ZN8safe_jni9GetJniEnvEv();
      v9 = v8->functions->GetObjectArrayElement(v8, a1, v7);
      titan::android::content::pm::Signature::Signature(&v15, v9);
      v10 = a2[1];
      if ( v10 < a2[2] )
        break;
      std::vector<titan::android::content::pm::Signature>::__push_back_slow_path<titan::android::content::pm::Signature>(
        a2,
        &v15);
LABEL_16:
      ++v7;
      v15 = &off_D77958;
      if ( jref )
        ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
      if ( v6 == v7 )
        return;
    }
    *v10 = &off_D77958;
    v10[1] = 0;
    v11 = jref;
    if ( jref )
    {
      v12 = ___ZN8safe_jni9GetJniEnvEv();
      v13 = v12->functions->GetObjectRefType(v12, v11);
      switch ( v13 )
      {
        case jobjectRefType::JNIWeakGlobalRefType:
          v14 = v12->functions->NewWeakGlobalRef(v12, v11);
          break;
        case jobjectRefType::JNIGlobalRefType:
          v14 = v12->functions->NewGlobalRef(v12, v11);
          break;
        case jobjectRefType::JNILocalRefType:
          v14 = v12->functions->NewLocalRef(v12, v11);
          break;
        default:
LABEL_15:
          (**v10)(v10);
          *v10 = &off_D7A428;
          a2[1] = (v10 + 2);
          goto LABEL_16;
      }
    }
    else
    {
      v14 = 0;
    }
    v10[1] = v14;
    goto LABEL_15;
  }
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A428: using guessed type __int64 (__fastcall *off_D7A428)(safe_jni::JavaClass *__hidden this);
