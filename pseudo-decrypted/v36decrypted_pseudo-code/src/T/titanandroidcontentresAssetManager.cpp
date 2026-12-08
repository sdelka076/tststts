//
// Group: titanandroidcontentresAssetManager
// Total functions: 3
//

//----- (00000000002E5950) ----------------------------------------------------
// Alternative name is '_ZN5titan7android7content3res12AssetManagerC1EP8_jobject'
__int64 __fastcall titan::android::content::res::AssetManager::AssetManager(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7C808;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7C808: using guessed type __int64 (__fastcall *off_D7C808)(safe_jni::JavaClass *__hidden this);

//----- (00000000006CDD88) ----------------------------------------------------
void __usercall titan::android::content::res::AssetManager::openFd(__int64 a1@<X0>, __int64 a2@<X1>, _QWORD *a3@<X8>)
{
  unsigned __int8 v3; // w9
  _jobject *v5; // x20
  __int64 v6; // x20
  int v7; // w8
  __int64 v8; // [xsp+8h] [xbp-28h]
  _BYTE v9[16]; // [xsp+10h] [xbp-20h] BYREF

  v3 = atomic_load(&`guard variable for'titan::android::content::res::AssetManager::openFd(String const&)::method);
  if ( (v3 & 1) == 0 )
  {
    v8 = a1;
    v6 = a2;
    v7 = ____cxa_guard_acquire(&`guard variable for'titan::android::content::res::AssetManager::openFd(String const&)::method);
    a1 = v8;
    a2 = v6;
    if ( v7 )
    {
      titan::android::content::res::AssetManager::openFd(String const&)::method = "openFd";
      qword_11F6F78 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::content::res::AssetManager::openFd(String const&)::method);
      a1 = v8;
      a2 = v6;
    }
  }
  v5 = *(a1 + 8);
  String::String(v9, a2);
  safe_jni::function<titan::android::content::res::AssetManager,titan::android::content::res::AssetFileDescriptor>::operator()<String>(
    &titan::android::content::res::AssetManager::openFd(String const&)::method,
    v5,
    v9,
    a3);
  String::~String(v9);
}
// 11F6F70: using guessed type __int64 titan::android::content::res::AssetManager::openFd(String const&)::method;
// 11F6F78: using guessed type __int64;
// 11FC130: using guessed type char `guard variable for'titan::android::content::res::AssetManager::openFd(String const&)::method;

//----- (00000000009C3784) ----------------------------------------------------
void __fastcall titan::android::content::res::AssetManager::~AssetManager(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
