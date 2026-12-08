//
// Group: SkinPurchaseOptionDonationPopup
// Total functions: 8
//

//----- (00000000004086C0) ----------------------------------------------------
// Alternative name is '_ZN31SkinPurchaseOptionDonationPopupD1Ev'
double __fastcall SkinPurchaseOptionDonationPopup::~SkinPurchaseOptionDonationPopup(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v2 = *(a1 + 384);
  *a1 = off_D21C90;
  *(a1 + 96) = &off_D21F00;
  if ( v2 )
  {
    LogicPlayerRewardData::destruct(v2);
    v3 = *(a1 + 384);
    if ( v3 )
      (*(*v3 + 8LL))(v3);
    *(a1 + 384) = 0;
  }
  v4 = *(a1 + 392);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 398) = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D21C90: using guessed type void (__fastcall *off_D21C90[2])(SkinPurchaseOptionDonationPopup *__hidden this);
// D21F00: using guessed type __int64 (__fastcall *off_D21F00)(GUIContainer *__hidden this);

//----- (000000000048A188) ----------------------------------------------------
__int64 __fastcall SkinPurchaseOptionDonationPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 600LL))(a1, 0, 0);
}

//----- (0000000000513BD8) ----------------------------------------------------
__int64 SkinPurchaseOptionDonationPopup::getPopupType()
{
  return 122;
}

//----- (00000000006D4BA4) ----------------------------------------------------
void __fastcall SkinPurchaseOptionDonationPopup::~SkinPurchaseOptionDonationPopup(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v2 = a1[48];
  *a1 = off_D21C90;
  a1[12] = &off_D21F00;
  if ( v2 )
  {
    LogicPlayerRewardData::destruct(v2);
    v3 = a1[48];
    if ( v3 )
      (*(*v3 + 8LL))(v3);
    a1[48] = 0;
  }
  v4 = a1[49];
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *(a1 + 23) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 398) = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D21C90: using guessed type void (__fastcall *off_D21C90[2])(SkinPurchaseOptionDonationPopup *__hidden this);
// D21F00: using guessed type __int64 (__fastcall *off_D21F00)(GUIContainer *__hidden this);

//----- (000000000071B8A0) ----------------------------------------------------
// Alternative name is '_ZN31SkinPurchaseOptionDonationPopupC1EP36SkinPurchaseOptionRewardNotification'
void __fastcall SkinPurchaseOptionDonationPopup::SkinPurchaseOptionDonationPopup(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0
  __int64 v5; // x0
  __int64 v6; // x22
  __int64 v7; // x20
  _BOOL4 v8; // w9
  _BOOL4 v9; // w8
  __int64 v10; // x22
  char *v11; // x0
  void *String; // x0
  __int64 v13; // x22
  void *v14; // x0
  __int64 v15; // x21
  __int64 PlayerAvatar; // x0
  void *v17; // x22
  void *TID; // x0
  void *v19; // x0
  __int64 v20; // x0
  __int64 v21; // x21
  _QWORD *v22; // x22
  __int64 v23; // x23
  __int64 v24; // x25
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 MovieClipByName; // x0
  __int64 v28; // x20
  __int64 v29; // x21
  _BYTE v30[16]; // [xsp+8h] [xbp-C8h] BYREF
  int v31[4]; // [xsp+18h] [xbp-B8h] BYREF
  int v32[4]; // [xsp+28h] [xbp-A8h] BYREF
  _BYTE v33[16]; // [xsp+38h] [xbp-98h] BYREF
  _BYTE v34[16]; // [xsp+48h] [xbp-88h] BYREF
  _BYTE v35[16]; // [xsp+58h] [xbp-78h] BYREF
  _BYTE v36[16]; // [xsp+68h] [xbp-68h] BYREF
  _BYTE v37[16]; // [xsp+78h] [xbp-58h] BYREF
  __int64 v38; // [xsp+88h] [xbp-48h]

  v38 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v37, "popup_ranked_mid_season_reward");
  String::String(v36, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5627);
  String::String(v35, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5627);
  String::String(v34, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5627);
  GenericPopup::GenericPopup(a1, v37, 0, 0, v36, v35, v34);
  String::~String(v34);
  String::~String(v35);
  String::~String(v36);
  String::~String(v37);
  *a1 = off_D21C90;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 96) = &off_D21F00;
  *(a1 + 398) = 0;
  *(a1 + 400) = *(a2 + 8);
  *(a1 + 404) = *(a2 + 12);
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(MovieClip, "button_close", 0);
  v5 = GUIContainer::getMovieClip(a1);
  DropGUIContainer::putLocalizedTIDsToTextFields(v5);
  String::String(v33, "button_claim");
  v6 = GenericPopup::addButton(a1, v33, 1);
  String::~String(v33);
  v7 = *(a2 + 56);
  v8 = HomeScreen::findSkinPurchaseOptionOffer(v7) != 0;
  v9 = *(a1 + 404) == 0;
  *(a1 + 405) = v8 && v9;
  v10 = *(v6 + 96);
  if ( v8 && v9 )
    v11 = "TID_RANKED_MIDSEASON_REWARD_POPUP_SHOW_OFFER";
  else
    v11 = "TID_BUTTON_OK";
  String = StringTable::getString(v11);
  MovieClip::setText(v10, "txt", String);
  v13 = GUIContainer::getMovieClip(a1);
  v14 = StringTable::getString("TID_INBOX_CAPTION_65");
  MovieClip::setText(v13, "title_txt", v14);
  String::String(v32, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5627);
  v15 = *(*(v7 + 168) + 88LL);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  if ( PlayerAvatar && !LogicClientAvatar::isHeroOrItemUnlocked(PlayerAvatar, v15) )
  {
    v17 = StringTable::getString("TID_RANKED_MIDSEASON_REWARD_NEEDS_BRAWLER");
    String::String(v30, "<BRAWLER>");
    TID = LogicData::getTID(v15);
    v19 = StringTable::getString(TID);
    String::replace(v17, v30, v19, v31);
    String::operator=(v32, v31);
    String::~String(v31);
    String::~String(v30);
  }
  v20 = GUIContainer::getMovieClip(a1);
  MovieClip::setText(v20, "info_text", v32);
  v21 = ___Znwm(0x10u);
  LogicCondition::LogicCondition(v21, 2, 1);
  v22 = ___Znwm(0x18u);
  v23 = ___Znwm(0x18u);
  v24 = *(*(v7 + 168) + 88LL);
  *(v23 + 16) = LogicData::getInstanceID(v7);
  *(v23 + 8) = v24;
  *v23 = 0x10000001ALL;
  LogicRewardConfig::LogicRewardConfig(v22, v21, v23);
  v25 = ___Znwm(0x18u);
  LogicPlayerRewardData::LogicPlayerRewardData(v25, v22, *(v21 + 12), 0);
  *(a1 + 384) = v25;
  v26 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v26, "mid_season_reward");
  if ( MovieClipByName )
  {
    v28 = MovieClipByName;
    v29 = ___Znwm(0x30u);
    RankedGoalItem::RankedGoalItem(v29, *(*(a1 + 384) + 8LL), *(a1 + 384), v28, 4);
    *(a1 + 392) = v29;
  }
  String::~String(v32);
}
// D21C90: using guessed type void (__fastcall *off_D21C90[2])(SkinPurchaseOptionDonationPopup *__hidden this);
// D21F00: using guessed type __int64 (__fastcall *off_D21F00)(GUIContainer *__hidden this);

//----- (000000000074068C) ----------------------------------------------------
void __fastcall SkinPurchaseOptionDonationPopup::customButtonTapped(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 HomeScreen; // x0
  __int64 HomePage; // x0

  (*(*a1 + 392LL))(a1);
  if ( !*(a1 + 404) )
  {
    Instance = HomeMode::getInstance();
    *(HomeMode::getHomeScreen(Instance) + 458) = *(a1 + 405);
    v3 = HomeMode::getInstance();
    v4 = ___Znwm(0x28u);
    LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v4, *(a1 + 400), 21);
    HomeMode::addCommand(v3, v4);
    *(a1 + 404) = 1;
  }
  v5 = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(v5);
  HomePage = HomeScreen::getHomePage(HomeScreen);
  HomePage::refreshScore(HomePage, 1);
}

//----- (00000000007C2924) ----------------------------------------------------
__int64 SkinPurchaseOptionDonationPopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (000000000090A0F0) ----------------------------------------------------
_QWORD *__fastcall SkinPurchaseOptionDonationPopup::update(__int64 a1, long double a2)
{
  __int64 v4; // x0
  _QWORD *result; // x0

  PopupBase::update(a1, *&a2);
  v4 = *(a1 + 376);
  if ( v4 )
    GemOfferItem::update(v4, a2);
  result = *(a1 + 392);
  if ( result )
    return RankedGoalItem::update(result, a2);
  return result;
}
