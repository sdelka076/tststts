//
// Group: OfflineFriendInviteItem
// Total functions: 14
//

//----- (000000000019843C) ----------------------------------------------------
__int64 __fastcall OfflineFriendInviteItem::refreshIcon(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // x0

  result = MovieClip::getMovieClipByName(*(a1 + 96), a2);
  if ( result )
    *(result + 8) = a3 & 1;
  return result;
}

//----- (0000000000234C50) ----------------------------------------------------
__int64 __fastcall OfflineFriendInviteItem::buttonClicked(__int64 result, __int64 a2)
{
  __int64 v2; // x20
  __int64 v3; // x19

  if ( *(result + 360) == a2 )
  {
    v2 = TeamManager::sm_pInstance;
    v3 = result;
    if ( !TeamManager::sm_pInstance )
    {
      v2 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v2);
      TeamManager::sm_pInstance = v2;
    }
    result = TeamManager::inviteSnsFriendAndCreateTeamIfNeeded(v2, *(*(v3 + 344) + 8LL));
    if ( (result & 1) != 0 )
      return OfflineFriendInviteItem::setInviteState(v3, 1);
  }
  return result;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (000000000023BBE4) ----------------------------------------------------
void __fastcall OfflineFriendInviteItem::~OfflineFriendInviteItem(void *a1)
{
  OfflineFriendInviteItem::~OfflineFriendInviteItem(a1);
  ___ZdlPv(a1);
}

//----- (0000000000242A0C) ----------------------------------------------------
void __fastcall OfflineFriendInviteItem::update(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 384);
  if ( v1 )
    AvatarProfilePicture::update(v1, *FriendsManager::sm_pInstance, 1);
}
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;

//----- (00000000002837AC) ----------------------------------------------------
__int64 __fastcall OfflineFriendInviteItem::getInviteState(__int64 a1)
{
  return *(a1 + 408);
}

//----- (00000000002C211C) ----------------------------------------------------
// Alternative name is '_ZN23OfflineFriendInviteItemC1Ev'
void __fastcall OfflineFriendInviteItem::OfflineFriendInviteItem(__int64 a1)
{
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  __int64 v4; // x20
  __int64 v5; // x22

  GameButton::GameButton(a1);
  *a1 = off_D3A860;
  *(a1 + 336) = &off_D3AA00;
  String::String((a1 + 392));
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  String::operator=(a1 + 392, "OfflineFriendInviteItem");
  *(a1 + 408) = 0;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  *(a1 + 368) = 0;
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "friend_offline_entry");
  (*(*a1 + 296LL))(a1, MovieClip, 0);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "button_invite");
  if ( MovieClipByName )
  {
    v4 = MovieClipByName;
    v5 = ___Znwm(0x150u);
    GameButton::GameButton(v5);
    *(a1 + 360) = v5;
    CustomButton::setButtonListener(v5, a1 + 336);
    (*(**(a1 + 360) + 296LL))(*(a1 + 360), v4, 1);
    OfflineFriendInviteItem::setInviteState(a1, 0);
    Sprite::addChild(a1, *(a1 + 360));
  }
}
// D3A860: using guessed type void (__fastcall *off_D3A860[2])(OfflineFriendInviteItem *__hidden this);
// D3AA00: using guessed type __int64 (__fastcall *off_D3AA00)(OfflineFriendInviteItem *__hidden this);

//----- (000000000049DBDC) ----------------------------------------------------
__int64 __fastcall OfflineFriendInviteItem::refreshSourceIcons(__int64 a1, __int64 a2, _BYTE *a3)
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

//----- (000000000050F43C) ----------------------------------------------------
__int64 __fastcall OfflineFriendInviteItem::setInviteState(__int64 a1, int a2)
{
  int v4; // w21
  __int64 v5; // x20
  char *v6; // x0
  void *String; // x0
  __int64 result; // x0

  if ( *(a1 + 408) == 2 && a2 == 0 )
    v4 = 2;
  else
    v4 = a2;
  if ( v4 == 2 )
  {
    v5 = *(a1 + 360);
    v6 = "TID_KAKAO_TEAM_INVITED";
  }
  else
  {
    v5 = *(a1 + 360);
    if ( v4 == 1 )
      v6 = "TID_KAKAO_TEAM_INVITING";
    else
      v6 = "TID_KAKAO_TEAM_INVITE";
  }
  String = StringTable::getString(v6);
  (*(*v5 + 368LL))(v5, String, 1);
  result = CustomButton::setEnabled(*(a1 + 360), v4 == 0);
  *(a1 + 408) = v4;
  return result;
}

//----- (0000000000586C48) ----------------------------------------------------
void __fastcall OfflineFriendInviteItem::setStatus(__int64 a1, char a2, __int64 a3)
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
      String::String(v7, &str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1088);
      String::replace(String, v8, v7, v9);
      TextField::setText(v5, v9);
      String::~String(v9);
      String::~String(v7);
      String::~String(v8);
    }
  }
}

//----- (00000000006CC264) ----------------------------------------------------
__int64 __fastcall OfflineFriendInviteItem::setPlayer(__int64 a1, __int64 a2)
{
  __int64 v3; // x0

  v3 = *(a1 + 344);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *(a1 + 344) = a2;
  return OfflineFriendInviteItem::refresh(a1);
}

//----- (00000000007E14D4) ----------------------------------------------------
__int64 __fastcall OfflineFriendInviteItem::refresh(__int64 result)
{
  __int64 v1; // x20
  __int64 *v2; // x19
  __int64 v3; // x0
  __int64 v4; // x8
  _QWORD *v5; // x20
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x20
  _QWORD *v8; // x21
  __int64 v9; // x22
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 v12; // x0
  int v13; // [xsp+0h] [xbp-70h]
  _QWORD v14[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v15[2]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v16[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v17; // [xsp+38h] [xbp-38h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(result + 344) )
  {
    v1 = *(result + 96);
    v2 = result;
    String::String(v16, "player_name_txt");
    DecoratedTextField::setupPlayerNameText(v1, v16, *(v2[43] + 56));
    String::~String(v16);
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
    MovieClip::setText(v2[12], "real_name_txt", v4 + 40);
    TextFieldByName = MovieClip::getTextFieldByName(v2[12], "trophy_txt");
    if ( (TextField::getAlign(TextFieldByName) & 2) != 0 )
    {
      v9 = MovieClip::getMovieClipByName(v2[12], "trophy_icon");
      v8 = v15;
      String::format(v15, "%i", v13);
      GUI::setValueWithIcon(v9, TextFieldByName, v15);
    }
    else
    {
      v8 = v14;
      String::format(v14, "%i", v13);
      TextField::setText(TextFieldByName, v14);
    }
    String::~String(v8);
    if ( MovieClip::getTextFieldByName(v2[12], "friend_picture") )
    {
      if ( !v2[48] )
      {
        v10 = MovieClip::getTextFieldByName(v2[12], "friend_picture");
        v11 = ___Znwm(0x90u);
        AvatarProfilePicture::AvatarProfilePicture(v11, *(v2[43] + 8), v10);
        v2[48] = v11;
      }
    }
    v12 = MovieClip::getTextFieldByName(v2[12], "clan_name_txt");
    *(v12 + 78) = 1;
    return OfflineFriendInviteItem::refreshSourceIcons(v12, v2[12], v2[43]);
  }
  return result;
}
// 7E15DC: variable 'v13' is possibly undefined

//----- (00000000008EC7B4) ----------------------------------------------------
__int64 __fastcall OfflineFriendInviteItem::setIndex(__int64 a1, int a2)
{
  __int64 MovieClipByName; // x0
  int v4; // w8

  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "bg");
  if ( a2 >= 0 )
    v4 = a2;
  else
    v4 = a2 + 1;
  return MovieClip::gotoAndStopFrameIndex(MovieClipByName, a2 - (v4 & 0xFFFFFFFE));
}

//----- (0000000000900EB4) ----------------------------------------------------
// Alternative name is '_ZN23OfflineFriendInviteItemD1Ev'
double __fastcall OfflineFriendInviteItem::~OfflineFriendInviteItem(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  v2 = *(a1 + 360);
  *a1 = off_D3A860;
  *(a1 + 336) = &off_D3AA00;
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
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  v7 = String::operator=(a1 + 392, "OfflineFriendInviteItem");
  *(a1 + 408) = 0;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  String::~String(v7);
  return GameButton::~GameButton(a1);
}
// D3A860: using guessed type void (__fastcall *off_D3A860[2])(OfflineFriendInviteItem *__hidden this);
// D3AA00: using guessed type __int64 (__fastcall *off_D3AA00)(OfflineFriendInviteItem *__hidden this);

//----- (00000000009C5860) ----------------------------------------------------
__int64 __fastcall OfflineFriendInviteItem::getAnalyticsName(__int64 a1)
{
  return a1 + 392;
}
