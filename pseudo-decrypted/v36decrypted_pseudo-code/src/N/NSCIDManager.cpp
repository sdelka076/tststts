//
// Group: NSCIDManager
// Total functions: 44
//

//----- (00000000001ACC4C) ----------------------------------------------------
void __fastcall NSCIDManager::accountBound(__int64 a1, __int64 a2)
{
  NativeSCIDConnection::accountBound(*(a1 + 24), a2);
}

//----- (00000000001ADE9C) ----------------------------------------------------
void __fastcall NSCIDManager::setPendingLoginWithEmail(__int64 a1, __int64 a2, char a3)
{
  _BYTE v6[16]; // [xsp+0h] [xbp-30h] BYREF

  String::String(v6, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13031);
  NSCIDManager::setPendingLogin(a1, a2, v6, a3 & 1);
  String::~String(v6);
}

//----- (00000000001AEAD8) ----------------------------------------------------
void __fastcall NSCIDManager::preload(__int64 a1)
{
  NativeSCIDConnection::preload(*(a1 + 24));
}

//----- (00000000001BF008) ----------------------------------------------------
void __usercall NSCIDManager::getVersionString(__int64 a1@<X0>, int *a2@<X8>)
{
  __int64 *v4; // x20
  void *String; // x0
  _QWORD v6[2]; // [xsp+0h] [xbp-40h] BYREF
  int v7; // [xsp+10h] [xbp-30h] BYREF
  _BYTE v8[16]; // [xsp+20h] [xbp-20h] BYREF

  NativeSCIDConnection::getVersionString(*(a1 + 24), a2);
  v4 = *(*(a1 + 16) + 56LL);
  String::String(v8, "VersionSuffix");
  String = SCIDConfig::getString(v4, v8);
  String::String(&v7, String);
  String::~String(v8);
  if ( v7 )
  {
    String::format(v6, "%s %s");
    String::operator=(a2, v6);
    String::~String(v6);
  }
  String::~String(&v7);
}

//----- (0000000000234850) ----------------------------------------------------
void __usercall NSCIDManager::getVersionSuffix(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 *v2; // x19
  void *String; // x0
  _BYTE v5[16]; // [xsp+0h] [xbp-20h] BYREF

  v2 = *(*(a1 + 16) + 56LL);
  String::String(v5, "VersionSuffix");
  String = SCIDConfig::getString(v2, v5);
  String::String(a2, String);
  String::~String(v5);
}

//----- (0000000000246AA8) ----------------------------------------------------
__int64 __fastcall NSCIDManager::openWindow(__int64 a1, __int64 a2)
{
  *(a1 + 32) = 1;
  String::operator=(a1 + 40, a2);
  NativeSCIDConnection::openWindow(*(a1 + 24), a2, *(a1 + 16) + 88LL);
  return (*(**(a1 + 16) + 184LL))(*(a1 + 16));
}

//----- (000000000025526C) ----------------------------------------------------
__int64 __fastcall NSCIDManager::isTutorialComplete(__int64 a1)
{
  __int64 *Item; // x0
  _DWORD *v2; // x0
  __int64 v3; // x19

  Item = SCIDManager::getItem(*(a1 + 16), SCIDManager::TUTORIAL_COMPLETE_KEY);
  v2 = LogicJSONParser::parseJSONNode(Item);
  if ( v2 && (v3 = v2, (*(*v2 + 24LL))(v2) == 5) )
    return LogicJSONBoolean::isTrue(v3);
  else
    return 0;
}
// 11FC010: using guessed type _DWORD SCIDManager::TUTORIAL_COMPLETE_KEY[4];

//----- (0000000000289F94) ----------------------------------------------------
void __fastcall NSCIDManager::accountBindingFailed(__int64 a1)
{
  NativeSCIDConnection::accountBindingFailed(*(a1 + 24));
}

//----- (000000000029F97C) ----------------------------------------------------
void __fastcall NSCIDManager::requestConnectedGames(__int64 a1)
{
  titan::com::supercell::titan::SupercellId::requestConnectedGames(*(*(a1 + 24) + 8LL));
}

//----- (00000000002B0E18) ----------------------------------------------------
void __usercall NSCIDManager::getSettingsApiUrl(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 *v2; // x19
  void *String; // x0
  _BYTE v5[16]; // [xsp+0h] [xbp-20h] BYREF

  v2 = *(*(a1 + 16) + 56LL);
  String::String(v5, "SettingsApiUrl");
  String = SCIDConfig::getString(v2, v5);
  String::String(a2, String);
  String::~String(v5);
}

//----- (00000000002DE24C) ----------------------------------------------------
void __fastcall NSCIDManager::handleNotification(__int64 a1, __int64 a2)
{
  NativeSCIDConnection::handleNotification(*(a1 + 24), a2);
}

//----- (00000000003294B8) ----------------------------------------------------
void __fastcall NSCIDManager::claimShopItem(__int64 a1, __int64 a2)
{
  NativeSCIDConnection::claimShopItem(*(a1 + 24), a2);
}

//----- (00000000003AE740) ----------------------------------------------------
void __fastcall NSCIDManager::~NSCIDManager(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[3];
  *a1 = off_D372D0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 2) = 0;
  a1[2] = 0;
  a1[3] = 0;
  *(a1 + 32) = 0;
  v3 = String::operator=((a1 + 5), &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13031);
  String::~String(v3);
  ___ZdlPv(a1);
}
// D372D0: using guessed type void (__fastcall *off_D372D0[2])(NSCIDManager *__hidden this);

//----- (00000000003AE9D4) ----------------------------------------------------
// Alternative name is '_ZN12NSCIDManagerD1Ev'
void __fastcall NSCIDManager::~NSCIDManager(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 24);
  *a1 = off_D372D0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  v3 = String::operator=(a1 + 40, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13031);
  String::~String(v3);
}
// D372D0: using guessed type void (__fastcall *off_D372D0[2])(NSCIDManager *__hidden this);

//----- (00000000003FFBC8) ----------------------------------------------------
void __fastcall NSCIDManager::requestImageDataForAvatarString(__int64 a1, __int64 a2)
{
  NativeSCIDConnection::requestImageDataForAvatarString(*(a1 + 24), a2);
}

//----- (000000000043C0C0) ----------------------------------------------------
_QWORD *__fastcall NSCIDManager::init(__int64 a1)
{
  return NativeSCIDConnection::init(*(a1 + 24), a1);
}

//----- (0000000000448448) ----------------------------------------------------
void __usercall NSCIDManager::getSocialApiUrl(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 *v2; // x19
  void *String; // x0
  _BYTE v5[16]; // [xsp+0h] [xbp-20h] BYREF

  v2 = *(*(a1 + 16) + 56LL);
  String::String(v5, "SocialApiUrl");
  String = SCIDConfig::getString(v2, v5);
  String::String(a2, String);
  String::~String(v5);
}

//----- (000000000055EF44) ----------------------------------------------------
__int64 __fastcall NSCIDManager::setWindowClosed(__int64 a1)
{
  *(a1 + 32) = 0;
  return String::operator=(a1 + 40, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13031);
}

//----- (0000000000576D10) ----------------------------------------------------
void __fastcall NSCIDManager::setPendingLoginWithPhone(__int64 a1, __int64 a2, char a3)
{
  _BYTE v6[16]; // [xsp+0h] [xbp-30h] BYREF

  String::String(v6, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13031);
  NSCIDManager::setPendingLogin(a1, v6, a2, a3 & 1);
  String::~String(v6);
}

//----- (0000000000585230) ----------------------------------------------------
void __fastcall NSCIDManager::setPendingRegistrationWithPhone(__int64 a1, __int64 a2)
{
  _BYTE v4[16]; // [xsp+0h] [xbp-20h] BYREF

  String::String(v4, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13031);
  NSCIDManager::setPendingRegistration(a1, v4, a2, 0);
  String::~String(v4);
}

//----- (00000000005D39D4) ----------------------------------------------------
void __fastcall NSCIDManager::completeClaimShopItem(__int64 a1, __int64 a2)
{
  NativeSCIDConnection::completeClaimShopItem(*(a1 + 24), a2);
}

//----- (00000000005D4868) ----------------------------------------------------
void __fastcall NSCIDManager::setPendingRegistration(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // x20
  _QWORD *v9; // x24
  __int64 v10; // x25
  _QWORD *v11; // x23
  __int64 v12; // x24
  __int64 v13; // x22
  double v14; // d0
  __int64 v15; // x19
  _QWORD v16[2]; // [xsp+0h] [xbp-60h] BYREF
  int v17[4]; // [xsp+10h] [xbp-50h] BYREF

  v8 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v8);
  v9 = ___Znwm(0x10u);
  v10 = ___Znwm(0x10u);
  String::String(v10, a2);
  LogicJSONString::LogicJSONString(v9, v10);
  LogicJSONObject::put(v8, &NSCIDManager::PENDING_REGISTRATION_EMAIL_KEY, v9);
  v11 = ___Znwm(0x10u);
  v12 = ___Znwm(0x10u);
  String::String(v12, a3);
  LogicJSONString::LogicJSONString(v11, v12);
  LogicJSONObject::put(v8, &NSCIDManager::PENDING_REGISTRATION_PHONE_KEY, v11);
  v13 = ___Znwm(0x10u);
  LogicJSONBoolean::LogicJSONBoolean(v13, a4 & 1);
  LogicJSONObject::put(v8, &NSCIDManager::PENDING_REGISTRATION_ACCEPT_MARKETING_KEY, v13);
  v14 = StringBuilder::StringBuilder(v17);
  (*(*v8 + 32LL))(v8, v17, v14);
  (*(*v8 + 16LL))(v8);
  (*(*v8 + 8LL))(v8);
  v15 = *(a1 + 16);
  StringBuilder::toString(v17, v16);
  SCIDManager::setItem(v15, SCIDManager::PENDING_REGISTRATION_KEY, v16);
  String::~String(v16);
  StringBuilder::~StringBuilder(v17);
}
// 11F2F40: using guessed type _DWORD SCIDManager::PENDING_REGISTRATION_KEY[4];

//----- (0000000000610868) ----------------------------------------------------
void __fastcall NSCIDManager::showErrorPopup(__int64 a1, __int64 a2)
{
  NativeSCIDConnection::showErrorPopup(*(a1 + 24), a2);
}

//----- (0000000000616088) ----------------------------------------------------
_BYTE *__fastcall NSCIDManager::reopenWindow(_BYTE *result)
{
  if ( result[32] )
    return (*(*result + 32LL))(result, result + 40);
  return result;
}

//----- (0000000000659478) ----------------------------------------------------
void __fastcall NSCIDManager::closeWindow(__int64 a1)
{
  NativeSCIDConnection::closeWindow(*(a1 + 24));
}

//----- (000000000067F93C) ----------------------------------------------------
void __usercall NSCIDManager::getEventApiUrl(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 *v2; // x19
  void *String; // x0
  _BYTE v5[16]; // [xsp+0h] [xbp-20h] BYREF

  v2 = *(*(a1 + 16) + 56LL);
  String::String(v5, "EventApiUrl");
  String = SCIDConfig::getString(v2, v5);
  String::String(a2, String);
  String::~String(v5);
}

//----- (00000000006BA5E0) ----------------------------------------------------
void __usercall NSCIDManager::getAssetsUrl(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 *v2; // x19
  void *String; // x0
  _BYTE v5[16]; // [xsp+0h] [xbp-20h] BYREF

  v2 = *(*(a1 + 16) + 56LL);
  String::String(v5, "NativeAssetsUrl");
  String = SCIDConfig::getString(v2, v5);
  String::String(a2, String);
  String::~String(v5);
}

//----- (00000000006BC8C4) ----------------------------------------------------
void __fastcall NSCIDManager::setPendingRegistrationWithEmail(__int64 a1, __int64 a2, char a3)
{
  _BYTE v6[16]; // [xsp+0h] [xbp-30h] BYREF

  String::String(v6, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13031);
  NSCIDManager::setPendingRegistration(a1, a2, v6, a3 & 1);
  String::~String(v6);
}

//----- (00000000006FE0E0) ----------------------------------------------------
__int64 __fastcall NSCIDManager::getPendingLogin(__int64 a1)
{
  __int64 *Item; // x0
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 JSONString; // x21
  __int64 StringReference; // x0
  _BYTE v8[16]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v9[16]; // [xsp+10h] [xbp-30h] BYREF

  Item = SCIDManager::getItem(*(a1 + 16), SCIDManager::PENDING_LOGIN_KEY);
  v3 = LogicJSONParser::parseJSONObject(Item);
  v4 = v3;
  if ( v3 )
  {
    JSONString = LogicJSONObject::getJSONString(v3, &NSCIDManager::PENDING_LOGIN_PID_KEY);
    String::String(v9, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13031);
    if ( JSONString )
    {
      StringReference = LogicJSONString::getStringReference(JSONString);
      String::operator=(v9, StringReference);
    }
    if ( String::equalsIgnoreCase(a1 + 40, "login") )
      String::String(v8, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13031);
    else
      SCIDManager::getGameAccountPID(*(a1 + 16), v8);
    if ( !String::equals(v9, v8) )
    {
      (*(*v4 + 16LL))(v4);
      (*(*v4 + 8LL))(v4);
      v4 = 0;
    }
    String::~String(v8);
    String::~String(v9);
  }
  return v4;
}
// 120A778: using guessed type _DWORD SCIDManager::PENDING_LOGIN_KEY[4];

//----- (000000000073F570) ----------------------------------------------------
__int64 __fastcall NSCIDManager::openPublicProfile(__int64 a1, __int64 a2)
{
  *(a1 + 32) = 1;
  String::operator=(a1 + 40, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13031);
  NativeSCIDConnection::openPublicProfile(*(a1 + 24), a2);
  return (*(**(a1 + 16) + 184LL))(*(a1 + 16));
}

//----- (0000000000760C98) ----------------------------------------------------
void __fastcall NSCIDManager::respondToDonation(__int64 a1, __int64 a2, char a3)
{
  NativeSCIDConnection::respondToDonation(*(a1 + 24), a2, a3 & 1);
}

//----- (0000000000767E98) ----------------------------------------------------
void __fastcall NSCIDManager::setPendingLogin(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // x20
  _QWORD *v9; // x24
  __int64 v10; // x25
  _QWORD *v11; // x23
  __int64 v12; // x24
  __int64 v13; // x22
  _QWORD *v14; // x21
  __int64 v15; // x22
  double v16; // d0
  __int64 v17; // x19
  _QWORD v18[2]; // [xsp+0h] [xbp-70h] BYREF
  int v19[4]; // [xsp+10h] [xbp-60h] BYREF
  _BYTE v20[16]; // [xsp+20h] [xbp-50h] BYREF

  if ( String::equalsIgnoreCase(a1 + 40, "login") )
    String::String(v20, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13031);
  else
    SCIDManager::getGameAccountPID(*(a1 + 16), v20);
  v8 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v8);
  v9 = ___Znwm(0x10u);
  v10 = ___Znwm(0x10u);
  String::String(v10, a2);
  LogicJSONString::LogicJSONString(v9, v10);
  LogicJSONObject::put(v8, &NSCIDManager::PENDING_LOGIN_EMAIL_KEY, v9);
  v11 = ___Znwm(0x10u);
  v12 = ___Znwm(0x10u);
  String::String(v12, a3);
  LogicJSONString::LogicJSONString(v11, v12);
  LogicJSONObject::put(v8, &NSCIDManager::PENDING_LOGIN_PHONE_KEY, v11);
  v13 = ___Znwm(0x10u);
  LogicJSONBoolean::LogicJSONBoolean(v13, a4 & 1);
  LogicJSONObject::put(v8, &NSCIDManager::PENDING_LOGIN_REMEMBER_ME_KEY, v13);
  v14 = ___Znwm(0x10u);
  v15 = ___Znwm(0x10u);
  String::String(v15, v20);
  LogicJSONString::LogicJSONString(v14, v15);
  LogicJSONObject::put(v8, &NSCIDManager::PENDING_LOGIN_PID_KEY, v14);
  v16 = StringBuilder::StringBuilder(v19);
  (*(*v8 + 32LL))(v8, v19, v16);
  (*(*v8 + 16LL))(v8);
  (*(*v8 + 8LL))(v8);
  v17 = *(a1 + 16);
  StringBuilder::toString(v19, v18);
  SCIDManager::setItem(v17, SCIDManager::PENDING_LOGIN_KEY, v18);
  String::~String(v18);
  StringBuilder::~StringBuilder(v19);
  String::~String(v20);
}
// 120A778: using guessed type _DWORD SCIDManager::PENDING_LOGIN_KEY[4];

//----- (000000000076FA8C) ----------------------------------------------------
__int64 __fastcall NSCIDManager::setFlag(__int64 result, int a2)
{
  *(result + 8) |= a2;
  return result;
}

//----- (000000000086EA00) ----------------------------------------------------
void __fastcall NSCIDManager::setNotificationsAllowed(__int64 a1, char a2)
{
  NativeSCIDConnection::setNotificationsAllowed(*(a1 + 24), a2 & 1);
}

//----- (00000000008787F4) ----------------------------------------------------
void __fastcall NSCIDManager::setTutorialComplete(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x19
  _QWORD v4[2]; // [xsp+0h] [xbp-30h] BYREF
  int v5[4]; // [xsp+10h] [xbp-20h] BYREF

  StringBuilder::StringBuilder(v5);
  v2 = ___Znwm(0x10u);
  LogicJSONBoolean::LogicJSONBoolean(v2, 1);
  (*(*v2 + 32LL))(v2, v5);
  v3 = *(a1 + 16);
  StringBuilder::toString(v5, v4);
  SCIDManager::setItem(v3, SCIDManager::TUTORIAL_COMPLETE_KEY, v4);
  String::~String(v4);
  StringBuilder::~StringBuilder(v5);
}
// 11FC010: using guessed type _DWORD SCIDManager::TUTORIAL_COMPLETE_KEY[4];

//----- (00000000008B56D8) ----------------------------------------------------
__int64 __fastcall NSCIDManager::getPendingRegistration(__int64 a1)
{
  __int64 *Item; // x0

  Item = SCIDManager::getItem(*(a1 + 16), SCIDManager::PENDING_REGISTRATION_KEY);
  return LogicJSONParser::parseJSONObject(Item);
}
// 11F2F40: using guessed type _DWORD SCIDManager::PENDING_REGISTRATION_KEY[4];

//----- (00000000008B86DC) ----------------------------------------------------
void __fastcall NSCIDManager::requestFriends(__int64 a1)
{
  NativeSCIDConnection::requestFriends(*(a1 + 24));
}

//----- (0000000000928A7C) ----------------------------------------------------
// Alternative name is '_ZN12NSCIDManagerC1EP11SCIDManager'
void __fastcall NSCIDManager::NSCIDManager(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  _QWORD *v5; // x19

  v2 = a1 + 40;
  *a1 = off_D372D0;
  String::String((a1 + 40));
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  String::operator=(v2, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13031);
  *(a1 + 16) = a2;
  v5 = ___Znwm(0x10u);
  NativeSCIDConnection::NativeSCIDConnection(v5);
  *(a1 + 24) = v5;
}
// D372D0: using guessed type void (__fastcall *off_D372D0[2])(NSCIDManager *__hidden this);

//----- (000000000092B1D4) ----------------------------------------------------
void __fastcall NSCIDManager::accountAlreadyBound(__int64 a1)
{
  NativeSCIDConnection::accountAlreadyBound(*(a1 + 24));
}

//----- (00000000009417AC) ----------------------------------------------------
void __usercall NSCIDManager::getGATrackingId(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 *v2; // x19
  void *String; // x0
  _BYTE v5[16]; // [xsp+0h] [xbp-20h] BYREF

  v2 = *(*(a1 + 16) + 56LL);
  String::String(v5, "NativeGATrackingId");
  String = SCIDConfig::getString(v2, v5);
  String::String(a2, String);
  String::~String(v5);
}

//----- (0000000000954420) ----------------------------------------------------
void __usercall NSCIDManager::getAccountApiUrl(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 *v2; // x19
  void *String; // x0
  _BYTE v5[16]; // [xsp+0h] [xbp-20h] BYREF

  v2 = *(*(a1 + 16) + 56LL);
  String::String(v5, "AccountApiUrl");
  String = SCIDConfig::getString(v2, v5);
  String::String(a2, String);
  String::~String(v5);
}

//----- (00000000009C8388) ----------------------------------------------------
__int64 __fastcall NSCIDManager::getManager(__int64 a1)
{
  return *(a1 + 16);
}

//----- (00000000009DB438) ----------------------------------------------------
__int64 __fastcall NSCIDManager::isWindowOpen(__int64 a1)
{
  return *(a1 + 32);
}

//----- (0000000000A237A0) ----------------------------------------------------
__int64 NSCIDManager::allowOpenWindow()
{
  return 1;
}
