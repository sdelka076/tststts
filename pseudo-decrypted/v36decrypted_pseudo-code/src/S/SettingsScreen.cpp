//
// Group: SettingsScreen
// Total functions: 23
//

//----- (00000000001A1C90) ----------------------------------------------------
__int64 SettingsScreen::getPlayerData()
{
  __int64 Instance; // x0
  __int64 Home; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  return LogicClientHome::getPlayerData(Home);
}

//----- (000000000023B5AC) ----------------------------------------------------
void __fastcall SettingsScreen::updateFBConnectButton(_QWORD *a1, char a2)
{
  __int64 v3; // x0
  char *v4; // x1
  void *String; // x0

  v3 = a1[12];
  if ( (a2 & 1) != 0 )
    v4 = "inactive";
  else
    v4 = "active";
  MovieClip::gotoAndStop(v3, v4);
  String = StringTable::getString("TID_LOGIN_WITH_FACEBOOK");
  (*(*a1 + 368LL))(a1, String, 1);
  MovieClipHelper::autoAdjustChildTexts(a1, 1, 0, 1);
}

//----- (0000000000355118) ----------------------------------------------------
__int64 __fastcall SettingsScreen::setSelectableButtonLabel(__int64 a1, __int64 a2)
{
  char *v3; // x0
  void *String; // x1

  if ( ((*(*a2 + 376LL))(a2) & 1) != 0 )
    v3 = "TID_SETTINGS_ON";
  else
    v3 = "TID_SETTINGS_OFF";
  String = StringTable::getString(v3);
  return (*(*a2 + 312LL))(a2, String);
}

//----- (000000000045A104) ----------------------------------------------------
void __fastcall SettingsScreen::setApiTokenVisible(__int64 a1, char a2)
{
  __int64 v3; // x20
  void *String; // x21
  _BYTE *v5; // x0
  void *v6; // x0
  _BYTE v7[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v8[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v9; // [xsp+28h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(*(a1 + 416) + 8LL) = a2 & 1;
  v3 = *(a1 + 408);
  if ( (a2 & 1) != 0 )
  {
    String = StringTable::getString("TID_API_TOKEN_COPY");
    String::String(v7, "<TOKEN>");
    String::replace(String, v7, a1 + 424, v8);
    TextField::setText(v3, v8);
    String::~String(v8);
    v5 = v7;
  }
  else
  {
    v6 = StringTable::getString("TID_API_TOKEN_SHOW");
    String::String(v8, v6);
    TextField::setText(v3, v8);
    v5 = v8;
  }
  String::~String(v5);
  MovieClipHelper::autoAdjustText(*(a1 + 408), 0, 1, 1);
}

//----- (000000000052C73C) ----------------------------------------------------
__int64 SettingsScreen::isTencentEnabled()
{
  __int64 PlayerAvatar; // x0
  __int64 Instance; // x0

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  if ( (LogicAvatar::getAccountBoundFlags(PlayerAvatar) & 0x10) != 0 || !TencentManager::getInstance() )
    return 0;
  Instance = TencentManager::getInstance();
  return TencentManager::isFeatureEnabled(Instance);
}

//----- (0000000000534250) ----------------------------------------------------
__int64 SettingsScreen::hasWechatButton()
{
  __int64 PlayerAvatar; // x0
  __int64 Instance; // x0

  if ( (LogicVersion::isChinaVersion() & 1) == 0 )
    return 0;
  if ( (g_androidAppStore - 41) < 0x1F )
    return 0;
  if ( g_androidAppStore == 37 )
    return 0;
  if ( !TencentManager::getInstance() )
    return 0;
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  if ( (LogicAvatar::getAccountBoundFlags(PlayerAvatar) & 0x10) != 0 || !TencentManager::getInstance() )
    return 0;
  Instance = TencentManager::getInstance();
  return TencentManager::isFeatureEnabled(Instance);
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (0000000000560964) ----------------------------------------------------
void __fastcall SettingsScreen::~SettingsScreen(void *a1)
{
  SettingsScreen::~SettingsScreen(a1);
  ___ZdlPv(a1);
}

//----- (0000000000561B0C) ----------------------------------------------------
bool SettingsScreen::shouldUseSelfhelp()
{
  __int64 Locale; // x0

  Locale = StringTable::getLocale();
  return !LogicLocaleData::isFallbackToHelpshift(Locale) && *(LogicDataTables::getClientGlobals() + 1466) != 0;
}

//----- (00000000005D100C) ----------------------------------------------------
bool SettingsScreen::isCountrySelectionAvailable()
{
  return (LogicVersion::isChinaVersion() & 1) == 0;
}

//----- (00000000006115A0) ----------------------------------------------------
// Alternative name is '_ZN14SettingsScreenC1Ev'
void __fastcall SettingsScreen::SettingsScreen(__int64 a1)
{
  DisplayObject *MovieClip; // x0
  int32x2_t *v3; // x21
  __int64 v4; // x0
  __int64 MovieClipByName; // x0
  __int64 v6; // x21
  bool isMusicEnabled; // w0
  int32x2_t *v8; // x21
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x23
  void *String; // x0
  __int64 v13; // x25
  void *v14; // x0
  __int64 v15; // x25
  void *v16; // x0
  __int64 v17; // x25
  void *v18; // x0
  int32x2_t *v19; // x25
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x25
  bool isSfxEnabled; // w0
  __int64 v24; // x25
  void *v25; // x0
  __int64 v26; // x21
  void *v27; // x0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 v30; // x0
  __int64 DefaultCountry; // x21
  char v32; // w22
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 TextFieldByName; // x22
  __int64 v36; // x0
  __int64 v37; // x21
  void *v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x21
  void *v44; // x0
  __int64 v45; // x21
  void *v46; // x0
  __int64 v47; // x21
  void *v48; // x0
  __int64 ChildByName; // x0
  __int64 v50; // x0
  __int64 v51; // x21
  void *v52; // x0
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x0
  bool isConnected; // w0
  __int64 v57; // x21
  void *v58; // x0
  __int64 v59; // x8
  char *v60; // x1
  void *v61; // x0
  __int64 v62; // x0
  __int64 v63; // x21
  void *v64; // x0
  __int64 v65; // x21
  _BOOL4 v66; // w22
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 ConfData; // x0
  _BOOL4 v70; // w23
  __int64 v71; // x21
  void *v72; // x0
  void *v73; // x0
  char v74; // w27
  __int64 v75; // x21
  void *v76; // x0
  __int64 v77; // x8
  __int64 v78; // x8
  __int64 *v79; // x21
  __int64 PlayerAvatar; // x0
  unsigned int *Id; // x0
  _QWORD *v82; // x0
  __int64 v83; // x23
  void *v84; // x22
  void *v85; // x24
  __int64 v86; // x21
  void *v87; // x0
  __int64 v88; // x0
  __int64 v89; // x0
  __int64 v90; // x0
  __int64 v91; // x0
  __int64 v92; // x0
  __int64 v93; // x0
  __int64 v94; // x21
  __int64 v95; // x0
  __int64 v96; // x0
  float32x4_t *v97; // x22
  __int64 v98; // x0
  void *v99; // x0
  __int64 v100; // x0
  float v101; // s0
  __int64 v102; // x0
  float v103; // s8
  long double Width; // q0
  float v105; // s0
  float v106; // s0
  char isDeveloperBuild; // w0
  __int64 v108; // x21
  char v109; // w22
  char *v110; // x0
  void *v111; // x0
  __int64 v112; // x0
  __int64 v113; // x0
  __int64 v114; // x0
  __int64 v115; // x0
  __int64 v116; // x21
  void *v117; // x0
  __int64 v118; // x0
  __int64 v119; // x21
  void *v120; // x0
  void *v121; // x0
  const char *v122[2]; // [xsp+0h] [xbp-100h] BYREF
  _BYTE v123[16]; // [xsp+10h] [xbp-F0h] BYREF
  _BYTE v124[16]; // [xsp+20h] [xbp-E0h] BYREF
  _BYTE v125[16]; // [xsp+30h] [xbp-D0h] BYREF
  _QWORD v126[2]; // [xsp+40h] [xbp-C0h] BYREF
  _BYTE v127[16]; // [xsp+50h] [xbp-B0h] BYREF
  _BYTE v128[16]; // [xsp+60h] [xbp-A0h] BYREF
  _BYTE v129[16]; // [xsp+70h] [xbp-90h] BYREF
  _BYTE v130[16]; // [xsp+80h] [xbp-80h] BYREF
  __int64 v131; // [xsp+90h] [xbp-70h]

  v131 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v129, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8760);
  SettingsSubScreen::SettingsSubScreen(a1, v129);
  String::~String(v129);
  *a1 = off_D71670;
  *(a1 + 96) = &off_D71818;
  String::String((a1 + 424));
  *(a1 + 200) = 0u;
  *(a1 + 392) = 0u;
  *(a1 + 408) = 0u;
  *(a1 + 360) = 0u;
  *(a1 + 376) = 0u;
  *(a1 + 328) = 0u;
  *(a1 + 344) = 0u;
  *(a1 + 296) = 0u;
  *(a1 + 312) = 0u;
  *(a1 + 264) = 0u;
  *(a1 + 280) = 0u;
  *(a1 + 232) = 0u;
  *(a1 + 248) = 0u;
  *(a1 + 216) = 0u;
  String::operator=(a1 + 424, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8760);
  *(a1 + 447) = 0;
  *(a1 + 440) = 0;
  *(a1 + 452) = 0;
  *(a1 + 458) = 0;
  if ( (SettingsScreen::isSupercellIDEnabled() & 1) != 0 )
    SCIDManager::preload(GameSCIDManager::sm_pInstance);
  String::String(v128, "sc/ui.sc");
  String::String(v127, "settings_popup");
  MovieClip = StringTable::getMovieClip(v128, v127);
  (*(*a1 + 288LL))(a1, MovieClip);
  String::~String(v127);
  String::~String(v128);
  v3 = ___Znwm(0x148u);
  MagicSelectableButton::MagicSelectableButton(v3);
  v4 = *(a1 + 112);
  *(a1 + 208) = v3;
  MovieClipByName = MovieClip::getMovieClipByName(v4, "button_music");
  (*(v3->n64_u64[0] + 296))(v3, MovieClipByName, 1);
  v6 = *(a1 + 208);
  isMusicEnabled = GameSettings::isMusicEnabled(GameSettings::sm_pInstance);
  (*(*v6 + 368LL))(v6, isMusicEnabled);
  Sprite::addChild(*(a1 + 112), *(a1 + 208));
  v8 = ___Znwm(0x148u);
  MagicSelectableButton::MagicSelectableButton(v8);
  *(a1 + 216) = v8;
  CustomButton::setButtonListener(v8, a1 + 96);
  v9 = *(a1 + 216);
  v10 = MovieClip::getMovieClipByName(*(a1 + 112), "button_allow_friend_requests");
  (*(*v9 + 296LL))(v9, v10, 1);
  (*(**(a1 + 216) + 368LL))(*(a1 + 216), *(FriendsManager::sm_pInstance + 121));
  Sprite::addChild(*(a1 + 112), *(a1 + 216));
  v11 = *(*(a1 + 216) + 96LL);
  String = StringTable::getString("TID_SETTINGS_ON");
  MovieClip::setText(v11, "text_on", String);
  v13 = *(*(a1 + 216) + 96LL);
  v14 = StringTable::getString("TID_SETTINGS_OFF");
  MovieClip::setText(v13, "text_off", v14);
  v15 = *(*(a1 + 208) + 96LL);
  v16 = StringTable::getString("TID_SETTINGS_ON");
  MovieClip::setText(v15, "text_on", v16);
  v17 = *(*(a1 + 208) + 96LL);
  v18 = StringTable::getString("TID_SETTINGS_OFF");
  MovieClip::setText(v17, "text_off", v18);
  v19 = ___Znwm(0x148u);
  MagicSelectableButton::MagicSelectableButton(v19);
  v20 = *(a1 + 112);
  *(a1 + 200) = v19;
  v21 = MovieClip::getMovieClipByName(v20, "button_sfx");
  (*(v19->n64_u64[0] + 296))(v19, v21, 1);
  v22 = *(a1 + 200);
  isSfxEnabled = GameSettings::isSfxEnabled(GameSettings::sm_pInstance);
  (*(*v22 + 368LL))(v22, isSfxEnabled);
  Sprite::addChild(*(a1 + 112), *(a1 + 200));
  v24 = *(*(a1 + 200) + 96LL);
  v25 = StringTable::getString("TID_SETTINGS_ON");
  MovieClip::setText(v24, "text_on", v25);
  v26 = *(*(a1 + 200) + 96LL);
  v27 = StringTable::getString("TID_SETTINGS_OFF");
  MovieClip::setText(v26, "text_off", v27);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  v30 = *(LogicClientHome::getPlayerData(Home) + 304);
  if ( v30 )
  {
    DefaultCountry = LogicDataTables::findByCountryCode(v30);
    if ( DefaultCountry )
      goto LABEL_5;
LABEL_8:
    DefaultCountry = LogicDataTables::getDefaultCountry();
    if ( (LogicVersion::isChinaVersion() & 1) != 0 )
      goto LABEL_6;
    goto LABEL_9;
  }
  DefaultCountry = LogicDataTables::getDefaultCountry();
  if ( !DefaultCountry )
    goto LABEL_8;
LABEL_5:
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
  {
LABEL_6:
    v32 = 0;
    goto LABEL_10;
  }
LABEL_9:
  v32 = LogicVersion::isChinaVersion() ^ 1;
LABEL_10:
  v33 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v33, "TID_SETTINGS_LOCATION", v32 & 1);
  if ( (v32 & 1) != 0 )
  {
    v34 = DropGUIContainer::addGameButton(a1, "button_country", 1);
    *(a1 + 272) = v34;
    CustomButton::setButtonListener(v34, a1 + 96);
    TextFieldByName = MovieClip::getTextFieldByName(*(*(a1 + 272) + 96LL), "Text");
    LogicData::getName(DefaultCountry);
    String::format(v126, "%s (%s)", v122[0], v122[1]);
    MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, v126, 0, 0);
    String::~String(v126);
  }
  else if ( (DeviceLinkWindow::isAvailableFromSettings() & 1) != 0 )
  {
    v36 = DropGUIContainer::addGameButton(a1, "button_country", 1);
    *(a1 + 280) = v36;
    CustomButton::setButtonListener(v36, a1 + 96);
    v37 = MovieClip::getTextFieldByName(*(*(a1 + 280) + 96LL), "Text");
    v38 = StringTable::getString("TID_LINK_DEVICE_BUTTON");
    MovieClipHelper::setTextAndScaleIfNecessary(v37, v38, 0, 0);
  }
  else
  {
    v39 = GUIContainer::getMovieClip(a1);
    MovieClip::setChildVisible(v39, "button_country", 0);
  }
  v40 = DropGUIContainer::addGameButton(a1, "button_faq", 1);
  *(a1 + 248) = v40;
  CustomButton::setButtonListener(v40, a1 + 96);
  v41 = MovieClip::getMovieClipByName(*(*(a1 + 248) + 96LL), "number_of_entrys");
  *(a1 + 392) = v41;
  if ( v41 )
    *(v41 + 8) = 0;
  SettingsScreen::setCurrentLanguage(a1);
  v42 = DropGUIContainer::addGameButton(a1, "button_fb_connect", 1);
  *(a1 + 224) = v42;
  CustomButton::setButtonListener(v42, a1 + 96);
  v43 = *(*(a1 + 224) + 96LL);
  v44 = StringTable::getString("TID_LOGIN_WITH_FACEBOOK");
  MovieClip::setText(v43, "TID_SETTINGS_LINE", v44);
  v45 = *(a1 + 224);
  v46 = StringTable::getString("TID_SETTINGS_BUTTON_FACEBOOK_DISCONNECTED");
  (*(*v45 + 368LL))(v45, v46, 1);
  if ( (FacebookManager::isFacebookEnabled() & 1) == 0 )
  {
    MovieClip::gotoAndStop(*(*(a1 + 224) + 96LL), "active");
    CustomButton::setEnabled(*(a1 + 224), 0);
    v47 = *(a1 + 224);
    v48 = StringTable::getString("TID_SETTINGS_BUTTON_FACEBOOK_DISCONNECTED");
    (*(*v47 + 368LL))(v47, v48, 1);
  }
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 224), 1, 0, 1);
  if ( (LogicVersion::isChinaVersion() & 1) != 0 || (HomeScreen::isPlayerAgeGated() & 1) != 0 )
  {
    ChildByName = MovieClip::getChildByName(*(a1 + 112), "TID_SETTINGS_FACEBOOK");
    if ( ChildByName )
      (*(*ChildByName + 8LL))(ChildByName);
    *(*(a1 + 224) + 8LL) = 0;
  }
  if ( (LogicVersion::isChinaVersion() & 1) == 0 )
  {
    GUIContainer::setChildVisible(a1, "button_wechat_connect", 0);
    GUIContainer::setChildVisible(a1, "button_qq_connect", 0);
    GUIContainer::setChildVisible(a1, "button_yoozoo_connect", 0);
    if ( (SettingsScreen::isSupercellIDEnabled() & 1) == 0 )
      goto LABEL_27;
    goto LABEL_32;
  }
  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    GUIContainer::setChildVisible(a1, "button_qq_connect", 0);
    GUIContainer::setChildVisible(a1, "button_wechat_connect", 0);
    v50 = DropGUIContainer::addGameButton(a1, "button_yoozoo_connect", 1);
    *(a1 + 352) = v50;
    CustomButton::setButtonListener(v50, a1 + 96);
    v51 = *(a1 + 352);
    v52 = StringTable::getString("TID_SETTINGS_BUTTON_YOOZOO_LOGOUT");
    (*(*v51 + 368LL))(v51, v52, 1);
    MovieClipHelper::autoAdjustChildTexts(*(a1 + 352), 1, 0, 1);
    if ( (SettingsScreen::isSupercellIDEnabled() & 1) == 0 )
      goto LABEL_27;
LABEL_32:
    v55 = DropGUIContainer::addGameButton(a1, "button_sc_id", 1);
    *(a1 + 288) = v55;
    CustomButton::setButtonListener(v55, a1 + 96);
    isConnected = SCIDManager::isConnected(GameSCIDManager::sm_pInstance);
    v57 = *(a1 + 288);
    if ( isConnected )
    {
      v58 = StringTable::getString("TID_SUPERCELL_ID_BUTTON_CONNECTED");
      (*(*v57 + 368LL))(v57, v58, 1);
      v59 = *(a1 + 288);
      v60 = "inactive";
    }
    else
    {
      v61 = StringTable::getString("TID_SUPERCELL_ID_BUTTON_DISCONNECTED");
      (*(*v57 + 368LL))(v57, v61, 1);
      v59 = *(a1 + 288);
      v60 = "active";
    }
    MovieClip::gotoAndStop(*(v59 + 96), v60);
    goto LABEL_36;
  }
  GUIContainer::setChildVisible(a1, "button_yoozoo_connect", 0);
  v115 = DropGUIContainer::addGameButton(a1, "button_qq_connect", 1);
  *(a1 + 344) = v115;
  CustomButton::setButtonListener(v115, a1 + 96);
  v116 = *(a1 + 344);
  v117 = StringTable::getString("TID_SETTINGS_BUTTON_QQ_LOGIN");
  (*(*v116 + 368LL))(v116, v117, 1);
  v118 = DropGUIContainer::addGameButton(a1, "button_wechat_connect", 1);
  *(a1 + 336) = v118;
  CustomButton::setButtonListener(v118, a1 + 96);
  v119 = *(a1 + 336);
  v120 = StringTable::getString("TID_SETTINGS_BUTTON_WECHAT_LOGIN");
  (*(*v119 + 368LL))(v119, v120, 1);
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 344), 1, 0, 1);
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 336), 1, 0, 1);
  *(*(a1 + 336) + 8LL) = SettingsScreen::hasWechatButton() & 1;
  if ( (SettingsScreen::isSupercellIDEnabled() & 1) != 0 )
    goto LABEL_32;
LABEL_27:
  v53 = MovieClip::getChildByName(*(a1 + 112), "button_sc_id");
  if ( v53 )
    (*(*v53 + 8LL))(v53);
  v54 = MovieClip::getChildByName(*(a1 + 112), "TID_SETTINGS_SC_ID");
  if ( v54 )
    (*(*v54 + 8LL))(v54);
LABEL_36:
  *(a1 + 368) = DropGUIContainer::addGameButton(a1, "button_terms", 1);
  *(a1 + 376) = DropGUIContainer::addGameButton(a1, "button_privacy", 1);
  *(a1 + 360) = DropGUIContainer::addGameButton(a1, "button_credits", 1);
  *(a1 + 304) = DropGUIContainer::addGameButton(a1, "button_parentsguide", 1);
  v62 = DropGUIContainer::addGameButton(a1, "button_api", 1);
  *(a1 + 400) = v62;
  v63 = MovieClip::getTextFieldByName(*(v62 + 96), "Text");
  *(a1 + 408) = v63;
  v64 = StringTable::getString("TID_API_TOKEN_SHOW");
  TextField::setText(v63, v64);
  v65 = MovieClip::getTextFieldByName(*(a1 + 112), "player_id_txt");
  *(a1 + 416) = v65;
  *(v65 + 8) = 0;
  String::String(v125, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8760);
  TextField::setText(v65, v125);
  String::~String(v125);
  if ( (LogicVersion::isChinaVersion() & 1) != 0 || (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    v66 = *(StringTable::getLocale() + 240) != 0;
    v67 = HomeMode::getInstance();
    v68 = LogicHomeMode::getHome(*(v67 + 48));
    ConfData = LogicClientHome::getConfData(v68);
    v70 = LogicConfData::getIntValue(ConfData, 58, 0) != 1;
    if ( (LogicVersion::isChinaVersion() & 1) == 0 )
      goto LABEL_46;
  }
  else
  {
    v70 = 0;
    v66 = 1;
    if ( (LogicVersion::isChinaVersion() & 1) == 0 )
    {
LABEL_46:
      v74 = 1;
      goto LABEL_47;
    }
  }
  if ( (g_androidAppStore - 37) < 0x23 && ((0x7FFFFFFF1uLL >> (g_androidAppStore - 37)) & 1) != 0 )
    goto LABEL_46;
  v71 = *(*(a1 + 368) + 96LL);
  v72 = StringTable::getString("TID_TERMS_OF_SERVICE_BUTTON_TENCENT");
  MovieClip::setText(v71, "TID_TERMS_OF_SERVICE_BUTTON", v72);
  v73 = StringTable::getString("TID_PRIVACY_POLICY_BUTTON_TENCENT");
  String::String(v124, v73);
  MovieClip::setText(*(*(a1 + 376) + 96LL), "TID_PRIVACY_POLICY_BUTTON", v124);
  v74 = String::contains(v124, " ") ^ 1;
  if ( v66 )
  {
    v75 = *(*(a1 + 304) + 96LL);
    v76 = StringTable::getString("TID_PARENTS_GUIDE_BUTTON_TENCENT");
    MovieClip::setText(v75, "TID_PARENTS_GUIDE_BUTTON", v76);
  }
  String::~String(v124);
LABEL_47:
  v77 = *(a1 + 304);
  *(v77 + 8) = v66;
  *(v77 + 64) = v66;
  v78 = *(a1 + 400);
  *(v78 + 8) = v70;
  *(v78 + 64) = v70;
  if ( v70 )
  {
    v79 = ___Znwm(8u);
    HashTagCodeGenerator::HashTagCodeGenerator(v79);
    HomeMode::getInstance();
    PlayerAvatar = HomeMode::getPlayerAvatar();
    Id = LogicClientAvatar::getId(PlayerAvatar);
    v82 = HashTagCodeGenerator::toCode(v79, Id);
    v83 = *(a1 + 416);
    if ( v82 )
    {
      v84 = v82;
      v85 = StringTable::getString("TID_SETTINGS_PLAYER_ID");
      String::String(v122, "<ID>");
      String::replace(v85, v122, v84, v123);
      TextField::setText(v83, v123);
      String::~String(v123);
      String::~String(v122);
      String::~String(v84);
      ___ZdlPv(v84);
    }
    else
    {
      String::String(v123, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8760);
      TextField::setText(v83, v123);
      String::~String(v123);
    }
    HashTagCodeGenerator::destruct(v79);
    ___ZdlPv(v79);
  }
  *(*(a1 + 416) + 8LL) = 0;
  v86 = *(a1 + 408);
  v87 = StringTable::getString("TID_API_TOKEN_SHOW");
  String::String(v130, v87);
  TextField::setText(v86, v130);
  String::~String(v130);
  MovieClipHelper::autoAdjustText(*(a1 + 408), 0, 1, 1);
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    v88 = MovieClip::getChildByName(*(a1 + 112), "TID_SETTINGS_GOOGLE");
    if ( v88 )
      (*(*v88 + 8LL))(v88);
    v89 = MovieClip::getChildByName(*(a1 + 112), "button_google_connect");
    if ( v89 )
      (*(*v89 + 8LL))(v89);
  }
  else
  {
    v90 = DropGUIContainer::addGameButton(a1, "button_google_connect", 1);
    *(a1 + 296) = v90;
    CustomButton::setButtonListener(v90, a1 + 96);
  }
  if ( (KakaoManager::isKakaoEnabled(KakaoManager::sm_pInstance) & 1) != 0 )
  {
    v91 = DropGUIContainer::addGameButton(a1, "button_kakao_connect", 0);
    *(a1 + 232) = v91;
    if ( v91 )
      CustomButton::setButtonListener(v91, a1 + 96);
  }
  else
  {
    MovieClip::setChildVisible(*(a1 + 112), "TID_SETTINGS_KAKAO", 0);
    v92 = DropGUIContainer::addGameButton(a1, "button_kakao_connect", 1);
    *(a1 + 232) = v92;
    *(v92 + 8) = 0;
    *(v92 + 64) = 0;
  }
  if ( (LineManager::isLineEnabled(LineManager::sm_pInstance) & 1) != 0 )
  {
    v93 = DropGUIContainer::addGameButton(a1, "button_line_connect", 0);
    *(a1 + 240) = v93;
    if ( v93 )
      CustomButton::setButtonListener(v93, a1 + 96);
    if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    {
LABEL_66:
      v94 = MovieClip::getTextFieldByName(*(a1 + 112), "title_friends_txt");
      v95 = GUIContainer::getMovieClip(a1);
      v96 = MovieClip::getMovieClipByName(v95, "friends_bg");
      v97 = v96;
      if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
      {
        *(v94 + 8) = 0;
        *(v96 + 8) = 0;
        goto LABEL_77;
      }
      v121 = StringTable::getString("TID_SETTINGS_SOCIAL_TITLE_TENCENT");
      TextField::setText(v94, v121);
      if ( *(StringTable::getLocale() + 124) )
        TextField::setAlign(v94, 4);
      if ( *(a1 + 336) && *(a1 + 344) && (SettingsScreen::hasWechatButton() & 1) == 0 )
      {
        v101 = DisplayObject::getX(*(a1 + 336));
        v102 = *(a1 + 344);
LABEL_75:
        v103 = v101 - DisplayObject::getX(v102);
        Width = DisplayObject::getWidth(v97);
        DisplayObject::setWidth(v97, *&Width - v103);
        v105 = DisplayObject::getX(v97);
        DisplayObject::setX(v97, v105 + (v103 * -0.5));
        if ( *(StringTable::getLocale() + 124) )
        {
          v106 = DisplayObject::getX(v94);
          DisplayObject::setX(v94, v106 - v103);
        }
        goto LABEL_77;
      }
      goto LABEL_77;
    }
  }
  else
  {
    MovieClip::setChildVisible(*(a1 + 112), "TID_SETTINGS_LINE", 0);
    v98 = DropGUIContainer::addGameButton(a1, "button_line_connect", 1);
    *(a1 + 240) = v98;
    *(v98 + 8) = 0;
    *(v98 + 64) = 0;
    if ( (LogicVersion::isChinaVersion() & 1) != 0 )
      goto LABEL_66;
  }
  if ( (HomeScreen::isPlayerAgeGated() & 1) != 0 )
  {
    MovieClip::setChildVisible(*(a1 + 112), "friends_bg", 0);
    goto LABEL_77;
  }
  v94 = MovieClip::getTextFieldByName(*(a1 + 112), "title_friends_txt");
  v99 = StringTable::getString("TID_SETTINGS_FIND_FRIENDS");
  TextField::setText(v94, v99);
  if ( *(StringTable::getLocale() + 124) )
    TextField::setAlign(v94, 4);
  if ( (KakaoManager::isKakaoEnabled(KakaoManager::sm_pInstance) & 1) == 0 )
  {
    v100 = GUIContainer::getMovieClip(a1);
    v97 = MovieClip::getMovieClipByName(v100, "friends_bg");
    v101 = DisplayObject::getX(*(a1 + 232));
    v102 = *(a1 + 240);
    goto LABEL_75;
  }
LABEL_77:
  *(a1 + 320) = DropGUIContainer::addGameButton(a1, "button_birthday", 1);
  isDeveloperBuild = LogicVersion::isDeveloperBuild();
  v108 = *(a1 + 320);
  v109 = isDeveloperBuild & 1;
  if ( (isDeveloperBuild & 1) != 0 )
    v110 = "LATENCY TESTS";
  else
    v110 = "TID_SETTINGS_LOGOUT_BUTTON";
  v111 = StringTable::getString(v110);
  GameButton::setText(v108, "TID_ENTER_BIRTHDAY_BUTTON", v111);
  *(*(a1 + 320) + 8LL) = v109;
  GUIContainer::setChildVisible(a1, "button_jp", 0);
  v112 = DropGUIContainer::addGameButton(a1, "button_edit_controls", 0);
  *(a1 + 328) = v112;
  if ( v112 )
    CustomButton::setButtonListener(v112, a1 + 96);
  SettingsScreen::updateTencentVisibility(a1);
  MovieClipHelper::autoAdjustChildTexts(a1, 1, 0, 1);
  if ( (v74 & 1) != 0 )
  {
    v113 = MovieClip::getTextFieldByName(*(*(a1 + 376) + 96LL), "TID_PRIVACY_POLICY_BUTTON");
    MovieClipHelper::scaleMultilineTextForLongestWord(v113, 1);
  }
  v114 = MovieClip::getTextFieldByName(*(*(a1 + 224) + 96LL), "TID_SETTINGS_LINE");
  MovieClipHelper::scaleMultilineTextForLongestWord(v114, 1);
}
// D71670: using guessed type void (__fastcall *off_D71670[2])(SettingsScreen *__hidden this);
// D71818: using guessed type __int64 (__fastcall *off_D71818)(GUIContainer *__hidden this);
// DEA54C: using guessed type int g_androidAppStore;
// 11F04F0: using guessed type __int64 LineManager::sm_pInstance;
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3838: using guessed type __int64 GameSettings::sm_pInstance;
// 11F7E68: using guessed type __int64 FacebookManager::sm_pInstance;
// 11FBC98: using guessed type __int64 KakaoManager::sm_pInstance;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (000000000061B174) ----------------------------------------------------
// Alternative name is '_ZN14SettingsScreenD1Ev'
double __fastcall SettingsScreen::~SettingsScreen(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  v2 = *(a1 + 264);
  *a1 = off_D71670;
  *(a1 + 96) = &off_D71818;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 272);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 280);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 208);
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 216);
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 200);
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  *(a1 + 392) = 0u;
  *(a1 + 408) = 0u;
  *(a1 + 360) = 0u;
  *(a1 + 376) = 0u;
  *(a1 + 328) = 0u;
  *(a1 + 344) = 0u;
  *(a1 + 296) = 0u;
  *(a1 + 312) = 0u;
  *(a1 + 264) = 0u;
  *(a1 + 280) = 0u;
  *(a1 + 232) = 0u;
  *(a1 + 248) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 216) = 0u;
  v8 = String::operator=(a1 + 424, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8760);
  *(a1 + 447) = 0;
  *(a1 + 440) = 0;
  *(a1 + 452) = 0;
  *(a1 + 458) = 0;
  String::~String(v8);
  return SettingsSubScreen::~SettingsSubScreen(a1);
}
// D71670: using guessed type void (__fastcall *off_D71670[2])(SettingsScreen *__hidden this);
// D71818: using guessed type __int64 (__fastcall *off_D71818)(GUIContainer *__hidden this);

//----- (00000000006484FC) ----------------------------------------------------
__int64 SettingsScreen::isSupercellIDEnabled()
{
  __int64 PlayerAvatar; // x0
  __int64 Instance; // x0
  __int64 v2; // x0

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  if ( (LogicAvatar::getAccountBoundFlags(PlayerAvatar) & 0x10) == 0 )
  {
    if ( TencentManager::getInstance() )
    {
      Instance = TencentManager::getInstance();
      if ( (TencentManager::isFeatureEnabled(Instance) & 1) != 0 )
        return 0;
    }
  }
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    return 0;
  HomeMode::getInstance();
  v2 = HomeMode::getPlayerAvatar();
  if ( (LogicAvatar::getAccountBoundFlags(v2) & 0xC) != 0 )
    return 0;
  else
    return GameSCIDManager::isSCIDButtonEnabled(GameSCIDManager::sm_pInstance);
}
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (00000000006C8E34) ----------------------------------------------------
void __fastcall SettingsScreen::updateLineConnectButton(_QWORD *a1, char a2, char a3)
{
  __int64 v4; // x0
  char *v6; // x0
  void *String; // x0

  v4 = a1[12];
  if ( (a2 & 1) != 0 )
  {
    MovieClip::gotoAndStop(v4, "inactive");
    if ( (a3 & 1) != 0 )
      v6 = "TID_LINE_CONNECTED_UP";
    else
      v6 = "TID_LINE_CONNECTED";
  }
  else
  {
    MovieClip::gotoAndStop(v4, "active");
    if ( (a3 & 1) != 0 )
      v6 = "TID_LINE_CONNECT_UP";
    else
      v6 = "TID_LINE_CONNECT";
  }
  String = StringTable::getString(v6);
  (*(*a1 + 368LL))(a1, String, 1);
  MovieClipHelper::autoAdjustChildTexts(a1, 1, 0, 1);
}

//----- (00000000006EA68C) ----------------------------------------------------
__int64 SettingsScreen::getConfData()
{
  __int64 Instance; // x0
  __int64 Home; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  return LogicClientHome::getConfData(Home);
}

//----- (00000000007465F8) ----------------------------------------------------
void __fastcall SettingsScreen::updateConnectButton(_QWORD *a1, char a2, char a3)
{
  __int64 v4; // x0
  char *v6; // x0
  void *String; // x0

  v4 = a1[12];
  if ( (a2 & 1) != 0 )
  {
    MovieClip::gotoAndStop(v4, "inactive");
    if ( (a3 & 1) != 0 )
      v6 = "TID_SETTINGS_BUTTON_FACEBOOK_CONNECTED_UP";
    else
      v6 = "TID_SETTINGS_BUTTON_FACEBOOK_CONNECTED";
  }
  else
  {
    MovieClip::gotoAndStop(v4, "active");
    if ( (a3 & 1) != 0 )
      v6 = "TID_SETTINGS_BUTTON_FACEBOOK_DISCONNECTED_UP";
    else
      v6 = "TID_SETTINGS_BUTTON_FACEBOOK_DISCONNECTED";
  }
  String = StringTable::getString(v6);
  (*(*a1 + 368LL))(a1, String, 1);
  MovieClipHelper::autoAdjustChildTexts(a1, 1, 0, 1);
}

//----- (000000000074C014) ----------------------------------------------------
__int64 __fastcall SettingsScreen::updateTencentVisibility(__int64 a1)
{
  __int64 PlayerAvatar; // x0
  __int64 result; // x0
  __int64 Instance; // x0
  unsigned __int64 v5; // x20
  __int64 v6; // x8
  char v7; // w9
  __int64 v8; // x8
  __int64 v9; // x0
  char *v10; // x22
  __int64 v11; // x0
  int LoggedInPlatform; // w0
  _BOOL4 v13; // w21
  _BOOL4 v14; // w20
  __int64 v15; // x23
  void *String; // x0
  char *v17; // x1
  __int64 v18; // x22
  char *v19; // x0
  char *v20; // x21
  void *v21; // x0

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  result = LogicAvatar::getAccountBoundFlags(PlayerAvatar);
  if ( (result & 0x10) == 0
    && (result = TencentManager::getInstance()) != 0
    && (Instance = TencentManager::getInstance(), result = TencentManager::isFeatureEnabled(Instance), (result & 1) != 0)
    && (result = LogicVersion::isChinaVersion(), (result & 1) != 0) )
  {
    if ( (g_androidAppStore - 37) <= 0x22 )
    {
      v5 = (0xEuLL >> (g_androidAppStore - 37)) & 1;
      v6 = *(a1 + 336);
      if ( v6 )
        goto LABEL_7;
LABEL_10:
      v8 = *(a1 + 344);
      if ( !v8 )
        goto LABEL_12;
      goto LABEL_11;
    }
    LODWORD(v5) = 1;
    v6 = *(a1 + 336);
    if ( !v6 )
      goto LABEL_10;
  }
  else
  {
    LODWORD(v5) = 0;
    v6 = *(a1 + 336);
    if ( !v6 )
      goto LABEL_10;
  }
LABEL_7:
  if ( v5 )
  {
    result = SettingsScreen::hasWechatButton();
    v6 = *(a1 + 336);
    v7 = result & 1;
  }
  else
  {
    v7 = 0;
  }
  *(v6 + 8) = v7;
  v8 = *(a1 + 344);
  if ( v8 )
LABEL_11:
    *(v8 + 8) = v5;
LABEL_12:
  if ( v5 )
  {
    v9 = TencentManager::getInstance();
    v10 = "TID_SETTINGS_BUTTON_QQ_LOGIN";
    if ( TencentManager::isLoggedInQQorWeChat(v9) )
    {
      v11 = TencentManager::getInstance();
      LoggedInPlatform = TencentManager::getLoggedInPlatform(v11);
      v13 = LoggedInPlatform == 1;
      v14 = LoggedInPlatform == 2;
      if ( LoggedInPlatform == 2 )
        v10 = "TID_SETTINGS_QQ_LOGGED_IN";
    }
    else
    {
      v14 = 0;
      v13 = 0;
    }
    v15 = *(a1 + 344);
    String = StringTable::getString(v10);
    (*(*v15 + 368LL))(v15, String, 1);
    if ( v14 )
      v17 = "inactive";
    else
      v17 = "active";
    MovieClip::gotoAndStop(*(*(a1 + 344) + 96LL), v17);
    CustomButton::setEnabled(*(a1 + 344), !v13);
    (*(**(a1 + 344) + 192LL))(*(a1 + 344), v13);
    v18 = *(a1 + 336);
    if ( v13 )
      v19 = "TID_SETTINGS_WECHAT_LOGGED_IN";
    else
      v19 = "TID_SETTINGS_BUTTON_WECHAT_LOGIN";
    if ( v13 )
      v20 = "inactive";
    else
      v20 = "active";
    v21 = StringTable::getString(v19);
    (*(*v18 + 368LL))(v18, v21, 1);
    MovieClip::gotoAndStop(*(*(a1 + 336) + 96LL), v20);
    CustomButton::setEnabled(*(a1 + 336), !v14);
    return (*(**(a1 + 336) + 192LL))(*(a1 + 336), v14);
  }
  return result;
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000007C2C50) ----------------------------------------------------
__int64 __fastcall SettingsScreen::setCurrentLanguage(__int64 a1)
{
  __int64 Locale; // x20
  __int64 v3; // x0
  __int64 Table; // x0
  __int64 MovieClip; // x0
  __int64 v7; // x19
  __int64 LocalizedName; // x1

  Locale = StringTable::getLocale();
  v3 = DropGUIContainer::addGameButton(a1, "button_language", 1);
  *(a1 + 264) = v3;
  CustomButton::setButtonListener(v3, a1 + 96);
  Table = LogicDataTables::getTable(1);
  if ( Locale && Table && (*(*Table + 32LL))(Table) > 1 )
  {
    v7 = *(a1 + 264);
    LocalizedName = LogicLocaleData::getLocalizedName(Locale);
    return (*(*v7 + 368LL))(v7, LocalizedName, 1);
  }
  else
  {
    *(*(a1 + 264) + 8LL) = 0;
    MovieClip = GUIContainer::getMovieClip(a1);
    return MovieClip::setChildVisible(MovieClip, "TID_SETTINGS_LANGUAGE", 0);
  }
}

//----- (00000000007E071C) ----------------------------------------------------
__int64 SettingsScreen::getNotificationCount()
{
  return HelpshiftManager::getNotificationCount(HelpshiftManager::sm_pInstance);
}
// 11F6B50: using guessed type __int64 HelpshiftManager::sm_pInstance;

//----- (000000000089A8D4) ----------------------------------------------------
void __fastcall SettingsScreen::update(__int64 a1, float a2)
{
  bool isFacebookBoundWithGame; // w0
  __int64 *v5; // x20
  _DWORD **v6; // x22
  __int64 v7; // x8
  void *String; // x0
  int v9; // w23
  void *v10; // x0
  bool isBoundWithGame; // w0
  __int64 *v12; // x20
  __int64 v13; // x8
  char *v14; // x0
  void *v15; // x0
  bool v16; // w0
  __int64 *v17; // x20
  __int64 v18; // x8
  void *v19; // x0
  int v20; // w22
  void *v21; // x0
  bool v22; // w0
  __int64 *v23; // x20
  __int64 v24; // x8
  void *v25; // x0
  int v26; // w23
  void *v27; // x0
  int v28; // w20
  __int64 v29; // x20
  char v30; // w0
  int v31; // w20
  __int64 v32; // x20
  char v33; // w0
  int NotificationCount; // w0
  int v35; // w20
  __int64 TextFieldByName; // x0
  char *v37; // x1
  char v38; // w8
  __int64 Instance; // x0
  __int64 v40; // x20
  void *v41; // x0
  _BYTE v42[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v43; // [xsp+18h] [xbp-38h]

  v43 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (FacebookManager::isFacebookEnabled() & 1) == 0 )
    goto LABEL_11;
  *(a1 + 452) = *(a1 + 452) - a2;
  if ( (FacebookManager::isLoggedIn(FacebookManager::sm_pInstance) & 1) != 0 )
  {
    isFacebookBoundWithGame = FacebookManager::isFacebookBoundWithGame(FacebookManager::sm_pInstance);
    v6 = (a1 + 224);
    v5 = *(a1 + 224);
    v7 = v5[12];
    if ( isFacebookBoundWithGame )
    {
      MovieClip::gotoAndStop(v5[12], "inactive");
      String = StringTable::getString("TID_LOGIN_WITH_FACEBOOK");
      v9 = 1;
      (*(*v5 + 368))(v5, String, 1);
      goto LABEL_7;
    }
  }
  else
  {
    v6 = (a1 + 224);
    v5 = *(a1 + 224);
    v7 = v5[12];
  }
  MovieClip::gotoAndStop(v7, "active");
  v10 = StringTable::getString("TID_LOGIN_WITH_FACEBOOK");
  (*(*v5 + 368))(v5, v10, 1);
  v9 = 0;
LABEL_7:
  MovieClipHelper::autoAdjustChildTexts(v5, 1, 0, 1);
  if ( v9 != *(a1 + 448) || *(a1 + 452) <= 0.0 )
    CustomButton::setEnabled(*v6, 1);
  *(a1 + 448) = v9;
LABEL_11:
  if ( *(a1 + 296) )
  {
    if ( GoogleServiceManager::isLoggedIn(GoogleServiceManager::sm_pInstance) )
    {
      isBoundWithGame = GoogleServiceManager::isBoundWithGame(GoogleServiceManager::sm_pInstance);
      v12 = *(a1 + 296);
      v13 = v12[12];
      if ( isBoundWithGame )
      {
        MovieClip::gotoAndStop(v12[12], "inactive");
        v14 = "TID_SETTINGS_BUTTON_FACEBOOK_CONNECTED";
LABEL_17:
        v15 = StringTable::getString(v14);
        (*(*v12 + 368))(v12, v15, 1);
        MovieClipHelper::autoAdjustChildTexts(v12, 1, 0, 1);
        goto LABEL_18;
      }
    }
    else
    {
      v12 = *(a1 + 296);
      v13 = v12[12];
    }
    MovieClip::gotoAndStop(v13, "active");
    v14 = "TID_SETTINGS_BUTTON_FACEBOOK_DISCONNECTED";
    goto LABEL_17;
  }
LABEL_18:
  if ( !*(a1 + 232) || (KakaoManager::isKakaoEnabled(KakaoManager::sm_pInstance) & 1) == 0 )
    goto LABEL_29;
  *(a1 + 456) = *(a1 + 456) - a2;
  if ( (KakaoManager::isLoggedIn(KakaoManager::sm_pInstance) & 1) != 0 )
  {
    v16 = KakaoManager::isBoundWithGame(KakaoManager::sm_pInstance);
    v17 = *(a1 + 232);
    v18 = v17[12];
    if ( v16 )
    {
      MovieClip::gotoAndStop(v17[12], "inactive");
      v19 = StringTable::getString("TID_SETTINGS_BUTTON_FACEBOOK_CONNECTED");
      v20 = 1;
      (*(*v17 + 368))(v17, v19, 1);
      goto LABEL_25;
    }
  }
  else
  {
    v17 = *(a1 + 232);
    v18 = v17[12];
  }
  MovieClip::gotoAndStop(v18, "active");
  v21 = StringTable::getString("TID_SETTINGS_BUTTON_FACEBOOK_DISCONNECTED");
  (*(*v17 + 368))(v17, v21, 1);
  v20 = 0;
LABEL_25:
  MovieClipHelper::autoAdjustChildTexts(v17, 1, 0, 1);
  if ( v20 != *(a1 + 449) || *(a1 + 456) <= 0.0 )
    CustomButton::setEnabled(*(a1 + 232), 1);
  *(a1 + 449) = v20;
LABEL_29:
  if ( !*(a1 + 240) || (LineManager::isLineEnabled(LineManager::sm_pInstance) & 1) == 0 )
    goto LABEL_42;
  *(a1 + 460) = *(a1 + 460) - a2;
  if ( (LineManager::isLoggedIn(LineManager::sm_pInstance) & 1) != 0 )
  {
    v22 = LineManager::isBoundWithGame(LineManager::sm_pInstance);
    v23 = *(a1 + 240);
    v24 = v23[12];
    if ( v22 )
    {
      MovieClip::gotoAndStop(v23[12], "inactive");
      v25 = StringTable::getString("TID_LINE_CONNECTED");
      v26 = 1;
      (*(*v23 + 368))(v23, v25, 1);
      goto LABEL_36;
    }
  }
  else
  {
    v23 = *(a1 + 240);
    v24 = v23[12];
  }
  MovieClip::gotoAndStop(v24, "active");
  v27 = StringTable::getString("TID_LINE_CONNECT");
  (*(*v23 + 368))(v23, v27, 1);
  v26 = 0;
LABEL_36:
  MovieClipHelper::autoAdjustChildTexts(v23, 1, 0, 1);
  if ( v26 != *(a1 + 450)
    || *(a1 + 460) <= 0.0
    || LineManager::hasLineLoginFailed(LineManager::sm_pInstance)
    || *(LineManager::sm_pInstance + 184) == 2 )
  {
    CustomButton::setEnabled(*(a1 + 240), 1);
  }
  *(a1 + 450) = v26;
LABEL_42:
  v28 = (*(**(a1 + 200) + 376LL))(*(a1 + 200));
  if ( ((v28 ^ GameSettings::isSfxEnabled(GameSettings::sm_pInstance)) & 1) != 0 )
  {
    v29 = GameSettings::sm_pInstance;
    v30 = (*(**(a1 + 200) + 376LL))(*(a1 + 200));
    GameSettings::enableSfx(v29, v30 & 1);
  }
  v31 = (*(**(a1 + 208) + 376LL))(*(a1 + 208));
  if ( ((v31 ^ GameSettings::isMusicEnabled(GameSettings::sm_pInstance)) & 1) != 0 )
  {
    v32 = GameSettings::sm_pInstance;
    v33 = (*(**(a1 + 208) + 376LL))(*(a1 + 208));
    GameSettings::enableMusic(v32, v33 & 1, 1);
  }
  if ( *(a1 + 392) )
  {
    NotificationCount = HelpshiftManager::getNotificationCount(HelpshiftManager::sm_pInstance);
    if ( NotificationCount )
    {
      v35 = NotificationCount;
      TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 392), "count_txt");
      if ( TextFieldByName )
      {
        TextField::setNumberText(TextFieldByName, v35, 0);
        v37 = "red";
      }
      else
      {
        v37 = "attention";
      }
      MovieClip::gotoAndStop(*(a1 + 392), v37);
      v38 = 1;
    }
    else
    {
      v38 = 0;
    }
    *(*(a1 + 392) + 8LL) = v38;
  }
  if ( *(a1 + 465) )
  {
    Instance = TencentManager::getInstance();
    if ( TencentManager::isAuthorized(Instance) )
    {
      *(a1 + 465) = 0;
      SettingsScreen::updateTencentVisibility(a1);
    }
  }
  if ( *(a1 + 424) )
  {
    if ( xTimer::getSecondsSince1970() > *(a1 + 440) )
    {
      String::operator=(a1 + 424, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8760);
      *(*(a1 + 416) + 8LL) = 0;
      v40 = *(a1 + 408);
      v41 = StringTable::getString("TID_API_TOKEN_SHOW");
      String::String(v42, v41);
      TextField::setText(v40, v42);
      String::~String(v42);
      MovieClipHelper::autoAdjustText(*(a1 + 408), 0, 1, 1);
    }
  }
}
// 11F04F0: using guessed type __int64 LineManager::sm_pInstance;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3838: using guessed type __int64 GameSettings::sm_pInstance;
// 11F6B50: using guessed type __int64 HelpshiftManager::sm_pInstance;
// 11F7100: using guessed type __int64 GoogleServiceManager::sm_pInstance;
// 11F7E68: using guessed type __int64 FacebookManager::sm_pInstance;
// 11FBC98: using guessed type __int64 KakaoManager::sm_pInstance;

//----- (000000000090E894) ----------------------------------------------------
void __fastcall SettingsScreen::setApiToken(__int64 *a1, __int64 a2, int a3)
{
  __int64 v3; // x21
  time_t SecondsSince1970; // x0
  __int64 v7; // x8
  __int64 v8; // x19
  void *String; // x22
  _BYTE v10[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v11[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v12; // [xsp+28h] [xbp-38h]

  v3 = (a1 + 53);
  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::operator=((a1 + 53), a2);
  SecondsSince1970 = xTimer::getSecondsSince1970();
  v7 = a1[52];
  a1[55] = SecondsSince1970 + a3;
  *(v7 + 8) = 1;
  v8 = a1[51];
  String = StringTable::getString("TID_API_TOKEN_COPY");
  String::String(v10, "<TOKEN>");
  String::replace(String, v10, v3, v11);
  TextField::setText(v8, v11);
  String::~String(v11);
  String::~String(v10);
  MovieClipHelper::autoAdjustText(a1[51], 0, 1, 1);
}

//----- (0000000000916478) ----------------------------------------------------
void __fastcall SettingsScreen::openFaq(char a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  __int64 v5; // x19
  __int64 v6; // x20
  __int64 v7; // x20
  _QWORD *v8; // x21
  __int64 Locale; // x0
  __int64 v10; // x19
  _BYTE v11[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v12; // [xsp+18h] [xbp-28h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  if ( LogicConfData::isSupportDisabled(ConfData) )
  {
    v5 = GUI::getInstance();
    v6 = ___Znwm(0x200u);
    QuestionPopUp::QuestionPopUp(v6, 110);
    GUI::showPopup(v5, v6, 1, 0, 1);
  }
  else
  {
    HomeMode::getInstance();
    v7 = HomeMode::getInstance();
    v8 = ___Znwm(0x20u);
    LogicCommand::LogicCommand(v8);
    *v8 = &off_D66940;
    HomeMode::addCommand(v7, v8);
    HelpshiftManager::start(HelpshiftManager::sm_pInstance);
    HelpshiftManager::updateMetadata(HelpshiftManager::sm_pInstance);
    if ( HelpshiftManager::getNotificationCount(HelpshiftManager::sm_pInstance) >= 1 && (a1 & 1) != 0 )
    {
      HelpshiftManager::showConversation(HelpshiftManager::sm_pInstance);
    }
    else
    {
      Locale = StringTable::getLocale();
      if ( LogicLocaleData::isFallbackToHelpshift(Locale) || !*(LogicDataTables::getClientGlobals() + 1466) )
      {
        HelpshiftManager::showFAQ(HelpshiftManager::sm_pInstance, 0xFFFFFFFF);
      }
      else
      {
        v10 = Selfhelp::getInstance();
        GameSelfhelpListener::getSelfhelpUrl(2, v11);
        Selfhelp::show(v10);
        String::~String(v11);
      }
    }
    GUI::getInstance();
  }
}
// D66940: using guessed type __int64 (__fastcall *off_D66940)(LogicHelpOpenedCommand *__hidden this);
// 11F6B50: using guessed type __int64 HelpshiftManager::sm_pInstance;

//----- (000000000095447C) ----------------------------------------------------
__int64 SettingsScreen::getHome()
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  return LogicHomeMode::getHome(*(Instance + 48));
}

//----- (00000000009C83F4) ----------------------------------------------------
__int64 SettingsScreen::getSubScreenType()
{
  return 0;
}
