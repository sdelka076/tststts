//
// Group: titanandroidcontentpmSigningInfo
// Total functions: 4
//

//----- (000000000056C824) ----------------------------------------------------
void __usercall titan::android::content::pm::SigningInfo::getApkContentsSigners(__int64 a1@<X0>, __int64 *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v3; // w9
  __int64 *v4; // [xsp+0h] [xbp-10h]
  __int64 v5; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::android::content::pm::SigningInfo::getApkContentsSigners(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v4 = a2;
    v5 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::android::content::pm::SigningInfo::getApkContentsSigners(void)::method);
    a2 = v4;
    a1 = v5;
    if ( v3 )
    {
      titan::android::content::pm::SigningInfo::getApkContentsSigners(void)::method = "getApkContentsSigners";
      qword_11FF960 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::content::pm::SigningInfo::getApkContentsSigners(void)::method);
      a2 = v4;
      a1 = v5;
    }
  }
  safe_jni::function<titan::android::content::pm::SigningInfo,std::vector<titan::android::content::pm::Signature>>::operator()<>(
    &titan::android::content::pm::SigningInfo::getApkContentsSigners(void)::method,
    *(a1 + 8),
    a2);
}
// 11F0710: using guessed type char `guard variable for'titan::android::content::pm::SigningInfo::getApkContentsSigners(void)::method;
// 11FF958: using guessed type __int64 titan::android::content::pm::SigningInfo::getApkContentsSigners(void)::method;
// 11FF960: using guessed type __int64;

//----- (000000000069398C) ----------------------------------------------------
// Alternative name is '_ZN5titan7android7content2pm11SigningInfoC1EP8_jobject'
__int64 __fastcall titan::android::content::pm::SigningInfo::SigningInfo(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7A600;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A600: using guessed type __int64 (__fastcall *off_D7A600)(safe_jni::JavaClass *__hidden this);

//----- (000000000093D434) ----------------------------------------------------
bool __fastcall titan::android::content::pm::SigningInfo::hasMultipleSigners(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::android::content::pm::SigningInfo::hasMultipleSigners(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::android::content::pm::SigningInfo::hasMultipleSigners(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::android::content::pm::SigningInfo::hasMultipleSigners(void)::method = "hasMultipleSigners";
      qword_11FFA00 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::content::pm::SigningInfo::hasMultipleSigners(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::android::content::pm::SigningInfo,bool>::operator()<>(
           &titan::android::content::pm::SigningInfo::hasMultipleSigners(void)::method,
           *(a1 + 8));
}
// 11F6780: using guessed type char `guard variable for'titan::android::content::pm::SigningInfo::hasMultipleSigners(void)::method;
// 11FF9F8: using guessed type __int64 titan::android::content::pm::SigningInfo::hasMultipleSigners(void)::method;
// 11FFA00: using guessed type __int64;

//----- (0000000000A400A0) ----------------------------------------------------
void __fastcall titan::android::content::pm::SigningInfo::~SigningInfo(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
