//
// Group: titanjavasecurityMessageDigest
// Total functions: 4
//

//----- (00000000005C8E1C) ----------------------------------------------------
void __usercall titan::java::security::MessageDigest::getInstance(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  __int64 v3; // x1
  int v5; // w0
  _BYTE v6[16]; // [xsp+0h] [xbp-20h] BYREF
  __int64 v7; // [xsp+18h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::java::security::MessageDigest::getInstance(String const&)::method);
  v3 = a1;
  if ( (v2 & 1) == 0 )
  {
    v7 = a1;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::java::security::MessageDigest::getInstance(String const&)::method);
    v3 = v7;
    if ( v5 )
    {
      titan::java::security::MessageDigest::getInstance(String const&)::method = "getInstance";
      qword_11F7CE0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::java::security::MessageDigest::getInstance(String const&)::method);
      v3 = v7;
    }
  }
  String::String(v6, v3);
  safe_jni::static_function<titan::java::security::MessageDigest,titan::java::security::MessageDigest>::operator()<String>(
    &titan::java::security::MessageDigest::getInstance(String const&)::method,
    v6,
    a2);
  String::~String(v6);
}
// 11F0958: using guessed type char `guard variable for'titan::java::security::MessageDigest::getInstance(String const&)::method;
// 11F7CD8: using guessed type __int64 titan::java::security::MessageDigest::getInstance(String const&)::method;
// 11F7CE0: using guessed type __int64;

//----- (000000000069EE78) ----------------------------------------------------
// Alternative name is '_ZN5titan4java8security13MessageDigestC1EP8_jobject'
__int64 __fastcall titan::java::security::MessageDigest::MessageDigest(_QWORD *a1, _jobject *a2)
{
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v5; // w0
  __int64 v6; // x0
  __int64 result; // x0

  *a1 = &off_D77958;
  a1[1] = 0;
  if ( !a2 )
  {
    v6 = 0;
    goto LABEL_9;
  }
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v5 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, a2);
  switch ( v5 )
  {
    case jobjectRefType::JNIWeakGlobalRefType:
      v6 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, a2);
      goto LABEL_9;
    case jobjectRefType::JNIGlobalRefType:
      v6 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, a2);
      goto LABEL_9;
    case jobjectRefType::JNILocalRefType:
      v6 = JniEnvEv->functions->NewLocalRef(JniEnvEv, a2);
LABEL_9:
      a1[1] = v6;
      break;
  }
  result = (**a1)(a1);
  *a1 = &off_D76030;
  return result;
}
// D76030: using guessed type __int64 (__fastcall *off_D76030)(safe_jni::JavaClass *__hidden this);
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (000000000093EE04) ----------------------------------------------------
void __usercall titan::java::security::MessageDigest::digest(__int64 a1@<X0>, __int64 a2@<X1>, _QWORD *a3@<X8>)
{
  unsigned __int8 v3; // w9
  _jobject *v6; // x20
  __int64 v7; // x8
  const void *v8; // x22
  size_t v9; // x21
  char *v10; // x0
  char *v11; // x23
  __int64 v12; // x21
  int v13; // w0
  void *v14; // [xsp+8h] [xbp-48h] BYREF
  void *v15; // [xsp+10h] [xbp-40h]
  char *v16; // [xsp+18h] [xbp-38h]

  v3 = atomic_load(&`guard variable for'titan::java::security::MessageDigest::digest(std::vector<std::byte> const&)::method);
  if ( (v3 & 1) == 0 )
  {
    v12 = a2;
    v13 = ____cxa_guard_acquire(&`guard variable for'titan::java::security::MessageDigest::digest(std::vector<std::byte> const&)::method);
    a2 = v12;
    if ( v13 )
    {
      titan::java::security::MessageDigest::digest(std::vector<std::byte> const&)::method = "digest";
      qword_11F2F68 = 0;
      ____cxa_guard_release(&`guard variable for'titan::java::security::MessageDigest::digest(std::vector<std::byte> const&)::method);
      a2 = v12;
    }
  }
  v6 = *(a1 + 8);
  v15 = 0;
  v16 = 0;
  v14 = 0;
  v8 = *a2;
  v7 = *(a2 + 8);
  v9 = v7 - *a2;
  if ( v7 != *a2 )
  {
    if ( (v9 & 0x8000000000000000LL) != 0 )
      __abort();
    v10 = ___Znwm(v7 - *a2);
    v11 = &v10[v9];
    v16 = &v10[v9];
    v14 = v10;
    __memcpy(v10, v8, v9);
    v15 = v11;
  }
  safe_jni::function<titan::java::security::MessageDigest,std::vector<std::byte>>::operator()<std::vector<std::byte>>(
    &titan::java::security::MessageDigest::digest(std::vector<std::byte> const&)::method,
    v6,
    &v14,
    a3);
  if ( v14 )
  {
    v15 = v14;
    ___ZdlPv(v14);
  }
}
// 11F2F60: using guessed type __int64 titan::java::security::MessageDigest::digest(std::vector<std::byte> const&)::method;
// 11F2F68: using guessed type __int64;
// 11F7B88: using guessed type char `guard variable for'titan::java::security::MessageDigest::digest(std::vector<std::byte> const&)::method;

//----- (0000000000A20298) ----------------------------------------------------
void __fastcall titan::java::security::MessageDigest::~MessageDigest(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
