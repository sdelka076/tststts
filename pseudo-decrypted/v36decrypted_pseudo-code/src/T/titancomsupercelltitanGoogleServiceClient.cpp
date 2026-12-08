//
// Group: titancomsupercelltitanGoogleServiceClient
// Total functions: 11
//

//----- (00000000001AE560) ----------------------------------------------------
bool __fastcall titan::com::supercell::titan::GoogleServiceClient::isSignedIn(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::isSignedIn(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::isSignedIn(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::GoogleServiceClient::isSignedIn(void)::method = "isSignedIn";
      qword_11F7D20 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::isSignedIn(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::com::supercell::titan::GoogleServiceClient,bool>::operator()<>(
           &titan::com::supercell::titan::GoogleServiceClient::isSignedIn(void)::method,
           *(a1 + 8));
}
// 11F7D18: using guessed type __int64 titan::com::supercell::titan::GoogleServiceClient::isSignedIn(void)::method;
// 11F7D20: using guessed type __int64;
// 11FF968: using guessed type char `guard variable for'titan::com::supercell::titan::GoogleServiceClient::isSignedIn(void)::method;

//----- (000000000025F88C) ----------------------------------------------------
bool __fastcall titan::com::supercell::titan::GoogleServiceClient::isAvailable(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::isAvailable(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::isAvailable(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::GoogleServiceClient::isAvailable(void)::method = "isAvailable";
      qword_11F7A10 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::isAvailable(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::com::supercell::titan::GoogleServiceClient,bool>::operator()<>(
           &titan::com::supercell::titan::GoogleServiceClient::isAvailable(void)::method,
           *(a1 + 8));
}
// 11F7130: using guessed type char `guard variable for'titan::com::supercell::titan::GoogleServiceClient::isAvailable(void)::method;
// 11F7A08: using guessed type __int64 titan::com::supercell::titan::GoogleServiceClient::isAvailable(void)::method;
// 11F7A10: using guessed type __int64;

//----- (000000000027D764) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::GoogleServiceClient::getPlayerDisplayName@<X0>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::getPlayerDisplayName(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::getPlayerDisplayName(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::titan::GoogleServiceClient::getPlayerDisplayName(void)::method = "getPlayerDisplayName";
      qword_11EFFE0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::getPlayerDisplayName(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::com::supercell::titan::GoogleServiceClient,String>::operator()<>(
           &titan::com::supercell::titan::GoogleServiceClient::getPlayerDisplayName(void)::method,
           *(a1 + 8),
           a2);
}
// 11EED50: using guessed type char `guard variable for'titan::com::supercell::titan::GoogleServiceClient::getPlayerDisplayName(void)::method;
// 11EFFD8: using guessed type __int64 titan::com::supercell::titan::GoogleServiceClient::getPlayerDisplayName(void)::method;
// 11EFFE0: using guessed type __int64;

//----- (00000000003F3968) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::GoogleServiceClient::forNative_signIn(__int64 a1, char a2)
{
  unsigned __int8 v2; // w8
  int v3; // w0
  int v4; // w8
  char v5; // [xsp+4h] [xbp-Ch]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::forNative_signIn(bool)::method);
  if ( (v2 & 1) == 0 )
  {
    v6 = a1;
    v5 = a2;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::forNative_signIn(bool)::method);
    a2 = v5;
    v4 = v3;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::titan::GoogleServiceClient::forNative_signIn(bool)::method = "forNative_signIn";
      qword_11F9AF8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::forNative_signIn(bool)::method);
      a1 = v6;
      a2 = v5;
    }
  }
  safe_jni::function<titan::com::supercell::titan::GoogleServiceClient,void>::operator()<bool>(
    &titan::com::supercell::titan::GoogleServiceClient::forNative_signIn(bool)::method,
    *(a1 + 8),
    a2 & 1);
}
// 11F3800: using guessed type char `guard variable for'titan::com::supercell::titan::GoogleServiceClient::forNative_signIn(bool)::method;
// 11F9AF0: using guessed type __int64 titan::com::supercell::titan::GoogleServiceClient::forNative_signIn(bool)::method;
// 11F9AF8: using guessed type __int64;

//----- (000000000045983C) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell5titan19GoogleServiceClientC1EP8_jobject'
__int64 __fastcall titan::com::supercell::titan::GoogleServiceClient::GoogleServiceClient(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7B8A0;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7B8A0: using guessed type __int64 (__fastcall *off_D7B8A0)(safe_jni::JavaClass *__hidden this);

//----- (00000000005F4474) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::GoogleServiceClient::forNative_signOut(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::forNative_signOut(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::forNative_signOut(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::com::supercell::titan::GoogleServiceClient::forNative_signOut(void)::method = "forNative_signOut";
      qword_11FD5E0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::forNative_signOut(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::com::supercell::titan::GoogleServiceClient,void>::operator()<>(
    &titan::com::supercell::titan::GoogleServiceClient::forNative_signOut(void)::method,
    *(a1 + 8));
}
// 11F7AB0: using guessed type char `guard variable for'titan::com::supercell::titan::GoogleServiceClient::forNative_signOut(void)::method;
// 11FD5D8: using guessed type __int64 titan::com::supercell::titan::GoogleServiceClient::forNative_signOut(void)::method;
// 11FD5E0: using guessed type __int64;

//----- (00000000006DA4CC) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::GoogleServiceClient::getPlayerId@<X0>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::getPlayerId(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::getPlayerId(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::titan::GoogleServiceClient::getPlayerId(void)::method = "getPlayerId";
      qword_11F67C0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::getPlayerId(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::com::supercell::titan::GoogleServiceClient,String>::operator()<>(
           &titan::com::supercell::titan::GoogleServiceClient::getPlayerId(void)::method,
           *(a1 + 8),
           a2);
}
// 11F6408: using guessed type char `guard variable for'titan::com::supercell::titan::GoogleServiceClient::getPlayerId(void)::method;
// 11F67B8: using guessed type __int64 titan::com::supercell::titan::GoogleServiceClient::getPlayerId(void)::method;
// 11F67C0: using guessed type __int64;

//----- (000000000072FA54) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::GoogleServiceClient::getAuthCode@<X0>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::getAuthCode(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::getAuthCode(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::titan::GoogleServiceClient::getAuthCode(void)::method = "getAuthCode";
      qword_11F0A48 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::getAuthCode(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::com::supercell::titan::GoogleServiceClient,String>::operator()<>(
           &titan::com::supercell::titan::GoogleServiceClient::getAuthCode(void)::method,
           *(a1 + 8),
           a2);
}
// 11F0A40: using guessed type __int64 titan::com::supercell::titan::GoogleServiceClient::getAuthCode(void)::method;
// 11F0A48: using guessed type __int64;
// 1201AD8: using guessed type char `guard variable for'titan::com::supercell::titan::GoogleServiceClient::getAuthCode(void)::method;

//----- (000000000089D87C) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::GoogleServiceClient::unlockAchievement(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  _jobject *v3; // x19
  __int64 v4; // x19
  int v5; // w8
  _BYTE v6[16]; // [xsp+0h] [xbp-20h] BYREF
  __int64 v7; // [xsp+18h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::unlockAchievement(String const&)::method);
  if ( (v2 & 1) == 0 )
  {
    v7 = a1;
    v4 = a2;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::unlockAchievement(String const&)::method);
    a1 = v7;
    a2 = v4;
    if ( v5 )
    {
      titan::com::supercell::titan::GoogleServiceClient::unlockAchievement(String const&)::method = "unlockAchievement";
      qword_11F3660 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::unlockAchievement(String const&)::method);
      a1 = v7;
      a2 = v4;
    }
  }
  v3 = *(a1 + 8);
  String::String(v6, a2);
  safe_jni::function<titan::com::supercell::titan::GoogleServiceClient,void>::operator()<String>(
    &titan::com::supercell::titan::GoogleServiceClient::unlockAchievement(String const&)::method,
    v3,
    v6);
  String::~String(v6);
}
// 11F0768: using guessed type char `guard variable for'titan::com::supercell::titan::GoogleServiceClient::unlockAchievement(String const&)::method;
// 11F3658: using guessed type __int64 titan::com::supercell::titan::GoogleServiceClient::unlockAchievement(String const&)::method;
// 11F3660: using guessed type __int64;

//----- (00000000008D061C) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::GoogleServiceClient::showAchievements(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::showAchievements(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::showAchievements(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::com::supercell::titan::GoogleServiceClient::showAchievements(void)::method = "showAchievements";
      qword_11F8040 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GoogleServiceClient::showAchievements(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::com::supercell::titan::GoogleServiceClient,void>::operator()<>(
    &titan::com::supercell::titan::GoogleServiceClient::showAchievements(void)::method,
    *(a1 + 8));
}
// 11EF028: using guessed type char `guard variable for'titan::com::supercell::titan::GoogleServiceClient::showAchievements(void)::method;
// 11F8038: using guessed type __int64 titan::com::supercell::titan::GoogleServiceClient::showAchievements(void)::method;
// 11F8040: using guessed type __int64;

//----- (0000000000A0D6D0) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::GoogleServiceClient::~GoogleServiceClient(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
