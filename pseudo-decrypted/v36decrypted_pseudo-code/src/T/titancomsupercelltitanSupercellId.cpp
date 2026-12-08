//
// Group: titancomsupercelltitanSupercellId
// Total functions: 24
//

//----- (00000000001B41EC) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::SupercellId::openWindow(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // w8
  _jobject *v5; // x20
  __int64 v6; // x20
  int v7; // w8
  __int64 v8; // [xsp+8h] [xbp-38h]
  _BYTE v9[16]; // [xsp+10h] [xbp-30h] BYREF
  _BYTE v10[16]; // [xsp+20h] [xbp-20h] BYREF

  v3 = atomic_load(&`guard variable for'titan::com::supercell::titan::SupercellId::openWindow(String const&,String const&)::method);
  if ( (v3 & 1) == 0 )
  {
    v8 = a1;
    v6 = a2;
    v7 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::SupercellId::openWindow(String const&,String const&)::method);
    a1 = v8;
    a2 = v6;
    if ( v7 )
    {
      titan::com::supercell::titan::SupercellId::openWindow(String const&,String const&)::method = "openWindow";
      qword_11F6CD8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::SupercellId::openWindow(String const&,String const&)::method);
      a1 = v8;
      a2 = v6;
    }
  }
  v5 = *(a1 + 8);
  String::String(v10, a2);
  String::String(v9, a3);
  safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<String,String>(
    &titan::com::supercell::titan::SupercellId::openWindow(String const&,String const&)::method,
    v5,
    v10,
    v9);
  String::~String(v9);
  String::~String(v10);
}
// 11F4EF0: using guessed type char `guard variable for'titan::com::supercell::titan::SupercellId::openWindow(String const&,String const&)::method;
// 11F6CD0: using guessed type __int64 titan::com::supercell::titan::SupercellId::openWindow(String const&,String const&)::method;
// 11F6CD8: using guessed type __int64;

//----- (00000000001B4EC0) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::SupercellId::accountBound(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  _jobject *v3; // x19
  __int64 v4; // x19
  int v5; // w8
  _BYTE v6[16]; // [xsp+0h] [xbp-20h] BYREF
  __int64 v7; // [xsp+18h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::SupercellId::accountBound(String const&)::method);
  if ( (v2 & 1) == 0 )
  {
    v7 = a1;
    v4 = a2;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::SupercellId::accountBound(String const&)::method);
    a1 = v7;
    a2 = v4;
    if ( v5 )
    {
      titan::com::supercell::titan::SupercellId::accountBound(String const&)::method = "accountBound";
      qword_11F6BA0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::SupercellId::accountBound(String const&)::method);
      a1 = v7;
      a2 = v4;
    }
  }
  v3 = *(a1 + 8);
  String::String(v6, a2);
  safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<String>(
    &titan::com::supercell::titan::SupercellId::accountBound(String const&)::method,
    v3,
    v6);
  String::~String(v6);
}
// 11F6B98: using guessed type __int64 titan::com::supercell::titan::SupercellId::accountBound(String const&)::method;
// 11F6BA0: using guessed type __int64;
// 120A850: using guessed type __guard `guard variable for'titan::com::supercell::titan::SupercellId::accountBound(String const&)::method;

//----- (00000000001CA77C) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::SupercellId::setObjPtr(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  __int64 v3; // x2
  int v4; // w8
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::SupercellId::setObjPtr(long)::method);
  v3 = a2;
  if ( (v2 & 1) == 0 )
  {
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::SupercellId::setObjPtr(long)::method);
    v3 = a2;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::titan::SupercellId::setObjPtr(long)::method = "setObjPtr";
      qword_11F3288 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::SupercellId::setObjPtr(long)::method);
      v3 = a2;
      a1 = v6;
    }
  }
  safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<long>(
    &titan::com::supercell::titan::SupercellId::setObjPtr(long)::method,
    *(a1 + 8),
    v3);
}
// 11EE978: using guessed type char `guard variable for'titan::com::supercell::titan::SupercellId::setObjPtr(long)::method;
// 11F3280: using guessed type __int64 titan::com::supercell::titan::SupercellId::setObjPtr(long)::method;
// 11F3288: using guessed type __int64;

//----- (0000000000280670) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::SupercellId::completeClaimShopItem(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  _jobject *v3; // x19
  __int64 v4; // x19
  int v5; // w8
  _BYTE v6[16]; // [xsp+0h] [xbp-20h] BYREF
  __int64 v7; // [xsp+18h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::SupercellId::completeClaimShopItem(String const&)::method);
  if ( (v2 & 1) == 0 )
  {
    v7 = a1;
    v4 = a2;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::SupercellId::completeClaimShopItem(String const&)::method);
    a1 = v7;
    a2 = v4;
    if ( v5 )
    {
      titan::com::supercell::titan::SupercellId::completeClaimShopItem(String const&)::method = "completeClaimShopItem";
      qword_11F31E0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::SupercellId::completeClaimShopItem(String const&)::method);
      a1 = v7;
      a2 = v4;
    }
  }
  v3 = *(a1 + 8);
  String::String(v6, a2);
  safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<String>(
    &titan::com::supercell::titan::SupercellId::completeClaimShopItem(String const&)::method,
    v3,
    v6);
  String::~String(v6);
}
// 11F31D8: using guessed type __int64 titan::com::supercell::titan::SupercellId::completeClaimShopItem(String const&)::method;
// 11F31E0: using guessed type __int64;
// 11F7588: using guessed type char `guard variable for'titan::com::supercell::titan::SupercellId::completeClaimShopItem(String const&)::method;

//----- (00000000002A0228) ----------------------------------------------------
__int64 __fastcall titan::com::supercell::titan::SupercellId::getObjPtr(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::SupercellId::getObjPtr(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::SupercellId::getObjPtr(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::SupercellId::getObjPtr(void)::method = "getObjPtr";
      qword_11F06C0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::SupercellId::getObjPtr(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::com::supercell::titan::SupercellId,long>::operator()<>(
           &titan::com::supercell::titan::SupercellId::getObjPtr(void)::method,
           *(a1 + 8));
}
// 11F06B8: using guessed type __int64 titan::com::supercell::titan::SupercellId::getObjPtr(void)::method;
// 11F06C0: using guessed type __int64;
// 11F7CC0: using guessed type char `guard variable for'titan::com::supercell::titan::SupercellId::getObjPtr(void)::method;

//----- (00000000003601B8) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::SupercellId::setNotificationsAllowed(__int64 a1, char a2)
{
  unsigned __int8 v2; // w8
  int v3; // w0
  int v4; // w8
  char v5; // [xsp+4h] [xbp-Ch]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::SupercellId::setNotificationsAllowed(bool)::method);
  if ( (v2 & 1) == 0 )
  {
    v6 = a1;
    v5 = a2;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::SupercellId::setNotificationsAllowed(bool)::method);
    a2 = v5;
    v4 = v3;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::titan::SupercellId::setNotificationsAllowed(bool)::method = "setNotificationsAllowed";
      qword_11FFA40 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::SupercellId::setNotificationsAllowed(bool)::method);
      a1 = v6;
      a2 = v5;
    }
  }
  safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<bool>(
    &titan::com::supercell::titan::SupercellId::setNotificationsAllowed(bool)::method,
    *(a1 + 8),
    a2 & 1);
}
// 11F3540: using guessed type char `guard variable for'titan::com::supercell::titan::SupercellId::setNotificationsAllowed(bool)::method;
// 11FFA38: using guessed type __int64 titan::com::supercell::titan::SupercellId::setNotificationsAllowed(bool)::method;
// 11FFA40: using guessed type __int64;

//----- (0000000000395DA4) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::SupercellId::respondToDonation(__int64 a1, __int64 a2, char a3)
{
  unsigned __int8 v3; // w8
  _jobject *v5; // x20
  __int64 v6; // x20
  int v7; // w8
  __int64 v8; // [xsp+8h] [xbp-28h]
  _BYTE v9[16]; // [xsp+10h] [xbp-20h] BYREF

  v3 = atomic_load(&`guard variable for'titan::com::supercell::titan::SupercellId::respondToDonation(String const&,bool)::method);
  if ( (v3 & 1) == 0 )
  {
    v8 = a1;
    v6 = a2;
    v7 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::SupercellId::respondToDonation(String const&,bool)::method);
    a1 = v8;
    a2 = v6;
    if ( v7 )
    {
      titan::com::supercell::titan::SupercellId::respondToDonation(String const&,bool)::method = "respondToDonation";
      qword_11FBD10 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::SupercellId::respondToDonation(String const&,bool)::method);
      a1 = v8;
      a2 = v6;
    }
  }
  v5 = *(a1 + 8);
  String::String(v9, a2);
  safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<String,bool>(
    &titan::com::supercell::titan::SupercellId::respondToDonation(String const&,bool)::method,
    v5,
    v9,
    a3 & 1);
  String::~String(v9);
}
// 11F7008: using guessed type char `guard variable for'titan::com::supercell::titan::SupercellId::respondToDonation(String const&,bool)::method;
// 11FBD08: using guessed type __int64 titan::com::supercell::titan::SupercellId::respondToDonation(String const&,bool)::method;
// 11FBD10: using guessed type __int64;

//----- (00000000003FF604) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::SupercellId::init(__int64 a1, char a2)
{
  unsigned __int8 v2; // w8
  int v3; // w0
  int v4; // w8
  char v5; // [xsp+4h] [xbp-Ch]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::SupercellId::init(bool)::method);
  if ( (v2 & 1) == 0 )
  {
    v6 = a1;
    v5 = a2;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::SupercellId::init(bool)::method);
    a2 = v5;
    v4 = v3;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::titan::SupercellId::init(bool)::method = "init";
      qword_11F6DB0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::SupercellId::init(bool)::method);
      a1 = v6;
      a2 = v5;
    }
  }
  safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<bool>(
    &titan::com::supercell::titan::SupercellId::init(bool)::method,
    *(a1 + 8),
    a2 & 1);
}
// 11F6DA8: using guessed type __int64 titan::com::supercell::titan::SupercellId::init(bool)::method;
// 11F6DB0: using guessed type __int64;
// 11F7CC8: using guessed type char `guard variable for'titan::com::supercell::titan::SupercellId::init(bool)::method;

//----- (00000000004523E4) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell5titan11SupercellIdC1EP8_jobject'
__int64 __fastcall titan::com::supercell::titan::SupercellId::SupercellId(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7C0E0;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7C0E0: using guessed type __int64 (__fastcall *off_D7C0E0)(safe_jni::JavaClass *__hidden this);

//----- (00000000004675E0) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::SupercellId::openPublicProfile(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  _jobject *v3; // x19
  __int64 v4; // x19
  int v5; // w8
  _BYTE v6[16]; // [xsp+0h] [xbp-20h] BYREF
  __int64 v7; // [xsp+18h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::SupercellId::openPublicProfile(String const&)::method);
  if ( (v2 & 1) == 0 )
  {
    v7 = a1;
    v4 = a2;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::SupercellId::openPublicProfile(String const&)::method);
    a1 = v7;
    a2 = v4;
    if ( v5 )
    {
      titan::com::supercell::titan::SupercellId::openPublicProfile(String const&)::method = "openPublicProfile";
      qword_11F3818 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::SupercellId::openPublicProfile(String const&)::method);
      a1 = v7;
      a2 = v4;
    }
  }
  v3 = *(a1 + 8);
  String::String(v6, a2);
  safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<String>(
    &titan::com::supercell::titan::SupercellId::openPublicProfile(String const&)::method,
    v3,
    v6);
  String::~String(v6);
}
// 11F00C8: using guessed type char `guard variable for'titan::com::supercell::titan::SupercellId::openPublicProfile(String const&)::method;
// 11F3810: using guessed type __int64 titan::com::supercell::titan::SupercellId::openPublicProfile(String const&)::method;
// 11F3818: using guessed type __int64;

//----- (000000000051DE08) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::SupercellId::showErrorPopup(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  _jobject *v3; // x19
  __int64 v4; // x19
  int v5; // w8
  _BYTE v6[16]; // [xsp+0h] [xbp-20h] BYREF
  __int64 v7; // [xsp+18h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::SupercellId::showErrorPopup(String const&)::method);
  if ( (v2 & 1) == 0 )
  {
    v7 = a1;
    v4 = a2;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::SupercellId::showErrorPopup(String const&)::method);
    a1 = v7;
    a2 = v4;
    if ( v5 )
    {
      titan::com::supercell::titan::SupercellId::showErrorPopup(String const&)::method = "showErrorPopup";
      qword_11F7E58 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::SupercellId::showErrorPopup(String const&)::method);
      a1 = v7;
      a2 = v4;
    }
  }
  v3 = *(a1 + 8);
  String::String(v6, a2);
  safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<String>(
    &titan::com::supercell::titan::SupercellId::showErrorPopup(String const&)::method,
    v3,
    v6);
  String::~String(v6);
}
// 11F7E50: using guessed type __int64 titan::com::supercell::titan::SupercellId::showErrorPopup(String const&)::method;
// 11F7E58: using guessed type __int64;
// 11FD770: using guessed type char `guard variable for'titan::com::supercell::titan::SupercellId::showErrorPopup(String const&)::method;

//----- (00000000005C89B8) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::SupercellId::accountBindingFailed(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::SupercellId::accountBindingFailed(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::SupercellId::accountBindingFailed(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::com::supercell::titan::SupercellId::accountBindingFailed(void)::method = "accountBindingFailed";
      qword_11F77E0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::SupercellId::accountBindingFailed(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<>(
    &titan::com::supercell::titan::SupercellId::accountBindingFailed(void)::method,
    *(a1 + 8));
}
// 11F6D08: using guessed type char `guard variable for'titan::com::supercell::titan::SupercellId::accountBindingFailed(void)::method;
// 11F77D8: using guessed type __int64 titan::com::supercell::titan::SupercellId::accountBindingFailed(void)::method;
// 11F77E0: using guessed type __int64;

//----- (00000000005F32E0) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::SupercellId::getVersionString@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::SupercellId::getVersionString(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::SupercellId::getVersionString(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::titan::SupercellId::getVersionString(void)::method = "getVersionString";
      unk_120A9C8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::SupercellId::getVersionString(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::com::supercell::titan::SupercellId,String>::operator()<>(
           &titan::com::supercell::titan::SupercellId::getVersionString(void)::method,
           *(a1 + 8),
           a2);
}
// 11F7CB0: using guessed type char `guard variable for'titan::com::supercell::titan::SupercellId::getVersionString(void)::method;

//----- (00000000006236E0) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::SupercellId::handleNotification(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  _jobject *v3; // x19
  __int64 v4; // x19
  int v5; // w8
  _BYTE v6[16]; // [xsp+0h] [xbp-20h] BYREF
  __int64 v7; // [xsp+18h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::SupercellId::handleNotification(String const&)::method);
  if ( (v2 & 1) == 0 )
  {
    v7 = a1;
    v4 = a2;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::SupercellId::handleNotification(String const&)::method);
    a1 = v7;
    a2 = v4;
    if ( v5 )
    {
      titan::com::supercell::titan::SupercellId::handleNotification(String const&)::method = "handleNotification";
      qword_11F2BE8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::SupercellId::handleNotification(String const&)::method);
      a1 = v7;
      a2 = v4;
    }
  }
  v3 = *(a1 + 8);
  String::String(v6, a2);
  safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<String>(
    &titan::com::supercell::titan::SupercellId::handleNotification(String const&)::method,
    v3,
    v6);
  String::~String(v6);
}
// 11F2BE0: using guessed type __int64 titan::com::supercell::titan::SupercellId::handleNotification(String const&)::method;
// 11F2BE8: using guessed type __int64;
// 11F6CC0: using guessed type char `guard variable for'titan::com::supercell::titan::SupercellId::handleNotification(String const&)::method;

//----- (000000000064A624) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell5titan11SupercellIdC1Ev'
__int64 __fastcall titan::com::supercell::titan::SupercellId::SupercellId(_QWORD *a1)
{
  __int64 result; // x0

  *a1 = &off_D7C0E0;
  a1[1] = 0;
  result = safe_jni::ctor<titan::com::supercell::titan::SupercellId>::operator()<>();
  a1[1] = result;
  return result;
}
// D7C0E0: using guessed type __int64 (__fastcall *off_D7C0E0)(safe_jni::JavaClass *__hidden this);

//----- (0000000000671ED8) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::SupercellId::closeWindow(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::SupercellId::closeWindow(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::SupercellId::closeWindow(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::com::supercell::titan::SupercellId::closeWindow(void)::method = "closeWindow";
      qword_11F3128 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::SupercellId::closeWindow(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<>(
    &titan::com::supercell::titan::SupercellId::closeWindow(void)::method,
    *(a1 + 8));
}
// 11EEAB0: using guessed type char `guard variable for'titan::com::supercell::titan::SupercellId::closeWindow(void)::method;
// 11F3120: using guessed type __int64 titan::com::supercell::titan::SupercellId::closeWindow(void)::method;
// 11F3128: using guessed type __int64;

//----- (00000000006E1C38) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::SupercellId::close(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::SupercellId::close(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::SupercellId::close(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::com::supercell::titan::SupercellId::close(void)::method = "close";
      qword_11FBBE0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::SupercellId::close(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<>(
    &titan::com::supercell::titan::SupercellId::close(void)::method,
    *(a1 + 8));
}
// 11F0970: using guessed type char `guard variable for'titan::com::supercell::titan::SupercellId::close(void)::method;
// 11FBBD8: using guessed type __int64 titan::com::supercell::titan::SupercellId::close(void)::method;
// 11FBBE0: using guessed type __int64;

//----- (00000000006EF924) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::SupercellId::claimShopItem(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  _jobject *v3; // x19
  __int64 v4; // x19
  int v5; // w8
  _BYTE v6[16]; // [xsp+0h] [xbp-20h] BYREF
  __int64 v7; // [xsp+18h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::SupercellId::claimShopItem(String const&)::method);
  if ( (v2 & 1) == 0 )
  {
    v7 = a1;
    v4 = a2;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::SupercellId::claimShopItem(String const&)::method);
    a1 = v7;
    a2 = v4;
    if ( v5 )
    {
      titan::com::supercell::titan::SupercellId::claimShopItem(String const&)::method = "claimShopItem";
      unk_120A800 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::SupercellId::claimShopItem(String const&)::method);
      a1 = v7;
      a2 = v4;
    }
  }
  v3 = *(a1 + 8);
  String::String(v6, a2);
  safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<String>(
    &titan::com::supercell::titan::SupercellId::claimShopItem(String const&)::method,
    v3,
    v6);
  String::~String(v6);
}
// 11F7B80: using guessed type char `guard variable for'titan::com::supercell::titan::SupercellId::claimShopItem(String const&)::method;

//----- (00000000007462D8) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::SupercellId::accountAlreadyBound(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::SupercellId::accountAlreadyBound(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::SupercellId::accountAlreadyBound(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::com::supercell::titan::SupercellId::accountAlreadyBound(void)::method = "accountAlreadyBound";
      qword_11F4F58 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::SupercellId::accountAlreadyBound(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<>(
    &titan::com::supercell::titan::SupercellId::accountAlreadyBound(void)::method,
    *(a1 + 8));
}
// 11F0A28: using guessed type char `guard variable for'titan::com::supercell::titan::SupercellId::accountAlreadyBound(void)::method;
// 11F4F50: using guessed type __int64 titan::com::supercell::titan::SupercellId::accountAlreadyBound(void)::method;
// 11F4F58: using guessed type __int64;

//----- (00000000007C5E28) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::SupercellId::requestImageDataForAvatarString(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  _jobject *v3; // x19
  __int64 v4; // x19
  int v5; // w8
  _BYTE v6[16]; // [xsp+0h] [xbp-20h] BYREF
  __int64 v7; // [xsp+18h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::SupercellId::requestImageDataForAvatarString(String const&)::method);
  if ( (v2 & 1) == 0 )
  {
    v7 = a1;
    v4 = a2;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::SupercellId::requestImageDataForAvatarString(String const&)::method);
    a1 = v7;
    a2 = v4;
    if ( v5 )
    {
      titan::com::supercell::titan::SupercellId::requestImageDataForAvatarString(String const&)::method = "requestImageDataForAvatarString";
      qword_11F07D0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::SupercellId::requestImageDataForAvatarString(String const&)::method);
      a1 = v7;
      a2 = v4;
    }
  }
  v3 = *(a1 + 8);
  String::String(v6, a2);
  safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<String>(
    &titan::com::supercell::titan::SupercellId::requestImageDataForAvatarString(String const&)::method,
    v3,
    v6);
  String::~String(v6);
}
// 11F07C8: using guessed type __int64 titan::com::supercell::titan::SupercellId::requestImageDataForAvatarString(String const&)::method;
// 11F07D0: using guessed type __int64;
// 11F6618: using guessed type char `guard variable for'titan::com::supercell::titan::SupercellId::requestImageDataForAvatarString(String const&)::method;

//----- (0000000000860EDC) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::SupercellId::requestFriends(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::SupercellId::requestFriends(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::SupercellId::requestFriends(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::com::supercell::titan::SupercellId::requestFriends(void)::method = "requestFriends";
      qword_11F68D0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::SupercellId::requestFriends(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<>(
    &titan::com::supercell::titan::SupercellId::requestFriends(void)::method,
    *(a1 + 8));
}
// 11F68C8: using guessed type __int64 titan::com::supercell::titan::SupercellId::requestFriends(void)::method;
// 11F68D0: using guessed type __int64;
// 11FBF18: using guessed type char `guard variable for'titan::com::supercell::titan::SupercellId::requestFriends(void)::method;

//----- (000000000090B93C) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::SupercellId::preload(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::SupercellId::preload(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::SupercellId::preload(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::com::supercell::titan::SupercellId::preload(void)::method = "preload";
      qword_11F3590 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::SupercellId::preload(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<>(
    &titan::com::supercell::titan::SupercellId::preload(void)::method,
    *(a1 + 8));
}
// 11F3588: using guessed type __int64 titan::com::supercell::titan::SupercellId::preload(void)::method;
// 11F3590: using guessed type __int64;
// 11FD768: using guessed type char `guard variable for'titan::com::supercell::titan::SupercellId::preload(void)::method;

//----- (000000000090E978) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::SupercellId::requestConnectedGames(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::SupercellId::requestConnectedGames(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::SupercellId::requestConnectedGames(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::com::supercell::titan::SupercellId::requestConnectedGames(void)::method = "requestConnectedGames";
      unk_12025E8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::SupercellId::requestConnectedGames(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::com::supercell::titan::SupercellId,void>::operator()<>(
    &titan::com::supercell::titan::SupercellId::requestConnectedGames(void)::method,
    *(a1 + 8));
}
// 11FFA30: using guessed type char `guard variable for'titan::com::supercell::titan::SupercellId::requestConnectedGames(void)::method;

//----- (0000000000986698) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::SupercellId::~SupercellId(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
