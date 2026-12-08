//
// Group: OnlinePopup
// Total functions: 16
//

//----- (000000000018FDA4) ----------------------------------------------------
__int64 OnlinePopup::getPopupType()
{
  return 58;
}

//----- (00000000002816A0) ----------------------------------------------------
void __usercall OnlinePopup::getCurrentTeamCodeString(_QWORD *a1@<X8>)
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

//----- (0000000000324A18) ----------------------------------------------------
void __fastcall OnlinePopup::update(__int64 a1, long double a2)
{
  int v4; // w21
  int ItemCount; // w21
  bool v6; // w23
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0
  __int64 v9; // x20
  void *String; // x0
  __int64 v11; // x8
  __int64 v12; // x20
  void *v13; // x0
  char v14; // w21
  __int64 v15; // x21
  __int64 v16; // x20
  _BOOL8 v17; // x1
  float v18; // s1
  int v19; // w21
  float v20; // s9
  float v21; // s11
  float v22; // s10
  float v23; // s0
  int v24; // w9
  __int64 MovieClipByName; // x0
  __int64 v26; // x0
  __int64 v27; // x19
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  char *v31; // x1
  double v32; // [xsp+0h] [xbp-80h]
  _QWORD v33[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v34[3]; // [xsp+18h] [xbp-68h] BYREF

  v34[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PopupBase::update(a1, *&a2);
  v4 = OnlinePopup::sm_currentTab;
  if ( v4 != SelectableButtonList::getSelectedIndex(*(a1 + 392)) )
    OnlinePopup::refreshTab(a1);
  OnlineFriendsList::update(*(a1 + 376), a2);
  if ( (OnlineFriendsList::isPanning(*(a1 + 376)) & 1) != 0 )
  {
    OnlineFriendsList::closePopover(*(a1 + 376));
    ContextMenu::close(*(a1 + 464));
  }
  if ( FriendsManager::sm_pInstance && *(FriendsManager::sm_pInstance + 72) && !OnlinePopup::sm_currentTab )
  {
    ItemCount = OnlineFriendsList::getItemCount(*(a1 + 376));
    v6 = ItemCount == 0;
    MovieClip = GUIContainer::getMovieClip(a1);
    TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "empty_txt");
    *(TextFieldByName + 8) = ItemCount == 0;
    if ( !ItemCount )
    {
      v9 = TextFieldByName;
      String = StringTable::getString("TID_ONLINE_FRIENDS_POPUP_NO_ONLINE_FRIENDS");
      TextField::setText(v9, String);
    }
    *(*(a1 + 400) + 8LL) = v6;
    v11 = *(a1 + 408);
    if ( v11 )
      *(v11 + 8) = v6;
  }
  OnlinePopup::getCurrentTeamCodeString(v34);
  MovieClip::setText(*(a1 + 416), "code_txt", v34);
  if ( LODWORD(v34[0]) )
  {
    v12 = *(a1 + 424);
    v13 = StringTable::getString("TID_TEAM_INVITE_BUTTON_LABEL");
    v14 = 1;
    (*(*v12 + 368LL))(v12, v13, 1);
  }
  else
  {
    v14 = 0;
  }
  *(MovieClip::getTextFieldByName(*(a1 + 416), "label_txt") + 8) = v14;
  v15 = TeamManager::sm_pInstance;
  v16 = *(a1 + 432);
  if ( !TeamManager::sm_pInstance )
  {
    v15 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v15);
    TeamManager::sm_pInstance = v15;
  }
  v17 = TeamManager::getCurrentTeamSize(v15) > 1;
  (*(*v16 + 192LL))(v16, v17);
  ContextMenu::update(*(a1 + 464), *&a2);
  v18 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v18 = *(Stage::sm_pInstance + 324);
  v19 = *(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v18);
  v20 = *(GameMain::getInstance() + 300);
  v21 = v19 * *&a2;
  v22 = fmaxf(fminf(v20 / *(Stage::sm_pInstance + 324), v19 * 0.7) - *(a1 + 480), 0.0);
  DisplayObject::setY(a1, *(a1 + 472) - *(a1 + 488));
  v23 = *(a1 + 488);
  if ( vabds_f32(v22, v23) >= v21 )
    v22 = fminf(fmaxf(v22 - v23, -v21), v21) + v23;
  v24 = *(a1 + 497);
  *(a1 + 488) = v22;
  *(a1 + 496) = v20 > 0.001;
  if ( v24 )
  {
    *(a1 + 500) = fminf(*(a1 + 500) + *&a2, 1.0);
    String::format(v33, "%f", v32);
    String::~String(v33);
    MovieClipByName = MovieClip::getMovieClipByName(*(*(a1 + 440) + 96LL), "state");
    v26 = MovieClip::getMovieClipByName(MovieClipByName, "processing");
    if ( v26 )
      DisplayObject::setAlpha(v26, *(a1 + 500));
  }
  else
  {
    v27 = MovieClip::getMovieClipByName(*(*(a1 + 440) + 96LL), "state");
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    PlayerData = LogicClientHome::getPlayerData(Home);
    if ( LogicDailyData::getIntValue(PlayerData, 7, 0) == 1 )
      v31 = "enable";
    else
      v31 = "disable";
    MovieClip::gotoAndStop(v27, v31);
  }
  String::~String(v34);
}
// 324CC8: variable 'v32' is possibly undefined
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11F2ADC: using guessed type int OnlinePopup::sm_currentTab;
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000042E388) ----------------------------------------------------
bool OnlinePopup::isInviteBlockOn()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  return LogicDailyData::getIntValue(PlayerData, 7, 0) == 1;
}

//----- (00000000005047CC) ----------------------------------------------------
void __fastcall OnlinePopup::refreshTab(__int64 *a1)
{
  _BYTE *v2; // x20
  void *String; // x0
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0
  _BYTE v6[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  OnlineFriendsList::instantClosePopover(a1[47]);
  ContextMenu::instantClose(a1[58]);
  OnlinePopup::sm_currentTab = SelectableButtonList::getSelectedIndex(a1[49]);
  OnlineFriendsList::setContentVisible(a1[47], OnlinePopup::sm_currentTab == 0);
  *(a1[52] + 8) = OnlinePopup::sm_currentTab == 0;
  String::String(v6, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4456);
  v2 = a1[50];
  v2[8] = 0;
  *(a1[51] + 8) = 0;
  if ( !OnlinePopup::sm_currentTab )
  {
    String = StringTable::getString("TID_NO_FRIENDS_GO_TO_FRIENDS");
    (*(*v2 + 368LL))(v2, String, 1);
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "empty_txt");
  TextField::setText(TextFieldByName, v6);
  String::~String(v6);
}
// 11F2ADC: using guessed type int OnlinePopup::sm_currentTab;

//----- (000000000051BAC8) ----------------------------------------------------
double __fastcall OnlinePopup::~OnlinePopup(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v2 = *(a1 + 376);
  *a1 = off_D3FDA8;
  *(a1 + 96) = &off_D40040;
  *(a1 + 368) = &off_D40060;
  if ( v2 )
    (*(*v2 + 24LL))(v2);
  v3 = *(a1 + 464);
  *(a1 + 376) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 392);
  *(a1 + 464) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *(a1 + 500) = 0;
  *(a1 + 496) = 0;
  *(a1 + 464) = 0u;
  *(a1 + 480) = 0u;
  *(a1 + 453) = 0;
  *(a1 + 424) = 0u;
  *(a1 + 440) = 0u;
  *(a1 + 392) = 0u;
  *(a1 + 408) = 0u;
  *(a1 + 376) = 0u;
  return GenericPopup::~GenericPopup(a1);
}
// D3FDA8: using guessed type void (__fastcall *off_D3FDA8[2])(OnlinePopup *__hidden this);
// D40040: using guessed type __int64 (__fastcall *off_D40040)(GUIContainer *__hidden this);
// D40060: using guessed type __int64 (__fastcall *off_D40060)(OnlinePopup *__hidden this, OnlineFriendItem *);

//----- (00000000005FE6FC) ----------------------------------------------------
__int64 __fastcall OnlinePopup::inviteBlockStateChanged(__int64 result)
{
  *(result + 497) = 0;
  return result;
}

//----- (00000000005FECC4) ----------------------------------------------------
__int64 __fastcall OnlinePopup::touchPressed(__int64 a1)
{
  OnlineFriendsList::closePopover(*(a1 + 376));
  ContextMenu::close(*(a1 + 464));
  return 1;
}

//----- (000000000066E4F0) ----------------------------------------------------
__int64 OnlinePopup::getActiveTabChatController()
{
  return 0;
}

//----- (0000000000770728) ----------------------------------------------------
__int64 OnlinePopup::getStreamItemList()
{
  return 0;
}

//----- (00000000007B6D54) ----------------------------------------------------
void __fastcall OnlinePopup::~OnlinePopup(char *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v2 = *(a1 + 47);
  *a1 = off_D3FDA8;
  *(a1 + 12) = &off_D40040;
  *(a1 + 46) = &off_D40060;
  if ( v2 )
    (*(*v2 + 24LL))(v2);
  v3 = *(a1 + 58);
  *(a1 + 47) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 49);
  *(a1 + 58) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *(a1 + 125) = 0;
  *(a1 + 248) = 0;
  *(a1 + 29) = 0u;
  *(a1 + 30) = 0u;
  *(a1 + 453) = 0;
  *(a1 + 424) = 0u;
  *(a1 + 440) = 0u;
  *(a1 + 392) = 0u;
  *(a1 + 408) = 0u;
  *(a1 + 376) = 0u;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D3FDA8: using guessed type void (__fastcall *off_D3FDA8[2])(OnlinePopup *__hidden this);
// D40040: using guessed type __int64 (__fastcall *off_D40040)(GUIContainer *__hidden this);
// D40060: using guessed type __int64 (__fastcall *off_D40060)(OnlinePopup *__hidden this, OnlineFriendItem *);

//----- (000000000091569C) ----------------------------------------------------
// Alternative name is '_ZN11OnlinePopupC1Eiii'
_QWORD *__fastcall OnlinePopup::OnlinePopup(__int64 a1, int a2, int a3, unsigned int a4)
{
  _BYTE *v8; // x22
  void *String; // x0
  __int64 MovieClip; // x0
  __int64 v11; // x0
  float v12; // s1
  float v13; // s8
  __int64 v14; // x0
  __int64 MovieClipByName; // x0
  float32x4_t *v16; // x22
  long double Height; // q0
  __int64 v18; // x23
  float v19; // s0
  __int64 v20; // x23
  float v21; // s0
  __int64 v22; // x0
  __int64 TextFieldByName; // x23
  float v24; // s0
  float v25; // s0
  __int64 v26; // x22
  float v27; // s0
  __int64 v28; // x22
  __int64 v29; // x22
  __int64 v30; // x22
  __int64 v31; // x22
  void *v32; // x0
  __int64 v33; // x22
  void *v34; // x0
  __int64 v35; // x22
  void *v36; // x0
  __int64 v37; // x22
  void *v38; // x0
  void *v39; // x0
  __int64 *v40; // x23
  char isPlayerReady; // w23
  __int64 v42; // x21
  _BYTE *v43; // x24
  void *v44; // x0
  __int64 v45; // x23
  void *v46; // x0
  __int64 v47; // x23
  void *v48; // x0
  __int64 v49; // x21
  __int64 v50; // x23
  __int64 v51; // x0
  __int64 v52; // x21
  __int64 v53; // x0
  __int64 v54; // x21
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x0
  float v58; // s0
  __int64 v60; // [xsp+8h] [xbp-138h] BYREF
  float v61; // [xsp+14h] [xbp-12Ch]
  __int64 v62; // [xsp+18h] [xbp-128h] BYREF
  float v63; // [xsp+24h] [xbp-11Ch]
  _BYTE v64[16]; // [xsp+28h] [xbp-118h] BYREF
  _DWORD v65[4]; // [xsp+38h] [xbp-108h] BYREF
  _QWORD v66[2]; // [xsp+48h] [xbp-F8h] BYREF
  _BYTE v67[16]; // [xsp+58h] [xbp-E8h] BYREF
  _BYTE v68[16]; // [xsp+68h] [xbp-D8h] BYREF
  _BYTE v69[16]; // [xsp+78h] [xbp-C8h] BYREF
  _BYTE v70[16]; // [xsp+88h] [xbp-B8h] BYREF
  _BYTE v71[16]; // [xsp+98h] [xbp-A8h] BYREF
  _BYTE v72[16]; // [xsp+A8h] [xbp-98h] BYREF
  _BYTE v73[16]; // [xsp+B8h] [xbp-88h] BYREF
  _BYTE v74[16]; // [xsp+C8h] [xbp-78h] BYREF
  __int64 v75; // [xsp+D8h] [xbp-68h]

  v75 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v74, "popup_chat");
  String::String(v73, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4456);
  String::String(v72, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4456);
  String::String(v71, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4456);
  GenericPopup::GenericPopup(a1, v74, 0, 0, v73, v72, v71);
  String::~String(v71);
  String::~String(v72);
  String::~String(v73);
  String::~String(v74);
  *a1 = off_D3FDA8;
  *(a1 + 96) = &off_D40040;
  *(a1 + 368) = &off_D40060;
  *(a1 + 500) = 0;
  *(a1 + 376) = 0u;
  *(a1 + 392) = 0u;
  *(a1 + 408) = 0u;
  *(a1 + 424) = 0u;
  *(a1 + 440) = 0u;
  *(a1 + 453) = 0;
  *(a1 + 464) = 0u;
  *(a1 + 480) = 0u;
  *(a1 + 496) = 0;
  *(a1 + 384) = a2;
  *(a1 + 388) = a3;
  String::String(v70, "TID_ONLINE_FRIENDS_POPUP_TITLE");
  GenericPopup::setTitleTid(a1, v70);
  String::~String(v70);
  v8 = DropGUIContainer::addGameButton(a1, "button_go", 1);
  *(a1 + 400) = v8;
  v8[8] = 0;
  String = StringTable::getString("TID_NO_FRIENDS_GO_TO_FRIENDS");
  (*(*v8 + 368LL))(v8, String, 1);
  MovieClip = GUIContainer::getMovieClip(a1);
  *(a1 + 408) = MovieClip::getMovieClipByName(MovieClip, "icon_no_friends_online");
  v11 = GUIContainer::getMovieClip(a1);
  *(a1 + 416) = MovieClip::getMovieClipByName(v11, "team_code_container");
  v12 = *(Stage::sm_pInstance + 324);
  if ( v12 == 0.0 )
    v12 = 0.1;
  v13 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v12)) - 576.0;
  DisplayObject::setX(
    a1,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v12)) * 0.5);
  v14 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v14, "bg");
  if ( MovieClipByName )
  {
    v16 = MovieClipByName;
    Height = DisplayObject::getHeight(MovieClipByName);
    DisplayObject::setHeight(v16, *&Height + v13);
    v18 = *(a1 + 400);
    v19 = DisplayObject::getY(v18);
    DisplayObject::setY(v18, v19 + v13);
    v20 = *(a1 + 408);
    v21 = DisplayObject::getY(v20);
    DisplayObject::setY(v20, v21 + (v13 * 0.5));
    v22 = GUIContainer::getMovieClip(a1);
    TextFieldByName = MovieClip::getTextFieldByName(v22, "empty_txt");
    v24 = DisplayObject::getY(TextFieldByName);
    DisplayObject::setY(TextFieldByName, v24 + (v13 * 0.5));
    v25 = DisplayObject::getY(v16);
    DisplayObject::setY(v16, v25 + (v13 * 0.5));
    v26 = *(a1 + 416);
    v27 = DisplayObject::getY(v26);
    DisplayObject::setY(v26, v27 + v13);
  }
  v28 = *(a1 + 416);
  String::String(v69, "button_share");
  *(a1 + 424) = DropGUIContainer::addGameButton(a1, v28, v69);
  String::~String(v69);
  v29 = *(a1 + 416);
  String::String(v68, "button_join");
  *(a1 + 432) = DropGUIContainer::addGameButton(a1, v29, v68);
  String::~String(v68);
  v30 = *(a1 + 416);
  String::String(v67, "mute_button");
  *(a1 + 440) = DropGUIContainer::addGameButton(a1, v30, v67);
  String::~String(v67);
  v31 = *(a1 + 416);
  v32 = StringTable::getString("TID_MUTE_INVITES_LABEL");
  MovieClip::setText(v31, "mute_txt", v32);
  v33 = *(a1 + 432);
  v34 = StringTable::getString("TID_TEAMS_POPUP_SEARCH");
  (*(*v33 + 368LL))(v33, v34, 1);
  v35 = *(a1 + 416);
  v36 = StringTable::getString("TID_TEAM_TEAMCODE_YOURS");
  MovieClip::setText(v35, "label_txt", v36);
  OnlinePopup::getCurrentTeamCodeString(v66);
  MovieClip::setText(*(a1 + 416), "code_txt", v66);
  v37 = *(a1 + 424);
  if ( LODWORD(v66[0]) )
  {
    v38 = StringTable::getString("TID_TEAM_INVITE_BUTTON_LABEL");
    (*(*v37 + 368LL))(v37, v38, 1);
  }
  else
  {
    v39 = StringTable::getString("TID_CREATE_ROOM_CODE");
    (*(*v37 + 368LL))(v37, v39, 1);
    *(MovieClip::getTextFieldByName(*(a1 + 416), "label_txt") + 8) = 0;
  }
  String::~String(v66);
  v40 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v40 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v40);
    TeamManager::sm_pInstance = v40;
  }
  isPlayerReady = TeamManager::isPlayerReady(v40);
  if ( (isPlayerReady & 1) != 0 )
  {
    a4 = 1;
  }
  else if ( a4 > 2 )
  {
    goto LABEL_14;
  }
  OnlinePopup::sm_currentTab = a4;
LABEL_14:
  v42 = ___Znwm(0x28u);
  SelectableButtonList::SelectableButtonList(v42);
  *(a1 + 392) = v42;
  v43 = DropGUIContainer::addGameSelectableButton(a1, "tab", 0, v42);
  v44 = StringTable::getString("TID_ONLINE_TAB_1");
  GameSelectableButton::setText(v43, "txt", v44);
  String::String(v65, "TID_TEAM_FEATURE_BLOCKED_WHILE_READY");
  GameSelectableButton::setEnabledWithPrint(v43, (isPlayerReady & 1) == 0, v65);
  String::~String(v65);
  v45 = DropGUIContainer::addGameSelectableButton(a1, "tab_2", 0, *(a1 + 392));
  v46 = StringTable::getString("TID_TEAM_LOG_TAB");
  GameSelectableButton::setText(v45, "txt", v46);
  *(v45 + 8) = 0;
  v47 = DropGUIContainer::addGameSelectableButton(a1, "tab_3", 0, *(a1 + 392));
  v48 = StringTable::getString("TID_ONLINE_TAB_3");
  GameSelectableButton::setText(v47, "txt", v48);
  *(v47 + 8) = 0;
  SelectableButtonList::selectButtonIndex(*(a1 + 392), OnlinePopup::sm_currentTab);
  PopupBase::addCloseButton(a1);
  v49 = ___Znwm(0x60u);
  v50 = GUIContainer::getMovieClip(a1);
  String::String(v64, "area_small");
  OnlineFriendsList::OnlineFriendsList(v49, v50, v64, a1 + 368);
  *(a1 + 376) = v49;
  String::~String(v64);
  v51 = GUIContainer::getMovieClip(a1);
  v52 = MovieClip::getTextFieldByName(v51, "area");
  Rect::Rect(&v62);
  v53 = GUIContainer::getMovieClip(a1);
  DisplayObject::getBounds(v52, v53, &v62, 0);
  v63 = v63 + v13;
  v54 = ___Znwm(0x130u);
  v55 = GUIContainer::getMovieClip(a1);
  ContextMenu::ContextMenu(v54, a1 + 96, v55);
  *(a1 + 464) = v54;
  ContextMenu::addButtonType(v54, 8000, 0);
  ContextMenu::addButtonType(*(a1 + 464), 8008, 0);
  OnlineFriendsList::refreshItems(*(a1 + 376));
  OnlinePopup::refreshTab(a1);
  if ( FriendsManager::sm_pInstance )
    FriendsManager::requestFriendsdata(FriendsManager::sm_pInstance);
  v56 = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(v56, 0, 0, 1);
  *(a1 + 472) = DisplayObject::getY(a1);
  Rect::Rect(&v60);
  v57 = GUIContainer::getMovieClip(a1);
  DisplayObject::getGlobalBounds(v57, &v60, 0);
  v58 = v61 + -20.0;
  *(a1 + 476) = v61 + -20.0;
  *(a1 + 492) = v58;
  Rect::~Rect(&v60);
  return Rect::~Rect(&v62);
}
// 5D0E40: using guessed type _QWORD FriendsManager::requestFriendsdata(FriendsManager *__hidden this);
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D3FDA8: using guessed type void (__fastcall *off_D3FDA8[2])(OnlinePopup *__hidden this);
// D40040: using guessed type __int64 (__fastcall *off_D40040)(GUIContainer *__hidden this);
// D40060: using guessed type __int64 (__fastcall *off_D40060)(OnlinePopup *__hidden this, OnlineFriendItem *);
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11F2ADC: using guessed type int OnlinePopup::sm_currentTab;
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000098DA78) ----------------------------------------------------
__int64 __fastcall OnlinePopup::getSide(__int64 a1)
{
  return *(a1 + 384);
}

//----- (00000000009D673C) ----------------------------------------------------
__int64 __fastcall OnlinePopup::onProfileOpened(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000009D76D0) ----------------------------------------------------
bool __fastcall OnlinePopup::isInFriendlyRoomInviteContext(__int64 a1)
{
  return *(a1 + 388) == 1;
}

//----- (0000000000A58318) ----------------------------------------------------
__int64 __fastcall OnlinePopup::onInviteDone(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}
