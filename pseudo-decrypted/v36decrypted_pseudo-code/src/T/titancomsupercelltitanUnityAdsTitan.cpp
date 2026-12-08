//
// Group: titancomsupercelltitanUnityAdsTitan
// Total functions: 5
//

//----- (0000000000268688) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell5titan13UnityAdsTitanC1EP8_jobject'
__int64 __fastcall titan::com::supercell::titan::UnityAdsTitan::UnityAdsTitan(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7A120;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A120: using guessed type __int64 (__fastcall *off_D7A120)(safe_jni::JavaClass *__hidden this);

//----- (00000000003F671C) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::UnityAdsTitan::start(__int64 a1, char a2)
{
  unsigned __int8 v2; // w8
  __int64 v4; // x1
  int v5; // w0
  _BYTE v6[16]; // [xsp+0h] [xbp-20h] BYREF
  __int64 v7; // [xsp+18h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::UnityAdsTitan::start(String const&,bool)::method);
  v4 = a1;
  if ( (v2 & 1) == 0 )
  {
    v7 = a1;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::UnityAdsTitan::start(String const&,bool)::method);
    v4 = v7;
    if ( v5 )
    {
      titan::com::supercell::titan::UnityAdsTitan::start(String const&,bool)::method = "start";
      qword_11F0288 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::UnityAdsTitan::start(String const&,bool)::method);
      v4 = v7;
    }
  }
  String::String(v6, v4);
  safe_jni::static_function<titan::com::supercell::titan::UnityAdsTitan,void>::operator()<String,bool>(
    &titan::com::supercell::titan::UnityAdsTitan::start(String const&,bool)::method,
    v6,
    a2 & 1);
  String::~String(v6);
}
// 11F0280: using guessed type __int64 titan::com::supercell::titan::UnityAdsTitan::start(String const&,bool)::method;
// 11F0288: using guessed type __int64;
// 11F7250: using guessed type char `guard variable for'titan::com::supercell::titan::UnityAdsTitan::start(String const&,bool)::method;

//----- (000000000040BFC8) ----------------------------------------------------
bool titan::com::supercell::titan::UnityAdsTitan::isAdAvailable()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::UnityAdsTitan::isAdAvailable(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::UnityAdsTitan::isAdAvailable(void)::method) )
  {
    titan::com::supercell::titan::UnityAdsTitan::isAdAvailable(void)::method = "isAdAvailable";
    qword_11F6F08 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::UnityAdsTitan::isAdAvailable(void)::method);
  }
  return safe_jni::static_function<titan::com::supercell::titan::UnityAdsTitan,bool>::operator()<>(&titan::com::supercell::titan::UnityAdsTitan::isAdAvailable(void)::method);
}
// 11F0380: using guessed type int `guard variable for'titan::com::supercell::titan::UnityAdsTitan::isAdAvailable(void)::method;
// 11F6F00: using guessed type __int64 titan::com::supercell::titan::UnityAdsTitan::isAdAvailable(void)::method;
// 11F6F08: using guessed type __int64;

//----- (0000000000761A24) ----------------------------------------------------
void titan::com::supercell::titan::UnityAdsTitan::playAd()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::UnityAdsTitan::playAd(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::UnityAdsTitan::playAd(void)::method) )
  {
    titan::com::supercell::titan::UnityAdsTitan::playAd(void)::method = "playAd";
    qword_11FD6A8 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::UnityAdsTitan::playAd(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::UnityAdsTitan,void>::operator()<>(&titan::com::supercell::titan::UnityAdsTitan::playAd(void)::method);
}
// 11F7CD0: using guessed type char `guard variable for'titan::com::supercell::titan::UnityAdsTitan::playAd(void)::method;
// 11FD6A0: using guessed type __int64 titan::com::supercell::titan::UnityAdsTitan::playAd(void)::method;
// 11FD6A8: using guessed type __int64;

//----- (0000000000A65470) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::UnityAdsTitan::~UnityAdsTitan(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
