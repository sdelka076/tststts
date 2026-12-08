//
// Group: titanandroidviewDisplay
// Total functions: 6
//

//----- (000000000027D8D0) ----------------------------------------------------
__int64 __fastcall titan::android::view::Display::getWidth(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::android::view::Display::getWidth(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::android::view::Display::getWidth(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::android::view::Display::getWidth(void)::method = "getWidth";
      qword_11F32E0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::view::Display::getWidth(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::android::view::Display,int>::operator()<>(
           &titan::android::view::Display::getWidth(void)::method,
           *(a1 + 8));
}
// 11F32D8: using guessed type __int64 titan::android::view::Display::getWidth(void)::method;
// 11F32E0: using guessed type __int64;
// 11F6B18: using guessed type char `guard variable for'titan::android::view::Display::getWidth(void)::method;

//----- (00000000002B2704) ----------------------------------------------------
__int64 __fastcall titan::android::view::Display::getHeight(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::android::view::Display::getHeight(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::android::view::Display::getHeight(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::android::view::Display::getHeight(void)::method = "getHeight";
      qword_11F74C0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::view::Display::getHeight(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::android::view::Display,int>::operator()<>(
           &titan::android::view::Display::getHeight(void)::method,
           *(a1 + 8));
}
// 11F3148: using guessed type char `guard variable for'titan::android::view::Display::getHeight(void)::method;
// 11F74B8: using guessed type __int64 titan::android::view::Display::getHeight(void)::method;
// 11F74C0: using guessed type __int64;

//----- (00000000005F7AD4) ----------------------------------------------------
__int64 __fastcall titan::android::view::Display::getDisplayId(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::android::view::Display::getDisplayId(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::android::view::Display::getDisplayId(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::android::view::Display::getDisplayId(void)::method = "getDisplayId";
      qword_11F0778 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::view::Display::getDisplayId(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::android::view::Display,int>::operator()<>(
           &titan::android::view::Display::getDisplayId(void)::method,
           *(a1 + 8));
}
// 11F0770: using guessed type __int64 titan::android::view::Display::getDisplayId(void)::method;
// 11F0778: using guessed type __int64;
// 11F7278: using guessed type char `guard variable for'titan::android::view::Display::getDisplayId(void)::method;

//----- (00000000006839D0) ----------------------------------------------------
float __fastcall titan::android::view::Display::getRefreshRate(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::android::view::Display::getRefreshRate(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::android::view::Display::getRefreshRate(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::android::view::Display::getRefreshRate(void)::method = "getRefreshRate";
      qword_11F7450 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::view::Display::getRefreshRate(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::android::view::Display,float>::operator()<>(
           &titan::android::view::Display::getRefreshRate(void)::method,
           *(a1 + 8));
}
// 11F7448: using guessed type __int64 titan::android::view::Display::getRefreshRate(void)::method;
// 11F7450: using guessed type __int64;
// 11FBE08: using guessed type char `guard variable for'titan::android::view::Display::getRefreshRate(void)::method;

//----- (00000000006E4E2C) ----------------------------------------------------
// Alternative name is '_ZN5titan7android4view7DisplayC1EP8_jobject'
__int64 __fastcall titan::android::view::Display::Display(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D780B0;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D780B0: using guessed type __int64 (__fastcall *off_D780B0)(safe_jni::JavaClass *__hidden this);

//----- (0000000000A6713C) ----------------------------------------------------
void __fastcall titan::android::view::Display::~Display(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
