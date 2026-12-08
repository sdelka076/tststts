//
// Group: titancomsupercelltitanPushMessageService
// Total functions: 3
//

//----- (0000000000259898) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell5titan18PushMessageServiceC1EP8_jobject'
__int64 __fastcall titan::com::supercell::titan::PushMessageService::PushMessageService(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7EC88;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7EC88: using guessed type __int64 (__fastcall *off_D7EC88)(safe_jni::JavaClass *__hidden this);

//----- (000000000070CE40) ----------------------------------------------------
void titan::com::supercell::titan::PushMessageService::_register()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::PushMessageService::_register(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::PushMessageService::_register(void)::method) )
  {
    titan::com::supercell::titan::PushMessageService::_register(void)::method = "register";
    qword_11F3070 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::PushMessageService::_register(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::PushMessageService,void>::operator()<>(&titan::com::supercell::titan::PushMessageService::_register(void)::method);
}
// 11F3068: using guessed type __int64 titan::com::supercell::titan::PushMessageService::_register(void)::method;
// 11F3070: using guessed type __int64;
// 11F75B8: using guessed type char `guard variable for'titan::com::supercell::titan::PushMessageService::_register(void)::method;

//----- (0000000000A54254) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::PushMessageService::~PushMessageService(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
