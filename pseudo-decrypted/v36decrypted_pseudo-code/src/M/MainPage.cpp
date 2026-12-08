//
// Group: MainPage
// Total functions: 9
//

//----- (000000000023C1F0) ----------------------------------------------------
void __fastcall MainPage::update(__int64 a1)
{
  __int64 Instance; // x0
  UnbotifyTitan *v3; // x0

  Instance = GUI::getInstance();
  if ( !GUI::getTopPopup(Instance) && !*(a1 + 264) )
  {
    v3 = GameStateManager::getInstance();
    GameStateManager::setGameStateIdToTrack(v3, 5);
    *(a1 + 264) = 1;
  }
}

//----- (00000000003F2E2C) ----------------------------------------------------
__int64 MainPage::getPlayerData()
{
  __int64 Instance; // x0
  __int64 Home; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  return LogicClientHome::getPlayerData(Home);
}

//----- (000000000045CDBC) ----------------------------------------------------
bool MainPage::isTutorialState()
{
  __int64 PlayerAvatar; // x0

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  return LogicClientAvatar::isTutorialState(PlayerAvatar);
}

//----- (000000000051316C) ----------------------------------------------------
__int64 MainPage::getConfData()
{
  __int64 Instance; // x0
  __int64 Home; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  return LogicClientHome::getConfData(Home);
}

//----- (00000000007050F0) ----------------------------------------------------
// Alternative name is '_ZN8MainPageD1Ev'
double __fastcall MainPage::~MainPage(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  int v7; // w8
  __int64 v8; // x0

  v2 = *(a1 + 216);
  *a1 = off_D4A9A8;
  *(a1 + 96) = &off_D4AB30;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 224);
  *(a1 + 216) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 232);
  *(a1 + 224) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 208);
  *(a1 + 232) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 200);
  *(a1 + 208) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 240);
  *(a1 + 200) = 0;
  if ( v7 && *(a1 + 248) )
    ResourceManager::freeResource(a1 + 248);
  *(a1 + 225) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 184) = 0u;
  v8 = String::operator=(a1 + 248, &str_16_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7606);
  *(a1 + 264) = 0;
  String::~String(v8);
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D4A9A8: using guessed type void (__fastcall *off_D4A9A8[2])(MainPage *__hidden this);
// D4AB30: using guessed type __int64 (__fastcall *off_D4AB30)(GUIContainer *__hidden this);

//----- (000000000070DED4) ----------------------------------------------------
// Alternative name is '_ZN8MainPageC1EP8HomePage'
void __fastcall MainPage::MainPage(__int64 a1, __int64 a2)
{
  __int64 ClientGlobals; // x0
  _QWORD *LocationByName; // x0
  __int64 Event; // x0
  __int64 MovieClip; // x0
  float v8; // s1
  __int64 v9; // x0
  float v10; // s1
  __int64 v11; // x21
  __int64 MovieClipByName; // x22
  int ChildIndex; // w23
  __int64 v14; // x24
  __int64 v15; // x0
  float v16; // s1
  __int64 v17; // x21
  void *String; // x0
  __int64 v19; // x0
  _BYTE v20[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v21[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v22[16]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v23; // [xsp+38h] [xbp-58h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v22, "sc/ui.sc");
  String::String(v21, "homescreen_tutorial_popup");
  DropGUIContainer::DropGUIContainer(a1, v22, v21);
  String::~String(v21);
  String::~String(v22);
  *a1 = off_D4A9A8;
  *(a1 + 96) = &off_D4AB30;
  String::String((a1 + 248));
  *(a1 + 225) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 184) = 0u;
  String::operator=(a1 + 248, &str_16_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7606);
  *(a1 + 264) = 0;
  *(a1 + 184) = a2;
  ClientGlobals = LogicDataTables::getClientGlobals();
  if ( *(ClientGlobals + 1520) )
  {
    LocationByName = LogicDataTables::getLocationByName(ClientGlobals + 1520, 0);
    *(a1 + 192) = LocationByName;
    if ( LocationByName )
      goto LABEL_4;
    goto LABEL_3;
  }
  if ( !*(a1 + 192) )
  {
LABEL_3:
    Event = HomePage::getEvent(1);
    *(a1 + 192) = EventData::getLocation(Event);
  }
LABEL_4:
  MovieClip = GUIContainer::getMovieClip(a1);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v8 = 0.1;
  else
    v8 = *(Stage::sm_pInstance + 324);
  DisplayObject::setY(
    MovieClip,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v8)) * 0.5);
  v9 = GUIContainer::getMovieClip(a1);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v10 = 0.1;
  else
    v10 = *(Stage::sm_pInstance + 324);
  DisplayObject::setX(
    v9,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v10)) * 0.5);
  v11 = GUIContainer::getMovieClip(a1);
  String::String(v20, "header_right");
  MovieClipByName = MovieClip::getMovieClipByName(v11, v20);
  ChildIndex = Sprite::getChildIndex(v11, MovieClipByName);
  v14 = ___Znwm(0xB8u);
  DropGUIContainer::DropGUIContainer(v14);
  (*(*v14 + 288LL))(v14, MovieClipByName);
  Sprite::addChildAt(v11, v14, ChildIndex);
  *(a1 + 208) = v14;
  String::~String(v20);
  v15 = GUIContainer::getMovieClip(*(a1 + 208));
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v16 = 0.1;
  else
    v16 = *(Stage::sm_pInstance + 324);
  DisplayObject::setX(
    v15,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v16)) * 0.5);
  v17 = DropGUIContainer::addGameButton(a1, "button_brawl", 1);
  *(a1 + 200) = v17;
  String = StringTable::getString("TID_FIGHT_TUTORIAL");
  (*(*v17 + 368LL))(v17, String, 1);
  *(MovieClip::getMovieClipByName(*(*(a1 + 200) + 96LL), "ticket_icon") + 8) = 0;
  v19 = DropGUIContainer::addGameButton(*(a1 + 208), "settings", 1);
  *(a1 + 216) = v19;
  CustomButton::setButtonListener(v19, a1 + 96);
  *(*(a1 + 216) + 8LL) = 0;
  MainPage::refreshState(a1);
}
// D4A9A8: using guessed type void (__fastcall *off_D4A9A8[2])(MainPage *__hidden this);
// D4AB30: using guessed type __int64 (__fastcall *off_D4AB30)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000074A910) ----------------------------------------------------
__int64 __fastcall MainPage::createContainer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClipByName; // x20
  int ChildIndex; // w21
  __int64 v6; // x22

  MovieClipByName = MovieClip::getMovieClipByName(a2, a3);
  ChildIndex = Sprite::getChildIndex(a2, MovieClipByName);
  v6 = ___Znwm(0xB8u);
  DropGUIContainer::DropGUIContainer(v6);
  (*(*v6 + 288LL))(v6, MovieClipByName);
  Sprite::addChildAt(a2, v6, ChildIndex);
  return v6;
}

//----- (00000000008B387C) ----------------------------------------------------
void __fastcall MainPage::~MainPage(void *a1)
{
  MainPage::~MainPage(a1);
  ___ZdlPv(a1);
}

//----- (000000000093DAA0) ----------------------------------------------------
void __fastcall MainPage::refreshState(__int64 a1)
{
  int GameModeVariation; // w20
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x21
  void *String; // x0
  __int64 v6; // x0
  __int64 v7; // x21
  void *v8; // x0
  __int64 v9; // x0
  __int64 v10; // x21
  void *TID; // x0
  void *v12; // x0
  __int64 v13; // x0
  __int64 v14; // x21
  void *v15; // x0
  __int64 v16; // x0
  __int64 v17; // x21
  void *v18; // x0
  __int64 v19; // x0
  _QWORD *v20; // x21
  int v21; // w8
  void *BannerSWF; // x0
  void *v23; // x0
  _DWORD *v24; // x0
  void *v25; // x0
  __int64 v26; // x21
  void *v27; // x22
  void *BannerExportName; // x0
  __int64 v29; // x21
  __int64 v30; // x22
  __int64 v31; // x0
  __int64 v32; // x0
  _QWORD *v33; // x21
  __int64 v34; // x20
  __int64 v35; // x21
  __int64 v36; // x0
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 HomePage; // x0
  __int64 v40; // x0
  int v41; // [xsp+0h] [xbp-80h]
  int v42; // [xsp+0h] [xbp-80h]
  _BYTE v43[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v44[16]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v45[2]; // [xsp+28h] [xbp-58h] BYREF
  _QWORD v46[3]; // [xsp+38h] [xbp-48h] BYREF

  v46[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameModeVariation = LogicLocationData::getGameModeVariation(*(a1 + 192));
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "gameinfo_txt");
  String::format(v46, "TID_GAME_MODE_%i_DESC", v41);
  String = StringTable::getString(v46);
  TextField::setText(TextFieldByName, String);
  String::~String(v46);
  v6 = GUIContainer::getMovieClip(a1);
  v7 = MovieClip::getTextFieldByName(v6, "title_txt");
  String::format(v45, "TID_GAME_MODE_%i", v42);
  v8 = StringTable::getString(v45);
  TextField::setText(v7, v8);
  String::~String(v45);
  v9 = GUIContainer::getMovieClip(a1);
  v10 = MovieClip::getTextFieldByName(v9, "title2_txt");
  TID = LogicData::getTID(*(a1 + 192));
  v12 = StringTable::getString(TID);
  TextField::setText(v10, v12);
  v13 = GUIContainer::getMovieClip(a1);
  v14 = MovieClip::getTextFieldByName(v13, "tutorial_txt");
  v15 = StringTable::getString("TID_TUTORIAL_WIN_ONE_GAME_PROMPT");
  TextField::setText(v14, v15);
  v16 = GUIContainer::getMovieClip(a1);
  v17 = MovieClip::getTextFieldByName(v16, "playercount_txt");
  v18 = StringTable::getString("TID_EVENT_POPUP_GMV_LABEL_TEAM");
  TextField::setText(v17, v18);
  v19 = *(a1 + 224);
  if ( v19 )
    (*(*v19 + 8LL))(v19);
  *(a1 + 224) = 0;
  v20 = ___Znwm(0x80u);
  DataIcon::DataIcon(v20, 0);
  v21 = *(a1 + 240);
  *(a1 + 224) = v20;
  if ( v21 )
  {
    BannerSWF = LogicLocationData::getBannerSWF(*(a1 + 192));
    if ( !String::equals(a1 + 248, BannerSWF) )
    {
      ResourceManager::freeResource(a1 + 248);
      *(a1 + 240) = 0;
      String::operator=(a1 + 248, &str_16_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7606);
    }
  }
  v23 = LogicLocationData::getBannerSWF(*(a1 + 192));
  if ( (ResourceManager::isResourceLoaded(v23) & 1) == 0 )
  {
    v24 = LogicLocationData::getBannerSWF(*(a1 + 192));
    GameMain::loadAsset(v24, 0);
    v25 = LogicLocationData::getBannerSWF(*(a1 + 192));
    String::operator=(a1 + 248, v25);
    *(a1 + 240) = 1;
  }
  v26 = *(a1 + 224);
  v27 = LogicLocationData::getBannerSWF(*(a1 + 192));
  BannerExportName = LogicLocationData::getBannerExportName(*(a1 + 192));
  DataIcon::setIconClip(v26, v27, BannerExportName);
  v29 = *(a1 + 224);
  v30 = GUIContainer::getMovieClip(a1);
  String::String(v44, "map");
  DataIcon::replaceInstanceWithIcon(v29, v30, v44, 3, 1);
  String::~String(v44);
  v31 = GUIContainer::getMovieClip(a1);
  *(MovieClip::getMovieClipByName(v31, "map") + 8) = 0;
  v32 = *(a1 + 232);
  if ( v32 )
    (*(*v32 + 8LL))(v32);
  *(a1 + 232) = 0;
  v33 = ___Znwm(0x80u);
  DataIcon::DataIcon(v33, 0);
  *(a1 + 232) = v33;
  LocationItem::setGameModeIcon(v33, GameModeVariation, 0);
  v34 = *(a1 + 232);
  v35 = GUIContainer::getMovieClip(a1);
  String::String(v43, "event_mode");
  DataIcon::replaceInstanceWithIcon(v34, v35, v43, 3, 1);
  String::~String(v43);
  v36 = GUIContainer::getMovieClip(a1);
  *(MovieClip::getMovieClipByName(v36, "event_mode") + 8) = 0;
  Instance = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(Instance);
  HomePage = HomeScreen::getHomePage(HomeScreen);
  HomePage::showContainers(HomePage, 0);
  v40 = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(v40, 1, 0, 1);
}
// 93DAFC: variable 'v41' is possibly undefined
// 93DB44: variable 'v42' is possibly undefined
