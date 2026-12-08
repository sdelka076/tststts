//
// Group: OnlineFriendItem
// Total functions: 16
//

//----- (00000000002133D8) ----------------------------------------------------
__int64 __fastcall OnlineFriendItem::update(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x20
  int v5; // w28
  __int64 TeamForPlayer; // x0
  __int64 v7; // x20
  __int64 v8; // x21
  __int64 v9; // x8
  int v10; // w21
  int v11; // w20
  __int64 v12; // x0
  __int64 TextFieldByName; // x23
  __int64 MovieClipByName; // x22
  int v15; // w26
  char v16; // w25
  __int64 v17; // x24
  int v18; // w22
  int v19; // w21
  int OwnTeamupState; // w0
  __int64 v21; // x20
  int v22; // w24
  _QWORD *v23; // x0
  __int64 v24; // x26
  _DWORD *v25; // x25
  int TeamupStateWith; // w26
  char *v27; // x1
  __int64 *v28; // x24
  void *String; // x0
  __int64 v30; // x0
  int v31; // w8
  int v32; // w1
  char v33; // w2
  __int64 v35; // [xsp+8h] [xbp-108h]
  _QWORD v36[2]; // [xsp+10h] [xbp-100h] BYREF
  _BYTE v37[16]; // [xsp+20h] [xbp-F0h] BYREF
  _BYTE v38[16]; // [xsp+30h] [xbp-E0h] BYREF
  _BYTE v39[16]; // [xsp+40h] [xbp-D0h] BYREF
  _BYTE v40[16]; // [xsp+50h] [xbp-C0h] BYREF
  _BYTE v41[16]; // [xsp+60h] [xbp-B0h] BYREF
  _BYTE v42[16]; // [xsp+70h] [xbp-A0h] BYREF
  _BYTE v43[16]; // [xsp+80h] [xbp-90h] BYREF
  _BYTE v44[16]; // [xsp+90h] [xbp-80h] BYREF
  _BYTE v45[16]; // [xsp+A0h] [xbp-70h] BYREF
  __int64 v46; // [xsp+B0h] [xbp-60h]

  v46 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 384);
  if ( v2 )
    AvatarProfilePicture::update(v2, *FriendsManager::sm_pInstance, 1);
  v3 = *(a1 + 344);
  if ( !v3 )
  {
    v12 = *(a1 + 96);
LABEL_58:
    v33 = 0;
    return MovieClip::setChildVisible(v12, "spectate_icon", v33);
  }
  v4 = AllianceManager::sm_pInstance;
  v5 = *(v3 + 28);
  if ( !AllianceManager::sm_pInstance )
  {
    v4 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v4);
    AllianceManager::sm_pInstance = v4;
    v3 = *(a1 + 344);
  }
  TeamForPlayer = AllianceManager::getTeamForPlayer(v4, v3);
  if ( TeamForPlayer )
  {
    v7 = AllianceManager::sm_pInstance;
    v8 = TeamForPlayer;
    if ( !AllianceManager::sm_pInstance )
    {
      v7 = ___Znwm(0xB0u);
      AllianceManager::AllianceManager(v7);
      AllianceManager::sm_pInstance = v7;
    }
    AllianceManager::isJoinableForPlayer(v7, v8);
    v9 = *(v8 + 48);
    v10 = *(v8 + 4);
    v11 = *(v9 + 12);
  }
  else
  {
    v11 = 1;
    v10 = 3;
  }
  String::String(v45, "TID_FRIEND_STATUS_BATTLE_NO_TIME");
  OnlineFriendItem::setStatus(a1, v5 == 1, v45);
  String::~String(v45);
  String::String(v44, "TID_FRIEND_STATUS_BATTLE_END_SCREEN");
  OnlineFriendItem::setStatus(a1, v5 == 5, v44);
  String::~String(v44);
  String::String(v43, "TID_FRIEND_STATUS_MATCHMAKE");
  OnlineFriendItem::setStatus(a1, v5 == 4, v43);
  String::~String(v43);
  String::String(v42, "TID_FRIEND_STATUS_SPECTATING");
  OnlineFriendItem::setStatus(a1, v5 == 7, v42);
  String::~String(v42);
  String::String(v41, "TID_FRIEND_STATUS_PRACTICING");
  OnlineFriendItem::setStatus(a1, v5 == 8, v41);
  String::~String(v41);
  String::String(v40, "TID_FRIEND_STATUS_MAP_MAKER");
  OnlineFriendItem::setStatus(a1, v5 == 14, v40);
  String::~String(v40);
  String::String(v39, "TID_FRIEND_STATUS_RANKED");
  OnlineFriendItem::setStatus(a1, v5 == 15, v39);
  String::~String(v39);
  String::String(v38, "TID_FRIEND_STATUS_MENUS");
  OnlineFriendItem::setStatus(a1, (0xF83u >> (v5 - 2)) & ((v5 - 2) < 0xC), v38);
  String::~String(v38);
  TextFieldByName = MovieClip::getTextFieldByName(*(*(a1 + 360) + 96LL), "action_txt");
  MovieClipByName = MovieClip::getMovieClipByName(*(*(a1 + 360) + 96LL), "player_count");
  String::String(v37, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1102);
  if ( *(*(a1 + 344) + 32LL) )
  {
    String::operator=(v37, "TID_BUTTON_TEAM_DND");
    v15 = 0;
LABEL_14:
    v16 = 1;
    goto LABEL_42;
  }
  v17 = TeamManager::sm_pInstance;
  v35 = MovieClipByName;
  v18 = v10;
  v19 = v11;
  if ( !TeamManager::sm_pInstance )
  {
    v17 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v17);
    TeamManager::sm_pInstance = v17;
  }
  OwnTeamupState = TeamManager::getOwnTeamupState(v17);
  v21 = *(a1 + 344);
  v22 = OwnTeamupState;
  if ( !v21 )
  {
    v11 = v19;
    v10 = v18;
    MovieClipByName = v35;
    TeamupStateWith = -1;
    goto LABEL_27;
  }
  v23 = LogicLong::clone(*(v21 + 8));
  v24 = TeamManager::sm_pInstance;
  v25 = v23;
  if ( !TeamManager::sm_pInstance )
  {
    v24 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v24);
    TeamManager::sm_pInstance = v24;
  }
  TeamupStateWith = TeamManager::getTeamupStateWith(v24, v25, *(v21 + 24), *(v21 + 25));
  if ( v25 )
    ___ZdlPv(v25);
  v11 = v19;
  if ( TeamupStateWith == 8 )
  {
    String::operator=(v37, "TID_JOIN_REQUEST_PENDING");
    v10 = v18;
LABEL_32:
    MovieClipByName = v35;
LABEL_41:
    v15 = 0;
    v16 = 0;
    goto LABEL_42;
  }
  v10 = v18;
  if ( TeamupStateWith == 7 )
  {
    String::operator=(v37, "TID_INVITE_PENDING");
    goto LABEL_32;
  }
  MovieClipByName = v35;
  if ( TeamupStateWith == 6 )
  {
    v27 = "TID_IN_YOUR_TEAM";
LABEL_40:
    String::operator=(v37, v27);
    goto LABEL_41;
  }
LABEL_27:
  if ( v22 != 6 )
  {
LABEL_29:
    String::operator=(v37, "TID_BUTTON_INVITE");
    v15 = 1;
    goto LABEL_14;
  }
  switch ( TeamupStateWith )
  {
    case 1:
      String::operator=(v37, "TID_BUTTON_INVITE");
      v28 = TeamManager::sm_pInstance;
      if ( !TeamManager::sm_pInstance )
      {
        v28 = ___Znwm(0xB8u);
        TeamManager::TeamManager(v28);
        TeamManager::sm_pInstance = v28;
      }
      if ( !*v28 )
        goto LABEL_38;
      v16 = TeamManager::isPlayerAllowedToInvite(v28) ^ 1;
      v15 = 1;
      break;
    case 2:
      String::operator=(v37, "TID_BUTTON_JOIN_TEAM");
LABEL_38:
      v16 = 0;
      v15 = 1;
      break;
    case 3:
      v27 = "TID_BUTTON_TEAM_FULL";
      goto LABEL_40;
    case 4:
    case 5:
      goto LABEL_29;
    default:
      goto LABEL_41;
  }
LABEL_42:
  if ( !String::equals(v37, a1 + 432) )
  {
    String = StringTable::getString(v37);
    TextField::setText(TextFieldByName, String);
    MovieClipHelper::scaleMultilineTextForHeight(TextFieldByName, 1);
    MovieClipHelper::scaleMultilineTextForLongestWord(TextFieldByName, 0);
    String::operator=(a1 + 432, v37);
  }
  v30 = *(*(a1 + 360) + 96LL);
  if ( !v15 )
  {
    MovieClip::gotoAndStop(v30, "inactive");
    CustomButton::setEnabled(*(a1 + 360), 0);
    if ( v10 < 4 )
      goto LABEL_46;
LABEL_54:
    MovieClip::gotoAndStopFrameIndex(MovieClipByName, 0);
    String::getFormatted("%i/%i", v36);
    MovieClip::setText(MovieClipByName, "player_count_txt", v36);
    String::~String(v36);
    goto LABEL_55;
  }
  MovieClip::gotoAndStop(v30, "active");
  CustomButton::setEnabled(*(a1 + 360), 1);
  (*(**(a1 + 360) + 192LL))(*(a1 + 360), v16 & 1);
  if ( v10 >= 4 )
    goto LABEL_54;
LABEL_46:
  if ( v11 <= 1 )
    v31 = 1;
  else
    v31 = v11;
  if ( v31 >= 3 )
    v32 = 3;
  else
    v32 = v31;
  MovieClip::gotoAndStopFrameIndex(MovieClipByName, v32);
LABEL_55:
  String::~String(v37);
  v12 = *(a1 + 96);
  if ( v5 != 1 || !*(a1 + 408) )
    goto LABEL_58;
  v33 = *(a1 + 448) != 0;
  return MovieClip::setChildVisible(v12, "spectate_icon", v33);
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (0000000000228800) ----------------------------------------------------
__int64 __fastcall OnlineFriendItem::showSpectateStatus(__int64 result, char a2)
{
  *(result + 408) = a2 & 1;
  if ( (a2 & 1) == 0 )
    return MovieClip::setChildVisible(*(result + 96), "spectate_icon", 0);
  return result;
}

//----- (000000000023BFF8) ----------------------------------------------------
__int64 __fastcall OnlineFriendItem::refreshSourceIcons(__int64 a1, __int64 a2, _BYTE *a3)
{
  char refreshed; // w21
  char v6; // w2
  char v7; // w22
  char v8; // w22
  char v9; // w2
  char v10; // w21
  char v11; // w22
  char v12; // w2
  char v13; // w21
  unsigned __int8 v14; // w21
  char v15; // w2
  unsigned __int8 v16; // w19
  _BYTE v18[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v19[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v20[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v21[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v22[16]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v23; // [xsp+58h] [xbp-38h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v22, "icon_scid");
  refreshed = FriendItem::refreshIcon(a2, v22, a3[67]);
  String::~String(v22);
  String::String(v21, "icon_fb");
  v6 = (refreshed & 1) == 0 && a3[64] != 0;
  v7 = FriendItem::refreshIcon(a2, v21, v6);
  String::~String(v21);
  v8 = refreshed | v7;
  String::String(v20, "icon_gamecenter");
  v9 = (v8 & 1) == 0 && a3[68] != 0;
  v10 = FriendItem::refreshIcon(a2, v20, v9);
  String::~String(v20);
  v11 = v8 | v10;
  String::String(v19, "icon_line");
  v12 = (v11 & 1) == 0 && a3[66] != 0;
  v13 = FriendItem::refreshIcon(a2, v19, v12);
  String::~String(v19);
  v14 = v11 | v13;
  String::String(v18, "icon_kakao");
  v15 = (v14 & 1) == 0 && a3[65] != 0;
  v16 = FriendItem::refreshIcon(a2, v18, v15);
  String::~String(v18);
  return (v14 | v16) & 1;
}

//----- (00000000002A6DB8) ----------------------------------------------------
OnlineFriendItem *__fastcall OnlineFriendItem::buttonClicked(OnlineFriendItem *result, __int64 a2)
{
  if ( *(result + 45) == a2 )
    return OnlineFriendItem::invitePlayer(result, 1);
  return result;
}
// 612B3C: using guessed type _QWORD OnlineFriendItem::invitePlayer(OnlineFriendItem *__hidden this, bool);

//----- (00000000003A1560) ----------------------------------------------------
__int64 __fastcall OnlineFriendItem::refresh(__int64 result)
{
  __int64 v1; // x20
  __int64 *v2; // x19
  __int64 v3; // x0
  __int64 v4; // x8
  _QWORD *v5; // x20
  __int64 MovieClipByName; // x0
  __int64 v7; // x8
  char v8; // w2
  __int64 TextFieldByName; // x20
  _QWORD *v10; // x21
  __int64 v11; // x22
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 v15; // x21
  int v16; // [xsp+0h] [xbp-70h]
  _QWORD v17[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v18[2]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v19[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v20; // [xsp+38h] [xbp-38h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(result + 344) )
  {
    v1 = *(result + 96);
    v2 = result;
    String::String(v19, "name_txt");
    DecoratedTextField::setupPlayerNameText(v1, v19, *(v2[43] + 56));
    String::~String(v19);
    v3 = v2[46];
    if ( v3 )
      (*(*v3 + 8LL))(v3);
    v4 = v2[43];
    v2[46] = 0;
    if ( *(v4 + 56) )
    {
      v5 = ___Znwm(0x18u);
      MovieClipByName = MovieClip::getMovieClipByName(v2[12], "player_icon");
      PlayerIcon::PlayerIcon(v5, MovieClipByName, *(v2[43] + 56));
      v4 = v2[43];
      v2[46] = v5;
    }
    MovieClip::setChildVisible(v2[12], "icon_friend", *(v4 + 24));
    v7 = v2[43];
    if ( *(v7 + 24) )
      v8 = 0;
    else
      v8 = *(v7 + 25) != 0;
    MovieClip::setChildVisible(v2[12], "icon_band", v8);
    MovieClip::setText(v2[12], "real_name", v2[43] + 40);
    TextFieldByName = MovieClip::getTextFieldByName(v2[12], "trophy_txt");
    if ( (TextField::getAlign(TextFieldByName) & 2) != 0 )
    {
      v11 = MovieClip::getMovieClipByName(v2[12], "trophy_icon");
      v10 = v18;
      String::format(v18, "%i", v16);
      GUI::setValueWithIcon(v11, TextFieldByName, v18);
    }
    else
    {
      v10 = v17;
      String::format(v17, "%i", v16);
      TextField::setText(TextFieldByName, v17);
    }
    String::~String(v10);
    v12 = MovieClip::getMovieClipByName(v2[12], "rank_icon");
    PlayerInfo::setupRankIcon(v12, *(v2[43] + 20));
    v13 = MovieClip::getTextFieldByName(v2[12], "friend_picture");
    if ( v13 )
    {
      if ( !v2[48] )
      {
        v14 = MovieClip::getTextFieldByName(v2[12], "friend_picture");
        v15 = ___Znwm(0x90u);
        v13 = AvatarProfilePicture::AvatarProfilePicture(v15, *(v2[43] + 8), v14);
        v2[48] = v15;
      }
    }
    return OnlineFriendItem::refreshSourceIcons(v13, v2[12], v2[43]);
  }
  return result;
}
// 3A16B0: variable 'v16' is possibly undefined

//----- (0000000000419918) ----------------------------------------------------
__int64 __fastcall OnlineFriendItem::getTeamupStateWithPlayer(__int64 a1)
{
  _QWORD *v2; // x0
  __int64 v3; // x21
  _DWORD *v4; // x19
  unsigned int TeamupStateWith; // w20

  if ( a1 )
  {
    v2 = LogicLong::clone(*(a1 + 8));
    v3 = TeamManager::sm_pInstance;
    v4 = v2;
    if ( !TeamManager::sm_pInstance )
    {
      v3 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v3);
      TeamManager::sm_pInstance = v3;
    }
    TeamupStateWith = TeamManager::getTeamupStateWith(v3, v4, *(a1 + 24), *(a1 + 25));
    if ( v4 )
      ___ZdlPv(v4);
  }
  else
  {
    return -1;
  }
  return TeamupStateWith;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (000000000042EB80) ----------------------------------------------------
void __fastcall OnlineFriendItem::~OnlineFriendItem(void *a1)
{
  OnlineFriendItem::~OnlineFriendItem(a1);
  ___ZdlPv(a1);
}

//----- (00000000005567E8) ----------------------------------------------------
__int64 __fastcall OnlineFriendItem::setOwner(__int64 result, __int64 a2)
{
  *(result + 416) = a2;
  return result;
}

//----- (000000000058A0C4) ----------------------------------------------------
// Alternative name is '_ZN16OnlineFriendItemC1EP9MovieClip'
void __fastcall OnlineFriendItem::OnlineFriendItem(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 MovieClipByName; // x0
  __int64 v6; // x20
  __int64 v7; // x22

  GameButton::GameButton(a1);
  *a1 = off_D58680;
  *(a1 + 336) = &off_D58820;
  String::String((a1 + 392));
  String::String((a1 + 432));
  *(a1 + 360) = 0;
  *(a1 + 344) = 0u;
  String::operator=(a1 + 392, "OnlineFriendItem");
  *(a1 + 368) = 0u;
  *(a1 + 408) = 1;
  *(a1 + 416) = 0u;
  String::operator=(a1 + 432, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1102);
  v4 = *a1;
  *(a1 + 448) = 0;
  *(a1 + 384) = 0;
  (*(v4 + 296))(a1, a2, 0);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "friend_online_entry");
  if ( MovieClipByName )
  {
    v6 = MovieClipByName;
    v7 = ___Znwm(0x150u);
    GameButton::GameButton(v7);
    *(a1 + 360) = v7;
    CustomButton::setButtonListener(v7, a1 + 336);
    (*(**(a1 + 360) + 296LL))(*(a1 + 360), v6, 1);
    CustomButton::setDisabledRenderConfigBits(*(a1 + 360), 0);
    Sprite::addChild(a1, *(a1 + 360));
  }
}
// D58680: using guessed type void (__fastcall *off_D58680[2])(OnlineFriendItem *__hidden this);
// D58820: using guessed type __int64 (__fastcall *off_D58820)(OnlineFriendItem *__hidden this);

//----- (00000000005FE55C) ----------------------------------------------------
__int64 __fastcall OnlineFriendItem::setPlayer(__int64 a1, __int64 a2)
{
  __int64 v3; // x0

  v3 = *(a1 + 344);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *(a1 + 344) = a2;
  return OnlineFriendItem::refresh(a1);
}

//----- (0000000000748FCC) ----------------------------------------------------
// Alternative name is '_ZN16OnlineFriendItemD1Ev'
double __fastcall OnlineFriendItem::~OnlineFriendItem(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  void *v7; // x20
  __int64 v8; // x0

  v2 = *(a1 + 360);
  *a1 = off_D58680;
  *(a1 + 336) = &off_D58820;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 344);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 352);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 368);
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 384);
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 424);
  if ( v7 )
  {
    DynamicTextFieldWrapper::~DynamicTextFieldWrapper(*(a1 + 424));
    ___ZdlPv(v7);
  }
  *(a1 + 424) = 0;
  *(a1 + 360) = 0;
  *(a1 + 344) = 0u;
  String::operator=(a1 + 392, "OnlineFriendItem");
  *(a1 + 368) = 0u;
  *(a1 + 408) = 1;
  *(a1 + 416) = 0u;
  v8 = String::operator=(a1 + 432, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1102);
  *(a1 + 448) = 0;
  *(a1 + 384) = 0;
  String::~String(v8);
  String::~String(a1 + 392);
  return GameButton::~GameButton(a1);
}
// D58680: using guessed type void (__fastcall *off_D58680[2])(OnlineFriendItem *__hidden this);
// D58820: using guessed type __int64 (__fastcall *off_D58820)(OnlineFriendItem *__hidden this);

//----- (00000000007F9A8C) ----------------------------------------------------
__int64 OnlineFriendItem::confirmInvite()
{
  __int64 v0; // x19
  __int64 *v1; // x19
  __int64 ConfData; // x0
  __int64 result; // x0
  unsigned int State; // w0
  char v5; // w8
  bool v6; // cc
  __int64 Instance; // x19
  void *String; // x0

  if ( TeamManager::sm_pInstance )
  {
    v0 = *TeamManager::sm_pInstance;
    if ( !*TeamManager::sm_pInstance )
      return 0;
  }
  else
  {
    v1 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v1);
    TeamManager::sm_pInstance = v1;
    v0 = *v1;
    if ( !v0 )
      return 0;
  }
  ConfData = HomeMode::getConfData();
  if ( !TeamEntry::canPlayNonGreenlitPlayerMapsOnlyAlone(v0, ConfData) )
    return 0;
  result = *(v0 + 88);
  if ( result )
  {
    State = LogicBattlePlayerMap::getState(result);
    v5 = State;
    v6 = State > 7;
    result = 0;
    if ( !v6 && ((1 << v5) & 0xC7) != 0 )
    {
      Instance = GUI::getInstance();
      String = StringTable::getString("TID_PLAYER_MAP_FRIENDLY_INVITE_REQUIRES_GREENLIGHT");
      GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
      return 1;
    }
  }
  return result;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000007FD014) ----------------------------------------------------
// Alternative name is '_ZN16OnlineFriendItemC1Eb'
void __fastcall OnlineFriendItem::OnlineFriendItem(__int64 a1, char a2)
{
  char v3; // w23
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  __int64 v6; // x20
  __int64 v7; // x22

  v3 = a2 & 1;
  GameButton::GameButton(a1);
  *a1 = off_D58680;
  *(a1 + 336) = &off_D58820;
  String::String((a1 + 392));
  String::String((a1 + 432));
  *(a1 + 360) = 0;
  *(a1 + 344) = 0u;
  String::operator=(a1 + 392, "OnlineFriendItem");
  *(a1 + 368) = 0u;
  *(a1 + 408) = 1;
  *(a1 + 416) = 0u;
  String::operator=(a1 + 432, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1102);
  *(a1 + 448) = 0;
  *(a1 + 384) = 0;
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "friend_online_entry");
  (*(*a1 + 296LL))(a1, MovieClip, 0);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "button_teamup");
  if ( MovieClipByName )
  {
    v6 = MovieClipByName;
    v7 = ___Znwm(0x150u);
    GameButton::GameButton(v7);
    *(a1 + 360) = v7;
    CustomButton::setButtonListener(v7, a1 + 336);
    (*(**(a1 + 360) + 296LL))(*(a1 + 360), v6, 1);
    CustomButton::setDisabledRenderConfigBits(*(a1 + 360), 0);
    Sprite::addChild(a1, *(a1 + 360));
  }
  *(a1 + 448) = v3;
}
// D58680: using guessed type void (__fastcall *off_D58680[2])(OnlineFriendItem *__hidden this);
// D58820: using guessed type __int64 (__fastcall *off_D58820)(OnlineFriendItem *__hidden this);

//----- (000000000088CF58) ----------------------------------------------------
__int64 __fastcall OnlineFriendItem::refreshIcon(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // x0

  result = MovieClip::getMovieClipByName(*(a1 + 96), a2);
  if ( result )
    *(result + 8) = a3 & 1;
  return result;
}

//----- (00000000008C2928) ----------------------------------------------------
void __fastcall OnlineFriendItem::setStatus(__int64 a1, char a2, __int64 a3)
{
  __int64 TextFieldByName; // x0
  __int64 v5; // x19
  void *String; // x20
  _BYTE v7[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v8[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v9[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v10; // [xsp+38h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a2 & 1) != 0 )
  {
    TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), "status");
    if ( TextFieldByName )
    {
      v5 = TextFieldByName;
      *(TextFieldByName + 78) = 1;
      String = StringTable::getString(a3);
      String::String(v8, "<TIME>");
      String::String(v7, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1102);
      String::replace(String, v8, v7, v9);
      TextField::setText(v5, v9);
      String::~String(v9);
      String::~String(v7);
      String::~String(v8);
    }
  }
}

//----- (00000000009F3728) ----------------------------------------------------
__int64 __fastcall OnlineFriendItem::getAnalyticsName(__int64 a1)
{
  return a1 + 392;
}
