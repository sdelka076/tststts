//
// Group: safe_jniPrepareArgsstdvectorstdbyteString
// Total functions: 1
//

//----- (00000000009C1ABC) ----------------------------------------------------
__int64 __fastcall safe_jni::PrepareArgs<std::vector<std::byte>,String>::val(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  const void *v3; // x22
  size_t v5; // x21
  void *v6; // x19
  int v7; // w8
  unsigned int v8; // w22
  JNIEnv *JniEnvEv; // x0
  __int64 v10; // x21
  JNIEnv *v11; // x0
  JNIEnv *v12; // x0
  const char *v13; // x1
  _DWORD v15[2]; // [xsp+0h] [xbp-30h] BYREF
  const char *v16; // [xsp+8h] [xbp-28h] BYREF

  v3 = *a1;
  v2 = *(a1 + 8);
  v5 = v2 - *a1;
  if ( v2 == *a1 )
  {
    v7 = 0;
    v6 = 0;
  }
  else
  {
    if ( (v5 & 0x8000000000000000LL) != 0 )
      __abort();
    v6 = ___Znwm(v2 - *a1);
    __memcpy(v6, v3, v5);
    v7 = v6 + v5;
  }
  v8 = v7 - v6;
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v10 = JniEnvEv->functions->NewByteArray(JniEnvEv, v8);
  v11 = ___ZN8safe_jni9GetJniEnvEv();
  v11->functions->SetByteArrayRegion(v11, v10, 0, v8, v6);
  String::String(v15, a2);
  v12 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v15[1] >= 8 )
    v13 = v16;
  else
    v13 = &v16;
  v12->functions->NewStringUTF(v12, v13);
  String::~String(v15);
  if ( v6 )
    ___ZdlPv(v6);
  return v10;
}
