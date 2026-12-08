//
// Group: PurchaseBrawlPassPopup
// Total functions: 9
//

//----- (0000000000259180) ----------------------------------------------------
void __fastcall PurchaseBrawlPassPopup::setupBuyButton(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v5; // x20
  __int64 v6; // x20
  _DWORD v7[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v8; // [xsp+18h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = GenericPopup::addButton(a1, a2, a3);
  Shop::hidePriceElementChildren(*(v5 + 96));
  v6 = *(v5 + 96);
  String::String(v7, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4731);
  Shop::setGemPrice(v6, a4, v7);
  String::~String(v7);
}

//----- (00000000003A5890) ----------------------------------------------------
void __fastcall PurchaseBrawlPassPopup::customButtonTapped(int *a1, __int64 a2, unsigned int a3)
{
  __int64 Instance; // x0
  __int64 v7; // x0
  int v8; // w23
  __int64 v9; // x22
  __int64 v10; // x0
  int v11; // w23
  __int64 v12; // x22
  __int64 v13; // x0
  int v14; // w23
  __int64 v15; // x22
  void *String; // x0
  void *v17; // x0
  void *v18; // x0
  void *v19; // x0
  void *v20; // x0
  _DWORD *v21; // x0
  const char **v22; // x0
  char v23; // w19
  __int64 v24; // x0
  int canExecute; // w0
  int v26; // w22
  __int64 v27; // x19
  _QWORD *v28; // x21
  __int64 v29; // x0
  int v30; // w1
  __int64 v31; // x20
  __int64 v32; // x0
  void *v33; // x0
  int32x2_t v34; // d1
  int v35; // [xsp+0h] [xbp-180h]
  int v36; // [xsp+0h] [xbp-180h]
  const char *v37; // [xsp+0h] [xbp-180h]
  const char *v38[2]; // [xsp+8h] [xbp-178h] BYREF
  _QWORD v39[2]; // [xsp+18h] [xbp-168h] BYREF
  int v40[4]; // [xsp+28h] [xbp-158h] BYREF
  _BYTE v41[16]; // [xsp+38h] [xbp-148h] BYREF
  int v42[4]; // [xsp+48h] [xbp-138h] BYREF
  int v43[4]; // [xsp+58h] [xbp-128h] BYREF
  _BYTE v44[16]; // [xsp+68h] [xbp-118h] BYREF
  int v45[4]; // [xsp+78h] [xbp-108h] BYREF
  int v46[4]; // [xsp+88h] [xbp-F8h] BYREF
  _BYTE v47[16]; // [xsp+98h] [xbp-E8h] BYREF
  int v48[4]; // [xsp+A8h] [xbp-D8h] BYREF
  _QWORD v49[2]; // [xsp+B8h] [xbp-C8h] BYREF
  _BYTE v50[16]; // [xsp+C8h] [xbp-B8h] BYREF
  int v51[4]; // [xsp+D8h] [xbp-A8h] BYREF
  _QWORD v52[2]; // [xsp+E8h] [xbp-98h] BYREF
  int v53; // [xsp+F8h] [xbp-88h] BYREF
  _DWORD v54[4]; // [xsp+108h] [xbp-78h] BYREF
  _DWORD v55[4]; // [xsp+118h] [xbp-68h] BYREF
  _DWORD v56[4]; // [xsp+128h] [xbp-58h] BYREF
  __int64 v57; // [xsp+138h] [xbp-48h]

  v57 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 == 3 )
  {
    Instance = HomeMode::getInstance();
    LogicGoals::getPrimaryRewardCountUpTo(*(*(Instance + 48) + 88LL), 9, a1[91], 999999, 10);
    v7 = HomeMode::getInstance();
    v8 = a1[91];
    v9 = *(*(v7 + 48) + 88LL);
    HomeMode::getInstance();
    LogicGoals::getHeroRewardName(v9, 1, 9, v8, v56);
    v10 = HomeMode::getInstance();
    v11 = a1[91];
    v12 = *(*(v10 + 48) + 88LL);
    HomeMode::getInstance();
    LogicGoals::getSkinRewardName(v12, 1, 9, v11, v55);
    v13 = HomeMode::getInstance();
    v14 = a1[91];
    v15 = *(*(v13 + 48) + 88LL);
    HomeMode::getInstance();
    LogicGoals::getSkinRewardName(v15, 2, 9, v14, v54);
    String::format(v52, "TID_BRAWL_PASS_INFO_TEXT_%i", v35);
    String = StringTable::getString(v52);
    String::String(&v53, String);
    String::~String(v52);
    if ( String::startsWith(&v53, "TID") )
    {
      v17 = StringTable::getString("TID_BRAWL_PASS_INFO_TEXT_GENERIC");
      String::operator=(&v53, v17);
    }
    String::String(v50, "<NUM>");
    String::format(v49, "%i", v36);
    String::replace(&v53, v50, v49, v51);
    String::operator=(&v53, v51);
    String::~String(v51);
    String::~String(v49);
    String::~String(v50);
    if ( v55[0] )
    {
      String::String(v47, "<SKIN_1>");
      v18 = StringTable::getString(v55);
      StringTable::stripLineBreaks(v18, v46);
      String::replace(&v53, v47, v46, v48);
      String::operator=(&v53, v48);
      String::~String(v48);
      String::~String(v46);
      String::~String(v47);
    }
    if ( v54[0] )
    {
      String::String(v44, "<SKIN_2>");
      v19 = StringTable::getString(v54);
      StringTable::stripLineBreaks(v19, v43);
      String::replace(&v53, v44, v43, v45);
      String::operator=(&v53, v45);
      String::~String(v45);
      String::~String(v43);
      String::~String(v44);
    }
    if ( v56[0] )
    {
      String::String(v41, "<BRAWLER>");
      v20 = StringTable::getString(v56);
      String::replace(&v53, v41, v20, v42);
      String::operator=(&v53, v42);
      String::~String(v42);
      String::~String(v41);
    }
    if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    {
      if ( *StringTable::getString("TID_BRAWL_PASS_INFO_EXTRA_CHINA") )
      {
        String::format(v40, "%s\n%s", v37, v38[0]);
        String::operator=(&v53, v40);
        String::~String(v40);
      }
    }
    String::format(v39, "TID_BRAWL_PASS_INFO_TITLE_0");
    v21 = StringTable::getString(v39);
    MainHUD::showTextPopoverWithTitle(v21, &v53, a2, 10, 1077, 4, 1, 0, 500.0);
    String::~String(v39);
    String::~String(&v53);
    String::~String(v54);
    String::~String(v55);
    v22 = v56;
LABEL_16:
    String::~String(v22);
    return;
  }
  if ( a3 == 2 )
  {
LABEL_3:
    (*(*a1 + 392LL))(a1);
    return;
  }
  if ( a3 <= 1 )
  {
    v23 = a3 == 1;
    v24 = HomeMode::getInstance();
    canExecute = LogicPurchaseBrawlPassCommand::canExecute(*(v24 + 48), a1[91], v23);
    if ( canExecute )
    {
      v26 = canExecute;
      v27 = GUI::getInstance();
      if ( v26 == 2 )
      {
        v28 = ___Znwm(0x170u);
        NotEnoughGemsPopup::NotEnoughGemsPopup(v28);
        GUI::showPopup(v27, v28, 1, 0, 1);
        goto LABEL_3;
      }
      String::format(v38, "TID_BRAWLPASS_PURCHASE_ERROR_%i", v35);
      v33 = StringTable::getString(v38);
      GUI::showCenteredFloaterText(v27, v33, -1, 0.0, v34);
      v22 = v38;
      goto LABEL_16;
    }
    (*(*a1 + 392LL))(a1);
    v29 = ___Znwm(0x28u);
    v30 = a1[91];
    v31 = v29;
    LogicPurchaseBrawlPassCommand::LogicPurchaseBrawlPassCommand(v29, v30, a3 == 1);
    PurchaseBrawlPassPopup::displayPurchaseConfirm(v32, a3 == 1, v31);
  }
}
// 3A59B0: variable 'v35' is possibly undefined
// 3A5A1C: variable 'v36' is possibly undefined
// 3A5BB8: variable 'v37' is possibly undefined
// 3A5CD8: variable 'v32' is possibly undefined
// 3A5D34: variable 'v34' is possibly undefined

//----- (000000000056AC78) ----------------------------------------------------
void __fastcall PurchaseBrawlPassPopup::setupSection(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 MovieClip; // x23
  __int64 TextFieldByName; // x23
  void *String; // x24
  __int64 Instance; // x0
  _QWORD *ColorGradientByName; // x22
  __int64 v13; // x21
  __int64 v14; // x20
  void *v15; // x0
  __int64 v16; // x19
  __int64 v17; // x21
  __int64 v18; // x20
  void *v19; // x0
  int v20; // [xsp+0h] [xbp-F0h]
  _QWORD v21[2]; // [xsp+8h] [xbp-E8h] BYREF
  _QWORD v22[2]; // [xsp+18h] [xbp-D8h] BYREF
  _QWORD v23[2]; // [xsp+28h] [xbp-C8h] BYREF
  _QWORD v24[2]; // [xsp+38h] [xbp-B8h] BYREF
  _BYTE v25[16]; // [xsp+48h] [xbp-A8h] BYREF
  _QWORD v26[2]; // [xsp+58h] [xbp-98h] BYREF
  _BYTE v27[16]; // [xsp+68h] [xbp-88h] BYREF
  _QWORD v28[2]; // [xsp+78h] [xbp-78h] BYREF
  _BYTE v29[16]; // [xsp+88h] [xbp-68h] BYREF
  _QWORD v30[3]; // [xsp+98h] [xbp-58h] BYREF

  v30[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClip = GUIContainer::getMovieClip(a1);
  operator+(a2, "_info_txt", v30);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, v30);
  String::~String(v30);
  operator+("TID_PURCHASE_BRAWL_PASS_INFO_", a3, v28);
  String = StringTable::getString(v28);
  String::String(v27, "<NUM>");
  Instance = HomeMode::getInstance();
  LogicPurchaseBrawlPassCommand::getBundledTierCount(*(Instance + 48), *(a1 + 364));
  String::format(v26, "%i", v20);
  String::replace(String, v27, v26, v29);
  TextField::setText(TextFieldByName, v29);
  String::~String(v29);
  String::~String(v26);
  String::~String(v27);
  String::~String(v28);
  MovieClipHelper::scaleMultilineText(TextFieldByName);
  if ( (a4 & 1) != 0 )
  {
    String::String(v25, "DoubleTokenGold");
    ColorGradientByName = LogicDataTables::getColorGradientByName(v25, 0);
    String::~String(v25);
    v13 = GUIContainer::getMovieClip(a1);
    operator+(a2, "_title_txt", v24);
    v14 = MovieClip::getTextFieldByName(v13, v24);
    operator+("TID_PURCHASE_BRAWL_PASS_TITLE_", a3, v23);
    v15 = StringTable::getString(v23);
    v16 = DecoratedTextField::setupDecoratedText(v14, v15, ColorGradientByName);
    String::~String(v23);
    String::~String(v24);
    MovieClipHelper::autoAdjustText(v16, 0, 1, 1);
  }
  else
  {
    v17 = GUIContainer::getMovieClip(a1);
    operator+(a2, "_title_txt", v22);
    v18 = MovieClip::getTextFieldByName(v17, v22);
    operator+("TID_PURCHASE_BRAWL_PASS_TITLE_", a3, v21);
    v19 = StringTable::getString(v21);
    MovieClipHelper::setTextAndScaleIfNecessary(v18, v19, 0, 0);
    String::~String(v21);
    String::~String(v22);
  }
}
// 56AD34: variable 'v20' is possibly undefined

//----- (00000000005D7760) ----------------------------------------------------
bool __fastcall PurchaseBrawlPassPopup::shouldShowResource(__int64 a1, int a2)
{
  return a2 == 3;
}

//----- (00000000007C39A8) ----------------------------------------------------
void __fastcall PurchaseBrawlPassPopup::displayPurchaseConfirm(__int64 a1, char a2, __int64 a3)
{
  __int64 v5; // x19
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x23
  void *String; // x24
  char *v9; // x0
  int v10; // w22
  void *v11; // x0
  __int64 v12; // x21
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  __int64 v16; // x21
  unsigned int IntValue; // w22
  __int64 v18; // x0
  _DWORD v19[4]; // [xsp+8h] [xbp-F8h] BYREF
  _BYTE v20[16]; // [xsp+18h] [xbp-E8h] BYREF
  _BYTE v21[16]; // [xsp+28h] [xbp-D8h] BYREF
  _BYTE v22[16]; // [xsp+38h] [xbp-C8h] BYREF
  _BYTE v23[16]; // [xsp+48h] [xbp-B8h] BYREF
  _BYTE v24[16]; // [xsp+58h] [xbp-A8h] BYREF
  _BYTE v25[16]; // [xsp+68h] [xbp-98h] BYREF
  _BYTE v26[16]; // [xsp+78h] [xbp-88h] BYREF
  _BYTE v27[16]; // [xsp+88h] [xbp-78h] BYREF
  _BYTE v28[16]; // [xsp+98h] [xbp-68h] BYREF
  _BYTE v29[16]; // [xsp+A8h] [xbp-58h] BYREF
  __int64 v30; // [xsp+B8h] [xbp-48h]

  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = ___Znwm(0x170u);
  String::String(v29, "brawlpass_purchase_progress_popup");
  String::String(v28, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4731);
  String::String(v27, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4731);
  String::String(v26, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4731);
  GenericPopup::GenericPopup(v5, v29, 0, 0, v28, v27, v26);
  String::~String(v26);
  String::~String(v27);
  String::~String(v28);
  String::~String(v29);
  String::String(v25, "TID_WILDCARD_POWER_PURCHASE_CONFIRM_TITLE");
  GenericPopup::setTitleTid(v5, v25);
  String::~String(v25);
  MovieClip = GUIContainer::getMovieClip(v5);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "info_txt");
  String = StringTable::getString("TID_OFFER_POPUP_CONFIRMATION_POPUP");
  String::String(v23, "<offer_name>");
  if ( (a2 & 1) != 0 )
    v9 = "TID_PURCHASE_BRAWL_PASS_TITLE_BUNDLE";
  else
    v9 = "TID_PURCHASE_BRAWL_PASS_TITLE_PLAIN";
  if ( (a2 & 1) != 0 )
    v10 = 40;
  else
    v10 = 38;
  v11 = StringTable::getString(v9);
  String::replace(String, v23, v11, v24);
  TextField::setText(TextFieldByName, v24);
  String::~String(v24);
  String::~String(v23);
  *(v5 + 360) = 1;
  GenericPopup::hideGenericButtons(v5);
  String::String(v22, "close_button");
  String::String(v21, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4731);
  GenericPopup::addCloseButton(v5, v22, v21);
  String::~String(v21);
  String::~String(v22);
  String::String(v20, "buy_button");
  v12 = GenericPopup::addButton(v5, v20, a3);
  String::~String(v20);
  Shop::hidePriceElementChildren(*(v12 + 96));
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  v16 = *(v12 + 96);
  IntValue = LogicConfData::getIntValue(ConfData, v10);
  String::String(v19, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4731);
  Shop::setGemPrice(v16, IntValue, v19);
  String::~String(v19);
  v18 = GUI::getInstance();
  GUI::showPopup(v18, v5, 1, 0, 1);
}

//----- (0000000000893144) ----------------------------------------------------
// Alternative name is '_ZN22PurchaseBrawlPassPopupC1Ev'
void __fastcall PurchaseBrawlPassPopup::PurchaseBrawlPassPopup(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x22
  void *String; // x23
  __int64 v8; // x0
  __int64 v9; // x22
  void *v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 ConfData; // x22
  __int64 v14; // x24
  __int64 v15; // x24
  __int64 v16; // x23
  __int64 v17; // x23
  __int64 v18; // x0
  __int64 MovieClipByName; // x20
  int FrameIndex; // w19
  int v21; // w1
  int v22; // [xsp+0h] [xbp-170h]
  int v23; // [xsp+0h] [xbp-170h]
  _QWORD v24[2]; // [xsp+8h] [xbp-168h] BYREF
  _BYTE v25[16]; // [xsp+18h] [xbp-158h] BYREF
  _BYTE v26[16]; // [xsp+28h] [xbp-148h] BYREF
  _BYTE v27[16]; // [xsp+38h] [xbp-138h] BYREF
  _BYTE v28[16]; // [xsp+48h] [xbp-128h] BYREF
  _BYTE v29[16]; // [xsp+58h] [xbp-118h] BYREF
  _BYTE v30[16]; // [xsp+68h] [xbp-108h] BYREF
  _BYTE v31[16]; // [xsp+78h] [xbp-F8h] BYREF
  _BYTE v32[16]; // [xsp+88h] [xbp-E8h] BYREF
  _QWORD v33[2]; // [xsp+98h] [xbp-D8h] BYREF
  _BYTE v34[16]; // [xsp+A8h] [xbp-C8h] BYREF
  _BYTE v35[16]; // [xsp+B8h] [xbp-B8h] BYREF
  _BYTE v36[16]; // [xsp+C8h] [xbp-A8h] BYREF
  _BYTE v37[16]; // [xsp+D8h] [xbp-98h] BYREF
  _BYTE v38[16]; // [xsp+E8h] [xbp-88h] BYREF
  _BYTE v39[16]; // [xsp+F8h] [xbp-78h] BYREF
  _DWORD v40[4]; // [xsp+108h] [xbp-68h] BYREF
  _DWORD v41[4]; // [xsp+118h] [xbp-58h] BYREF
  __int64 v42; // [xsp+128h] [xbp-48h]

  v42 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v39, "brawlpass_purchase_popup");
  String::String(v38, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4731);
  String::String(v37, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4731);
  String::String(v36, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4731);
  GenericPopup::GenericPopup(a1, v39, 0, 1, v38, v37, v36);
  String::~String(v36);
  String::~String(v37);
  String::~String(v38);
  String::~String(v39);
  *a1 = off_D62ED8;
  *(a1 + 96) = &off_D63148;
  *(a1 + 364) = 0;
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  *(a1 + 364) = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "title_txt");
  String = StringTable::getString("TID_PURCHASE_BRAWL_PASS_TITLE");
  String::String(v34, "<SEASON>");
  String::format(v33, "%i", v22);
  String::replace(String, v34, v33, v35);
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, v35, 0, 0);
  String::~String(v35);
  String::~String(v33);
  String::~String(v34);
  v8 = GUIContainer::getMovieClip(a1);
  v9 = MovieClip::getTextFieldByName(v8, "or_txt");
  v10 = StringTable::getString("TID_BRAWL_PASS_PURCHASE_OR");
  MovieClipHelper::setTextAndScaleIfNecessary(v9, v10, 0, 0);
  v11 = HomeMode::getInstance();
  v12 = LogicHomeMode::getHome(*(v11 + 48));
  ConfData = LogicClientHome::getConfData(v12);
  String::String(v32, "close_button");
  GenericPopup::addButton(a1, v32, 2);
  String::~String(v32);
  String::String(v31, "button_info");
  GenericPopup::addButton(a1, v31, 3);
  String::~String(v31);
  String::String(v30, "plain_buy_button");
  LODWORD(String) = LogicConfData::getIntValue(ConfData, 38);
  v14 = GenericPopup::addButton(a1, v30, 0);
  Shop::hidePriceElementChildren(*(v14 + 96));
  v15 = *(v14 + 96);
  String::String(v41, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4731);
  Shop::setGemPrice(v15, String, v41);
  String::~String(v41);
  String::~String(v30);
  String::String(v29, "bundle_buy_button");
  LODWORD(ConfData) = LogicConfData::getIntValue(ConfData, 40);
  v16 = GenericPopup::addButton(a1, v29, 1);
  Shop::hidePriceElementChildren(*(v16 + 96));
  v17 = *(v16 + 96);
  String::String(v40, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4731);
  Shop::setGemPrice(v17, ConfData, v40);
  String::~String(v40);
  String::~String(v29);
  String::String(v28, "bundle");
  String::String(v27, "BUNDLE");
  PurchaseBrawlPassPopup::setupSection(a1, v28, v27, 1);
  String::~String(v27);
  String::~String(v28);
  String::String(v26, "plain");
  String::String(v25, "PLAIN");
  PurchaseBrawlPassPopup::setupSection(a1, v26, v25, 0);
  String::~String(v25);
  String::~String(v26);
  v18 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v18, "bp_illustration");
  String::format(v24, "%i", v23);
  FrameIndex = MovieClip::getFrameIndex(MovieClipByName, v24);
  if ( MovieClip::getTotalFrames(MovieClipByName) <= FrameIndex )
    v21 = 0;
  else
    v21 = FrameIndex;
  MovieClip::gotoAndStopFrameIndex(MovieClipByName, v21);
  String::~String(v24);
}
// 89326C: variable 'v22' is possibly undefined
// 8934D4: variable 'v23' is possibly undefined
// D62ED8: using guessed type void (__fastcall *off_D62ED8[2])(GenericPopup *__hidden this);
// D63148: using guessed type __int64 (__fastcall *off_D63148)(GUIContainer *__hidden this);

//----- (000000000099D8FC) ----------------------------------------------------
__int64 PurchaseBrawlPassPopup::showResourceHUD()
{
  return 1;
}

//----- (00000000009F8B60) ----------------------------------------------------
__int64 PurchaseBrawlPassPopup::showOnlinePlayers()
{
  return 0;
}

//----- (0000000000A44AD0) ----------------------------------------------------
void __fastcall PurchaseBrawlPassPopup::~PurchaseBrawlPassPopup(void *a1)
{
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
