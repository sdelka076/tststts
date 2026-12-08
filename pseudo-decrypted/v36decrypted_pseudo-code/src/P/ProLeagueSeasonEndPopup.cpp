//
// Group: ProLeagueSeasonEndPopup
// Total functions: 6
//

//----- (000000000022F1E4) ----------------------------------------------------
// Alternative name is '_ZN23ProLeagueSeasonEndPopupC1EP30ProLeagueSeasonEndNotification'
void __fastcall ProLeagueSeasonEndPopup::ProLeagueSeasonEndPopup(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 TextFieldByName; // x21
  char *v8; // x0
  void *String; // x0
  __int64 v10; // x0
  __int64 v11; // x21
  void *v12; // x0
  __int64 v13; // x0
  __int64 MovieClipByName; // x22
  __int64 v15; // x20
  __int64 v16; // x21
  __int64 v17; // x22
  void *v18; // x0
  __int64 v19; // x22
  void *v20; // x0
  __int64 v21; // x22
  void *v22; // x0
  __int64 v23; // x22
  void *v24; // x0
  __int64 v25; // x23
  __int64 v26; // x21
  __int64 v27; // x21
  __int64 v28; // x19
  int v29; // [xsp+0h] [xbp-D0h]
  int v30; // [xsp+0h] [xbp-D0h]
  int v31; // [xsp+0h] [xbp-D0h]
  int v32; // [xsp+0h] [xbp-D0h]
  _QWORD v33[2]; // [xsp+8h] [xbp-C8h] BYREF
  _QWORD v34[2]; // [xsp+18h] [xbp-B8h] BYREF
  _QWORD v35[2]; // [xsp+28h] [xbp-A8h] BYREF
  _QWORD v36[2]; // [xsp+38h] [xbp-98h] BYREF
  _BYTE v37[16]; // [xsp+48h] [xbp-88h] BYREF
  _BYTE v38[16]; // [xsp+58h] [xbp-78h] BYREF
  _BYTE v39[16]; // [xsp+68h] [xbp-68h] BYREF
  _BYTE v40[16]; // [xsp+78h] [xbp-58h] BYREF
  _BYTE v41[16]; // [xsp+88h] [xbp-48h] BYREF
  __int64 v42; // [xsp+98h] [xbp-38h]

  v42 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v41, "popup_pro_league_season_over");
  String::String(v40, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4678);
  String::String(v39, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4678);
  String::String(v38, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4678);
  GenericPopup::GenericPopup(a1, v41, 0, 0, v40, v39, v38);
  String::~String(v38);
  String::~String(v39);
  String::~String(v40);
  String::~String(v41);
  *a1 = off_D23648;
  *(a1 + 96) = &off_D238B8;
  *(a1 + 364) = *(a2 + 8);
  *(a1 + 368) = *(a2 + 12);
  MovieClip = GUIContainer::getMovieClip(a1);
  DropGUIContainer::putLocalizedTIDsToTextFields(MovieClip);
  v5 = GUIContainer::getMovieClip(a1);
  *(MovieClip::getMovieClipByName(v5, "button_close") + 8) = 0;
  String::String(v37, "button_claim");
  v6 = GenericPopup::addButton(a1, v37, 1);
  String::~String(v37);
  TextFieldByName = MovieClip::getTextFieldByName(*(v6 + 96), "txt");
  if ( *(a1 + 368) )
    v8 = "TID_BUTTON_OK";
  else
    v8 = "TID_BUTTON_CLAIM";
  String = StringTable::getString(v8);
  TextField::setText(TextFieldByName, String);
  v10 = GUIContainer::getMovieClip(a1);
  v11 = MovieClip::getTextFieldByName(v10, "title_txt");
  v12 = StringTable::getString("TID_PRO_LEAGUE_SEASON_END_POPUP_TITLE");
  TextField::setText(v11, v12);
  LODWORD(v11) = *(a2 + 64) < 1;
  v13 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v13, "rewards");
  MovieClip::gotoAndStopFrameIndex(MovieClipByName, v11);
  v15 = MovieClip::getMovieClipByName(MovieClipByName, "reward_rank");
  v16 = MovieClip::getMovieClipByName(MovieClipByName, "reward_points");
  v17 = MovieClip::getTextFieldByName(v16, "points_label_txt");
  v18 = StringTable::getString("TID_PRO_LEAGUE_SEASON_END_POPUP_FINAL_POINTS");
  MovieClipHelper::setTextAndScaleIfNecessary(v17, v18, 0, 0);
  v19 = MovieClip::getTextFieldByName(v16, "points_reward_label_txt");
  v20 = StringTable::getString("TID_PRO_LEAGUE_SEASON_END_POPUP_STAR_POINTS");
  MovieClipHelper::setTextAndScaleIfNecessary(v19, v20, 0, 0);
  v21 = MovieClip::getTextFieldByName(v15, "rank_label_txt");
  v22 = StringTable::getString("TID_PRO_LEAGUE_SEASON_END_POPUP_FINAL_RANK");
  MovieClipHelper::setTextAndScaleIfNecessary(v21, v22, 0, 0);
  v23 = MovieClip::getTextFieldByName(v15, "rank_reward_label_txt");
  v24 = StringTable::getString("TID_PRO_LEAGUE_SEASON_END_POPUP_STAR_POINTS");
  MovieClipHelper::setTextAndScaleIfNecessary(v23, v24, 0, 0);
  v25 = MovieClip::getTextFieldByName(v16, "points_txt");
  String::format(v36, "%i", v29);
  TextField::setText(v25, v36);
  String::~String(v36);
  v26 = MovieClip::getTextFieldByName(v16, "points_reward_txt");
  String::format(v35, "%i", v30);
  TextField::setText(v26, v35);
  String::~String(v35);
  v27 = MovieClip::getTextFieldByName(v15, "rank_txt");
  String::format(v34, "%i", v31);
  TextField::setText(v27, v34);
  String::~String(v34);
  v28 = MovieClip::getTextFieldByName(v15, "rank_reward_txt");
  String::format(v33, "%i", v32);
  TextField::setText(v28, v33);
  String::~String(v33);
}
// 22F4B8: variable 'v29' is possibly undefined
// 22F4F0: variable 'v30' is possibly undefined
// 22F528: variable 'v31' is possibly undefined
// 22F560: variable 'v32' is possibly undefined
// D23648: using guessed type void (__fastcall *off_D23648[2])(ProLeagueSeasonEndPopup *__hidden this);
// D238B8: using guessed type __int64 (__fastcall *off_D238B8)(GUIContainer *__hidden this);

//----- (000000000035B4E0) ----------------------------------------------------
void __fastcall ProLeagueSeasonEndPopup::customButtonTapped(__int64 a1)
{
  __int64 Instance; // x20
  __int64 v3; // x0
  int v4; // w1
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 HomeScreen; // x0
  __int64 HomePage; // x0

  (*(*a1 + 392LL))(a1);
  if ( !*(a1 + 368) )
  {
    Instance = HomeMode::getInstance();
    v3 = ___Znwm(0x28u);
    v4 = *(a1 + 364);
    v5 = v3;
    LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v3, v4, 14);
    HomeMode::addCommand(Instance, v5);
  }
  v6 = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(v6);
  HomePage = HomeScreen::getHomePage(HomeScreen);
  HomePage::refreshScore(HomePage, 1);
}

//----- (00000000003F8BF0) ----------------------------------------------------
__int64 __fastcall ProLeagueSeasonEndPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 600LL))(a1, 0, 0);
}

//----- (0000000000576BA0) ----------------------------------------------------
__int64 ProLeagueSeasonEndPopup::getPopupType()
{
  return 80;
}

//----- (000000000061D1E8) ----------------------------------------------------
void __fastcall ProLeagueSeasonEndPopup::~ProLeagueSeasonEndPopup(void *a1)
{
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}

//----- (00000000008BE48C) ----------------------------------------------------
__int64 ProLeagueSeasonEndPopup::allowClosingFromModalTapping()
{
  return 0;
}
