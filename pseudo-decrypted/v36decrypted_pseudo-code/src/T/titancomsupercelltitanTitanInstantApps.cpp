//
// Group: titancomsupercelltitanTitanInstantApps
// Total functions: 5
//

//----- (0000000000224B70) ----------------------------------------------------
__int64 __fastcall titan::com::supercell::titan::TitanInstantApps::TitanInstantApps(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D79B18;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D79B18: using guessed type __int64 (__fastcall *off_D79B18)(safe_jni::JavaClass *__hidden this);

//----- (000000000041F67C) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::TitanInstantApps::getCookie@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::TitanInstantApps::getCookie(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::TitanInstantApps::getCookie(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::TitanInstantApps::getCookie(void)::method = "getCookie";
      qword_11EEB40 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::TitanInstantApps::getCookie(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::TitanInstantApps,String>::operator()<>(
           &titan::com::supercell::titan::TitanInstantApps::getCookie(void)::method,
           a1);
}
// 11EE770: using guessed type char `guard variable for'titan::com::supercell::titan::TitanInstantApps::getCookie(void)::method;
// 11EEB38: using guessed type __int64 titan::com::supercell::titan::TitanInstantApps::getCookie(void)::method;
// 11EEB40: using guessed type __int64;

//----- (00000000007B6F60) ----------------------------------------------------
void titan::com::supercell::titan::TitanInstantApps::showInstallPrompt()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::TitanInstantApps::showInstallPrompt(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::TitanInstantApps::showInstallPrompt(void)::method) )
  {
    titan::com::supercell::titan::TitanInstantApps::showInstallPrompt(void)::method = "showInstallPrompt";
    qword_11F7940 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::TitanInstantApps::showInstallPrompt(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::TitanInstantApps,void>::operator()<>(&titan::com::supercell::titan::TitanInstantApps::showInstallPrompt(void)::method);
}
// 11F7938: using guessed type __int64 titan::com::supercell::titan::TitanInstantApps::showInstallPrompt(void)::method;
// 11F7940: using guessed type __int64;
// 11FBFF0: using guessed type char `guard variable for'titan::com::supercell::titan::TitanInstantApps::showInstallPrompt(void)::method;

//----- (00000000009636A4) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::TitanInstantApps::saveCookie(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::TitanInstantApps::saveCookie(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::TitanInstantApps::saveCookie(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::TitanInstantApps::saveCookie(String const&)::method = "saveCookie";
      qword_11F83B0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::TitanInstantApps::saveCookie(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::TitanInstantApps,void>::operator()<String>(
    &titan::com::supercell::titan::TitanInstantApps::saveCookie(String const&)::method,
    v5);
  String::~String(v5);
}
// 11F3180: using guessed type char `guard variable for'titan::com::supercell::titan::TitanInstantApps::saveCookie(String const&)::method;
// 11F83A8: using guessed type __int64 titan::com::supercell::titan::TitanInstantApps::saveCookie(String const&)::method;
// 11F83B0: using guessed type __int64;

//----- (0000000000A3922C) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::TitanInstantApps::~TitanInstantApps(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
