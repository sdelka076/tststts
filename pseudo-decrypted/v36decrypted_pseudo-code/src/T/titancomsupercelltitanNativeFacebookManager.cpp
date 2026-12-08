//
// Group: titancomsupercelltitanNativeFacebookManager
// Total functions: 17
//

//----- (000000000026DDC0) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::NativeFacebookManager::jniAppRequestDialog(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int8 v4; // w8
  __int64 v8; // x1
  int v9; // w0
  _BYTE v10[16]; // [xsp+0h] [xbp-60h] BYREF
  _BYTE v11[16]; // [xsp+10h] [xbp-50h] BYREF
  _BYTE v12[16]; // [xsp+20h] [xbp-40h] BYREF
  _BYTE v13[16]; // [xsp+30h] [xbp-30h] BYREF
  __int64 v14; // [xsp+48h] [xbp-18h]

  v4 = atomic_load(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniAppRequestDialog(String const&,String const&,String const&,String const&)::method);
  v8 = a1;
  if ( (v4 & 1) == 0 )
  {
    v14 = a1;
    v9 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniAppRequestDialog(String const&,String const&,String const&,String const&)::method);
    v8 = v14;
    if ( v9 )
    {
      titan::com::supercell::titan::NativeFacebookManager::jniAppRequestDialog(String const&,String const&,String const&,String const&)::method = "jniAppRequestDialog";
      qword_11FD640 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniAppRequestDialog(String const&,String const&,String const&,String const&)::method);
      v8 = v14;
    }
  }
  String::String(v13, v8);
  String::String(v12, a2);
  String::String(v11, a3);
  String::String(v10, a4);
  safe_jni::static_function<titan::com::supercell::titan::NativeFacebookManager,void>::operator()<String,String,String,String>(
    &titan::com::supercell::titan::NativeFacebookManager::jniAppRequestDialog(String const&,String const&,String const&,String const&)::method,
    v13,
    v12,
    v11,
    v10);
  String::~String(v10);
  String::~String(v11);
  String::~String(v12);
  String::~String(v13);
}
// 11F08A8: using guessed type char `guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniAppRequestDialog(String const&,String const&,String const&,String const&)::method;
// 11FD638: using guessed type __int64 titan::com::supercell::titan::NativeFacebookManager::jniAppRequestDialog(String const&,String const&,String const&,String const&)::method;
// 11FD640: using guessed type __int64;

//----- (00000000003F4C8C) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::NativeFacebookManager::jniGetAttributionID@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniGetAttributionID(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniGetAttributionID(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::NativeFacebookManager::jniGetAttributionID(void)::method = "jniGetAttributionID";
      qword_11F03D8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniGetAttributionID(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::NativeFacebookManager,String>::operator()<>(
           &titan::com::supercell::titan::NativeFacebookManager::jniGetAttributionID(void)::method,
           a1);
}
// 11F03D0: using guessed type __int64 titan::com::supercell::titan::NativeFacebookManager::jniGetAttributionID(void)::method;
// 11F03D8: using guessed type __int64;

//----- (00000000003F85DC) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::NativeFacebookManager::jniDeleteAppRequest(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniDeleteAppRequest(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniDeleteAppRequest(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::NativeFacebookManager::jniDeleteAppRequest(String const&)::method = "jniDeleteAppRequest";
      qword_11F6FF8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniDeleteAppRequest(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::NativeFacebookManager,void>::operator()<String>(
    &titan::com::supercell::titan::NativeFacebookManager::jniDeleteAppRequest(String const&)::method,
    v5);
  String::~String(v5);
}
// 11EEA88: using guessed type char `guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniDeleteAppRequest(String const&)::method;
// 11F6FF0: using guessed type __int64 titan::com::supercell::titan::NativeFacebookManager::jniDeleteAppRequest(String const&)::method;
// 11F6FF8: using guessed type __int64;

//----- (0000000000446510) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell5titan21NativeFacebookManagerC1EP8_jobject'
__int64 __fastcall titan::com::supercell::titan::NativeFacebookManager::NativeFacebookManager(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7D190;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7D190: using guessed type __int64 (__fastcall *off_D7D190)(safe_jni::JavaClass *__hidden this);

//----- (0000000000447DC8) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::NativeFacebookManager::jniLinkStatistics(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniLinkStatistics(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniLinkStatistics(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::NativeFacebookManager::jniLinkStatistics(String const&)::method = "jniLinkStatistics";
      qword_11F79D0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniLinkStatistics(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::NativeFacebookManager,void>::operator()<String>(
    &titan::com::supercell::titan::NativeFacebookManager::jniLinkStatistics(String const&)::method,
    v5);
  String::~String(v5);
}
// 11F6788: using guessed type char `guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniLinkStatistics(String const&)::method;
// 11F79C8: using guessed type __int64 titan::com::supercell::titan::NativeFacebookManager::jniLinkStatistics(String const&)::method;
// 11F79D0: using guessed type __int64;

//----- (00000000005629F0) ----------------------------------------------------
void titan::com::supercell::titan::NativeFacebookManager::jniRequestFriends()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniRequestFriends(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniRequestFriends(void)::method) )
  {
    titan::com::supercell::titan::NativeFacebookManager::jniRequestFriends(void)::method = "jniRequestFriends";
    qword_11F7BD0 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniRequestFriends(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::NativeFacebookManager,void>::operator()<>(&titan::com::supercell::titan::NativeFacebookManager::jniRequestFriends(void)::method);
}
// 11F7BC8: using guessed type __int64 titan::com::supercell::titan::NativeFacebookManager::jniRequestFriends(void)::method;
// 11F7BD0: using guessed type __int64;
// 11F7CB8: using guessed type char `guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniRequestFriends(void)::method;

//----- (0000000000576BA8) ----------------------------------------------------
void titan::com::supercell::titan::NativeFacebookManager::jniLogout()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniLogout(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniLogout(void)::method) )
  {
    titan::com::supercell::titan::NativeFacebookManager::jniLogout(void)::method = "jniLogout";
    qword_11F75E8 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniLogout(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::NativeFacebookManager,void>::operator()<>(&titan::com::supercell::titan::NativeFacebookManager::jniLogout(void)::method);
}
// 11EF000: using guessed type char `guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniLogout(void)::method;
// 11F75E0: using guessed type __int64 titan::com::supercell::titan::NativeFacebookManager::jniLogout(void)::method;
// 11F75E8: using guessed type __int64;

//----- (0000000000596B60) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::NativeFacebookManager::jniLike(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniLike(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniLike(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::NativeFacebookManager::jniLike(String const&)::method = "jniLike";
      qword_11F7C28 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniLike(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::NativeFacebookManager,void>::operator()<String>(
    &titan::com::supercell::titan::NativeFacebookManager::jniLike(String const&)::method,
    v5);
  String::~String(v5);
}
// 11F7C20: using guessed type __int64 titan::com::supercell::titan::NativeFacebookManager::jniLike(String const&)::method;
// 11F7C28: using guessed type __int64;

//----- (00000000006244C8) ----------------------------------------------------
void titan::com::supercell::titan::NativeFacebookManager::jniActivateApp()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniActivateApp(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniActivateApp(void)::method) )
  {
    titan::com::supercell::titan::NativeFacebookManager::jniActivateApp(void)::method[0] = "jniActivateApp";
    titan::com::supercell::titan::NativeFacebookManager::jniActivateApp(void)::method[1] = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniActivateApp(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::NativeFacebookManager,void>::operator()<>(titan::com::supercell::titan::NativeFacebookManager::jniActivateApp(void)::method);
}
// 11F6990: using guessed type char `guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniActivateApp(void)::method;
// 120A768: using guessed type _QWORD titan::com::supercell::titan::NativeFacebookManager::jniActivateApp(void)::method[2];

//----- (0000000000636274) ----------------------------------------------------
void titan::com::supercell::titan::NativeFacebookManager::jniAuthorize()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniAuthorize(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniAuthorize(void)::method) )
  {
    titan::com::supercell::titan::NativeFacebookManager::jniAuthorize(void)::method = "jniAuthorize";
    qword_11F7A20 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniAuthorize(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::NativeFacebookManager,void>::operator()<>(&titan::com::supercell::titan::NativeFacebookManager::jniAuthorize(void)::method);
}
// 11F6688: using guessed type char `guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniAuthorize(void)::method;
// 11F7A18: using guessed type __int64 titan::com::supercell::titan::NativeFacebookManager::jniAuthorize(void)::method;
// 11F7A20: using guessed type __int64;

//----- (0000000000675E58) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::NativeFacebookManager::jniInit(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniInit(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniInit(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::NativeFacebookManager::jniInit(String const&)::method = "jniInit";
      qword_11F4F38 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniInit(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::NativeFacebookManager,void>::operator()<String>(
    &titan::com::supercell::titan::NativeFacebookManager::jniInit(String const&)::method,
    v5);
  String::~String(v5);
}
// 11F4F30: using guessed type __int64 titan::com::supercell::titan::NativeFacebookManager::jniInit(String const&)::method;
// 11F4F38: using guessed type __int64;
// 11F7C18: using guessed type char `guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniInit(String const&)::method;

//----- (00000000006D108C) ----------------------------------------------------
bool titan::com::supercell::titan::NativeFacebookManager::jniIsLogged()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniIsLogged(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniIsLogged(void)::method) )
  {
    titan::com::supercell::titan::NativeFacebookManager::jniIsLogged(void)::method = "jniIsLogged";
    qword_11F7DB0 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniIsLogged(void)::method);
  }
  return safe_jni::static_function<titan::com::supercell::titan::NativeFacebookManager,bool>::operator()<>(&titan::com::supercell::titan::NativeFacebookManager::jniIsLogged(void)::method);
}
// 11EFD38: using guessed type char `guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniIsLogged(void)::method;
// 11F7DA8: using guessed type __int64 titan::com::supercell::titan::NativeFacebookManager::jniIsLogged(void)::method;
// 11F7DB0: using guessed type __int64;

//----- (000000000072C314) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::NativeFacebookManager::jniRequestUserInfo(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniRequestUserInfo(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniRequestUserInfo(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::NativeFacebookManager::jniRequestUserInfo(String const&)::method = "jniRequestUserInfo";
      qword_11FD820 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniRequestUserInfo(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::NativeFacebookManager,void>::operator()<String>(
    &titan::com::supercell::titan::NativeFacebookManager::jniRequestUserInfo(String const&)::method,
    v5);
  String::~String(v5);
}
// 11F6F40: using guessed type char `guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniRequestUserInfo(String const&)::method;
// 11FD818: using guessed type __int64 titan::com::supercell::titan::NativeFacebookManager::jniRequestUserInfo(String const&)::method;
// 11FD820: using guessed type __int64;

//----- (00000000008BAD5C) ----------------------------------------------------
bool titan::com::supercell::titan::NativeFacebookManager::jniCanPublish()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniCanPublish(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniCanPublish(void)::method) )
  {
    titan::com::supercell::titan::NativeFacebookManager::jniCanPublish(void)::method = "jniCanPublish";
    qword_11EE7B0 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniCanPublish(void)::method);
  }
  return safe_jni::static_function<titan::com::supercell::titan::NativeFacebookManager,bool>::operator()<>(&titan::com::supercell::titan::NativeFacebookManager::jniCanPublish(void)::method);
}
// 11EE7A8: using guessed type __int64 titan::com::supercell::titan::NativeFacebookManager::jniCanPublish(void)::method;
// 11EE7B0: using guessed type __int64;
// 11F74B0: using guessed type char `guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniCanPublish(void)::method;

//----- (0000000000919C6C) ----------------------------------------------------
void titan::com::supercell::titan::NativeFacebookManager::jniRequestNewPublishPermissions()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniRequestNewPublishPermissions(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniRequestNewPublishPermissions(void)::method) )
  {
    titan::com::supercell::titan::NativeFacebookManager::jniRequestNewPublishPermissions(void)::method = "jniRequestNewPublishPermissions";
    unk_120A960 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniRequestNewPublishPermissions(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::NativeFacebookManager,void>::operator()<>(&titan::com::supercell::titan::NativeFacebookManager::jniRequestNewPublishPermissions(void)::method);
}
// 11F65C0: using guessed type char `guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniRequestNewPublishPermissions(void)::method;

//----- (000000000092C2A0) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::NativeFacebookManager::jniFeedDialog(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned __int8 v5; // w8
  __int64 v10; // x1
  int v11; // w0
  _BYTE v13[16]; // [xsp+10h] [xbp-70h] BYREF
  _BYTE v14[16]; // [xsp+20h] [xbp-60h] BYREF
  _BYTE v15[16]; // [xsp+30h] [xbp-50h] BYREF
  _BYTE v16[16]; // [xsp+40h] [xbp-40h] BYREF
  _BYTE v17[16]; // [xsp+50h] [xbp-30h] BYREF

  v5 = atomic_load(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniFeedDialog(String const&,String const&,String const&,String const&,String const&)::method);
  v10 = a1;
  if ( (v5 & 1) == 0 )
  {
    v11 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniFeedDialog(String const&,String const&,String const&,String const&,String const&)::method);
    v10 = a1;
    if ( v11 )
    {
      titan::com::supercell::titan::NativeFacebookManager::jniFeedDialog(String const&,String const&,String const&,String const&,String const&)::method = "jniFeedDialog";
      qword_11F79F8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniFeedDialog(String const&,String const&,String const&,String const&,String const&)::method);
      v10 = a1;
    }
  }
  String::String(v17, v10);
  String::String(v16, a2);
  String::String(v15, a3);
  String::String(v14, a4);
  String::String(v13, a5);
  safe_jni::static_function<titan::com::supercell::titan::NativeFacebookManager,void>::operator()<String,String,String,String,String>(
    &titan::com::supercell::titan::NativeFacebookManager::jniFeedDialog(String const&,String const&,String const&,String const&,String const&)::method,
    v17,
    v16,
    v15,
    v14,
    v13);
  String::~String(v13);
  String::~String(v14);
  String::~String(v15);
  String::~String(v16);
  String::~String(v17);
}
// 11EEDD0: using guessed type char `guard variable for'titan::com::supercell::titan::NativeFacebookManager::jniFeedDialog(String const&,String const&,String const&,String const&,String const&)::method;
// 11F79F0: using guessed type __int64 titan::com::supercell::titan::NativeFacebookManager::jniFeedDialog(String const&,String const&,String const&,String const&,String const&)::method;
// 11F79F8: using guessed type __int64;

//----- (000000000099EF48) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::NativeFacebookManager::~NativeFacebookManager(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
