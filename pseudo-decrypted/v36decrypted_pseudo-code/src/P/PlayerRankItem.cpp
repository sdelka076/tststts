//
// Group: PlayerRankItem
// Total functions: 4
//

//----- (00000000009ECE60) ----------------------------------------------------
__int64 __fastcall PlayerRankItem::buttonPressed(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x19
  __int64 v4; // x21
  _DWORD *v5; // x0
  int v6; // w1
  int v7; // w2
  _QWORD *v8; // x20

  GameButton::buttonPressed(a1);
  result = AllianceManager::getPopup();
  if ( result )
  {
    v3 = result;
    v4 = ___Znwm(0x188u);
    v5 = ___Znwm(8u);
    v6 = *(a1 + 336);
    v7 = *(a1 + 340);
    v8 = v5;
    LogicLong::LogicLong(v5, v6, v7);
    PlayerInfo::PlayerInfo(v4, v8, 2, 0, 0);
    return AlliancePopup::pushScreen(v3, v4);
  }
  return result;
}

//----- (0000000000A0AC08) ----------------------------------------------------
_QWORD *__fastcall PlayerRankItem::PlayerRankItem(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  unsigned int *Id; // x0
  __int64 v11; // x0
  __int64 v12; // x20
  _DWORD *v13; // x0
  bool isMyAvatarId; // w24
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  int v17; // w1
  __int64 v18; // x25
  _BYTE *v19; // x26
  __int64 v20; // x0
  int v21; // w28
  unsigned int v22; // w8
  int v23; // w25
  unsigned int v24; // w22
  __int64 PlayerAvatar; // x0
  unsigned int HeroLevel; // w0
  __int64 v27; // x0
  __int64 v28; // x23
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x24
  __int64 TextFieldByName; // x23
  __int64 v35; // x21
  __int64 v36; // x22
  __int64 v37; // x22
  _DWORD *AllianceName; // x0
  _QWORD *v39; // x22
  __int64 v40; // x0
  __int64 v41; // x0
  void *String; // x0
  int v44; // [xsp+0h] [xbp-F0h]
  _QWORD v45[2]; // [xsp+18h] [xbp-D8h] BYREF
  _BYTE v46[16]; // [xsp+28h] [xbp-C8h] BYREF
  _BYTE v47[16]; // [xsp+38h] [xbp-B8h] BYREF
  _QWORD v48[2]; // [xsp+48h] [xbp-A8h] BYREF
  _QWORD v49[2]; // [xsp+58h] [xbp-98h] BYREF
  _BYTE v50[16]; // [xsp+68h] [xbp-88h] BYREF
  _BYTE v51[16]; // [xsp+78h] [xbp-78h] BYREF
  _BYTE v52[16]; // [xsp+88h] [xbp-68h] BYREF
  __int64 v53; // [xsp+98h] [xbp-58h]

  v53 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *a1 = off_D781A0;
  LogicLong::LogicLong((a1 + 336));
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 352) = a4;
  Id = RankingEntry::getId(a2);
  *(a1 + 336) = LogicLong::getHigherInt(Id);
  v11 = RankingEntry::getId(a2);
  *(a1 + 340) = LogicLong::getLowerInt(v11);
  v12 = ___Znwm(0xB8u);
  String::String(v52, "sc/ui.sc");
  String::String(v51, "leaderboard_player_item");
  DropGUIContainer::DropGUIContainer(v12, v52, v51);
  String::~String(v51);
  String::~String(v52);
  v13 = RankingEntry::getId(a2);
  isMyAvatarId = StreamItemList::isMyAvatarId(v13);
  MovieClip = GUIContainer::getMovieClip(v12);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "bg");
  if ( isMyAvatarId )
  {
    v17 = 0;
  }
  else if ( (a3 & 1) != 0 )
  {
    v17 = 2;
  }
  else
  {
    v17 = 1;
  }
  MovieClip::gotoAndStopFrameIndex(MovieClipByName, v17);
  v18 = GUIContainer::getMovieClip(v12);
  if ( a3 < 0 )
  {
    v19 = v50;
    String::String(v50, "-");
  }
  else
  {
    v19 = v49;
    String::format(v49, "%d", v44);
  }
  MovieClip::setText(v18, "order_txt", v19);
  String::~String(v19);
  v20 = GUIContainer::getMovieClip(v12);
  MovieClip::setChildVisible(v20, "spectate_icon", 0);
  v21 = *(a1 + 352);
  v22 = *(a2 + 20);
  v23 = v21 | 1;
  if ( (v22 & 0x80000000) != 0 )
  {
    if ( isMyAvatarId
      && HomeMode::getInstance()
      && (HomeMode::getInstance(), (PlayerAvatar = HomeMode::getPlayerAvatar()) != 0) )
    {
      if ( a5 )
        HeroLevel = LogicClientAvatar::getHeroLevel(PlayerAvatar, a5);
      else
        HeroLevel = LogicClientAvatar::getScore(PlayerAvatar);
      v24 = HeroLevel;
    }
    else
    {
      v24 = 0;
    }
  }
  else if ( v21 == 3 )
  {
    v24 = v22 / 0x186A0;
  }
  else
  {
    v24 = *(a2 + 20);
  }
  v27 = GUIContainer::getMovieClip(v12);
  v28 = MovieClip::getMovieClipByName(v27, "trophies");
  *(v28 + 8) = v21 != 3 && v23 != 5;
  v29 = GUIContainer::getMovieClip(v12);
  v30 = MovieClip::getMovieClipByName(v29, "pro_league_points");
  if ( v30 )
  {
    if ( v21 == 3 )
      v28 = v30;
    *(v30 + 8) = v21 == 3;
  }
  v31 = GUIContainer::getMovieClip(v12);
  v32 = MovieClip::getMovieClipByName(v31, "rank_icon");
  if ( v32 )
  {
    *(v32 + 8) = (v21 | 1) == 5;
    if ( v23 == 5 )
      PlayerInfo::setupRankIcon(v32, v24);
  }
  if ( v28 )
  {
    v33 = MovieClip::getMovieClipByName(v28, "trophy_icon");
    TextFieldByName = MovieClip::getTextFieldByName(v28, "trophies_txt");
    String::format(v48, "%i", v44);
    GUI::setValueWithIcon(v33, TextFieldByName, v48);
    String::~String(v48);
  }
  v35 = *(a2 + 24);
  v36 = GUIContainer::getMovieClip(v12);
  if ( v35 )
  {
    String::String(v47, "player_name_txt");
    DecoratedTextField::setupPlayerNameText(v36, v47, *(v35 + 16));
    String::~String(v47);
    if ( PlayerRankingData::getAllianceName(v35) )
    {
      v37 = GUIContainer::getMovieClip(v12);
      AllianceName = PlayerRankingData::getAllianceName(v35);
      StringTable::stripUnsupportedText(AllianceName, v46);
      MovieClip::setText(v37, "clan_name_txt", v46);
      String::~String(v46);
    }
    v39 = ___Znwm(0x18u);
    v40 = GUIContainer::getMovieClip(v12);
    v41 = MovieClip::getMovieClipByName(v40, "player_icon");
    PlayerIcon::PlayerIcon(v39, v41, *(v35 + 16));
    *(a1 + 344) = v39;
  }
  else
  {
    String = StringTable::getString("TID_PLAYER_DATA_MISSING");
    MovieClip::setText(v36, "player_name_txt", String);
  }
  Rect::Rect(v45);
  DisplayObject::getBounds(v12, 0, v45, 0);
  (*(*a1 + 304LL))(a1, v12, 1);
  return Rect::~Rect(v45);
}
// A0AD40: variable 'v44' is possibly undefined
// D781A0: using guessed type void (__fastcall *off_D781A0[2])(PlayerRankItem *__hidden this);

//----- (0000000000A0B044) ----------------------------------------------------
void __fastcall PlayerRankItem::~PlayerRankItem(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[43];
  *a1 = off_D781A0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[42] = 0;
  a1[43] = 0;
  *(a1 + 88) = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D781A0: using guessed type void (__fastcall *off_D781A0[2])(PlayerRankItem *__hidden this);

//----- (0000000000A37D74) ----------------------------------------------------
double __fastcall PlayerRankItem::~PlayerRankItem(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 344);
  *a1 = off_D781A0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  return GameButton::~GameButton(a1);
}
// D781A0: using guessed type void (__fastcall *off_D781A0[2])(PlayerRankItem *__hidden this);
