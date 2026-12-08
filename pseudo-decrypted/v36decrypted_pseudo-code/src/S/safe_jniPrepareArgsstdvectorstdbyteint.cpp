//
// Group: safe_jniPrepareArgsstdvectorstdbyteint
// Total functions: 1
//

//----- (0000000000A4A260) ----------------------------------------------------
__int64 __fastcall safe_jni::PrepareArgs<std::vector<std::byte>,int>::val(__int64 a1)
{
  __int64 v1; // x8
  const void *v2; // x22
  size_t v3; // x21
  void *v4; // x20
  int v5; // w8
  unsigned int v6; // w22
  JNIEnv *JniEnvEv; // x0
  __int64 v8; // x21
  JNIEnv *v9; // x0

  v2 = *a1;
  v1 = *(a1 + 8);
  v3 = v1 - *a1;
  if ( v1 == *a1 )
  {
    v5 = 0;
    v4 = 0;
  }
  else
  {
    if ( (v3 & 0x8000000000000000LL) != 0 )
      __abort();
    v4 = ___Znwm(v1 - *a1);
    __memcpy(v4, v2, v3);
    v5 = v4 + v3;
  }
  v6 = v5 - v4;
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v8 = JniEnvEv->functions->NewByteArray(JniEnvEv, v6);
  v9 = ___ZN8safe_jni9GetJniEnvEv();
  v9->functions->SetByteArrayRegion(v9, v8, 0, v6, v4);
  if ( v4 )
    ___ZdlPv(v4);
  return v8;
}
