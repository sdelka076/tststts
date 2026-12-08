//
// Group: titanandroidcontentpmSignature
// Total functions: 3
//

//----- (00000000006450C4) ----------------------------------------------------
// Alternative name is '_ZN5titan7android7content2pm9SignatureC1EP8_jobject'
__int64 __fastcall titan::android::content::pm::Signature::Signature(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7A428;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A428: using guessed type __int64 (__fastcall *off_D7A428)(safe_jni::JavaClass *__hidden this);

//----- (00000000006B686C) ----------------------------------------------------
void __usercall titan::android::content::pm::Signature::toByteArray(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v3; // w9
  _QWORD *v4; // [xsp+0h] [xbp-10h]
  __int64 v5; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::android::content::pm::Signature::toByteArray(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v4 = a2;
    v5 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::android::content::pm::Signature::toByteArray(void)::method);
    a2 = v4;
    a1 = v5;
    if ( v3 )
    {
      titan::android::content::pm::Signature::toByteArray(void)::method = "toByteArray";
      qword_11F0348 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::content::pm::Signature::toByteArray(void)::method);
      a2 = v4;
      a1 = v5;
    }
  }
  safe_jni::function<titan::android::content::pm::Signature,std::vector<std::byte>>::operator()<>(
    &titan::android::content::pm::Signature::toByteArray(void)::method,
    *(a1 + 8),
    a2);
}
// 11F0340: using guessed type __int64 titan::android::content::pm::Signature::toByteArray(void)::method;
// 11F0348: using guessed type __int64;
// 11F7168: using guessed type char `guard variable for'titan::android::content::pm::Signature::toByteArray(void)::method;

//----- (0000000000A49EB0) ----------------------------------------------------
void __fastcall titan::android::content::pm::Signature::~Signature(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
