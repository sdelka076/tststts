//
// Group: titancomsupercelltitanKakao
// Total functions: 9
//

//----- (00000000001A38F8) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::Kakao::inviteFriend(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int8 v4; // w8
  __int64 v8; // x1
  int v9; // w0
  _BYTE v10[16]; // [xsp+0h] [xbp-60h] BYREF
  _BYTE v11[16]; // [xsp+10h] [xbp-50h] BYREF
  _BYTE v12[16]; // [xsp+20h] [xbp-40h] BYREF
  _BYTE v13[16]; // [xsp+30h] [xbp-30h] BYREF
  __int64 v14; // [xsp+48h] [xbp-18h]

  v4 = atomic_load(&`guard variable for'titan::com::supercell::titan::Kakao::inviteFriend(String const&,String const&,String const&,String const&)::method);
  v8 = a1;
  if ( (v4 & 1) == 0 )
  {
    v14 = a1;
    v9 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::Kakao::inviteFriend(String const&,String const&,String const&,String const&)::method);
    v8 = v14;
    if ( v9 )
    {
      titan::com::supercell::titan::Kakao::inviteFriend(String const&,String const&,String const&,String const&)::method = "inviteFriend";
      qword_11F7DD8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::Kakao::inviteFriend(String const&,String const&,String const&,String const&)::method);
      v8 = v14;
    }
  }
  String::String(v13, v8);
  String::String(v12, a2);
  String::String(v11, a3);
  String::String(v10, a4);
  safe_jni::static_function<titan::com::supercell::titan::Kakao,void>::operator()<String,String,String,String>(
    &titan::com::supercell::titan::Kakao::inviteFriend(String const&,String const&,String const&,String const&)::method,
    v13,
    v12,
    v11,
    v10);
  String::~String(v10);
  String::~String(v11);
  String::~String(v12);
  String::~String(v13);
}
// 11F36C0: using guessed type char `guard variable for'titan::com::supercell::titan::Kakao::inviteFriend(String const&,String const&,String const&,String const&)::method;
// 11F7DD0: using guessed type __int64 titan::com::supercell::titan::Kakao::inviteFriend(String const&,String const&,String const&,String const&)::method;
// 11F7DD8: using guessed type __int64;

//----- (0000000000287084) ----------------------------------------------------
void titan::com::supercell::titan::Kakao::logout()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::Kakao::logout(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::Kakao::logout(void)::method) )
  {
    titan::com::supercell::titan::Kakao::logout(void)::method = "logout";
    qword_11F0578 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::Kakao::logout(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::Kakao,void>::operator()<>(&titan::com::supercell::titan::Kakao::logout(void)::method);
}
// 11F0570: using guessed type __int64 titan::com::supercell::titan::Kakao::logout(void)::method;
// 11F0578: using guessed type __int64;
// 12025C8: using guessed type __guard `guard variable for'titan::com::supercell::titan::Kakao::logout(void)::method;

//----- (000000000053D9F0) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::Kakao::hibernate(char a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  char v3; // [xsp+Ch] [xbp-4h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::Kakao::hibernate(bool)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::Kakao::hibernate(bool)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::com::supercell::titan::Kakao::hibernate(bool)::method = "hibernate";
      qword_11EFD98 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::Kakao::hibernate(bool)::method);
      a1 = v3;
    }
  }
  safe_jni::static_function<titan::com::supercell::titan::Kakao,void>::operator()<bool>(
    &titan::com::supercell::titan::Kakao::hibernate(bool)::method,
    a1 & 1);
}
// 11EFD90: using guessed type __int64 titan::com::supercell::titan::Kakao::hibernate(bool)::method;
// 11EFD98: using guessed type __int64;
// 11FD720: using guessed type char `guard variable for'titan::com::supercell::titan::Kakao::hibernate(bool)::method;

//----- (00000000006AEEC4) ----------------------------------------------------
void titan::com::supercell::titan::Kakao::start()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::Kakao::start(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::Kakao::start(void)::method) )
  {
    titan::com::supercell::titan::Kakao::start(void)::method = "start";
    qword_11F0210 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::Kakao::start(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::Kakao,void>::operator()<>(&titan::com::supercell::titan::Kakao::start(void)::method);
}
// 11F0208: using guessed type __int64 titan::com::supercell::titan::Kakao::start(void)::method;
// 11F0210: using guessed type __int64;
// 11F0A50: using guessed type char `guard variable for'titan::com::supercell::titan::Kakao::start(void)::method;

//----- (0000000000733A00) ----------------------------------------------------
void titan::com::supercell::titan::Kakao::getFriends()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::Kakao::getFriends(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::Kakao::getFriends(void)::method) )
  {
    titan::com::supercell::titan::Kakao::getFriends(void)::method = "getFriends";
    qword_11EEDC8 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::Kakao::getFriends(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::Kakao,void>::operator()<>(&titan::com::supercell::titan::Kakao::getFriends(void)::method);
}
// 11EEDC0: using guessed type __int64 titan::com::supercell::titan::Kakao::getFriends(void)::method;
// 11EEDC8: using guessed type __int64;
// 11F7460: using guessed type char `guard variable for'titan::com::supercell::titan::Kakao::getFriends(void)::method;

//----- (000000000075EB64) ----------------------------------------------------
bool titan::com::supercell::titan::Kakao::isLoggedIn()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::Kakao::isLoggedIn(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::Kakao::isLoggedIn(void)::method) )
  {
    titan::com::supercell::titan::Kakao::isLoggedIn(void)::method = "isLoggedIn";
    qword_11EE828 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::Kakao::isLoggedIn(void)::method);
  }
  return safe_jni::static_function<titan::com::supercell::titan::Kakao,bool>::operator()<>(&titan::com::supercell::titan::Kakao::isLoggedIn(void)::method);
}
// 11EE820: using guessed type __int64 titan::com::supercell::titan::Kakao::isLoggedIn(void)::method;
// 11EE828: using guessed type __int64;
// 11F7268: using guessed type char `guard variable for'titan::com::supercell::titan::Kakao::isLoggedIn(void)::method;

//----- (00000000008F916C) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell5titan5KakaoC1EP8_jobject'
__int64 __fastcall titan::com::supercell::titan::Kakao::Kakao(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7CE20;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7CE20: using guessed type __int64 (__fastcall *off_D7CE20)(safe_jni::JavaClass *__hidden this);

//----- (000000000097407C) ----------------------------------------------------
void titan::com::supercell::titan::Kakao::login()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::Kakao::login(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::Kakao::login(void)::method) )
  {
    titan::com::supercell::titan::Kakao::login(void)::method = "login";
    qword_11F6528 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::Kakao::login(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::Kakao,void>::operator()<>(&titan::com::supercell::titan::Kakao::login(void)::method);
}
// 11F3600: using guessed type char `guard variable for'titan::com::supercell::titan::Kakao::login(void)::method;
// 11F6520: using guessed type __int64 titan::com::supercell::titan::Kakao::login(void)::method;
// 11F6528: using guessed type __int64;

//----- (000000000098D3B4) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::Kakao::~Kakao(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
