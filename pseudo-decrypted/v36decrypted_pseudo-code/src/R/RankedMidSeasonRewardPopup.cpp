//
// Group: RankedMidSeasonRewardPopup
// Total functions: 7
//

//----- (00000000001AF6F8) ----------------------------------------------------
// Alternative name is '_ZN26RankedMidSeasonRewardPopupD1Ev'
double __fastcall RankedMidSeasonRewardPopup::~RankedMidSeasonRewardPopup(_QWORD *a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20
  __int64 v4; // x0

  v2 = a1[46];
  *a1 = off_D2A638;
  v3 = a1 + 46;
  a1[12] = &off_D2A8A8;
  if ( v2 )
  {
    LogicPlayerRewardData::destruct(v2);
    if ( *v3 )
      (*(**v3 + 8LL))(*v3);
    *v3 = 0;
  }
  v4 = a1[47];
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *v3 = 0;
  a1[47] = 0;
  *(a1 + 382) = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D2A638: using guessed type void (__fastcall *off_D2A638[2])(RankedMidSeasonRewardPopup *__hidden this);
// D2A8A8: using guessed type __int64 (__fastcall *off_D2A8A8)(GUIContainer *__hidden this);

//----- (000000000021F4A8) ----------------------------------------------------
__int64 __fastcall RankedMidSeasonRewardPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 600LL))(a1, 0, 0);
}

//----- (0000000000453B78) ----------------------------------------------------
__int64 RankedMidSeasonRewardPopup::getPopupType()
{
  return 117;
}

//----- (0000000000459164) ----------------------------------------------------
__int64 RankedMidSeasonRewardPopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (0000000000513500) ----------------------------------------------------
void __fastcall RankedMidSeasonRewardPopup::customButtonTapped(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 HomeScreen; // x0
  __int64 HomePage; // x0

  (*(*a1 + 392LL))(a1);
  if ( !*(a1 + 388) )
  {
    Instance = HomeMode::getInstance();
    *(HomeMode::getHomeScreen(Instance) + 458) = *(a1 + 389);
    v3 = HomeMode::getInstance();
    v4 = ___Znwm(0x28u);
    LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v4, *(a1 + 384), 20);
    HomeMode::addCommand(v3, v4);
    *(a1 + 388) = 1;
  }
  v5 = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(v5);
  HomePage = HomeScreen::getHomePage(HomeScreen);
  HomePage::refreshScore(HomePage, 1);
}

//----- (00000000006FAE7C) ----------------------------------------------------
void __fastcall RankedMidSeasonRewardPopup::~RankedMidSeasonRewardPopup(_QWORD *a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20
  __int64 v4; // x0

  v2 = a1[46];
  *a1 = off_D2A638;
  v3 = a1 + 46;
  a1[12] = &off_D2A8A8;
  if ( v2 )
  {
    LogicPlayerRewardData::destruct(v2);
    if ( *v3 )
      (*(**v3 + 8LL))(*v3);
    *v3 = 0;
  }
  v4 = a1[47];
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *v3 = 0;
  a1[47] = 0;
  *(a1 + 382) = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D2A638: using guessed type void (__fastcall *off_D2A638[2])(RankedMidSeasonRewardPopup *__hidden this);
// D2A8A8: using guessed type __int64 (__fastcall *off_D2A8A8)(GUIContainer *__hidden this);

//----- (00000000008F4938) ----------------------------------------------------
// Alternative name is '_ZN26RankedMidSeasonRewardPopupC1EP33RankedMidSeasonRewardNotification'
void __fastcall RankedMidSeasonRewardPopup::RankedMidSeasonRewardPopup(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0
  __int64 v5; // x0
  __int64 v6; // x22
  _DWORD *Reward; // x0
  int v8; // w24
  _DWORD *v9; // x21
  __int64 Skin; // x0
  _BOOL4 v11; // w11
  _BOOL4 v12; // w8
  char *v13; // x0
  __int64 v14; // x22
  void *String; // x0
  __int64 v16; // x22
  void *v17; // x0
  __int64 v18; // x21
  __int64 PlayerAvatar; // x0
  void *v20; // x22
  void *TID; // x0
  void *v22; // x0
  __int64 v23; // x0
  __int64 v24; // x21
  _QWORD *v25; // x0
  __int64 v26; // x8
  __int64 v27; // x20
  __int64 Condition; // x0
  __int64 v29; // x0
  __int64 MovieClipByName; // x0
  __int64 v31; // x20
  __int64 v32; // x21
  _BYTE v33[16]; // [xsp+8h] [xbp-B8h] BYREF
  int v34[4]; // [xsp+18h] [xbp-A8h] BYREF
  int v35[4]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v36[16]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v37[16]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v38[16]; // [xsp+58h] [xbp-68h] BYREF
  _BYTE v39[16]; // [xsp+68h] [xbp-58h] BYREF
  _BYTE v40[16]; // [xsp+78h] [xbp-48h] BYREF
  __int64 v41; // [xsp+88h] [xbp-38h]

  v41 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v40, "popup_ranked_mid_season_reward");
  String::String(v39, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5124);
  String::String(v38, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5124);
  String::String(v37, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5124);
  GenericPopup::GenericPopup(a1, v40, 0, 0, v39, v38, v37);
  String::~String(v37);
  String::~String(v38);
  String::~String(v39);
  String::~String(v40);
  *a1 = off_D2A638;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 96) = &off_D2A8A8;
  *(a1 + 382) = 0;
  *(a1 + 384) = *(a2 + 8);
  *(a1 + 388) = *(a2 + 12);
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(MovieClip, "button_close", 0);
  v5 = GUIContainer::getMovieClip(a1);
  DropGUIContainer::putLocalizedTIDsToTextFields(v5);
  String::String(v36, "button_claim");
  v6 = GenericPopup::addButton(a1, v36, 1);
  String::~String(v36);
  Reward = LogicRewardConfig::getReward(*(a2 + 56));
  v8 = *Reward;
  v9 = Reward;
  if ( *Reward == 26 )
  {
    Skin = LogicGemOffer::getSkin(Reward);
    v11 = HomeScreen::findSkinPurchaseOptionOffer(Skin) != 0;
    v12 = *(a1 + 388) == 0;
    *(a1 + 389) = v11 && v12;
    if ( v11 && v12 )
      v13 = "TID_RANKED_MIDSEASON_REWARD_POPUP_SHOW_OFFER";
    else
      v13 = "TID_BUTTON_OK";
  }
  else
  {
    if ( *(a1 + 388) )
      v13 = "TID_BUTTON_OK";
    else
      v13 = "TID_RANKED_MIDSEASON_REWARD_POPUP_CLAIM";
    *(a1 + 389) = 0;
  }
  v14 = *(v6 + 96);
  String = StringTable::getString(v13);
  MovieClip::setText(v14, "txt", String);
  v16 = GUIContainer::getMovieClip(a1);
  v17 = StringTable::getString("TID_RANKED_MIDSEASON_REWARD_POPUP_TITLE");
  MovieClip::setText(v16, "title_txt", v17);
  String::String(v35, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5124);
  if ( v8 == 26 )
  {
    if ( LogicGemOffer::getSkin(v9) )
    {
      v18 = *(*(LogicGemOffer::getSkin(v9) + 168) + 88LL);
      HomeMode::getInstance();
      PlayerAvatar = HomeMode::getPlayerAvatar();
      if ( PlayerAvatar )
      {
        if ( !LogicClientAvatar::isHeroOrItemUnlocked(PlayerAvatar, v18) )
        {
          v20 = StringTable::getString("TID_RANKED_MIDSEASON_REWARD_NEEDS_BRAWLER");
          String::String(v33, "<BRAWLER>");
          TID = LogicData::getTID(v18);
          v22 = StringTable::getString(TID);
          String::replace(v20, v33, v22, v34);
          String::operator=(v35, v34);
          String::~String(v34);
          String::~String(v33);
        }
      }
    }
  }
  v23 = GUIContainer::getMovieClip(a1);
  MovieClip::setText(v23, "info_text", v35);
  v24 = ___Znwm(0x18u);
  v25 = LogicRewardConfig::copy(*(a2 + 56));
  v26 = *(a2 + 56);
  v27 = v25;
  Condition = LogicRewardConfig::getCondition(v26);
  LogicPlayerRewardData::LogicPlayerRewardData(v24, v27, *(Condition + 12), 0);
  *(a1 + 368) = v24;
  v29 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v29, "mid_season_reward");
  if ( MovieClipByName )
  {
    v31 = MovieClipByName;
    v32 = ___Znwm(0x30u);
    RankedGoalItem::RankedGoalItem(v32, *(*(a1 + 368) + 8LL), *(a1 + 368), v31, 3);
    *(a1 + 376) = v32;
  }
  String::~String(v35);
}
// D2A638: using guessed type void (__fastcall *off_D2A638[2])(RankedMidSeasonRewardPopup *__hidden this);
// D2A8A8: using guessed type __int64 (__fastcall *off_D2A8A8)(GUIContainer *__hidden this);
// DDF9C8: using guessed type unsigned __int16 indic_table[1784];
