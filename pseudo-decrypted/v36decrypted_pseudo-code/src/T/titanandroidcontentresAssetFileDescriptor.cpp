//
// Group: titanandroidcontentresAssetFileDescriptor
// Total functions: 5
//

//----- (000000000043CF5C) ----------------------------------------------------
__int64 __fastcall titan::android::content::res::AssetFileDescriptor::getLength(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::android::content::res::AssetFileDescriptor::getLength(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::android::content::res::AssetFileDescriptor::getLength(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::android::content::res::AssetFileDescriptor::getLength(void)::method = "getLength";
      qword_11FBEA0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::content::res::AssetFileDescriptor::getLength(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::android::content::res::AssetFileDescriptor,long>::operator()<>(
           &titan::android::content::res::AssetFileDescriptor::getLength(void)::method,
           *(a1 + 8));
}
// 11F3618: using guessed type char `guard variable for'titan::android::content::res::AssetFileDescriptor::getLength(void)::method;
// 11FBE98: using guessed type __int64 titan::android::content::res::AssetFileDescriptor::getLength(void)::method;
// 11FBEA0: using guessed type __int64;

//----- (0000000000873780) ----------------------------------------------------
__int64 __fastcall titan::android::content::res::AssetFileDescriptor::getStartOffset(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::android::content::res::AssetFileDescriptor::getStartOffset(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::android::content::res::AssetFileDescriptor::getStartOffset(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::android::content::res::AssetFileDescriptor::getStartOffset(void)::method = "getStartOffset";
      qword_11F0798 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::content::res::AssetFileDescriptor::getStartOffset(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::android::content::res::AssetFileDescriptor,long>::operator()<>(
           &titan::android::content::res::AssetFileDescriptor::getStartOffset(void)::method,
           *(a1 + 8));
}
// 11F0790: using guessed type __int64 titan::android::content::res::AssetFileDescriptor::getStartOffset(void)::method;
// 11F0798: using guessed type __int64;
// 120AD18: using guessed type __guard `guard variable for'titan::android::content::res::AssetFileDescriptor::getStartOffset(void)::method;

//----- (000000000089D628) ----------------------------------------------------
__int64 __usercall titan::android::content::res::AssetFileDescriptor::getFileDescriptor@<X0>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::android::content::res::AssetFileDescriptor::getFileDescriptor(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::android::content::res::AssetFileDescriptor::getFileDescriptor(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::android::content::res::AssetFileDescriptor::getFileDescriptor(void)::method = "getFileDescriptor";
      qword_11EF2E0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::content::res::AssetFileDescriptor::getFileDescriptor(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::android::content::res::AssetFileDescriptor,titan::java::io::FileDescriptor>::operator()<>(
           &titan::android::content::res::AssetFileDescriptor::getFileDescriptor(void)::method,
           *(a1 + 8),
           a2);
}
// 11EE680: using guessed type char `guard variable for'titan::android::content::res::AssetFileDescriptor::getFileDescriptor(void)::method;
// 11EF2D8: using guessed type __int64 titan::android::content::res::AssetFileDescriptor::getFileDescriptor(void)::method;
// 11EF2E0: using guessed type __int64;

//----- (000000000093A70C) ----------------------------------------------------
// Alternative name is '_ZN5titan7android7content3res19AssetFileDescriptorC1EP8_jobject'
__int64 __fastcall titan::android::content::res::AssetFileDescriptor::AssetFileDescriptor(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7ED40;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7ED40: using guessed type __int64 (__fastcall *off_D7ED40)(safe_jni::JavaClass *__hidden this);

//----- (00000000009AA9D0) ----------------------------------------------------
void __fastcall titan::android::content::res::AssetFileDescriptor::~AssetFileDescriptor(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
