//
// Group: safe_jniConvertstdvectorstdbytevoid
// Total functions: 2
//

//----- (0000000000A57730) ----------------------------------------------------
void __usercall safe_jni::Convert<std::vector<std::byte>,void>::CallFunction(
        _jmethodID *a1@<X0>,
        _jobject *a2@<X1>,
        _QWORD *a3@<X8>,
        ...)
{
  JNIEnv *JniEnvEv; // x0
  jobject (*CallObjectMethodV)(JNIEnv *, jobject, jmethodID, va_list *__struct_ptr); // x8
  __int64 v8; // x20
  JNIEnv *v9; // x0
  int v10; // w0
  int v11; // w26
  unsigned __int64 v12; // x24
  _BYTE *v13; // x28
  jsize i; // w21
  JNIEnv *v15; // x0
  jbyte v16; // w27
  void *v17; // x22
  signed __int64 v18; // x23
  unsigned __int64 v19; // x25
  _BYTE *v20; // x24
  char *v21; // x25
  gcc_va_list va1; // [xsp+B0h] [xbp-C0h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-A0h] BYREF
  gcc_va_list va2; // [xsp+F0h] [xbp-80h] BYREF
  jbyte v25[12]; // [xsp+114h] [xbp-5Ch] BYREF

  va_start(va, a3);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  va_copy(va1, va);
  CallObjectMethodV = JniEnvEv->functions->CallObjectMethodV;
  va_copy(va2, va);
  v8 = CallObjectMethodV(JniEnvEv, a2, a1, va2);
  ___ZN8safe_jni15checkExceptionsEb(0);
  v9 = ___ZN8safe_jni9GetJniEnvEv();
  v10 = v9->functions->GetArrayLength(v9, v8);
  v11 = v10 - 1;
  a3[1] = 0;
  a3[2] = 0;
  *a3 = 0;
  if ( v10 >= 1 )
  {
    v12 = 0;
    v13 = 0;
    for ( i = 0; ; ++i )
    {
      v15 = ___ZN8safe_jni9GetJniEnvEv();
      v15->functions->GetByteArrayRegion(v15, v8, i, 1, v25);
      v16 = v25[0];
      if ( v13 < v12 )
      {
        *v13++ = v25[0];
        a3[1] = v13;
        if ( v11 == i )
          return;
        goto LABEL_20;
      }
      v17 = *a3;
      v18 = &v13[-*a3];
      if ( v18 + 1 < 0 )
        __abort();
      if ( v12 - v17 > 0x3FFFFFFFFFFFFFFELL )
      {
        v19 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        if ( 2 * (v12 - v17) >= v18 + 1 )
          v19 = 2 * (v12 - v17);
        else
          v19 = v18 + 1;
        if ( !v19 )
        {
          v20 = 0;
          goto LABEL_15;
        }
      }
      v20 = ___Znwm(v19);
LABEL_15:
      v21 = &v20[v19];
      v20[v18] = v16;
      v13 = &v20[v18 + 1];
      if ( v18 >= 1 )
        __memcpy(v20, v17, v18);
      *a3 = v20;
      a3[1] = v13;
      a3[2] = v21;
      if ( v17 )
        ___ZdlPv(v17);
      if ( v11 == i )
        return;
LABEL_20:
      v12 = a3[2];
    }
  }
}

//----- (0000000000A6D484) ----------------------------------------------------
_QWORD *safe_jni::Convert<std::vector<std::byte>,void>::Sig()
{
  unsigned __int8 v0; // w8
  _BYTE v2[16]; // [xsp+0h] [xbp-20h] BYREF

  v0 = atomic_load(&ZGVZN8safe_jni7ConvertINSt6__ndk16vectorISt4byteNS1_9allocatorIS3_EEEEvE3SigEvE6result);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN8safe_jni7ConvertINSt6__ndk16vectorISt4byteNS1_9allocatorIS3_EEEEvE3SigEvE6result) )
  {
    String::String(v2, "[");
    operator+(v2, "B", &ZZN8safe_jni7ConvertINSt6__ndk16vectorISt4byteNS1_9allocatorIS3_EEEEvE3SigEvE6result);
    String::~String(v2);
    ____cxa_atexit(
      String::~String,
      &ZZN8safe_jni7ConvertINSt6__ndk16vectorISt4byteNS1_9allocatorIS3_EEEEvE3SigEvE6result,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN8safe_jni7ConvertINSt6__ndk16vectorISt4byteNS1_9allocatorIS3_EEEEvE3SigEvE6result);
  }
  if ( unk_120D244 >= 8 )
    return qword_120D248;
  else
    return &qword_120D248;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120D248: using guessed type _QWORD qword_120D248;
// 12112E0: using guessed type char ZGVZN8safe_jni7ConvertINSt6__ndk16vectorISt4byteNS1_9allocatorIS3_EEEEvE3SigEvE6result;
