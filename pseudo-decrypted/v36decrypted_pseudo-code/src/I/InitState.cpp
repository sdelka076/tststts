//
// Group: InitState
// Total functions: 31
//

//----- (00000000001A2034) ----------------------------------------------------
void __fastcall InitState::showFloatingText(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // x22
  __int64 v7; // x22
  __int64 Instance; // x0
  float v9; // s1
  __int64 v10; // x23
  int NumChildren; // w0
  __int64 v12; // x20
  _BYTE v13[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v14; // [xsp+18h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *(a1 + 232);
  if ( v6 )
    goto LABEL_9;
  v7 = ___Znwm(0xC8u);
  HudPrint::HudPrint(v7);
  *(a1 + 232) = v7;
  Instance = GameMain::getInstance();
  Sprite::addChild(*(Instance + 176), *(a1 + 232));
  v9 = *(Stage::sm_pInstance + 324);
  if ( v9 == 0.0 )
    v9 = 0.1;
  DisplayObject::setPixelSnappedXY(
    *(a1 + 232),
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v9)) * 0.5,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v9)) * 0.4);
  v6 = *(a1 + 232);
  if ( v6 )
  {
LABEL_9:
    if ( *(v6 + 48) )
    {
      v10 = *(v6 + 48);
      NumChildren = Sprite::getNumChildren(v10);
      Sprite::setChildIndex(v10, v6, NumChildren - 1);
      v12 = *(a1 + 232);
      String::String(v13, a2);
      HudPrint::print(v12, v13, a3 & 1, 0.0);
      String::~String(v13);
    }
  }
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000001AECCC) ----------------------------------------------------
void InitState::initLocalization()
{
  _QWORD *SelectedLocale; // x0
  _QWORD *LocaleByName; // x19
  char *v2; // x19
  void *LanguageCode; // x0
  _QWORD *v4; // x20
  void *v5; // x0
  __int64 ClientGlobals; // x0
  __int64 v7; // x19
  GameMain *Instance; // x0
  _BYTE v9[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v10[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v11; // [xsp+28h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  SelectedLocale = ServerConnection::getSelectedLocale();
  if ( !SelectedLocale || (LocaleByName = SelectedLocale, (LogicLocaleData::isEnabled(SelectedLocale) & 1) == 0) )
  {
    v2 = "CN";
    if ( (LogicDefines::isChineseBuild() & 1) == 0 && (LogicVersion::isChinaVersion() & 1) == 0 )
      v2 = "EN";
    String::String(v10, v2);
    LocaleByName = LogicDataTables::getLocaleByName(v10, 0);
    String::~String(v10);
  }
  StringTable::setLocale(LocaleByName);
  StringTable::setInitialLanguage();
  if ( LocaleByName )
  {
    LanguageCode = LogicLocaleData::getLanguageCode(LocaleByName);
    String::String(v9, LanguageCode);
  }
  else
  {
    String::String(v9, "EN");
    Debugger::error("Locale is null, needed by GameSCIDManager");
  }
  v4 = GameSCIDManager::sm_pInstance;
  v5 = LogicLocaleData::getLanguageCode(LocaleByName);
  SCIDManager::setLocale(v4, v5);
  ClientGlobals = LogicDataTables::getClientGlobals();
  if ( ClientGlobals )
  {
    v7 = ClientGlobals;
    if ( *(ClientGlobals + 759) )
    {
      Instance = GameMain::getInstance();
      GameMain::loadDroidSansFallback(Instance);
    }
    TextField::sm_renderOutlinesFirst = *(v7 + 998);
  }
  String::~String(v9);
}
// 2C9CD0: using guessed type _QWORD GameMain::loadDroidSansFallback(GameMain *__hidden this);
// E0EC3C: using guessed type char TextField::sm_renderOutlinesFirst;
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (0000000000246C8C) ----------------------------------------------------
void __fastcall InitState::setUpFonts(__int64 a1)
{
  _QWORD *v1; // x19
  int FontCount; // w0
  int v4; // w21
  int i; // w22
  _DWORD *FontAt; // x23
  char *v7; // x0
  _BYTE v8[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v9; // [xsp+18h] [xbp-38h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = FontManager::sm_pInstance;
  if ( FontManager::sm_pInstance )
  {
    FontCount = FontManager::getFontCount(FontManager::sm_pInstance);
    if ( FontCount >= 1 )
    {
      v4 = FontCount;
      for ( i = 0; i != v4; ++i )
      {
        FontAt = FontManager::getFontAt(v1, i);
        if ( (*(*FontAt + 32LL))(FontAt) == 1 )
        {
          v7 = (*(*FontAt + 80LL))(FontAt);
          String::String(v8, v7);
          NativeFont::setGlyphMargin(FontAt, 1u, 1u, 4u, 1u, 30);
          FontManager::setSystemFont(v1, a1, v8, 1u, 1u, 4u, 1u, 0x1Eu);
          String::~String(v8);
        }
      }
    }
  }
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3290: using guessed type __int64 FontManager::sm_pInstance;

//----- (000000000026D504) ----------------------------------------------------
__int64 __fastcall InitState::exit(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 96);
  if ( result )
    result = (*(*result + 8LL))(result);
  *(a1 + 96) = 0;
  return result;
}

//----- (0000000000274338) ----------------------------------------------------
void __fastcall InitState::updateLoading(__int64 a1, long double a2)
{
  float v4; // s1
  _QWORD *v5; // x0
  __int64 v6; // x0
  unsigned __int64 v7; // x20
  unsigned __int64 v8; // x0
  __int64 Instance; // x0
  __int64 v10; // x20
  __int64 v11; // x0
  __int64 v12; // x9
  void *v13; // x20
  void *v14; // x20
  __int64 ClientGlobals; // x0
  float v16; // s0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x20
  int v22; // w21
  __int64 DefaultFontColor; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  int v43; // w21
  unsigned __int64 v44; // x20
  unsigned __int64 NativeTime; // x0
  int v46; // w20
  __int64 CurrentSubScreen; // x0
  __int64 v48; // x0
  int v49; // w20
  __int64 FailedItem; // x22
  __int64 v51; // x1
  int *v52; // x8
  int *v53; // x20
  __int64 v54; // x21
  int *v55; // x21
  int *v56; // x0
  __int64 v57; // x20
  float v58; // s1
  __int64 v59; // x0
  __int64 v60; // x21
  __int64 v61; // x0
  int *v62; // x0
  __int64 v63; // x9
  int *v64; // x20
  __int64 v65; // x0
  __int64 v66; // x20
  __int64 v67; // x0
  __int64 v68; // x0
  int v69; // w20
  unsigned __int64 v70; // x0
  int v71; // w21
  __int64 v72; // x20
  __int64 v73; // x0
  __int64 v74; // x0
  float v75; // s1
  int v76; // w8
  __int64 v77; // x0
  _DWORD v78[4]; // [xsp+0h] [xbp-D0h] BYREF
  _DWORD v79[4]; // [xsp+10h] [xbp-C0h] BYREF
  _DWORD v80[4]; // [xsp+20h] [xbp-B0h] BYREF
  _DWORD v81[4]; // [xsp+30h] [xbp-A0h] BYREF
  _DWORD v82[4]; // [xsp+40h] [xbp-90h] BYREF
  _DWORD v83[4]; // [xsp+50h] [xbp-80h] BYREF
  _QWORD v84[2]; // [xsp+60h] [xbp-70h] BYREF
  _BYTE v85[4]; // [xsp+70h] [xbp-60h] BYREF
  int v86; // [xsp+80h] [xbp-50h]
  __int64 v87; // [xsp+88h] [xbp-48h]

  v87 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 88);
  v5 = *(a1 + 232);
  *(a1 + 88) = v4 + *&a2;
  if ( v5 )
    HudPrint::update(v5, *&a2);
  v6 = *(a1 + 120);
  if ( v6 )
  {
    (*(*v6 + 360LL))(v6, a2);
    goto LABEL_5;
  }
  if ( *(a1 + 128) )
  {
    if ( LaserBoxManager::getInstance() )
    {
      Instance = LaserBoxManager::getInstance();
      LaserBoxManager::update(Instance);
    }
    if ( *(a1 + 136) )
    {
      v10 = *(a1 + 128);
      v11 = ___Znwm(0x10u);
      v12 = *(a1 + 152);
      *v11 = *(a1 + 140);
      *(v11 + 8) = v12;
      NewsPage::refreshMaintenanceInfo(v10, v11);
      *(a1 + 136) = 0;
      *(a1 + 144) = 0;
      *(a1 + 152) = 0;
    }
    (*(**(a1 + 128) + 360LL))(*(a1 + 128), a2);
    if ( HomeScreen::sm_pOpenDeeplinkOpenURL && HomeScreen::sm_openDeeplinkOpenURLType == 1 )
    {
      Application::openURL(HomeScreen::sm_pOpenDeeplinkOpenURL);
      v13 = HomeScreen::sm_pOpenDeeplinkOpenURL;
      if ( HomeScreen::sm_pOpenDeeplinkOpenURL )
      {
        String::~String(HomeScreen::sm_pOpenDeeplinkOpenURL);
        ___ZdlPv(v13);
      }
      v14 = HomeScreen::sm_pDeeplinkWebviewTitle;
      HomeScreen::sm_pOpenDeeplinkOpenURL = 0;
      if ( HomeScreen::sm_pDeeplinkWebviewTitle )
      {
        String::~String(HomeScreen::sm_pDeeplinkWebviewTitle);
        ___ZdlPv(v14);
      }
      HomeScreen::sm_pDeeplinkWebviewTitle = 0;
    }
    ClientGlobals = LogicDataTables::getClientGlobals();
    if ( ClientGlobals )
    {
      if ( *(ClientGlobals + 1467) )
      {
        v16 = *(a1 + 160) - *&a2;
        *(a1 + 160) = v16;
        if ( v16 <= 0.0 )
        {
          *(a1 + 160) = (__rand() * 0.0000000046566) + 30.0;
          ServerConnection::reconnect(ServerConnection::sm_pInstance);
        }
      }
    }
    goto LABEL_5;
  }
  if ( *(a1 + 168) )
  {
    v43 = *(a1 + 200);
    v44 = *(a1 + 208);
    NativeTime = xTimer::getNativeTime();
    v46 = v43 - (xTimer::getPassedTimeMs(v44, NativeTime) * 0.001);
    if ( *(a1 + 176) )
    {
      CurrentSubScreen = DeviceLinkWindow::getCurrentSubScreen(*(a1 + 168));
      if ( CurrentSubScreen )
      {
        DeviceLinkMigrationScreen::refreshInfo(CurrentSubScreen, (a1 + 184), v46, a1 + 216);
      }
      else
      {
        v60 = *(a1 + 168);
        v61 = ___Znwm(0x138u);
        DeviceLinkMigrationScreen::DeviceLinkMigrationScreen(v61, (a1 + 184), v46, a1 + 216);
        DeviceLinkWindow::pushScreen(v60);
      }
      *(a1 + 176) = 0;
    }
    (*(**(a1 + 168) + 360LL))(*(a1 + 168), a2);
    if ( v46 <= 0 && ServerConnection::sm_pInstance && *ServerConnection::sm_pInstance == 13 )
      ServerConnection::reconnect(ServerConnection::sm_pInstance);
    goto LABEL_5;
  }
  if ( *(a1 + 36) == 2 )
  {
    v48 = *(a1 + 80);
    if ( v48 )
    {
      HTTPQueue::update(v48);
      if ( HTTPQueue::failedCount(*(a1 + 80)) < 1 )
      {
        if ( !HTTPQueue::itemsLeft(*(a1 + 80)) )
          InitState::contentUpdateDone(a1);
      }
      else
      {
        if ( HTTPQueue::failedCount(*(a1 + 80)) >= 1 )
        {
          v49 = 0;
          do
          {
            FailedItem = HTTPQueue::getFailedItem(*(a1 + 80), v49);
            String::String(v85, FailedItem);
            v86 = *(FailedItem + 16);
            String::format(v84, "Content update failed for %s. Status code %d received.");
            String::~String(v84);
            String::~String(v85);
            ++v49;
          }
          while ( v49 < HTTPQueue::failedCount(*(a1 + 80)) );
        }
        String::String(v83, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8940);
        v51 = *(a1 + 8);
        if ( v51 != *(a1 + 16) )
        {
          String::operator=(v83, v51);
          v53 = *(a1 + 8);
          v52 = *(a1 + 16);
          v54 = (v53 + 4);
          if ( v53 + 4 == v52 )
            goto LABEL_105;
          v55 = v52 - 4;
          do
          {
            v56 = v53;
            v53 += 4;
            String::operator=(v56, v53);
          }
          while ( v55 != v53 );
          v54 = *(a1 + 16);
          if ( v54 != v53 )
          {
LABEL_105:
            do
            {
              v54 -= 16;
              String::~String(v54);
            }
            while ( v53 != v54 );
          }
          *(a1 + 16) = v53;
        }
        if ( v83[0] )
        {
          Debugger::warning();
          InitState::startContentUpdate(a1, v83);
        }
        else
        {
          Debugger::warning();
          v68 = GameMain::getInstance();
          (*(*v68 + 24LL))(v68);
        }
        String::~String(v83);
      }
    }
    return;
  }
  if ( *(a1 + 112) )
  {
    String::String(v82, "sc/ui.sc");
    GameMain::loadAsset(v82, 0);
    String::~String(v82);
    *(a1 + 112) = 0;
    v57 = ___Znwm(0x188u);
    UnlockAccountMenu::UnlockAccountMenu(v57);
    *(a1 + 120) = v57;
    v58 = *(Stage::sm_pInstance + 324);
    if ( v58 == 0.0 )
      v58 = 0.1;
    DisplayObject::setPixelSnappedXY(
      v57,
      (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v58)) * 0.5,
      (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v58)) * 0.5);
    v59 = GameMain::getInstance();
    Sprite::addChild(*(v59 + 176), *(a1 + 120));
    goto LABEL_5;
  }
  if ( *(a1 + 136) )
  {
    v62 = ___Znwm(0x10u);
    v63 = *(a1 + 152);
    v64 = v62;
    *v62 = *(a1 + 140);
    *(v62 + 1) = v63;
    String::String(v81, "sc/ui.sc");
    GameMain::loadAsset(v81, 0);
    String::~String(v81);
    v65 = LaserBoxManager::getInstance();
    LaserBoxManager::updateManifest(v65, 1);
    String::String(v80, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8940);
    v66 = NewsPage::create(v64, v80, 0);
    String::~String(v80);
    v67 = GameMain::getInstance();
    Sprite::addChild(*(v67 + 176), v66);
    *(a1 + 128) = v66;
    *(a1 + 136) = 0;
    *(a1 + 144) = 0;
    *(a1 + 152) = 0;
    goto LABEL_5;
  }
  if ( *(a1 + 176) )
  {
    v69 = *(a1 + 200);
    v70 = xTimer::getNativeTime();
    v71 = v69 - (xTimer::getPassedTimeMs(v70, *(a1 + 208)) * 0.001);
    v72 = ___Znwm(0x190u);
    DeviceLinkWindow::DeviceLinkWindow(v72, 0, 0);
    v73 = ___Znwm(0x138u);
    DeviceLinkMigrationScreen::DeviceLinkMigrationScreen(v73, (a1 + 184), v71, a1 + 216);
    DeviceLinkWindow::pushScreen(v72);
    String::String(v79, "sc/ui.sc");
    GameMain::loadAsset(v79, 0);
    String::~String(v79);
    v74 = GameMain::getInstance();
    Sprite::addChild(*(v74 + 176), v72);
    v75 = *(Stage::sm_pInstance + 324);
    if ( v75 == 0.0 )
      v75 = 0.1;
    DisplayObject::setPixelSnappedXY(
      v72,
      (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v75)) * 0.5,
      (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v75)) * 0.5);
    *(a1 + 168) = v72;
    *(a1 + 176) = 0;
    goto LABEL_5;
  }
  if ( *ServerConnection::sm_pInstance != 8 )
    goto LABEL_5;
  v76 = *(DownloadManager::sm_pInstance + 160);
  if ( v76 <= 0 )
  {
    DownloadManager::downloadRequiredFiles(DownloadManager::sm_pInstance);
    return;
  }
  if ( v76 == 3 )
  {
    v77 = GameMain::getInstance();
    (*(*v77 + 24LL))(v77);
    return;
  }
  if ( v76 >= 4 )
  {
    if ( v76 == 4 )
      DownloadManager::downloadDeferredFiles(DownloadManager::sm_pInstance);
LABEL_5:
    if ( *(a1 + 32) == 1 )
    {
      v7 = xTimer::getNativeTime();
      while ( ResourceManager::resourceToLoad() )
      {
        ResourceManager::loadNextResource();
        v8 = xTimer::getNativeTime();
        if ( xTimer::getPassedTimeMs(v7, v8) >= 100.0 )
          return;
      }
      DataTableResourcesLoader::initDataTables(DataTableResourcesLoader::sm_pInstance);
      v17 = GameMain::getInstance();
      GameMain::updateDeviceProfile(v17);
      InitState::initLocalization();
      if ( AllianceStream::getInstance() )
      {
        v18 = AllianceStream::getInstance();
        AllianceStream::initialize(v18, 1.0);
      }
      if ( TeamStream::getInstance() )
      {
        v19 = TeamStream::getInstance();
        TeamStream::initialize(v19, 1.0);
      }
      v20 = LogicDataTables::getClientGlobals();
      if ( v20 )
      {
        v21 = v20;
        if ( FontManager::getFontCount(FontManager::sm_pInstance) >= 1 )
        {
          v22 = 0;
          do
          {
            FontManager::getFontAt(FontManager::sm_pInstance, v22);
            DefaultFontColor = LogicClientGlobals::getDefaultFontColor(v21, 0);
            String::String(v78, DefaultFontColor);
            if ( v78[0] )
            {
              v24 = LogicStringUtil::strHexToInt(v78);
              Font::setColorModifier(0, SBYTE2(v24), SBYTE1(v24), v24);
            }
            String::~String(v78);
            v25 = LogicClientGlobals::getDefaultFontColor(v21, 1);
            String::String(v78, v25);
            if ( v78[0] )
            {
              v26 = LogicStringUtil::strHexToInt(v78);
              Font::setColorModifier(1, SBYTE2(v26), SBYTE1(v26), v26);
            }
            String::~String(v78);
            v27 = LogicClientGlobals::getDefaultFontColor(v21, 2);
            String::String(v78, v27);
            if ( v78[0] )
            {
              v28 = LogicStringUtil::strHexToInt(v78);
              Font::setColorModifier(2, SBYTE2(v28), SBYTE1(v28), v28);
            }
            String::~String(v78);
            v29 = LogicClientGlobals::getDefaultFontColor(v21, 3);
            String::String(v78, v29);
            if ( v78[0] )
            {
              v30 = LogicStringUtil::strHexToInt(v78);
              Font::setColorModifier(3, SBYTE2(v30), SBYTE1(v30), v30);
            }
            String::~String(v78);
            v31 = LogicClientGlobals::getDefaultFontColor(v21, 4);
            String::String(v78, v31);
            if ( v78[0] )
            {
              v32 = LogicStringUtil::strHexToInt(v78);
              Font::setColorModifier(4, SBYTE2(v32), SBYTE1(v32), v32);
            }
            String::~String(v78);
            v33 = LogicClientGlobals::getDefaultFontColor(v21, 5);
            String::String(v78, v33);
            if ( v78[0] )
            {
              v34 = LogicStringUtil::strHexToInt(v78);
              Font::setColorModifier(5, SBYTE2(v34), SBYTE1(v34), v34);
            }
            String::~String(v78);
            v35 = LogicClientGlobals::getDefaultFontColor(v21, 6);
            String::String(v78, v35);
            if ( v78[0] )
            {
              v36 = LogicStringUtil::strHexToInt(v78);
              Font::setColorModifier(6, SBYTE2(v36), SBYTE1(v36), v36);
            }
            String::~String(v78);
            v37 = LogicClientGlobals::getDefaultFontColor(v21, 7);
            String::String(v78, v37);
            if ( v78[0] )
            {
              v38 = LogicStringUtil::strHexToInt(v78);
              Font::setColorModifier(7, SBYTE2(v38), SBYTE1(v38), v38);
            }
            String::~String(v78);
            v39 = LogicClientGlobals::getDefaultFontColor(v21, 8);
            String::String(v78, v39);
            if ( v78[0] )
            {
              v40 = LogicStringUtil::strHexToInt(v78);
              Font::setColorModifier(8, SBYTE2(v40), SBYTE1(v40), v40);
            }
            String::~String(v78);
            v41 = LogicClientGlobals::getDefaultFontColor(v21, 9);
            String::String(v78, v41);
            if ( v78[0] )
            {
              v42 = LogicStringUtil::strHexToInt(v78);
              Font::setColorModifier(9, SBYTE2(v42), SBYTE1(v42), v42);
            }
            String::~String(v78);
            ++v22;
          }
          while ( v22 < FontManager::getFontCount(FontManager::sm_pInstance) );
        }
      }
      *(a1 + 32) = 2;
    }
  }
}
// 11EE870: using guessed type __int64 HomeScreen::sm_pDeeplinkWebviewTitle;
// 11EEAC0: using guessed type int HomeScreen::sm_openDeeplinkOpenURLType;
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11F01F0: using guessed type __int64 DownloadManager::sm_pInstance;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3290: using guessed type __int64 FontManager::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11F7020: using guessed type __int64 HomeScreen::sm_pOpenDeeplinkOpenURL;
// 11F79B0: using guessed type __int64 DataTableResourcesLoader::sm_pInstance;

//----- (00000000002BEA88) ----------------------------------------------------
__int64 __fastcall InitState::setAccountLocked(__int64 result)
{
  *(result + 112) = 1;
  return result;
}

//----- (00000000003173B8) ----------------------------------------------------
void InitState::initFonts()
{
  __int64 CSV; // x0
  __int64 Table; // x19
  __int64 RowByName; // x20
  char *v3; // x20
  _DWORD *Value; // x19
  _DWORD *v5; // x21
  char v6; // w21
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x19
  __int64 v10; // x20
  void *v11; // x0
  __int64 v12; // x20
  void *v13; // x0
  __int64 v14; // x19
  void *v15; // x0
  char v16; // w19
  char v17; // w2
  char v18; // w2
  char v19; // w2
  _DWORD v20[4]; // [xsp+8h] [xbp-128h] BYREF
  _DWORD v21[4]; // [xsp+18h] [xbp-118h] BYREF
  _QWORD v22[2]; // [xsp+28h] [xbp-108h] BYREF
  _QWORD v23[2]; // [xsp+38h] [xbp-F8h] BYREF
  _QWORD v24[2]; // [xsp+48h] [xbp-E8h] BYREF
  _BYTE v25[16]; // [xsp+58h] [xbp-D8h] BYREF
  _BYTE v26[16]; // [xsp+68h] [xbp-C8h] BYREF
  _BYTE v27[16]; // [xsp+78h] [xbp-B8h] BYREF
  _QWORD v28[2]; // [xsp+88h] [xbp-A8h] BYREF
  _QWORD v29[2]; // [xsp+98h] [xbp-98h] BYREF
  _QWORD v30[2]; // [xsp+A8h] [xbp-88h] BYREF
  _BYTE v31[16]; // [xsp+B8h] [xbp-78h] BYREF
  _DWORD v32[4]; // [xsp+C8h] [xbp-68h] BYREF
  _BYTE v33[16]; // [xsp+D8h] [xbp-58h] BYREF
  int v34[4]; // [xsp+E8h] [xbp-48h] BYREF
  __int64 v35; // [xsp+F8h] [xbp-38h]

  v35 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( NativeFont::getFontCacheWidth() > 0 )
    return;
  NativeFont::deconstructCache();
  NativeFont::constructCache(2048, 2048);
  NativeFont::filterCallBack = glyphFilterCallback;
  ServerConnection::getSelectedLanguageName(v34);
  String::String(v33, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8940);
  String::String(v32, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8940);
  if ( !v34[0] )
    goto LABEL_12;
  GameMain::loadAsset(LogicResources::LOCALES, 0);
  CSV = ResourceManager::getCSV(LogicResources::LOCALES);
  Table = CSVNode::getTable(CSV);
  RowByName = CSVTable::getRowByName(Table, v34);
  if ( !RowByName )
  {
    v3 = "CN";
    if ( (LogicDefines::isChineseBuild() & 1) == 0 && (LogicVersion::isChinaVersion() & 1) == 0 )
      v3 = "EN";
    String::String(v31, v3);
    RowByName = CSVTable::getRowByName(Table, v31);
    String::~String(v31);
    if ( !RowByName )
      goto LABEL_12;
  }
  Value = CSVRow::getValue(RowByName, &LogicLocaleData::ATTRIBUTE_FORCED_FONT_FULL_NAME, 0);
  v5 = CSVRow::getValue(RowByName, &LogicLocaleData::ATTRIBUTE_PREFERRED_FALLBACK_FONT, 0);
  CSVRow::getValue(RowByName, &LogicLocaleData::ATTRIBUTE_USED_SYSTEM_FONT, 0);
  if ( *Value && *v5 )
  {
    FontManager::setForcedFontName(FontManager::sm_pInstance, Value);
    GameMain::loadAsset(v5, 0);
    v6 = 1;
    if ( !NativeFont::getFallbackFontCount() )
      goto LABEL_13;
  }
  else
  {
LABEL_12:
    v6 = 0;
    if ( !NativeFont::getFallbackFontCount() )
    {
LABEL_13:
      String::String(v30);
      String::String(v29);
      String::String(v28);
      v7 = ResourceManager::getCSV(&LogicResources::CLIENT_GLOBALS);
      if ( v7 )
      {
        v8 = CSVNode::getTable(v7);
        if ( v8 )
        {
          v9 = v8;
          String::String(v27, "FALLBACK_ARABIC_FONT");
          v10 = CSVTable::getRowByName(v9, v27);
          String::~String(v27);
          if ( v10 )
          {
            v11 = CSVRow::getValue(v10, &LogicGlobalData::ATTRIBUTE_TEXT_VALUE, 0);
            String::operator=(v30, v11);
          }
          String::String(v26, "FALLBACK_RUSSIAN_FONT");
          v12 = CSVTable::getRowByName(v9, v26);
          String::~String(v26);
          if ( v12 )
          {
            v13 = CSVRow::getValue(v12, &LogicGlobalData::ATTRIBUTE_TEXT_VALUE, 0);
            String::operator=(v29, v13);
          }
          String::String(v25, "FALLBACK_JP_FONT");
          v14 = CSVTable::getRowByName(v9, v25);
          String::~String(v25);
          if ( v14 )
          {
            v15 = CSVRow::getValue(v14, &LogicGlobalData::ATTRIBUTE_TEXT_VALUE, 0);
            String::operator=(v28, v15);
          }
        }
      }
      if ( LODWORD(v29[0]) )
      {
        ResourceManager::getAbsoluteLoadPath(v29, v24);
        v16 = 1;
        NativeFont::setFallbackFonts(v24, 1, 1);
        String::~String(v24);
        if ( !v32[0] )
        {
LABEL_24:
          if ( LODWORD(v30[0]) )
          {
            ResourceManager::getAbsoluteLoadPath(v30, v23);
            v18 = v16 ^ 1;
            v16 = 1;
            NativeFont::setFallbackFonts(v23, 1, v18);
            String::~String(v23);
          }
          if ( LODWORD(v28[0]) )
          {
            ResourceManager::getAbsoluteLoadPath(v28, v22);
            v19 = v16 ^ 1;
            v16 = 1;
            NativeFont::setFallbackFonts(v22, 1, v19);
            String::~String(v22);
          }
          NativeFont::loadDefaultFallbackFonts(v16 ^ 1);
          String::~String(v28);
          String::~String(v29);
          String::~String(v30);
          goto LABEL_29;
        }
      }
      else
      {
        v16 = 0;
        if ( !v32[0] )
          goto LABEL_24;
      }
      v17 = v16 ^ 1;
      v16 = 1;
      NativeFont::setFallbackSystemFonts(v32, 1, v17);
      goto LABEL_24;
    }
  }
LABEL_29:
  if ( (v6 & 1) == 0 )
  {
    String::String(v21, "font/LilitaOne-Regular.ttf");
    GameMain::loadAsset(v21, 0);
    String::~String(v21);
    String::String(v20, "font/Brawl_Stars_Deputy.otf");
    GameMain::loadAsset(v20, 0);
    String::~String(v20);
  }
  InitState::setUpFonts(v33);
  String::~String(v32);
  String::~String(v33);
  String::~String(v34);
}
// 11EEE28: using guessed type _DWORD LogicResources::LOCALES[4];
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3290: using guessed type __int64 FontManager::sm_pInstance;
// 11F69B8: using guessed type _UNKNOWN *NativeFont::filterCallBack;

//----- (000000000040AEE8) ----------------------------------------------------
void __usercall InitState::popContentUrl(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 v4; // x1
  int *v5; // x8
  int *v6; // x20
  __int64 v7; // x21
  int *v8; // x21
  int *v9; // x0

  String::String(a2, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8940);
  v4 = *(a1 + 8);
  if ( v4 != *(a1 + 16) )
  {
    String::operator=(a2, v4);
    v6 = *(a1 + 8);
    v5 = *(a1 + 16);
    v7 = (v6 + 4);
    if ( v6 + 4 == v5 )
      goto LABEL_10;
    v8 = v5 - 4;
    do
    {
      v9 = v6;
      v6 += 4;
      String::operator=(v9, v6);
    }
    while ( v8 != v6 );
    v7 = *(a1 + 16);
    if ( v7 != v6 )
    {
LABEL_10:
      do
      {
        v7 -= 16;
        String::~String(v7);
      }
      while ( v6 != v7 );
    }
    *(a1 + 16) = v6;
  }
}

//----- (000000000041B254) ----------------------------------------------------
__int64 __fastcall InitState::showMaintenancePopup(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 result; // x0

  *(a1 + 136) = 1;
  *(a1 + 140) = a4;
  result = xTimer::getNativeTime();
  *(a1 + 152) = result;
  *(a1 + 144) = a2;
  return result;
}

//----- (000000000044A9AC) ----------------------------------------------------
__int64 __fastcall InitState::enter(__int64 a1)
{
  _QWORD *v2; // x20
  __int64 result; // x0

  ResourceManager::enableUpdatedResources(1);
  GameMain::loadAsset(&ResourceManager::FINGERPRINT, 0);
  GameMain::loadAsset(LogicResources::CLIENT_GLOBALS, 0);
  GameMain::loadAsset(LogicResources::TEXTS_EN, 0);
  InitState::initFonts();
  v2 = ___Znwm(0x28u);
  ResourceListener::ResourceListener(v2);
  *(a1 + 96) = v2;
  DataTableResourcesLoader::addResourcesToLoadList(DataTableResourcesLoader::sm_pInstance, v2);
  ResourceListener::addFile(*(a1 + 96), &Resources::SC_UI, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::startLoading(*(a1 + 96));
  result = ResourceManager::resourceToLoad();
  *(a1 + 104) = result;
  *(a1 + 32) = 0x100000001LL;
  if ( InitState::sm_pendingFloatingTextOnEntry )
  {
    InitState::showFloatingText(a1, &InitState::sm_pendingFloatingTextOnEntry, 0);
    return String::operator=(&InitState::sm_pendingFloatingTextOnEntry, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8940);
  }
  return result;
}
// 11F65E0: using guessed type int ResourceManager::FINGERPRINT;
// 11F6B40: using guessed type _DWORD LogicResources::TEXTS_EN[4];
// 11F6C98: using guessed type _DWORD LogicResources::CLIENT_GLOBALS[4];
// 11F72A0: using guessed type int InitState::sm_pendingFloatingTextOnEntry;
// 11F79B0: using guessed type __int64 DataTableResourcesLoader::sm_pInstance;

//----- (00000000004520F0) ----------------------------------------------------
char *__usercall InitState::getLoadingTitle@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  char *v3; // x1

  if ( ((*(*a1 + 104LL))(a1) & 1) != 0 )
    v3 = "Content Update..";
  else
    v3 = "Loading..";
  return String::String(a2, v3);
}

//----- (000000000047C744) ----------------------------------------------------
void __fastcall InitState::startContentUpdate(_QWORD *a1, _DWORD *a2, __int64 *a3)
{
  __int64 *v4; // x0
  _DWORD *v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x1
  int *v11; // x8
  int *v12; // x20
  __int64 v13; // x21
  int *v14; // x21
  int *v15; // x0
  _DWORD v16[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v17; // [xsp+18h] [xbp-28h]

  v4 = a1 + 1;
  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( v4 != a3 )
    std::vector<String>::assign<String*>(v4, *a3, a3[1]);
  v6 = a1[8];
  if ( v6 != a2 )
  {
    if ( v6 )
    {
      String::~String(a1[8]);
      ___ZdlPv(v6);
    }
    a1[8] = 0;
  }
  a1[8] = a2;
  if ( !a2 )
    goto LABEL_22;
  v7 = a1[9];
  if ( v7 )
  {
    (*(*v7 + 16LL))(v7);
    v8 = a1[9];
    if ( v8 )
      (*(*v8 + 8LL))(v8);
    a2 = a1[8];
    a1[9] = 0;
  }
  v9 = LogicJSONParser::parseJSONObject(a2);
  a1[9] = v9;
  if ( v9 )
  {
    String::String(v16, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8940);
    v10 = a1[1];
    if ( v10 != a1[2] )
    {
      String::operator=(v16, v10);
      v12 = a1[1];
      v11 = a1[2];
      v13 = (v12 + 4);
      if ( v12 + 4 == v11 )
        goto LABEL_27;
      v14 = v11 - 4;
      do
      {
        v15 = v12;
        v12 += 4;
        String::operator=(v15, v12);
      }
      while ( v14 != v12 );
      v13 = a1[2];
      if ( v13 != v12 )
      {
LABEL_27:
        do
        {
          v13 -= 16;
          String::~String(v13);
        }
        while ( v12 != v13 );
      }
      a1[2] = v12;
    }
    if ( v16[0] )
      InitState::startContentUpdate(a1, v16);
    else
      Debugger::warning();
    String::~String(v16);
  }
  else
  {
LABEL_22:
    Debugger::warning();
  }
}

//----- (0000000000584AA4) ----------------------------------------------------
bool __fastcall InitState::resourcesLoaded(__int64 a1)
{
  return *(a1 + 32) == 2;
}

//----- (000000000058EC6C) ----------------------------------------------------
void __fastcall InitState::update(_QWORD *a1, double a2, float a3)
{
  _QWORD *SelectedLocale; // x20
  char *v6; // x20
  __int64 Instance; // x0
  __int64 v8; // x20
  __int64 v9; // x0
  _QWORD *v10; // x0
  _BYTE v11[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v12; // [xsp+18h] [xbp-28h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ((*(*a1 + 64LL))(a1) & 1) != 0 )
  {
    SelectedLocale = ServerConnection::getSelectedLocale();
    if ( !SelectedLocale )
    {
      v6 = "CN";
      if ( (LogicDefines::isChineseBuild() & 1) == 0 && (LogicVersion::isChinaVersion() & 1) == 0 )
        v6 = "EN";
      String::String(v11, v6);
      SelectedLocale = LogicDataTables::getLocaleByName(v11, 0);
      String::~String(v11);
    }
    StringTable::setLocale(SelectedLocale);
    Instance = LaserBoxManager::getInstance();
    LaserBoxManager::init(Instance);
    v8 = GameStateManager::getInstance();
    v9 = GameStateManager::getInstance();
    GameStateManager::changeState(v8, *(v9 + 8));
    v10 = a1[29];
    if ( v10 )
      HudPrint::update(v10, a3);
  }
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;

//----- (00000000005D4778) ----------------------------------------------------
char *__usercall InitState::getDefaultLanguageCode@<X0>(__int64 a1@<X8>)
{
  char *v2; // x20

  v2 = "CN";
  if ( (LogicDefines::isChineseBuild() & 1) == 0 && (LogicVersion::isChinaVersion() & 1) == 0 )
    v2 = "EN";
  return String::String(a1, v2);
}

//----- (00000000006A3DE4) ----------------------------------------------------
void __fastcall InitState::startContentUpdate(__int64 a1, __int64 a2)
{
  void *v2; // x21
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x21
  __int64 v8; // x23
  __int64 v9; // x22
  void *v10; // x0
  const char *v11; // x8
  __int64 v12; // d0
  unsigned __int64 v13; // x22
  __int64 v14; // x9
  unsigned __int64 v15; // x22
  unsigned __int64 v16; // x22
  unsigned __int64 v17; // x8
  __int64 v18; // x21
  __int64 JSONString; // x22
  __int64 v20; // x21
  __int64 v21; // x22
  _DWORD *v22; // x20
  int IndexOf; // w0
  void *ResourceHash; // x0
  const char *v25; // [xsp+0h] [xbp-F0h] BYREF
  __int128 v26; // [xsp+8h] [xbp-E8h]
  _QWORD v27[2]; // [xsp+18h] [xbp-D8h] BYREF
  _DWORD v28[4]; // [xsp+28h] [xbp-C8h] BYREF
  int v29[4]; // [xsp+38h] [xbp-B8h] BYREF
  _BYTE v30[16]; // [xsp+48h] [xbp-A8h] BYREF
  _QWORD v31[2]; // [xsp+58h] [xbp-98h] BYREF
  _QWORD v32[2]; // [xsp+68h] [xbp-88h] BYREF
  _BYTE v33[16]; // [xsp+78h] [xbp-78h] BYREF
  _BYTE v34[16]; // [xsp+88h] [xbp-68h] BYREF
  _BYTE v35[16]; // [xsp+98h] [xbp-58h] BYREF
  _BYTE v36[16]; // [xsp+A8h] [xbp-48h] BYREF
  __int64 v37; // [xsp+B8h] [xbp-38h]

  v37 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = *(a1 + 80);
  if ( v2 )
  {
    HTTPQueue::~HTTPQueue(*(a1 + 80));
    ___ZdlPv(v2);
  }
  *(a1 + 80) = 0;
  v5 = ___Znwm(0x40u);
  HTTPQueue::HTTPQueue(v5, 2, 0);
  v6 = *(a1 + 72);
  *(a1 + 80) = v5;
  ResourceManager::checkForUpdates(v6, 0, &v25);
  v7 = (a1 + 40);
  v8 = *(a1 + 40);
  if ( v8 )
  {
    v9 = *(a1 + 48);
    if ( v9 == v8 )
    {
      v10 = *(a1 + 40);
    }
    else
    {
      do
      {
        v9 -= 16;
        String::~String(v9);
      }
      while ( v8 != v9 );
      v10 = *v7;
    }
    *(a1 + 48) = v8;
    ___ZdlPv(v10);
    *v7 = 0;
    *(a1 + 48) = 0;
    *(a1 + 56) = 0;
  }
  v11 = v25;
  *(a1 + 40) = v25;
  v12 = v26;
  *(a1 + 48) = v26;
  if ( ServerConnection::sm_testContentUpdate )
  {
    String::String(v36, "csv_client/links.csv");
    v13 = *(a1 + 48);
    if ( v13 >= *(a1 + 56) )
    {
      std::vector<String>::__push_back_slow_path<String>((a1 + 40), v36);
    }
    else
    {
      String::String(*(a1 + 48), v36);
      *(a1 + 48) = v13 + 16;
    }
    String::~String(v36);
    String::String(v35, "sc/ui_tex.sc");
    v15 = *(a1 + 48);
    if ( v15 >= *(a1 + 56) )
    {
      std::vector<String>::__push_back_slow_path<String>((a1 + 40), v35);
    }
    else
    {
      String::String(*(a1 + 48), v35);
      *(a1 + 48) = v15 + 16;
    }
    String::~String(v35);
    String::String(v34, "sc/ui.sc");
    v16 = *(a1 + 48);
    if ( v16 >= *(a1 + 56) )
    {
      std::vector<String>::__push_back_slow_path<String>((a1 + 40), v34);
    }
    else
    {
      String::String(*(a1 + 48), v34);
      *(a1 + 48) = v16 + 16;
    }
    String::~String(v34);
    v11 = *(a1 + 40);
    v14 = *(a1 + 48);
  }
  else
  {
    v14 = v12;
  }
  v17 = (v14 - v11) >> 4;
  *(a1 + 108) = v17;
  if ( v17 >= 1 )
  {
    v18 = *(a1 + 72);
    String::String(v33, "sha");
    JSONString = LogicJSONObject::getJSONString(v18, v33);
    String::~String(v33);
    if ( !JSONString )
      return;
    String::endsWith(a2, "/");
    LogicJSONString::getStringValue(JSONString);
    String::format(v32, "%s%s%s/", v25, v26, *(&v26 + 1));
    Path::updatePath(v30);
    operator+(v30, "/", v31);
    String::~String(v30);
    if ( *(a1 + 108) >= 1 )
    {
      v20 = 0;
      v21 = 0;
      do
      {
        v22 = (*(a1 + 40) + v20);
        operator+(v31, v22, v29);
        IndexOf = String::lastIndexOf(v29, 47);
        String::substring(v29, 0, IndexOf, v28);
        Path::mkdir(v28);
        operator+(v32, v22, v27);
        ResourceHash = ResourceManager::getResourceHash(v22, *(a1 + 72));
        HTTPQueue::downloadFile(*(a1 + 80), v27, v29, ResourceHash);
        String::~String(v27);
        String::~String(v28);
        String::~String(v29);
        ++v21;
        v20 += 16;
      }
      while ( v21 < *(a1 + 108) );
    }
    String::~String(v31);
    String::~String(v32);
  }
  *(a1 + 36) = 2;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F75A0: using guessed type char ServerConnection::sm_testContentUpdate;

//----- (00000000006C9DB8) ----------------------------------------------------
// Alternative name is '_ZN9InitStateC1Ev'
__int64 __fastcall InitState::InitState(__int64 a1)
{
  __int64 v1; // x21
  __int64 i; // x22
  __int64 v4; // x23
  __int64 result; // x0

  v1 = a1 + 184;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 40) = 0;
  *a1 = off_D5A670;
  *(a1 + 8) = 0;
  String::String((a1 + 184));
  String::String((a1 + 216));
  v4 = *(a1 + 40);
  for ( i = *(a1 + 48); v4 != i; String::~String(i) )
    i -= 16;
  *(a1 + 48) = v4;
  *(a1 + 32) = 0;
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 64) = 0;
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 136) = 0;
  *(a1 + 152) = 0;
  *(a1 + 168) = 0;
  *(a1 + 140) = 0xFFFFFFFFLL;
  *(a1 + 160) = 1106247680;
  *(a1 + 176) = 0;
  String::operator=(v1, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8940);
  *(a1 + 200) = 0;
  *(a1 + 208) = 0;
  result = String::operator=(a1 + 216, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8940);
  *(a1 + 232) = 0;
  return result;
}
// D5A670: using guessed type __int64 (__fastcall *off_D5A670[3])();

//----- (000000000070BF5C) ----------------------------------------------------
__int64 __fastcall InitState::showAccountMigrationPopup(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  *(a1 + 176) = 1;
  String::operator=(a1 + 184, a2);
  *(a1 + 200) = a3;
  *(a1 + 208) = xTimer::getNativeTime();
  return String::operator=(a1 + 216, a4);
}

//----- (000000000070EDC8) ----------------------------------------------------
bool InitState::loggedIn()
{
  return *ServerConnection::sm_pInstance == 8;
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;

//----- (00000000007128B0) ----------------------------------------------------
void __fastcall InitState::~InitState(void *a1)
{
  InitState::~InitState(a1);
  ___ZdlPv(a1);
}

//----- (0000000000730398) ----------------------------------------------------
__int64 InitState::updateResourceLoading()
{
  unsigned __int64 NativeTime; // x19
  unsigned __int64 v1; // x0

  NativeTime = xTimer::getNativeTime();
  while ( ResourceManager::resourceToLoad() )
  {
    ResourceManager::loadNextResource();
    v1 = xTimer::getNativeTime();
    if ( xTimer::getPassedTimeMs(NativeTime, v1) >= 100.0 )
      return 0;
  }
  return 1;
}

//----- (0000000000743478) ----------------------------------------------------
_DWORD *InitState::retryMaintenanceLogin()
{
  return ServerConnection::reconnect(ServerConnection::sm_pInstance);
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;

//----- (000000000085FF80) ----------------------------------------------------
void __fastcall InitState::setAccountUnlockFailed(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 120);
  if ( v1 )
    UnlockAccountMenu::setInvalidUnlockCode(v1);
}

//----- (0000000000897240) ----------------------------------------------------
__int64 __fastcall InitState::contentUpdateDone(__int64 a1)
{
  int IndexOf; // w0
  int v3; // w23
  const char *v4; // x24
  const char *v5; // x0
  int *v6; // x8
  _QWORD *v7; // x1
  char *v8; // x8
  int v9; // w22
  FILE *v10; // x23
  int v11; // w1
  int v12; // w24
  int v13; // w0
  int v14; // w23
  const String *v15; // x1
  const char *v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x9
  __int64 v20; // x21
  __int64 v21; // x20
  __int64 v22; // x21
  __int64 Instance; // x0
  _DWORD v25[4]; // [xsp+8h] [xbp-1E8h] BYREF
  _QWORD v26[2]; // [xsp+18h] [xbp-1D8h] BYREF
  __int64 v27; // [xsp+28h] [xbp-1C8h] BYREF
  const char *v28; // [xsp+30h] [xbp-1C0h] BYREF
  _BYTE v29[16]; // [xsp+38h] [xbp-1B8h] BYREF
  __int64 (__fastcall **v30)(); // [xsp+48h] [xbp-1A8h] BYREF
  _QWORD v31[15]; // [xsp+50h] [xbp-1A0h] BYREF
  FILE *v32; // [xsp+C8h] [xbp-128h]
  int v33; // [xsp+E8h] [xbp-108h]
  _QWORD v34[18]; // [xsp+F8h] [xbp-F8h] BYREF
  int v35; // [xsp+188h] [xbp-68h]
  __int64 v36; // [xsp+190h] [xbp-60h]

  v36 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 64) )
    goto LABEL_23;
  Path::updatePath(v29);
  operator+(v29, "/", v26);
  operator+(v26, &ResourceManager::FINGERPRINT, &v27);
  String::~String(v26);
  IndexOf = String::lastIndexOf(&v27, 47);
  String::substring(&v27, 0, IndexOf, v25);
  Path::mkdir(v25);
  v3 = HIDWORD(v27);
  v4 = v28;
  v34[0] = off_D78F30;
  v30 = off_D78F08;
  ___ZNSt6__ndk18ios_base4initEPv(v34, v31);
  v35 = -1;
  v30 = off_D75BF8;
  v34[17] = 0;
  v34[0] = off_D75C20;
  std::filebuf::basic_filebuf(v31);
  if ( v32 || (v3 >= 8 ? (v5 = v4) : (v5 = &v28), (v32 = __fopen(v5, "wb")) == 0) )
    ___ZNSt6__ndk18ios_base5clearEj((&v31[-1] + *(v30 - 3)), *(&v31[3] + *(v30 - 3)) | 4);
  else
    v33 = 52;
  v6 = *(a1 + 64);
  v7 = v6 + 2;
  if ( v6[1] > 7 )
    v7 = *v7;
  std::ostream::write(&v30, v7, *v6);
  v8 = &v31[-1] + *(v30 - 3);
  if ( (v8[32] & 5) != 0 )
  {
    v9 = -1;
    v10 = v32;
    if ( !v32 )
      goto LABEL_16;
  }
  else
  {
    (*(**(v8 + 5) + 32LL))(*(v8 + 5), 0, 1, 16);
    v9 = v11;
    v10 = v32;
    if ( !v32 )
    {
LABEL_16:
      ___ZNSt6__ndk18ios_base5clearEj((&v31[-1] + *(v30 - 3)), *(&v31[3] + *(v30 - 3)) | 4);
      goto LABEL_17;
    }
  }
  v12 = (*(v31[0] + 48LL))(v31);
  v13 = __fclose(v10);
  v32 = 0;
  v14 = v13 | v12;
  (*(v31[0] + 24LL))(v31, 0, 0);
  if ( v14 )
    goto LABEL_16;
LABEL_17:
  Path::excludeBackup(&v27, v15);
  if ( **(a1 + 64) != v9 )
  {
    if ( SHIDWORD(v27) >= 8 )
      v16 = v28;
    else
      v16 = &v28;
    __remove(v16);
  }
  v34[0] = off_D75C20;
  v30 = off_D75BF8;
  std::filebuf::~filebuf(v31);
  ___ZNSt6__ndk18ios_baseD2Ev(v34);
  String::~String(v25);
  String::~String(&v27);
  String::~String(v29);
LABEL_23:
  if ( ServerConnection::sm_pInstance )
    ServerConnection::disconnect(ServerConnection::sm_pInstance, 1);
  LogicDataTables::destructInstance();
  LogicLocalization::destructInstance();
  v17 = *(GameStateManager::getInstance() + 24);
  if ( v17 )
    LoadingScreen::releaseContent(v17);
  v18 = *(a1 + 40);
  v19 = *(a1 + 48) - v18;
  if ( (v19 >> 4) >= 1 )
  {
    v20 = (v19 >> 4);
    v21 = v20 - 1;
    ResourceManager::freeResource(v18 + 16 * (v20 - 1));
    if ( v20 - 1 >= 1 )
    {
      v22 = 16 * v20 - 32;
      do
      {
        --v21;
        ResourceManager::freeResource(*(a1 + 40) + v22);
        v22 -= 16;
      }
      while ( v21 > 0 );
    }
  }
  ResourceManager::freeResource(&ResourceManager::FINGERPRINT);
  *(a1 + 36) = 3;
  if ( ServerConnection::sm_testContentUpdate )
    ServerConnection::sm_testContentUpdate = 0;
  Instance = GameMain::getInstance();
  return GameMain::reloadGameAfterContentUpdate(Instance);
}
// 8973FC: variable 'v11' is possibly undefined
// 897468: variable 'v15' is possibly undefined
// 27899C: using guessed type _QWORD Path::excludeBackup(Path *__hidden this, const String *);
// D75BF8: using guessed type __int64 (__fastcall *off_D75BF8[2])();
// D75C20: using guessed type __int64 (__fastcall *off_D75C20[2])();
// D78F08: using guessed type __int64 (__fastcall *[2])();
// D78F30: using guessed type __int64 (__fastcall *off_D78F30[2])();
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11F65E0: using guessed type int ResourceManager::FINGERPRINT;
// 11F75A0: using guessed type char ServerConnection::sm_testContentUpdate;

//----- (00000000008B6CB8) ----------------------------------------------------
bool __fastcall InitState::isUpdatingContent(__int64 a1)
{
  return *(a1 + 36) == 2;
}

//----- (00000000008D1EE4) ----------------------------------------------------
__int64 __fastcall InitState::getLoadingProgress(__int64 a1)
{
  if ( *(a1 + 108) >= 1 )
    return HTTPQueue::itemsLeft(*(a1 + 80));
  if ( *(a1 + 32) != 2 && *(a1 + 96) )
  {
    if ( *(a1 + 104) )
      ResourceManager::resourceToLoad();
  }
  return GameStateManager::getInstance();
}

//----- (00000000008D2D38) ----------------------------------------------------
// Alternative name is '_ZN9InitStateD1Ev'
void __fastcall InitState::~InitState(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  _QWORD *v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  void *v12; // x20
  void *v13; // x20
  __int64 v14; // x20
  __int64 v15; // x23
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x20
  void *v19; // x0
  __int64 v20; // x21
  __int64 v21; // x20
  void *v22; // x0

  v2 = *(a1 + 72);
  *a1 = off_D5A670;
  if ( v2 )
  {
    (*(*v2 + 16LL))(v2);
    v3 = *(a1 + 72);
    if ( v3 )
      (*(*v3 + 8LL))(v3);
    *(a1 + 72) = 0;
  }
  v5 = (a1 + 120);
  v4 = *(a1 + 120);
  if ( v4 )
  {
    DisplayObject::removeFromParent(v4);
    if ( *v5 )
      (*(**v5 + 8LL))(*v5);
    *v5 = 0;
  }
  v6 = *(a1 + 128);
  if ( v6 )
  {
    DisplayObject::removeFromParent(v6);
    v7 = *(a1 + 128);
    if ( v7 )
      (*(*v7 + 8LL))(v7);
    *(a1 + 128) = 0;
  }
  v8 = *(a1 + 168);
  if ( v8 )
  {
    DisplayObject::removeFromParent(v8);
    v9 = *(a1 + 168);
    if ( v9 )
      (*(*v9 + 8LL))(v9);
    *(a1 + 168) = 0;
  }
  v10 = *(a1 + 232);
  if ( v10 )
  {
    DisplayObject::removeFromParent(v10);
    v11 = *(a1 + 232);
    if ( v11 )
      (*(*v11 + 8LL))(v11);
    *(a1 + 232) = 0;
  }
  v12 = *(a1 + 80);
  if ( v12 )
  {
    HTTPQueue::~HTTPQueue(*(a1 + 80));
    ___ZdlPv(v12);
  }
  v13 = *(a1 + 64);
  *(a1 + 80) = 0;
  if ( v13 )
  {
    String::~String(v13);
    ___ZdlPv(v13);
  }
  v15 = *(a1 + 40);
  v14 = *(a1 + 48);
  *(a1 + 64) = 0;
  while ( v15 != v14 )
  {
    v14 -= 16;
    String::~String(v14);
  }
  *(a1 + 48) = v15;
  *(a1 + 32) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *(a1 + 88) = 0;
  *(a1 + 80) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *v5 = 0;
  *(a1 + 128) = 0;
  *(a1 + 136) = 0;
  *(a1 + 152) = 0;
  *(a1 + 168) = 0;
  *(a1 + 176) = 0;
  *(a1 + 140) = 0xFFFFFFFFLL;
  *(a1 + 160) = 1106247680;
  String::operator=(a1 + 184, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8940);
  *(a1 + 200) = 0;
  *(a1 + 208) = 0;
  v16 = String::operator=(a1 + 216, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8940);
  *(a1 + 232) = 0;
  String::~String(v16);
  String::~String(a1 + 184);
  v17 = *(a1 + 40);
  if ( v17 )
  {
    v18 = *(a1 + 48);
    if ( v18 == v17 )
    {
      v19 = *(a1 + 40);
    }
    else
    {
      do
      {
        v18 -= 16;
        String::~String(v18);
      }
      while ( v17 != v18 );
      v19 = *(a1 + 40);
    }
    *(a1 + 48) = v17;
    ___ZdlPv(v19);
  }
  v20 = *(a1 + 8);
  if ( v20 )
  {
    v21 = *(a1 + 16);
    if ( v21 == v20 )
    {
      v22 = *(a1 + 8);
    }
    else
    {
      do
      {
        v21 -= 16;
        String::~String(v21);
      }
      while ( v20 != v21 );
      v22 = *(a1 + 8);
    }
    *(a1 + 16) = v20;
    ___ZdlPv(v22);
  }
}
// D5A670: using guessed type __int64 (__fastcall *off_D5A670[3])();

//----- (000000000090B170) ----------------------------------------------------
void InitState::initDataTables()
{
  DataTableResourcesLoader::initDataTables(DataTableResourcesLoader::sm_pInstance);
}
// 11F79B0: using guessed type __int64 DataTableResourcesLoader::sm_pInstance;

//----- (0000000000955B88) ----------------------------------------------------
bool __fastcall InitState::isLoaded(__int64 a1)
{
  return *(a1 + 32) == 2 && *ServerConnection::sm_pInstance == 8 && *(DownloadManager::sm_pInstance + 160) > 4;
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11F01F0: using guessed type __int64 DownloadManager::sm_pInstance;

//----- (000000000096835C) ----------------------------------------------------
__int64 InitState::shouldRetryLoginDuringMaintenance()
{
  __int64 result; // x0

  result = LogicDataTables::getClientGlobals();
  if ( result )
    return *(result + 1467) != 0;
  return result;
}

//----- (0000000000973FB0) ----------------------------------------------------
__int64 __fastcall InitState::setPendingFloatingTextOnEntry(__int64 a1)
{
  return String::operator=(&InitState::sm_pendingFloatingTextOnEntry, a1);
}
// 11F72A0: using guessed type int InitState::sm_pendingFloatingTextOnEntry;
