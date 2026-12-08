//
// Group: GameSettings
// Total functions: 15
//

//----- (000000000019D910) ----------------------------------------------------
__int64 __fastcall GameSettings::isGoogleFirstLoginTried(__int64 a1)
{
  return *(a1 + 18);
}

//----- (0000000000316224) ----------------------------------------------------
void __fastcall GameSettings::enableMusic(__int64 a1, char a2, char a3)
{
  unsigned __int64 StatusReg; // x19
  int v5; // w0
  _QWORD v6[3]; // [xsp+8h] [xbp-28h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  if ( (a2 & 1) != 0 )
    v5 = 100;
  else
    v5 = 0;
  v6[2] = *(StatusReg + 40);
  *(a1 + 12) = v5;
  if ( (a3 & 1) != 0 )
  {
    LogicStringUtil::intToString(v5, 0, v6);
    ServerConnection::storeKeyValue(SETTING_MUSIC_VOLUME, v6);
    String::~String(v6);
  }
}
// 11F3318: using guessed type _DWORD SETTING_MUSIC_VOLUME[4];

//----- (0000000000360FC8) ----------------------------------------------------
void GameSettings::clearKeyValues()
{
  ServerConnection::removeKeyValue(&GOOGLE_FIRST_LOGIN_TRIED);
  ServerConnection::removeKeyValue(SETTING_MUSIC_VOLUME);
  ServerConnection::removeKeyValue(SETTING_SFX_VOLUME);
  ServerConnection::removeKeyValue(SETTING_SNOW);
  ServerConnection::removeKeyValue(GOOGLE_DISCONNECTED);
  ServerConnection::removeKeyValue(SETTING_FIXED_JOYSTCIK);
}
// 11F3318: using guessed type _DWORD SETTING_MUSIC_VOLUME[4];
// 11F70D0: using guessed type _DWORD SETTING_FIXED_JOYSTCIK[4];
// 11F76E0: using guessed type _DWORD SETTING_SNOW[4];
// 120A8D0: using guessed type _DWORD GOOGLE_FIRST_LOGIN_TRIED;
// 120AA08: using guessed type _DWORD SETTING_SFX_VOLUME[4];
// 120AC20: using guessed type _DWORD GOOGLE_DISCONNECTED[4];

//----- (0000000000404650) ----------------------------------------------------
__int64 GameSettings::destructInstance()
{
  __int64 result; // x0

  result = GameSettings::sm_pInstance;
  if ( GameSettings::sm_pInstance )
    result = (*(*GameSettings::sm_pInstance + 8LL))(GameSettings::sm_pInstance);
  GameSettings::sm_pInstance = 0;
  return result;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3838: using guessed type __int64 GameSettings::sm_pInstance;

//----- (000000000040AC34) ----------------------------------------------------
// Alternative name is '_ZN12GameSettingsD1Ev'
__int64 __fastcall GameSettings::~GameSettings(__int64 result)
{
  *result = off_D64DA0;
  *(result + 8) = 0;
  *(result + 15) = 0;
  return result;
}
// D64DA0: using guessed type void (__fastcall *off_D64DA0[2])(GameSettings *__hidden this);

//----- (000000000047D18C) ----------------------------------------------------
void __fastcall GameSettings::setGoogleFirstLoginTried(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v3; // [xsp+18h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 18) )
  {
    String::String(v2, "TRUE");
    ServerConnection::storeKeyValue(&GOOGLE_FIRST_LOGIN_TRIED, v2);
    String::~String(v2);
    *(a1 + 18) = 1;
  }
}
// 120A8D0: using guessed type _DWORD GOOGLE_FIRST_LOGIN_TRIED;

//----- (000000000051B980) ----------------------------------------------------
// Alternative name is '_ZN12GameSettingsC1Ev'
bool __fastcall GameSettings::GameSettings(__int64 a1)
{
  _DWORD *v2; // x21
  _BOOL8 result; // x0
  _QWORD v4[2]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v5[3]; // [xsp+18h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = off_D64DA0;
  *(a1 + 8) = 0;
  v2 = (a1 + 8);
  *(a1 + 15) = 0;
  if ( ServerConnection::existsKeyValue(SETTING_SFX_VOLUME) )
  {
    ServerConnection::getKeyValue(SETTING_SFX_VOLUME, v5);
    *v2 = LogicStringUtil::convertToInt(v5);
    String::~String(v5);
  }
  else
  {
    *v2 = 100;
  }
  if ( ServerConnection::existsKeyValue(SETTING_MUSIC_VOLUME) )
  {
    ServerConnection::getKeyValue(SETTING_MUSIC_VOLUME, v4);
    *(a1 + 12) = LogicStringUtil::convertToInt(v4);
    String::~String(v4);
  }
  else
  {
    *(a1 + 12) = 100;
  }
  result = ServerConnection::existsKeyValue(SETTING_FIXED_JOYSTCIK);
  *(a1 + 16) = result;
  if ( g_androidAppStore <= 0x1D && ((1 << g_androidAppStore) & 0x28000004) != 0 )
  {
    *(a1 + 17) = ServerConnection::existsKeyValue(GOOGLE_DISCONNECTED);
    result = ServerConnection::existsKeyValue(&GOOGLE_FIRST_LOGIN_TRIED);
    *(a1 + 18) = result;
  }
  return result;
}
// D64DA0: using guessed type void (__fastcall *off_D64DA0[2])(GameSettings *__hidden this);
// DEA54C: using guessed type int g_androidAppStore;
// 11F3318: using guessed type _DWORD SETTING_MUSIC_VOLUME[4];
// 11F70D0: using guessed type _DWORD SETTING_FIXED_JOYSTCIK[4];
// 120A8D0: using guessed type _DWORD GOOGLE_FIRST_LOGIN_TRIED;
// 120AA08: using guessed type _DWORD SETTING_SFX_VOLUME[4];
// 120AC20: using guessed type _DWORD GOOGLE_DISCONNECTED[4];

//----- (000000000054B884) ----------------------------------------------------
__int64 __fastcall GameSettings::isGoogleManuallyDisconnected(__int64 a1)
{
  return *(a1 + 17);
}

//----- (00000000005FB73C) ----------------------------------------------------
void __fastcall GameSettings::enableFixedJoystick(__int64 a1, char a2)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v3; // [xsp+18h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 16) = a2 & 1;
  if ( (a2 & 1) != 0 )
  {
    String::String(v2, "TRUE");
    ServerConnection::storeKeyValue(SETTING_FIXED_JOYSTCIK, v2);
    String::~String(v2);
  }
  else
  {
    ServerConnection::removeKeyValue(SETTING_FIXED_JOYSTCIK);
  }
}
// 11F70D0: using guessed type _DWORD SETTING_FIXED_JOYSTCIK[4];

//----- (00000000006869FC) ----------------------------------------------------
bool __fastcall GameSettings::isMusicEnabled(__int64 a1)
{
  return *(a1 + 12) != 0;
}

//----- (00000000007DC67C) ----------------------------------------------------
void __fastcall GameSettings::setGoogleManuallyDisconnected(__int64 a1, char a2)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v3; // [xsp+18h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a2 & 1) != 0 )
  {
    *(a1 + 17) = 1;
    String::String(v2, "TRUE");
    ServerConnection::storeKeyValue(GOOGLE_DISCONNECTED, v2);
    String::~String(v2);
  }
  else
  {
    *(a1 + 17) = 0;
    ServerConnection::removeKeyValue(GOOGLE_DISCONNECTED);
  }
}
// 120AC20: using guessed type _DWORD GOOGLE_DISCONNECTED[4];

//----- (00000000008E49C4) ----------------------------------------------------
__int64 __fastcall GameSettings::isFixedJoystickEnabled(__int64 a1)
{
  return *(a1 + 16);
}

//----- (000000000090C1D4) ----------------------------------------------------
bool GameSettings::constructInstance()
{
  __int64 v0; // x19
  _BOOL8 result; // x0

  v0 = ___Znwm(0x18u);
  result = GameSettings::GameSettings(v0);
  GameSettings::sm_pInstance = v0;
  return result;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3838: using guessed type __int64 GameSettings::sm_pInstance;

//----- (000000000092A6F4) ----------------------------------------------------
bool __fastcall GameSettings::isSfxEnabled(__int64 a1)
{
  return *(a1 + 8) != 0;
}

//----- (0000000000957BE8) ----------------------------------------------------
void __fastcall GameSettings::enableSfx(__int64 a1, char a2)
{
  unsigned __int64 StatusReg; // x19
  int v3; // w9
  _QWORD v4[3]; // [xsp+8h] [xbp-28h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  if ( (a2 & 1) != 0 )
    v3 = 100;
  else
    v3 = 0;
  v4[2] = *(StatusReg + 40);
  *(a1 + 8) = v3;
  LogicStringUtil::intToString(v3, 0, v4);
  ServerConnection::storeKeyValue(SETTING_SFX_VOLUME, v4);
  String::~String(v4);
}
// 120AA08: using guessed type _DWORD SETTING_SFX_VOLUME[4];
