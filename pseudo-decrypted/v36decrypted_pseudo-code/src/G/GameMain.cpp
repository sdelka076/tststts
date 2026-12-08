//
// Group: GameMain
// Total functions: 99
//

//----- (000000000019427C) ----------------------------------------------------
__int64 __fastcall GameMain::reloadGameAndFallbackFonts(__int64 *a1)
{
  __int64 v1; // x8

  v1 = *a1;
  *(a1 + 560) = 1;
  return (*(v1 + 24))();
}

//----- (00000000001A4604) ----------------------------------------------------
void __fastcall GameMain::onBackground(__int64 a1)
{
  (*(*a1 + 56LL))(a1, 1);
  if ( KakaoManager::sm_pInstance )
    KakaoManager::hibernate(KakaoManager::sm_pInstance, 1);
}
// 11FBC98: using guessed type __int64 KakaoManager::sm_pInstance;

//----- (00000000001A7014) ----------------------------------------------------
void __fastcall GameMain::~GameMain(void *a1)
{
  GameMain::~GameMain(a1);
  ___ZdlPv(a1);
}

//----- (00000000001A78A0) ----------------------------------------------------
bool GameMain::isMobileVersion()
{
  unsigned int v0; // w19

  v0 = 1000 * Screen::getHeight();
  return (v0 / Screen::getWidth()) > 1333;
}

//----- (00000000001B60FC) ----------------------------------------------------
bool __fastcall GameMain::shouldShowLoadingScreen(__int64 a1)
{
  return *(a1 + 328) == 10;
}

//----- (00000000001C451C) ----------------------------------------------------
__int64 GameMain::keyUp()
{
  __int64 result; // x0
  __int64 Instance; // x0

  result = GameStateManager::getInstance();
  if ( result )
  {
    Instance = GameStateManager::getInstance();
    return GameStateManager::keyUp(Instance);
  }
  return result;
}

//----- (00000000001CDEB4) ----------------------------------------------------
__int64 GameMain::touchPressed()
{
  return 0;
}

//----- (00000000001CF63C) ----------------------------------------------------
void __fastcall GameMain::reloadGameInternal(__int64 a1)
{
  _QWORD *v1; // x21
  unsigned __int64 v3; // x8
  int v4; // w20
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 DataLoader; // x0
  __int64 SWF; // x0
  __int64 v10; // x0
  long double v11; // q0
  long double v12; // q1
  __int64 Instance; // x0

  v1 = GameSCIDManager::sm_pInstance;
  if ( GameSCIDManager::sm_pInstance && *(GameSCIDManager::sm_pInstance + 64) )
    SCIDManager::closeWindow(GameSCIDManager::sm_pInstance, 1);
  if ( (g_androidAppStore - 3) < 0x26 && ((0x3A78FFFFFFuLL >> (g_androidAppStore - 3)) & 1) != 0 )
    goto LABEL_20;
  if ( !*(a1 + 552) )
  {
    if ( TencentManager::getInstance() )
    {
      Instance = TencentManager::getInstance();
      if ( (TencentManager::isFeatureEnabled(Instance) & 1) != 0 )
      {
        v4 = 8;
        goto LABEL_21;
      }
    }
  }
  if ( !*(a1 + 553) && (g_androidAppStore - 37) < 0x23 )
  {
    v3 = 0x7FFFFFFF1uLL >> (g_androidAppStore - 37);
    if ( (v3 & 1) != 0 )
      v4 = 10;
    else
      v4 = 2;
    if ( (v3 & 1) != 0 || !v1 )
      goto LABEL_21;
    goto LABEL_16;
  }
  if ( !v1 )
  {
LABEL_20:
    v4 = 2;
    goto LABEL_21;
  }
LABEL_16:
  v4 = 2;
  if ( *(v1 + 64) )
  {
    if ( GameSCIDManager::promptOnGameLogin(v1) )
      v4 = 9;
    else
      v4 = 2;
  }
LABEL_21:
  if ( SoundManager::sm_pInstance )
    SoundManager::stopAllSounds(SoundManager::sm_pInstance);
  if ( *(a1 + 328) )
  {
    nativeDialogDismissAll();
    *(a1 + 336) = 0;
    *(a1 + 328) = 0;
  }
  *(a1 + 313) = 0;
  if ( MessageManager::sm_pInstance )
  {
    MessageManager::clearBufferedServerCommands(MessageManager::sm_pInstance);
    MessageManager::flushSentMessagesBuffer(MessageManager::sm_pInstance);
    MessageManager::clearUdpInfo(MessageManager::sm_pInstance);
    if ( MessageManager::sm_pInstance )
      MessageManager::clearBufferedLatencyTests(MessageManager::sm_pInstance);
  }
  GameStateManager::destructInstance();
  if ( ServerConnection::sm_pInstance )
    ServerConnection::disconnect(ServerConnection::sm_pInstance, 1);
  LogicDataTables::destructInstance();
  GameStateManager::constructInstance();
  v5 = GameStateManager::getInstance();
  GameStateManager::changeState(v5, v4);
  v6 = GameStateManager::getInstance();
  GameStateManager::setAfterContentUpdate(v6, *(a1 + 555));
  SoundManager::destructInstance();
  SoundManager::constructInstance();
  PlayerMapManager::destructInstance();
  PlayerMapManager::constructInstance();
  TeamManager::destructInstance();
  AllianceManager::destructInstance();
  LaserBoxManager::destructInstance();
  LaserBoxManager::constructInstance();
  SessionStatics::destructInstance();
  SessionStatics::constructInstance();
  BattleLogManager::destructInstance();
  if ( byte_106CE60 )
  {
    GameSelfhelpListener::selfhelpClosed(&GameSelfhelpListener::instance);
    Selfhelp::destructInstance();
    Selfhelp::constructInstance();
    *(Selfhelp::getInstance() + 8) = &GameSelfhelpListener::instance;
  }
  wendelstein::WendelsteinManager::deleteInstance();
  wendelstein::WendelsteinManager::createInstance();
  v7 = wendelstein::WendelsteinManager::getInstance();
  (*(*v7 + 112LL))(v7);
  ServerConnection::reconnect(ServerConnection::sm_pInstance);
  if ( BillingManager::isInitialized(BillingManager::sm_pInstance) )
    BillingManager::disableBilling(BillingManager::sm_pInstance);
  if ( NotificationManager::sm_pInstance )
    NotificationManager::setDeviceTokenSent(NotificationManager::sm_pInstance, 0);
  if ( *(a1 + 560) )
  {
    *(a1 + 560) = 0;
    DataLoader = ResourceManager::getDataLoader("sc/ui.sc");
    if ( DataLoader )
    {
      SWF = DataLoaderFlash::getSWF(DataLoader);
      if ( SWF )
        SupercellSWF::clearMovieClipPool(SWF);
    }
    NativeFont::deconstructCache();
    NativeFont::freeFallbackFonts();
    FontManager::freeFonts(FontManager::sm_pInstance);
    FontManager::destructInstance();
    FontManager::constructInstance();
  }
  if ( *(a1 + 555) )
  {
    v10 = GameStateManager::getInstance();
    LODWORD(v11) = 0;
    LODWORD(v12) = 0;
    GameStateManager::update(v10, v11, v12);
    *(a1 + 555) = 0;
  }
}
// 1CF898: variable 'v11' is possibly undefined
// 1CF898: variable 'v12' is possibly undefined
// 8AC788: using guessed type _QWORD MessageManager::flushSentMessagesBuffer(MessageManager *__hidden this);
// DEA54C: using guessed type int g_androidAppStore;
// 106CE58: using guessed type __int64 (__fastcall **GameSelfhelpListener::instance)(GameSelfhelpListener *__hidden this);
// 106CE60: using guessed type char byte_106CE60;
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11F0AB8: using guessed type __int64 BillingManager::sm_pInstance;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3290: using guessed type __int64 FontManager::sm_pInstance;
// 11F3620: using guessed type __int64 NotificationManager::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (0000000000228984) ----------------------------------------------------
bool __fastcall GameMain::isNativeDialogOfTypeVisible(__int64 a1, int a2)
{
  return *(a1 + 328) == a2;
}

//----- (000000000022DD14) ----------------------------------------------------
__int64 __fastcall GameMain::isNativeDialogPending(__int64 a1)
{
  return *(a1 + 336);
}

//----- (0000000000232D30) ----------------------------------------------------
bool __fastcall GameMain::isBlurActive(__int64 a1)
{
  return *(a1 + 556) && BlurRenderer::isBlurActive(*(a1 + 280));
}

//----- (0000000000237810) ----------------------------------------------------
FILE *__fastcall GameMain::writeCSVNodeToFilePath(__int64 a1, __int64 a2)
{
  const char *v3; // x1
  const char *v4; // x8
  const char *v5; // t1
  const char *v6; // x0
  FILE *result; // x0
  FILE *v8; // x20
  int *v9; // x19
  __int64 v10; // x22
  __int64 v11; // x23
  const void *v12; // x0
  __int64 v13; // x9
  __int64 v14; // x8
  __int64 v15; // x9
  void *v16; // x20
  __int64 v17; // x23
  __int64 v18; // x24
  __int64 v19; // [xsp+0h] [xbp-50h] BYREF
  _QWORD v20[3]; // [xsp+8h] [xbp-48h] BYREF

  v20[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = *(a2 + 8);
  v3 = (a2 + 8);
  v4 = v5;
  if ( *(v3 - 1) >= 8 )
    v6 = v4;
  else
    v6 = v3;
  result = __fopen(v6, "w");
  if ( result )
  {
    v8 = result;
    CSVSaver::CSVSaver(&v19);
    v9 = CSVSaver::save(&v19, a1, 1);
    if ( v9[3] >= 1 )
    {
      v10 = 0;
      v11 = 0;
      do
      {
        v13 = *v9 + v10;
        if ( *(v13 + 4) > 7 )
          v12 = *(v13 + 8);
        else
          v12 = (v13 + 8);
        __fwrite(v12, *(*v9 + v10), 1u, v8);
        __fputc(10, v8);
        ++v11;
        v10 += 16;
      }
      while ( v11 < v9[3] );
    }
    __fclose(v8);
    CSVSaver::destruct(&v19);
    v14 = *v9;
    if ( *v9 )
    {
      v16 = (v14 - 8);
      v15 = *(v14 - 8);
      if ( v15 )
      {
        v17 = 16 * v15;
        v18 = v14 - 16;
        do
        {
          String::~String(v18 + v17);
          v17 -= 16;
        }
        while ( v17 );
      }
      ___ZdaPv(v16);
    }
    ___ZdlPv(v9);
    String::~String(v20);
    return (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
  }
  return result;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (00000000002BD3EC) ----------------------------------------------------
__int64 __fastcall GameMain::onResize(__int64 result, int a2, int a3)
{
  float *v4; // x22
  _BYTE *v6; // x21
  int SafeMarginRight; // w0
  int SafeMarginLeft; // w0
  int Height; // w23
  int v10; // w25
  int v11; // w26
  int SafeMarginTop; // w27
  int SafeMarginBottom; // w0
  double v14; // d0
  double v15; // d1
  double v16; // d2
  long double v17; // q3
  int v18; // w23
  int v19; // w23
  int v20; // w23
  int v21; // w0
  double v22; // d0
  int Width; // [xsp+Ch] [xbp-54h]

  if ( a2 && a3 )
  {
    v4 = Stage::sm_pInstance;
    v6 = result;
    if ( Stage::sm_pInstance )
    {
      if ( !*(result + 558) && Screen::getSafeMarginRight() )
      {
        Screen::setSafeMarginTop(0);
        Screen::setSafeMarginBottom(0);
        SafeMarginRight = Screen::getSafeMarginRight();
        Screen::setSafeMarginRight((70 * SafeMarginRight) / 0x64uLL);
        SafeMarginLeft = Screen::getSafeMarginLeft();
        Screen::setSafeMarginLeft((70 * SafeMarginLeft) / 0x64uLL);
        v6[558] = 1;
      }
      result = Stage::unbindRender(v4);
    }
    if ( GameMain::onResize(int,int)::previousXres != -1
      && GameMain::onResize(int,int)::previousYres != -1
      && (GameMain::onResize(int,int)::previousXres != a2 && GameMain::onResize(int,int)::previousXres != a3
       || GameMain::onResize(int,int)::previousYres != a2 && GameMain::onResize(int,int)::previousYres != a3) )
    {
      if ( v4 )
      {
        Width = Screen::getWidth();
        Height = Screen::getHeight();
        v10 = Screen::getSafeMarginLeft();
        v11 = Screen::getSafeMarginRight();
        SafeMarginTop = Screen::getSafeMarginTop();
        SafeMarginBottom = Screen::getSafeMarginBottom();
        Stage::init(v4, 0, 0, Width, Height, v10, v11, SafeMarginTop, v14, v15, v16, v17, SafeMarginBottom);
        v18 = Screen::getWidth();
        v19 = v18 - Screen::getSafeMarginLeft();
        v20 = v19 - Screen::getSafeMarginRight();
        v21 = Screen::getHeight();
        *&v22 = v20 * 0.00097656;
        if ( vcvtps_s32_f32(v21 / *&v22) < 576 )
          *&v22 = v21 * 0.0017361;
        Stage::setPointSize(v4, v22);
      }
      result = (*(*v6 + 24LL))(v6);
    }
    GameMain::onResize(int,int)::previousXres = a2;
    GameMain::onResize(int,int)::previousYres = a3;
  }
  return result;
}
// 2BD524: variable 'v14' is possibly undefined
// 2BD524: variable 'v15' is possibly undefined
// 2BD524: variable 'v16' is possibly undefined
// 2BD524: variable 'v17' is possibly undefined
// 2BD57C: variable 'v22' is possibly undefined
// F7ECA0: using guessed type int GameMain::onResize(int,int)::previousYres;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11F8394: using guessed type int GameMain::onResize(int,int)::previousXres;

//----- (00000000002BF410) ----------------------------------------------------
void __fastcall GameMain::closeNativeDialog(__int64 a1)
{
  __int64 v1; // x19

  if ( *(a1 + 328) )
  {
    v1 = a1 + 328;
    nativeDialogDismissAll();
    *(v1 + 8) = 0;
    *v1 = 0;
  }
}

//----- (00000000002D16CC) ----------------------------------------------------
__int64 GameMain::exitRequested()
{
  return 1;
}

//----- (00000000002D7D5C) ----------------------------------------------------
void GameMain::toggleSlow()
{
  GameMain::sm_slowMode ^= 1u;
}

//----- (00000000002DF490) ----------------------------------------------------
void __fastcall GameMain::openAppRateDialog(__int64 a1)
{
  int v2; // w20
  __int64 ClientGlobals; // x0
  int NextRatingDialogXpLevel; // w0
  int v5; // w20
  void *String; // x21
  void *v7; // x22
  void *v8; // x23
  void *v9; // x24
  void *v10; // x0
  int v11; // [xsp+0h] [xbp-70h]
  _QWORD v12[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v13[3]; // [xsp+18h] [xbp-58h] BYREF

  v13[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !ServerConnection::existsKeyValue(RATED_KEY) )
  {
    ServerConnection::getKeyValue(RATED_KEY_LVL, v13);
    if ( LODWORD(v13[0]) )
      v2 = LogicStringUtil::convertToInt(v13);
    else
      v2 = 0;
    ClientGlobals = LogicDataTables::getClientGlobals();
    NextRatingDialogXpLevel = LogicClientGlobals::getNextRatingDialogXpLevel(ClientGlobals, v2);
    if ( (NextRatingDialogXpLevel & 0x80000000) == 0 )
    {
      v5 = NextRatingDialogXpLevel;
      HomeMode::getInstance();
      if ( *(HomeMode::getPlayerAvatar() + 136) >= v5 )
      {
        LogicVersion::isChinaVersion();
        String = StringTable::getString("TID_RATE_APP_TITLE");
        v7 = StringTable::getString("TID_RATE_APP_MESSAGE_ANDROID");
        v8 = StringTable::getString("TID_BUTTON_RATE_APP_LATER");
        v9 = StringTable::getString("TID_BUTTON_RATE_APP_REVIEW");
        v10 = StringTable::getString("TID_BUTTON_RATE_APP_NEVER");
        appRateDialog(a1 + 112, String, v7, v8, v9, v10);
        HomeMode::getInstance();
        HomeMode::getPlayerAvatar();
        String::format(v12, "%i", v11);
        ServerConnection::storeKeyValue(RATED_KEY_LVL, v12);
        String::~String(v12);
      }
    }
    String::~String(v13);
  }
}
// 2DF5C8: variable 'v11' is possibly undefined
// 11F4F60: using guessed type _DWORD RATED_KEY[4];
// 11F64B8: using guessed type _DWORD RATED_KEY_LVL[4];

//----- (00000000002E49F4) ----------------------------------------------------
void __fastcall GameMain::setHomeFrameRate(Screen *a1)
{
  setFrameRate(a1, 60.0);
}

//----- (0000000000323578) ----------------------------------------------------
__int64 __fastcall GameMain::getFrameBufferHandle(__int64 a1)
{
  return *(a1 + 212);
}

//----- (00000000003243C0) ----------------------------------------------------
float __fastcall GameMain::getDeltaTime(__int64 a1)
{
  return 1.0 / (*(**(a1 + 8) + 72LL))(*(a1 + 8));
}

//----- (00000000003286CC) ----------------------------------------------------
void GameMain::appRateWillReview()
{
  _BYTE v0[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v1; // [xsp+18h] [xbp-18h]

  v1 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v0, "TRUE");
  ServerConnection::storeKeyValue(RATED_KEY, v0);
  String::~String(v0);
}
// 11F4F60: using guessed type _DWORD RATED_KEY[4];

//----- (0000000000328734) ----------------------------------------------------
__int64 __fastcall GameMain::setAccountDetails(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // x0

  result = String::operator=(a1 + 472, a2);
  *(a1 + 492) = a3;
  return result;
}

//----- (000000000035C83C) ----------------------------------------------------
__int64 __fastcall GameMain::reloadGameToTencentLogin(__int64 result)
{
  *(result + 313) = 1;
  *(result + 552) = 0;
  return result;
}

//----- (0000000000364300) ----------------------------------------------------
__int64 __fastcall GameMain::enableBlur(
        __int64 result,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  __int64 v9; // x19

  if ( *(result + 556) )
  {
    v9 = result;
    BlurRenderer::setRadius(*(result + 280), a2);
    BlurRenderer::setColorFilter(*(v9 + 280), a3, a4, a5, a6, a7, a8);
    return BlurRenderer::setGreyScaleAmount(*(v9 + 280), a9);
  }
  return result;
}

//----- (0000000000389710) ----------------------------------------------------
__int64 __fastcall GameMain::writeCSVNodeToFile(__int64 a1, _DWORD *a2)
{
  unsigned __int8 v4; // w20
  _BYTE v6[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v8[2]; // [xsp+28h] [xbp-68h] BYREF
  _DWORD v9[4]; // [xsp+38h] [xbp-58h] BYREF
  _QWORD v10[2]; // [xsp+48h] [xbp-48h] BYREF
  _QWORD v11[3]; // [xsp+58h] [xbp-38h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Path::dataPath(v9);
  if ( String::endsWith(v9, "/") || String::startsWith(a2, "/") )
  {
    operator+(v9, a2, v10);
  }
  else if ( v9[0] )
  {
    operator+(v9, "/", v11);
    operator+(v11, a2, v10);
    String::~String(v11);
  }
  else
  {
    String::String(v10, a2);
  }
  String::~String(v9);
  v4 = GameMain::writeCSVNodeToFilePath(a1, v10);
  if ( (v4 & 1) == 0 )
  {
    operator+("Unable to save ", a2, v8);
    String::String(v7, "File might be locked in Open Office? Try closing Open Office and try again.");
    String::String(v6, "OK");
    nativeDialog(0, v8, v7, v6);
    String::~String(v6);
    String::~String(v7);
    String::~String(v8);
  }
  String::~String(v10);
  return v4 & 1;
}

//----- (0000000000393CE8) ----------------------------------------------------
void __fastcall GameMain::showMaintenanceDialog(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v8; // x0
  bool isState; // w0
  __int64 Instance; // x0
  __int64 CurrentState; // x0
  _DWORD v12[4]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v13[16]; // [xsp+18h] [xbp-58h] BYREF
  int v14[4]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v15; // [xsp+38h] [xbp-38h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( LogicDataTables::getClientGlobals()
    && *(LogicDataTables::getClientGlobals() + 1137)
    && LaserBoxManager::getInstance()
    && (v8 = GameStateManager::getInstance(), isState = GameStateManager::isState(v8, 2), a4)
    && isState )
  {
    Instance = GameStateManager::getInstance();
    CurrentState = GameStateManager::getCurrentState(Instance);
    InitState::showMaintenancePopup(CurrentState, a2, a3, a4);
  }
  else
  {
    String::String(v14, a3);
    String::String(v13, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
    String::String(v12, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
    GameMain::showNativeDialog(a1, 6u, a2, v14, v13, v12);
    String::~String(v12);
    String::~String(v13);
    String::~String(v14);
  }
}

//----- (000000000039AA98) ----------------------------------------------------
void __fastcall GameMain::setAgeGateStatus(__int64 a1, int a2)
{
  *(a1 + 500) = a2;
  if ( HelpshiftManager::sm_pInstance )
    HelpshiftManager::storeAgeGateStatus();
}
// 11F6B50: using guessed type __int64 HelpshiftManager::sm_pInstance;

//----- (00000000003B15D8) ----------------------------------------------------
__int64 GameMain::onVideoAdDismissed()
{
  __int64 Instance; // x0
  __int64 v1; // x0
  __int64 TopPopup; // x0
  __int64 v3; // x0
  __int64 result; // x0

  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    if ( GUI::getTopPopup(Instance) )
    {
      v1 = GUI::getInstance();
      TopPopup = GUI::getTopPopup(v1);
      if ( (*(*TopPopup + 376LL))(TopPopup) == 15 )
      {
        v3 = GUI::getInstance();
        GUI::getTopPopup(v3);
      }
    }
  }
  result = MessageManager::sm_pInstance;
  if ( MessageManager::sm_pInstance )
    return MessageManager::resetBadConnectionForHome(MessageManager::sm_pInstance);
  return result;
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000003B7290) ----------------------------------------------------
__int64 __fastcall GameMain::setForceUpdateServerConnection(__int64 result, char a2)
{
  *(result + 289) = a2 & 1;
  *(result + 292) = 0;
  return result;
}

//----- (00000000003F5104) ----------------------------------------------------
float __fastcall GameMain::getTime(__int64 a1)
{
  return *(a1 + 200);
}

//----- (00000000003FFB18) ----------------------------------------------------
bool __fastcall GameMain::shouldBeAgeGated(__int64 a1)
{
  int v1; // w19
  _QWORD v3[3]; // [xsp+8h] [xbp-28h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 500);
  if ( v1 == -1 )
  {
    if ( !ServerConnection::existsKeyValue(HelpshiftManager::AGE_GATE) )
      return 1;
    ServerConnection::getKeyValue(HelpshiftManager::AGE_GATE, v3);
    v1 = LogicStringUtil::convertToInt(v3);
    String::~String(v3);
  }
  return (v1 + 1) <= 4 && ((v1 + 1) & 1) == 0;
}
// 11FC158: using guessed type _DWORD HelpshiftManager::AGE_GATE[4];

//----- (0000000000400830) ----------------------------------------------------
void __fastcall GameMain::deleteGeneratedTextures(__int64 a1)
{
  void *v1; // x20

  v1 = *(a1 + 184);
  if ( v1 )
  {
    GLImage::~GLImage(*(a1 + 184));
    ___ZdlPv(v1);
  }
  *(a1 + 184) = 0;
}

//----- (0000000000406B18) ----------------------------------------------------
char *__usercall GameMain::getAgeGateStatusName@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  char *result; // x0
  __int64 v5; // x8

  result = String::String(a2, "unknown");
  v5 = *(a1 + 500);
  if ( v5 <= 3 )
    return String::operator=(
             a2,
             switch_table__ZNK8GameMain20getAgeGateStatusNameEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_199[v5]);
  return result;
}
// D5DBC0: using guessed type char *switch_table__ZNK8GameMain20getAgeGateStatusNameEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_199[4];

//----- (0000000000407DB0) ----------------------------------------------------
__int64 __fastcall GameMain::isReloadRequested(__int64 a1)
{
  return *(a1 + 313);
}

//----- (0000000000411150) ----------------------------------------------------
__int64 __fastcall GameMain::resetHibernateTimer(__int64 a1)
{
  __int64 result; // x0

  result = xTimer::getNativeTime();
  *(a1 + 320) = result;
  return result;
}

//----- (000000000041F7F8) ----------------------------------------------------
void __fastcall GameMain::setHibernateInternal(__int64 a1, char a2, char a3, char a4)
{
  int v8; // w26
  __int64 Instance; // x0
  __int64 Messaging; // x0
  bool isConnected; // w23
  __int64 v12; // x0
  HomeMode *v13; // x0
  __int64 v14; // x0
  __int64 v15; // x22
  unsigned __int64 v16; // x22
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s8
  __int64 v19; // x22
  __int64 v20; // x0
  float v21; // s0

  v8 = a2 & 1;
  if ( (a2 & 1) == 0 && TencentManager::getInstance() )
  {
    Instance = TencentManager::getInstance();
    TencentManager::resumedFromHibernate(Instance);
  }
  if ( *(a1 + 288) != v8 )
  {
    *(a1 + 288) = v8;
    if ( ServerConnection::sm_pInstance )
    {
      if ( ServerConnection::getMessaging(ServerConnection::sm_pInstance) )
      {
        Messaging = ServerConnection::getMessaging(ServerConnection::sm_pInstance);
        isConnected = Messaging::isConnected(Messaging);
      }
      else
      {
        isConnected = 0;
      }
      if ( !*(a1 + 288) )
        goto LABEL_18;
    }
    else
    {
      isConnected = 0;
      if ( !v8 )
        goto LABEL_18;
    }
    if ( LocalNotificationManager::sm_pInstance )
      LocalNotificationManager::resetNotifications(LocalNotificationManager::sm_pInstance);
    if ( HelpshiftManager::sm_pInstance )
    {
      if ( HomeMode::getInstance() )
      {
        v12 = HomeMode::getInstance();
        if ( LogicHomeMode::getState(*(v12 + 48)) )
        {
          HelpshiftManager::storeAvatarTier();
          HelpshiftManager::storeAgeGateStatus();
          if ( (a2 & 1) != 0 )
            goto LABEL_19;
          goto LABEL_25;
        }
      }
    }
LABEL_18:
    if ( (a2 & 1) != 0 )
    {
LABEL_19:
      *(a1 + 320) = xTimer::getNativeTime();
      if ( LocalNotificationManager::sm_pInstance )
        LocalNotificationManager::resetNotifications(LocalNotificationManager::sm_pInstance);
      v13 = HomeMode::getInstance();
      if ( v13 )
        HomeMode::hibernateStarted(v13);
      EventTracker::loggedOut();
      if ( (a4 & 1) == 0 )
        return;
LABEL_43:
      if ( GameSettings::sm_pInstance && GameSettings::isMusicEnabled(GameSettings::sm_pInstance) )
      {
        if ( *(a1 + 288) )
        {
          if ( SoundManager::sm_pInstance )
            *(a1 + 580) = SoundManager::getCurrentMusicVolume(SoundManager::sm_pInstance);
          v20 = SoundSystem::getInstance();
          v21 = 0.0;
        }
        else
        {
          v20 = SoundSystem::getInstance();
          v21 = *(a1 + 580);
        }
        SoundSystem::setMusicVolume(v20, v21);
      }
      return;
    }
LABEL_25:
    if ( MessageManager::sm_pInstance )
      MessageManager::resetBadConnectionForHome(MessageManager::sm_pInstance);
    *(a1 + 208) = 0;
    LocalNotification::setBadgeNumber(0, a2);
    v14 = GameStateManager::getInstance();
    if ( !v14 || (v15 = v14, !GameStateManager::isState(v14, 9)) || GameStateManager::isChangingMode(v15) )
    {
      if ( isConnected )
      {
        v16 = *(a1 + 320);
        NativeTime = xTimer::getNativeTime();
        PassedTimeMs = xTimer::getPassedTimeMs(v16, NativeTime);
        v19 = HomeMode::getInstance();
        if ( !v19 )
          v19 = BattleMode::getInstance();
        if ( (v19 || (v19 = MapEditorMode::getInstance()) != 0)
          && (((PassedTimeMs < 60000.0) & (*(*v19 + 64LL))(v19)) == 1 || (a3 & 1) == 0) )
        {
          (*(*v19 + 128LL))(v19, PassedTimeMs * 0.001);
          if ( (a4 & 1) == 0 )
            return;
          goto LABEL_43;
        }
        goto LABEL_41;
      }
      if ( ServerConnection::sm_pInstance && *ServerConnection::sm_pInstance )
LABEL_41:
        GameMain::reloadGameInternal(a1);
    }
    if ( (a4 & 1) == 0 )
      return;
    goto LABEL_43;
  }
}
// 41F920: variable 'a2' is possibly undefined
// 3FF580: using guessed type _QWORD LocalNotification::setBadgeNumber(LocalNotification *__hidden this, int);
// 54E114: using guessed type _QWORD HomeMode::hibernateStarted(HomeMode *__hidden this);
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F34E0: using guessed type __int64 LocalNotificationManager::sm_pInstance;
// 11F3838: using guessed type __int64 GameSettings::sm_pInstance;
// 11F6B50: using guessed type __int64 HelpshiftManager::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000443300) ----------------------------------------------------
float32x4_t *__fastcall GameMain::createGenTexShape(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // x21
  __int64 v4; // x21
  __int64 v5; // t1
  float32x4_t *ShapeFromTexture; // x19
  float v8; // s1
  float v9; // s9
  float Width; // s10
  float v11; // s1
  float v12; // s8
  float Height; // s11

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v3 = a1 + 8LL * a2;
  v5 = *(v3 + 184);
  v4 = v3 + 184;
  ShapeFromTexture = GameMain::createShapeFromTexture(a1, v5);
  if ( (a3 & 1) != 0 )
  {
    if ( *(Stage::sm_pInstance + 324) == 0.0 )
      v8 = 0.1;
    else
      v8 = *(Stage::sm_pInstance + 324);
    v9 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v8));
    Width = Screen::getWidth();
    if ( *(Stage::sm_pInstance + 324) == 0.0 )
      v11 = 0.1;
    else
      v11 = *(Stage::sm_pInstance + 324);
    v12 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v11));
    Height = Screen::getHeight();
    DisplayObject::setWidth(ShapeFromTexture, (*(*v4 + 4LL) * v9) / Width);
    DisplayObject::setHeight(ShapeFromTexture, (*(*v4 + 8LL) * v12) / Height);
  }
  return ShapeFromTexture;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000449430) ----------------------------------------------------
__int64 __fastcall GameMain::createShapeFromTexture(__int64 a1, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x20
  float v5; // s10
  float v6; // s11
  float v7; // s8
  float v8; // s9
  float v9; // s10
  float v10; // s11

  v3 = ___Znwm(0x50u);
  Shape::Shape(v3, 1, 1);
  v4 = *(v3 + 72);
  v5 = *(a2 + 4);
  v6 = *(a2 + 8);
  v7 = v5 * 0.25;
  v8 = v6 * 0.25;
  ShapeDrawBitmapCommand::setTexture(v4, a2);
  v9 = v5 * -0.25;
  v10 = v6 * -0.25;
  ShapeDrawBitmapCommand::setXY(v4, 0, v9, v10);
  ShapeDrawBitmapCommand::setUV(v4, 0, 0.0, 0.0);
  ShapeDrawBitmapCommand::setXY(v4, 1, v7, v10);
  ShapeDrawBitmapCommand::setUV(v4, 1, 1.0, 0.0);
  ShapeDrawBitmapCommand::setXY(v4, 2, v9, v8);
  ShapeDrawBitmapCommand::setUV(v4, 2, 0.0, 1.0);
  ShapeDrawBitmapCommand::setXY(v4, 3, v7, v8);
  ShapeDrawBitmapCommand::setUV(v4, 3, 1.0, 1.0);
  return v3;
}

//----- (0000000000479E50) ----------------------------------------------------
void __fastcall GameMain::getTargetResolution(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  *a2 = 1334;
  *a3 = 750;
}

//----- (000000000048C64C) ----------------------------------------------------
__int64 GameMain::getInstance()
{
  __int64 v0; // x19

  v0 = GameMain::sm_pInstance;
  if ( !GameMain::sm_pInstance )
  {
    v0 = ___Znwm(0x248u);
    GameMain::GameMain();
    GameMain::sm_pInstance = v0;
  }
  return v0;
}
// 11EFDC0: using guessed type __int64 GameMain::sm_pInstance;

//----- (0000000000501574) ----------------------------------------------------
__int64 __fastcall GameMain::setRandomSeed(int a1)
{
  return LogicMersenneTwisterRandom::initialize(&s_random, a1);
}

//----- (0000000000517230) ----------------------------------------------------
void __fastcall GameMain::draw(__int64 a1)
{
  GameStateManager *Instance; // x0
  long double v3; // q0
  float *v4; // x20
  int SafeMarginRight; // w0
  int SafeMarginLeft; // w0
  int Width; // w21
  int Height; // w22
  int v9; // w23
  int v10; // w24
  int SafeMarginTop; // w25
  int SafeMarginBottom; // w0
  double v13; // d0
  double v14; // d1
  double v15; // d2
  long double v16; // q3
  int v17; // w8
  int v18; // w8
  float v19; // s0
  float v20; // s1
  int i; // [xsp+14h] [xbp-5Ch]
  int v22; // [xsp+1Ch] [xbp-54h] BYREF
  _DWORD v23[2]; // [xsp+20h] [xbp-50h] BYREF
  __int64 v24; // [xsp+28h] [xbp-48h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 288) || *(a1 + 289) && *(a1 + 292) <= 10 )
  {
    Instance = GameStateManager::getInstance();
    GameStateManager::draw(Instance);
    v4 = Stage::sm_pInstance;
    if ( !*(Stage::sm_pInstance + 372) )
    {
      if ( !*(a1 + 558) && Screen::getSafeMarginRight() )
      {
        Screen::setSafeMarginTop(0);
        Screen::setSafeMarginBottom(0);
        SafeMarginRight = Screen::getSafeMarginRight();
        Screen::setSafeMarginRight((70 * SafeMarginRight) / 0x64uLL);
        SafeMarginLeft = Screen::getSafeMarginLeft();
        Screen::setSafeMarginLeft((70 * SafeMarginLeft) / 0x64uLL);
        *(a1 + 558) = 1;
      }
      Width = Screen::getWidth();
      Height = Screen::getHeight();
      v9 = Screen::getSafeMarginLeft();
      v10 = Screen::getSafeMarginRight();
      SafeMarginTop = Screen::getSafeMarginTop();
      SafeMarginBottom = Screen::getSafeMarginBottom();
      Stage::init(v4, 0, 0, Width, Height, v9, v10, SafeMarginTop, v13, v14, v15, v16, SafeMarginBottom);
    }
    if ( !*(a1 + 313) )
    {
      LODWORD(v3) = *(a1 + 204);
      Stage::render(v4, 1, v3);
      __glGetIntegerv(36006, &v22);
      v17 = v22 ? 36096 : 6145;
      v23[0] = v17;
      v18 = v22 ? 36128 : 6146;
      v23[1] = v18;
      if ( SUPPORTED_GL_EXT_discard_framebuffer )
        glDiscardFramebufferEXT(36160, 2, v23);
    }
    v19 = *(a1 + 204);
    if ( v19 != 0.0 )
    {
      v20 = *(a1 + 564) + v19;
      *(a1 + 564) = v20;
      if ( v20 >= 1.0 )
      {
        *(a1 + 568) = *(a1 + 568) + (1.0 / v19);
        ++*(a1 + 572);
        *(a1 + 564) = 0;
      }
    }
  }
  for ( i = 1; i + 1 < 3; i = 2 )
    AntiCheat::update();
  _ReadStatusReg(TPIDR_EL0);
}
// 517354: variable 'v13' is possibly undefined
// 517354: variable 'v14' is possibly undefined
// 517354: variable 'v15' is possibly undefined
// 517354: variable 'v16' is possibly undefined
// 517370: variable 'v3' is possibly undefined
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 8C9750: using guessed type _QWORD GameStateManager::draw(GameStateManager *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11F6FA8: using guessed type char SUPPORTED_GL_EXT_discard_framebuffer;
// 11F8250: using guessed type __int64 (__fastcall *glDiscardFramebufferEXT)(_QWORD, _QWORD, _QWORD);

//----- (00000000005537CC) ----------------------------------------------------
__int64 GameMain::onVideoAdStarted()
{
  __int64 Instance; // x0
  __int64 v1; // x0
  __int64 TopPopup; // x0
  __int64 v3; // x0
  __int64 result; // x0

  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    if ( GUI::getTopPopup(Instance) )
    {
      v1 = GUI::getInstance();
      TopPopup = GUI::getTopPopup(v1);
      if ( (*(*TopPopup + 376LL))(TopPopup) == 15 )
      {
        v3 = GUI::getInstance();
        GUI::getTopPopup(v3);
      }
    }
  }
  result = MessageManager::sm_pInstance;
  if ( MessageManager::sm_pInstance )
    return MessageManager::resetBadConnectionForHome(MessageManager::sm_pInstance);
  return result;
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000564BD4) ----------------------------------------------------
__int64 __fastcall GameMain::update(__int64 result, float a2, float a3)
{
  long double v3; // q8
  long double v4; // q9
  __int64 v5; // x19
  HomeMode *Instance; // x0
  int v7; // w9
  float v8; // s1
  __int64 v9; // x0
  __int64 v10; // x0
  TeamManager *v11; // x20
  AllianceManager *v12; // x20
  Selfhelp *v13; // x0
  unsigned int v14; // w20
  int v15; // w21
  __int64 v16; // x0
  _DWORD v17[4]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v18[16]; // [xsp+18h] [xbp-68h] BYREF
  int v19[4]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v20; // [xsp+38h] [xbp-48h]

  v5 = result;
  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(result + 288) )
  {
    if ( *(result + 289) )
    {
      ++*(result + 292);
      ServerConnection::update(ServerConnection::sm_pInstance, a3);
      result = HomeMode::getInstance();
      if ( result && !(*(v5 + 292) % 100) )
      {
        Instance = HomeMode::getInstance();
        result = HomeMode::sendEndTurn(Instance, 0);
      }
      if ( *(v5 + 313) )
      {
        result = GameSCIDManager::sm_pInstance;
        if ( GameSCIDManager::sm_pInstance )
        {
          result = SCIDManager::isWindowOpen(GameSCIDManager::sm_pInstance);
          if ( (result & 1) != 0 )
            return SCIDManager::closeWindow(GameSCIDManager::sm_pInstance, 1);
        }
      }
    }
  }
  else
  {
    v7 = *(result + 313);
    v8 = fmaxf(a3, 0.0);
    if ( GameMain::sm_slowMode )
      *&v3 = v8 * 0.25;
    else
      *&v3 = v8;
    if ( GameMain::sm_slowMode )
      *&v4 = a2 * 0.25;
    else
      *&v4 = a2;
    *(result + 200) = LODWORD(v4);
    *(result + 204) = LODWORD(v3);
    if ( v7 )
      GameMain::reloadGameInternal(result);
    ServerConnection::update(ServerConnection::sm_pInstance, *&v3);
    InputSystem::update();
    EventTracker::updateTime(*&v3);
    if ( GameSCIDManager::sm_pInstance )
      SCIDManager::update(GameSCIDManager::sm_pInstance);
    if ( TencentManager::getInstance() )
    {
      v9 = TencentManager::getInstance();
      TencentManager::update(v9, v3);
    }
    if ( YoozooManager::sm_pInstance )
      YoozooManager::update(YoozooManager::sm_pInstance, *&v3);
    if ( FacebookManager::sm_pInstance )
      FacebookManager::update(FacebookManager::sm_pInstance, *&v3);
    if ( KakaoManager::sm_pInstance )
      KakaoManager::update(KakaoManager::sm_pInstance, *&v3);
    if ( LineManager::sm_pInstance )
      LineManager::update(LineManager::sm_pInstance, *&v3);
    if ( GoogleServiceManager::sm_pInstance )
      GoogleServiceManager::update(GoogleServiceManager::sm_pInstance);
    if ( GameCenterManager::sm_pInstance )
      GameCenterManager::update(GameCenterManager::sm_pInstance);
    DownloadManager::update(DownloadManager::sm_pInstance);
    SoundManager::update(SoundManager::sm_pInstance, *&v3);
    LocalNotificationManager::update(LocalNotificationManager::sm_pInstance, *&v3);
    v10 = GameStateManager::getInstance();
    GameStateManager::update(v10, v4, v3);
    v11 = TeamManager::sm_pInstance;
    if ( !TeamManager::sm_pInstance )
    {
      v11 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v11);
      TeamManager::sm_pInstance = v11;
    }
    TeamManager::update(v11, *&v3);
    v12 = AllianceManager::sm_pInstance;
    if ( !AllianceManager::sm_pInstance )
    {
      v12 = ___Znwm(0xB0u);
      AllianceManager::AllianceManager(v12);
      AllianceManager::sm_pInstance = v12;
    }
    AllianceManager::update(v12, *&v3);
    if ( Selfhelp::getInstance() )
    {
      v13 = Selfhelp::getInstance();
      Selfhelp::update(v13);
    }
    if ( PlayerMapManager::sm_pInstance )
      PlayerMapManager::update(PlayerMapManager::sm_pInstance, *&v3);
    if ( *(v5 + 336) )
    {
      v14 = *(v5 + 328);
      if ( v14 )
      {
        v15 = *(v5 + 332);
        String::String(v19, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
        String::String(v18, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
        String::String(v17, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
        GameMain::showNativeDialog(v5, v14, v15, v19, v18, v17);
        String::~String(v17);
        String::~String(v18);
        String::~String(v19);
      }
    }
    result = BattleScreen::getInstance();
    if ( result )
    {
      v16 = BattleScreen::getInstance();
      result = BattleScreen::getCombatHUD(v16);
      if ( result )
      {
        result = BattleScreen::getInstance();
        if ( *(result + 617) )
        {
          result = MessageManager::sm_pInstance;
          if ( MessageManager::sm_pInstance )
            return MessageManager::resetBadConnectionForHome(MessageManager::sm_pInstance);
        }
      }
    }
  }
  return result;
}
// 564D08: variable 'v3' is possibly undefined
// 564DBC: variable 'v4' is possibly undefined
// 3FF8C8: using guessed type _QWORD FacebookManager::update(FacebookManager *__hidden this, float);
// 700C80: using guessed type _QWORD TeamManager::update(TeamManager *__hidden this, float);
// 704848: using guessed type _QWORD KakaoManager::update(KakaoManager *__hidden this, float);
// 72E2A0: using guessed type _QWORD LineManager::update(LineManager *__hidden this, float);
// 75FF44: using guessed type _QWORD HomeMode::sendEndTurn(HomeMode *__hidden this, bool);
// 8E63F0: using guessed type _QWORD Selfhelp::update(Selfhelp *__hidden this);
// 940B20: using guessed type _QWORD AllianceManager::update(AllianceManager *__hidden this, float);
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11EEB18: using guessed type __int64 PlayerMapManager::sm_pInstance;
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11F01F0: using guessed type __int64 DownloadManager::sm_pInstance;
// 11F04F0: using guessed type __int64 LineManager::sm_pInstance;
// 11F0590: using guessed type __int64 GameCenterManager::sm_pInstance;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F34E0: using guessed type __int64 LocalNotificationManager::sm_pInstance;
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;
// 11F7100: using guessed type __int64 GoogleServiceManager::sm_pInstance;
// 11F7E68: using guessed type __int64 FacebookManager::sm_pInstance;
// 11F81D8: using guessed type __int64 YoozooManager::sm_pInstance;
// 11FBC98: using guessed type __int64 KakaoManager::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (0000000000573034) ----------------------------------------------------
__int64 GameMain::touchReleased()
{
  return 0;
}

//----- (00000000005C4E48) ----------------------------------------------------
void GameMain::appRateNever()
{
  _BYTE v0[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v1; // [xsp+18h] [xbp-18h]

  v1 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v0, "TRUE");
  ServerConnection::storeKeyValue(RATED_KEY, v0);
  String::~String(v0);
}
// 11F4F60: using guessed type _DWORD RATED_KEY[4];

//----- (00000000005D27CC) ----------------------------------------------------
void __fastcall GameMain::updateDeviceProfile(__int64 a1)
{
  unsigned __int64 StatusReg; // x9
  __int64 v2; // x8
  __int64 v4; // x20
  const char *v5; // x21
  size_t v6; // x0
  size_t v7; // x20
  char *v8; // x22
  unsigned __int64 v9; // x23
  const char *String; // x20
  size_t v11; // x0
  size_t v12; // x21
  char *v13; // x22
  unsigned __int64 v14; // x23
  __int64 ClientGlobals; // x0
  __int64 v16; // x8
  __int64 v17; // x28
  char *v18; // x23
  size_t v19; // x0
  char *v20; // x24
  unsigned __int64 v21; // x8
  __int64 v22; // x25
  char v23; // w23
  void *v24; // x0
  int v25; // w24
  std::__shared_weak_count *v26; // x23
  unsigned __int64 *v27; // x8
  unsigned __int64 v28; // x9
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x28
  char *v32; // x23
  size_t v33; // x0
  char *v34; // x24
  unsigned __int64 v35; // x8
  __int64 v36; // x25
  char v37; // w23
  void *v38; // x0
  int v39; // w24
  std::__shared_weak_count *v40; // x23
  unsigned __int64 *v41; // x8
  unsigned __int64 v42; // x9
  __int64 v43; // x19
  std::locale *v44; // x0
  __int64 v45; // x19
  const char *v46; // [xsp+0h] [xbp-340h]
  __int64 v47; // [xsp+8h] [xbp-338h]
  __int64 v48; // [xsp+10h] [xbp-330h]
  __int64 v49; // [xsp+10h] [xbp-330h]
  _QWORD v50[2]; // [xsp+20h] [xbp-320h] BYREF
  std::locale v51[2]; // [xsp+30h] [xbp-310h] BYREF
  std::locale v52; // [xsp+40h] [xbp-300h] BYREF
  __int64 v53; // [xsp+48h] [xbp-2F8h]
  __int64 v54; // [xsp+50h] [xbp-2F0h]
  __int128 v55; // [xsp+58h] [xbp-2E8h]
  __int128 v56; // [xsp+68h] [xbp-2D8h]
  __int64 v57; // [xsp+78h] [xbp-2C8h]
  std::locale v58[2]; // [xsp+80h] [xbp-2C0h] BYREF
  std::locale v59; // [xsp+90h] [xbp-2B0h] BYREF
  __int64 v60; // [xsp+98h] [xbp-2A8h]
  __int64 v61; // [xsp+A0h] [xbp-2A0h]
  __int128 v62; // [xsp+A8h] [xbp-298h]
  __int128 v63; // [xsp+B8h] [xbp-288h]
  __int64 v64; // [xsp+C8h] [xbp-278h]
  __int64 v65; // [xsp+D0h] [xbp-270h] BYREF
  size_t v66; // [xsp+D8h] [xbp-268h]
  void *v67; // [xsp+E0h] [xbp-260h]
  __int64 v68; // [xsp+E8h] [xbp-258h] BYREF
  const char *v69; // [xsp+F0h] [xbp-250h] BYREF
  __int64 v70; // [xsp+F8h] [xbp-248h] BYREF
  size_t v71; // [xsp+100h] [xbp-240h]
  void *v72; // [xsp+108h] [xbp-238h]
  void *v73[2]; // [xsp+110h] [xbp-230h] BYREF
  _BYTE v74[25]; // [xsp+120h] [xbp-220h] BYREF
  __int64 v75; // [xsp+140h] [xbp-200h]
  __int64 v76; // [xsp+148h] [xbp-1F8h]
  char v77; // [xsp+150h] [xbp-1F0h]
  __int64 v78; // [xsp+158h] [xbp-1E8h]
  __int64 v79; // [xsp+160h] [xbp-1E0h]
  char v80; // [xsp+168h] [xbp-1D8h]
  char v81; // [xsp+170h] [xbp-1D0h]
  __int64 v82; // [xsp+178h] [xbp-1C8h]
  void *v83[2]; // [xsp+180h] [xbp-1C0h] BYREF
  _BYTE v84[25]; // [xsp+190h] [xbp-1B0h] BYREF
  __int64 v85; // [xsp+1B0h] [xbp-190h]
  __int64 v86; // [xsp+1B8h] [xbp-188h]
  char v87; // [xsp+1C0h] [xbp-180h]
  __int64 v88; // [xsp+1C8h] [xbp-178h]
  __int64 v89; // [xsp+1D0h] [xbp-170h]
  char v90; // [xsp+1D8h] [xbp-168h]
  char v91; // [xsp+1E0h] [xbp-160h]
  __int64 v92; // [xsp+1E8h] [xbp-158h]
  void *v93[2]; // [xsp+1F0h] [xbp-150h] BYREF
  _BYTE v94[25]; // [xsp+200h] [xbp-140h] BYREF
  __int64 v95; // [xsp+220h] [xbp-120h]
  __int64 v96; // [xsp+228h] [xbp-118h]
  char v97; // [xsp+230h] [xbp-110h]
  __int64 v98; // [xsp+238h] [xbp-108h]
  __int64 v99; // [xsp+240h] [xbp-100h]
  char v100; // [xsp+248h] [xbp-F8h]
  char v101; // [xsp+250h] [xbp-F0h]
  __int64 v102; // [xsp+258h] [xbp-E8h]
  _OWORD v103[3]; // [xsp+260h] [xbp-E0h] BYREF
  __int64 v104; // [xsp+290h] [xbp-B0h]
  __int64 v105; // [xsp+298h] [xbp-A8h]
  char v106; // [xsp+2A0h] [xbp-A0h]
  __int64 v107; // [xsp+2A8h] [xbp-98h]
  __int64 v108; // [xsp+2B0h] [xbp-90h]
  char v109; // [xsp+2B8h] [xbp-88h]
  char v110; // [xsp+2C0h] [xbp-80h]
  __int64 v111; // [xsp+2C8h] [xbp-78h]
  __int64 v112; // [xsp+2D8h] [xbp-68h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v112 = *(StatusReg + 40);
  if ( *(a1 + 557) )
    return;
  v2 = *(a1 + 280);
  v46 = StatusReg;
  *(a1 + 556) = 1;
  if ( !v2 )
  {
    v4 = ___Znwm(0x80u);
    BlurRenderer::BlurRenderer(v4, 0, 1);
    *(a1 + 280) = v4;
  }
  *(a1 + 192) = 3;
  Application::getDeviceType(&v68);
  v70 = 0;
  v71 = 0;
  if ( SHIDWORD(v68) >= 8 )
    v5 = v69;
  else
    v5 = &v69;
  v72 = 0;
  v6 = __strlen(v5);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_89:
    __abort();
  v7 = v6;
  if ( v6 >= 0x17 )
  {
    v9 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = ___Znwm(v9);
    v70 = v9 | 1;
    v71 = v7;
    v72 = v8;
    goto LABEL_12;
  }
  v8 = &v70 + 1;
  LOBYTE(v70) = 2 * v6;
  if ( v6 )
LABEL_12:
    __memcpy(v8, v5, v7);
  v8[v7] = 0;
  String::~String(&v68);
  String = __glGetString(7937);
  v65 = 0;
  v66 = 0;
  v67 = 0;
  v11 = __strlen(String);
  if ( v11 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_89;
  v12 = v11;
  v47 = a1;
  if ( v11 >= 0x17 )
  {
    v14 = (v11 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v13 = ___Znwm(v14);
    v65 = v14 | 1;
    v66 = v12;
    v67 = v13;
  }
  else
  {
    v13 = &v65 + 1;
    LOBYTE(v65) = 2 * v11;
    if ( !v11 )
      goto LABEL_19;
  }
  __memcpy(v13, String, v12);
LABEL_19:
  v13[v12] = 0;
  ClientGlobals = LogicDataTables::getClientGlobals();
  v16 = *(ClientGlobals + 508);
  if ( v16 )
  {
    v17 = *(ClientGlobals + 496);
    v48 = v17 + 16 * v16;
    while ( 1 )
    {
      if ( *(v17 + 4) > 7 )
        v18 = *(v17 + 8);
      else
        v18 = (v17 + 8);
      ___ZNSt6__ndk16localeC1Ev(&v59);
      v60 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v59, &std::ctype<char>::id);
      v61 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v59, &std::collate<char>::id);
      v62 = 0u;
      v63 = 0u;
      v64 = 0;
      v19 = __strlen(v18);
      std::basic_regex<char,std::regex_traits<char>>::__parse<char const*>(&v59, v18, &v18[v19]);
      v75 = 0;
      v76 = 0;
      v77 = 0;
      v78 = 0;
      v79 = 0;
      if ( (v70 & 1) != 0 )
        v20 = v72;
      else
        v20 = &v70 + 1;
      if ( (v70 & 1) != 0 )
        v21 = v71;
      else
        v21 = v70 >> 1;
      v22 = &v20[v21];
      v80 = 0;
      v81 = 0;
      v82 = 0;
      *v73 = 0u;
      memset(v74, 0, sizeof(v74));
      v85 = 0;
      v86 = 0;
      v87 = 0;
      v88 = 0;
      v89 = 0;
      v90 = 0;
      *v83 = 0u;
      memset(v84, 0, sizeof(v84));
      v91 = 0;
      v92 = 0;
      v23 = std::basic_regex<char,std::regex_traits<char>>::__search<std::allocator<std::sub_match<char const*>>>(
              &v59,
              v20,
              &v20[v21],
              v83,
              4160);
      std::match_results<std::__wrap_iter<char const*>>::__assign<char const*,std::allocator<std::sub_match<char const*>>>(
        v73,
        v20,
        v22,
        v83,
        0);
      if ( v83[0] )
      {
        v83[1] = v83[0];
        ___ZdlPv(v83[0]);
      }
      if ( (v23 & 1) == 0 )
        break;
      if ( v80 )
      {
        v24 = v73[0];
        v25 = 0;
        v73[1] = v73[0];
        if ( v73[0] )
          goto LABEL_37;
      }
      else
      {
        v25 = 1;
        v24 = v73[0];
        if ( v73[0] )
          goto LABEL_37;
      }
LABEL_38:
      v26 = *(&v63 + 1);
      if ( *(&v63 + 1) )
      {
        v27 = (*(&v63 + 1) + 8LL);
        do
          v28 = __ldaxr(v27);
        while ( __stlxr(v28 - 1, v27) );
        if ( !v28 )
        {
          (*(*v26 + 16LL))(v26);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v26);
        }
      }
      ___ZNSt6__ndk16localeD1Ev(&v59);
      if ( v25 )
      {
        v43 = v47;
        String::format(v58, "updateDeviceProfile: device '%s' low gfx (matched re '%s')", v46, v47);
        v44 = v58;
        goto LABEL_83;
      }
      v17 += 16;
      if ( v17 == v48 )
        goto LABEL_48;
    }
    v25 = 0;
    v24 = v73[0];
    if ( !v73[0] )
      goto LABEL_38;
LABEL_37:
    v73[1] = v24;
    ___ZdlPv(v24);
    goto LABEL_38;
  }
LABEL_48:
  if ( *(v47 + 192) != 3 )
    goto LABEL_84;
  v29 = LogicDataTables::getClientGlobals();
  v30 = *(v29 + 524);
  if ( v30 )
  {
    v31 = *(v29 + 512);
    v49 = v31 + 16 * v30;
    while ( 1 )
    {
      if ( *(v31 + 4) > 7 )
        v32 = *(v31 + 8);
      else
        v32 = (v31 + 8);
      ___ZNSt6__ndk16localeC1Ev(&v52);
      v53 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v52, &std::ctype<char>::id);
      v54 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v52, &std::collate<char>::id);
      v55 = 0u;
      v56 = 0u;
      v57 = 0;
      v33 = __strlen(v32);
      std::basic_regex<char,std::regex_traits<char>>::__parse<char const*>(&v52, v32, &v32[v33]);
      v95 = 0;
      v96 = 0;
      v97 = 0;
      v98 = 0;
      v99 = 0;
      v100 = 0;
      v101 = 0;
      v102 = 0;
      *v93 = 0u;
      memset(v94, 0, sizeof(v94));
      v104 = 0;
      v105 = 0;
      v106 = 0;
      v107 = 0;
      v108 = 0;
      if ( (v65 & 1) != 0 )
        v34 = v67;
      else
        v34 = &v65 + 1;
      if ( (v65 & 1) != 0 )
        v35 = v66;
      else
        v35 = v65 >> 1;
      v36 = &v34[v35];
      v109 = 0;
      memset(v103, 0, 41);
      v110 = 0;
      v111 = 0;
      v37 = std::basic_regex<char,std::regex_traits<char>>::__search<std::allocator<std::sub_match<char const*>>>(
              &v52,
              v34,
              &v34[v35],
              v103,
              4160);
      std::match_results<std::__wrap_iter<char const*>>::__assign<char const*,std::allocator<std::sub_match<char const*>>>(
        v93,
        v34,
        v36,
        v103,
        0);
      if ( *&v103[0] )
      {
        *(&v103[0] + 1) = *&v103[0];
        ___ZdlPv(*&v103[0]);
      }
      if ( (v37 & 1) != 0 )
        break;
      v39 = 0;
      v38 = v93[0];
      if ( v93[0] )
        goto LABEL_67;
LABEL_68:
      v40 = *(&v56 + 1);
      if ( *(&v56 + 1) )
      {
        v41 = (*(&v56 + 1) + 8LL);
        do
          v42 = __ldaxr(v41);
        while ( __stlxr(v42 - 1, v41) );
        if ( !v42 )
        {
          (*(*v40 + 16LL))(v40);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v40);
        }
      }
      ___ZNSt6__ndk16localeD1Ev(&v52);
      if ( v39 )
      {
        v43 = v47;
        String::format(v51, "updateDeviceProfile: renderer '%s' low gfx (matched re '%s')", v46, v47);
        v44 = v51;
LABEL_83:
        String::~String(v44);
        *(v43 + 192) = 0;
LABEL_84:
        if ( (v65 & 1) != 0 )
          goto LABEL_85;
        goto LABEL_86;
      }
      v31 += 16;
      if ( v31 == v49 )
        goto LABEL_79;
    }
    if ( v100 )
    {
      v38 = v93[0];
      v39 = 0;
      v93[1] = v93[0];
      if ( !v93[0] )
        goto LABEL_68;
    }
    else
    {
      v39 = 1;
      v38 = v93[0];
      if ( !v93[0] )
        goto LABEL_68;
    }
LABEL_67:
    v93[1] = v38;
    ___ZdlPv(v38);
    goto LABEL_68;
  }
LABEL_79:
  v45 = v47;
  if ( *(v47 + 192) != 3 )
    goto LABEL_84;
  String::format(v50, "updateDeviceProfile: device '%s' renderer '%s' high gfx", v46, v47);
  String::~String(v50);
  *(v45 + 192) = 2;
  if ( (v65 & 1) != 0 )
LABEL_85:
    ___ZdlPv(v67);
LABEL_86:
  if ( (v70 & 1) != 0 )
    ___ZdlPv(v72);
}
// 181400: using guessed type __int64 __fastcall __glGetString(_QWORD);
// 1215888: using guessed type std::locale::id std::ctype<char>::id;
// 1216658: using guessed type std::locale::id std::collate<char>::id;

//----- (00000000005DE7D4) ----------------------------------------------------
void GameMain::checkPlayInstallIntegrity()
{
  char *v0; // x0
  __int64 v1; // x19
  _DWORD v2[4]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-88h] BYREF
  int v4[4]; // [xsp+28h] [xbp-78h] BYREF
  _DWORD v5[4]; // [xsp+38h] [xbp-68h] BYREF
  _DWORD v6[4]; // [xsp+48h] [xbp-58h] BYREF
  __int64 v7; // [xsp+58h] [xbp-48h] BYREF
  char *v8; // [xsp+60h] [xbp-40h] BYREF
  _QWORD v9[3]; // [xsp+68h] [xbp-38h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( g_androidAppStore == 35 || g_androidAppStore == 2 )
  {
    String::String(v6, "data:");
    String::String(v5, "/sc/events_tex.sc");
    if ( String::endsWith(v6, "/") || String::startsWith(v5, "/") )
    {
      operator+(v6, v5, &v7);
    }
    else if ( v6[0] )
    {
      operator+(v6, "/", v9);
      operator+(v9, v5, &v7);
      String::~String(v9);
    }
    else
    {
      String::String(&v7, v5);
    }
    String::~String(v5);
    String::~String(v6);
    if ( SHIDWORD(v7) >= 8 )
      v0 = v8;
    else
      v0 = &v8;
    if ( (scFile::exists(v0) & 1) == 0 )
    {
      v1 = GameMain::sm_pInstance;
      if ( !GameMain::sm_pInstance )
      {
        v1 = ___Znwm(0x248u);
        GameMain::GameMain();
        GameMain::sm_pInstance = v1;
      }
      String::String(v4, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
      String::String(v3, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
      String::String(v2, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
      GameMain::showNativeDialog(v1, 0x29u, 0, v4, v3, v2);
      String::~String(v2);
      String::~String(v3);
      String::~String(v4);
    }
    String::~String(&v7);
  }
}
// DEA54C: using guessed type int g_androidAppStore;
// 11EFDC0: using guessed type __int64 GameMain::sm_pInstance;

//----- (00000000005ED70C) ----------------------------------------------------
void __fastcall GameMain::setHibernate(__int64 a1, char a2)
{
  GameMain::setHibernateInternal(a1, a2 & 1, 1, 1);
}

//----- (00000000005EDAEC) ----------------------------------------------------
__int64 __fastcall GameMain::deinitBlurRenderer(__int64 result)
{
  __int64 v1; // x19

  if ( *(result + 556) )
  {
    if ( BlurRenderer::sm_blurUsed )
    {
      v1 = result;
      BlurRenderer::setRadius(*(result + 280), 0.0);
      BlurRenderer::setColorFilter(*(v1 + 280), 0.0, 0.0, 0.0, 1.0, 1.0, 1.0);
      BlurRenderer::setGreyScaleAmount(*(v1 + 280), 0.0);
      result = *(v1 + 280);
      if ( result )
      {
        if ( *(result + 48) )
        {
          if ( Sprite::getNumChildren(result) >= 1 )
            Sprite::addChildAt(*(*(v1 + 280) + 48LL), **(*(v1 + 280) + 72LL), *(*(v1 + 280) + 56LL));
          DisplayObject::removeFromParent(*(v1 + 280));
          return Sprite::removeAllChildren(*(v1 + 280));
        }
      }
    }
  }
  return result;
}
// 11F0474: using guessed type char BlurRenderer::sm_blurUsed;

//----- (00000000006081E8) ----------------------------------------------------
bool __fastcall GameMain::isNativeDialogVisible(__int64 a1)
{
  return *(a1 + 328) != 0;
}

//----- (000000000061C454) ----------------------------------------------------
__int64 __fastcall GameMain::IsIAPWarningNeeded(__int64 a1)
{
  int v2; // w8
  __int64 result; // x0

  if ( ServerConnection::existsKeyValue(IAPINFO_KEY) )
    return 0;
  v2 = *(a1 + 328);
  result = 1;
  if ( v2 )
  {
    if ( v2 != 10 )
      return 0;
  }
  return result;
}
// 11EE980: using guessed type _DWORD IAPINFO_KEY[4];

//----- (0000000000659C20) ----------------------------------------------------
__int64 __fastcall GameMain::initMargins(__int64 result)
{
  __int64 v1; // x19
  int SafeMarginRight; // w0
  int SafeMarginLeft; // w0

  if ( !*(result + 558) )
  {
    v1 = result;
    result = Screen::getSafeMarginRight();
    if ( result )
    {
      Screen::setSafeMarginTop(0);
      Screen::setSafeMarginBottom(0);
      SafeMarginRight = Screen::getSafeMarginRight();
      Screen::setSafeMarginRight((70 * SafeMarginRight) / 0x64uLL);
      SafeMarginLeft = Screen::getSafeMarginLeft();
      result = Screen::setSafeMarginLeft((70 * SafeMarginLeft) / 0x64uLL);
      *(v1 + 558) = 1;
    }
  }
  return result;
}

//----- (000000000065B1D4) ----------------------------------------------------
unsigned __int64 GameMain::shouldStartFromYoozooLogin()
{
  return YoozooManager::isEnabled();
}
// 11F81D8: using guessed type __int64 YoozooManager::sm_pInstance;

//----- (000000000065B6B0) ----------------------------------------------------
void GameMain::createCustomShaders()
{
  __int128 v0; // q0
  __int128 v1; // q1
  unsigned int *v2; // x19
  unsigned int *v3; // x19
  __int128 v4; // [xsp+0h] [xbp-90h]
  __int128 v5; // [xsp+10h] [xbp-80h]
  _OWORD v6[2]; // [xsp+20h] [xbp-70h] BYREF
  _OWORD v7[2]; // [xsp+40h] [xbp-50h] BYREF
  __int64 v8; // [xsp+68h] [xbp-28h]

  *&v0 = "a_position";
  *&v1 = "a_color";
  *(&v0 + 1) = "a_texCoord";
  *(&v1 + 1) = "a_color_2";
  v4 = v1;
  v5 = v0;
  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7[0] = v0;
  v7[1] = v1;
  v2 = ___Znwm(0x44u);
  Shader::Shader(v2);
  Shader::load(
    v2,
    "#ifdef GL_ES\n"
    "precision highp float;\n"
    "#else\n"
    "#define highp \n"
    "#define mediump \n"
    "#define lowp \n"
    "#endif\n"
    "attribute vec4\ta_position;\n"
    "attribute highp vec2\ta_texCoord;\n"
    "attribute lowp vec4\ta_color;\n"
    "attribute lowp vec4\ta_color_2;\n"
    "uniform mat4\tmyPMVMatrix;\n"
    "varying highp vec2\tv_texCoord;\n"
    "varying lowp vec4 v_color;\n"
    "varying lowp vec4 v_color_2;\n"
    "void main(void)\n"
    "{\n"
    "const vec4 constantList = vec4(-1.0, 1.0, 0.0, 0.0);\n"
    "gl_Position = myPMVMatrix * a_position;\n"
    "v_texCoord = a_texCoord;\n"
    "v_color = (a_color * constantList.yyyz + constantList.zzzy) * a_color.a;\n"
    "v_color_2 = a_color_2 * a_color.a;\n"
    "}",
    "#ifdef GL_ES\n"
    "precision lowp float;\n"
    "#else\n"
    "#define highp \n"
    "#define mediump \n"
    "#define lowp \n"
    "#endif\n"
    "uniform vec2 u_viewportSize;\n"
    "uniform lowp sampler2D s_texture;\n"
    "uniform lowp sampler2D texture_visibility;\n"
    "varying highp vec2 v_texCoord;\n"
    "varying lowp vec4 v_color;\n"
    "varying lowp vec4 v_color_2;\n"
    "void main (void)\n"
    "{\n"
    "vec4 tx = texture2D(s_texture, v_texCoord);\n"
    "vec2 shadowTexCoord = gl_FragCoord.xy / u_viewportSize;\n"
    "float shadow = texture2D(texture_visibility, shadowTexCoord).r;\n"
    "float mul = 1.0 - shadow;\n"
    "gl_FragColor = tx * v_color * mul + v_color_2 * tx.a * mul;\n"
    "}",
    v7,
    4);
  Stage::setCustomShader(Stage::sm_pInstance, 32, v2, 1);
  v6[1] = v4;
  v6[0] = v5;
  v3 = ___Znwm(0x44u);
  Shader::Shader(v3);
  Shader::load(
    v3,
    "#ifdef GL_ES\n"
    "precision highp float;\n"
    "#else\n"
    "#define highp \n"
    "#define mediump \n"
    "#define lowp \n"
    "#endif\n"
    "attribute vec4 a_position;\n"
    "attribute highp vec2 a_texCoord;\n"
    "attribute lowp vec4 a_color;\n"
    "attribute lowp vec4 a_color_2;\n"
    "uniform mat4 myPMVMatrix;\n"
    "uniform vec2 u_outlineScale;\n"
    "varying highp vec2 v_texCoord;\n"
    "varying lowp vec4 v_colorMul;\n"
    "varying lowp vec3 v_colorAdd;\n"
    "varying highp vec4 v_outlineSample12;\n"
    "varying highp vec4 v_outlineSample34;\n"
    "varying highp vec4 v_outlineSample56;\n"
    "varying highp vec4 v_outlineSample78;\n"
    "void main(void)\n"
    "{\n"
    "gl_Position = myPMVMatrix * a_position;\n"
    "v_texCoord = a_texCoord;\n"
    "v_colorMul = a_color;\n"
    "v_colorAdd = a_color_2.rgb;\n"
    "v_outlineSample12.xy = a_texCoord + u_outlineScale * vec2(0.923880, 0.382683);\n"
    "v_outlineSample12.zw = a_texCoord + u_outlineScale * vec2(0.382683, 0.923880);\n"
    "v_outlineSample34.xy = a_texCoord + u_outlineScale * vec2(-0.382683, 0.923880);\n"
    "v_outlineSample34.zw = a_texCoord + u_outlineScale * vec2(-0.923880, 0.382683);\n"
    "v_outlineSample56.xy = a_texCoord + u_outlineScale * vec2(-0.923880, -0.382683);\n"
    "v_outlineSample56.zw = a_texCoord + u_outlineScale * vec2(-0.382683, -0.923880);\n"
    "v_outlineSample78.xy = a_texCoord + u_outlineScale * vec2(0.382683, -0.923880);\n"
    "v_outlineSample78.zw = a_texCoord + u_outlineScale * vec2(0.923880, -0.382683);\n"
    "}",
    "#ifdef GL_ES\n"
    "precision lowp float;\n"
    "#else\n"
    "#define highp \n"
    "#define mediump \n"
    "#define lowp \n"
    "#endif\n"
    "varying highp vec2 v_texCoord;\n"
    "varying lowp vec4 v_colorMul;\n"
    "varying lowp vec3 v_colorAdd;\n"
    "varying highp vec4 v_outlineSample12;\n"
    "varying highp vec4 v_outlineSample34;\n"
    "varying highp vec4 v_outlineSample56;\n"
    "varying highp vec4 v_outlineSample78;\n"
    "uniform lowp sampler2D s_texture;\n"
    "uniform lowp vec4 u_outlineColor;\n"
    "void main(void)\n"
    "{\n"
    "vec4 sample = texture2D(s_texture, v_texCoord);\n"
    "vec4 color = sample * v_colorMul;\n"
    "color.rgb += v_colorAdd * color.a;\n"
    "if(sample.a > 0.1)\n"
    "{\n"
    "gl_FragColor = vec4(color.rgb * v_colorMul.a, color.a);\n"
    "}\n"
    "else\n"
    "{\n"
    "float a = texture2D(s_texture, v_outlineSample12.xy).a;\n"
    "a += texture2D(s_texture, v_outlineSample12.zw).a;\n"
    "a += texture2D(s_texture, v_outlineSample34.xy).a;\n"
    "a += texture2D(s_texture, v_outlineSample34.zw).a;\n"
    "a += texture2D(s_texture, v_outlineSample56.xy).a;\n"
    "a += texture2D(s_texture, v_outlineSample56.zw).a;\n"
    "a += texture2D(s_texture, v_outlineSample78.xy).a;\n"
    "a += texture2D(s_texture, v_outlineSample78.zw).a;\n"
    "vec3 finalColor = mix(u_outlineColor.rgb, color.rgb, sample.a);\n"
    "float alpha = u_outlineColor.a * step(0.1, a);\n"
    "gl_FragColor = vec4(finalColor * alpha, alpha);\n"
    "}\n"
    "}",
    v6,
    4);
  Stage::setCustomShader(Stage::sm_pInstance, 36, v3, 1);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000006642C4) ----------------------------------------------------
double __fastcall GameMain::resetFPSAnalytics(__int64 a1)
{
  *(a1 + 564) = 0;
  *(a1 + 572) = 0;
  return 0.0;
}

//----- (000000000066F36C) ----------------------------------------------------
__int64 __fastcall GameMain::getAccountId(__int64 a1)
{
  return *(a1 + 544);
}

//----- (0000000000686BF8) ----------------------------------------------------
char *__usercall GameMain::capabilityToString@<X0>(unsigned int a1@<W0>, __int64 a2@<X8>)
{
  char *v2; // x1

  if ( a1 > 3 )
    v2 = "err";
  else
    v2 = switch_table__ZN8GameMain18capabilityToStringE10Capability_44838203_a45f_46c9_9ec2_b0f70bb8a77f_160[a1];
  return String::String(a2, v2);
}
// D5F3E8: using guessed type char *switch_table__ZN8GameMain18capabilityToStringE10Capability_44838203_a45f_46c9_9ec2_b0f70bb8a77f_160[4];

//----- (00000000006ABF68) ----------------------------------------------------
void __fastcall GameMain::dialogDidCancel(__int64 a1, int a2)
{
  int v2; // w10
  int v3; // w8
  int v4; // w9
  __int64 v7; // x0
  unsigned int v8; // w1
  __int64 v9; // x0
  __int64 v10; // x0
  _QWORD *v11; // x19
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 Instance; // x0
  __int64 v20; // x19
  _QWORD *v21; // x20
  __int64 v22; // x1
  __int64 v23; // x2
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 Locale; // x0
  char *v30; // x1
  int v31; // [xsp+0h] [xbp-F0h]
  __int64 v32; // [xsp+8h] [xbp-E8h] BYREF
  int v33; // [xsp+10h] [xbp-E0h]
  int v34; // [xsp+18h] [xbp-D8h] BYREF
  int v35; // [xsp+20h] [xbp-D0h]
  pthread_mutex_t *v36; // [xsp+28h] [xbp-C8h] BYREF
  __int16 v37; // [xsp+30h] [xbp-C0h]
  __int64 v38; // [xsp+38h] [xbp-B8h] BYREF
  __int64 v39; // [xsp+40h] [xbp-B0h]
  __int64 v40; // [xsp+48h] [xbp-A8h] BYREF
  int v41; // [xsp+50h] [xbp-A0h]
  int v42; // [xsp+58h] [xbp-98h] BYREF
  int v43; // [xsp+60h] [xbp-90h]
  int v44; // [xsp+68h] [xbp-88h] BYREF
  int v45; // [xsp+70h] [xbp-80h]
  int v46; // [xsp+78h] [xbp-78h] BYREF
  __int64 v47; // [xsp+80h] [xbp-70h]
  int v48; // [xsp+88h] [xbp-68h] BYREF
  __int64 v49; // [xsp+90h] [xbp-60h]
  int v50; // [xsp+98h] [xbp-58h] BYREF
  __int64 v51; // [xsp+A0h] [xbp-50h]
  int v52; // [xsp+A8h] [xbp-48h] BYREF
  int v53; // [xsp+B0h] [xbp-40h]
  int v54; // [xsp+B8h] [xbp-38h] BYREF
  int v55; // [xsp+C0h] [xbp-30h]
  __int64 v56; // [xsp+C8h] [xbp-28h]
  __int64 v57; // [xsp+D0h] [xbp-20h]
  int v58; // [xsp+D8h] [xbp-18h]
  __int64 v59; // [xsp+E0h] [xbp-10h]
  int v60; // [xsp+E8h] [xbp-8h]
  __int64 vars0; // [xsp+F0h] [xbp+0h]

  v56 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 328);
  if ( v2 )
  {
    v3 = *(a1 + 337);
    v4 = *(a1 + 332);
    *(a1 + 336) = 0;
    *(a1 + 328) = 0;
    switch ( v2 )
    {
      case 5:
        v10 = a1 + 216;
        if ( !*(a1 + 216) )
          goto LABEL_41;
        Application::openURL(v10);
        return;
      case 9:
        if ( !LogicDataTables::getClientGlobals() )
          goto LABEL_5;
        if ( !HelpshiftManager::sm_pInstance )
          goto LABEL_5;
        HomeMode::getInstance();
        if ( !*(a1 + 456) )
          goto LABEL_5;
        HelpshiftManager::start(HelpshiftManager::sm_pInstance);
        HelpshiftManager::updateMetadata(HelpshiftManager::sm_pInstance);
        HelpshiftManager::showSingleFAQ(HelpshiftManager::sm_pInstance, a1 + 456, 1u);
        *(a1 + 336) = 1;
        *(a1 + 328) = 9;
        return;
      case 10:
        if ( a2 == 1 )
        {
          v21 = ___Znwm(0x20u);
          String::String(&v42, "popup");
          AnalyticEvent::AnalyticEvent(v21, &v42);
          String::~String(&v42);
          String::String(&v40, "product");
          String::String(&v38, "tos_popup");
          AnalyticEvent::setString(v21, &v40, &v38);
          String::~String(&v38);
          String::~String(&v40);
          String::String(&v36, "action");
          String::String(&v34, "link");
          AnalyticEvent::setString(v21, &v36, &v34);
          String::~String(&v34);
          String::~String(&v36);
          AnalyticEventManager::sendEvent(
            v21,
            v22,
            v23,
            v24,
            v25,
            v26,
            v27,
            v28,
            v31,
            v32,
            v33,
            v34,
            v35,
            v36,
            v37,
            v38,
            v39,
            v40,
            v41,
            v42,
            v43,
            v44,
            v45,
            v46,
            v47,
            v48,
            v49,
            v50,
            v51,
            v52,
            v53,
            v54,
            v55,
            v56,
            v57,
            v58,
            v59,
            v60,
            vars0);
          String::String(&v32, "http://supercell.com/en/terms-of-service/");
          if ( StringTable::getLocale() && *(StringTable::getLocale() + 224) )
          {
            Locale = StringTable::getLocale();
            String::operator=(&v32, Locale + 224);
          }
          else if ( (LogicVersion::isChinaVersion() & 1) != 0 )
          {
            if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
              v30 = "https://m.youzu.com/about/services.html?noheader=100&cid=m_bs_service";
            else
              v30 = "http://game.qq.com/contract.shtml";
            String::operator=(&v32, v30);
          }
          Application::openURL(&v32);
          (*(*a1 + 24LL))(a1);
          String::~String(&v32);
        }
        else
        {
          if ( a2 )
            goto LABEL_23;
          v11 = ___Znwm(0x20u);
          String::String(&v54, "popup");
          AnalyticEvent::AnalyticEvent(v11, &v54);
          String::~String(&v54);
          String::String(&v52, "product");
          String::String(&v50, "tos_popup");
          AnalyticEvent::setString(v11, &v52, &v50);
          String::~String(&v50);
          String::~String(&v52);
          String::String(&v48, "action");
          String::String(&v46, "okay");
          AnalyticEvent::setString(v11, &v48, &v46);
          String::~String(&v46);
          String::~String(&v48);
          AnalyticEventManager::sendEvent(
            v11,
            v12,
            v13,
            v14,
            v15,
            v16,
            v17,
            v18,
            v31,
            v32,
            v33,
            v34,
            v35,
            v36,
            v37,
            v38,
            v39,
            v40,
            v41,
            v42,
            v43,
            v44,
            v45,
            v46,
            v47,
            v48,
            v49,
            v50,
            v51,
            v52,
            v53,
            v54,
            v55,
            v56,
            v57,
            v58,
            v59,
            v60,
            vars0);
          String::String(&v44, "TRUE");
          ServerConnection::storeKeyValue(IAPINFO_KEY, &v44);
          String::~String(&v44);
        }
        return;
      case 12:
      case 40:
        return;
      case 16:
        if ( LogicDataTables::getClientGlobals() && HelpshiftManager::sm_pInstance )
        {
          HomeMode::getInstance();
          HelpshiftManager::start(HelpshiftManager::sm_pInstance);
          HelpshiftManager::updateMetadata(HelpshiftManager::sm_pInstance);
          if ( *(a1 + 456) )
            HelpshiftManager::showSingleFAQ(HelpshiftManager::sm_pInstance, a1 + 456, 0);
          else
            HelpshiftManager::showFAQ(HelpshiftManager::sm_pInstance, 0);
          *(a1 + 336) = 1;
          *(a1 + 328) = 16;
          String::operator=(a1 + 344, a1 + 440);
        }
        return;
      case 20:
        Instance = TencentManager::getInstance();
        if ( (TencentManager::isFeatureEnabled(Instance) & 1) != 0 )
        {
          v7 = TencentManager::getInstance();
          if ( !a2 )
          {
            v8 = 3;
            goto LABEL_51;
          }
          TencentManager::switchUser(v7, 0);
        }
        return;
      case 21:
        if ( g_androidAppStore != 34 )
          goto LABEL_5;
        v7 = TencentManager::getInstance();
        v8 = -1002;
        goto LABEL_51;
      case 26:
LABEL_23:
        if ( !v3 )
          return;
        goto LABEL_5;
      case 27:
        if ( v4 < 1 )
          goto LABEL_5;
        if ( LogicDataTables::getClientGlobals() && HelpshiftManager::sm_pInstance )
        {
          HomeMode::getInstance();
          HelpshiftManager::start(HelpshiftManager::sm_pInstance);
          HelpshiftManager::updateMetadata(HelpshiftManager::sm_pInstance);
          HelpshiftManager::showConversation(HelpshiftManager::sm_pInstance);
        }
        return;
      case 28:
        v20 = GameMain::sm_pInstance;
        if ( !GameMain::sm_pInstance )
        {
          v20 = ___Znwm(0x248u);
          GameMain::GameMain();
          GameMain::sm_pInstance = v20;
        }
        *(v20 + 57) = 1;
        return;
      case 29:
      case 30:
      case 31:
      case 33:
      case 34:
      case 35:
        goto LABEL_3;
      case 32:
      case 36:
        if ( v4 > 0 )
          return;
LABEL_3:
        if ( YoozooManager::sm_pInstance )
          YoozooManager::handleAntiAddictionThrowOut(YoozooManager::sm_pInstance);
        goto LABEL_5;
      case 37:
      case 39:
        if ( v4 == 1 )
          goto LABEL_10;
        return;
      case 38:
LABEL_10:
        if ( TencentManager::getInstance() )
        {
          v7 = TencentManager::getInstance();
          v8 = 6;
LABEL_51:
          TencentManager::logOut(v7, v8);
          *(a1 + 313) = 1;
          *(a1 + 552) = 0;
        }
        return;
      case 41:
        v9 = a1 + 216;
        if ( *(a1 + 216) )
          Application::openURL(v9);
        else
LABEL_41:
          Debugger::warning();
        goto LABEL_5;
      default:
LABEL_5:
        (*(*a1 + 24LL))(a1);
        break;
    }
  }
}
// 6AC17C: variable 'v12' is possibly undefined
// 6AC17C: variable 'v13' is possibly undefined
// 6AC17C: variable 'v14' is possibly undefined
// 6AC17C: variable 'v15' is possibly undefined
// 6AC17C: variable 'v16' is possibly undefined
// 6AC17C: variable 'v17' is possibly undefined
// 6AC17C: variable 'v18' is possibly undefined
// 6AC17C: variable 'v31' is possibly undefined
// 6AC360: variable 'v22' is possibly undefined
// 6AC360: variable 'v23' is possibly undefined
// 6AC360: variable 'v24' is possibly undefined
// 6AC360: variable 'v25' is possibly undefined
// 6AC360: variable 'v26' is possibly undefined
// 6AC360: variable 'v27' is possibly undefined
// 6AC360: variable 'v28' is possibly undefined
// DEA54C: using guessed type int g_androidAppStore;
// 11EE980: using guessed type _DWORD IAPINFO_KEY[4];
// 11EFDC0: using guessed type __int64 GameMain::sm_pInstance;
// 11F6B50: using guessed type __int64 HelpshiftManager::sm_pInstance;
// 11F81D8: using guessed type __int64 YoozooManager::sm_pInstance;

//----- (00000000006D60B4) ----------------------------------------------------
void __fastcall GameMain::setCachedLocation(__int64 a1)
{
  _DWORD v2[4]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v3; // [xsp+18h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v2, "CachedLocation");
  ServerConnection::storeKeyValue(v2, a1);
  String::~String(v2);
}

//----- (00000000006DDE8C) ----------------------------------------------------
bool GameMain::isAnyLoginModeSupported()
{
  __int64 Instance; // x0
  _BOOL8 result; // x0

  result = TencentManager::getInstance()
        && (Instance = TencentManager::getInstance(), (TencentManager::isFeatureEnabled(Instance) & 1) != 0)
        || GameSCIDManager::sm_pInstance
        && *(GameSCIDManager::sm_pInstance + 64)
        && SCIDManager::hasUsedSupercellAccount(GameSCIDManager::sm_pInstance);
  return result;
}
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (00000000006DF280) ----------------------------------------------------
void __fastcall GameMain::showAccountMigrationDialog(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 Instance; // x0
  __int64 v8; // x0
  __int64 CurrentState; // x0

  Instance = GameStateManager::getInstance();
  if ( GameStateManager::isState(Instance, 2) )
  {
    v8 = GameStateManager::getInstance();
    CurrentState = GameStateManager::getCurrentState(v8);
    InitState::showAccountMigrationPopup(CurrentState, a2, a3, a4);
  }
  else
  {
    Debugger::error("Account migration dialog outside init state");
  }
}

//----- (00000000006EFC34) ----------------------------------------------------
bool GameMain::isTabletVersion()
{
  unsigned int v0; // w19

  v0 = 1000 * Screen::getHeight();
  return (v0 / Screen::getWidth()) < 1334;
}

//----- (00000000006F96C4) ----------------------------------------------------
void __fastcall GameMain::generateTextures(__int64 a1)
{
  long double v1; // q9
  void *v2; // x20
  int Width; // w20
  int v5; // w21
  __int64 v6; // x23
  char *v7; // x22
  int v8; // w8
  float v9; // s10
  int v10; // w26
  float v11; // s0
  long double v12; // q0
  _DWORD *v13; // x23

  v2 = *(a1 + 184);
  if ( v2 )
  {
    GLImage::~GLImage(*(a1 + 184));
    ___ZdlPv(v2);
  }
  *(a1 + 184) = 0;
  Width = Screen::getWidth();
  v5 = Screen::getHeight() / 4;
  v6 = v5 * Width;
  v7 = ___Znam(v6);
  if ( v5 * Width >= 1 )
  {
    if ( Width >= 0 )
      v8 = Width;
    else
      v8 = Width + 1;
    v9 = (v8 >> 1);
    v10 = v6 - 1;
    LODWORD(v1) = 2.0;
    do
    {
      v11 = vabds_f32((v10 + -Width * (v10 / Width)), v9);
      v12 = GameUtils::attenuation(
              (v5 - v10 / Width) + ((((v11 * (1.0 / v9)) * (v11 * (1.0 / v9))) * v5) * (v11 * (1.0 / v9))),
              v1,
              0.0,
              v5);
      v7[v6 - 1] = (*&v12 * 255.0);
      --v10;
      --v6;
    }
    while ( v6 > 0 );
  }
  v13 = ___Znwm(0x28u);
  GLImage::GLImage(v13);
  *(a1 + 184) = v13;
  GLImage::create(v13, Width, v5, 1, v7, 1, 1);
  ___ZdaPv(v7);
}
// 6F97A8: variable 'v1' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006FB5D4) ----------------------------------------------------
void __fastcall GameMain::showNativeDialog(__int64 a1, unsigned int a2, int a3, int *a4, __int64 a5, _DWORD *a6)
{
  __int64 v12; // x0
  __int64 Instance; // x0
  void *String; // x0
  void *v15; // x0
  char *v16; // x0
  char *v17; // x0
  void *v18; // x0
  void *v19; // x0
  void *v20; // x0
  void *v21; // x0
  void *v22; // x0
  void *v23; // x0
  void *v24; // x0
  char *v25; // x0
  void *v26; // x0
  void *v27; // x23
  void *v28; // x0
  void *v29; // x0
  void *v30; // x0
  void *v31; // x0
  void *v32; // x0
  char *v33; // x0
  void *v34; // x1
  _BYTE *v35; // x0
  void *v36; // x0
  char *v37; // x0
  void *v38; // x0
  void *v39; // x0
  void *v40; // x0
  void *v41; // x0
  void *v42; // x0
  void *v43; // x0
  void *v44; // x0
  void *v45; // x0
  void *v46; // x0
  void *v47; // x0
  void *v48; // x0
  void *v49; // x0
  void *v50; // x0
  void *v51; // x0
  _BYTE *v52; // x0
  void *v53; // x0
  void *v54; // x0
  void *v55; // x0
  char *v56; // x0
  void *v57; // x0
  void *v58; // x0
  __int64 v59; // x8
  char *v60; // x0
  char *v61; // x22
  void *v62; // x0
  void *v63; // x0
  void *v64; // x0
  void *v65; // x0
  void *v66; // x0
  void *v67; // x0
  void *v68; // x0
  void *v69; // x0
  int v70; // w8
  void *v71; // x0
  void *v72; // x22
  void *v73; // x0
  void *v74; // x0
  void *v75; // x0
  void *v76; // x0
  void *v77; // x0
  void *v78; // x0
  void *v79; // x0
  void *v80; // x0
  void *v81; // x0
  void *v82; // x1
  void *v83; // x0
  void *v84; // x0
  void *v85; // x0
  const String *v86; // x3
  void *v87; // x0
  void *v88; // x0
  void *v89; // x0
  void *v90; // x23
  void *v91; // x0
  void *v92; // x0
  void *v93; // x0
  void *v94; // x0
  void *v95; // x23
  void *v96; // x0
  String v97; // [xsp+8h] [xbp-2D8h] BYREF
  String v98; // [xsp+18h] [xbp-2C8h] BYREF
  _QWORD v99[2]; // [xsp+28h] [xbp-2B8h] BYREF
  _BYTE v100[16]; // [xsp+38h] [xbp-2A8h] BYREF
  int v101[4]; // [xsp+48h] [xbp-298h] BYREF
  _QWORD v102[2]; // [xsp+58h] [xbp-288h] BYREF
  _BYTE v103[16]; // [xsp+68h] [xbp-278h] BYREF
  int v104[4]; // [xsp+78h] [xbp-268h] BYREF
  _BYTE v105[16]; // [xsp+88h] [xbp-258h] BYREF
  int v106[4]; // [xsp+98h] [xbp-248h] BYREF
  int v107[4]; // [xsp+A8h] [xbp-238h] BYREF
  _BYTE v108[16]; // [xsp+B8h] [xbp-228h] BYREF
  int v109[4]; // [xsp+C8h] [xbp-218h] BYREF
  int v110[4]; // [xsp+D8h] [xbp-208h] BYREF
  _BYTE v111[16]; // [xsp+E8h] [xbp-1F8h] BYREF
  int v112[4]; // [xsp+F8h] [xbp-1E8h] BYREF
  _QWORD v113[2]; // [xsp+108h] [xbp-1D8h] BYREF
  _QWORD v114[2]; // [xsp+118h] [xbp-1C8h] BYREF
  _BYTE v115[16]; // [xsp+128h] [xbp-1B8h] BYREF
  _BYTE v116[16]; // [xsp+138h] [xbp-1A8h] BYREF
  int v117[4]; // [xsp+148h] [xbp-198h] BYREF
  _BYTE v118[16]; // [xsp+158h] [xbp-188h] BYREF
  _BYTE v119[16]; // [xsp+168h] [xbp-178h] BYREF
  int v120[4]; // [xsp+178h] [xbp-168h] BYREF
  _BYTE v121[16]; // [xsp+188h] [xbp-158h] BYREF
  _BYTE v122[16]; // [xsp+198h] [xbp-148h] BYREF
  int v123[4]; // [xsp+1A8h] [xbp-138h] BYREF
  _BYTE v124[16]; // [xsp+1B8h] [xbp-128h] BYREF
  _BYTE v125[16]; // [xsp+1C8h] [xbp-118h] BYREF
  int v126[4]; // [xsp+1D8h] [xbp-108h] BYREF
  _BYTE v127[16]; // [xsp+1E8h] [xbp-F8h] BYREF
  _BYTE v128[16]; // [xsp+1F8h] [xbp-E8h] BYREF
  int v129[4]; // [xsp+208h] [xbp-D8h] BYREF
  _QWORD v130[2]; // [xsp+218h] [xbp-C8h] BYREF
  int v131[4]; // [xsp+228h] [xbp-B8h] BYREF
  _BYTE v132[16]; // [xsp+238h] [xbp-A8h] BYREF
  _BYTE v133[16]; // [xsp+248h] [xbp-98h] BYREF
  _DWORD v134[4]; // [xsp+258h] [xbp-88h] BYREF
  int v135[4]; // [xsp+268h] [xbp-78h] BYREF
  _DWORD v136[4]; // [xsp+278h] [xbp-68h] BYREF
  __int64 v137; // [xsp+288h] [xbp-58h]

  v137 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 328) != a2 || *(a1 + 332) != a3 || *(a1 + 336) )
  {
    if ( a2 > 0x28 )
      goto LABEL_11;
    if ( ((1LL << a2) & 0x10004000400LL) == 0 )
    {
      if ( ((1LL << a2) & 0x10200) == 0 )
        goto LABEL_11;
      if ( HelpshiftManager::sm_pInstance && (HelpshiftManager::isVisible(HelpshiftManager::sm_pInstance) & 1) != 0 )
      {
        *(a1 + 328) = a2;
        *(a1 + 332) = a3;
        *(a1 + 336) = 1;
        String::operator=(a1 + 344, a4);
        String::operator=(a1 + 456, a5);
        return;
      }
      if ( a2 != 10 )
LABEL_11:
        *(a1 + 337) = 1;
    }
    if ( !*(a1 + 328)
      || *(a1 + 336) && (v12 = GameStateManager::getInstance(), GameStateManager::isInitialLoadingDone(v12)) )
    {
      *(a1 + 328) = a2;
      *(a1 + 332) = a3;
      String::operator=(a1 + 456, a5);
      String::operator=(a1 + 344, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
      Instance = GameStateManager::getInstance();
      if ( GameStateManager::isInitialLoadingDone(Instance) )
      {
        *(a1 + 336) = 0;
        String::String(v136, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
        String::String(v135, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
        String::String(v134, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
        String::String(v133, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
        String::String(v132, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
        switch ( a2 )
        {
          case 1u:
          case 0x13u:
            String = StringTable::getString("TID_ERROR_POP_UP_OUT_OF_SYNC_TITLE");
            String::operator=(v136, String);
            v15 = StringTable::getString("TID_ERROR_POP_UP_OUT_OF_SYNC");
            String::operator=(v135, v15);
            v16 = "TID_ERROR_POP_UP_OUT_OF_SYNC_BUTTON";
            goto LABEL_87;
          case 2u:
            v18 = StringTable::getString("TID_ERROR_POP_UP_AUTO_DISCONNECTED_TITLE");
            String::operator=(v136, v18);
            v19 = StringTable::getString("TID_ERROR_POP_UP_AUTO_DISCONNECTED");
            String::operator=(v135, v19);
            v16 = "TID_ERROR_POP_UP_AUTO_DISCONNECTED_BUTTON";
            goto LABEL_87;
          case 3u:
            v20 = StringTable::getString("TID_ERROR_POP_UP_CONNECTION_FAILED_TITLE");
            String::operator=(v136, v20);
            v21 = StringTable::getString("TID_ERROR_POP_UP_CONNECTION_FAILED");
            String::operator=(v135, v21);
            v16 = "TID_ERROR_POP_UP_CONNECTION_FAILED_BUTTON";
            goto LABEL_87;
          case 4u:
            v41 = StringTable::getString("TID_ERROR_POP_UP_CONNECTION_LOST_TITLE");
            String::operator=(v136, v41);
            v42 = StringTable::getString("TID_ERROR_POP_UP_CONNECTION_LOST");
            String::operator=(v135, v42);
            v16 = "TID_ERROR_POP_UP_CONNECTION_LOST_BUTTON";
            goto LABEL_87;
          case 5u:
            v22 = StringTable::getString("TID_ERROR_POP_UP_WRONG_CLIENT_VERSION_TITLE");
            String::operator=(v136, v22);
            v23 = StringTable::getString("TID_ERROR_POP_UP_WRONG_CLIENT_VERSION");
            String::operator=(v135, v23);
            v16 = "TID_ERROR_POP_UP_WRONG_CLIENT_VERSION_BUTTON";
            goto LABEL_87;
          case 6u:
            v24 = StringTable::getString("TID_ERROR_POP_UP_SERVER_MAINTENANCE_TITLE");
            String::operator=(v136, v24);
            if ( a3 >= 0x4651 )
            {
              v25 = "TID_ERROR_POP_UP_SERVER_MAINTENANCE";
LABEL_42:
              v47 = StringTable::getString(v25);
              String::operator=(v135, v47);
              goto LABEL_86;
            }
            if ( a3 <= 300 )
            {
              v25 = "TID_ERROR_POP_UP_SERVER_MAINTENANCE_ESTIMATED_SOON";
              goto LABEL_42;
            }
            if ( a3 > 600 )
            {
              if ( a3 > 900 )
              {
                if ( a3 > 1200 )
                {
                  if ( a3 > 1800 )
                  {
                    if ( a3 > 2700 )
                    {
                      if ( a3 > 4200 )
                      {
                        if ( a3 > 6000 )
                        {
                          if ( a3 > 9000 )
                            v25 = "TID_ERROR_POP_UP_SERVER_MAINTENANCE_ESTIMATED_LONG";
                          else
                            v25 = "TID_ERROR_POP_UP_SERVER_MAINTENANCE_ESTIMATED_TWO_HOURS";
                        }
                        else
                        {
                          v25 = "TID_ERROR_POP_UP_SERVER_MAINTENANCE_ESTIMATED_HOUR_AND_HALF";
                        }
                      }
                      else
                      {
                        v25 = "TID_ERROR_POP_UP_SERVER_MAINTENANCE_ESTIMATED_HOUR";
                      }
                      goto LABEL_42;
                    }
                    v85 = StringTable::getString("TID_ERROR_POP_UP_SERVER_MAINTENANCE_ESTIMATED_MINUTES");
                    String::operator=(v135, v85);
                    String::String(v116, "<value>");
                    String::String(v115, "45");
                    String::replace(v135, v116, v115, v117);
                    String::operator=(v135, v117);
                    String::~String(v117);
                    String::~String(v115);
                    v52 = v116;
                  }
                  else
                  {
                    v80 = StringTable::getString("TID_ERROR_POP_UP_SERVER_MAINTENANCE_ESTIMATED_MINUTES");
                    String::operator=(v135, v80);
                    String::String(v119, "<value>");
                    String::String(v118, "30");
                    String::replace(v135, v119, v118, v120);
                    String::operator=(v135, v120);
                    String::~String(v120);
                    String::~String(v118);
                    v52 = v119;
                  }
                }
                else
                {
                  v54 = StringTable::getString("TID_ERROR_POP_UP_SERVER_MAINTENANCE_ESTIMATED_MINUTES");
                  String::operator=(v135, v54);
                  String::String(v122, "<value>");
                  String::String(v121, "20");
                  String::replace(v135, v122, v121, v123);
                  String::operator=(v135, v123);
                  String::~String(v123);
                  String::~String(v121);
                  v52 = v122;
                }
              }
              else
              {
                v53 = StringTable::getString("TID_ERROR_POP_UP_SERVER_MAINTENANCE_ESTIMATED_MINUTES");
                String::operator=(v135, v53);
                String::String(v125, "<value>");
                String::String(v124, "15");
                String::replace(v135, v125, v124, v126);
                String::operator=(v135, v126);
                String::~String(v126);
                String::~String(v124);
                v52 = v125;
              }
            }
            else
            {
              v51 = StringTable::getString("TID_ERROR_POP_UP_SERVER_MAINTENANCE_ESTIMATED_MINUTES");
              String::operator=(v135, v51);
              String::String(v128, "<value>");
              String::String(v127, "10");
              String::replace(v135, v128, v127, v129);
              String::operator=(v135, v129);
              String::~String(v129);
              String::~String(v127);
              v52 = v128;
            }
            String::~String(v52);
LABEL_86:
            v16 = "TID_ERROR_POP_UP_SERVER_MAINTENANCE_BUTTON";
LABEL_87:
            v34 = StringTable::getString(v16);
            v35 = v134;
LABEL_88:
            String::operator=(v35, v34);
LABEL_89:
            if ( *a4 >= 1 && (String::operator=(v135, a4), a2 == 16) )
            {
              String::operator=(a1 + 440, a4);
              if ( !v136[0] )
              {
LABEL_95:
                String::operator=(v136, " ");
                if ( !v135[0] )
                  goto LABEL_96;
                goto LABEL_100;
              }
            }
            else if ( a2 == 10 )
            {
              String::String(&v98, "primary");
              String::String(&v97, "IAPMessageShown");
              EventTracker::sendEvent(&EventTracker::EVENT_LABEL_TUTORIAL, &v98, &v97, v86);
              String::~String(&v97);
              String::~String(&v98);
              EventTracker::flush();
              if ( !v136[0] )
                goto LABEL_95;
            }
            else if ( !v136[0] )
            {
              goto LABEL_95;
            }
            if ( !v135[0] )
            {
LABEL_96:
              String::operator=(v135, " ");
              if ( v134[0] )
                goto LABEL_101;
              goto LABEL_97;
            }
LABEL_100:
            if ( !v134[0] )
LABEL_97:
              String::operator=(v134, "Ok");
LABEL_101:
            Application::setKeepScreenOn(0);
            nativeDialog(a1 + 104, v136, v135, v134, v133, v132);
            String::~String(v132);
            String::~String(v133);
            String::~String(v134);
            String::~String(v135);
            String::~String(v136);
            break;
          case 7u:
            v26 = StringTable::getString("TID_ERROR_POP_UP_LOGIN_FAILED_TITLE");
            String::operator=(v136, v26);
            v27 = StringTable::getString("TID_ERROR_POP_UP_LOGIN_FAILED");
            String::getFormatted(" (%d)", v130);
            operator+(v27, v130, v131);
            String::operator=(v135, v131);
            String::~String(v131);
            String::~String(v130);
            goto LABEL_37;
          case 8u:
            v43 = StringTable::getString("TID_ERROR_POP_UP_LOGIN_FAILED_TITLE");
            String::operator=(v136, v43);
            v37 = "TID_ERROR_POP_UP_LOGIN_FAILED";
            goto LABEL_36;
          case 9u:
            v45 = StringTable::getString("TID_ERROR_POP_UP_BANNED_TITLE");
            String::operator=(v136, v45);
            v46 = StringTable::getString("TID_ERROR_POP_UP_BANNED");
            String::operator=(v135, v46);
            if ( *(a1 + 456) )
            {
              HomeMode::getInstance();
              v16 = "TID_ERROR_POP_UP_BANNED_ARTICLE_BUTTON";
            }
            else
            {
              v16 = "TID_ERROR_POP_UP_BANNED_BUTTON";
            }
            goto LABEL_87;
          case 0x14u:
            v30 = StringTable::getString("TID_POPUP_CONFLICTING_ACCOUNT_TITLE");
            String::operator=(v136, v30);
            v31 = StringTable::getString("TID_ATTATID_POPUP_CONFLICTING_ACCOUNT_TEXT");
            String::operator=(v135, v31);
            v32 = StringTable::getString("TID_BUTTON_CONFLICTING_ACCOUNT_YES");
            String::operator=(v134, v32);
            v33 = "TID_BUTTON_CONFLICTING_ACCOUNT_NO";
LABEL_29:
            v34 = StringTable::getString(v33);
            v35 = v133;
            goto LABEL_88;
          case 0x15u:
            v36 = StringTable::getString("TID_ERROR_POP_UP_LOGIN_FAILED_TITLE");
            String::operator=(v136, v36);
            v37 = "TID_CHINESE_APP_STORE_CONFLICT_MESSAGE";
LABEL_36:
            v44 = StringTable::getString(v37);
            String::operator=(v135, v44);
LABEL_37:
            v16 = "TID_ERROR_POP_UP_LOGIN_FAILED_BUTTON";
            goto LABEL_87;
          case 0x16u:
            v17 = "TID_AFK_DISCONNECTED_TITLE";
            goto LABEL_32;
          case 0x17u:
            v17 = "TID_AFK_BANNED_TITLE";
LABEL_32:
            v38 = StringTable::getString(v17);
            String::operator=(v136, v38);
            v16 = "TID_AFK_RELOAD";
            goto LABEL_87;
          case 0x1Cu:
            v39 = StringTable::getString("TID_ERROR_POP_UP_LOGIN_NOT_ALLOWED_TITLE");
            String::operator=(v136, v39);
            v40 = StringTable::getString("TID_ERROR_POP_UP_LOGIN_NOT_ALLOWED_ANDROID");
            String::operator=(v135, v40);
            v16 = "TID_ERROR_POP_UP_LOGIN_NOT_ALLOWED_BUTTON";
            goto LABEL_87;
          default:
            if ( a2 == 16 )
            {
              v28 = StringTable::getString("TID_ERROR_POP_UP_BANNED_TITLE");
              String::operator=(v136, v28);
              v29 = StringTable::getString("TID_ERROR_POP_UP_BANNED");
              String::operator=(v135, v29);
              v16 = "TID_ERROR_POP_UP_BANNED_BUTTON_CONTACT_PS";
            }
            else
            {
              switch ( a2 )
              {
                case 0xAu:
                  v48 = StringTable::getString("TID_INFO_POP_UP_IAP_NOTE_TITLE");
                  String::operator=(v136, v48);
                  v49 = StringTable::getString("TID_INFO_POP_UP_IAP_NOTE");
                  String::operator=(v135, v49);
                  v50 = StringTable::getString("TID_INFO_POP_UP_IAP_NOTE_BUTTON");
                  String::operator=(v134, v50);
                  v33 = "TID_TERMS_OF_SERVICE_BUTTON";
                  goto LABEL_29;
                case 0xCu:
                  v57 = StringTable::getString("TID_ERROR_POP_UP_PURCHASE_FAILED_TITLE");
                  String::operator=(v136, v57);
                  v58 = StringTable::getString("TID_ERROR_POP_UP_PURCHASE_FAILED");
                  String::operator=(v135, v58);
                  v16 = "TID_ERROR_POP_UP_PURCHASE_FAILED_BUTTON";
                  goto LABEL_87;
                case 0xDu:
                  if ( (a3 - 19) > 2 )
                  {
                    v61 = "TID_ERROR_POP_UP_PERSONAL_BREAK";
                    v60 = "TID_ERROR_POP_UP_PERSONAL_BREAK_TITLE";
                  }
                  else
                  {
                    v59 = a3 - 19;
                    v60 = switch_table__ZN8GameMain16showNativeDialogEii6StringS0_S0__44838203_a45f_46c9_9ec2_b0f70bb8a77f_70[v59];
                    v61 = switch_table__ZN8GameMain16showNativeDialogEii6StringS0_S0__238_44838203_a45f_46c9_9ec2_b0f70bb8a77f_71[v59];
                  }
                  v83 = StringTable::getString(v60);
                  String::operator=(v136, v83);
                  v84 = StringTable::getString(v61);
                  String::operator=(v135, v84);
                  v16 = "TID_ERROR_POP_UP_PERSONAL_BREAK_BUTTON";
                  goto LABEL_87;
                case 0xEu:
                  v62 = StringTable::getString("TID_ERROR_POP_UP_LOGGED_FROM_ANOTHER_DEVICE_TITLE");
                  String::operator=(v136, v62);
                  v63 = StringTable::getString("TID_ERROR_POP_UP_LOGGED_FROM_ANOTHER_DEVICE");
                  String::operator=(v135, v63);
                  v16 = "TID_ERROR_POP_UP_LOGGED_FROM_ANOTHER_DEVICE_BUTTON";
                  goto LABEL_87;
                case 0xFu:
                  v64 = StringTable::getString("TID_ERROR_POP_UP_UNLOCK_UNAVAILABLE_TITLE");
                  String::operator=(v136, v64);
                  v65 = StringTable::getString("TID_ERROR_POP_UP_UNLOCK_UNAVAILABLE");
                  String::operator=(v135, v65);
                  v16 = "TID_ERROR_POP_UP_UNLOCK_UNAVAILABLE_BUTTON";
                  goto LABEL_87;
                case 0x11u:
                  v66 = StringTable::getString("TID_NATIVE_DIALOG_VERSION_NOT_UP_TO_DATE_STORE_NOT_READY_TITLE");
                  String::operator=(v136, v66);
                  v67 = StringTable::getString("TID_NATIVE_DIALOG_VERSION_NOT_UP_TO_DATE_STORE_NOT_READY_MESSAGE");
                  String::operator=(v135, v67);
                  v16 = "TID_NATIVE_DIALOG_VERSION_NOT_UP_TO_DATE_STORE_NOT_READY_BUTTON";
                  goto LABEL_87;
                case 0x12u:
                  v68 = StringTable::getString("TID_ERROR_POP_UP_LOGIN_FAILED_TITLE");
                  String::operator=(v136, v68);
                  v69 = StringTable::getString("TID_BUTTON_OKAY");
                  String::operator=(v134, v69);
                  String::String(v114);
                  v70 = a3 - 3;
                  if ( (a3 - 3) <= 0x10 && ((0x139BBu >> v70) & 1) != 0 )
                    String::operator=(
                      v114,
                      switch_table__ZN8GameMain16showNativeDialogEii6StringS0_S0__239_44838203_a45f_46c9_9ec2_b0f70bb8a77f_88[v70]);
                  String::String(v113);
                  if ( LODWORD(v114[0]) )
                  {
                    v71 = StringTable::getString(v114);
                    String::operator=(v113, v71);
                  }
                  v72 = StringTable::getString("TID_ERROR_POP_UP_LOGIN_FAILED_15");
                  String::String(v111, "<APP_STORE>");
                  String::replace(v72, v111, v113, v112);
                  String::operator=(v135, v112);
                  String::~String(v112);
                  String::~String(v111);
                  String::~String(v113);
                  String::~String(v114);
                  goto LABEL_89;
                case 0x18u:
                  v73 = StringTable::getString("TID_ACCOUNT_DISABLED_TEXT");
                  String::operator=(v136, v73);
                  v56 = "TID_ACCOUNT_DELETED_ON_REQUEST_TEXT";
                  goto LABEL_78;
                case 0x19u:
                  v74 = StringTable::getString("TID_ACCOUNT_DISABLED_TEXT");
                  String::operator=(v136, v74);
                  v56 = "TID_ACCOUNT_DELETED_DUE_INACTIVITY_TEXT";
                  goto LABEL_78;
                case 0x1Au:
                  v75 = StringTable::getString("TID_ACCOUNT_DELETION_WARNING_TITLE");
                  String::operator=(v136, v75);
                  if ( a3 < 1 )
                    goto LABEL_75;
                  v76 = StringTable::getString("TID_ACCOUNT_DELETION_WARNING_TEXT");
                  String::operator=(v135, v76);
                  TimeUtil::getTimeString(a3, 0, 0, v110);
                  String::String(v108, "<time>");
                  String::replace(v135, v108, v110, v109);
                  String::operator=(v135, v109);
                  String::~String(v109);
                  String::~String(v108);
                  String::~String(v110);
                  goto LABEL_80;
                case 0x1Bu:
                  v77 = StringTable::getString("TID_ACCOUNT_DELETION_WARNING_TITLE");
                  String::operator=(v136, v77);
                  if ( a3 >= 1 )
                  {
                    v78 = StringTable::getString("TID_ACCOUNT_DELETION_WARNING_CONTACT_PS");
                    String::operator=(v135, v78);
                    TimeUtil::getTimeString(a3, 0, 0, v107);
                    String::String(v105, "<time>");
                    String::replace(v135, v105, v107, v106);
                    String::operator=(v135, v106);
                    String::~String(v106);
                    String::~String(v105);
                    v79 = StringTable::getString("TID_ACCOUNT_DELETION_WARNING_BUTTON_CONTACT_PS");
                    String::operator=(v134, v79);
                    String::~String(v107);
                    goto LABEL_89;
                  }
LABEL_75:
                  v56 = "TID_ACCOUNT_DELETION_WARNING_TEXT_PAST";
                  goto LABEL_78;
                default:
                  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
                  {
                    switch ( a2 )
                    {
                      case 0x1Du:
                        v55 = StringTable::getString("TID_ANTIADDICTION_WARNING_TITLE");
                        String::operator=(v136, v55);
                        v56 = "TID_ANTIADDICTION_NO_REAL_NAME_VERIFIED_1";
                        break;
                      case 0x1Eu:
                        v87 = StringTable::getString("TID_ANTIADDICTION_WARNING_TITLE");
                        String::operator=(v136, v87);
                        v56 = "TID_ANTIADDICTION_NO_REAL_NAME_VERIFIED_2";
                        break;
                      case 0x1Fu:
                        v88 = StringTable::getString("TID_ANTIADDICTION_WARNING_TITLE");
                        String::operator=(v136, v88);
                        v56 = "TID_ANTIADDICTION_NO_REAL_NAME_VERIFIED_3";
                        break;
                      case 0x20u:
                        v89 = StringTable::getString("TID_ANTIADDICTION_WARNING_TITLE");
                        String::operator=(v136, v89);
                        v90 = StringTable::getString("TID_ANTIADDICTION_NO_REAL_NAME_VERIFIED_15MIN_WARNING");
                        String::String(v103, "<MINS>");
                        String::valueOf(a3, v102);
                        String::replace(v90, v103, v102, v104);
                        String::operator=(v135, v104);
                        String::~String(v104);
                        String::~String(v102);
                        String::~String(v103);
                        goto LABEL_80;
                      case 0x21u:
                        v91 = StringTable::getString("TID_ANTIADDICTION_WARNING_TITLE");
                        String::operator=(v136, v91);
                        v56 = "TID_ANTIADDICTION_ADULTHOOD_NOT_FULFILLED_1";
                        break;
                      case 0x22u:
                        v92 = StringTable::getString("TID_ANTIADDICTION_WARNING_TITLE");
                        String::operator=(v136, v92);
                        v56 = "TID_ANTIADDICTION_ADULTHOOD_NOT_FULFILLED_2";
                        break;
                      case 0x23u:
                        v93 = StringTable::getString("TID_ANTIADDICTION_WARNING_TITLE");
                        String::operator=(v136, v93);
                        v56 = "TID_ANTIADDICTION_ADULTHOOD_NOT_FULFILLED_3";
                        break;
                      case 0x24u:
                        v94 = StringTable::getString("TID_ANTIADDICTION_WARNING_TITLE");
                        String::operator=(v136, v94);
                        v95 = StringTable::getString("TID_ANTIADDICTION_ADULTHOOD_NOT_FULFILLED_15MIN_WARNING");
                        String::String(v100, "<MINS>");
                        String::valueOf(a3, v99);
                        String::replace(v95, v100, v99, v101);
                        String::operator=(v135, v101);
                        String::~String(v101);
                        String::~String(v99);
                        String::~String(v100);
                        goto LABEL_80;
                      default:
                        if ( a2 - 37 <= 2 )
                        {
                          if ( !*a6 )
                            a6 = StringTable::getString("TID_ANTIADDICTION_WARNING_TITLE");
                          String::operator=(v136, a6);
                          v82 = a4;
                          goto LABEL_79;
                        }
                        if ( a2 != 40 )
                          goto LABEL_89;
                        v96 = StringTable::getString("TID_GUEST_LOGIN_IAP_BLOCKED_TITLE");
                        String::operator=(v136, v96);
                        v56 = "TID_GUEST_LOGIN_IAP_BLOCKED";
                        break;
                    }
                  }
                  else
                  {
                    if ( a2 != 41 )
                      goto LABEL_89;
                    v81 = StringTable::getString("TID_ANTIADDICTION_WARNING_TITLE");
                    String::operator=(v136, v81);
                    v56 = "TID_INVALID_PLAY_INSTALL";
                  }
LABEL_78:
                  v82 = StringTable::getString(v56);
LABEL_79:
                  String::operator=(v135, v82);
LABEL_80:
                  v16 = "TID_BUTTON_OKAY";
                  break;
              }
            }
            goto LABEL_87;
        }
      }
      else
      {
        *(a1 + 336) = 1;
        String::operator=(a1 + 344, a4);
      }
    }
  }
}
// 6FC324: variable 'v86' is possibly undefined
// 48A538: using guessed type _QWORD EventTracker::sendEvent(EventTracker *__hidden this, const String *, const String *, const String *);
// 6A0DDC: using guessed type __int64 __fastcall nativeDialog(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// D4E128: using guessed type char *switch_table__ZN8GameMain16showNativeDialogEii6StringS0_S0__44838203_a45f_46c9_9ec2_b0f70bb8a77f_70[3];
// D58B08: using guessed type char *switch_table__ZN8GameMain16showNativeDialogEii6StringS0_S0__238_44838203_a45f_46c9_9ec2_b0f70bb8a77f_71[3];
// D62A30: using guessed type char *switch_table__ZN8GameMain16showNativeDialogEii6StringS0_S0__239_44838203_a45f_46c9_9ec2_b0f70bb8a77f_88[17];
// 11F6B50: using guessed type __int64 HelpshiftManager::sm_pInstance;

//----- (000000000071B7F0) ----------------------------------------------------
float GameMain::getPointSize()
{
  int Width; // w19
  int v1; // w19
  int v2; // w19
  int Height; // w0
  float result; // s0

  Width = Screen::getWidth();
  v1 = Width - Screen::getSafeMarginLeft();
  v2 = v1 - Screen::getSafeMarginRight();
  Height = Screen::getHeight();
  result = v2 * 0.00097656;
  if ( vcvtps_s32_f32(Height / result) < 576 )
    return Height * 0.0017361;
  return result;
}

//----- (0000000000748060) ----------------------------------------------------
__int64 __fastcall GameMain::setAccountTier(__int64 result, int a2)
{
  *(result + 488) = a2;
  return result;
}

//----- (000000000074E948) ----------------------------------------------------
long double __fastcall GameMain::configureSurface(__int64 a1, __int64 a2)
{
  *(a2 + 16) = 3;
  *(a2 + 20) = 0;
  *a2 = xmmword_B9A680;
  return *&xmmword_B9A680;
}
// B9A680: using guessed type __int128 xmmword_B9A680;

//----- (0000000000759294) ----------------------------------------------------
__int64 __fastcall GameMain::getClientGlobalsCSVRow(__int64 a1)
{
  __int64 CSV; // x0
  __int64 Table; // x0
  __int64 v4; // x20
  __int64 RowByName; // x21
  _QWORD v7[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v8[2]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v9[2]; // [xsp+28h] [xbp-58h] BYREF
  _QWORD v10[2]; // [xsp+38h] [xbp-48h] BYREF
  _DWORD v11[4]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v12; // [xsp+58h] [xbp-28h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v11, "csv_client/client_globals.csv");
  GameMain::loadAsset(v11, 0);
  CSV = ResourceManager::getCSV(v11);
  if ( !CSV || (Table = CSVNode::getTable(CSV)) == 0 )
  {
    RowByName = 0;
    goto LABEL_10;
  }
  v4 = Table;
  if ( (g_androidAppStore - 3) < 0x18 )
  {
LABEL_6:
    operator+(a1, "_KUNLUN", v10);
    RowByName = CSVTable::getRowByName(v4, v10);
    String::~String(v10);
    if ( RowByName )
      goto LABEL_10;
    goto LABEL_7;
  }
  if ( g_androidAppStore <= 0x28 )
  {
    if ( ((1LL << g_androidAppStore) & 0x1D3C0000000LL) != 0 )
      goto LABEL_6;
    if ( g_androidAppStore == 29 )
    {
      operator+(a1, "_CAFE_BAZAAR", v8);
      RowByName = CSVTable::getRowByName(v4, v8);
      String::~String(v8);
      if ( RowByName )
        goto LABEL_10;
    }
    else if ( g_androidAppStore == 34 )
    {
      operator+(a1, "_TENCENT", v9);
      RowByName = CSVTable::getRowByName(v4, v9);
      String::~String(v9);
      if ( RowByName )
        goto LABEL_10;
    }
  }
LABEL_7:
  operator+(a1, "_ANDROID", v7);
  RowByName = CSVTable::getRowByName(v4, v7);
  String::~String(v7);
  if ( !RowByName )
    RowByName = CSVTable::getRowByName(v4, a1);
LABEL_10:
  String::~String(v11);
  return RowByName;
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000007617D0) ----------------------------------------------------
void GameMain::clearKeyValues()
{
  ServerConnection::removeKeyValue(IAPINFO_KEY);
  ServerConnection::removeKeyValue(RATED_KEY);
  ServerConnection::removeKeyValue(RATED_KEY_LVL);
}
// 11EE980: using guessed type _DWORD IAPINFO_KEY[4];
// 11F4F60: using guessed type _DWORD RATED_KEY[4];
// 11F64B8: using guessed type _DWORD RATED_KEY_LVL[4];

//----- (000000000076F0A8) ----------------------------------------------------
__int64 GameMain::shouldStartFromTencentLogin()
{
  __int64 Instance; // x0

  Instance = TencentManager::getInstance();
  return TencentManager::isFeatureEnabled(Instance);
}

//----- (00000000007BF660) ----------------------------------------------------
__int64 __fastcall GameMain::setAccountId(__int64 a1, unsigned int *a2)
{
  void *v4; // x0
  int v6; // [xsp+0h] [xbp-40h]
  _QWORD v7[3]; // [xsp+8h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 && !LogicLong::equals(a2, *(a1 + 544)) )
  {
    String::operator=(a1 + 472, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
    *(a1 + 492) = 0;
    *(a1 + 554) = 0;
  }
  v4 = *(a1 + 544);
  if ( v4 )
    ___ZdlPv(v4);
  *(a1 + 544) = 0;
  LogicLong::getHigherInt(a2);
  LogicLong::getLowerInt(a2);
  String::format(v7, "%d-%d", v6);
  String::operator=((a1 + 424), v7);
  String::~String(v7);
  *(a1 + 544) = a2;
  return SentryTitan::setUserId(a1 + 424);
}
// 7BF6EC: variable 'v6' is possibly undefined

//----- (00000000007C1118) ----------------------------------------------------
void __fastcall GameMain::logOut(__int64 a1, char a2, char a3)
{
  __int64 v6; // x0
  __int64 Instance; // x0

  if ( TencentManager::getInstance()
    && (v6 = TencentManager::getInstance(), (TencentManager::isFeatureEnabled(v6) & 1) != 0)
    || GameSCIDManager::sm_pInstance
    && *(GameSCIDManager::sm_pInstance + 64)
    && SCIDManager::hasUsedSupercellAccount(GameSCIDManager::sm_pInstance) )
  {
    if ( TencentManager::getInstance() )
    {
      Instance = TencentManager::getInstance();
      TencentManager::logOut(Instance, 1u);
    }
    if ( (a2 & 1) == 0 && GameSCIDManager::sm_pInstance && *(GameSCIDManager::sm_pInstance + 64) )
      (*(*GameSCIDManager::sm_pInstance + 144LL))(GameSCIDManager::sm_pInstance);
  }
  if ( (a3 & 1) != 0 )
    (*(*a1 + 24LL))(a1);
}
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (00000000007DE72C) ----------------------------------------------------
__int64 __fastcall GameMain::disableBlur(__int64 result)
{
  __int64 v1; // x19

  if ( *(result + 556) )
  {
    v1 = result;
    BlurRenderer::setRadius(*(result + 280), 0.0);
    BlurRenderer::setColorFilter(*(v1 + 280), 0.0, 0.0, 0.0, 1.0, 1.0, 1.0);
    return BlurRenderer::setGreyScaleAmount(*(v1 + 280), 0.0);
  }
  return result;
}

//----- (00000000007F0158) ----------------------------------------------------
void __usercall GameMain::getCachedLocation(_QWORD *a1@<X8>)
{
  bool exists; // w20
  _DWORD v3[4]; // [xsp+8h] [xbp-48h] BYREF
  _DWORD v4[4]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v5; // [xsp+28h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v4, "CachedLocation");
  exists = ServerConnection::existsKeyValue(v4);
  String::~String(v4);
  if ( exists )
  {
    String::String(v3, "CachedLocation");
    ServerConnection::getKeyValue(v3, a1);
    String::~String(v3);
  }
  else
  {
    String::String(a1, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
  }
}

//----- (00000000007FC29C) ----------------------------------------------------
__int64 __fastcall GameMain::loadAsset(_DWORD *a1, char a2)
{
  _QWORD v5[6]; // [xsp+0h] [xbp-50h] BYREF

  v5[5] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*a1 || (ResourceManager::isResourceLoaded(a1) & 1) != 0 )
    return 0;
  ResourceListener::ResourceListener(v5);
  if ( (a2 & 1) != 0 )
    ResourceListener::addMusicFile(v5, a1);
  else
    ResourceListener::addFile(v5, a1, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::startLoading(v5);
  do
    ResourceManager::loadNextResource();
  while ( !ResourceListener::isLoaded(v5) && ResourceManager::hasQueuedResources() );
  ResourceListener::~ResourceListener(v5);
  return 1;
}

//----- (00000000007FCBF0) ----------------------------------------------------
__int64 __fastcall GameMain::setSlowMode(__int64 result)
{
  GameMain::sm_slowMode = result & 1;
  return result;
}

//----- (000000000086CFB8) ----------------------------------------------------
void __usercall GameMain::loadAssetAsync(__int64 a1@<X0>, char a2@<W1>, _QWORD *a3@<X8>)
{
  _QWORD *v6; // x21
  __int64 v7; // x0
  std::mutex *v8; // x23
  __int64 v9; // x22
  unsigned __int64 *v10; // x26
  int v11; // w8
  char v12; // w24
  unsigned __int64 v13; // x9
  __int64 Instance; // x19
  _QWORD *v15; // x20
  __int64 v16; // x21
  __int128 v17; // q0
  __int64 v18; // x8
  __int64 v19; // x9
  std::__shared_weak_count *v20; // x21
  unsigned __int64 *v21; // x22
  __int64 v22; // x8
  unsigned __int64 v23; // x8
  std::__shared_weak_count *v24; // x19
  unsigned __int64 *v25; // x8
  unsigned __int64 v26; // x9
  unsigned __int64 v27; // x8
  _BYTE v28[16]; // [xsp+0h] [xbp-B0h] BYREF
  __int128 v29; // [xsp+10h] [xbp-A0h]
  __int64 v30; // [xsp+20h] [xbp-90h] BYREF
  _QWORD *v31; // [xsp+28h] [xbp-88h] BYREF
  unsigned __int64 *v32; // [xsp+30h] [xbp-80h]
  _BYTE v33[16]; // [xsp+38h] [xbp-78h] BYREF
  __int128 v34; // [xsp+48h] [xbp-68h]
  __int64 v35; // [xsp+58h] [xbp-58h] BYREF
  _QWORD v36[2]; // [xsp+60h] [xbp-50h] BYREF

  v36[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = ___Znwm(8u);
  v7 = ___Znwm(0x78u);
  *(v7 + 24) = 0u;
  v8 = (v7 + 24);
  v9 = v7;
  *v6 = v7;
  *(v7 + 8) = 0u;
  v10 = (v7 + 8);
  *(v7 + 40) = 0u;
  *(v7 + 56) = 0u;
  *(v7 + 72) = 0u;
  *(v7 + 88) = 0u;
  *(v7 + 100) = 0u;
  *v7 = &off_D7A450;
  *a3 = v7;
  ___ZNSt6__ndk15mutex4lockEv((v7 + 24));
  v11 = *(v9 + 112);
  if ( (v11 & 2) != 0 )
    __abort();
  v12 = a2 & 1;
  do
    v13 = __ldxr(v10);
  while ( __stxr(v13 + 1, v10) );
  *(v9 + 112) = v11 | 2;
  ___ZNSt6__ndk15mutex6unlockEv(v8);
  Instance = scWorkerPool::getInstance();
  String::String(v28, a1);
  LOBYTE(v29) = v12;
  *(&v29 + 1) = v6;
  v15 = ___Znwm(0x60u);
  String::String(v33, v28);
  v34 = v29;
  v16 = ___Znwm(0x28u);
  *v16 = off_D26B60;
  String::String(v16 + 8, v33);
  v17 = v34;
  v15[8] = v16;
  *(v16 + 24) = v17;
  v15[2] = 0;
  v15[3] = 0;
  *v15 = off_D7A6A8;
  v15[1] = 0;
  ___ZNSt6__ndk17promiseIvEC1Ev(v15 + 10);
  v15[11] = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v35, v15 + 10);
  v18 = v15[11];
  v19 = v35;
  v35 = 0;
  v36[0] = v18;
  v15[11] = v19;
  ___ZNSt6__ndk16futureIvED1Ev(v36);
  ___ZNSt6__ndk16futureIvED1Ev(&v35);
  v20 = ___Znwm(0x20u);
  *(v20 + 2) = 0;
  *(v20 + 3) = v15;
  *(v20 + 1) = 0;
  v21 = (v20 + 8);
  *v20 = &off_D78828;
  String::~String(v33);
  v22 = v15[11];
  v15[11] = 0;
  v32 = v20;
  v30 = v22;
  v31 = v15;
  do
    v23 = __ldxr(v21);
  while ( __stxr(v23 + 1, v21) );
  scWorkerPool::insertTask(Instance, &v31);
  v24 = v32;
  if ( v32 )
  {
    v25 = v32 + 1;
    do
      v26 = __ldaxr(v25);
    while ( __stlxr(v26 - 1, v25) );
    if ( !v26 )
    {
      (*(*v24 + 16LL))(v24);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v24);
    }
  }
  do
    v27 = __ldaxr(v21);
  while ( __stlxr(v27 - 1, v21) );
  if ( !v27 )
  {
    (*(*v20 + 16LL))(v20);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v20);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v30);
  String::~String(v28);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D26B60: using guessed type __int64 (__fastcall *off_D26B60[9])();
// D78828: using guessed type _UNKNOWN *off_D78828;
// D7A450: using guessed type void (__fastcall *off_D7A450)(std::__assoc_sub_state *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();

//----- (0000000000876F44) ----------------------------------------------------
__int64 __fastcall GameMain::handleInternallyOpenedURL(__int64 a1, char *a2, __int64 a3)
{
  return GameMain::handleURL(a1, a2, a3, 1);
}

//----- (000000000087E70C) ----------------------------------------------------
// Alternative name is '_ZN8GameMainC1Ev'
void GameMain::GameMain()
{
  int v0; // w8
  size_t v1; // x0
  size_t v2; // x20
  __int64 v3; // x20
  int v4; // w8
  int v5; // w8
  unsigned __int64 v6; // x22
  char *v7; // x0
  int v8; // w8
  __int64 v9; // x10
  char *v10; // x0
  int v11; // w8
  unsigned int v12; // w9
  int v13; // w0
  signed __int64 v14; // x0
  char *v15; // x5
  char *v16; // x5
  int v17; // t1
  const char *v18; // x1
  void **v19; // x8
  int v20; // w10
  int v21; // w8
  unsigned int v22; // w19
  void *v23; // x3
  char *v24; // x21
  __int64 v25; // x1
  __int64 v26; // x2
  void *v27; // x4
  void *v28; // x5
  void *v29; // x6
  int v30; // w22
  int v31; // w0
  __int64 v32; // x8
  __int64 v33; // x8
  unsigned __int64 v34; // x9
  int i; // [xsp+58h] [xbp-3A58h]
  int m; // [xsp+5ECh] [xbp-34C4h]
  int j; // [xsp+9F8h] [xbp-30B8h]
  bool v38; // [xsp+9FEh] [xbp-30B2h]
  int k; // [xsp+A04h] [xbp-30ACh]
  void *v40; // [xsp+A08h] [xbp-30A8h]
  bool v41; // [xsp+A22h] [xbp-308Eh]
  int n; // [xsp+1318h] [xbp-2798h]
  int ii; // [xsp+1354h] [xbp-275Ch]
  size_t v44; // [xsp+1358h] [xbp-2758h]
  __int64 v45; // [xsp+1368h] [xbp-2748h]
  char v46; // [xsp+1377h] [xbp-2739h]
  char *v47; // [xsp+1388h] [xbp-2728h]
  int jj; // [xsp+13B8h] [xbp-26F8h]
  bool v49; // [xsp+13BEh] [xbp-26F2h]
  char *v50; // [xsp+13C0h] [xbp-26F0h]
  int nn; // [xsp+13DCh] [xbp-26D4h]
  bool v52; // [xsp+13EEh] [xbp-26C2h]
  int v53; // [xsp+13F4h] [xbp-26BCh]
  int kk; // [xsp+13FCh] [xbp-26B4h]
  void **v55; // [xsp+1400h] [xbp-26B0h]
  _QWORD v56[2]; // [xsp+1410h] [xbp-26A0h] BYREF
  unsigned int v57; // [xsp+1420h] [xbp-2690h]
  bool v58; // [xsp+1427h] [xbp-2689h]
  unsigned int v59; // [xsp+1428h] [xbp-2688h]
  bool v60; // [xsp+142Fh] [xbp-2681h]
  int v61; // [xsp+1430h] [xbp-2680h]
  int mm; // [xsp+1434h] [xbp-267Ch]
  char *file; // [xsp+1438h] [xbp-2678h]
  char *s; // [xsp+1440h] [xbp-2670h]
  bool v65; // [xsp+144Fh] [xbp-2661h]
  int v66; // [xsp+1450h] [xbp-2660h]
  bool v67; // [xsp+1457h] [xbp-2659h]
  int v68; // [xsp+1458h] [xbp-2658h]
  int i1; // [xsp+145Ch] [xbp-2654h]
  int v70; // [xsp+1460h] [xbp-2650h]
  int i2; // [xsp+1464h] [xbp-264Ch]
  int v72; // [xsp+1468h] [xbp-2648h]
  int v73; // [xsp+1470h] [xbp-2640h]
  int v74; // [xsp+1474h] [xbp-263Ch]
  __int64 v75; // [xsp+15C8h] [xbp-24E8h]
  __int64 v76; // [xsp+2080h] [xbp-1A30h]
  __int64 v77; // [xsp+2088h] [xbp-1A28h]
  void *v78; // [xsp+2090h] [xbp-1A20h]
  __int64 v79; // [xsp+2098h] [xbp-1A18h] BYREF
  size_t v80; // [xsp+20A0h] [xbp-1A10h]
  void *v81; // [xsp+20A8h] [xbp-1A08h]
  __int64 v82; // [xsp+2108h] [xbp-19A8h]
  __int64 v83; // [xsp+21B0h] [xbp-1900h]
  unsigned __int64 v84; // [xsp+2298h] [xbp-1818h] BYREF
  size_t v85; // [xsp+22A0h] [xbp-1810h]
  void *v86; // [xsp+22A8h] [xbp-1808h] BYREF
  char v87; // [xsp+22B0h] [xbp-1800h] BYREF
  char v88; // [xsp+22B4h] [xbp-17FCh] BYREF
  char v89; // [xsp+22B8h] [xbp-17F8h] BYREF
  int v90; // [xsp+22BCh] [xbp-17F4h] BYREF
  __int64 v91; // [xsp+22C0h] [xbp-17F0h]
  __int64 v92; // [xsp+22C8h] [xbp-17E8h]
  __int64 v93; // [xsp+22D0h] [xbp-17E0h]
  int v94; // [xsp+2384h] [xbp-172Ch]
  char v95[16]; // [xsp+2610h] [xbp-14A0h] BYREF
  __int16 v96; // [xsp+2620h] [xbp-1490h]
  char v97[16]; // [xsp+2628h] [xbp-1488h] BYREF
  __int16 v98; // [xsp+2638h] [xbp-1478h]
  char v99[32]; // [xsp+2640h] [xbp-1470h] BYREF
  __int64 v100; // [xsp+2660h] [xbp-1450h] BYREF
  _BYTE v101[96]; // [xsp+26A0h] [xbp-1410h] BYREF
  __int64 v102; // [xsp+3A48h] [xbp-68h]

  v102 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  for ( i = 2; ; i = 1 )
  {
    v0 = i == 1 ? 2 : 1;
    if ( v0 != 1 )
      break;
    antihack_results3 &= ~0x10000000u;
  }
  strcpy(v95, "/proc/self/maps");
  v96 = 4097;
  v80 = 0;
  v81 = 0;
  v79 = 0;
  v1 = __strlen(v95);
  v2 = v1;
  if ( ((v1 & 0x10 | (v1 | 0x10) & (-17LL - v1)) & 0x8000000000000000LL) != 0LL )
    __abort();
  if ( v1 < 0x17 )
  {
    LOBYTE(v79) = 2 * v1;
    if ( !v1 )
    {
      BYTE1(v79) = 0;
      if ( (v79 & 1) != 0 )
        v7 = v81;
      else
        v7 = &v79 + 1;
      for_each_line_in_file(v7, _lv1_memory_guard__ZL15parse_proc_mapsPKcS0_PFviE, 0);
      v76 = 0;
      v78 = 0;
      v77 = 0;
      if ( lv1_memory_guard__ZL1m != &qword_11FC0E0 )
      {
        v83 = 0;
        JUMPOUT(0x87F694);
      }
      AntiCheat::guard_callback(16);
      AntiCheat::guard_callback(11);
      v3 = qword_11FC0E0;
      for ( j = 2; ; j = 1 )
      {
        v5 = j == 1 ? 2 : 1;
        if ( v5 != 1 )
          break;
        v38 = qword_11FC0E0 == 0;
      }
      if ( !v38 )
      {
        __lv1_memory_guard__ZNSt6__ndk16__treeINS_12__value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_6vectorI12AddressRangeNS5_IS9_EEEEEENS_19__map_value_compareIS7_SC_NS_4lessIS7_EELb1EEENS5_ISC_EEE7destroyEPNS_11__tree_nodeISC_PvEE(
          &lv1_memory_guard__ZL1m,
          *qword_11FC0E0);
        __lv1_memory_guard__ZNSt6__ndk16__treeINS_12__value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_6vectorI12AddressRangeNS5_IS9_EEEEEENS_19__map_value_compareIS7_SC_NS_4lessIS7_EELb1EEENS5_ISC_EEE7destroyEPNS_11__tree_nodeISC_PvEE(
          &lv1_memory_guard__ZL1m,
          *(v3 + 8));
        v40 = *(v3 + 56);
        if ( !v40 )
          goto LABEL_17;
        for ( k = 2; ; k = 1 )
        {
          v4 = k == 1 ? 2 : 1;
          if ( v4 != 1 )
            break;
          *(v3 + 64) = v40;
          ___ZdlPv(v40);
LABEL_17:
          v41 = (*(v3 + 32) & 1) == 0;
        }
        if ( !v41 )
          ___ZdlPv(*(v3 + 48));
        ___ZdlPv(v3);
      }
      qword_11FC0E0 = 0;
      lv1_memory_guard__ZL1m = &qword_11FC0E0;
      qword_11FC0E8 = 0;
      if ( (v76 & 1) != 0 )
        ___ZdlPv(v78);
      if ( (v79 & 1) != 0 )
        ___ZdlPv(v81);
      for ( m = 2; ; m = 1 )
      {
        v8 = m == 1 ? 2 : 1;
        if ( v8 != 1 )
          break;
      }
      for ( n = 1; n == 1; n = 2 )
        __pthread_once(
          &lv1_detect_frida_server__ZL18fridaDetectionInit,
          _lv1_detect_frida_server__ZL23create_detection_threadv);
      strcpy(v97, "/proc/self/task");
      v98 = 4097;
      v85 = 0;
      v86 = 0;
      v84 = 0;
      v44 = __strlen(v97);
      v9 = v44 | 0x10;
      if ( ((v44 & 0x10 | (v44 | 0x10) & (-17LL - v44)) & 0x8000000000000000LL) != 0LL )
        __abort();
      if ( v44 >= 0x17 )
      {
        for ( ii = 1; ; ii = 2 )
        {
          v49 = ii == 1;
          for ( jj = 2; jj != 1; jj = 1 )
          {
            if ( !v49 )
            {
              if ( (v46 & 1) != 0 )
              {
                v93 = 0;
                __asm { BR              X8 }
              }
              ____memcpy_chk(v47, v97, v44, v45);
              v10 = v47;
              goto LABEL_89;
            }
            v10 = ___Znwm((v44 + 16) & 0xFFFFFFFFFFFFFFF0LL);
            v86 = v10;
            v84 = (v44 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
            v85 = v44;
LABEL_66:
            v50 = v10;
          }
          v47 = v50;
          v45 = -1;
          v46 = 1;
        }
      }
      LOBYTE(v84) = 2 * v44;
      v10 = &v84 + 1;
      if ( v44 )
        goto LABEL_66;
LABEL_89:
      v10[v44] = 0;
      if ( (lv1_frida_killer__ZL9suspended & 1) == 0 )
      {
        for ( kk = 2; ; kk = 1 )
        {
          v61 = kk;
          v21 = kk == 1 ? 2 : 1;
          if ( v21 != 1 )
            break;
          v55 = &v86;
          v56[0] = &v84 + 1;
          v56[1] = &v84 + 1;
          if ( (v84 & 1) != 0 )
            v18 = v86;
          else
            v18 = &v84 + 1;
          v57 = __openat(-100, v18, 540672, 0);
          v59 = v57;
          v58 = v57 == -1;
        }
        v60 = v58;
        if ( !v58 )
        {
          v24 = ___Znam(3072);
          v25 = v24;
          v26 = 3072;
          v30 = linux_eabi_syscall(
                  __NR_getdents64,
                  v57,
                  v24,
                  &PROT_INLINED_INFO__Z25crypto_sign_open_originalPhPyPKhyS2_____BLOCK20578,
                  v23,
                  v27,
                  v28,
                  v29);
          if ( ((`guard variable for'titan::android::media::MediaPlayer::start(void)::method
               * (`guard variable for'titan::android::media::MediaPlayer::start(void)::method - 1))
              & 1) == v30 < 1 )
          {
            s = v101;
            file = &v100;
            v22 = 0;
            while ( 1 )
            {
              v15 = &v24[v22];
              v17 = v15[19];
              v16 = v15 + 19;
              if ( v17 != 46 )
              {
                v19 = v56;
                if ( (((`guard variable for'titan::com::supercell::titan::GoogleAppLicensing::checkAccess(void)::method
                      * (`guard variable for'titan::com::supercell::titan::GoogleAppLicensing::checkAccess(void)::method
                       - 1))
                     & 1) == 0) != ((v84 & 1) == 0) )
                  v19 = v55;
                _lv1_frida_killer__ZL8snprintfPcU17pass_object_size1mPKcz(file, v25, v26, v23, *v19, v16);
                v20 = __openat(-100, file, 0x80000, 0);
                if ( v20 < 0 )
                  goto LABEL_99;
                v12 = linux_eabi_syscall(__NR_read, v20, v101, 0x40u);
                v13 = linux_eabi_syscall(__NR_close, v20);
                if ( v12 == 0
                  || v12 >= 0x80000000
                  || (v101[v12] = 0,
                      v99[27] = 26,
                      strcpy(v99, "%d (gum-js-loop) %c %d %d"),
                      v99[26] = 1,
                      v31 = __sscanf(s, v99, &v90, &v89, &v88, &v87),
                      v66 = v90,
                      v31 != 4) )
                {
LABEL_99:
                  v91 = 0;
                  JUMPOUT(0x8846C4);
                }
                for ( mm = 1; ; mm = 2 )
                {
                  v68 = mm;
                  if ( mm + 1 >= 3 )
                    break;
                  v65 = v66 > 0;
                }
                v67 = v65;
                if ( v65 )
                {
                  v92 = 0;
                  JUMPOUT(0x8847F4);
                }
              }
              v53 = *&v24[v22 + 16];
              v22 = (v22 | v53) + (v22 & v53);
              if ( v22 >= v30 )
                JUMPOUT(0x884630);
            }
          }
          ___ZdaPv(v24);
          v14 = linux_eabi_syscall(__NR_close, v57);
        }
      }
      for ( nn = 2; ; nn = 1 )
      {
        v11 = nn == 1 ? 2 : 1;
        if ( v11 != 1 )
          break;
        v52 = (v84 & 1) == 0;
      }
      if ( !v52 )
        ___ZdlPv(v86);
      for ( i1 = 1; ; i1 = 2 )
      {
        v70 = i1;
        if ( i1 + 1 >= 3 )
          break;
        __pthread_once(
          &lv1_detect_frida_library__ZL21fridaLibraryGuardInit,
          _lv1_detect_frida_library__ZL27create_library_guard_threadv);
      }
      for ( i2 = 1; ; i2 = 2 )
      {
        v72 = i2;
        if ( i2 != 1 )
          break;
        __crc32_buffer_ptr();
        AntiCheat::guard_callback(20);
      }
      v73 = 2;
      v74 = 2;
      v32 = 3;
      if ( v94 )
        v32 = 1;
      v75 = v32;
      v33 = ~v32;
      v34 = (&loc_8849BC & v33) - v9;
      if ( (&loc_8849BC & v33) == 0 )
        v34 -= v9;
      __asm { BR              X9 }
    }
  }
  else
  {
    v6 = (v1 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v81 = ___Znwm(v6);
    v79 = v6 | 1;
    v80 = v2;
  }
  v82 = 0;
  JUMPOUT(0x87EBE8);
}
// 87EBE4: control flows out of bounds to 87EBE8
// 87ED2C: control flows out of bounds to 87ED30
// 87EF78: control flows out of bounds to 87EF7C
// 87F1B4: control flows out of bounds to 87F1B8
// 87F2C0: control flows out of bounds to 87F2C4
// 87F464: control flows out of bounds to 87F468
// 87F690: control flows out of bounds to 87F694
// 87F9AC: control flows out of bounds to 87F9B0
// 8804FC: control flows out of bounds to 880500
// 8816F0: control flows out of bounds to 8816F4
// 881838: control flows out of bounds to 88183C
// 8818BC: control flows out of bounds to 8818C0
// 881A10: control flows out of bounds to 881A14
// 881FCC: control flows out of bounds to 881FD0
// 8820BC: control flows out of bounds to 8820C0
// 882214: control flows out of bounds to 882218
// 88347C: control flows out of bounds to 883480
// 883A20: control flows out of bounds to 883A24
// 883CE8: control flows out of bounds to 883CEC
// 8840B8: control flows out of bounds to 8840BC
// 884174: control flows out of bounds to 884178
// 88462C: control flows out of bounds to 884630
// 8846C0: control flows out of bounds to 8846C4
// 8847F0: control flows out of bounds to 8847F4
// 87F5E4: conditional instruction was optimized away because %var_317C.4==1
// 887144: conditional instruction was optimized away because %var_2640.4==2
// 88714C: conditional instruction was optimized away because w8.4==1
// 87FDA4: conditional instruction was optimized away because %var_37B4.4==1
// 87FDAC: conditional instruction was optimized away because w8.4==2
// 880080: variable 'v38' is possibly undefined
// 8800F4: variable 'v41' is possibly undefined
// 8843AC: variable 'v50' is possibly undefined
// 8843E8: variable 'v49' is possibly undefined
// 8847A0: variable 'v23' is possibly undefined
// 8847A0: variable 'v27' is possibly undefined
// 8847A0: variable 'v28' is possibly undefined
// 8847A0: variable 'v29' is possibly undefined
// 884508: variable 'v55' is possibly undefined
// 884514: variable 'v25' is possibly undefined
// 884514: variable 'v26' is possibly undefined
// 88454C: variable 'v52' is possibly undefined
// 8846D4: variable 'v46' is possibly undefined
// 884750: variable 'v47' is possibly undefined
// 884750: variable 'v45' is possibly undefined
// 8849A0: variable 'v9' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 180E90: using guessed type __int64 __fastcall ____memcpy_chk(_QWORD, _QWORD, _QWORD, _QWORD);
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
// F7D988: using guessed type __int64 *libg_begin;
// 11EEB60: using guessed type int `guard variable for'titan::com::supercell::titan::GoogleAppLicensing::checkAccess(void)::method;
// 11EF158: using guessed type __int64 libg_end;
// 11EFDA8: using guessed type pthread_once_t lv1_detect_frida_server__ZL18fridaDetectionInit;
// 11F0430: using guessed type int `guard variable for'titan::android::media::MediaPlayer::start(void)::method;
// 11F0788: using guessed type int antihack_results3;
// 11F6EC8: using guessed type int titan_lv2_checksum_tamper_action_randomize_x;
// 11FC0D8: using guessed type __int64 lv1_memory_guard__ZL1m;
// 11FC0E0: using guessed type __int64 qword_11FC0E0;
// 11FC0E8: using guessed type __int64 qword_11FC0E8;

//----- (0000000000890D00) ----------------------------------------------------
__int64 __fastcall GameMain::getRand(int a1)
{
  return LogicMersenneTwisterRandom::rand(&s_random, a1);
}

//----- (00000000008A0DD0) ----------------------------------------------------
unsigned __int64 __fastcall GameMain::reloadGame(_BYTE *a1)
{
  __int64 Instance; // x0
  unsigned __int64 result; // x0

  a1[313] = 1;
  Instance = TencentManager::getInstance();
  if ( (TencentManager::isFeatureEnabled(Instance) & 1) != 0 )
    a1[552] = 0;
  result = YoozooManager::isEnabled();
  if ( (result & 1) != 0 )
    a1[553] = 0;
  return result;
}
// 11F81D8: using guessed type __int64 YoozooManager::sm_pInstance;

//----- (00000000008B5B2C) ----------------------------------------------------
__int64 __fastcall GameMain::containsDeviceType(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v5; // x21
  __int64 v6; // x8
  __int64 v7; // x22
  char v8; // w0

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = *(a1 + 12);
  v5 = v2 + 1;
  v6 = 16 * v2 - 16;
  while ( --v5 >= 1 )
  {
    v7 = v6 - 16;
    v8 = String::contains(*a1 + v6, a2);
    v6 = v7;
    if ( (v8 & 1) != 0 )
      return 1;
  }
  return 0;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000008C7B74) ----------------------------------------------------
__int64 __fastcall GameMain::handleURL(__int64 a1, char *a2, __int64 a3, char a4)
{
  _QWORD *v6; // x22
  char v7; // w22
  __int64 Instance; // x0
  DeeplinkManager *v9; // x22
  char v10; // w21
  int v11; // w21
  char v12; // w22
  __int64 v13; // x0
  _BYTE v15[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v16[16]; // [xsp+18h] [xbp-68h] BYREF
  char v17[16]; // [xsp+28h] [xbp-58h] BYREF
  char v18[16]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v19; // [xsp+48h] [xbp-38h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = GameSCIDManager::sm_pInstance;
  if ( GameSCIDManager::sm_pInstance )
  {
    String::String(v18, a2);
    v7 = GameSCIDManager::handleUrl(v6, v18);
    String::~String(v18);
    if ( (v7 & 1) != 0 )
      goto LABEL_21;
  }
  if ( DeeplinkManager::getInstance() )
  {
    Instance = DeeplinkManager::getInstance();
    if ( !a2 )
      goto LABEL_9;
  }
  else
  {
    DeeplinkManager::constructInstance();
    Instance = DeeplinkManager::getInstance();
    if ( !a2 )
      goto LABEL_9;
  }
  if ( Instance )
  {
    v9 = DeeplinkManager::getInstance();
    String::String(v17, a2);
    v10 = DeeplinkManager::handleURL(v9, v17, a4 & 1);
    String::~String(v17);
    if ( (v10 & 1) != 0 )
    {
LABEL_21:
      LOBYTE(v11) = 1;
      return v11 & 1;
    }
  }
LABEL_9:
  if ( FacebookManager::sm_pInstance && *(FacebookManager::sm_pInstance + 8) )
    v11 = FacebookConnection::handleURL();
  else
    v11 = 0;
  if ( LineManager::sm_pInstance && *(LineManager::sm_pInstance + 8) )
    v11 |= LineConnection::handleURL();
  if ( KakaoManager::sm_pInstance && *(KakaoManager::sm_pInstance + 8) )
  {
    String::String(v16, a2);
    String::String(v15, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
    v12 = KakaoConnection::handleURL();
    String::~String(v15);
    String::~String(v16);
    LOBYTE(v11) = v11 | v12;
  }
  v13 = TencentManager::getInstance();
  if ( v13 && (TencentManager::handleUrl(v13, a2) & 1) != 0 )
    goto LABEL_21;
  return v11 & 1;
}
// 11F04F0: using guessed type __int64 LineManager::sm_pInstance;
// 11F7E68: using guessed type __int64 FacebookManager::sm_pInstance;
// 11FBC98: using guessed type __int64 KakaoManager::sm_pInstance;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (00000000008D060C) ----------------------------------------------------
__int64 __fastcall GameMain::setSleep(__int64 a1, char a2)
{
  return (*(*a1 + 56LL))(a1, a2 & 1);
}

//----- (00000000008D2CA8) ----------------------------------------------------
__int64 GameMain::onVideoAdNotFinished()
{
  __int64 Instance; // x0
  __int64 v1; // x0
  __int64 TopPopup; // x0
  __int64 v3; // x0
  __int64 result; // x0

  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    if ( GUI::getTopPopup(Instance) )
    {
      v1 = GUI::getInstance();
      TopPopup = GUI::getTopPopup(v1);
      if ( (*(*TopPopup + 376LL))(TopPopup) == 15 )
      {
        v3 = GUI::getInstance();
        GUI::getTopPopup(v3);
      }
    }
  }
  result = MessageManager::sm_pInstance;
  if ( MessageManager::sm_pInstance )
    return MessageManager::resetBadConnectionForHome(MessageManager::sm_pInstance);
  return result;
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000008EA194) ----------------------------------------------------
void __fastcall GameMain::initBlurRenderer(__int64 a1, __int64 a2)
{
  __int64 v3; // x21

  if ( *(a1 + 556) )
  {
    if ( BlurRenderer::sm_blurUsed )
    {
      v3 = *(a2 + 48);
      DisplayObject::setXY(*(a1 + 280), 0.0, 0.0);
      BlurRenderer::setRadius(*(a1 + 280), 0.0);
      BlurRenderer::setColorFilter(*(a1 + 280), 0.0, 0.0, 0.0, 1.0, 1.0, 1.0);
      BlurRenderer::setGreyScaleAmount(*(a1 + 280), 0.0);
      Sprite::addChildAt(v3, *(a1 + 280), *(a2 + 56));
      Sprite::addChild(*(a1 + 280), a2);
    }
  }
}
// 11F0474: using guessed type char BlurRenderer::sm_blurUsed;

//----- (00000000008EBC68) ----------------------------------------------------
__int64 GameMain::touchMoved()
{
  return 0;
}

//----- (00000000008F2C54) ----------------------------------------------------
void __fastcall GameMain::onForeground(__int64 a1)
{
  (*(*a1 + 56LL))(a1, 0);
  if ( KakaoManager::sm_pInstance )
    KakaoManager::hibernate(KakaoManager::sm_pInstance, 0);
}
// 11FBC98: using guessed type __int64 KakaoManager::sm_pInstance;

//----- (000000000090A208) ----------------------------------------------------
__int64 __fastcall GameMain::setFinished(__int64 result)
{
  *(result + 57) = 1;
  return result;
}

//----- (0000000000911390) ----------------------------------------------------
__int64 __fastcall GameMain::reloadGameAfterContentUpdate(__int64 result)
{
  *(result + 313) = 1;
  *(result + 555) = 1;
  return result;
}

//----- (0000000000945A80) ----------------------------------------------------
__int64 __fastcall GameMain::getAccountIdString(__int64 a1)
{
  return a1 + 424;
}

//----- (000000000094BCD4) ----------------------------------------------------
__int64 GameMain::onVideoAdFinished()
{
  __int64 result; // x0

  result = MessageManager::sm_pInstance;
  HomeScreen::sm_watchedVideo = 1;
  if ( MessageManager::sm_pInstance )
    return MessageManager::resetBadConnectionForHome(MessageManager::sm_pInstance);
  return result;
}
// 11F4EA8: using guessed type char HomeScreen::sm_watchedVideo;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000095D908) ----------------------------------------------------
__int64 __fastcall GameMain::init(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  char *v5; // x1
  const String *v6; // x4
  __int64 v7; // x20
  __int64 Account; // x0
  int v9; // w9
  _QWORD *v10; // x21
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 *v16; // x1
  _QWORD *v17; // x0
  float *v18; // x21
  int SafeMarginRight; // w0
  int SafeMarginLeft; // w0
  int Width; // w22
  int Height; // w23
  int v23; // w24
  int v24; // w25
  int SafeMarginTop; // w26
  int SafeMarginBottom; // w0
  double v27; // d0
  double v28; // d1
  double v29; // d2
  long double v30; // q3
  int v31; // w22
  int v32; // w22
  int v33; // w22
  int v34; // w0
  double v35; // d0
  __int64 v36; // x22
  __int64 v37; // x22
  __int64 v38; // x22
  __int64 v39; // x22
  __int64 v40; // x22
  __int64 Instance; // x0
  char isEnabled; // w0
  bool exists; // w22
  char v44; // w8
  int v45; // w22
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v49; // [xsp+0h] [xbp-1D0h]
  __int64 v50; // [xsp+8h] [xbp-1C8h]
  __int64 StatusReg; // [xsp+10h] [xbp-1C0h]
  __int64 v52; // [xsp+18h] [xbp-1B8h] BYREF
  __int64 v53[2]; // [xsp+20h] [xbp-1B0h] BYREF
  __int64 v54[2]; // [xsp+30h] [xbp-1A0h] BYREF
  __int64 v55[2]; // [xsp+40h] [xbp-190h] BYREF
  __int64 v56[2]; // [xsp+50h] [xbp-180h] BYREF
  __int64 v57[2]; // [xsp+60h] [xbp-170h] BYREF
  __int64 v58[2]; // [xsp+70h] [xbp-160h] BYREF
  __int64 v59; // [xsp+80h] [xbp-150h] BYREF
  __int64 *v60; // [xsp+88h] [xbp-148h] BYREF
  __int64 v61[2]; // [xsp+90h] [xbp-140h] BYREF
  __int64 v62; // [xsp+A0h] [xbp-130h]
  __int64 v63; // [xsp+A8h] [xbp-128h]
  __int64 v64[2]; // [xsp+B0h] [xbp-120h] BYREF
  __int64 v65[2]; // [xsp+C0h] [xbp-110h] BYREF
  String v66; // [xsp+D0h] [xbp-100h] BYREF
  String v67; // [xsp+E0h] [xbp-F0h] BYREF
  __int64 v68[2]; // [xsp+F0h] [xbp-E0h] BYREF
  String v69; // [xsp+100h] [xbp-D0h] BYREF
  __int64 v70[2]; // [xsp+110h] [xbp-C0h] BYREF
  __int64 v71[2]; // [xsp+120h] [xbp-B0h] BYREF
  __int64 v72[2]; // [xsp+130h] [xbp-A0h] BYREF
  __int64 v73[2]; // [xsp+140h] [xbp-90h] BYREF
  __int64 v74[2]; // [xsp+150h] [xbp-80h] BYREF
  __int64 v75[2]; // [xsp+160h] [xbp-70h] BYREF
  __int64 v76; // [xsp+170h] [xbp-60h]
  __int64 v77; // [xsp+178h] [xbp-58h]
  __int64 v78; // [xsp+180h] [xbp-50h]
  __int64 v79; // [xsp+188h] [xbp-48h]
  __int64 v80; // [xsp+190h] [xbp-40h]
  __int64 v81; // [xsp+198h] [xbp-38h]
  __int64 v82; // [xsp+1A0h] [xbp-30h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v76 = *(StatusReg + 40);
  String::String(v75, "store");
  LogicDefines::getStoreName(v74);
  SentryTitan::addCustomTag(v75, v74);
  String::~String(v74);
  String::~String(v75);
  *(a1 + 8) = a2;
  *(a1 + 200) = 0;
  Screen::setSafeMarginTop(0);
  Screen::setSafeMarginBottom(0);
  SCTune::constructInstance(*(a1 + 298));
  v4 = SCTune::sm_pInstance;
  String::String(v73, "Laser");
  (*(*v4 + 24LL))(v4, v73);
  String::~String(v73);
  UnbotifyTitan::setAppToken("gh3fch5tjvuo");
  String::operator=(&ResourceManager::sm_debugInvalidSCResourceFile, "sc/ui.sc");
  String::operator=(&ResourceManager::sm_debugInvalidSCResourceExportName, "invalid_export_name");
  if ( EventTracker::useOldTrack() )
  {
    String::String(v72, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
    if ( (LogicVersion::isDev() & 1) != 0 )
    {
      v5 = "-dev";
    }
    else if ( (LogicVersion::isIntegration() & 1) != 0 )
    {
      v5 = "-integration";
    }
    else
    {
      if ( (LogicVersion::isStage() & 1) == 0 )
      {
LABEL_9:
        String::String(v70, "https://service.supercell.net/t?app=laser");
        operator+(v70, v72, v71);
        String::~String(v70);
        String::String(v68, "laser");
        operator+(v68, v72, &v69);
        String::~String(v68);
        String::format(&v67, "%d.%d", v49, v50);
        Path::savePath(&v66);
        Track::init(v71, &v69, &v67, &v66, v6);
        String::~String(&v66);
        String::~String(&v67);
        String::~String(&v69);
        String::~String(v71);
        String::~String(v72);
        goto LABEL_10;
      }
      v5 = "-stage";
    }
    String::operator=(v72, v5);
    goto LABEL_9;
  }
LABEL_10:
  TencentManager::constructInstance();
  v7 = ___Znwm(0x78u);
  YoozooManager::YoozooManager(v7);
  YoozooManager::sm_pInstance = v7;
  Path::savePath(v65);
  ServerConnection::constructInstance(v65);
  String::~String(v65);
  Account = ServerConnection::getAccount(ServerConnection::sm_pInstance, *(ServerConnection::sm_pInstance + 24));
  v9 = *(Account + 8);
  v62 = *Account;
  LODWORD(v63) = v9;
  String::String(v64, Account + 16);
  if ( v62 )
  {
    String::format(v61, "%d-%d", v49, v50);
    SentryTitan::setUserId(v61);
    String::~String(v61);
  }
  Settings::constructInstance();
  ResourceManager::sm_keepDownloadedUpToDateFilesInUpdateFolder = 1;
  v10 = ___Znwm(8u);
  *v10 = 0;
  DataLoaderFactory::DataLoaderFactory(v10);
  *v10 = off_D7D898;
  Path::dataPath(&v59);
  if ( SHIDWORD(v59) >= 8 )
    v16 = v60;
  else
    v16 = &v60;
  LOWORD(v52) = 0;
  ResourceManager::init(
    v10,
    v16,
    &v52,
    v11,
    v12,
    v13,
    v14,
    v15,
    v49,
    v50,
    StatusReg,
    v52,
    v53[0],
    v53[1],
    v54[0],
    v54[1],
    v55[0],
    v55[1],
    v56[0],
    v56[1],
    v57[0],
    v57[1],
    v58[0],
    v58[1],
    v59,
    v60,
    v61[0],
    v61[1],
    v62,
    v63,
    v64[0],
    v64[1],
    v65[0],
    v65[1],
    *&v66.m_length,
    v66.internal.pHeap,
    *&v67.m_length,
    v67.internal.pHeap,
    v68[0],
    v68[1],
    *&v69.m_length,
    v69.internal.pHeap,
    v70[0],
    v70[1],
    v71[0],
    v71[1],
    v72[0],
    v72[1],
    v73[0],
    v73[1],
    v74[0],
    v74[1],
    v75[0],
    v75[1],
    v76,
    v77,
    v78,
    v79,
    v80,
    v81,
    v82);
  String::~String(&v59);
  ResourceManager::sm_updatedResourcesRequireUpdatedFingerprint = 1;
  ResourceReferenceManager::constructInstance();
  v17 = ___Znwm(8u);
  *v17 = off_D7C230;
  SCWFile::setObjectFactory(v17);
  FontManager::constructInstance();
  BillingManager::constructInstance();
  PlayerMapManager::constructInstance();
  SoundSystem::constructInstance(0, 0x800u);
  SoundManager::constructInstance();
  HelpshiftManager::constructInstance();
  SessionStatics::constructInstance();
  FacebookManager::constructInstance();
  KakaoManager::constructInstance();
  String::String(v58, "P43685507826");
  String::String(v57, "1620249322");
  LineManager::constructInstance(v58, v57);
  String::~String(v57);
  String::~String(v58);
  GameSCIDManager::constructInstance();
  GameSCIDManager::init(GameSCIDManager::sm_pInstance);
  GameCenterManager::constructInstance();
  GoogleServiceManager::constructInstance();
  FriendsManager::constructInstance();
  GameSettings::constructInstance();
  VideoAdManager::constructInstance();
  DataTableResourcesLoader::constructInstance();
  DownloadManager::constructInstance();
  ChronosResourceManager::constructInstance();
  Stage::sm_fullMatrixProjection = 1;
  Stage::constructInstance((&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1));
  v18 = Stage::sm_pInstance;
  Stage::setBackgroundColor(Stage::sm_pInstance, 0);
  if ( !*(a1 + 558) && Screen::getSafeMarginRight() )
  {
    Screen::setSafeMarginTop(0);
    Screen::setSafeMarginBottom(0);
    SafeMarginRight = Screen::getSafeMarginRight();
    Screen::setSafeMarginRight((70 * SafeMarginRight) / 0x64uLL);
    SafeMarginLeft = Screen::getSafeMarginLeft();
    Screen::setSafeMarginLeft((70 * SafeMarginLeft) / 0x64uLL);
    *(a1 + 558) = 1;
  }
  Width = Screen::getWidth();
  Height = Screen::getHeight();
  v23 = Screen::getSafeMarginLeft();
  v24 = Screen::getSafeMarginRight();
  SafeMarginTop = Screen::getSafeMarginTop();
  SafeMarginBottom = Screen::getSafeMarginBottom();
  Stage::init(v18, 0, 0, Width, Height, v23, v24, SafeMarginTop, v27, v28, v29, v30, SafeMarginBottom);
  v31 = Screen::getWidth();
  v32 = v31 - Screen::getSafeMarginLeft();
  v33 = v32 - Screen::getSafeMarginRight();
  v34 = Screen::getHeight();
  *&v35 = v33 * 0.00097656;
  if ( vcvtps_s32_f32(v34 / *&v35) < 576 )
    *&v35 = v34 * 0.0017361;
  Stage::setPointSize(v18, v35);
  v36 = ___Znwm(0x60u);
  Sprite::Sprite(v36, 1);
  *(a1 + 152) = v36;
  *(v36 + 64) = 1;
  Stage::addChild(v18, v36);
  v37 = ___Znwm(0x60u);
  Sprite::Sprite(v37, 1);
  *(a1 + 160) = v37;
  *(v37 + 64) = 1;
  Stage::addChild(v18, v37);
  v38 = ___Znwm(0x60u);
  Sprite::Sprite(v38, 1);
  *(a1 + 168) = v38;
  *(v38 + 64) = 1;
  Stage::addChild(v18, v38);
  v39 = ___Znwm(0x60u);
  Sprite::Sprite(v39, 1);
  *(a1 + 176) = v39;
  *(v39 + 64) = 1;
  Stage::addChild(v18, v39);
  GameMain::createCustomShaders();
  v40 = ___Znwm(0x408u);
  InputSystem::InputSystem(v40);
  *(a1 + 144) = v40;
  LocalNotificationManager::createInstance();
  GameStateManager::constructInstance();
  Instance = TencentManager::getInstance();
  LOBYTE(v40) = TencentManager::isFeatureEnabled(Instance);
  isEnabled = YoozooManager::isEnabled();
  if ( (v40 & 1) != 0 )
  {
    String::String(v56, "IGNORE_TENCENT_AUTO_LOGIN");
    exists = ServerConnection::existsKeyValue(v56);
    String::~String(v56);
    if ( exists )
    {
      String::String(v55, "IGNORE_TENCENT_AUTO_LOGIN");
      ServerConnection::removeKeyValue(v55);
      String::~String(v55);
      v44 = 0;
    }
    else
    {
      v44 = 1;
    }
    TencentLoginState::sm_tryAutoLogin = v44;
    *(a1 + 552) = 0;
    v45 = 8;
  }
  else if ( (isEnabled & 1) != 0 )
  {
    *(a1 + 553) = 0;
    v45 = 10;
  }
  else if ( GameSCIDManager::sm_pInstance && GameSCIDManager::promptOnGameLogin(GameSCIDManager::sm_pInstance) )
  {
    *(a1 + 552) = 257;
    v45 = 9;
  }
  else
  {
    v45 = 2;
    *(a1 + 552) = 257;
  }
  v46 = GameStateManager::getInstance();
  GameStateManager::changeState(v46, v45);
  __glGetIntegerv(36006, a1 + 212);
  TextInput::setDefaultKeyboardType(1);
  LaserBoxManager::getInstance();
  LaserBoxManager::constructInstance();
  InputSystem::addListener(*(a1 + 144), v18);
  String::String(v54, "sc/ui.sc");
  String::String(v53, "button_timeline");
  CustomButton::setDefaultTimelineResource(v54, v53);
  String::~String(v53);
  String::~String(v54);
  TencentManager::getInstance();
  Selfhelp::constructInstance();
  *(Selfhelp::getInstance() + 8) = &GameSelfhelpListener::instance;
  wendelstein::AbstractEmitterData::s_mpFactory = LaserParticleEmitterData::getFactory();
  wendelstein::WendelsteinManager::createInstance();
  v47 = wendelstein::WendelsteinManager::getInstance();
  (*(*v47 + 112LL))(v47);
  String::~String(v64);
  return 1;
}
// 95DAC0: variable 'v49' is possibly undefined
// 95DAC0: variable 'v50' is possibly undefined
// 95DADC: variable 'v6' is possibly undefined
// 95DBF8: variable 'v11' is possibly undefined
// 95DBF8: variable 'v12' is possibly undefined
// 95DBF8: variable 'v13' is possibly undefined
// 95DBF8: variable 'v14' is possibly undefined
// 95DBF8: variable 'v15' is possibly undefined
// 95DD90: variable 'v27' is possibly undefined
// 95DD90: variable 'v28' is possibly undefined
// 95DD90: variable 'v29' is possibly undefined
// 95DD90: variable 'v30' is possibly undefined
// 95DDE8: variable 'v35' is possibly undefined
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 7BAA88: using guessed type _QWORD Track::init(Track *__hidden this, const String *, const String *, const String *, const String *);
// D7C230: using guessed type void (__fastcall *off_D7C230[2])(SCWObjectFactory *__hidden this);
// D7D898: using guessed type void (__fastcall *off_D7D898[2])(DataLoaderFactory *__hidden this);
// F7CA80: using guessed type void (__fastcall ***wendelstein::AbstractEmitterData::s_mpFactory)(wendelstein::IEmitterDataFactory *__hidden this);
// 106CE58: using guessed type __int64 (__fastcall **GameSelfhelpListener::instance)(GameSelfhelpListener *__hidden this);
// 11EEE18: using guessed type char ResourceManager::sm_keepDownloadedUpToDateFilesInUpdateFolder;
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3130: using guessed type __int64 SCTune::sm_pInstance;
// 11F3790: using guessed type int ResourceManager::sm_debugInvalidSCResourceExportName;
// 11F66F8: using guessed type char Stage::sm_fullMatrixProjection;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11F7190: using guessed type int ResourceManager::sm_debugInvalidSCResourceFile;
// 11F81D8: using guessed type __int64 YoozooManager::sm_pInstance;
// 11FBFF8: using guessed type _DWORD `anonymous namespace'::FUNC_SET_PARAMS[4];
// 11FC038: using guessed type char TencentLoginState::sm_tryAutoLogin;
// 11FFA10: using guessed type char ResourceManager::sm_updatedResourcesRequireUpdatedFingerprint;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (000000000097A42C) ----------------------------------------------------
__int64 __fastcall GameMain::handleURL(__int64 a1, char *a2, __int64 a3)
{
  return GameMain::handleURL(a1, a2, a3, 0);
}

//----- (000000000097D3BC) ----------------------------------------------------
void __fastcall GameMain::~GameMain(__int64 a1)
{
  __int64 v2; // x0
  __int128 v3; // q0
  __int128 v4; // q1
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  Debug *v12; // x0
  _BOOL8 v13; // x0
  void *v14; // x0
  void *v15; // x20

  v2 = *(a1 + 144);
  *a1 = off_D24808;
  *&v3 = off_D24968;
  *&v4 = off_D249B0;
  *(&v3 + 1) = &off_D24998;
  *(&v4 + 1) = off_D249D8;
  *(a1 + 96) = v3;
  *(a1 + 112) = v4;
  if ( v2 && Stage::sm_pInstance )
    InputSystem::removeListener(v2, Stage::sm_pInstance);
  GameSCIDManager::destructInstance();
  LaserBoxManager::destructInstance();
  HomeScreen::destructStatics();
  GameStateManager::destructInstance();
  SessionStatics::destructInstance();
  FontManager::destructInstance();
  NativeFont::deconstructCache();
  BillingManager::destructInstance();
  FriendsManager::destructInstance();
  GameCenterManager::destructInstance();
  GoogleServiceManager::destructInstance();
  FacebookManager::destructInstance();
  KakaoManager::destructInstance();
  LineManager::destructInstance();
  TencentManager::destructInstance();
  if ( YoozooManager::sm_pInstance )
    (*(*YoozooManager::sm_pInstance + 48LL))(YoozooManager::sm_pInstance);
  YoozooManager::sm_pInstance = 0;
  GameSettings::destructInstance();
  LogicDataTables::destructInstance();
  LogicLocalization::destructInstance();
  LocalNotificationManager::destructInstance();
  NotificationManager::destructInstance();
  TeamManager::destructInstance();
  AllianceManager::destructInstance();
  ChronosResourceManager::destructInstance();
  DownloadManager::destructInstance();
  DataTableResourcesLoader::destructInstance();
  VideoAdManager::destructInstance();
  BattleLogManager::destructInstance();
  ResourceReferenceManager::destructInstance();
  NativeFont::freeFallbackFonts();
  v5 = *(a1 + 280);
  if ( v5 )
  {
    Sprite::removeAllChildren(v5);
    v6 = *(a1 + 280);
    if ( v6 )
      (*(*v6 + 8LL))(v6);
    *(a1 + 280) = 0;
  }
  v7 = *(a1 + 176);
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v8 = *(a1 + 168);
  *(a1 + 176) = 0;
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  v9 = *(a1 + 160);
  *(a1 + 168) = 0;
  if ( v9 )
    (*(*v9 + 8LL))(v9);
  v10 = *(a1 + 152);
  *(a1 + 160) = 0;
  if ( v10 )
    (*(*v10 + 8LL))(v10);
  *(a1 + 152) = 0;
  Stage::destructInstance();
  SCWFile::clearMeshCaches();
  v11 = SCWFile::removeObjectFactory();
  if ( v11 )
    (*(*v11 + 8LL))(v11);
  ResourceManager::destroy();
  HelpshiftManager::destructInstance();
  PlayerMapManager::destructInstance();
  SoundManager::destructInstance();
  ServerConnection::destructInstance();
  Settings::destructInstance();
  Debug::deinit(v12);
  v13 = EventTracker::useOldTrack();
  if ( v13 )
    Track::deinit(v13);
  v14 = *(a1 + 544);
  if ( v14 )
    ___ZdlPv(v14);
  v15 = *(a1 + 144);
  *(a1 + 544) = 0;
  if ( v15 )
  {
    InputSystem::~InputSystem(v15);
    ___ZdlPv(v15);
  }
  *(a1 + 144) = 0;
  BlurRenderer::destructStatics();
  ShadowRenderer::destructStatics();
  BadgeSprite::destructStatics();
  DeeplinkManager::destructInstance();
  SCTune::destructInstance();
  Selfhelp::destructInstance();
  wendelstein::WendelsteinManager::deleteInstance();
  BrawlTvManager::destructInstance();
  Offline::destructInstance();
  GameMain::sm_pInstance = 0;
  GameMain::initializeMembers(a1);
  String::~String(a1 + 520);
  String::~String(a1 + 504);
  String::~String(a1 + 472);
  String::~String(a1 + 456);
  String::~String(a1 + 440);
  String::~String(a1 + 424);
  String::~String(a1 + 408);
  String::~String(a1 + 392);
  String::~String(a1 + 376);
  String::~String(a1 + 360);
  String::~String(a1 + 344);
  String::~String(a1 + 264);
  String::~String(a1 + 248);
  String::~String(a1 + 232);
  String::~String(a1 + 216);
  *(a1 + 192) = 0x300000003LL;
  Game::~Game(a1);
}
// 97D55C: variable 'v12' is possibly undefined
// 19503C: using guessed type _QWORD Track::deinit(Track *__hidden this);
// 73CFA8: using guessed type _QWORD Debug::deinit(Debug *__hidden this);
// D24808: using guessed type void (__fastcall *off_D24808[2])(GameMain *__hidden this);
// D24968: using guessed type __int64 (__fastcall *off_D24968[3])();
// D24998: using guessed type __int64 (__fastcall *off_D24998)(GameMain *__hidden this, int);
// D249B0: using guessed type __int64 (__fastcall *off_D249B0[3])(GameMain *__hidden this);
// D249D8: using guessed type __int64 (__fastcall *off_D249D8[4])(GameMain *__hidden this);
// 11EFDC0: using guessed type __int64 GameMain::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11F81D8: using guessed type __int64 YoozooManager::sm_pInstance;

//----- (00000000009D6520) ----------------------------------------------------
__int64 __fastcall GameMain::keyboardSizeChanged(__int64 result, float a2, float a3)
{
  *(result + 300) = a2;
  *(result + 304) = a3;
  return result;
}

//----- (00000000009D687C) ----------------------------------------------------
bool __fastcall GameMain::canRender(__int64 a1)
{
  if ( !*(a1 + 288) )
    return 1;
  if ( *(a1 + 289) )
    return *(a1 + 292) < 11;
  return 0;
}

//----- (00000000009E9D6C) ----------------------------------------------------
__int64 __fastcall GameMain::initializeMembers(__int64 a1)
{
  __int64 result; // x0

  *(a1 + 212) = 0;
  *(a1 + 332) = 0;
  *(a1 + 280) = 0;
  *(a1 + 296) = 0;
  *(a1 + 320) = 0;
  *(a1 + 288) = 0;
  *(a1 + 292) = 0;
  *(a1 + 184) = 0;
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 300) = 0;
  *(a1 + 305) = 0;
  String::operator=(a1 + 232, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
  String::operator=(a1 + 248, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
  *(a1 + 496) = 0;
  *(a1 + 144) = 0;
  *(a1 + 128) = 0;
  *(a1 + 208) = 0;
  *(a1 + 313) = 0;
  *(a1 + 200) = 0;
  String::operator=(a1 + 216, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
  *(a1 + 336) = 0;
  *(a1 + 328) = 0;
  String::operator=(a1 + 344, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
  *(a1 + 132) = 0;
  *(a1 + 134) = 0;
  *(a1 + 136) = -1;
  String::operator=(a1 + 264, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
  *(a1 + 298) = 0;
  String::operator=(a1 + 424, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
  String::operator=(a1 + 472, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
  *(a1 + 488) = 0;
  *(a1 + 544) = 0;
  String::operator=(a1 + 504, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
  *(a1 + 552) = 0;
  *(a1 + 564) = 0;
  *(a1 + 572) = 0;
  *(a1 + 555) = 0;
  *(a1 + 558) = 0;
  *(a1 + 576) = 0x3F80000000000001LL;
  *(a1 + 500) = -1;
  result = String::operator=(a1 + 520, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14);
  *(a1 + 536) = -1;
  *(a1 + 554) = 0;
  return result;
}
