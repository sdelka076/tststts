//
// Group: safe_jniPrepareArgsstdvectorstdbyteintStringStringString
// Total functions: 1
//

//----- (00000000009837C8) ----------------------------------------------------
void __usercall safe_jni::PrepareArgs<std::vector<std::byte>,int,String,String,String>::val(
        __int64 a1@<X0>,
        int *a2@<X1>,
        __int64 a3@<X2>,
        __int64 a4@<X3>,
        __int64 a5@<X4>,
        __int64 a6@<X8>)
{
  __int64 v6; // x9
  const void *v7; // x26
  size_t v12; // x22
  void *v14; // x20
  int v15; // w8
  unsigned int v16; // w26
  JNIEnv *JniEnvEv; // x0
  __int64 v18; // x22
  JNIEnv *v19; // x0
  int v20; // w25
  JNIEnv *v21; // x0
  char *v22; // x1
  __int64 v23; // x24
  JNIEnv *v24; // x0
  char *v25; // x1
  __int64 v26; // x23
  JNIEnv *v27; // x0
  char *v28; // x1
  __int64 v29; // x21
  _DWORD v30[2]; // [xsp+0h] [xbp-70h] BYREF
  char *v31; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v32[4]; // [xsp+10h] [xbp-60h] BYREF
  int v33; // [xsp+14h] [xbp-5Ch]
  char *v34; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v35[4]; // [xsp+20h] [xbp-50h] BYREF
  int v36; // [xsp+24h] [xbp-4Ch]
  char *v37; // [xsp+28h] [xbp-48h] BYREF

  v7 = *a1;
  v6 = *(a1 + 8);
  v12 = v6 - *a1;
  if ( v6 == *a1 )
  {
    v15 = 0;
    v14 = 0;
  }
  else
  {
    if ( (v12 & 0x8000000000000000LL) != 0 )
      __abort();
    v14 = ___Znwm(v6 - *a1);
    __memcpy(v14, v7, v12);
    v15 = v14 + v12;
  }
  v16 = v15 - v14;
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v18 = JniEnvEv->functions->NewByteArray(JniEnvEv, v16);
  v19 = ___ZN8safe_jni9GetJniEnvEv();
  v19->functions->SetByteArrayRegion(v19, v18, 0, v16, v14);
  v20 = *a2;
  String::String(v30, a3);
  v21 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v30[1] >= 8 )
    v22 = v31;
  else
    v22 = &v31;
  v23 = v21->functions->NewStringUTF(v21, v22);
  String::String(v32, a4);
  v24 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v33 >= 8 )
    v25 = v34;
  else
    v25 = &v34;
  v26 = v24->functions->NewStringUTF(v24, v25);
  String::String(v35, a5);
  v27 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v36 >= 8 )
    v28 = v37;
  else
    v28 = &v37;
  v29 = v27->functions->NewStringUTF(v27, v28);
  String::~String(v35);
  String::~String(v32);
  String::~String(v30);
  *a6 = v18;
  *(a6 + 8) = v20;
  *(a6 + 16) = v23;
  *(a6 + 24) = v26;
  *(a6 + 32) = v29;
  if ( v14 )
    ___ZdlPv(v14);
}
