//
// Group: AllianceMemberItem
// Total functions: 16
//

//----- (00000000001BCD8C) ----------------------------------------------------
// Alternative name is '_ZN18AllianceMemberItemD1Ev'
double __fastcall AllianceMemberItem::~AllianceMemberItem(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  void *v4; // x0
  void *v5; // x0

  v2 = *(a1 + 384);
  *a1 = off_D600D8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 344);
  *(a1 + 384) = 0;
  if ( v3 )
  {
    AllianceMemberEntry::destruct(v3);
    v4 = *(a1 + 344);
    if ( v4 )
      ___ZdlPv(v4);
    *(a1 + 344) = 0;
  }
  v5 = *(a1 + 352);
  if ( v5 )
    ___ZdlPv(v5);
  *(a1 + 384) = 0;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 361) = 0u;
  return GameButton::~GameButton(a1);
}
// D600D8: using guessed type void (__fastcall *off_D600D8[2])(AllianceMemberItem *__hidden this);

//----- (000000000025A124) ----------------------------------------------------
__int64 __fastcall AllianceMemberItem::updateEntry(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x0
  __int64 result; // x0

  v3 = *(a1 + 344);
  if ( v3 )
  {
    AllianceMemberEntry::destruct(v3);
    v5 = *(a1 + 344);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 344) = 0;
  }
  *(a1 + 344) = a2;
  result = AllianceMemberItem::refreshUI(a1);
  *(a1 + 368) = 1056964608;
  return result;
}

//----- (0000000000279E48) ----------------------------------------------------
void __fastcall AllianceMemberItem::updateRole(__int64 a1, int a2)
{
  __int64 v3; // x0
  __int64 AllianceRole; // x0
  void *TID; // x0
  __int64 v6; // x20
  void *String; // x0

  v3 = *(a1 + 344);
  if ( v3 )
    *(v3 + 40) = a2;
  if ( *(a1 + 360) )
  {
    AllianceRole = AllianceMemberEntry::getAllianceRole(v3);
    TID = LogicData::getTID(AllianceRole);
    v6 = *(a1 + 360);
    String = StringTable::getString(TID);
    MovieClip::setText(v6, "player_position", String);
    *(a1 + 368) = 1056964608;
  }
}

//----- (000000000047B2E4) ----------------------------------------------------
__int64 __fastcall AllianceMemberItem::getScore(__int64 a1)
{
  return *(*(a1 + 344) + 44LL);
}

//----- (000000000047E35C) ----------------------------------------------------
__int64 __fastcall AllianceMemberItem::getAvatarId(__int64 a1)
{
  return *(*(a1 + 344) + 32LL);
}

//----- (00000000006053BC) ----------------------------------------------------
void __fastcall AllianceMemberItem::updatePosition(__int64 a1, int a2)
{
  __int64 v2; // x8
  _DWORD *v4; // x21
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  bool v8; // w0
  int v9; // w22
  __int64 MovieClipByName; // x0
  int v11; // w1
  __int64 TextFieldByName; // x0

  v2 = *(a1 + 344);
  if ( v2 && *(a1 + 360) )
  {
    *(a1 + 372) = a2;
    v4 = *(v2 + 32);
    HomeMode::getInstance();
    PlayerAvatar = HomeMode::getPlayerAvatar();
    Id = LogicClientAvatar::getId(PlayerAvatar);
    v8 = LogicLong::equals(v4, Id);
    v9 = *(a1 + 372);
    LOBYTE(v4) = v8;
    MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 360), "bg");
    if ( (v4 & 1) != 0 )
    {
      v11 = 0;
    }
    else if ( (v9 & 1) != 0 )
    {
      v11 = 2;
    }
    else
    {
      v11 = 1;
    }
    MovieClip::gotoAndStopFrameIndex(MovieClipByName, v11);
    TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 360), "order_txt");
    if ( TextFieldByName )
      TextField::setNumberText(TextFieldByName, a2, 0);
  }
}

//----- (000000000065376C) ----------------------------------------------------
_BYTE *__fastcall AllianceMemberItem::update(_BYTE *result, float a2)
{
  __int64 v2; // x19
  float v3; // s1
  float v4; // s0
  float v5; // s0

  v2 = *(result + 45);
  if ( v2 )
  {
    v3 = *(result + 92);
    if ( v3 > 0.0 )
    {
      v4 = fmaxf(v3 - a2, 0.0);
      *(result + 92) = v4;
      v5 = __sinf(v4 * 6.2832);
      return ColorTransform::setAddColor((v2 + 9), v5 * 0.3, v5 * 0.3, v5 * 0.3);
    }
  }
  return result;
}

//----- (0000000000665460) ----------------------------------------------------
// Alternative name is '_ZN18AllianceMemberItemC1EP12AllianceInfoP19AllianceMemberEntryiP9LogicLong'
_QWORD *__fastcall AllianceMemberItem::AllianceMemberItem(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v10; // x20
  float v11; // s8
  float Height; // s0
  float v13; // s0
  float v15[4]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v16[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v17[16]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v18; // [xsp+38h] [xbp-48h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *(a1 + 384) = 0;
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  *(a1 + 344) = a3;
  *(a1 + 352) = a5;
  *(a1 + 376) = 0;
  *a1 = off_D600D8;
  *(a1 + 336) = a2;
  v10 = ___Znwm(0xB8u);
  String::String(v17, "sc/ui.sc");
  String::String(v16, "leaderboard_bandplayer_item");
  DropGUIContainer::DropGUIContainer(v10, v17, v16);
  String::~String(v16);
  String::~String(v17);
  *(a1 + 360) = GUIContainer::getMovieClip(v10);
  *(a1 + 372) = a4;
  AllianceMemberItem::refreshUI(a1);
  Rect::Rect(v15);
  DisplayObject::getBounds(v10, 0, v15, 0);
  v11 = Rect::getWidth(v15) * 0.5;
  Height = Rect::getHeight(v15);
  v13 = DisplayObject::setPixelSnappedXY(v10, v11, Height * 0.5);
  (*(*a1 + 304LL))(a1, v10, 1, v13);
  return Rect::~Rect(v15);
}
// D600D8: using guessed type void (__fastcall *off_D600D8[2])(AllianceMemberItem *__hidden this);

//----- (0000000000689E30) ----------------------------------------------------
bool __fastcall AllianceMemberItem::isMe(__int64 a1)
{
  __int64 v1; // x8
  _DWORD *v2; // x19
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x1

  v1 = *(a1 + 344);
  if ( !v1 || !*(a1 + 360) )
    return 0;
  v2 = *(v1 + 32);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  return LogicLong::equals(v2, Id);
}

//----- (00000000006B2DF8) ----------------------------------------------------
void __fastcall AllianceMemberItem::buttonPressed(__int64 a1)
{
  GameButton::buttonPressed(a1);
  AllianceInfo::memberTapped(*(a1 + 336), a1);
}

//----- (0000000000709BC4) ----------------------------------------------------
__int64 __fastcall AllianceMemberItem::allianceMemberOnlineStatusChanged(__int64 a1, int a2)
{
  __int64 v2; // x8

  v2 = *(a1 + 344);
  if ( v2 && *(a1 + 360) )
  {
    if ( !a2 )
    {
      if ( *(v2 + 60) )
        *(v2 + 64) = 0;
    }
    *(v2 + 60) = a2;
    return AllianceMemberItem::refreshOnlineStatus(a1);
  }
  return a1;
}

//----- (00000000007FCC00) ----------------------------------------------------
__int64 __fastcall AllianceMemberItem::refreshPlayerThumbnail(_QWORD *a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  _QWORD *v4; // x20
  __int64 MovieClipByName; // x0

  result = PlayerDisplayData::getPlayerThumbnail(*(a1[43] + 48LL));
  if ( result )
  {
    v3 = a1[48];
    if ( v3 )
      (*(*v3 + 8LL))(v3);
    a1[48] = 0;
    v4 = ___Znwm(0x18u);
    MovieClipByName = MovieClip::getMovieClipByName(a1[45], "player_icon");
    result = PlayerIcon::PlayerIcon(v4, MovieClipByName, *(a1[43] + 48LL));
    a1[48] = v4;
  }
  return result;
}

//----- (000000000086FC64) ----------------------------------------------------
__int64 __fastcall AllianceMemberItem::refreshOnlineStatus(__int64 a1)
{
  __int64 result; // x0
  __int64 TextFieldByName; // x0
  __int64 v4; // x8
  __int64 v5; // x21
  unsigned int v6; // w20
  _DWORD *v7; // x22
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  char v10; // w8
  _BYTE *v11; // x0
  void *String; // x0
  int v13; // w8
  void *v14; // x22
  void *v15; // x0
  void *v16; // x0
  void *v17; // x23
  void *v18; // x23
  int v19; // [xsp+0h] [xbp-130h]
  _BYTE v20[16]; // [xsp+8h] [xbp-128h] BYREF
  _QWORD v21[2]; // [xsp+18h] [xbp-118h] BYREF
  _QWORD v22[2]; // [xsp+28h] [xbp-108h] BYREF
  _QWORD v23[2]; // [xsp+38h] [xbp-F8h] BYREF
  _BYTE v24[16]; // [xsp+48h] [xbp-E8h] BYREF
  _QWORD v25[2]; // [xsp+58h] [xbp-D8h] BYREF
  _BYTE v26[16]; // [xsp+68h] [xbp-C8h] BYREF
  _QWORD v27[2]; // [xsp+78h] [xbp-B8h] BYREF
  _BYTE v28[16]; // [xsp+88h] [xbp-A8h] BYREF
  _QWORD v29[2]; // [xsp+98h] [xbp-98h] BYREF
  _BYTE v30[16]; // [xsp+A8h] [xbp-88h] BYREF
  _BYTE v31[16]; // [xsp+B8h] [xbp-78h] BYREF
  _BYTE v32[16]; // [xsp+C8h] [xbp-68h] BYREF
  _BYTE v33[16]; // [xsp+D8h] [xbp-58h] BYREF
  __int64 v34; // [xsp+E8h] [xbp-48h]

  v34 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = *(a1 + 360);
  if ( result )
  {
    *(a1 + 376) = 0;
    TextFieldByName = MovieClip::getTextFieldByName(result, "online_status_txt");
    v4 = *(a1 + 344);
    v5 = TextFieldByName;
    v6 = *(v4 + 60);
    if ( v4
      && *(a1 + 360)
      && (v7 = *(v4 + 32),
          HomeMode::getInstance(),
          PlayerAvatar = HomeMode::getPlayerAvatar(),
          Id = LogicClientAvatar::getId(PlayerAvatar),
          LogicLong::equals(v7, Id)) )
    {
      if ( v6 > 0xF || (v10 = 1, ((1 << v6) & 0xFFBE) == 0) )
        v10 = 0;
      *(a1 + 376) = v10;
      String::String(v33, &str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2597);
      TextField::setText(v5, v33);
      v11 = v33;
    }
    else if ( v6 > 0xF )
    {
      String::String(v20, &str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2597);
      TextField::setText(v5, v20);
      v11 = v20;
    }
    else
    {
      if ( ((1 << v6) & 0xFFBE) != 0 )
      {
        String::format(v22, "TID_CLAN_MEMBER_ONLINE_STATUS_%i", v19);
        String = StringTable::getString(v22);
        TextField::setText(v5, String);
        String::~String(v22);
        *(a1 + 376) = 1;
        goto LABEL_12;
      }
      if ( v6 )
      {
        String::format(v21, "TID_CLAN_MEMBER_ONLINE_STATUS_OFFLINE_LONG");
        v16 = StringTable::getString(v21);
        TextField::setText(v5, v16);
        v11 = v21;
      }
      else
      {
        v13 = *(*(a1 + 344) + 64LL);
        if ( (v13 + 3599) > 0x1C1E )
        {
          if ( (v13 + 86399) > 0x2A2FE )
          {
            String::format(v25, "TID_CLAN_MEMBER_ONLINE_STATUS_OFFLINE_DAYS");
            v18 = StringTable::getString(v25);
            String::String(v24, "<DAYS>");
            String::format(v23, "%i", v19);
            String::replace(v18, v24, v23, v26);
            TextField::setText(v5, v26);
            String::~String(v26);
            String::~String(v23);
            String::~String(v24);
            v11 = v25;
          }
          else
          {
            String::format(v29, "TID_CLAN_MEMBER_ONLINE_STATUS_OFFLINE_HOURS");
            v17 = StringTable::getString(v29);
            String::String(v28, "<HOURS>");
            String::format(v27, "%i", v19);
            String::replace(v17, v28, v27, v30);
            TextField::setText(v5, v30);
            String::~String(v30);
            String::~String(v27);
            String::~String(v28);
            v11 = v29;
          }
        }
        else
        {
          v14 = StringTable::getString("TID_CLAN_MEMBER_ONLINE_STATUS_OFFLINE_LESS_THAN_HOUR");
          String::String(v31, "<less_than_h_ago>");
          v15 = StringTable::getString("TID_LESS_THAN_H_AGO");
          String::replace(v14, v31, v15, v32);
          TextField::setText(v5, v32);
          String::~String(v32);
          v11 = v31;
        }
      }
    }
    String::~String(v11);
LABEL_12:
    result = MovieClip::getMovieClipByName(*(a1 + 360), "spectate_icon");
    *(result + 8) = v6 == 1;
  }
  return result;
}
// 86FD54: variable 'v19' is possibly undefined

//----- (00000000008CDD50) ----------------------------------------------------
__int64 __fastcall AllianceMemberItem::refreshBg(__int64 a1)
{
  __int64 v1; // x19
  _DWORD *v2; // x20
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  bool v5; // w0
  __int64 v6; // x8
  int v7; // w20
  __int64 MovieClipByName; // x0
  int v9; // w1

  v1 = a1;
  v2 = *(*(a1 + 344) + 32LL);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  v5 = LogicLong::equals(v2, Id);
  v6 = *(v1 + 360);
  v7 = *(v1 + 372);
  LOBYTE(v1) = v5;
  MovieClipByName = MovieClip::getMovieClipByName(v6, "bg");
  if ( (v1 & 1) != 0 )
  {
    v9 = 0;
  }
  else if ( (v7 & 1) != 0 )
  {
    v9 = 2;
  }
  else
  {
    v9 = 1;
  }
  return MovieClip::gotoAndStopFrameIndex(MovieClipByName, v9);
}

//----- (00000000008FCE54) ----------------------------------------------------
void __fastcall AllianceMemberItem::~AllianceMemberItem(char *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  void *v4; // x0
  void *v5; // x0

  v2 = *(a1 + 48);
  *a1 = off_D600D8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 43);
  *(a1 + 48) = 0;
  if ( v3 )
  {
    AllianceMemberEntry::destruct(v3);
    v4 = *(a1 + 43);
    if ( v4 )
      ___ZdlPv(v4);
    *(a1 + 43) = 0;
  }
  v5 = *(a1 + 44);
  if ( v5 )
    ___ZdlPv(v5);
  *(a1 + 48) = 0;
  *(a1 + 21) = 0u;
  *(a1 + 22) = 0u;
  *(a1 + 361) = 0u;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D600D8: using guessed type void (__fastcall *off_D600D8[2])(AllianceMemberItem *__hidden this);

//----- (0000000000912E80) ----------------------------------------------------
__int64 __fastcall AllianceMemberItem::refreshUI(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  _DWORD *v3; // x20
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  bool v6; // w0
  int v7; // w21
  __int64 MovieClipByName; // x0
  int v9; // w1
  __int64 v10; // x20
  __int64 v11; // x20
  __int64 AllianceRole; // x0
  void *TID; // x0
  void *String; // x0
  __int64 v15; // x20
  __int64 v16; // x21
  __int64 TextFieldByName; // x20
  __int64 v18; // x0
  __int64 v19; // x0
  _QWORD *v20; // x20
  __int64 v21; // x0
  int v22; // [xsp+0h] [xbp-50h]
  _QWORD v23[2]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v24[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v25; // [xsp+28h] [xbp-28h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(result + 344);
  if ( v1 )
  {
    v2 = result;
    if ( *(result + 360) )
    {
      v3 = *(v1 + 32);
      HomeMode::getInstance();
      PlayerAvatar = HomeMode::getPlayerAvatar();
      Id = LogicClientAvatar::getId(PlayerAvatar);
      v6 = LogicLong::equals(v3, Id);
      v7 = *(v2 + 372);
      LOBYTE(v3) = v6;
      MovieClipByName = MovieClip::getMovieClipByName(*(v2 + 360), "bg");
      if ( (v3 & 1) != 0 )
      {
        v9 = 0;
      }
      else if ( (v7 & 1) != 0 )
      {
        v9 = 2;
      }
      else
      {
        v9 = 1;
      }
      MovieClip::gotoAndStopFrameIndex(MovieClipByName, v9);
      v10 = *(v2 + 360);
      String::String(v24, "player_name_txt");
      DecoratedTextField::setupPlayerNameText(v10, v24, *(*(v2 + 344) + 48LL));
      String::~String(v24);
      v11 = *(v2 + 360);
      AllianceRole = AllianceMemberEntry::getAllianceRole(*(v2 + 344));
      TID = LogicData::getTID(AllianceRole);
      String = StringTable::getString(TID);
      MovieClip::setText(v11, "clan_role_txt", String);
      v15 = MovieClip::getMovieClipByName(*(v2 + 360), "trophies");
      v16 = MovieClip::getMovieClipByName(v15, "trophy_icon");
      TextFieldByName = MovieClip::getTextFieldByName(v15, "trophies_txt");
      String::format(v23, "%i", v22);
      GUI::setValueWithIcon(v16, TextFieldByName, v23);
      String::~String(v23);
      MovieClip::setChildVisible(*(v2 + 360), "spectate_icon", 0);
      v18 = MovieClip::getMovieClipByName(*(v2 + 360), "rank_icon");
      PlayerInfo::setupRankIcon(v18, *(*(v2 + 344) + 68LL));
      if ( PlayerDisplayData::getPlayerThumbnail(*(*(v2 + 344) + 48LL)) )
      {
        v19 = *(v2 + 384);
        if ( v19 )
          (*(*v19 + 8LL))(v19);
        *(v2 + 384) = 0;
        v20 = ___Znwm(0x18u);
        v21 = MovieClip::getMovieClipByName(*(v2 + 360), "player_icon");
        PlayerIcon::PlayerIcon(v20, v21, *(*(v2 + 344) + 48LL));
        *(v2 + 384) = v20;
      }
      return AllianceMemberItem::refreshOnlineStatus(v2);
    }
  }
  return result;
}
// 912FAC: variable 'v22' is possibly undefined
