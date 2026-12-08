//
// Group: RankedSeasonEndPopup
// Total functions: 7
//

//----- (00000000001A3BB0) ----------------------------------------------------
void __fastcall RankedSeasonEndPopup::~RankedSeasonEndPopup(_QWORD *a1)
{
  __int64 v2; // x0
  void *v3; // x0

  v2 = a1[47];
  *a1 = off_D34810;
  a1[12] = &off_D34A80;
  if ( v2 )
  {
    LogicGemOffer::destruct(v2);
    v3 = a1[47];
    if ( v3 )
      ___ZdlPv(v3);
    a1[47] = 0;
  }
  a1[46] = 0;
  a1[47] = 0;
  *(a1 + 381) = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D34810: using guessed type void (__fastcall *off_D34810[2])(RankedSeasonEndPopup *__hidden this);
// D34A80: using guessed type __int64 (__fastcall *off_D34A80)(GUIContainer *__hidden this);

//----- (00000000002A67B8) ----------------------------------------------------
void __fastcall RankedSeasonEndPopup::customButtonTapped(__int64 a1)
{
  __int64 Instance; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 HomeScreen; // x0
  __int64 HomePage; // x0

  (*(*a1 + 392LL))(a1);
  if ( !*(a1 + 388) )
  {
    Instance = HomeMode::getInstance();
    v3 = ___Znwm(0x28u);
    LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v3, *(a1 + 384), 19);
    HomeMode::addCommand(Instance, v3);
    *(a1 + 388) = 1;
  }
  v4 = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(v4);
  HomePage = HomeScreen::getHomePage(HomeScreen);
  HomePage::refreshScore(HomePage, 1);
}

//----- (000000000053ECE4) ----------------------------------------------------
// Alternative name is '_ZN20RankedSeasonEndPopupD1Ev'
double __fastcall RankedSeasonEndPopup::~RankedSeasonEndPopup(_QWORD *a1)
{
  __int64 v2; // x0
  void *v3; // x0

  v2 = a1[47];
  *a1 = off_D34810;
  a1[12] = &off_D34A80;
  if ( v2 )
  {
    LogicGemOffer::destruct(v2);
    v3 = a1[47];
    if ( v3 )
      ___ZdlPv(v3);
    a1[47] = 0;
  }
  a1[46] = 0;
  a1[47] = 0;
  *(a1 + 381) = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D34810: using guessed type void (__fastcall *off_D34810[2])(RankedSeasonEndPopup *__hidden this);
// D34A80: using guessed type __int64 (__fastcall *off_D34A80)(GUIContainer *__hidden this);

//----- (0000000000563548) ----------------------------------------------------
// Alternative name is '_ZN20RankedSeasonEndPopupC1EP27RankedSeasonEndNotification'
void __fastcall RankedSeasonEndPopup::RankedSeasonEndPopup(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0
  __int64 v5; // x21
  __int64 v6; // x21
  char *v7; // x0
  void *String; // x0
  __int64 v9; // x21
  void *v10; // x0
  __int64 v11; // x0
  __int64 MovieClipByName; // x0
  __int64 v13; // x21
  __int64 v14; // x22
  __int64 v15; // x0
  int v16; // w4
  __int64 v17; // x23
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x20
  void *v21; // x0
  __int64 v22; // x0
  int v23; // w1
  __int64 v24; // x0
  _BYTE v25[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v26[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v27[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v28[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v29[16]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v30; // [xsp+58h] [xbp-38h]

  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v29, "popup_ranked_league_season_over");
  String::String(v28, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5201);
  String::String(v27, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5201);
  String::String(v26, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5201);
  GenericPopup::GenericPopup(a1, v29, 0, 0, v28, v27, v26);
  String::~String(v26);
  String::~String(v27);
  String::~String(v28);
  String::~String(v29);
  *a1 = off_D34810;
  *(a1 + 96) = &off_D34A80;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 384) = *(a2 + 8);
  *(a1 + 388) = *(a2 + 12);
  MovieClip = GUIContainer::getMovieClip(a1);
  DropGUIContainer::putLocalizedTIDsToTextFields(MovieClip);
  String::String(v25, "button_claim");
  v5 = GenericPopup::addButton(a1, v25, 1);
  String::~String(v25);
  v6 = *(v5 + 96);
  if ( *(a1 + 388) )
    v7 = "TID_BUTTON_OK";
  else
    v7 = "TID_RANKED_SEASON_END_POPUP_CLAIM";
  String = StringTable::getString(v7);
  MovieClip::setText(v6, "txt", String);
  v9 = GUIContainer::getMovieClip(a1);
  v10 = StringTable::getString("TID_RANKED_SEASON_END_POPUP_TITLE");
  MovieClip::setText(v9, "title_txt", v10);
  v11 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v11, "rank_reward_sp");
  if ( MovieClipByName )
  {
    v13 = MovieClipByName;
    v14 = LogicGemOffer::copy(*(a2 + 64));
    *(a1 + 376) = v14;
    v15 = ___Znwm(0x20u);
    if ( *(a2 + 52) <= *(a2 + 56) )
      v16 = *(a2 + 56);
    else
      v16 = *(a2 + 52);
    v17 = v15;
    RankedRewardItem::RankedRewardItem(v15, v14, v13, 2, v16);
    *(a1 + 368) = v17;
  }
  v18 = GUIContainer::getMovieClip(a1);
  v19 = MovieClip::getMovieClipByName(v18, "rank_highest_info_item");
  if ( v19 )
  {
    v20 = v19;
    v21 = StringTable::getString("TID_RANKED_SEASON_END_POPUP_HIGHEST_RANK");
    MovieClip::setText(v20, "highest_txt", v21);
    v22 = MovieClip::getMovieClipByName(v20, "rank_icon");
    if ( *(a2 + 52) <= *(a2 + 56) )
      v23 = *(a2 + 56);
    else
      v23 = *(a2 + 52);
    PlayerInfo::setupRankIcon(v22, v23);
    v24 = MovieClip::getMovieClipByName(v20, "rank_mode_label");
    BattleEndPopup::setupRankedModeLabel(v24, *(a2 + 52) >= *(a2 + 56));
  }
}
// D34810: using guessed type void (__fastcall *off_D34810[2])(RankedSeasonEndPopup *__hidden this);
// D34A80: using guessed type __int64 (__fastcall *off_D34A80)(GUIContainer *__hidden this);

//----- (00000000005FA8C4) ----------------------------------------------------
__int64 __fastcall RankedSeasonEndPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 600LL))(a1, 0, 0);
}

//----- (0000000000714778) ----------------------------------------------------
__int64 RankedSeasonEndPopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (00000000008905E8) ----------------------------------------------------
__int64 RankedSeasonEndPopup::getPopupType()
{
  return 116;
}
