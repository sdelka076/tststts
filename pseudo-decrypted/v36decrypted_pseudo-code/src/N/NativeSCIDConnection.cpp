//
// Group: NativeSCIDConnection
// Total functions: 20
//

//----- (00000000001A4538) ----------------------------------------------------
void __fastcall NativeSCIDConnection::preload(__int64 a1)
{
  titan::com::supercell::titan::SupercellId::preload(*(a1 + 8));
}

//----- (00000000001B8CD0) ----------------------------------------------------
_QWORD *__fastcall NativeSCIDConnection::init(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  _QWORD *v5; // x0
  __int64 *v6; // x20
  __int64 v7; // x1

  v2 = *(a1 + 8);
  *(v2 + 16) = a2;
  v5 = ___Znwm(0x10u);
  *v5 = off_D7BE40;
  v5[1] = a2;
  *(v2 + 24) = v5;
  v6 = AndroidMain::s_instance;
  if ( AndroidMain::s_instance )
  {
    v7 = v5;
  }
  else
  {
    v6 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v6);
    AndroidMain::s_instance = v6;
    v7 = *(*(a1 + 8) + 24LL);
  }
  return Game::registerLifecycleListener(*v6, v7);
}
// D7BE40: using guessed type __int64 (__fastcall *off_D7BE40[5])(ScidLifecycleListener *__hidden this);
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;

//----- (0000000000228A2C) ----------------------------------------------------
void __fastcall NativeSCIDConnection::accountBindingFailed(__int64 a1)
{
  titan::com::supercell::titan::SupercellId::accountBindingFailed(*(a1 + 8));
}

//----- (000000000023668C) ----------------------------------------------------
_QWORD *__usercall NativeSCIDConnection::getVersionString@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  return titan::com::supercell::titan::SupercellId::getVersionString(*(a1 + 8), a2);
}

//----- (000000000027BD7C) ----------------------------------------------------
void __fastcall NativeSCIDConnection::claimShopItem(__int64 a1, __int64 a2)
{
  titan::com::supercell::titan::SupercellId::claimShopItem(*(a1 + 8), a2);
}

//----- (00000000002C1D18) ----------------------------------------------------
void __fastcall NativeSCIDConnection::setNotificationsAllowed(__int64 a1, char a2)
{
  titan::com::supercell::titan::SupercellId::setNotificationsAllowed(*(a1 + 8), a2 & 1);
}

//----- (00000000002D5408) ----------------------------------------------------
void __fastcall NativeSCIDConnection::openWindow(__int64 a1, __int64 a2, __int64 a3)
{
  titan::com::supercell::titan::SupercellId::openWindow(*(a1 + 8), a2, a3);
}

//----- (00000000004067C8) ----------------------------------------------------
void __fastcall NativeSCIDConnection::respondToDonation(__int64 a1, __int64 a2, char a3)
{
  titan::com::supercell::titan::SupercellId::respondToDonation(*(a1 + 8), a2, a3 & 1);
}

//----- (000000000043AB98) ----------------------------------------------------
void __fastcall NativeSCIDConnection::closeWindow(__int64 a1)
{
  titan::com::supercell::titan::SupercellId::closeWindow(*(a1 + 8));
}

//----- (0000000000481384) ----------------------------------------------------
void __fastcall NativeSCIDConnection::showErrorPopup(__int64 a1, __int64 a2)
{
  titan::com::supercell::titan::SupercellId::showErrorPopup(*(a1 + 8), a2);
}

//----- (000000000050172C) ----------------------------------------------------
void __fastcall NativeSCIDConnection::~NativeSCIDConnection(_QWORD *a1)
{
  NativeSCIDConnection::~NativeSCIDConnection(a1);
  ___ZdlPv(a1);
}

//----- (0000000000539278) ----------------------------------------------------
void __fastcall NativeSCIDConnection::accountBound(__int64 a1, __int64 a2)
{
  titan::com::supercell::titan::SupercellId::accountBound(*(a1 + 8), a2);
}

//----- (000000000056861C) ----------------------------------------------------
// Alternative name is '_ZN20NativeSCIDConnectionD1Ev'
void __fastcall NativeSCIDConnection::~NativeSCIDConnection(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 *v3; // x20
  _QWORD *v4; // x20
  _jobject *v5; // x0

  v2 = a1[1];
  *a1 = off_D24B60;
  titan::com::supercell::titan::SupercellId::close(v2);
  v3 = AndroidMain::s_instance;
  if ( !AndroidMain::s_instance )
  {
    v3 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v3);
    AndroidMain::s_instance = v3;
  }
  Game::unregisterLifecycleListener(*v3, *(a1[1] + 24LL));
  v4 = a1[1];
  if ( v4 )
  {
    v5 = v4[1];
    *v4 = &off_D77958;
    if ( v5 )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v5);
    ___ZdlPv(v4);
  }
  a1[1] = 0;
}
// D24B60: using guessed type void (__fastcall *off_D24B60[2])(NativeSCIDConnection *__hidden this);
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;

//----- (0000000000585100) ----------------------------------------------------
void __fastcall NativeSCIDConnection::accountAlreadyBound(__int64 a1)
{
  titan::com::supercell::titan::SupercellId::accountAlreadyBound(*(a1 + 8));
}

//----- (0000000000613F1C) ----------------------------------------------------
void __fastcall NativeSCIDConnection::completeClaimShopItem(__int64 a1, __int64 a2)
{
  titan::com::supercell::titan::SupercellId::completeClaimShopItem(*(a1 + 8), a2);
}

//----- (000000000062E850) ----------------------------------------------------
// Alternative name is '_ZN20NativeSCIDConnectionC1Ev'
void __fastcall NativeSCIDConnection::NativeSCIDConnection(_QWORD *a1)
{
  _QWORD *v2; // x20
  jobject v3; // x21
  __int64 v4; // x20
  JNIEnv *JniEnvEv; // x22
  jobjectRefType v6; // w0
  __int64 v7; // x0
  __int64 v8; // x21
  JNIEnv *v9; // x0
  JNIEnv *v10; // x20
  __int64 (__fastcall **v11)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-30h] BYREF
  jobject jref; // [xsp+8h] [xbp-28h]

  *a1 = off_D24B60;
  a1[1] = 0;
  v2 = ___Znwm(0x20u);
  titan::com::supercell::titan::SupercellId::SupercellId(v2, 0);
  v2[2] = 0;
  v2[3] = 0;
  a1[1] = v2;
  titan::com::supercell::titan::SupercellId::SupercellId(&v11);
  v3 = jref;
  v4 = a1[1];
  if ( !jref )
  {
    v7 = 0;
    goto LABEL_9;
  }
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v6 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, v3);
  switch ( v6 )
  {
    case jobjectRefType::JNIWeakGlobalRefType:
      v7 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, v3);
      goto LABEL_9;
    case jobjectRefType::JNIGlobalRefType:
      v7 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, v3);
      goto LABEL_9;
    case jobjectRefType::JNILocalRefType:
      v7 = JniEnvEv->functions->NewLocalRef(JniEnvEv, v3);
LABEL_9:
      *(v4 + 8) = v7;
      break;
  }
  (**v4)(v4);
  v8 = a1[1];
  v9 = ___ZN8safe_jni9GetJniEnvEv();
  if ( *(v8 + 8) )
  {
    v10 = v9;
    if ( (v9->functions->GetObjectRefType)(v9) != 2 )
      *(v8 + 8) = v10->functions->NewGlobalRef(v10, *(v8 + 8));
  }
  titan::com::supercell::titan::SupercellId::init(a1[1], 0);
  titan::com::supercell::titan::SupercellId::setObjPtr(a1[1], a1[1]);
  v11 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
}
// D24B60: using guessed type void (__fastcall *off_D24B60[2])(NativeSCIDConnection *__hidden this);
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (000000000064502C) ----------------------------------------------------
void __fastcall NativeSCIDConnection::handleNotification(__int64 a1, __int64 a2)
{
  titan::com::supercell::titan::SupercellId::handleNotification(*(a1 + 8), a2);
}

//----- (00000000006C2310) ----------------------------------------------------
void __fastcall NativeSCIDConnection::openPublicProfile(__int64 a1, __int64 a2)
{
  titan::com::supercell::titan::SupercellId::openPublicProfile(*(a1 + 8), a2);
}

//----- (00000000007120D8) ----------------------------------------------------
void __fastcall NativeSCIDConnection::requestImageDataForAvatarString(__int64 a1, __int64 a2)
{
  titan::com::supercell::titan::SupercellId::requestImageDataForAvatarString(*(a1 + 8), a2);
}

//----- (00000000008DF210) ----------------------------------------------------
void __fastcall NativeSCIDConnection::requestFriends(__int64 a1)
{
  titan::com::supercell::titan::SupercellId::requestFriends(*(a1 + 8));
}
