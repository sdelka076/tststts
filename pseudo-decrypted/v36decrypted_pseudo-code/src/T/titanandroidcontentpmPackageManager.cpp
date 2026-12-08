//
// Group: titanandroidcontentpmPackageManager
// Total functions: 3
//

//----- (00000000001A4540) ----------------------------------------------------
void __usercall titan::android::content::pm::PackageManager::getPackageInfo(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        _QWORD *a3@<X8>)
{
  unsigned __int8 v3; // w9
  _jobject *v5; // x21
  __int64 v6; // x21
  int v7; // w8
  _BYTE v8[16]; // [xsp+0h] [xbp-30h] BYREF
  __int64 v9; // [xsp+18h] [xbp-18h]

  v3 = atomic_load(&`guard variable for'titan::android::content::pm::PackageManager::getPackageInfo(String const&,int)::method);
  if ( (v3 & 1) == 0 )
  {
    v9 = a1;
    v6 = a2;
    v7 = ____cxa_guard_acquire(&`guard variable for'titan::android::content::pm::PackageManager::getPackageInfo(String const&,int)::method);
    a1 = v9;
    a2 = v6;
    if ( v7 )
    {
      titan::android::content::pm::PackageManager::getPackageInfo(String const&,int)::method = "getPackageInfo";
      qword_11F0A98 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::content::pm::PackageManager::getPackageInfo(String const&,int)::method);
      a1 = v9;
      a2 = v6;
    }
  }
  v5 = *(a1 + 8);
  String::String(v8, a2);
  safe_jni::function<titan::android::content::pm::PackageManager,titan::android::content::pm::PackageInfo>::operator()<String,int>(
    &titan::android::content::pm::PackageManager::getPackageInfo(String const&,int)::method,
    v5,
    v8,
    a3);
  String::~String(v8);
}
// 11EEA10: using guessed type char `guard variable for'titan::android::content::pm::PackageManager::getPackageInfo(String const&,int)::method;
// 11F0A90: using guessed type __int64 titan::android::content::pm::PackageManager::getPackageInfo(String const&,int)::method;
// 11F0A98: using guessed type __int64;

//----- (0000000000871C44) ----------------------------------------------------
// Alternative name is '_ZN5titan7android7content2pm14PackageManagerC1EP8_jobject'
__int64 __fastcall titan::android::content::pm::PackageManager::PackageManager(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D77138;
  return result;
}
// D77138: using guessed type __int64 (__fastcall *off_D77138)(safe_jni::JavaClass *__hidden this);
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (0000000000A428C8) ----------------------------------------------------
void __fastcall titan::android::content::pm::PackageManager::~PackageManager(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
