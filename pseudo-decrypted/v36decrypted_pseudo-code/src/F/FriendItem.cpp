//
// Group: FriendItem
// Total functions: 10
//

//----- (0000000000192E90) ----------------------------------------------------
__int64 __fastcall FriendItem::refreshIcons(__int64 a1, _BYTE *a2)
{
  int v4; // w21
  char v5; // w23
  char v6; // w22
  char v7; // w25
  char v8; // w21
  char v9; // w23
  _BOOL4 v10; // w22
  int v11; // w25
  _BYTE v13[16]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v14[16]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v15[16]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v16[16]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v17[16]; // [xsp+48h] [xbp-58h] BYREF
  __int64 v18; // [xsp+58h] [xbp-48h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v17, "icon_scid");
  v4 = a2[29];
  MovieClip::setChildVisible(a1, v17, a2[29]);
  String::~String(v17);
  String::String(v16, "icon_fb");
  if ( v4 )
    v5 = 0;
  else
    v5 = a2[25] != 0;
  MovieClip::setChildVisible(a1, v16, v5);
  String::~String(v16);
  String::String(v15, "icon_gamecenter");
  v6 = 0;
  v7 = 1;
  if ( !v4 && (v5 & 1) == 0 )
  {
    v7 = 0;
    v6 = a2[24] != 0;
  }
  MovieClip::setChildVisible(a1, v15, v6);
  String::~String(v15);
  String::String(v14, "icon_line");
  v8 = 0;
  v9 = 1;
  if ( (v7 & 1) == 0 && (v6 & 1) == 0 )
  {
    v9 = 0;
    v8 = a2[28] != 0;
  }
  MovieClip::setChildVisible(a1, v14, v8);
  String::~String(v14);
  String::String(v13, "icon_kakao");
  v10 = 0;
  v11 = 1;
  if ( (v9 & 1) == 0 && (v8 & 1) == 0 )
  {
    v11 = 0;
    v10 = a2[27] != 0;
  }
  MovieClip::setChildVisible(a1, v13, v10);
  String::~String(v13);
  return v11 | v10;
}

//----- (00000000002A321C) ----------------------------------------------------
void __fastcall FriendItem::setStatus(__int64 a1, char a2, __int64 a3, int a4)
{
  __int64 TextFieldByName; // x21
  void *String; // x20
  int v8[4]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v9[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v10[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v11; // [xsp+38h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a2 & 1) != 0 )
  {
    TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), "clan_name_txt");
    *(TextFieldByName + 78) = 1;
    String = StringTable::getString(a3);
    String::String(v9, "<TIME>");
    TimeUtil::getTimeString(a4, 1, 0, v8);
    String::replace(String, v9, v8, v10);
    TextField::setText(TextFieldByName, v10);
    String::~String(v10);
    String::~String(v8);
    String::~String(v9);
  }
}

//----- (00000000002C31F8) ----------------------------------------------------
__int64 __fastcall FriendItem::update(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  _DWORD **FriendOnlineStatus; // x20
  int SecondsSince1970; // w0
  _DWORD *v6; // x26
  unsigned int v7; // w23
  char v8; // w27
  bool v9; // w25
  int v10; // w21
  int v11; // w28
  bool isMyAvatarId; // w22
  __int64 TextFieldByName; // x20
  bool v14; // w24
  char v15; // w22
  char v16; // w22
  char v17; // w23
  __int64 v18; // x21
  void *String; // x21
  void *v20; // x0
  _BYTE *v21; // x0
  int v22; // w8
  void *v23; // x21
  void *v24; // x0
  void *v25; // x22
  void *v26; // x22
  __int64 StringObject; // x0
  __int64 v28; // x0
  int v30; // [xsp+0h] [xbp-200h]
  unsigned int v31; // [xsp+4h] [xbp-1FCh]
  _QWORD v32[2]; // [xsp+10h] [xbp-1F0h] BYREF
  _BYTE v33[16]; // [xsp+20h] [xbp-1E0h] BYREF
  _QWORD v34[2]; // [xsp+30h] [xbp-1D0h] BYREF
  _BYTE v35[16]; // [xsp+40h] [xbp-1C0h] BYREF
  _QWORD v36[2]; // [xsp+50h] [xbp-1B0h] BYREF
  _BYTE v37[16]; // [xsp+60h] [xbp-1A0h] BYREF
  _QWORD v38[2]; // [xsp+70h] [xbp-190h] BYREF
  _BYTE v39[16]; // [xsp+80h] [xbp-180h] BYREF
  _BYTE v40[16]; // [xsp+90h] [xbp-170h] BYREF
  _BYTE v41[16]; // [xsp+A0h] [xbp-160h] BYREF
  _BYTE v42[16]; // [xsp+B0h] [xbp-150h] BYREF
  _BYTE v43[16]; // [xsp+C0h] [xbp-140h] BYREF
  _BYTE v44[16]; // [xsp+D0h] [xbp-130h] BYREF
  _BYTE v45[16]; // [xsp+E0h] [xbp-120h] BYREF
  _BYTE v46[16]; // [xsp+F0h] [xbp-110h] BYREF
  _BYTE v47[16]; // [xsp+100h] [xbp-100h] BYREF
  _BYTE v48[16]; // [xsp+110h] [xbp-F0h] BYREF
  _BYTE v49[16]; // [xsp+120h] [xbp-E0h] BYREF
  _BYTE v50[16]; // [xsp+130h] [xbp-D0h] BYREF
  _BYTE v51[16]; // [xsp+140h] [xbp-C0h] BYREF
  _BYTE v52[16]; // [xsp+150h] [xbp-B0h] BYREF
  _BYTE v53[16]; // [xsp+160h] [xbp-A0h] BYREF
  _BYTE v54[16]; // [xsp+170h] [xbp-90h] BYREF
  _BYTE v55[16]; // [xsp+180h] [xbp-80h] BYREF
  _BYTE v56[16]; // [xsp+190h] [xbp-70h] BYREF
  __int64 v57; // [xsp+1A0h] [xbp-60h]

  v57 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 352);
  if ( v2 )
    AvatarProfilePicture::update(v2, *FriendsManager::sm_pInstance, 1);
  if ( *(a1 + 408) )
    MovieClip::setText(*(a1 + 96), "real_name_txt", *(a1 + 344) + 120LL);
  v3 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v3 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v3);
    AllianceManager::sm_pInstance = v3;
  }
  FriendOnlineStatus = AllianceManager::getFriendOnlineStatus(v3, *(*(a1 + 344) + 64LL));
  SecondsSince1970 = xTimer::getSecondsSince1970();
  if ( !FriendOnlineStatus )
  {
    v6 = 0;
    v10 = 0;
    v9 = 0;
    v8 = 1;
    v7 = -1;
LABEL_12:
    v11 = 0;
    goto LABEL_13;
  }
  v6 = FriendOnlineStatus[1];
  v7 = *(FriendOnlineStatus + 4);
  v8 = 0;
  v9 = v6 != 0;
  v10 = *(FriendOnlineStatus + 5) + SecondsSince1970 - *(FriendOnlineStatus + 8);
  if ( v7 > 0xD )
    goto LABEL_12;
  v11 = 1;
  if ( ((1 << v7) & 0x3E0C) == 0 )
    goto LABEL_12;
LABEL_13:
  isMyAvatarId = StreamItemList::isMyAvatarId(*(*(a1 + 344) + 64LL));
  v31 = v7 + 1;
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), "clan_name_txt");
  String::String(v56, "TID_FRIEND_STATUS_YOU");
  FriendItem::setStatus(a1, isMyAvatarId, v56, v10);
  String::~String(v56);
  v14 = !isMyAvatarId;
  String::String(v55, "TID_FRIEND_STATUS_OFFLINE");
  FriendItem::setStatus(a1, v8 & !isMyAvatarId, v55, v10);
  String::~String(v55);
  String::String(v54, "TID_FRIEND_STATUS_BATTLE");
  FriendItem::setStatus(a1, v7 == 1 && !isMyAvatarId, v54, v10);
  String::~String(v54);
  String::String(v53, "TID_FRIEND_STATUS_BATTLE_END_SCREEN");
  FriendItem::setStatus(a1, v7 == 5 && !isMyAvatarId, v53, v10);
  String::~String(v53);
  String::String(v52, "TID_FRIEND_STATUS_MATCHMAKE");
  FriendItem::setStatus(a1, v7 == 4 && !isMyAvatarId, v52, v10);
  String::~String(v52);
  String::String(v51, "TID_FRIEND_STATUS_SPECTATING");
  FriendItem::setStatus(a1, v7 == 7 && !isMyAvatarId, v51, v10);
  String::~String(v51);
  String::String(v50, "TID_FRIEND_STATUS_PRACTICING");
  FriendItem::setStatus(a1, v7 == 8 && !isMyAvatarId, v50, v10);
  String::~String(v50);
  String::String(v49, "TID_FRIEND_STATUS_MAP_MAKER");
  FriendItem::setStatus(a1, v7 == 14 && !isMyAvatarId, v49, v10);
  String::~String(v49);
  String::String(v48, "TID_FRIEND_STATUS_RANKED");
  FriendItem::setStatus(a1, v7 == 15 && !isMyAvatarId, v48, v10);
  String::~String(v48);
  if ( v6 && v11 && !isMyAvatarId )
  {
    v15 = *(*(v6 + 6) + 12LL) == v6[1];
    String::String(v47, "TID_FRIEND_STATUS_HOME_AD_FULL");
    FriendItem::setStatus(a1, v15, v47, v10);
    String::~String(v47);
    v16 = *(*(v6 + 6) + 12LL) != v6[1];
  }
  else
  {
    String::String(v47, "TID_FRIEND_STATUS_HOME_AD_FULL");
    FriendItem::setStatus(a1, 0, v47, v10);
    String::~String(v47);
    v16 = 0;
  }
  String::String(v46, "TID_FRIEND_STATUS_HOME_WITH_AD");
  FriendItem::setStatus(a1, v16, v46, v10);
  String::~String(v46);
  v17 = (v6 == 0) & v11 & v14;
  String::String(v45, "TID_FRIEND_STATUS_HOME_IN_GAMEROOM");
  FriendItem::setStatus(a1, v9 & v17, v45, v10);
  String::~String(v45);
  String::String(v44, "TID_FRIEND_STATUS_MENUS");
  FriendItem::setStatus(a1, v17 & !v9, v44, v10);
  String::~String(v44);
  if ( v31 <= 1 )
  {
    v18 = AllianceManager::sm_pInstance;
    if ( !AllianceManager::sm_pInstance )
    {
      v18 = ___Znwm(0xB0u);
      AllianceManager::AllianceManager(v18);
      AllianceManager::sm_pInstance = v18;
    }
    if ( (AllianceManager::hasFriendBeenOnlineDuringThisSession(v18, *(*(a1 + 344) + 64LL)) & 1) != 0 )
    {
      String = StringTable::getString("TID_CLAN_MEMBER_ONLINE_STATUS_OFFLINE_LESS_THAN_HOUR");
      String::String(v42, "<less_than_h_ago>");
      v20 = StringTable::getString("TID_LESS_THAN_H_AGO");
      String::replace(String, v42, v20, v43);
      TextField::setText(TextFieldByName, v43);
      String::~String(v43);
      v21 = v42;
LABEL_29:
      String::~String(v21);
      goto LABEL_30;
    }
    v22 = *(*(a1 + 344) + 260LL);
    if ( v22 >= 1 )
    {
      if ( v22 > 0xE0F )
      {
        if ( v22 >> 7 > 0x2A2 )
        {
          String::format(v34, "TID_CLAN_MEMBER_ONLINE_STATUS_OFFLINE_DAYS");
          v26 = StringTable::getString(v34);
          String::String(v33, "<DAYS>");
          String::format(v32, "%i", v30);
          String::replace(v26, v33, v32, v35);
          TextField::setText(TextFieldByName, v35);
          String::~String(v35);
          String::~String(v32);
          String::~String(v33);
          v21 = v34;
        }
        else
        {
          String::format(v38, "TID_CLAN_MEMBER_ONLINE_STATUS_OFFLINE_HOURS");
          v25 = StringTable::getString(v38);
          String::String(v37, "<HOURS>");
          String::format(v36, "%i", v30);
          String::replace(v25, v37, v36, v39);
          TextField::setText(TextFieldByName, v39);
          String::~String(v39);
          String::~String(v36);
          String::~String(v37);
          v21 = v38;
        }
      }
      else
      {
        v23 = StringTable::getString("TID_CLAN_MEMBER_ONLINE_STATUS_OFFLINE_LESS_THAN_HOUR");
        String::String(v40, "<less_than_h_ago>");
        v24 = StringTable::getString("TID_LESS_THAN_H_AGO");
        String::replace(v23, v40, v24, v41);
        TextField::setText(TextFieldByName, v41);
        String::~String(v41);
        v21 = v40;
      }
      goto LABEL_29;
    }
  }
LABEL_30:
  if ( *(a1 + 416) >= 1 )
  {
    StringObject = TextField::getStringObject(TextFieldByName);
    if ( !String::equals(a1 + 424, StringObject) )
    {
      DisplayObject::setY(TextFieldByName, *(a1 + 412));
      TextField::setFontSize(TextFieldByName, *(a1 + 416));
      MovieClipHelper::autoAdjustText(TextFieldByName, 1, 1, 1);
      v28 = TextField::getStringObject(TextFieldByName);
      String::operator=(a1 + 424, v28);
    }
  }
  return FriendItem::refreshIcons(*(a1 + 96), *(a1 + 344));
}
// 2C37B0: variable 'v30' is possibly undefined
// DDF9C8: using guessed type unsigned __int16 indic_table[1784];
// 11E0AD8: using guessed type unsigned __int8 index0[4352];
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (00000000002E5DE4) ----------------------------------------------------
// Alternative name is '_ZN10FriendItemC1EP13FriendsScreenibb'
__int64 __fastcall FriendItem::FriendItem(__int64 a1, __int64 a2, int a3, char a4, char a5)
{
  char v9; // w26
  char *v10; // x1
  __int64 MovieClip; // x0
  __int64 v12; // x20
  __int64 result; // x0
  __int64 v14; // x20
  _BYTE v15[16]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v16; // [xsp+18h] [xbp-48h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v9 = a5 & 1;
  GameButton::GameButton(a1);
  *a1 = off_D74A40;
  String::String((a1 + 392));
  String::String((a1 + 424));
  *(a1 + 336) = 0;
  *(a1 + 344) = 0u;
  *(a1 + 360) = 0u;
  *(a1 + 376) = 0;
  String::operator=(a1 + 392, "frienditem");
  *(a1 + 384) = 0;
  *(a1 + 408) = 0;
  *(a1 + 412) = 0;
  String::operator=(a1 + 424, &str_44_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1033);
  if ( (a4 & 1) != 0 )
    v10 = "leaderboard_friend_item";
  else
    v10 = "friendrequest_info";
  *(a1 + 336) = a3;
  *(a1 + 368) = a2;
  *(a1 + 408) = v9;
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", v10);
  (*(*a1 + 296LL))(a1, MovieClip, 1);
  if ( (a4 & 1) == 0 )
    *(MovieClip::getTextFieldByName(*(a1 + 96), "clan_name_txt") + 8) = 0;
  v12 = *(a1 + 96);
  String::String(v15, "spectate_icon");
  MovieClip::setChildVisible(v12, v15, 0);
  String::~String(v15);
  result = MovieClip::getTextFieldByName(*(a1 + 96), "clan_name_txt");
  if ( result )
  {
    v14 = result;
    *(a1 + 412) = DisplayObject::getY(result);
    result = TextField::getFontSize(v14);
    *(a1 + 416) = result;
  }
  return result;
}
// D74A40: using guessed type void (__fastcall *off_D74A40[2])(FriendItem *__hidden this);

//----- (00000000003B61FC) ----------------------------------------------------
__int64 __fastcall FriendItem::refresh(__int64 a1)
{
  bool isMyAvatarId; // w0
  int v3; // w21
  bool v4; // w20
  __int64 MovieClipByName; // x0
  int v6; // w8
  int v7; // w1
  __int64 TextFieldByName; // x0
  __int64 v9; // x20
  __int64 v10; // x21
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x8
  _QWORD *v14; // x20
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x21
  __int64 v18; // x20
  __int64 v19; // x0
  int v21; // [xsp+0h] [xbp-50h]
  _QWORD v22[2]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v23[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v24; // [xsp+28h] [xbp-28h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  isMyAvatarId = StreamItemList::isMyAvatarId(*(*(a1 + 344) + 64LL));
  v3 = *(a1 + 336);
  v4 = isMyAvatarId;
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "bg");
  if ( MovieClipByName )
  {
    if ( (v3 & 1) != 0 )
      v6 = 2;
    else
      v6 = 1;
    if ( v4 )
      v7 = 0;
    else
      v7 = v6;
    MovieClip::gotoAndStopFrameIndex(MovieClipByName, v7);
  }
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), "order_txt");
  if ( TextFieldByName )
    TextField::setNumberText(TextFieldByName, *(a1 + 336) + 1, 0);
  MovieClip::setChildVisible(*(a1 + 96), "TID_FRIEND_LIST_ITEM_NEW", 0);
  if ( MovieClip::getTextFieldByName(*(a1 + 96), "friend_picture") && !*(a1 + 352) )
  {
    v9 = MovieClip::getTextFieldByName(*(a1 + 96), "friend_picture");
    v10 = ___Znwm(0x90u);
    AvatarProfilePicture::AvatarProfilePicture(v10, *(*(a1 + 344) + 64LL), v9);
    *(a1 + 352) = v10;
  }
  v11 = *(a1 + 96);
  String::String(v23, "player_name_txt");
  DecoratedTextField::setupPlayerNameText(v11, v23, *(*(a1 + 344) + 272LL));
  String::~String(v23);
  v12 = *(a1 + 384);
  if ( v12 )
    (*(*v12 + 8LL))(v12);
  v13 = *(a1 + 344);
  *(a1 + 384) = 0;
  if ( *(v13 + 272) )
  {
    v14 = ___Znwm(0x18u);
    v15 = MovieClip::getMovieClipByName(*(a1 + 96), "player_icon");
    PlayerIcon::PlayerIcon(v14, v15, *(*(a1 + 344) + 272LL));
    *(a1 + 384) = v14;
  }
  v16 = MovieClip::getMovieClipByName(*(a1 + 96), "trophies");
  v17 = MovieClip::getMovieClipByName(v16, "trophy_icon");
  v18 = MovieClip::getTextFieldByName(v16, "trophies_txt");
  String::format(v22, "%i", v21);
  GUI::setValueWithIcon(v17, v18, v22);
  String::~String(v22);
  v19 = MovieClip::getMovieClipByName(*(a1 + 96), "rank_icon");
  PlayerInfo::setupRankIcon(v19, *(*(a1 + 344) + 264LL));
  FriendItem::refreshIcons(*(a1 + 96), *(a1 + 344));
  return (*(*a1 + 376LL))(a1, 0.0);
}
// 3B63C4: variable 'v21' is possibly undefined

//----- (00000000003ED7D0) ----------------------------------------------------
// Alternative name is '_ZN10FriendItemD1Ev'
double __fastcall FriendItem::~FriendItem(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  v2 = *(a1 + 344);
  *a1 = off_D74A40;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 352);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 360);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 376);
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 384);
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  *(a1 + 336) = 0;
  *(a1 + 376) = 0;
  *(a1 + 344) = 0u;
  *(a1 + 360) = 0u;
  String::operator=(a1 + 392, "frienditem");
  *(a1 + 384) = 0;
  *(a1 + 408) = 0;
  *(a1 + 412) = 0;
  v7 = String::operator=(a1 + 424, &str_44_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1033);
  String::~String(v7);
  String::~String(a1 + 392);
  return GameButton::~GameButton(a1);
}
// D74A40: using guessed type void (__fastcall *off_D74A40[2])(FriendItem *__hidden this);

//----- (000000000054F338) ----------------------------------------------------
void __fastcall FriendItem::~FriendItem(void *a1)
{
  FriendItem::~FriendItem(a1);
  ___ZdlPv(a1);
}

//----- (000000000058A048) ----------------------------------------------------
_DWORD **__fastcall FriendItem::buttonPressed(__int64 a1)
{
  __int64 v2; // x0
  __int64 v4; // x20
  _DWORD *v5; // x0
  __int64 v6; // x8
  _QWORD *v7; // x19

  GameButton::buttonPressed(a1);
  v2 = *(a1 + 368);
  if ( v2 )
    return FriendsScreen::friendTapped(v2, a1);
  v4 = ___Znwm(0x188u);
  v5 = ___Znwm(8u);
  v6 = *(a1 + 344);
  v7 = v5;
  LogicLong::LogicLong(v5, **(v6 + 64), *(*(v6 + 64) + 4LL));
  PlayerInfo::PlayerInfo(v4, v7, 4, 0, 0);
  return AllianceManager::showPopup(v4);
}

//----- (00000000005D2650) ----------------------------------------------------
__int64 __fastcall FriendItem::refreshIcon(__int64 a1, __int64 a2, char a3)
{
  unsigned int v3; // w19

  v3 = a3 & 1;
  MovieClip::setChildVisible(a1, a2, a3 & 1);
  return v3;
}

//----- (00000000008B6B58) ----------------------------------------------------
__int64 __fastcall FriendItem::setFriend(__int64 a1, __int64 a2)
{
  __int64 v3; // x0

  v3 = *(a1 + 344);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *(a1 + 344) = 0;
  *(a1 + 344) = Friend::clone(a2);
  return FriendItem::refresh(a1);
}
