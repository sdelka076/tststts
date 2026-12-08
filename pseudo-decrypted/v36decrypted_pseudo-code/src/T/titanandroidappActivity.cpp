//
// Group: titanandroidappActivity
// Total functions: 6
//

//----- (000000000023221C) ----------------------------------------------------
void __fastcall titan::android::app::Activity::startActivity(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  _jobject *v5; // x19
  _jobject *v6; // x20
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v8; // w0
  _jobject *v9; // x0
  __int64 (__fastcall **v10)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-30h] BYREF
  jobject jref; // [xsp+8h] [xbp-28h]

  v2 = atomic_load(&`guard variable for'titan::android::app::Activity::startActivity(titan::android::content::Intent const&)::method);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::android::app::Activity::startActivity(titan::android::content::Intent const&)::method) )
  {
    titan::android::app::Activity::startActivity(titan::android::content::Intent const&)::method = "startActivity";
    qword_11F0A80 = 0;
    ____cxa_guard_release(&`guard variable for'titan::android::app::Activity::startActivity(titan::android::content::Intent const&)::method);
  }
  v5 = *(a1 + 8);
  v10 = &off_D77958;
  jref = 0;
  v6 = *(a2 + 8);
  if ( v6 )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, v6);
    switch ( v8 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v9 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, v6);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v9 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, v6);
        break;
      case jobjectRefType::JNILocalRefType:
        v9 = JniEnvEv->functions->NewLocalRef(JniEnvEv, v6);
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    v9 = 0;
  }
  jref = v9;
LABEL_11:
  v10 = &off_D77FC0;
  safe_jni::function<titan::android::app::Activity,void>::operator()<titan::android::content::Intent>(
    &titan::android::app::Activity::startActivity(titan::android::content::Intent const&)::method,
    v5,
    &v10);
  v10 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D77FC0: using guessed type __int64 (__fastcall *off_D77FC0)(safe_jni::JavaClass *__hidden this);
// 11F0A78: using guessed type __int64 titan::android::app::Activity::startActivity(titan::android::content::Intent const&)::method;
// 11F0A80: using guessed type __int64;
// 11F9840: using guessed type char `guard variable for'titan::android::app::Activity::startActivity(titan::android::content::Intent const&)::method;

//----- (0000000000285050) ----------------------------------------------------
__int64 __usercall titan::android::app::Activity::getIntent@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::android::app::Activity::getIntent(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::android::app::Activity::getIntent(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::android::app::Activity::getIntent(void)::method = "getIntent";
      qword_11FBE18 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::app::Activity::getIntent(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::android::app::Activity,titan::android::content::Intent>::operator()<>(
           &titan::android::app::Activity::getIntent(void)::method,
           *(a1 + 8),
           a2);
}
// 11F74E0: using guessed type char `guard variable for'titan::android::app::Activity::getIntent(void)::method;
// 11FBE10: using guessed type __int64 titan::android::app::Activity::getIntent(void)::method;
// 11FBE18: using guessed type __int64;

//----- (0000000000427914) ----------------------------------------------------
// Alternative name is '_ZN5titan7android3app8ActivityC1EP8_jobject'
__int64 __fastcall titan::android::app::Activity::Activity(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D77FF8;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D77FF8: using guessed type __int64 (__fastcall *off_D77FF8)(safe_jni::JavaClass *__hidden this);

//----- (0000000000428284) ----------------------------------------------------
void __fastcall titan::android::app::Activity::recreate(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::android::app::Activity::recreate(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::android::app::Activity::recreate(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::android::app::Activity::recreate(void)::method = "recreate";
      qword_11EF150 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::app::Activity::recreate(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::android::app::Activity,void>::operator()<>(
    &titan::android::app::Activity::recreate(void)::method,
    *(a1 + 8));
}
// 11EF148: using guessed type __int64 titan::android::app::Activity::recreate(void)::method;
// 11EF150: using guessed type __int64;
// 11F30A0: using guessed type char `guard variable for'titan::android::app::Activity::recreate(void)::method;

//----- (00000000008B4220) ----------------------------------------------------
void __fastcall titan::android::app::Activity::finishAffinity(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::android::app::Activity::finishAffinity(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::android::app::Activity::finishAffinity(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::android::app::Activity::finishAffinity(void)::method = "finishAffinity";
      qword_11FBE48 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::app::Activity::finishAffinity(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::android::app::Activity,void>::operator()<>(
    &titan::android::app::Activity::finishAffinity(void)::method,
    *(a1 + 8));
}
// 11FBE40: using guessed type __int64 titan::android::app::Activity::finishAffinity(void)::method;
// 11FBE48: using guessed type __int64;
// 11FF8A0: using guessed type char `guard variable for'titan::android::app::Activity::finishAffinity(void)::method;

//----- (00000000009D312C) ----------------------------------------------------
void __fastcall titan::android::app::Activity::~Activity(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
