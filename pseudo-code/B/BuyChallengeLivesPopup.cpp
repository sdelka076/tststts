//
// Group: BuyChallengeLivesPopup
// Total functions: 8
//

//----- (0000000000197708) ----------------------------------------------------
// Alternative name is '_ZN22BuyChallengeLivesPopupC1Ev'
void __fastcall BuyChallengeLivesPopup::BuyChallengeLivesPopup(__int64 a1)
{
  __int64 ConfData; // x21
  int ExtraType; // w0
  __int64 ChallengeByType; // x20
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x23
  void *String; // x22
  __int64 v8; // x0
  __int64 MovieClipByName; // x21
  void *v10; // x23
  int CostInGems; // w0
  void *v12; // x21
  int LivesPurchasesRemaining; // w0
  __int64 v14; // x0
  __int64 v15; // x21
  char *v16; // x1
  __int64 v17; // x22
  unsigned int CostToBuyLives; // w23
  _OWORD *v19; // x21
  __int64 v20; // x0
  int v21; // [xsp+0h] [xbp-170h]
  _DWORD v22[4]; // [xsp+8h] [xbp-168h] BYREF
  _BYTE v23[16]; // [xsp+18h] [xbp-158h] BYREF
  _BYTE v24[16]; // [xsp+28h] [xbp-148h] BYREF
  _BYTE v25[16]; // [xsp+38h] [xbp-138h] BYREF
  _QWORD v26[2]; // [xsp+48h] [xbp-128h] BYREF
  _BYTE v27[16]; // [xsp+58h] [xbp-118h] BYREF
  _BYTE v28[16]; // [xsp+68h] [xbp-108h] BYREF
  _BYTE v29[16]; // [xsp+78h] [xbp-F8h] BYREF
  _QWORD v30[2]; // [xsp+88h] [xbp-E8h] BYREF
  _BYTE v31[16]; // [xsp+98h] [xbp-D8h] BYREF
  _BYTE v32[16]; // [xsp+A8h] [xbp-C8h] BYREF
  _QWORD v33[2]; // [xsp+B8h] [xbp-B8h] BYREF
  _BYTE v34[16]; // [xsp+C8h] [xbp-A8h] BYREF
  _BYTE v35[16]; // [xsp+D8h] [xbp-98h] BYREF
  _BYTE v36[16]; // [xsp+E8h] [xbp-88h] BYREF
  _BYTE v37[16]; // [xsp+F8h] [xbp-78h] BYREF
  _BYTE v38[16]; // [xsp+108h] [xbp-68h] BYREF
  _BYTE v39[16]; // [xsp+118h] [xbp-58h] BYREF
  __int64 v40; // [xsp+128h] [xbp-48h]

  v40 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v39, "purchase_attempts_popup");
  String::String(v38, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3643);
  String::String(v37, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3643);
  String::String(v36, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3643);
  GenericPopup::GenericPopup(a1, v39, 0, 0, v38, v37, v36);
  String::~String(v36);
  String::~String(v37);
  String::~String(v38);
  String::~String(v39);
  *a1 = off_D63250;
  *(a1 + 96) = &off_D634C0;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  HomeMode::getInstance();
  ConfData = HomeMode::getConfData();
  ExtraType = ChampionshipChallengePopup::getExtraType();
  ChallengeByType = LogicDataTables::getChallengeByType(ExtraType);
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "TID_CHALLENGE_BUY_LIVES_POPUP");
  String = StringTable::getString("TID_CHALLENGE_BUY_LIVES_POPUP");
  String::String(v34, "<NUM>");
  LogicConfData::getIntValue(ConfData, 10039);
  String::format(v33, "%i", v21);
  String::replace(String, v34, v33, v35);
  TextField::setText(TextFieldByName, v35);
  String::~String(v35);
  String::~String(v33);
  String::~String(v34);
  if ( *(ChallengeByType + 104) )
  {
    v8 = GUIContainer::getMovieClip(a1);
    MovieClipByName = MovieClip::getMovieClipByName(v8, "price_gems");
    v10 = StringTable::getString("TID_CHALLENGE_SKIN_PRIZE");
    String::String(v31, "<NUM>");
    CostInGems = LogicSkinData::getCostInGems(*(ChallengeByType + 104));
    String::valueOf(CostInGems, v30);
    String::replace(v10, v31, v30, v32);
    MovieClip::setText(MovieClipByName, "TID_CHALLENGE_SKIN_PRIZE", v32);
    String::~String(v32);
    String::~String(v30);
    String::~String(v31);
  }
  String::String(v29, "TID_CHALLENGE_BUY_LIVES_REMAINING");
  v12 = StringTable::getString("TID_CHALLENGE_BUY_LIVES_REMAINING");
  String::String(v27, "<NUM>");
  LivesPurchasesRemaining = ChampionshipChallengePopup::getLivesPurchasesRemaining();
  String::valueOf(LivesPurchasesRemaining, v26);
  String::replace(v12, v27, v26, v28);
  GenericPopup::setText(a1, v29, v28);
  String::~String(v28);
  String::~String(v26);
  String::~String(v27);
  String::~String(v29);
  v14 = GUIContainer::getMovieClip(a1);
  v15 = MovieClip::getMovieClipByName(v14, "challenge_lives");
  if ( ChampionshipChallengePopup::getMaxLives() == 3 )
    v16 = "3_lives";
  else
    v16 = "4_lives";
  MovieClip::gotoAndStop(v15, v16);
  *(a1 + 360) = 1;
  GenericPopup::hideGenericButtons(a1);
  String::String(v25, "button_close");
  String::String(v24, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3643);
  GenericPopup::addCloseButton(a1, v25, v24);
  String::~String(v24);
  String::~String(v25);
  String::String(v23, "ok_button");
  *(a1 + 368) = GenericPopup::addButton(a1, v23, 1);
  String::~String(v23);
  Shop::hidePriceElementChildren(*(*(a1 + 368) + 96LL));
  v17 = *(*(a1 + 368) + 96LL);
  CostToBuyLives = ChampionshipChallengePopup::getCostToBuyLives();
  String::String(v22, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3643);
  Shop::setGemPrice(v17, CostToBuyLives, v22);
  String::~String(v22);
  v19 = ___Znwm(0x20u);
  ChronosResourceHelper::ChronosResourceHelper(v19);
  *(a1 + 376) = v19;
  v20 = GUIContainer::getMovieClip(a1);
  ChampionshipChallengePopup::loadRewardAnim(v20, ChallengeByType, *(a1 + 376));
}
// 197834: variable 'v21' is possibly undefined
// D63250: using guessed type void (__fastcall *off_D63250[2])(BuyChallengeLivesPopup *__hidden this);
// D634C0: using guessed type __int64 (__fastcall *off_D634C0)(GUIContainer *__hidden this);

//----- (000000000019D144) ----------------------------------------------------
__int64 BuyChallengeLivesPopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (00000000002614EC) ----------------------------------------------------
// Alternative name is '_ZN22BuyChallengeLivesPopupD1Ev'
double __fastcall BuyChallengeLivesPopup::~BuyChallengeLivesPopup(_QWORD *a1)
{
  int ***v1; // x20

  v1 = a1[47];
  *a1 = off_D63250;
  a1[12] = &off_D634C0;
  if ( v1 )
  {
    ChronosResourceHelper::~ChronosResourceHelper(v1);
    ___ZdlPv(v1);
  }
  a1[46] = 0;
  a1[47] = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D63250: using guessed type void (__fastcall *off_D63250[2])(BuyChallengeLivesPopup *__hidden this);
// D634C0: using guessed type __int64 (__fastcall *off_D634C0)(GUIContainer *__hidden this);

//----- (000000000028C16C) ----------------------------------------------------
__int64 BuyChallengeLivesPopup::getPopupType()
{
  return 120;
}

//----- (00000000002C0B00) ----------------------------------------------------
__int64 __fastcall BuyChallengeLivesPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 600LL))(a1, 0, 0);
}

//----- (000000000052403C) ----------------------------------------------------
void __fastcall BuyChallengeLivesPopup::~BuyChallengeLivesPopup(_QWORD *a1)
{
  int ***v1; // x20

  v1 = a1[47];
  *a1 = off_D63250;
  a1[12] = &off_D634C0;
  if ( v1 )
  {
    ChronosResourceHelper::~ChronosResourceHelper(v1);
    ___ZdlPv(v1);
  }
  a1[46] = 0;
  a1[47] = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D63250: using guessed type void (__fastcall *off_D63250[2])(BuyChallengeLivesPopup *__hidden this);
// D634C0: using guessed type __int64 (__fastcall *off_D634C0)(GUIContainer *__hidden this);

//----- (000000000068EB64) ----------------------------------------------------
__int64 __fastcall BuyChallengeLivesPopup::customButtonTapped(__int64 result, __int64 a2, int a3)
{
  __int64 v3; // x19
  __int64 Instance; // x0
  int canExecute; // w0
  _QWORD *v6; // x20
  __int64 v7; // x0
  __int64 v8; // x20
  _QWORD *v9; // x21
  void *String; // x0
  void *v11; // x0
  __int64 v12; // x0
  int32x2_t v13; // d1
  int v14; // [xsp+0h] [xbp-50h]
  _QWORD v15[2]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v16[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v17; // [xsp+28h] [xbp-28h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 == 1 )
  {
    v3 = result;
    Instance = HomeMode::getInstance();
    canExecute = LogicPurchaseChallengeLivesCommand::canExecute(*(Instance + 48));
    if ( canExecute == 2 )
    {
      v8 = GUI::getInstance();
      v9 = ___Znwm(0x170u);
      NotEnoughGemsPopup::NotEnoughGemsPopup(v9);
      GUI::showPopup(v8, v9, 1, 0, 1);
    }
    else if ( canExecute )
    {
      String::format(v15, "TID_CHALLENGE_LIVES_PURCHASE_ERROR_%i", v14);
      String = StringTable::getString(v15);
      String::String(v16, String);
      String::~String(v15);
      if ( String::startsWith(v16, "TID_") )
      {
        v11 = StringTable::getString("TID_CHALLENGE_LIVES_PURCHASE_ERROR_GENERIC");
        String::operator=(v16, v11);
      }
      v12 = GUI::getInstance();
      GUI::showCenteredFloaterText(v12, v16, -1, 0.0, v13);
      String::~String(v16);
    }
    else
    {
      v6 = ___Znwm(0x20u);
      LogicPurchaseChallengeLivesCommand::LogicPurchaseChallengeLivesCommand(v6);
      v7 = HomeMode::getInstance();
      HomeMode::addCommand(v7, v6);
    }
    return (*(*v3 + 392LL))(v3);
  }
  return result;
}
// 68EC0C: variable 'v14' is possibly undefined
// 68EC68: variable 'v13' is possibly undefined

//----- (00000000008A6AE4) ----------------------------------------------------
__int64 __fastcall BuyChallengeLivesPopup::update(__int64 a1)
{
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  _DWORD *v4; // x20
  __int64 MovieClipByName; // x0
  char v6; // w20
  __int64 v7; // x19
  void *String; // x2

  HomeMode::getInstance();
  ConfData = HomeMode::getConfData();
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, 20);
  if ( ActiveEventForSlot )
  {
    v4 = ActiveEventForSlot;
    MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 112), "event_end_timer");
    v6 = LocationItem::updateEventTime(v4, MovieClipByName) < 1;
  }
  else
  {
    v6 = 1;
  }
  v7 = *(a1 + 368);
  String = StringTable::getString("TID_CHALLENGE_LIVES_PURCHASE_ERROR_4");
  return GameButton::setDisabledWithHUDPrint(v7, v6, String, 0);
}
