//
// Group: HomeMode
// Total functions: 40
//

//----- (00000000001A4294) ----------------------------------------------------
float *__fastcall HomeMode::updateSupportNotificationCount(float *result, float a2)
{
  float *v3; // x19

  if ( result[20] < (a2 + -10.0) )
  {
    v3 = result;
    result = HelpshiftManager::requestNotificationCount(HelpshiftManager::sm_pInstance);
    v3[20] = a2;
  }
  return result;
}
// 11F6B50: using guessed type __int64 HelpshiftManager::sm_pInstance;

//----- (00000000001ACF8C) ----------------------------------------------------
__int64 HomeMode::exit()
{
  GameMain *Instance; // x0

  if ( GameSCIDManager::sm_pInstance )
    SCIDManager::setNotificationsAllowed(GameSCIDManager::sm_pInstance, 0);
  Instance = GameMain::getInstance();
  return GameMain::sendFPSAnalytics(Instance, 0, 0, 0);
}
// 8A5B28: using guessed type _QWORD GameMain::sendFPSAnalytics(GameMain *__hidden this, int, int, const LogicLong *);
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (00000000001C33D4) ----------------------------------------------------
int32x2_t *HomeMode::loadOfflineAvatar()
{
  _QWORD *v0; // x19
  int32x2_t *DefaultAvatar; // x19
  int OfflineAccountIDHigh; // w20
  int OfflineAccountIDLow; // w0
  int OfflineAvatarIDHigh; // w20
  int OfflineAvatarIDLow; // w0
  __int64 v7; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v8[2]; // [xsp+10h] [xbp-30h] BYREF

  v8[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v0 = ___Znwm(8u);
  LogicAvatarChangeListener::LogicAvatarChangeListener(v0);
  DefaultAvatar = LogicClientAvatar::getDefaultAvatar(v0, 0, 0);
  OfflineAccountIDHigh = LogicClientAvatar::getOfflineAccountIDHigh();
  OfflineAccountIDLow = LogicClientAvatar::getOfflineAccountIDLow();
  LogicLong::LogicLong(v8, OfflineAccountIDHigh, OfflineAccountIDLow);
  OfflineAvatarIDHigh = LogicClientAvatar::getOfflineAvatarIDHigh();
  OfflineAvatarIDLow = LogicClientAvatar::getOfflineAvatarIDLow();
  LogicLong::LogicLong(&v7, OfflineAvatarIDHigh, OfflineAvatarIDLow);
  LogicClientAvatar::setAccountId(DefaultAvatar, v8);
  LogicClientAvatar::setId(DefaultAvatar, &v7);
  return DefaultAvatar;
}

//----- (00000000001C34B4) ----------------------------------------------------
__int64 HomeMode::getPlayerData()
{
  __int64 Instance; // x0
  __int64 v1; // x19
  __int64 v2; // x19
  __int64 v3; // x19
  __int64 CurrentState; // x0
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 Home; // x0

  Instance = GameStateManager::getInstance();
  if ( !Instance )
    return 0;
  v1 = Instance;
  if ( !GameStateManager::isState(Instance, 4) )
    return 0;
  if ( !GameStateManager::getCurrentState(v1) )
    return 0;
  v2 = GameStateManager::getInstance();
  GameStateManager::isState(v2, 4);
  if ( !*(GameStateManager::getCurrentState(v2) + 48) )
    return 0;
  v3 = GameStateManager::getInstance();
  GameStateManager::isState(v3, 4);
  CurrentState = GameStateManager::getCurrentState(v3);
  if ( !LogicHomeMode::getHome(*(CurrentState + 48)) )
    return 0;
  v5 = GameStateManager::getInstance();
  GameStateManager::isState(v5, 4);
  v6 = GameStateManager::getCurrentState(v5);
  Home = LogicHomeMode::getHome(*(v6 + 48));
  return LogicClientHome::getPlayerData(Home);
}

//----- (00000000002446E4) ----------------------------------------------------
__int64 __fastcall HomeMode::updateLoading(__int64 result)
{
  __int64 v1; // x19
  unsigned __int64 NativeTime; // x20
  unsigned __int64 v3; // x0
  __int64 Instance; // x20
  __int64 v5; // x21
  __int64 PlayerAvatar; // x22
  int StartTimeSeconds; // w0
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v10; // x20
  __int64 v11; // x0
  __int64 v12; // x20

  v1 = result;
  switch ( *(result + 8) )
  {
    case 0:
      *(result + 8) = 4;
      *(result + 24) = 1065353216;
      break;
    case 1:
    case 2:
      *(result + 8) = 4;
      break;
    case 4:
      NativeTime = xTimer::getNativeTime();
      do
      {
        if ( !ResourceManager::resourceToLoad() )
          break;
        ResourceManager::loadNextResource();
        v3 = xTimer::getNativeTime();
      }
      while ( xTimer::getPassedTimeMs(NativeTime, v3) < 100.0 );
      result = ResourceManager::resourceToLoad();
      if ( !result )
        *(v1 + 8) = 5;
      break;
    case 5:
      Instance = GameStateManager::getInstance();
      result = GameStateManager::hasGameData(Instance);
      if ( (result & 1) != 0 )
      {
        v5 = GameStateManager::removeHomeData(Instance);
        PlayerAvatar = GameStateManager::getPlayerAvatar(Instance);
        StartTimeSeconds = GameStateManager::getStartTimeSeconds(Instance);
        result = LogicHomeMode::loadHomeState(*(v1 + 48), v5, PlayerAvatar, StartTimeSeconds);
        *(v1 + 8) = 6;
      }
      break;
    case 6:
      v8 = *(result + 56);
      if ( v8 )
        (*(*v8 + 8LL))(v8);
      *(v1 + 56) = 0;
      v9 = GameMain::getInstance();
      GUI::constructInstance();
      v10 = *(v9 + 160);
      v11 = GUI::getInstance();
      Sprite::addChild(v10, v11);
      v12 = ___Znwm(0x1D0u);
      HomeScreen::HomeScreen(v12, v1);
      *(v1 + 16) = v12;
      *(v1 + 8) = 7;
      result = (*(*v12 + 696LL))(v12);
      *(v1 + 73) = 1;
      break;
    default:
      return result;
  }
  return result;
}

//----- (0000000000259E6C) ----------------------------------------------------
bool HomeMode::loadNextResource()
{
  unsigned __int64 NativeTime; // x19
  unsigned __int64 v1; // x0

  NativeTime = xTimer::getNativeTime();
  do
  {
    if ( !ResourceManager::resourceToLoad() )
      break;
    ResourceManager::loadNextResource();
    v1 = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(NativeTime, v1) < 100.0 );
  return !ResourceManager::resourceToLoad();
}

//----- (0000000000266D18) ----------------------------------------------------
__int64 __fastcall HomeMode::addCommand(__int64 a1, __int64 a2)
{
  int Tick; // w21
  bool v5; // w8
  __int64 Instance; // x0
  unsigned int *AccountId; // x0
  __int64 v9; // x0
  bool v10; // w8

  if ( a2 )
  {
    if ( ((*(*a1 + 64LL))(a1) & 1) != 0 )
    {
      Tick = LogicHomeMode::getTick(*(a1 + 48));
      v5 = (*(*a2 + 32LL))(a2) < 200 || (*(*a2 + 32LL))(a2) > 499;
      if ( Tick < 1 && v5 )
        Tick = 1;
      Instance = GameMain::getInstance();
      AccountId = GameMain::getAccountId(Instance);
      if ( AccountId )
        LogicCommand::setExecutorAccountId(a2, AccountId);
      LogicCommand::setTickWhenGiven(a2, Tick);
      LogicCommand::setExecuteTick(a2, Tick);
      LogicCommandManager::addCommand(*(*(a1 + 48) + 8LL), a2);
      v9 = *(a1 + 48);
      if ( v9 )
        v10 = LogicHomeMode::getHome(v9) != 0;
      else
        v10 = 0;
      *(a1 + 74) |= v10;
      return 1;
    }
    else
    {
      Debugger::warning();
      (**a2)(a2);
      (*(*a2 + 16LL))(a2);
      return 0;
    }
  }
  else
  {
    Debugger::warning();
    return 0;
  }
}

//----- (0000000000270F7C) ----------------------------------------------------
__int64 __fastcall HomeMode::getHomeScreen(__int64 a1)
{
  return *(a1 + 16);
}

//----- (00000000002BD2F4) ----------------------------------------------------
__int64 __fastcall HomeMode::getGameScreen(__int64 a1)
{
  return *(a1 + 16);
}

//----- (00000000003245D0) ----------------------------------------------------
bool HomeMode::isTutorial()
{
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0

  Instance = GameStateManager::getInstance();
  PlayerAvatar = GameStateManager::getPlayerAvatar(Instance);
  return LogicClientAvatar::isTutorialState(PlayerAvatar);
}

//----- (000000000038AEA4) ----------------------------------------------------
bool __fastcall HomeMode::isLoaded(__int64 a1)
{
  return *(a1 + 8) == 7;
}

//----- (00000000003B2528) ----------------------------------------------------
__int64 __fastcall HomeMode::enter(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20
  _QWORD *v5; // x20
  __int64 v6; // x8
  _QWORD *v7; // x20
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x9
  GameMain *Instance; // x0
  __int64 v12; // x0
  Screen *v13; // x0

  v2 = *(a1 + 56);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 56) = 0;
  v3 = ___Znwm(0x28u);
  ResourceListener::ResourceListener(v3);
  *(a1 + 56) = v3;
  *(a1 + 8) = 0;
  v4 = ___Znwm(0x68u);
  LogicHomeMode::LogicHomeMode(v4);
  *(a1 + 48) = v4;
  v5 = ___Znwm(0x10u);
  CommandStorage::CommandStorage(v5);
  v6 = *(a1 + 48);
  *(a1 + 40) = v5;
  LogicCommandManager::setListener(*(v6 + 8), v5);
  v7 = *(a1 + 56);
  ResourceListener::addFile(v7, "sc/effects.sc", 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::addFile(v7, "sc/effects_brawler.sc", 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::addFile(v7, &Resources::SC_UI, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::addFile(v7, "sc/characters.sc", 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::addFile(v7, "sc/level.sc", 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::startLoading(*(a1 + 56));
  v8 = *(a1 + 56);
  v10 = *(v8 + 8);
  v9 = *(v8 + 16);
  *(a1 + 72) = 0;
  *(a1 + 64) = -1431655765 * ((v9 - v10) >> 4);
  if ( LogicDataTables::getClientGlobals() && *(LogicDataTables::getClientGlobals() + 758) )
    HelpshiftManager::start(HelpshiftManager::sm_pInstance);
  HelpshiftManager::updateMetadata(HelpshiftManager::sm_pInstance);
  HelpshiftManager::requestNotificationCount(HelpshiftManager::sm_pInstance);
  if ( BattleEndPopup::sm_lastPvpGameVictory )
    *(a1 + 76) = 1;
  *(a1 + 24) = 1065353216;
  Instance = GameMain::getInstance();
  GameMain::sendAccountIdentifiers(Instance);
  v12 = GameMain::getInstance();
  GameMain::resetFPSAnalytics(v12);
  v13 = GameMain::getInstance();
  GameMain::setHomeFrameRate(v13);
  if ( GameSCIDManager::sm_pInstance )
    SCIDManager::setNotificationsAllowed(GameSCIDManager::sm_pInstance, 1);
  return GoogleServiceManager::enterGame(GoogleServiceManager::sm_pInstance);
}
// 5E21D4: using guessed type _QWORD GameMain::sendAccountIdentifiers(GameMain *__hidden this);
// 69B4AC: using guessed type _QWORD GoogleServiceManager::enterGame(GoogleServiceManager *__hidden this);
// 11F2DC8: using guessed type char BattleEndPopup::sm_lastPvpGameVictory;
// 11F6B50: using guessed type __int64 HelpshiftManager::sm_pInstance;
// 11F7100: using guessed type __int64 GoogleServiceManager::sm_pInstance;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (00000000003E7E94) ----------------------------------------------------
bool HomeMode::isHomePageGuideOver()
{
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  __int64 PlayerData; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (HomePageGuide::getState() & 0x80000000) == 0 && HomePageGuide::getState() < 8 )
    return 0;
  Instance = GameStateManager::getInstance();
  PlayerAvatar = GameStateManager::getPlayerAvatar(Instance);
  if ( (LogicClientAvatar::getNameSetByUser(PlayerAvatar) & 1) == 0 )
    return 0;
  PlayerData = HomeMode::getPlayerData();
  if ( LogicDailyData::getIntValue(PlayerData, 15, 0) == 1 )
    return 0;
  v4 = GameStateManager::getInstance();
  v5 = GameStateManager::getPlayerAvatar(v4);
  return !LogicClientAvatar::isTutorialState(v5);
}

//----- (0000000000419EDC) ----------------------------------------------------
bool __fastcall HomeMode::canDownLoadDeferredFiles(__int64 a1)
{
  return !*(a1 + 72) && *(a1 + 84) > 5.0;
}

//----- (000000000042638C) ----------------------------------------------------
__int64 HomeMode::getConfData()
{
  __int64 Instance; // x0
  __int64 v1; // x19
  __int64 v2; // x19
  __int64 v3; // x19
  __int64 CurrentState; // x0
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 Home; // x0

  Instance = GameStateManager::getInstance();
  if ( !Instance )
    return 0;
  v1 = Instance;
  if ( !GameStateManager::isState(Instance, 4) )
    return 0;
  if ( !GameStateManager::getCurrentState(v1) )
    return 0;
  v2 = GameStateManager::getInstance();
  GameStateManager::isState(v2, 4);
  if ( !*(GameStateManager::getCurrentState(v2) + 48) )
    return 0;
  v3 = GameStateManager::getInstance();
  GameStateManager::isState(v3, 4);
  CurrentState = GameStateManager::getCurrentState(v3);
  if ( !LogicHomeMode::getHome(*(CurrentState + 48)) )
    return 0;
  v5 = GameStateManager::getInstance();
  GameStateManager::isState(v5, 4);
  v6 = GameStateManager::getCurrentState(v5);
  Home = LogicHomeMode::getHome(*(v6 + 48));
  return LogicClientHome::getConfData(Home);
}

//----- (000000000050A958) ----------------------------------------------------
__int64 __fastcall HomeMode::touchPressed(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 16);
  if ( result )
    return (*(*result + 728LL))(result);
  return result;
}

//----- (000000000053F854) ----------------------------------------------------
__int64 __fastcall HomeMode::touchMoved(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 16);
  if ( result )
    return (*(*result + 736LL))(result);
  return result;
}

//----- (00000000005C2E94) ----------------------------------------------------
__int64 __fastcall HomeMode::sleepEnd(HomeMode *a1, float a2)
{
  __int64 result; // x0
  __int64 Instance; // x0

  result = (*(*a1 + 64LL))(a1);
  if ( (result & 1) != 0 && !*(a1 + 72) )
  {
    Instance = GameMain::getInstance();
    result = GameMain::isNativeDialogVisible(Instance);
    if ( (result & 1) == 0 )
      return HomeMode::updateLogic(a1, a2);
  }
  return result;
}
// 644DE0: using guessed type _QWORD HomeMode::updateLogic(HomeMode *__hidden this, float);

//----- (00000000005F9BEC) ----------------------------------------------------
__int64 HomeMode::canHandleMessages()
{
  return 1;
}

//----- (00000000005FB2E0) ----------------------------------------------------
__int64 __fastcall HomeMode::touchCancelled(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 16);
  if ( result )
    return (*(*result + 752LL))(result);
  return result;
}

//----- (0000000000601724) ----------------------------------------------------
__int64 HomeMode::keyDown()
{
  return 0;
}

//----- (000000000060CFF4) ----------------------------------------------------
__int64 __fastcall HomeMode::touchReleased(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 16);
  if ( result )
    return (*(*result + 744LL))(result);
  return result;
}

//----- (000000000062AF4C) ----------------------------------------------------
void __fastcall HomeMode::~HomeMode(void *a1)
{
  HomeMode::~HomeMode(a1);
  ___ZdlPv(a1);
}

//----- (0000000000635EDC) ----------------------------------------------------
__int64 HomeMode::getInstance()
{
  __int64 Instance; // x0
  __int64 v1; // x19

  Instance = GameStateManager::getInstance();
  if ( Instance && (v1 = Instance, GameStateManager::isState(Instance, 4)) )
    return GameStateManager::getCurrentState(v1);
  else
    return 0;
}

//----- (000000000063B504) ----------------------------------------------------
float __fastcall HomeMode::update(__int64 a1, float a2, long double a3)
{
  long double v3; // q9
  float v5; // s0
  float v7; // s2
  bool v8; // zf
  float v9; // s4
  float v10; // s0
  __int64 Instance; // x0
  int v13; // w8
  VideoAdManager *v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  float result; // s0

  v5 = *(a1 + 24);
  v7 = fminf(*&a3, 0.1);
  v8 = v5 == 1.0;
  v9 = v5 * *&a3;
  if ( v5 == 1.0 )
    v10 = v7;
  else
    v10 = v5 * v7;
  if ( v8 )
    *&v3 = *&a3;
  else
    *&v3 = v9;
  HomeMode::updateLogic(a1, v10);
  (*(**(a1 + 16) + 712LL))(*(a1 + 16), v3, a3);
  Instance = GUI::getInstance();
  GUI::update(Instance, a3);
  v13 = *(a1 + 75);
  *(a1 + 88) = 0;
  if ( !v13 )
  {
    *(a1 + 75) = 1;
    if ( GameCenterManager::sm_pInstance )
      GameCenterManager::authorize(GameCenterManager::sm_pInstance);
  }
  if ( FacebookManager::sm_pInstance )
    FacebookManager::update(FacebookManager::sm_pInstance, *&a3);
  if ( FriendsManager::sm_pInstance )
    FriendsManager::update(FriendsManager::sm_pInstance);
  if ( BillingManager::sm_pInstance )
  {
    BillingManager::handlePendingPurchase(BillingManager::sm_pInstance);
    BillingManager::checkCancelledPurchases(BillingManager::sm_pInstance);
  }
  if ( VideoAdManager::getInstance() && *(a1 + 48) )
  {
    v14 = VideoAdManager::getInstance();
    VideoAdManager::update(v14, *(a1 + 48), *&a3);
  }
  if ( *(a1 + 76) )
  {
    v15 = *(a1 + 48);
    if ( v15 && LogicHomeMode::getHome(v15) )
    {
      v16 = GameMain::getInstance();
      GameMain::openAppRateDialog(v16);
    }
    *(a1 + 76) = 0;
  }
  if ( *(a1 + 80) < (a2 + -10.0) )
  {
    HelpshiftManager::requestNotificationCount(HelpshiftManager::sm_pInstance);
    *(a1 + 80) = a2;
  }
  result = *(a1 + 84) + *&v3;
  *(a1 + 84) = result;
  return result;
}
// 63B568: variable 'v3' is possibly undefined
// 3FF8C8: using guessed type _QWORD FacebookManager::update(FacebookManager *__hidden this, float);
// 644DE0: using guessed type _QWORD HomeMode::updateLogic(HomeMode *__hidden this, float);
// 6F6FD0: using guessed type _QWORD VideoAdManager::update(VideoAdManager *__hidden this, const LogicHomeMode *, float);
// 11F0590: using guessed type __int64 GameCenterManager::sm_pInstance;
// 11F0AB8: using guessed type __int64 BillingManager::sm_pInstance;
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;
// 11F6B50: using guessed type __int64 HelpshiftManager::sm_pInstance;
// 11F7E68: using guessed type __int64 FacebookManager::sm_pInstance;

//----- (0000000000671C8C) ----------------------------------------------------
__int64 HomeMode::getHomeId()
{
  __int64 Instance; // x0
  __int64 v1; // x0
  __int64 PlayerAvatar; // x0

  Instance = GameStateManager::getInstance();
  if ( !GameStateManager::getPlayerAvatar(Instance) )
    Debugger::error(&str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8934);
  v1 = GameStateManager::getInstance();
  PlayerAvatar = GameStateManager::getPlayerAvatar(v1);
  return LogicClientAvatar::getHomeId(PlayerAvatar);
}

//----- (00000000006AC840) ----------------------------------------------------
void __fastcall HomeMode::addResourcesToLoad(int a1, _QWORD *a2)
{
  ResourceListener::addFile(a2, "sc/effects.sc", 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::addFile(a2, "sc/effects_brawler.sc", 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::addFile(a2, &Resources::SC_UI, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::addFile(a2, "sc/characters.sc", 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::addFile(a2, "sc/level.sc", 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
}

//----- (00000000006ED904) ----------------------------------------------------
__int64 HomeMode::getPlayerAvatar()
{
  __int64 Instance; // x0

  Instance = GameStateManager::getInstance();
  return GameStateManager::getPlayerAvatar(Instance);
}

//----- (000000000072E66C) ----------------------------------------------------
__int64 __fastcall HomeMode::debugDraw(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 16);
  if ( result )
    return (*(*result + 720LL))(result);
  return result;
}

//----- (0000000000767244) ----------------------------------------------------
void HomeMode::callEnterGameForSocial()
{
  FacebookManager::enterGame(FacebookManager::sm_pInstance);
  KakaoManager::enterGame(KakaoManager::sm_pInstance);
  LineManager::enterGame(LineManager::sm_pInstance);
}
// 11F04F0: using guessed type __int64 LineManager::sm_pInstance;
// 11F7E68: using guessed type __int64 FacebookManager::sm_pInstance;
// 11FBC98: using guessed type __int64 KakaoManager::sm_pInstance;

//----- (00000000007BD618) ----------------------------------------------------
__int64 __fastcall HomeMode::createOwnDisplayData(__int64 a1)
{
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x20
  __int64 Home; // x23
  __int64 v5; // x19
  __int64 Name; // x0
  int v7; // w20
  __int64 v8; // x21
  __int64 v9; // x22
  __int64 v10; // x24
  __int64 PlayerData; // x0
  __int64 v12; // x0
  int CurrentBrawlPassSeason; // w5

  Instance = GameStateManager::getInstance();
  PlayerAvatar = GameStateManager::getPlayerAvatar(Instance);
  Home = LogicHomeMode::getHome(*(a1 + 48));
  v5 = ___Znwm(0x20u);
  Name = LogicClientAvatar::getName(PlayerAvatar);
  v7 = *(PlayerAvatar + 140);
  v8 = Name;
  v9 = *(LogicClientHome::getPlayerData(Home) + 32);
  v10 = *(LogicClientHome::getPlayerData(Home) + 40);
  PlayerData = LogicClientHome::getPlayerData(Home);
  if ( LogicDailyData::isBrawlPassPremiumUnlocked(PlayerData) )
  {
    v12 = LogicClientHome::getPlayerData(Home);
    CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(v12);
  }
  else
  {
    CurrentBrawlPassSeason = -1;
  }
  PlayerDisplayData::PlayerDisplayData(v5, v8, v7, v9, v10, CurrentBrawlPassSeason);
  return v5;
}

//----- (00000000007F2570) ----------------------------------------------------
float __fastcall HomeMode::setTimeModifier(__int64 a1, float result)
{
  if ( result == 0.0 )
  {
    *(a1 + 24) = 0;
  }
  else
  {
    result = fminf(result, 4.0);
    *(a1 + 24) = fmaxf(result, 0.5);
  }
  return result;
}

//----- (00000000007FCF74) ----------------------------------------------------
float __fastcall HomeMode::getLoadingProgress(__int64 a1)
{
  int v1; // w8
  _BOOL4 v4; // w0
  float v5; // s0

  v1 = *(a1 + 8);
  if ( v1 == 7 )
    return 1.0;
  if ( !*(a1 + 56) )
    return 0.5;
  if ( *(a1 + 64) )
  {
    v4 = ResourceManager::resourceToLoad();
    v1 = *(a1 + 8);
    v5 = 0.14286 - ((v4 * 0.14286) / *(a1 + 64));
  }
  else
  {
    v5 = 0.14286;
  }
  return ((v5 + (v1 * 0.14286)) * 0.5) + 0.5;
}

//----- (00000000008979CC) ----------------------------------------------------
char *__usercall HomeMode::getLoadingTitle@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, "Loading..");
}

//----- (00000000008ED1C4) ----------------------------------------------------
void __fastcall HomeMode::serverCommandReceived(__int64 a1, __int64 a2)
{
  if ( *(a1 + 48) )
    HomeMode::addCommand(a1, a2);
  else
    Debugger::warning();
}

//----- (0000000000911260) ----------------------------------------------------
__int64 __fastcall HomeMode::closeCustomPopovers(__int64 a1, char a2)
{
  __int64 result; // x0

  result = *(a1 + 16);
  if ( result )
    return HomeScreen::closeCustomPopovers(result, a2 & 1);
  return result;
}

//----- (0000000000915594) ----------------------------------------------------
// Alternative name is '_ZN8HomeModeC1Ev'
long double __fastcall HomeMode::HomeMode(__int64 a1)
{
  long double result; // q0

  *(a1 + 88) = 1;
  *(a1 + 24) = 1065353216;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 80) = 0;
  *(a1 + 73) = 0;
  *(a1 + 77) = 0;
  *a1 = off_D38540;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 57) = 0u;
  BattleMode::sm_offlinePractiseMode = 0;
  BattleMode::sm_offlinePractiseDifficulty = 0;
  BattleMode::sm_firstTimePlayingGameMode = 0;
  *&result = 0u;
  return result;
}
// D38540: using guessed type __int64 (__fastcall *off_D38540[3])();
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;
// 11FD550: using guessed type char BattleMode::sm_firstTimePlayingGameMode;
// 11FD628: using guessed type int BattleMode::sm_offlinePractiseDifficulty;

//----- (0000000000930E88) ----------------------------------------------------
bool __fastcall HomeMode::isPaused(__int64 a1)
{
  __int64 Instance; // x0

  if ( *(a1 + 72) )
    return 1;
  Instance = GameMain::getInstance();
  return GameMain::isNativeDialogVisible(Instance);
}

//----- (0000000000932D20) ----------------------------------------------------
// Alternative name is '_ZN8HomeModeD1Ev'
long double __fastcall HomeMode::~HomeMode(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  void *v6; // x0
  __int64 v7; // x0
  void *v8; // x20
  long double result; // q0

  *a1 = off_D38540;
  LocalNotificationManager::refreshNotifications(LocalNotificationManager::sm_pInstance);
  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    GUI::destroyPopups(Instance);
  }
  v3 = *(a1 + 16);
  if ( v3 )
  {
    if ( !*(a1 + 73) || ((*(*v3 + 704LL))(v3), (v3 = *(a1 + 16)) != 0) )
    {
      (*(*v3 + 16LL))(v3);
      v4 = *(a1 + 16);
      if ( v4 )
        (*(*v4 + 8LL))(v4);
      *(a1 + 16) = 0;
    }
  }
  v5 = *(a1 + 48);
  if ( v5 )
  {
    LogicHomeMode::destruct(v5);
    v6 = *(a1 + 48);
    if ( v6 )
      ___ZdlPv(v6);
    *(a1 + 48) = 0;
  }
  v7 = *(a1 + 56);
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v8 = *(a1 + 32);
  *(a1 + 56) = 0;
  if ( v8 )
  {
    MovieClip::~MovieClip(v8);
    ___ZdlPv(v8);
  }
  *(a1 + 32) = 0;
  GUI::destructInstance();
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 1065353216;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 57) = 0u;
  *(a1 + 88) = 1;
  *(a1 + 80) = 0;
  *(a1 + 73) = 0;
  *(a1 + 77) = 0;
  *&result = 0u;
  return result;
}
// D38540: using guessed type __int64 (__fastcall *off_D38540[3])();
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F34E0: using guessed type __int64 LocalNotificationManager::sm_pInstance;

//----- (000000000093F03C) ----------------------------------------------------
__int64 __fastcall HomeMode::hasLogicClientHome(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 48);
  if ( result )
    return LogicHomeMode::getHome(result) != 0;
  return result;
}
