//
// Group: OnlineTeamupPopup
// Total functions: 18
//

//----- (000000000019C174) ----------------------------------------------------
void __fastcall OnlineTeamupPopup::update(__int64 a1, long double a2)
{
  int ItemCount; // w21
  bool v5; // w23
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0
  __int64 v8; // x20
  void *String; // x0
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 MovieClipByName; // x20
  bool v13; // w21
  __int64 v14; // x21
  __int64 v15; // x20
  _BOOL8 v16; // x1
  __int64 v17; // x20
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int v21; // w1
  _QWORD v22[3]; // [xsp+8h] [xbp-48h] BYREF

  v22[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PopupBase::update(a1, *&a2);
  OnlineFriendsList::update(*(a1 + 376), a2);
  if ( (OnlineFriendsList::isPanning(*(a1 + 376)) & 1) != 0 )
    OnlineFriendsList::closePopover(*(a1 + 376));
  if ( FriendsManager::sm_pInstance && *(FriendsManager::sm_pInstance + 72) )
  {
    ItemCount = OnlineFriendsList::getItemCount(*(a1 + 376));
    v5 = ItemCount == 0;
    MovieClip = GUIContainer::getMovieClip(a1);
    TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "empty_txt");
    *(TextFieldByName + 8) = ItemCount == 0;
    if ( !ItemCount )
    {
      v8 = TextFieldByName;
      String = StringTable::getString("TID_ONLINE_FRIENDS_POPUP_NO_ONLINE_FRIENDS");
      TextField::setText(v8, String);
    }
    *(*(a1 + 392) + 8LL) = v5;
    v10 = *(a1 + 400);
    if ( v10 )
      *(v10 + 8) = v5;
  }
  v11 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v11, "team_up_buttons");
  OnlineTeamupPopup::getCurrentTeamCodeString(v22);
  MovieClip::setText(MovieClipByName, "code_txt", v22);
  v13 = LODWORD(v22[0]) == 0;
  MovieClip::setChildVisible(MovieClipByName, "label_txt", LODWORD(v22[0]) != 0);
  *(*(a1 + 416) + 8LL) = v13;
  v14 = TeamManager::sm_pInstance;
  v15 = *(a1 + 424);
  if ( !TeamManager::sm_pInstance )
  {
    v14 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v14);
    TeamManager::sm_pInstance = v14;
  }
  v16 = TeamManager::getCurrentTeamSize(v14) > 1;
  (*(*v15 + 192LL))(v15, v16);
  if ( !*(a1 + 452) )
  {
    v17 = *(a1 + 432);
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    PlayerData = LogicClientHome::getPlayerData(Home);
    if ( LogicDailyData::getIntValue(PlayerData, 7, 0) == 1 )
      v21 = 1;
    else
      v21 = 2;
    RadioButton::setRadioButtonState(v17, v21);
  }
  RadioButton::update(*(a1 + 432), *&a2);
  RadioButton::update(*(a1 + 440), *&a2);
  String::~String(v22);
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;

//----- (00000000002E1EA8) ----------------------------------------------------
__int64 __fastcall OnlineTeamupPopup::inviteBlockStateChanged(__int64 a1)
{
  __int64 v1; // x20
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int v6; // w1
  __int64 result; // x0

  v1 = *(a1 + 432);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  if ( LogicDailyData::getIntValue(PlayerData, 7, 0) == 1 )
    v6 = 1;
  else
    v6 = 2;
  result = RadioButton::setRadioButtonState(v1, v6);
  *(a1 + 452) = 0;
  return result;
}

//----- (0000000000497568) ----------------------------------------------------
__int64 OnlineTeamupPopup::getPopupType()
{
  return 48;
}

//----- (0000000000518290) ----------------------------------------------------
void __usercall OnlineTeamupPopup::getCurrentTeamCodeString(_QWORD *a1@<X8>)
{
  __int64 *v2; // x20
  __int64 v3; // x8
  _QWORD *v4; // x20

  String::String(a1);
  v2 = TeamManager::sm_pInstance;
  if ( TeamManager::sm_pInstance )
  {
    v3 = *TeamManager::sm_pInstance;
    if ( !*TeamManager::sm_pInstance )
      return;
    goto LABEL_3;
  }
  v2 = ___Znwm(0xB8u);
  TeamManager::TeamManager(v2);
  TeamManager::sm_pInstance = v2;
  v3 = *v2;
  if ( *v2 )
  {
LABEL_3:
    v4 = TeamManager::teamIdToCode(v2, *(v3 + 16));
    String::operator=(a1, v4);
    String::~String(v4);
    ___ZdlPv(v4);
  }
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (0000000000522E6C) ----------------------------------------------------
// Alternative name is '_ZN17OnlineTeamupPopupC1Eii'
void __fastcall OnlineTeamupPopup::OnlineTeamupPopup(__int64 a1, int a2, int a3)
{
  _BYTE *v6; // x20
  void *String; // x0
  __int64 MovieClip; // x0
  float v9; // s1
  float v10; // s8
  __int64 v11; // x0
  float32x4_t *MovieClipByName; // x20
  __int64 v13; // x0
  __int64 v14; // x0
  float32x4_t *v15; // x21
  long double Height; // q0
  long double v17; // q0
  float v18; // s0
  float v19; // s0
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x20
  void *v23; // x0
  float v24; // s0
  __int64 v25; // x0
  __int64 v26; // x22
  void *v27; // x0
  void *v28; // x0
  float v29; // s0
  __int64 v30; // x22
  void *v31; // x0
  void *v32; // x0
  __int64 v33; // x21
  void *v34; // x0
  __int64 v35; // x21
  void *v36; // x0
  __int64 Instance; // x0
  int SharePlatform; // w0
  __int64 v39; // x8
  char *v40; // x1
  __int64 v41; // x21
  void *v42; // x0
  __int64 v43; // x21
  __int64 v44; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int v47; // w1
  __int64 v48; // x21
  __int64 v49; // x22
  __int64 v50; // x20
  _BYTE *v51; // x20
  void *v52; // x0
  __int64 v53; // x0
  _BYTE v54[16]; // [xsp+8h] [xbp-118h] BYREF
  _QWORD v55[2]; // [xsp+18h] [xbp-108h] BYREF
  _BYTE v56[16]; // [xsp+28h] [xbp-F8h] BYREF
  _BYTE v57[16]; // [xsp+38h] [xbp-E8h] BYREF
  _BYTE v58[16]; // [xsp+48h] [xbp-D8h] BYREF
  _BYTE v59[16]; // [xsp+58h] [xbp-C8h] BYREF
  _BYTE v60[16]; // [xsp+68h] [xbp-B8h] BYREF
  _BYTE v61[16]; // [xsp+78h] [xbp-A8h] BYREF
  _BYTE v62[16]; // [xsp+88h] [xbp-98h] BYREF
  _BYTE v63[16]; // [xsp+98h] [xbp-88h] BYREF
  _BYTE v64[16]; // [xsp+A8h] [xbp-78h] BYREF
  _BYTE v65[16]; // [xsp+B8h] [xbp-68h] BYREF
  _BYTE v66[16]; // [xsp+C8h] [xbp-58h] BYREF
  __int64 v67; // [xsp+D8h] [xbp-48h]

  v67 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v65, "team_up_window");
  String::String(v64, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4490);
  String::String(v63, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4490);
  String::String(v62, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4490);
  GenericPopup::GenericPopup(a1, v65, 0, 0, v64, v63, v62);
  String::~String(v62);
  String::~String(v63);
  String::~String(v64);
  String::~String(v65);
  *(a1 + 96) = &off_D73210;
  *a1 = off_D72F78;
  *(a1 + 368) = &off_D73230;
  *(a1 + 376) = 0u;
  *(a1 + 392) = 0u;
  *(a1 + 408) = 0u;
  *(a1 + 424) = 0u;
  *(a1 + 439) = 0u;
  *(a1 + 384) = a2;
  *(a1 + 388) = a3;
  String::String(v61, "TID_ONLINE_FRIENDS_POPUP_TITLE");
  GenericPopup::setTitleTid(a1, v61);
  String::~String(v61);
  v6 = DropGUIContainer::addGameButton(a1, "button_go", 1);
  *(a1 + 392) = v6;
  v6[8] = 0;
  String = StringTable::getString("TID_NO_FRIENDS_GO_TO_FRIENDS");
  (*(*v6 + 368LL))(v6, String, 1);
  MovieClip = GUIContainer::getMovieClip(a1);
  *(a1 + 400) = MovieClip::getMovieClipByName(MovieClip, "icon_no_friends_online");
  v9 = *(Stage::sm_pInstance + 324);
  if ( v9 == 0.0 )
    v9 = 0.1;
  v10 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v9)) - 576.0;
  DisplayObject::setX(
    a1,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v9)) * 0.5);
  v11 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v11, "bg_left");
  v13 = GUIContainer::getMovieClip(a1);
  v14 = MovieClip::getMovieClipByName(v13, "bg_right");
  if ( MovieClipByName )
  {
    v15 = v14;
    if ( v14 )
    {
      Height = DisplayObject::getHeight(MovieClipByName);
      DisplayObject::setHeight(MovieClipByName, *&Height + v10);
      v17 = DisplayObject::getHeight(v15);
      DisplayObject::setHeight(v15, *&v17 + v10);
      v18 = DisplayObject::getY(MovieClipByName);
      DisplayObject::setY(MovieClipByName, v18 + (v10 * 0.5));
      v19 = DisplayObject::getY(v15);
      DisplayObject::setY(v15, v19 + (v10 * 0.5));
    }
  }
  v20 = GUIContainer::getMovieClip(a1);
  v21 = MovieClip::getMovieClipByName(v20, "team_up_buttons");
  v22 = GUIContainer::getMovieClip(a1);
  v23 = StringTable::getString("TID_ONLINE_FRIENDS_POPUP_CODE_TITLE");
  MovieClip::setText(v22, "title_code_txt", v23);
  String::String(v60, "button_share");
  *(a1 + 408) = DropGUIContainer::addGameButton(a1, v21, v60);
  String::~String(v60);
  String::String(v59, "button_join");
  *(a1 + 424) = DropGUIContainer::addGameButton(a1, v21, v59);
  String::~String(v59);
  String::String(v58, "button_create_code");
  *(a1 + 416) = DropGUIContainer::addGameButton(a1, v21, v58);
  String::~String(v58);
  v24 = DisplayObject::getY(v21);
  DisplayObject::setY(v21, v24 + (v10 * 0.2));
  v25 = GUIContainer::getMovieClip(a1);
  v26 = MovieClip::getMovieClipByName(v25, "options");
  String::String(v57, "mute_button");
  *(a1 + 432) = DropGUIContainer::addRadioButton(a1, v26, v57);
  String::~String(v57);
  v27 = StringTable::getString("TID_MUTE_INVITES_LABEL");
  MovieClip::setText(v26, "mute_txt", v27);
  String::String(v56, "mute_chat_button");
  *(a1 + 440) = DropGUIContainer::addRadioButton(a1, v26, v56);
  String::~String(v56);
  *(*(a1 + 440) + 8LL) = (HomeScreen::isPlayerAgeGated() & 1) == 0;
  if ( (HomeScreen::isPlayerAgeGated() & 1) == 0 )
  {
    v28 = StringTable::getString("TID_MUTE_FREE_TEXT_CHAT");
    MovieClip::setText(v26, "mute_chat_txt", v28);
  }
  v29 = DisplayObject::getY(v26);
  DisplayObject::setY(v26, v29 + v10);
  v30 = *(a1 + 424);
  v31 = StringTable::getString("TID_TEAMS_POPUP_SEARCH");
  (*(*v30 + 368LL))(v30, v31, 1);
  v32 = StringTable::getString("TID_TEAM_TEAMCODE_YOURS");
  MovieClip::setText(v21, "label_txt", v32);
  OnlineTeamupPopup::getCurrentTeamCodeString(v55);
  MovieClip::setText(v21, "code_txt", v55);
  MovieClip::setChildVisible(v21, "label_txt", LODWORD(v55[0]) != 0);
  v33 = *(a1 + 416);
  v34 = StringTable::getString("TID_CREATE_ROOM_CODE");
  (*(*v33 + 368LL))(v33, v34, 1);
  v35 = *(a1 + 408);
  v36 = StringTable::getString("TID_TEAM_INVITE_BUTTON_LABEL");
  (*(*v35 + 368LL))(v35, v36, 1);
  if ( TencentManager::getInstance() )
  {
    Instance = TencentManager::getInstance();
    if ( (TencentManager::isFeatureEnabled(Instance) & 1) != 0 )
    {
      TencentManager::getInstance();
      SharePlatform = TencentManager::getSharePlatform(0);
      if ( SharePlatform == 1 )
      {
        v39 = *(a1 + 408);
        v40 = "wechat";
        goto LABEL_15;
      }
      if ( SharePlatform == 2 )
      {
        v39 = *(a1 + 408);
        v40 = "qq";
LABEL_15:
        MovieClip::gotoAndStop(*(v39 + 96), v40);
        v41 = *(a1 + 408);
        v42 = StringTable::getString("TID_TEAM_INVITE_BUTTON_LABEL_SHORT");
        (*(*v41 + 368LL))(v41, v42, 1);
        goto LABEL_16;
      }
    }
  }
  MovieClip::gotoAndStop(*(*(a1 + 408) + 96LL), "default");
LABEL_16:
  v43 = *(a1 + 440);
  if ( HomeMode::getInstance() && *(HomeMode::getInstance() + 48) )
  {
    v44 = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(v44 + 48));
    PlayerData = LogicClientHome::getPlayerData(Home);
    if ( LogicDailyData::getIntValue(PlayerData, 17, 0) == 1 )
      v47 = 1;
    else
      v47 = 2;
  }
  else
  {
    v47 = 2;
  }
  RadioButton::setRadioButtonState(v43, v47);
  String::~String(v55);
  PopupBase::addCloseButton(a1);
  v48 = ___Znwm(0x60u);
  v49 = GUIContainer::getMovieClip(a1);
  String::String(v54, "scroll_area");
  OnlineFriendsList::OnlineFriendsList(v48, v49, v54, a1 + 368);
  *(a1 + 376) = v48;
  String::~String(v54);
  OnlineFriendsList::refreshItems(*(a1 + 376));
  if ( FriendsManager::sm_pInstance )
    FriendsManager::requestFriendsdata(FriendsManager::sm_pInstance);
  OnlineFriendsList::instantClosePopover(*(a1 + 376));
  OnlineFriendsList::setContentVisible(*(a1 + 376), 1);
  v50 = GUIContainer::getMovieClip(a1);
  String::String(v66, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4490);
  MovieClip::setText(v50, "empty_txt", v66);
  String::~String(v66);
  *(*(a1 + 400) + 8LL) = 0;
  v51 = *(a1 + 392);
  v51[8] = 0;
  v52 = StringTable::getString("TID_NO_FRIENDS_GO_TO_FRIENDS");
  (*(*v51 + 368LL))(v51, v52, 1);
  v53 = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(v53, 0, 0, 1);
}
// 5D0E40: using guessed type _QWORD FriendsManager::requestFriendsdata(FriendsManager *__hidden this);
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D72F78: using guessed type void (__fastcall *off_D72F78[2])(OnlineTeamupPopup *__hidden this);
// D73210: using guessed type __int64 (__fastcall *off_D73210)(GUIContainer *__hidden this);
// D73230: using guessed type __int64 (__fastcall *off_D73230)(OnlineTeamupPopup *__hidden this, OnlineFriendItem *);
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000055EEDC) ----------------------------------------------------
FriendsScreen *OnlineTeamupPopup::goToFriendsScreen()
{
  __int64 Instance; // x0
  _QWORD *FriendsPopup; // x19
  __int64 v2; // x0

  Instance = GUI::getInstance();
  FriendsPopup = GUI::getFriendsPopup(Instance);
  if ( !FriendsPopup )
  {
    FriendsPopup = ___Znwm(0x158u);
    FriendsPopup::FriendsPopup(FriendsPopup);
    v2 = GUI::getInstance();
    GUI::showPopup(v2, FriendsPopup, 0, 0, 0);
  }
  return FriendsPopup::openFriendsTab(FriendsPopup, 2);
}

//----- (000000000059C104) ----------------------------------------------------
__int64 __fastcall OnlineTeamupPopup::touchPressed(__int64 a1)
{
  OnlineFriendsList::closePopover(*(a1 + 376));
  return 1;
}

//----- (0000000000626F44) ----------------------------------------------------
__int64 __fastcall OnlineTeamupPopup::refresh(__int64 *a1)
{
  __int64 MovieClip; // x20
  _BYTE *v3; // x19
  void *String; // x0
  _BYTE v6[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  OnlineFriendsList::instantClosePopover(a1[47]);
  OnlineFriendsList::setContentVisible(a1[47], 1);
  MovieClip = GUIContainer::getMovieClip(a1);
  String::String(v6, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4490);
  MovieClip::setText(MovieClip, "empty_txt", v6);
  String::~String(v6);
  *(a1[50] + 8) = 0;
  v3 = a1[49];
  v3[8] = 0;
  String = StringTable::getString("TID_NO_FRIENDS_GO_TO_FRIENDS");
  return (*(*v3 + 368LL))(v3, String, 1);
}

//----- (00000000006D0CD0) ----------------------------------------------------
__int64 OnlineTeamupPopup::isTeamChatMuteOn()
{
  __int64 result; // x0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0

  result = HomeMode::getInstance();
  if ( result )
  {
    if ( *(HomeMode::getInstance() + 48) )
    {
      Instance = HomeMode::getInstance();
      Home = LogicHomeMode::getHome(*(Instance + 48));
      PlayerData = LogicClientHome::getPlayerData(Home);
      return LogicDailyData::getIntValue(PlayerData, 17, 0) == 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

//----- (000000000071A060) ----------------------------------------------------
void __fastcall OnlineTeamupPopup::~OnlineTeamupPopup(char *a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 47);
  *a1 = off_D72F78;
  *(a1 + 12) = &off_D73210;
  *(a1 + 46) = &off_D73230;
  if ( v2 )
    (*(*v2 + 24LL))(v2);
  *(a1 + 439) = 0u;
  *(a1 + 408) = 0u;
  *(a1 + 424) = 0u;
  *(a1 + 376) = 0u;
  *(a1 + 392) = 0u;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D72F78: using guessed type void (__fastcall *off_D72F78[2])(OnlineTeamupPopup *__hidden this);
// D73210: using guessed type __int64 (__fastcall *off_D73210)(GUIContainer *__hidden this);
// D73230: using guessed type __int64 (__fastcall *off_D73230)(OnlineTeamupPopup *__hidden this, OnlineFriendItem *);

//----- (00000000007BD324) ----------------------------------------------------
__int64 __fastcall OnlineTeamupPopup::setSNSInviteResult(__int64 a1, _DWORD *a2, char a3)
{
  return OnlineFriendsList::setSNSInviteResult(*(a1 + 376), a2, a3 & 1);
}

//----- (00000000008DA654) ----------------------------------------------------
__int64 __fastcall OnlineTeamupPopup::teamChatMuteStateChanged(__int64 a1)
{
  __int64 v1; // x20
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int v6; // w1
  __int64 result; // x0

  v1 = *(a1 + 440);
  if ( HomeMode::getInstance() && *(HomeMode::getInstance() + 48) )
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    PlayerData = LogicClientHome::getPlayerData(Home);
    if ( LogicDailyData::getIntValue(PlayerData, 17, 0) == 1 )
      v6 = 1;
    else
      v6 = 2;
  }
  else
  {
    v6 = 2;
  }
  result = RadioButton::setRadioButtonState(v1, v6);
  *(a1 + 453) = 0;
  return result;
}

//----- (0000000000905E58) ----------------------------------------------------
bool OnlineTeamupPopup::isInviteBlockOn()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  return LogicDailyData::getIntValue(PlayerData, 7, 0) == 1;
}

//----- (00000000009169E0) ----------------------------------------------------
// Alternative name is '_ZN17OnlineTeamupPopupD1Ev'
double __fastcall OnlineTeamupPopup::~OnlineTeamupPopup(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 376);
  *a1 = off_D72F78;
  *(a1 + 96) = &off_D73210;
  *(a1 + 368) = &off_D73230;
  if ( v2 )
    (*(*v2 + 24LL))(v2);
  *(a1 + 439) = 0u;
  *(a1 + 408) = 0u;
  *(a1 + 424) = 0u;
  *(a1 + 376) = 0u;
  *(a1 + 392) = 0u;
  return GenericPopup::~GenericPopup(a1);
}
// D72F78: using guessed type void (__fastcall *off_D72F78[2])(OnlineTeamupPopup *__hidden this);
// D73210: using guessed type __int64 (__fastcall *off_D73210)(GUIContainer *__hidden this);
// D73230: using guessed type __int64 (__fastcall *off_D73230)(OnlineTeamupPopup *__hidden this, OnlineFriendItem *);

//----- (000000000099DD5C) ----------------------------------------------------
__int64 __fastcall OnlineTeamupPopup::onProfileOpened(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000009C521C) ----------------------------------------------------
__int64 __fastcall OnlineTeamupPopup::getSide(__int64 a1)
{
  return *(a1 + 384);
}

//----- (00000000009E5C28) ----------------------------------------------------
__int64 __fastcall OnlineTeamupPopup::onInviteDone(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (0000000000A4F3B8) ----------------------------------------------------
bool __fastcall OnlineTeamupPopup::isInFriendlyRoomInviteContext(__int64 a1)
{
  return *(a1 + 388) == 1;
}
