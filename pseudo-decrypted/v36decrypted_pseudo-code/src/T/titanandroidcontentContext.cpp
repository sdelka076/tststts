//
// Group: titanandroidcontentContext
// Total functions: 6
//

//----- (00000000002618BC) ----------------------------------------------------
// Alternative name is '_ZN5titan7android7content7ContextC1EP8_jobject'
__int64 __fastcall titan::android::content::Context::Context(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7C6F0;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7C6F0: using guessed type __int64 (__fastcall *off_D7C6F0)(safe_jni::JavaClass *__hidden this);

//----- (000000000027AF80) ----------------------------------------------------
_QWORD *__usercall titan::android::content::Context::getPackageName@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::android::content::Context::getPackageName(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::android::content::Context::getPackageName(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::android::content::Context::getPackageName(void)::method = "getPackageName";
      qword_11F76D8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::content::Context::getPackageName(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::android::content::Context,String>::operator()<>(
           &titan::android::content::Context::getPackageName(void)::method,
           *(a1 + 8),
           a2);
}
// 11F76D0: using guessed type __int64 titan::android::content::Context::getPackageName(void)::method;
// 11F76D8: using guessed type __int64;
// 11F9B18: using guessed type char `guard variable for'titan::android::content::Context::getPackageName(void)::method;

//----- (0000000000522DAC) ----------------------------------------------------
void __usercall titan::android::content::Context::getSystemService(__int64 a1@<X0>, __int64 a2@<X1>, _QWORD *a3@<X8>)
{
  unsigned __int8 v3; // w9
  _jobject *v5; // x20
  __int64 v6; // x20
  int v7; // w8
  __int64 v8; // [xsp+8h] [xbp-28h]
  _BYTE v9[16]; // [xsp+10h] [xbp-20h] BYREF

  v3 = atomic_load(&`guard variable for'titan::android::content::Context::getSystemService(String const&)::method);
  if ( (v3 & 1) == 0 )
  {
    v8 = a1;
    v6 = a2;
    v7 = ____cxa_guard_acquire(&`guard variable for'titan::android::content::Context::getSystemService(String const&)::method);
    a1 = v8;
    a2 = v6;
    if ( v7 )
    {
      titan::android::content::Context::getSystemService(String const&)::method = "getSystemService";
      qword_11F64A8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::content::Context::getSystemService(String const&)::method);
      a1 = v8;
      a2 = v6;
    }
  }
  v5 = *(a1 + 8);
  String::String(v9, a2);
  safe_jni::function<titan::android::content::Context,titan::java::lang::Object>::operator()<String>(
    &titan::android::content::Context::getSystemService(String const&)::method,
    v5,
    v9,
    a3);
  String::~String(v9);
}
// 11F64A0: using guessed type __int64 titan::android::content::Context::getSystemService(String const&)::method;
// 11F64A8: using guessed type __int64;
// 11F6AF8: using guessed type char `guard variable for'titan::android::content::Context::getSystemService(String const&)::method;

//----- (000000000058E114) ----------------------------------------------------
__int64 __usercall titan::android::content::Context::getPackageManager@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::android::content::Context::getPackageManager(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::android::content::Context::getPackageManager(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::android::content::Context::getPackageManager(void)::method = "getPackageManager";
      unk_1202608 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::content::Context::getPackageManager(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::android::content::Context,titan::android::content::pm::PackageManager>::operator()<>(
           &titan::android::content::Context::getPackageManager(void)::method,
           *(a1 + 8),
           a2);
}
// 11F6700: using guessed type char `guard variable for'titan::android::content::Context::getPackageManager(void)::method;

//----- (000000000097B78C) ----------------------------------------------------
__int64 __usercall titan::android::content::Context::getAssets@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::android::content::Context::getAssets(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::android::content::Context::getAssets(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::android::content::Context::getAssets(void)::method = "getAssets";
      qword_1201BA0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::content::Context::getAssets(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::android::content::Context,titan::android::content::res::AssetManager>::operator()<>(
           &titan::android::content::Context::getAssets(void)::method,
           *(a1 + 8),
           a2);
}
// 11FC190: using guessed type char `guard variable for'titan::android::content::Context::getAssets(void)::method;
// 1201B98: using guessed type __int64 titan::android::content::Context::getAssets(void)::method;
// 1201BA0: using guessed type __int64;

//----- (00000000009A6D94) ----------------------------------------------------
void __fastcall titan::android::content::Context::~Context(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
