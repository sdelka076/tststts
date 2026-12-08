//
// Group: titanandroidnetUri
// Total functions: 3
//

//----- (0000000000229628) ----------------------------------------------------
// Alternative name is '_ZN5titan7android3net3UriC1EP8_jobject'
__int64 __fastcall titan::android::net::Uri::Uri(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7C548;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7C548: using guessed type __int64 (__fastcall *off_D7C548)(safe_jni::JavaClass *__hidden this);

//----- (00000000006EF5D0) ----------------------------------------------------
void __usercall titan::android::net::Uri::parse(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  __int64 v3; // x1
  int v5; // w0
  _BYTE v6[16]; // [xsp+0h] [xbp-20h] BYREF
  __int64 v7; // [xsp+18h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::android::net::Uri::parse(String const&)::method);
  v3 = a1;
  if ( (v2 & 1) == 0 )
  {
    v7 = a1;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::android::net::Uri::parse(String const&)::method);
    v3 = v7;
    if ( v5 )
    {
      titan::android::net::Uri::parse(String const&)::method = "parse";
      qword_11F73C0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::net::Uri::parse(String const&)::method);
      v3 = v7;
    }
  }
  String::String(v6, v3);
  safe_jni::static_function<titan::android::net::Uri,titan::android::net::Uri>::operator()<String>(
    &titan::android::net::Uri::parse(String const&)::method,
    v6,
    a2);
  String::~String(v6);
}
// 11F6938: using guessed type char `guard variable for'titan::android::net::Uri::parse(String const&)::method;
// 11F73B8: using guessed type __int64 titan::android::net::Uri::parse(String const&)::method;
// 11F73C0: using guessed type __int64;

//----- (0000000000986FE4) ----------------------------------------------------
void __fastcall titan::android::net::Uri::~Uri(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
