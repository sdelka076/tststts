//
// Group: OfferPurchaseQuestionPopup
// Total functions: 11
//

//----- (00000000001C2F04) ----------------------------------------------------
__int64 __fastcall OfferPurchaseQuestionPopup::buttonClicked(_QWORD *a1, __int64 a2)
{
  __int64 v3; // x0

  if ( a1[46] == a2 && (OfferPurchaseQuestionPopup::purchaseButtonTapped(a1) & 1) != 0 )
  {
    v3 = a1[48];
    if ( v3 )
      (*(*v3 + 392LL))(v3);
  }
  return (*(*a1 + 392LL))(a1);
}

//----- (0000000000248510) ----------------------------------------------------
__int64 __fastcall OfferPurchaseQuestionPopup::purchaseButtonTapped(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  _DWORD *v4; // x20
  __int64 v5; // x0
  int canExecute; // w0
  int v7; // w22
  __int64 v8; // x20
  __int64 v9; // x0
  int v10; // w1
  __int64 v11; // x19
  int v12; // w8
  __int64 v13; // x0
  _QWORD *v14; // x0
  __int64 v15; // x19
  void *v16; // x0
  __int64 v17; // x21
  __int64 v18; // x22
  int v19; // w0
  void *v20; // x0
  __int64 v22; // x19
  void *String; // x0
  __int64 v24; // x0
  _QWORD *v25; // x0
  int v26; // [xsp+0h] [xbp-50h]
  _QWORD v27[3]; // [xsp+8h] [xbp-48h] BYREF

  v27[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  v4 = *(**(LogicClientHome::getPlayerData(Home) + 240) + 8LL * *(a1 + 376));
  if ( v4 && v4[7] == 4 && (Shop::canBuyBillingPackageBundle(v4) & 1) == 0 )
    return 0;
  v5 = HomeMode::getInstance();
  canExecute = LogicPurchaseOfferCommand::canExecute(*(v5 + 48), *(a1 + 376), 0);
  if ( canExecute == 2 )
  {
    v12 = v4[7];
    if ( v12 == 1 )
    {
      v22 = GUI::getInstance();
      String = StringTable::getString("TID_NOT_ENOUGH_GOLD");
      GUI::showFloaterTextAtDefaultPos(v22, String, -1, 0.0);
      v24 = HomeMode::getInstance();
      HomeMode::getHomeScreen(v24);
      v25 = HomeScreen::openShop();
      if ( v25 )
        ShopPopup::scrollToCoinPacks(v25);
    }
    else if ( !v12 )
    {
      v13 = HomeMode::getInstance();
      HomeMode::getHomeScreen(v13);
      v14 = HomeScreen::openShop();
      if ( v14 )
        ShopPopup::scrollToGemPacks(v14);
      v15 = GUI::getInstance();
      v16 = StringTable::getString("TID_NOT_ENOUGH_GEMS_TITLE");
      GUI::showFloaterTextAtDefaultPos(v15, v16, -1, 0.0);
    }
    return 1;
  }
  v7 = canExecute;
  if ( canExecute )
  {
    v17 = GUI::getInstance();
    if ( v7 == 5 )
    {
      v18 = ___Znwm(0x1E0u);
      v19 = (*(*v4 + 32LL))(v4, 12);
      SelectHeroPopup::SelectHeroPopup(v18, 5, 0, 0, 0, 0, v19, *(a1 + 376));
      GUI::showPopup(v17, v18, 0, 0, 0);
      return 1;
    }
    LogicPurchaseOfferCommand::getDefaultErrorTID(v27, v26);
    v20 = StringTable::getString(v27);
    GUI::showFloaterTextAtDefaultPos(v17, v20, -1, 0.0);
    String::~String(v27);
    return 0;
  }
  v8 = HomeMode::getInstance();
  v9 = ___Znwm(0x28u);
  v10 = *(a1 + 376);
  v11 = v9;
  LogicPurchaseOfferCommand::LogicPurchaseOfferCommand(v9, v10, 0);
  HomeMode::addCommand(v8, v11);
  return 1;
}
// 248690: variable 'v26' is possibly undefined

//----- (00000000002E31A0) ----------------------------------------------------
// Alternative name is '_ZN26OfferPurchaseQuestionPopupC1EiP9PopupBase'
void __fastcall OfferPurchaseQuestionPopup::OfferPurchaseQuestionPopup(__int64 a1, int a2, __int64 a3)
{
  void *String; // x0
  __int64 v7; // x22
  __int64 PlayerAvatar; // x23
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 v11; // x20
  __int64 MovieClipByName; // x0
  _BYTE *TextFieldByName; // x0
  int *LocalizedText; // x0
  __int64 v15; // x20
  int *v16; // x21
  void *v17; // x22
  char *v18; // x8
  char *v19; // x21
  char *v20; // t1
  char *v21; // x1
  _BYTE *v22; // x0
  void *v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  char canBuyBillingPackageBundle; // w20
  _BYTE v28[16]; // [xsp+8h] [xbp-C8h] BYREF
  _BYTE v29[16]; // [xsp+18h] [xbp-B8h] BYREF
  _BYTE v30[16]; // [xsp+28h] [xbp-A8h] BYREF
  _DWORD v31[4]; // [xsp+38h] [xbp-98h] BYREF
  _BYTE v32[16]; // [xsp+48h] [xbp-88h] BYREF
  _BYTE v33[16]; // [xsp+58h] [xbp-78h] BYREF
  _BYTE v34[16]; // [xsp+68h] [xbp-68h] BYREF
  _BYTE v35[16]; // [xsp+78h] [xbp-58h] BYREF
  _BYTE v36[16]; // [xsp+88h] [xbp-48h] BYREF
  __int64 v37; // [xsp+98h] [xbp-38h]

  v37 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v36, "purchase_confirmation_popup");
  String::String(v35, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4431);
  String::String(v34, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4431);
  String::String(v33, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4431);
  GenericPopup::GenericPopup(a1, v36, 0, 1, v35, v34, v33);
  String::~String(v33);
  String::~String(v34);
  String::~String(v35);
  String::~String(v36);
  *a1 = off_D2A1F8;
  *(a1 + 368) = 0;
  *(a1 + 384) = 0;
  *(a1 + 392) = 0;
  *(a1 + 96) = &off_D2A468;
  *(a1 + 376) = a2;
  String = StringTable::getString("TID_PURCHASE_OFFER_POPUP_TITLE");
  GenericPopup::setTitle(a1, String);
  *(a1 + 384) = a3;
  *(a1 + 368) = DropGUIContainer::addGameButton(a1, "ok_button", 1);
  PopupBase::addCloseButton(a1);
  v7 = *(*(a1 + 368) + 96LL);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  v11 = *(**(LogicClientHome::getPlayerData(Home) + 240) + 8LL * a2);
  String::String(v32, "TID_SHOP_FREE");
  String::String(v31, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4431);
  OfferBundleItem::setPrice(v7, v11, v32, 0, 0, v31);
  String::~String(v31);
  String::~String(v32);
  if ( !*(v11 + 28) && LogicClientAvatar::getDiamonds(PlayerAvatar) < *(v11 + 24) )
  {
    MovieClipByName = MovieClip::getMovieClipByName(v7, "price_gems");
    TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
    MovieClipHelper::setNoMoneyColor(TextFieldByName);
  }
  LocalizedText = ChronosResourceManager::getLocalizedText(*(v11 + 64), &LogicStringUtil::Empty);
  v15 = *(a1 + 112);
  if ( *LocalizedText )
  {
    v16 = LocalizedText;
    v17 = StringTable::getString("TID_OFFER_POPUP_CONFIRMATION_POPUP");
    String::String(v29, "<offer_name>");
    v20 = *(v16 + 1);
    v19 = (v16 + 2);
    v18 = v20;
    if ( *(v19 - 1) >= 8 )
      v21 = v18;
    else
      v21 = v19;
    String::String(v28, v21);
    String::replace(v17, v29, v28, v30);
    MovieClip::setText(v15, "txt", v30);
    String::~String(v30);
    String::~String(v28);
    v22 = v29;
  }
  else
  {
    v23 = StringTable::getString("TID_OFFER_POPUP_CONFIRMATION_POPUP_NO_NAME");
    String::String(v30, v23);
    MovieClip::setText(v15, "txt", v30);
    v22 = v30;
  }
  String::~String(v22);
  v24 = HomeMode::getInstance();
  v25 = LogicHomeMode::getHome(*(v24 + 48));
  if ( v25 && (v26 = *(**(LogicClientHome::getPlayerData(v25) + 240) + 8LL * *(a1 + 376))) != 0 )
  {
    if ( *(v26 + 28) == 4 )
      canBuyBillingPackageBundle = Shop::canBuyBillingPackageBundle(v26);
    else
      canBuyBillingPackageBundle = 1;
  }
  else
  {
    canBuyBillingPackageBundle = 0;
  }
  (*(**(a1 + 368) + 192LL))(*(a1 + 368), (canBuyBillingPackageBundle & 1) == 0);
  CustomButton::setEnabled(*(a1 + 368), canBuyBillingPackageBundle & 1);
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 112), 1, 0, 1);
}
// D2A1F8: using guessed type void (__fastcall *off_D2A1F8[2])(OfferPurchaseQuestionPopup *__hidden this);
// D2A468: using guessed type __int64 (__fastcall *off_D2A468)(GUIContainer *__hidden this);
// 11F2D30: using guessed type int LogicStringUtil::Empty;

//----- (000000000047DC6C) ----------------------------------------------------
double __fastcall OfferPurchaseQuestionPopup::~OfferPurchaseQuestionPopup(__int64 a1)
{
  *a1 = off_D2A1F8;
  *(a1 + 368) = 0;
  *(a1 + 384) = 0;
  *(a1 + 376) = -1;
  *(a1 + 96) = &off_D2A468;
  *(a1 + 392) = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D2A1F8: using guessed type void (__fastcall *off_D2A1F8[2])(OfferPurchaseQuestionPopup *__hidden this);
// D2A468: using guessed type __int64 (__fastcall *off_D2A468)(GUIContainer *__hidden this);

//----- (0000000000492C90) ----------------------------------------------------
__int64 __fastcall OfferPurchaseQuestionPopup::touchReleased(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  Instance = GUI::getInstance();
  GUI::removePopover(Instance);
  return PopupBase::touchReleased(a1, a2);
}

//----- (00000000006DC0C4) ----------------------------------------------------
__int64 __fastcall OfferPurchaseQuestionPopup::refreshPurchaseAvailability(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 v4; // x0
  char canBuyBillingPackageBundle; // w20

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  if ( Home && (v4 = *(**(LogicClientHome::getPlayerData(Home) + 240) + 8LL * *(a1 + 376))) != 0 )
  {
    if ( *(v4 + 28) == 4 )
      canBuyBillingPackageBundle = Shop::canBuyBillingPackageBundle(v4);
    else
      canBuyBillingPackageBundle = 1;
  }
  else
  {
    canBuyBillingPackageBundle = 0;
  }
  (*(**(a1 + 368) + 192LL))(*(a1 + 368), (canBuyBillingPackageBundle & 1) == 0);
  return CustomButton::setEnabled(*(a1 + 368), canBuyBillingPackageBundle & 1);
}

//----- (000000000072F13C) ----------------------------------------------------
void __fastcall OfferPurchaseQuestionPopup::~OfferPurchaseQuestionPopup(_QWORD *a1)
{
  *a1 = off_D2A1F8;
  a1[46] = 0;
  a1[48] = 0;
  *(a1 + 94) = -1;
  a1[12] = &off_D2A468;
  *(a1 + 98) = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D2A1F8: using guessed type void (__fastcall *off_D2A1F8[2])(OfferPurchaseQuestionPopup *__hidden this);
// D2A468: using guessed type __int64 (__fastcall *off_D2A468)(GUIContainer *__hidden this);

//----- (00000000009627D4) ----------------------------------------------------
__int64 __fastcall OfferPurchaseQuestionPopup::update(__int64 result, float a2)
{
  float v2; // s0
  __int64 v3; // x19
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 v6; // x0
  char canBuyBillingPackageBundle; // w20

  v2 = *(result + 392) - a2;
  *(result + 392) = v2;
  if ( v2 <= 0.0 )
  {
    v3 = result;
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    if ( Home && (v6 = *(**(LogicClientHome::getPlayerData(Home) + 240) + 8LL * *(v3 + 376))) != 0 )
    {
      if ( *(v6 + 28) == 4 )
        canBuyBillingPackageBundle = Shop::canBuyBillingPackageBundle(v6);
      else
        canBuyBillingPackageBundle = 1;
    }
    else
    {
      canBuyBillingPackageBundle = 0;
    }
    (*(**(v3 + 368) + 192LL))(*(v3 + 368), (canBuyBillingPackageBundle & 1) == 0);
    result = CustomButton::setEnabled(*(v3 + 368), canBuyBillingPackageBundle & 1);
    *(v3 + 392) = 1065353216;
  }
  return result;
}

//----- (00000000009C9F64) ----------------------------------------------------
__int64 OfferPurchaseQuestionPopup::showOnlinePlayers()
{
  return 0;
}

//----- (0000000000A05D2C) ----------------------------------------------------
__int64 OfferPurchaseQuestionPopup::showResourceHUD()
{
  return 1;
}

//----- (0000000000A4EB00) ----------------------------------------------------
__int64 OfferPurchaseQuestionPopup::getPopupType()
{
  return 69;
}
