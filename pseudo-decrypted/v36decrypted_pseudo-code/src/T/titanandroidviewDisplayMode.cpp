//
// Group: titanandroidviewDisplayMode
// Total functions: 6
//

//----- (00000000004465FC) ----------------------------------------------------
float __fastcall titan::android::view::Display::Mode::getRefreshRate(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::android::view::Display::Mode::getRefreshRate(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::android::view::Display::Mode::getRefreshRate(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::android::view::Display::Mode::getRefreshRate(void)::method = "getRefreshRate";
      qword_11FBCA8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::view::Display::Mode::getRefreshRate(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::android::view::Display::Mode,float>::operator()<>(
           &titan::android::view::Display::Mode::getRefreshRate(void)::method,
           *(a1 + 8));
}
// 11F0A58: using guessed type char `guard variable for'titan::android::view::Display::Mode::getRefreshRate(void)::method;
// 11FBCA0: using guessed type __int64 titan::android::view::Display::Mode::getRefreshRate(void)::method;
// 11FBCA8: using guessed type __int64;

//----- (0000000000475C18) ----------------------------------------------------
__int64 __fastcall titan::android::view::Display::Mode::getPhysicalWidth(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::android::view::Display::Mode::getPhysicalWidth(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::android::view::Display::Mode::getPhysicalWidth(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::android::view::Display::Mode::getPhysicalWidth(void)::method = "getPhysicalWidth";
      qword_11EF178 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::view::Display::Mode::getPhysicalWidth(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::android::view::Display::Mode,int>::operator()<>(
           &titan::android::view::Display::Mode::getPhysicalWidth(void)::method,
           *(a1 + 8));
}
// 11EF170: using guessed type __int64 titan::android::view::Display::Mode::getPhysicalWidth(void)::method;
// 11EF178: using guessed type __int64;
// 11FBCE8: using guessed type char `guard variable for'titan::android::view::Display::Mode::getPhysicalWidth(void)::method;

//----- (0000000000476864) ----------------------------------------------------
// Alternative name is '_ZN5titan7android4view7Display4ModeC1EP8_jobject'
__int64 __fastcall titan::android::view::Display::Mode::Mode(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7AE08;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7AE08: using guessed type __int64 (__fastcall *off_D7AE08)(safe_jni::JavaClass *__hidden this);

//----- (000000000059D87C) ----------------------------------------------------
__int64 __fastcall titan::android::view::Display::Mode::getModeId(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::android::view::Display::Mode::getModeId(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::android::view::Display::Mode::getModeId(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::android::view::Display::Mode::getModeId(void)::method = "getModeId";
      qword_11F3140 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::view::Display::Mode::getModeId(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::android::view::Display::Mode,int>::operator()<>(
           &titan::android::view::Display::Mode::getModeId(void)::method,
           *(a1 + 8));
}
// 11F3138: using guessed type __int64 titan::android::view::Display::Mode::getModeId(void)::method;
// 11F3140: using guessed type __int64;
// 11F6F68: using guessed type char `guard variable for'titan::android::view::Display::Mode::getModeId(void)::method;

//----- (00000000006FAF40) ----------------------------------------------------
__int64 __fastcall titan::android::view::Display::Mode::getPhysicalHeight(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::android::view::Display::Mode::getPhysicalHeight(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::android::view::Display::Mode::getPhysicalHeight(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::android::view::Display::Mode::getPhysicalHeight(void)::method = "getPhysicalHeight";
      qword_11F04D8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::view::Display::Mode::getPhysicalHeight(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::android::view::Display::Mode,int>::operator()<>(
           &titan::android::view::Display::Mode::getPhysicalHeight(void)::method,
           *(a1 + 8));
}
// 11F04D0: using guessed type __int64 titan::android::view::Display::Mode::getPhysicalHeight(void)::method;
// 11F04D8: using guessed type __int64;
// 120A790: using guessed type __guard `guard variable for'titan::android::view::Display::Mode::getPhysicalHeight(void)::method;

//----- (0000000000A54F78) ----------------------------------------------------
void __fastcall titan::android::view::Display::Mode::~Mode(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
