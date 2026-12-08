//
// Group: GoogleServiceManager
// Total functions: 29
//

//----- (000000000019D8CC) ----------------------------------------------------
void __fastcall GoogleServiceManager::onTokenValidationFailed(_BYTE *a1)
{
  if ( !a1[98] )
  {
    a1[98] = 1;
    a1[8] = 1;
    a1[10] = 1;
    if ( GameSettings::sm_pInstance )
      GameSettings::setGoogleFirstLoginTried(GameSettings::sm_pInstance);
    GoogleService::signIn(1);
  }
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3838: using guessed type __int64 GameSettings::sm_pInstance;

//----- (00000000001C4C50) ----------------------------------------------------
__int64 __fastcall GoogleServiceManager::refreshGoogleServiceAchievementsInternal(__int64 a1)
{
  __int64 result; // x0
  __int64 ClientGlobals; // x0
  __int64 Table; // x20
  int v5; // w21

  result = LogicDataTables::getClientGlobals();
  if ( result )
  {
    ClientGlobals = LogicDataTables::getClientGlobals();
    result = LogicClientGlobals::areGoogleServiceAchievementsEnabled(ClientGlobals);
    if ( (result & 1) != 0 )
    {
      if ( *(a1 + 9) )
      {
        result = String::equals(a1 + 16, a1 + 48);
        if ( (result & 1) != 0 && *(a1 + 16) >= 1 )
        {
          result = HomeMode::getInstance();
          if ( result )
          {
            HomeMode::getInstance();
            result = HomeMode::getPlayerAvatar();
            if ( result )
            {
              Table = LogicDataTables::getTable(33);
              result = (*(*Table + 32LL))(Table);
              if ( result >= 1 )
              {
                v5 = 0;
                do
                {
                  (*(*Table + 40LL))(Table, v5);
                  GoogleServiceManager::refreshAchievement(a1);
                  ++v5;
                  result = (*(*Table + 32LL))(Table);
                }
                while ( v5 < result );
              }
              *(a1 + 96) = 0;
            }
          }
        }
      }
    }
  }
  return result;
}

//----- (00000000002528C0) ----------------------------------------------------
// Alternative name is '_ZN20GoogleServiceManagerD1Ev'
void __fastcall GoogleServiceManager::~GoogleServiceManager(__int64 a1)
{
  __int64 v2; // x0

  *a1 = off_D67140;
  GoogleService::setListener(0);
  *(a1 + 8) = 0;
  *(a1 + 96) = 1;
  String::operator=(a1 + 16, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1505);
  String::operator=(a1 + 32, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1505);
  *(a1 + 9) = 0;
  String::operator=(a1 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1505);
  String::operator=(a1 + 64, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1505);
  String::operator=(a1 + 80, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1505);
  *(a1 + 98) = 0;
  *(a1 + 104) = 0;
  v2 = String::operator=(a1 + 112, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1505);
  String::~String(v2);
  String::~String(a1 + 80);
  String::~String(a1 + 64);
  String::~String(a1 + 48);
  String::~String(a1 + 32);
  String::~String(a1 + 16);
}
// D67140: using guessed type __int64 (__fastcall *off_D67140[4])(GoogleServiceManager *__hidden this);

//----- (000000000027735C) ----------------------------------------------------
void __fastcall GoogleServiceManager::init(__int64 a1, _DWORD *a2)
{
  __int64 ClientGlobals; // x0

  if ( *a2 && String::equals(a2, a1 + 48) )
  {
    String::operator=(a1 + 16, a1 + 48);
    String::operator=(a1 + 32, a1 + 64);
    String::operator=(a1 + 64, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1505);
    *(a1 + 98) = 0;
    *(a1 + 9) = 1;
    GameSettings::setGoogleManuallyDisconnected(GameSettings::sm_pInstance, 0);
  }
  else
  {
    String::operator=(a1 + 32, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1505);
    String::operator=(a1 + 16, a2);
    *(a1 + 9) = 0;
    *(a1 + 104) = 0;
    ClientGlobals = LogicDataTables::getClientGlobals();
    if ( ClientGlobals )
    {
      if ( (LogicClientGlobals::getGoogleServiceReauthorize(ClientGlobals) & 1) != 0 )
        *(a1 + 10) = 0;
    }
  }
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3838: using guessed type __int64 GameSettings::sm_pInstance;

//----- (00000000002A2124) ----------------------------------------------------
void __fastcall GoogleServiceManager::boundAccount(__int64 a1)
{
  String::operator=(a1 + 16, a1 + 48);
  String::operator=(a1 + 32, a1 + 64);
  String::operator=(a1 + 64, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1505);
  *(a1 + 98) = 0;
  *(a1 + 9) = 1;
  GameSettings::setGoogleManuallyDisconnected(GameSettings::sm_pInstance, 0);
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3838: using guessed type __int64 GameSettings::sm_pInstance;

//----- (00000000002A23AC) ----------------------------------------------------
__int64 __fastcall GoogleServiceManager::sendBindAccountMessageToPendingAccount(GoogleServiceManager *a1, char a2)
{
  return GoogleServiceManager::sendBindAccountMessage(a1, a2 & 1);
}
// 8614F8: using guessed type _QWORD GoogleServiceManager::sendBindAccountMessage(GoogleServiceManager *__hidden this, bool);

//----- (00000000002B86CC) ----------------------------------------------------
void __fastcall GoogleServiceManager::googleServiceSignInCanceled(__int64 a1)
{
  if ( *(a1 + 8) )
    GameSettings::setGoogleManuallyDisconnected(GameSettings::sm_pInstance, 1);
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3838: using guessed type __int64 GameSettings::sm_pInstance;

//----- (00000000002E5460) ----------------------------------------------------
__int64 __fastcall GoogleServiceManager::isLoggedInWithWrongAccount(__int64 a1)
{
  int v1; // w8

  if ( *(a1 + 16) < 1 )
  {
    LOBYTE(v1) = 0;
  }
  else
  {
    v1 = *(a1 + 48);
    if ( v1 )
      LOBYTE(v1) = !String::equals(a1 + 16, a1 + 48);
  }
  return v1 & 1;
}

//----- (00000000003898D8) ----------------------------------------------------
bool __fastcall GoogleServiceManager::isLoggedInToGoogle(__int64 a1)
{
  return *(a1 + 48) != 0;
}

//----- (000000000038F350) ----------------------------------------------------
bool __fastcall GoogleServiceManager::isLoggedIn(__int64 a1)
{
  return *(a1 + 9) && String::equals(a1 + 16, a1 + 48);
}

//----- (000000000041F648) ----------------------------------------------------
__int64 GoogleServiceManager::destructInstance()
{
  __int64 result; // x0

  result = GoogleServiceManager::sm_pInstance;
  if ( GoogleServiceManager::sm_pInstance )
    result = (*(*GoogleServiceManager::sm_pInstance + 40LL))(GoogleServiceManager::sm_pInstance);
  GoogleServiceManager::sm_pInstance = 0;
  return result;
}
// 11F7100: using guessed type __int64 GoogleServiceManager::sm_pInstance;

//----- (000000000053E504) ----------------------------------------------------
// Alternative name is '_ZN20GoogleServiceManagerC1Ev'
__int64 __fastcall GoogleServiceManager::GoogleServiceManager(__int64 a1)
{
  __int64 v1; // x20

  v1 = a1 + 16;
  *a1 = off_D67140;
  String::String((a1 + 16));
  String::String((a1 + 32));
  String::String((a1 + 48));
  String::String((a1 + 64));
  String::String((a1 + 80));
  String::String((a1 + 112));
  *(a1 + 8) = 0;
  *(a1 + 96) = 1;
  String::operator=(v1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1505);
  String::operator=(a1 + 32, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1505);
  *(a1 + 9) = 0;
  String::operator=(a1 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1505);
  String::operator=(a1 + 64, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1505);
  String::operator=(a1 + 80, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1505);
  *(a1 + 98) = 0;
  *(a1 + 104) = 0;
  return String::operator=(a1 + 112, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1505);
}
// D67140: using guessed type __int64 (__fastcall *off_D67140[4])(GoogleServiceManager *__hidden this);

//----- (00000000005439F4) ----------------------------------------------------
void __fastcall GoogleServiceManager::signOut(__int64 a1)
{
  *(a1 + 97) = 0;
  String::operator=(a1 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1505);
  String::operator=(a1 + 64, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1505);
  String::operator=(a1 + 80, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1505);
  *(a1 + 9) = 0;
  GoogleService::signOut();
}

//----- (0000000000576D90) ----------------------------------------------------
__int64 GoogleServiceManager::exitGame()
{
  return GoogleService::setListener(0);
}

//----- (00000000005C5644) ----------------------------------------------------
__int64 __fastcall GoogleServiceManager::refreshAchievement(__int64 a1)
{
  __int64 ClientGlobals; // x0
  __int64 result; // x0

  ClientGlobals = LogicDataTables::getClientGlobals();
  result = LogicClientGlobals::areGoogleServiceAchievementsEnabled(ClientGlobals);
  if ( (result & 1) != 0 )
  {
    if ( *(a1 + 9) )
    {
      result = String::equals(a1 + 16, a1 + 48);
      if ( (result & 1) != 0 && *(a1 + 16) >= 1 )
      {
        result = HomeMode::getInstance();
        if ( result )
        {
          HomeMode::getInstance();
          result = HomeMode::getPlayerAvatar();
          if ( result )
          {
            HomeMode::getInstance();
            return HomeMode::getPlayerAvatar();
          }
        }
      }
    }
  }
  return result;
}

//----- (00000000005EDD8C) ----------------------------------------------------
bool __fastcall GoogleServiceManager::isBoundWithGame(__int64 a1)
{
  return *(a1 + 16) > 0;
}

//----- (0000000000617C84) ----------------------------------------------------
__int64 __fastcall GoogleServiceManager::refreshGoogleServiceAchievements(__int64 result)
{
  *(result + 96) = 1;
  return result;
}

//----- (0000000000619DE0) ----------------------------------------------------
void __fastcall GoogleServiceManager::googleServiceSignIn(__int64 a1)
{
  unsigned __int64 v2; // x20
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0
  int v5[4]; // [xsp+8h] [xbp-68h] BYREF
  int v6[4]; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v7[3]; // [xsp+28h] [xbp-48h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 97) = 0;
  GoogleService::getPlayerId(v7);
  String::operator=((a1 + 48), v7);
  String::~String(v7);
  GoogleService::getPlayerDisplayName(v6);
  String::operator=((a1 + 64), v6);
  String::~String(v6);
  GoogleService::getAuthCode(v5);
  String::operator=((a1 + 80), v5);
  String::~String(v5);
  if ( *(a1 + 16) < 1 || !String::equals(a1 + 16, a1 + 48) )
    goto LABEL_10;
  String::operator=(a1 + 16, a1 + 48);
  String::operator=(a1 + 32, a1 + 64);
  String::operator=(a1 + 64, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1505);
  *(a1 + 98) = 0;
  *(a1 + 9) = 1;
  GameSettings::setGoogleManuallyDisconnected(GameSettings::sm_pInstance, 0);
  if ( (*(a1 + 16) < 1 || !*(a1 + 48) || String::equals(a1 + 16, a1 + 48)) && !*(a1 + 97) )
  {
    v2 = *(a1 + 104);
    NativeTime = xTimer::getNativeTime();
    PassedTimeMs = xTimer::getPassedTimeMs(v2, NativeTime);
    if ( !*(a1 + 112) || PassedTimeMs > 86400000.0 && String::equals(a1 + 112, a1 + 16) )
LABEL_10:
      *(a1 + 97) = 1;
  }
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3838: using guessed type __int64 GameSettings::sm_pInstance;

//----- (00000000006E6C5C) ----------------------------------------------------
__int64 __fastcall GoogleServiceManager::getGoogleServiceID(__int64 a1)
{
  return a1 + 16;
}

//----- (0000000000746834) ----------------------------------------------------
__int64 __fastcall GoogleServiceManager::update(__int64 result)
{
  GoogleServiceManager *v1; // x19

  v1 = result;
  if ( *(result + 97) )
  {
    result = GUI::getInstance();
    if ( result )
    {
      GUI::getInstance();
      result = GoogleServiceManager::sendBindAccountMessage(v1, 0);
      *(v1 + 97) = 0;
    }
  }
  if ( *(v1 + 96) )
    return GoogleServiceManager::refreshGoogleServiceAchievementsInternal(v1);
  return result;
}
// 8614F8: using guessed type _QWORD GoogleServiceManager::sendBindAccountMessage(GoogleServiceManager *__hidden this, bool);

//----- (000000000074DD78) ----------------------------------------------------
__int64 __fastcall GoogleServiceManager::googleServiceSignOut(__int64 a1)
{
  __int64 result; // x0

  *(a1 + 97) = 0;
  String::operator=(a1 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1505);
  String::operator=(a1 + 64, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1505);
  result = String::operator=(a1 + 80, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1505);
  *(a1 + 9) = 0;
  return result;
}

//----- (00000000007C47D0) ----------------------------------------------------
__int64 GoogleServiceManager::isGoogleServiceEnabled()
{
  if ( g_androidAppStore <= 0x1D
    && ((1 << g_androidAppStore) & 0x28000004) != 0
    && (HomeScreen::isPlayerAgeGated() & 1) == 0 )
  {
    return GoogleService::isAvailable();
  }
  else
  {
    return 0;
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000007C633C) ----------------------------------------------------
__int64 __fastcall GoogleServiceManager::checkSendBindAccountMessage(__int64 result)
{
  __int64 v1; // x19
  unsigned __int64 v2; // x20
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0

  v1 = result;
  if ( *(result + 16) < 1 || !*(result + 48) || (result = String::equals(result + 16, result + 48), (result & 1) != 0) )
  {
    if ( !*(v1 + 97) )
    {
      v2 = *(v1 + 104);
      NativeTime = xTimer::getNativeTime();
      PassedTimeMs = xTimer::getPassedTimeMs(v2, NativeTime);
      result = v1 + 112;
      if ( !*(v1 + 112) || PassedTimeMs > 86400000.0 && (result = String::equals(result, v1 + 16), (result & 1) != 0) )
        *(v1 + 97) = 1;
    }
  }
  return result;
}

//----- (00000000007FE4A8) ----------------------------------------------------
__int64 __fastcall GoogleServiceManager::canDoSpecialGooglePlayChinaDeviceLink(__int64 a1)
{
  __int64 result; // x0
  __int64 v2; // x19
  __int64 Instance; // x0
  __int64 v4; // x19
  __int64 v5; // x21
  __int64 v6; // x22
  _BYTE v7[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v8; // [xsp+18h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( g_androidAppStore != 35 && g_androidAppStore != 2 || *(a1 + 16) > 0 )
    return 0;
  result = LogicDataTables::getClientGlobals();
  if ( result )
  {
    v2 = result;
    if ( *(*(result + 1080) + 12LL) )
    {
      result = MessageManager::sm_pInstance;
      if ( !MessageManager::sm_pInstance )
        return result;
      if ( !MessageManager::isBoundToKunlunId(MessageManager::sm_pInstance) )
      {
        result = GameCenterManager::sm_pInstance;
        if ( !GameCenterManager::sm_pInstance )
          return result;
        if ( !GameCenterManager::isBoundWithGame(GameCenterManager::sm_pInstance) )
        {
          Instance = GameMain::getInstance();
          String::String(v7, Instance + 504);
          v4 = *(v2 + 1080);
          v5 = *(v4 + 12);
          if ( v5 >= 1 )
          {
            v6 = 0;
            while ( !String::equalsIgnoreCase(*v4 + v6, v7) )
            {
              --v5;
              v6 += 16;
              if ( !v5 )
                goto LABEL_16;
            }
            String::~String(v7);
            return 1;
          }
LABEL_16:
          String::~String(v7);
        }
      }
    }
    return 0;
  }
  return result;
}
// DEA54C: using guessed type int g_androidAppStore;
// 11F0590: using guessed type __int64 GameCenterManager::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000862648) ----------------------------------------------------
__int64 GoogleServiceManager::constructInstance()
{
  __int64 v0; // x19
  __int64 result; // x0

  v0 = ___Znwm(0x80u);
  result = GoogleServiceManager::GoogleServiceManager(v0);
  GoogleServiceManager::sm_pInstance = v0;
  return result;
}
// 11F7100: using guessed type __int64 GoogleServiceManager::sm_pInstance;

//----- (00000000008BAA8C) ----------------------------------------------------
__int64 __fastcall GoogleServiceManager::getGoogleServiceAlias(__int64 a1)
{
  return a1 + 32;
}

//----- (00000000008E3E94) ----------------------------------------------------
void __fastcall GoogleServiceManager::~GoogleServiceManager(void *a1)
{
  GoogleServiceManager::~GoogleServiceManager(a1);
  ___ZdlPv(a1);
}

//----- (000000000090B134) ----------------------------------------------------
void __fastcall GoogleServiceManager::authorize(__int64 a1, char a2)
{
  char v2; // w19

  v2 = a2 & 1;
  *(a1 + 8) = a2 & 1;
  *(a1 + 10) = 1;
  if ( GameSettings::sm_pInstance )
    GameSettings::setGoogleFirstLoginTried(GameSettings::sm_pInstance);
  GoogleService::signIn(v2);
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3838: using guessed type __int64 GameSettings::sm_pInstance;

//----- (000000000090EC24) ----------------------------------------------------
void __fastcall GoogleServiceManager::googleServiceSignInFailed(__int64 a1)
{
  if ( *(a1 + 8) )
    GameSettings::setGoogleManuallyDisconnected(GameSettings::sm_pInstance, 1);
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3838: using guessed type __int64 GameSettings::sm_pInstance;
