//
// Group: titancomsupercelltitanApplicationUtil
// Total functions: 5
//

//----- (00000000006153D8) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell5titan15ApplicationUtilC1EP8_jobject'
__int64 __fastcall titan::com::supercell::titan::ApplicationUtil::ApplicationUtil(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7C5A0;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7C5A0: using guessed type __int64 (__fastcall *off_D7C5A0)(safe_jni::JavaClass *__hidden this);

//----- (000000000070DD8C) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::ApplicationUtil::getAdvertiserIDBlocking@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtil::getAdvertiserIDBlocking(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtil::getAdvertiserIDBlocking(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::ApplicationUtil::getAdvertiserIDBlocking(void)::method = "getAdvertiserIDBlocking";
      qword_11F6730 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtil::getAdvertiserIDBlocking(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::ApplicationUtil,String>::operator()<>(
           &titan::com::supercell::titan::ApplicationUtil::getAdvertiserIDBlocking(void)::method,
           a1);
}
// 11F30C0: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtil::getAdvertiserIDBlocking(void)::method;
// 11F6728: using guessed type __int64 titan::com::supercell::titan::ApplicationUtil::getAdvertiserIDBlocking(void)::method;
// 11F6730: using guessed type __int64;

//----- (00000000008797B0) ----------------------------------------------------
bool titan::com::supercell::titan::ApplicationUtil::getAdvertiserTrackingEnabled()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtil::getAdvertiserTrackingEnabled(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtil::getAdvertiserTrackingEnabled(void)::method) )
  {
    titan::com::supercell::titan::ApplicationUtil::getAdvertiserTrackingEnabled(void)::method = "getAdvertiserTrackingEnabled";
    unk_1202650 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtil::getAdvertiserTrackingEnabled(void)::method);
  }
  return safe_jni::static_function<titan::com::supercell::titan::ApplicationUtil,bool>::operator()<>(&titan::com::supercell::titan::ApplicationUtil::getAdvertiserTrackingEnabled(void)::method);
}
// 11F30B8: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtil::getAdvertiserTrackingEnabled(void)::method;

//----- (000000000097B71C) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::ApplicationUtil::getAdvertiserID@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtil::getAdvertiserID(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtil::getAdvertiserID(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::ApplicationUtil::getAdvertiserID(void)::method = "getAdvertiserID";
      qword_11F36D0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtil::getAdvertiserID(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::ApplicationUtil,String>::operator()<>(
           &titan::com::supercell::titan::ApplicationUtil::getAdvertiserID(void)::method,
           a1);
}
// 11EE918: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtil::getAdvertiserID(void)::method;
// 11F36C8: using guessed type __int64 titan::com::supercell::titan::ApplicationUtil::getAdvertiserID(void)::method;
// 11F36D0: using guessed type __int64;

//----- (00000000009CE640) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::ApplicationUtil::~ApplicationUtil(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
