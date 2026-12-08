//
// Group: Shop
// Total functions: 75
//

//----- (0000000000190FE4) ----------------------------------------------------
void __fastcall Shop::addItemsToScrollArea(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x20

  v1 = *(a1 + 32);
  if ( *(v1 + 12) >= 1 )
  {
    v3 = 0;
    do
    {
      ShopBgElement::addItemsToScrollArea(*(*v1 + 8 * v3), *(a1 + 24));
      v1 = *(a1 + 32);
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
  }
}

//----- (00000000001B3A08) ----------------------------------------------------
__int64 __fastcall Shop::refresh(__int64 *a1)
{
  Shop::createRows(a1);
  return (*(*a1 + 16))(a1, 1, 0.0);
}

//----- (00000000001C5A90) ----------------------------------------------------
__int64 __fastcall Shop::playerDataChanged(__int64 *a1)
{
  Shop::createRows(a1);
  return (*(*a1 + 16))(a1, 1, 0.0);
}

//----- (00000000001CA030) ----------------------------------------------------
bool Shop::onShopItemTap()
{
  __int64 Instance; // x0
  __int64 v1; // x0
  __int64 v2; // x0
  __int64 TopPopup; // x0

  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  v1 = GUI::getInstance();
  if ( !GUI::getTopPopup(v1) )
    return 1;
  v2 = GUI::getInstance();
  TopPopup = GUI::getTopPopup(v2);
  return (*(*TopPopup + 376LL))(TopPopup) == 7;
}

//----- (00000000002522B8) ----------------------------------------------------
__int64 Shop::otherPopupOpen()
{
  __int64 Instance; // x0
  __int64 result; // x0
  __int64 v2; // x0
  __int64 TopPopup; // x0

  Instance = GUI::getInstance();
  result = GUI::getTopPopup(Instance);
  if ( result )
  {
    v2 = GUI::getInstance();
    TopPopup = GUI::getTopPopup(v2);
    return (*(*TopPopup + 376LL))(TopPopup) != 7;
  }
  return result;
}

//----- (00000000002596F4) ----------------------------------------------------
__int64 __fastcall Shop::isSeasonalSkin(__int64 a1, int a2)
{
  __int64 SeasonalSkinSectionByMode; // x0
  __int64 v4; // x20

  SeasonalSkinSectionByMode = LogicDataTables::getSeasonalSkinSectionByMode(a2);
  if ( SeasonalSkinSectionByMode
    && (v4 = SeasonalSkinSectionByMode, !LogicSeasonalSkinSectionData::isGroupCampaign(SeasonalSkinSectionByMode)) )
  {
    return LogicSeasonalSkinSectionData::isCampaignIncluded(v4, *(a1 + 200));
  }
  else
  {
    return 0;
  }
}

//----- (000000000025ED00) ----------------------------------------------------
__int64 __fastcall Shop::scrollToGemPacks(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 48);
  if ( result )
    return ShopBgElement::scrollToElement(result);
  return result;
}

//----- (0000000000262AF4) ----------------------------------------------------
__int64 __fastcall Shop::isSeasonalSkinSectionBundle(__int64 a1, int a2)
{
  __int64 SoloSkin; // x0
  __int64 v4; // x19
  __int64 SeasonalSkinSectionByMode; // x0
  __int64 v6; // x20

  if ( (*(a1 + 28) - 3) >= 2
    && (SoloSkin = LogicOfferBundle::getSoloSkin(a1)) != 0
    && (v4 = SoloSkin, (SeasonalSkinSectionByMode = LogicDataTables::getSeasonalSkinSectionByMode(a2)) != 0)
    && (v6 = SeasonalSkinSectionByMode, !LogicSeasonalSkinSectionData::isGroupCampaign(SeasonalSkinSectionByMode)) )
  {
    return LogicSeasonalSkinSectionData::isCampaignIncluded(v6, *(v4 + 200));
  }
  else
  {
    return 0;
  }
}

//----- (0000000000274F78) ----------------------------------------------------
__int64 __fastcall Shop::createPurchaseOfferPopup(_DWORD *a1, int a2)
{
  int v4; // w21
  int v5; // w8
  __int64 Instance; // x22
  __int64 v7; // x0
  int v8; // w24
  __int64 v9; // x23
  __int64 v10; // x25
  __int64 result; // x0
  int v12; // w19
  int v13; // w20
  __int64 v14; // x21
  __int64 v15; // x22

  if ( LogicOfferBundle::hasOnlyHeroesAndSkins(a1) )
  {
    if ( a1[5] < 3 )
    {
      v4 = 6;
      goto LABEL_12;
    }
LABEL_7:
    v5 = a1[5];
    if ( v5 == 1 )
    {
      v4 = 2;
    }
    else if ( v5 == 2 )
    {
      v4 = 5;
    }
    else
    {
      v4 = 1;
    }
    goto LABEL_12;
  }
  if ( LogicOfferBundle::getTotalCountOfHeroesAndSkins(a1) != 1 || !*(LogicDataTables::getClientGlobals() + 1468) )
    goto LABEL_7;
  v4 = 7;
LABEL_12:
  Instance = GUI::getInstance();
  v7 = ___Znwm(0x190u);
  v8 = a1[5];
  v9 = v7;
  if ( (v4 | 1) == 7 )
  {
    v10 = ___Znwm(0x48u);
    PurchaseOfferHighlightPopupHandler::PurchaseOfferHighlightPopupHandler(v10, a1, a2);
  }
  else
  {
    v10 = ___Znwm(0x38u);
    PurchaseOfferBundlePopupHandler::PurchaseOfferBundlePopupHandler(v10, a1, a2);
  }
  PurchaseOfferPopup::PurchaseOfferPopup(v9, v4, v8, v10);
  GUI::showPopup(Instance, v9, 1, 0, 1);
  result = OfferBundleItem::getFilterTypeForBundle(a1);
  if ( a1[9] <= 1 )
  {
    v12 = a1[12];
    v13 = result;
    v14 = HomeMode::getInstance();
    v15 = ___Znwm(0x30u);
    LogicClearShopTickersCommand::LogicClearShopTickersCommand(v15, v13, 2, v12, -1);
    return HomeMode::addCommand(v14, v15);
  }
  return result;
}

//----- (000000000029D32C) ----------------------------------------------------
void __fastcall Shop::setNotificationState(__int64 a1, int a2, char a3)
{
  __int64 MovieClipByName; // x0
  bool v6; // w21
  char *v7; // x1
  __int64 v8; // x19
  void *String; // x0
  void *v10; // x0

  MovieClipByName = MovieClip::getMovieClipByName(a1, "notification");
  if ( MovieClipByName )
  {
    v6 = a2 < 2;
    if ( (a3 & 1) != 0 )
      v7 = "free";
    else
      v7 = "new";
    v8 = MovieClipByName;
    MovieClip::gotoAndStop(MovieClipByName, v7);
    String = StringTable::getString("TID_SHOP_OFFER_NEW");
    MovieClip::setText(v8, "txt_new", String);
    v10 = StringTable::getString("TID_SHOP_FREE");
    MovieClip::setText(v8, "txt_free", v10);
    *(v8 + 8) = (v6 | a3) & 1;
    MovieClipHelper::autoAdjustChildTexts(v8, 1, 0, 1);
  }
}

//----- (000000000029F984) ----------------------------------------------------
__int64 __fastcall Shop::isBlockingPageScroll(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 24);
  if ( result )
    return ScrollArea::isPanning(result);
  return result;
}

//----- (00000000002A71DC) ----------------------------------------------------
__int64 __fastcall Shop::scrollToCoinPacks(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 56);
  if ( result )
    return ShopBgElement::scrollToElement(result);
  return result;
}

//----- (00000000002AAAE4) ----------------------------------------------------
__int64 Shop::getPlayerData()
{
  __int64 Instance; // x0
  __int64 Home; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  return LogicClientHome::getPlayerData(Home);
}

//----- (00000000002AFB00) ----------------------------------------------------
__int64 __fastcall Shop::getPurchaseOfferPopupLayout(_DWORD *a1)
{
  int v3; // w8

  if ( LogicOfferBundle::hasOnlyHeroesAndSkins(a1) )
  {
    if ( a1[5] < 3 )
      return 6;
  }
  else if ( LogicOfferBundle::getTotalCountOfHeroesAndSkins(a1) == 1 && *(LogicDataTables::getClientGlobals() + 1468) )
  {
    return 7;
  }
  v3 = a1[5];
  if ( v3 == 1 )
    return 2;
  if ( v3 == 2 )
    return 5;
  return 1;
}

//----- (00000000002B1378) ----------------------------------------------------
__int64 __fastcall Shop::createSCIDSkinOfferIfOrderNumberMatchesTo(__int64 result, _DWORD *a2, int a3)
{
  __int64 v3; // x19
  int v4; // w8
  bool v5; // zf
  _BOOL4 v6; // w8
  __int64 Bg; // x19
  __int64 v8; // x20
  _BYTE v9[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v10[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v11[16]; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v12[16]; // [xsp+38h] [xbp-38h] BYREF
  __int64 v13; // [xsp+48h] [xbp-28h]

  v3 = result;
  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(*(result + 32) + 12LL);
  v5 = *a2 == v4;
  v6 = *a2 > v4;
  if ( v5 || (v6 & a3) != 0 )
  {
    *a2 = -1;
    String::String(v12, "panel_offer");
    String::String(v11, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7890);
    Bg = Shop::createBg(v3, v12, v11, 0, -1, -1, 0);
    String::~String(v11);
    String::~String(v12);
    v8 = ___Znwm(0x178u);
    String::String(v10, "item_supercell_id");
    String::String(v9, "TID_SHOP_SCID_SKIN_OFFER_TITLE");
    SupercellIdOfferItem::SupercellIdOfferItem(v8, v10, v9);
    String::~String(v9);
    String::~String(v10);
    ShopBgElement::add(Bg, v8, 3);
    return ShopBgElement::afterContentAddition(Bg);
  }
  return result;
}

//----- (00000000002B2780) ----------------------------------------------------
__int64 __fastcall Shop::canPurchaseProduct(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  __int64 v5; // x19
  char *v6; // x0
  void *String; // x0
  int32x2_t v8; // d1
  __int64 v9; // x19
  __int64 v11; // x20
  void *Name; // x0
  _DWORD v13[4]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v14[16]; // [xsp+18h] [xbp-48h] BYREF
  int v15[4]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v16; // [xsp+38h] [xbp-28h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (TencentManager::isLoggedInAsGuest() & 1) != 0 )
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    ConfData = LogicClientHome::getConfData(Home);
    if ( !ConfData || LogicConfData::getIntValue(ConfData, 57, 0) != 1 )
    {
      v9 = GameMain::getInstance();
      String::String(v15, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7890);
      String::String(v14, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7890);
      String::String(v13, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7890);
      GameMain::showNativeDialog(v9, 0x28u, 0, v15, v14, v13);
      String::~String(v13);
      String::~String(v14);
      String::~String(v15);
      return 0;
    }
  }
  if ( !BillingManager::sm_pInstance || !BillingManager::isInitialized(BillingManager::sm_pInstance) )
  {
    v5 = GUI::getInstance();
    v6 = "TID_IAPS_NOT_READY";
    goto LABEL_10;
  }
  if ( (BillingManager::arePaymentsAvailable(BillingManager::sm_pInstance) & 1) == 0 )
  {
    v5 = GUI::getInstance();
    v6 = "TID_IAP_NOT_AVAILABLE";
    goto LABEL_10;
  }
  if ( (BillingManager::isWaitingForTransaction(BillingManager::sm_pInstance) & 1) != 0 )
  {
    v5 = GUI::getInstance();
    v6 = "TID_IAP_TRANSACTION_PENDING";
LABEL_10:
    String = StringTable::getString(v6);
    GUI::showCenteredFloaterText(v5, String, -1, 0.0, v8);
    return 0;
  }
  v11 = BillingManager::sm_pInstance;
  Name = LogicData::getName(a1);
  return BillingManager::hasBillingProduct(v11, Name) & 1;
}
// 2B2838: variable 'v8' is possibly undefined
// 11F0AB8: using guessed type __int64 BillingManager::sm_pInstance;

//----- (00000000002CA38C) ----------------------------------------------------
void __fastcall Shop::createListOfferByBundleType(__int64 a1, __int64 a2, int a3, int a4)
{
  _BYTE *v8; // x19
  _BYTE *v9; // x21
  int *v10; // x25
  void *v11; // x0
  int *v12; // x25
  int v13; // w24
  _QWORD *v14; // x26
  __int64 v15; // x22
  _QWORD *v16; // x23
  int *v17; // x25
  void *String; // x0
  int *LocalizedText; // x25
  int v20; // w24
  _QWORD *v21; // x26
  __int64 Bg; // x22
  _QWORD *v23; // x23
  int v24; // [xsp+0h] [xbp-C0h]
  _BYTE v25[16]; // [xsp+8h] [xbp-B8h] BYREF
  _BYTE v26[16]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v27[16]; // [xsp+28h] [xbp-98h] BYREF
  _QWORD v28[2]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v29[16]; // [xsp+48h] [xbp-78h] BYREF
  _QWORD v30[3]; // [xsp+58h] [xbp-68h] BYREF

  v30[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a2 + 20) == 1 )
    String::String(v30, "offer_1_item");
  else
    String::format(v30, "offer_%i_items", v24);
  if ( LogicOfferBundle::getTotalCountOfHeroesAndSkins(a2) < 1 )
  {
    v8 = v26;
    String::String(v26, "panel_offer");
    v9 = v25;
    String::String(v25, "TID_SHOP_SPECIAL_OFFER");
    v17 = *(a2 + 64);
    String = StringTable::getString(v25);
    LocalizedText = ChronosResourceManager::getLocalizedText(v17, String);
    v20 = a3 & ~(a3 >> 31);
    if ( a4 < 0 )
      a4 = 1;
    v21 = ___Znwm(0x10u);
    OfferTimerItem::OfferTimerItem(v21, a2);
    Bg = Shop::createBg(a1, v26, LocalizedText, v21, a4, *(a2 + 48), v20);
    v23 = ___Znwm(0x180u);
    OfferBundleItem::OfferBundleItem(v23, a2, v30, LocalizedText, 0);
    ShopBgElement::add(Bg, v23, 3);
    ShopBgElement::afterContentAddition(Bg);
  }
  else
  {
    v8 = v29;
    String::String(v29, "panel_offer");
    v9 = v28;
    operator+(v30, "_brawler", v28);
    String::String(v27, "TID_SHOP_SPECIAL_OFFER");
    v10 = *(a2 + 64);
    v11 = StringTable::getString(v27);
    v12 = ChronosResourceManager::getLocalizedText(v10, v11);
    v13 = a3 & ~(a3 >> 31);
    if ( a4 < 0 )
      a4 = 1;
    v14 = ___Znwm(0x10u);
    OfferTimerItem::OfferTimerItem(v14, a2);
    v15 = Shop::createBg(a1, v29, v12, v14, a4, *(a2 + 48), v13);
    v16 = ___Znwm(0x180u);
    OfferBundleItem::OfferBundleItem(v16, a2, v28, v12, 0);
    ShopBgElement::add(v15, v16, 3);
    ShopBgElement::afterContentAddition(v15);
    String::~String(v27);
  }
  String::~String(v9);
  String::~String(v8);
  String::~String(v30);
}
// 2CA3F4: variable 'v24' is possibly undefined

//----- (00000000002CAEB4) ----------------------------------------------------
__int64 __fastcall Shop::setPriceTxt(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  void *Name; // x0
  __int64 Font; // x0
  __int64 v6; // x0
  _BYTE *v7; // x1
  unsigned int v8; // w19
  _BYTE v10[16]; // [xsp+8h] [xbp-A8h] BYREF
  _QWORD v11[2]; // [xsp+18h] [xbp-98h] BYREF
  _BYTE v12[16]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v13[16]; // [xsp+38h] [xbp-78h] BYREF
  __int64 v14; // [xsp+48h] [xbp-68h] BYREF
  __int64 v15; // [xsp+58h] [xbp-58h] BYREF
  __int64 v16; // [xsp+68h] [xbp-48h] BYREF
  _QWORD v17[3]; // [xsp+78h] [xbp-38h] BYREF

  v17[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = BillingManager::sm_pInstance;
  Name = LogicData::getName(a2);
  BillingManager::getBillingProductById(v3, Name, v11);
  if ( LODWORD(v11[0]) )
  {
    Font = TextField::getFont(a1);
    if ( ((*(*Font + 24LL))(Font, v13) & 1) != 0 )
    {
      v6 = a1;
      v7 = v13;
    }
    else
    {
      v7 = v12;
      v6 = a1;
    }
    TextField::setText(v6, v7);
    v8 = 1;
  }
  else
  {
    String::String(v10, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7890);
    TextField::setText(a1, v10);
    String::~String(v10);
    v8 = 0;
  }
  String::~String(v17);
  String::~String(&v16);
  String::~String(&v15);
  String::~String(&v14);
  String::~String(v13);
  String::~String(v12);
  String::~String(v11);
  return v8;
}
// 11F0AB8: using guessed type __int64 BillingManager::sm_pInstance;

//----- (000000000031804C) ----------------------------------------------------
bool Shop::isPaymentBlockedByGuestLogin()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0

  if ( (TencentManager::isLoggedInAsGuest() & 1) == 0 )
    return 0;
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  return !ConfData || LogicConfData::getIntValue(ConfData, 57, 0) != 1;
}

//----- (0000000000360498) ----------------------------------------------------
__int64 Shop::getButtonHighlightStyle()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x19
  __int64 v3; // x0
  __int64 v4; // x0
  _QWORD *v5; // x19
  __int64 v6; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x19

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  HomeMode::getInstance();
  if ( (LogicDailyData::shopHasTimedOfferTicker(PlayerData) & 1) != 0 )
    return 1;
  v3 = HomeMode::getInstance();
  v4 = LogicHomeMode::getHome(*(v3 + 48));
  v5 = LogicClientHome::getPlayerData(v4);
  v6 = HomeMode::getInstance();
  if ( LogicDailyData::shopHasOfferTicker(v5, *(v6 + 48)) )
    return 1;
  v8 = HomeMode::getInstance();
  v9 = LogicHomeMode::getHome(*(v8 + 48));
  v10 = LogicClientHome::getPlayerData(v9);
  HomeMode::getInstance();
  LogicDailyData::shopHasFreeOfferTicker(v10);
  return 0;
}

//----- (000000000039FBE4) ----------------------------------------------------
__int64 __fastcall Shop::createSkinSectionIfNotEmpty(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 Bg; // x20
  __int64 v8; // x26
  __int64 v9; // x23
  _QWORD *v10; // x24
  __int64 v11; // x24
  __int64 v12; // x23
  __int64 v13; // x22
  __int64 v14; // x22
  _BYTE v16[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v17[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v18[16]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v19; // [xsp+38h] [xbp-48h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a4 + 12) <= 0 && *(a5 + 12) < 1 )
    return 0;
  Bg = Shop::createBg(a1, a2, a3, 0, 8, -1, 2);
  if ( *(a4 + 12) >= 1 )
  {
    v8 = 0;
    do
    {
      v9 = *(*a4 + 8 * v8);
      v10 = ___Znwm(0x180u);
      String::String(v18, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7890);
      String::String(v17, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7890);
      OfferBundleItem::OfferBundleItem(v10, v9, v18, v17, 1);
      ShopBgElement::add(Bg, v10, 1);
      String::~String(v17);
      String::~String(v18);
      ++v8;
    }
    while ( v8 < *(a4 + 12) );
  }
  if ( *(a5 + 12) >= 1 )
  {
    v11 = 0;
    do
    {
      v12 = ___Znwm(0x180u);
      v13 = *(*a5 + 8 * v11);
      String::String(v16, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7890);
      ShopSkinTeaseItem::ShopSkinTeaseItem(v12, v13, v16, 1);
      v14 = ShopBgElement::add(Bg, v12, 1);
      String::~String(v16);
      (*(*v14 + 104LL))(v14, 0);
      ++v11;
    }
    while ( v11 < *(a5 + 12) );
  }
  MovieClip::setChildVisible(*(Bg + 32), "timer_bgr", 0);
  ShopBgElement::afterContentAddition(Bg);
  return Bg;
}

//----- (00000000003B5820) ----------------------------------------------------
__int64 __fastcall Shop::diamondsPurchased(__int64 result, unsigned int a2)
{
  __int64 v2; // x8
  __int64 v3; // x23
  __int64 v5; // x24
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 Instance; // x22
  int Diamonds; // w0

  v2 = *(result + 48);
  if ( v2 )
  {
    v3 = *(v2 + 8);
    if ( v3 )
    {
      if ( *(v3 + 12) >= 1 )
      {
        v5 = 0;
        do
        {
          result = LogicDataTables::getDataById(a2);
          v6 = *(*(*v3 + 8 * v5) + 352LL);
          if ( v6 )
          {
            v7 = result;
            result = LogicData::getGlobalID(*(v6 + 344));
            if ( result == a2 )
            {
              Instance = GUI::getInstance();
              Diamonds = LogicBillingPackagesData::getDiamonds(v7);
              result = GUI::addDataGained(Instance, v6, 2, Diamonds, 0, 0, 0, 0.0, 0.0, 0.0);
            }
          }
          ++v5;
        }
        while ( v5 < *(v3 + 12) );
      }
    }
  }
  return result;
}

//----- (00000000003EF83C) ----------------------------------------------------
__int64 Shop::getGreenNotificationCount()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x19
  __int64 v3; // x1

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  v3 = *(HomeMode::getInstance() + 48);
  return LogicDailyData::getShopTickerCount(PlayerData, v3);
}

//----- (000000000040C6E0) ----------------------------------------------------
void __fastcall Shop::setGemPrice(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 MovieClipByName; // x0
  __int64 v5; // x19
  void *String; // x21
  __int64 v7; // x20
  __int64 TextFieldByName; // x0
  int v9; // [xsp+0h] [xbp-60h]
  _QWORD v10[2]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v11[16]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v12[3]; // [xsp+28h] [xbp-38h] BYREF

  v12[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(a1, "price_gems");
  *(MovieClipByName + 8) = 1;
  v5 = MovieClipByName;
  if ( *a3 )
  {
    String = StringTable::getString(a3);
    String::String(v11, "<NUM>");
    String::format(v10, "%i", v9);
    String::replace(String, v11, v10, v12);
    String::~String(v10);
    String::~String(v11);
  }
  else
  {
    String::format(v12, "%i", v9);
  }
  v7 = MovieClip::getMovieClipByName(v5, "icon");
  TextFieldByName = MovieClip::getTextFieldByName(v5, "txt");
  GUI::setValueWithIcon(v7, TextFieldByName, v12);
  String::~String(v12);
}
// 40C754: variable 'v9' is possibly undefined

//----- (00000000004101BC) ----------------------------------------------------
__int64 __fastcall Shop::setupProductPrice(__int64 a1, __int64 a2)
{
  __int64 MovieClipByName; // x20
  __int64 TextFieldByName; // x0
  __int64 result; // x0

  MovieClipByName = MovieClip::getMovieClipByName(a1, "price_money");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  result = Shop::setPriceTxt(TextFieldByName, a2) & 1;
  *(MovieClipByName + 8) = result;
  return result;
}

//----- (0000000000411564) ----------------------------------------------------
void __fastcall Shop::createSpecialOffer(__int64 a1, _DWORD **a2, int a3)
{
  __int64 MovieClipByName; // x0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  _DWORD *v10; // x23
  __int64 v11; // x22
  void *Name; // x0
  _DWORD *String; // x1
  void *TID; // x0
  __int64 v15; // x23
  __int64 v16; // x24
  __int64 Bg; // x19
  _BYTE v18[16]; // [xsp+8h] [xbp-D8h] BYREF
  _QWORD v19[2]; // [xsp+18h] [xbp-C8h] BYREF
  __int64 v20; // [xsp+28h] [xbp-B8h] BYREF
  __int64 v21; // [xsp+38h] [xbp-A8h] BYREF
  _DWORD v22[4]; // [xsp+48h] [xbp-98h] BYREF
  __int64 v23; // [xsp+58h] [xbp-88h] BYREF
  __int64 v24; // [xsp+68h] [xbp-78h] BYREF
  __int64 v25; // [xsp+78h] [xbp-68h] BYREF
  _QWORD v26[3]; // [xsp+88h] [xbp-58h] BYREF

  v26[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 8), "starter_pack_ph");
  if ( MovieClipByName )
    *(MovieClipByName + 8) = 0;
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  if ( a2 && *(ConfData + 104) )
  {
    v10 = *a2;
    if ( (*a2)[44] == 6 )
    {
      Debugger::warning();
    }
    else
    {
      String::String(v26);
      v11 = BillingManager::sm_pInstance;
      Name = LogicData::getName(v10);
      BillingManager::getBillingProductById(v11, Name, v19);
      String = v22;
      if ( !v22[0] )
      {
        TID = LogicData::getTID(v10);
        String = StringTable::getString(TID);
      }
      String::operator=(v26, String);
      v15 = ___Znwm(0x190u);
      SpecialOfferItem::SpecialOfferItem(v15, a2, a1, a3, v26);
      String::String(v18, "panel_offer");
      v16 = ___Znwm(0x18u);
      TimedOfferTimerItem::TimedOfferTimerItem(v16, a3, a2);
      Bg = Shop::createBg(a1, v18, v26, v16, a3, 0, 0);
      String::~String(v18);
      ShopBgElement::add(Bg, v15, 3);
      ShopBgElement::afterContentAddition(Bg);
      String::~String(&v25);
      String::~String(&v24);
      String::~String(&v23);
      String::~String(v22);
      String::~String(&v21);
      String::~String(&v20);
      String::~String(v19);
      String::~String(v26);
    }
  }
}
// 11F0AB8: using guessed type __int64 BillingManager::sm_pInstance;

//----- (0000000000469798) ----------------------------------------------------
__int64 __fastcall Shop::resetBillingCheckTimers(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20

  v1 = *(result + 32);
  if ( v1 && *(v1 + 12) >= 1 )
  {
    v2 = result;
    v3 = 0;
    do
    {
      result = ShopBgElement::resetBillingCheckTimers(*(*v1 + 8 * v3));
      v1 = *(v2 + 32);
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
  }
  return result;
}

//----- (000000000047EDB4) ----------------------------------------------------
void *__fastcall Shop::getSeasonalSkinSectionTitle(int a1)
{
  __int64 SeasonalSkinSectionByMode; // x0
  void *SectionTitleTID; // x0

  SeasonalSkinSectionByMode = LogicDataTables::getSeasonalSkinSectionByMode(a1);
  if ( !SeasonalSkinSectionByMode )
    return &EMPTY_STRING;
  SectionTitleTID = LogicSeasonalSkinSectionData::getSectionTitleTID(SeasonalSkinSectionByMode);
  return StringTable::getString(SectionTitleTID);
}

//----- (00000000004864EC) ----------------------------------------------------
__int64 __fastcall Shop::markAllAsInspected(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20

  v1 = *(result + 32);
  if ( v1 && *(v1 + 12) >= 1 )
  {
    v2 = result;
    v3 = 0;
    do
    {
      result = ShopBgElement::markInspected(*(*v1 + 8 * v3));
      v1 = *(v2 + 32);
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
  }
  return result;
}

//----- (00000000005003AC) ----------------------------------------------------
__int64 Shop::getConfData()
{
  __int64 Instance; // x0
  __int64 Home; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  return LogicClientHome::getConfData(Home);
}

//----- (000000000051DC10) ----------------------------------------------------
void __fastcall Shop::refreshShortcutNotifications(_QWORD *a1, char a2)
{
  __int64 v2; // x9
  unsigned __int64 v4; // x24
  int v5; // w21
  char v6; // w2
  __int64 v7; // x8
  __int64 v8; // x20
  __int64 v9; // x25
  char hasFreeItems; // w22
  __int64 v11; // x9
  __int64 v12; // x23
  __int64 v13; // x22
  __int64 v14; // x0
  unsigned __int64 v15; // x22
  char v16; // w2
  __int64 v17; // x8
  __int64 v18; // x20
  int v19; // w21
  __int64 v20; // x23
  __int64 v21; // x0

  v2 = a1[9];
  if ( a1[10] != v2 )
  {
    if ( (a2 & 1) != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        v7 = a1[4];
        v8 = *(v2 + 8 * v4);
        if ( *(v7 + 12) < 1 )
        {
          v5 = 0;
LABEL_5:
          v6 = 0;
          goto LABEL_6;
        }
        v9 = 0;
        v5 = 0;
        hasFreeItems = 0;
        do
        {
          v12 = *(*v7 + 8 * v9);
          if ( *(v12 + 100) == v4 && (ShopBgElement::hasBeenSeen(v12) & 1) == 0 )
          {
            ++v5;
            if ( (hasFreeItems & 1) != 0 )
              hasFreeItems = 1;
            else
              hasFreeItems = ShopBgElement::hasFreeItems(v12);
          }
          v7 = a1[4];
          ++v9;
          v11 = *(v7 + 12);
        }
        while ( v9 < v11 );
        if ( v11 < 1 )
          goto LABEL_5;
        v13 = 0;
        while ( 1 )
        {
          v14 = *(*v7 + 8 * v13);
          if ( *(v14 + 100) != v4 )
            goto LABEL_18;
          if ( (ShopBgElement::hasFreeItems(v14) & 1) != 0 )
            break;
          v7 = a1[4];
LABEL_18:
          if ( ++v13 >= *(v7 + 12) )
            goto LABEL_5;
        }
        v6 = 1;
LABEL_6:
        SectionShortcutButton::setNotification(v8, v5, v6);
        v2 = a1[9];
        v4 = (v4 + 1);
        if ( v4 >= (a1[10] - v2) >> 3 )
          return;
      }
    }
    v15 = 0;
LABEL_25:
    v17 = a1[4];
    v18 = *(v2 + 8 * v15);
    v19 = *(v18 + 272);
    if ( *(v17 + 12) < 1 )
    {
LABEL_23:
      v16 = 0;
      goto LABEL_24;
    }
    v20 = 0;
    while ( 1 )
    {
      v21 = *(*v17 + 8 * v20);
      if ( *(v21 + 100) == v15 )
      {
        if ( (ShopBgElement::hasFreeItems(v21) & 1) != 0 )
        {
          v16 = 1;
LABEL_24:
          SectionShortcutButton::setNotification(v18, v19, v16);
          v2 = a1[9];
          v15 = (v15 + 1);
          if ( v15 >= (a1[10] - v2) >> 3 )
            return;
          goto LABEL_25;
        }
        v17 = a1[4];
      }
      if ( ++v20 >= *(v17 + 12) )
        goto LABEL_23;
    }
  }
}

//----- (0000000000592DE4) ----------------------------------------------------
bool __fastcall Shop::isSeasonalLastChanceSkinSectionSeparately(int a1)
{
  __int64 SeasonalSkinSectionByMode; // x0
  __int64 v2; // x19

  SeasonalSkinSectionByMode = LogicDataTables::getSeasonalSkinSectionByMode(a1);
  if ( SeasonalSkinSectionByMode
    && (v2 = SeasonalSkinSectionByMode, !LogicSeasonalSkinSectionData::isGroupCampaign(SeasonalSkinSectionByMode)) )
  {
    return LogicSeasonalSkinSectionData::isLastChanceSectionSeparately(v2);
  }
  else
  {
    return 0;
  }
}

//----- (00000000005935C4) ----------------------------------------------------
__int64 __fastcall Shop::canBuyProduct(__int64 a1)
{
  __int64 v1; // x19
  void *Name; // x0
  char v3; // w8

  v1 = BillingManager::sm_pInstance;
  if ( BillingManager::sm_pInstance
    && (Name = LogicData::getName(a1), (BillingManager::hasBillingProduct(v1, Name) & 1) != 0)
    && (BillingManager::arePaymentsAvailable(v1) & 1) != 0 )
  {
    v3 = BillingManager::isWaitingForTransaction(v1) ^ 1;
  }
  else
  {
    v3 = 0;
  }
  return v3 & 1;
}
// 11F0AB8: using guessed type __int64 BillingManager::sm_pInstance;

//----- (000000000059582C) ----------------------------------------------------
__int64 __fastcall Shop::getNewCount(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v5; // x24
  unsigned int v6; // w21
  char hasFreeItems; // w22
  __int64 v8; // x23

  v2 = *(a1 + 32);
  if ( *(v2 + 12) < 1 )
  {
    return 0;
  }
  else
  {
    v5 = 0;
    v6 = 0;
    hasFreeItems = 0;
    do
    {
      v8 = *(*v2 + 8 * v5);
      if ( *(v8 + 100) == a2 && (ShopBgElement::hasBeenSeen(v8) & 1) == 0 )
      {
        ++v6;
        if ( (hasFreeItems & 1) != 0 )
          hasFreeItems = 1;
        else
          hasFreeItems = ShopBgElement::hasFreeItems(v8);
      }
      v2 = *(a1 + 32);
      ++v5;
    }
    while ( v5 < *(v2 + 12) );
  }
  return v6;
}

//----- (00000000005E045C) ----------------------------------------------------
void __fastcall Shop::setGemPriceWithDiscount(__int64 a1)
{
  __int64 MovieClipByName; // x21
  __int64 v2; // x22
  __int64 v3; // x0
  __int64 TextFieldByName; // x24
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x20
  int v8; // [xsp+0h] [xbp-70h]
  int v9; // [xsp+0h] [xbp-70h]
  _QWORD v10[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v11[3]; // [xsp+18h] [xbp-58h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(a1, "price_gems_discount");
  *(MovieClipByName + 8) = 1;
  v2 = MovieClip::getMovieClipByName(MovieClipByName, "icon");
  v3 = MovieClip::getMovieClipByName(MovieClipByName, "price_ani");
  TextFieldByName = MovieClip::getTextFieldByName(v3, "txt");
  String::format(v11, "%i", v8);
  GUI::setValueWithIcon(v2, TextFieldByName, v11);
  String::~String(v11);
  v5 = MovieClip::getMovieClipByName(MovieClipByName, "discount_container");
  v6 = MovieClip::getMovieClipByName(v5, "discount_ani");
  v7 = MovieClip::getTextFieldByName(v6, "txt");
  String::format(v10, "%i", v9);
  TextField::setText(v7, v10);
  String::~String(v10);
}
// 5E04EC: variable 'v8' is possibly undefined
// 5E053C: variable 'v9' is possibly undefined

//----- (00000000005EFC1C) ----------------------------------------------------
// Alternative name is '_ZN4ShopC1EP9MovieClip'
_QWORD *__fastcall Shop::Shop(__int64 a1, __int64 a2)
{
  __int64 v2; // x24
  __int64 TextFieldByName; // x21
  __int64 v5; // x22
  float v6; // s1
  float v7; // s0
  __int64 v8; // x22
  float Width; // s8
  float Height; // s0
  __int64 v11; // x0
  __int64 v12; // x22
  float v13; // s0
  float v14; // s8
  float v15; // s0
  float v16; // s0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 *v19; // x22
  int v20; // w8
  __int64 v21; // x0
  __int64 MovieClipByName; // x0
  float v23; // s1
  __int64 v24; // x21
  float32x4_t *v25; // x0
  __int64 v26; // x22
  float v27; // s0
  float v28; // s1
  float v29; // s0
  _QWORD *v30; // x20
  unsigned int v31; // w26
  char *v32; // x28
  __int64 *v33; // x22
  unsigned int v34; // w24
  __int64 v35; // x25
  signed __int64 v36; // x26
  __int64 v37; // x22
  unsigned __int64 v38; // x28
  char *v39; // x27
  __int64 *v40; // x22
  signed __int64 v41; // x26
  unsigned __int64 v42; // x23
  __int64 MovieClip; // x25
  __int64 v44; // x27
  float v45; // s0
  unsigned __int64 v46; // x28
  char *v47; // x27
  __int64 *v48; // x22
  __int64 v49; // x23
  __int64 v50; // x24
  __int64 v51; // x26
  __int64 v52; // x21
  int v53; // w27
  __int64 v54; // x0
  __int64 v55; // x28
  __int64 v56; // x25
  void *String; // x0
  __int64 *v58; // x8
  __int64 *v59; // x9
  _BYTE *v60; // x26
  signed __int64 v61; // x27
  __int64 v62; // x22
  __int64 v63; // x8
  unsigned __int64 v64; // x8
  unsigned __int64 v65; // x23
  char *v66; // x28
  __int64 *v67; // x21
  _QWORD *v68; // x21
  UnbotifyTitan *v69; // x0
  __int64 v71; // [xsp+8h] [xbp-B8h]
  __int64 v72; // [xsp+20h] [xbp-A0h]
  _QWORD v73[2]; // [xsp+28h] [xbp-98h] BYREF
  _QWORD v74[2]; // [xsp+38h] [xbp-88h] BYREF
  long double v75; // [xsp+48h] [xbp-78h] BYREF
  __int64 v76; // [xsp+58h] [xbp-68h]

  v2 = a2;
  v76 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 80) = 0u;
  *a1 = off_D22730;
  *(a1 + 8) = a2;
  *(a1 + 96) = 0xFFFFFFFFLL;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  TextFieldByName = MovieClip::getTextFieldByName(a2, "scroll_area");
  Rect::Rect(&v75);
  TextField::getTextFieldBounds(TextFieldByName, &v75);
  v5 = ___Znwm(0x10u);
  Rect::Rect(v5);
  DisplayObject::getGlobalBounds(TextFieldByName, v5, 0);
  v6 = *(Stage::sm_pInstance + 324);
  if ( v6 == 0.0 )
    v6 = 0.1;
  *(&v75 + 3) = (*(&v75 + 3) - *(v5 + 12))
              + (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v6));
  v7 = ((*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v6)) - 1024.0)
     * 0.5;
  *(&v75 + 2) = v7 + *(&v75 + 2);
  *&v75 = *&v75 - v7;
  Rect::~Rect(v5);
  ___ZdlPv(v5);
  v8 = ___Znwm(0x230u);
  Width = Rect::getWidth(&v75);
  Height = Rect::getHeight(&v75);
  ScrollArea::ScrollArea(v8, 1, Width, Height);
  *(a1 + 24) = v8;
  ScrollArea::enablePinching(v8, 0);
  ScrollArea::enableHorizontalDrag(*(a1 + 24), 1);
  ScrollArea::enableVerticalDrag(*(a1 + 24), 0);
  v11 = *(a1 + 24);
  *(v11 + 552) = 0;
  ScrollArea::setAlignment(v11, 12);
  MovieClip::changeTimelineChild(v2, TextFieldByName, *(a1 + 24));
  v12 = *(a1 + 24);
  v13 = DisplayObject::getX(TextFieldByName);
  v14 = *&v75 + v13;
  v15 = DisplayObject::getY(TextFieldByName);
  v16 = DisplayObject::setPixelSnappedXY(v12, v14, *(&v75 + 1) + v15);
  if ( TextFieldByName )
    (*(*TextFieldByName + 8LL))(TextFieldByName, v16);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  v19 = a1;
  v20 = *(LogicClientHome::getPlayerData(Home) + 172);
  v21 = *(a1 + 8);
  *(a1 + 40) = v20;
  MovieClipByName = MovieClip::getMovieClipByName(v21, "bottom_hud");
  if ( MovieClipByName )
  {
    v71 = v2;
    if ( *(Stage::sm_pInstance + 324) == 0.0 )
      v23 = 0.1;
    else
      v23 = *(Stage::sm_pInstance + 324);
    v24 = MovieClipByName;
    DisplayObject::setY(
      MovieClipByName,
      (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v23)));
    v25 = MovieClip::getMovieClipByName(v24, "bottom_darkening");
    v26 = v25;
    if ( *(Stage::sm_pInstance + 324) == 0.0 )
      v28 = 0.1;
    else
      v28 = *(Stage::sm_pInstance + 324);
    v27 = *(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60);
    DisplayObject::setWidth(v25, v27 + ((*(Stage::sm_pInstance + 484) - (v27 / v28)) + 2.0));
    v29 = DisplayObject::getX(v26);
    DisplayObject::setX(v26, v29 + ((*(Stage::sm_pInstance + 64) - *(Stage::sm_pInstance + 60)) * 0.5));
    v30 = ___Znwm(0x28u);
    v31 = 0;
    v32 = (v30 + 5);
    v33 = v30;
    do
    {
      v34 = v31 + 1;
      String::getFormatted("button_shortcut_%i", v74);
      v35 = MovieClip::getMovieClipByName(v24, v74);
      String::~String(v74);
      if ( !v35 )
        break;
      if ( v31 > 4 )
      {
        *(v35 + 8) = 0;
        *(v35 + 64) = 0;
      }
      else
      {
        if ( v33 == v32 )
        {
          v36 = v33 - v30;
          v37 = v33 - v30;
          if ( (v37 + 1) >> 61 )
            goto LABEL_80;
          if ( ((v32 - v30) >> 3) <= 0xFFFFFFFFFFFFFFELL )
          {
            if ( (v32 - v30) >> 2 >= (v37 + 1) )
              v38 = (v32 - v30) >> 2;
            else
              v38 = v37 + 1;
            if ( v38 )
            {
              if ( v38 >> 61 )
LABEL_80:
                __abort();
LABEL_28:
              v39 = ___Znwm(8 * v38);
            }
            else
            {
              v39 = 0;
            }
            v40 = &v39[8 * v37];
            v32 = &v39[8 * v38];
            *v40 = v35;
            v33 = v40 + 1;
            if ( v36 >= 1 )
              __memcpy(v39, v30, v36);
            if ( v30 )
              ___ZdlPv(v30);
            v30 = v39;
            goto LABEL_14;
          }
          v38 = 0x1FFFFFFFFFFFFFFFLL;
          goto LABEL_28;
        }
        *v33++ = v35;
      }
LABEL_14:
      v31 = v34;
    }
    while ( v34 != 10 );
    v41 = v33 - v30;
    v42 = v33 - v30;
    if ( v42 < 5 )
    {
      MovieClip = *(v33 - 1);
      while ( 1 )
      {
        v44 = MovieClip;
        MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "shortcut_button");
        Sprite::addChild(v24, MovieClip);
        v45 = DisplayObject::getY(v44);
        DisplayObject::setXY(MovieClip, 0.0, v45);
        if ( v33 == v32 )
          break;
        *v33++ = MovieClip;
LABEL_38:
        v41 = v33 - v30;
        v42 = v33 - v30;
        if ( v42 >= 5 )
          goto LABEL_55;
      }
      if ( ((v32 - v30) >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v46 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        if ( (v32 - v30) >> 2 >= v42 + 1 )
          v46 = (v32 - v30) >> 2;
        else
          v46 = v42 + 1;
        if ( !v46 )
        {
          v47 = 0;
          goto LABEL_49;
        }
        if ( v46 >> 61 )
          goto LABEL_80;
      }
      v47 = ___Znwm(8 * v46);
LABEL_49:
      v48 = &v47[8 * v42];
      v32 = &v47[8 * v46];
      *v48 = MovieClip;
      v33 = v48 + 1;
      if ( v41 >= 1 )
        __memcpy(v47, v30, v41);
      if ( v30 )
        ___ZdlPv(v30);
      v30 = v47;
      goto LABEL_38;
    }
LABEL_55:
    v72 = v24;
    v49 = ___Znwm(0x28u);
    SelectableButtonList::SelectableButtonList(v49);
    v19 = a1;
    v50 = 0;
    *(a1 + 64) = v49;
    while ( 1 )
    {
      while ( 1 )
      {
        v51 = v30[v50];
        v52 = v50;
        v53 = *(v51 + 56);
        v54 = ___Znwm(0x128u);
        v55 = v19[8];
        ++v50;
        v56 = v54;
        String::getFormatted("TID_SHOP_SHORTCUT_%i", v73);
        String = StringTable::getString(v73);
        SectionShortcutButton::SectionShortcutButton(v56, v51, v55, String);
        String::~String(v73);
        Sprite::addChildAt(v72, v56, v53);
        *(v56 + 8) = v52 != 3;
        SelectableButtonList::addButton(v19[8], v56);
        v59 = v19[10];
        v58 = v19[11];
        if ( v59 == v58 )
          break;
        *v59 = v56;
        v19[10] = (v59 + 1);
LABEL_57:
        if ( v50 == 5 )
          goto LABEL_75;
      }
      v60 = v19[9];
      v61 = v59 - v60;
      v62 = (v59 - v60) >> 3;
      if ( (v62 + 1) >> 61 )
        goto LABEL_80;
      v63 = v58 - v60;
      if ( (v63 >> 3) > 0xFFFFFFFFFFFFFFELL )
        break;
      v64 = v63 >> 2;
      if ( v64 >= v62 + 1 )
        v65 = v64;
      else
        v65 = v62 + 1;
      if ( v65 )
      {
        if ( v65 >> 61 )
          goto LABEL_80;
        goto LABEL_68;
      }
      v66 = 0;
LABEL_69:
      v67 = &v66[8 * v62];
      *v67 = v56;
      v68 = v67 + 1;
      if ( v61 >= 1 )
        __memcpy(v66, v60, v61);
      *(a1 + 88) = &v66[8 * v65];
      v19 = a1;
      *(a1 + 72) = v66;
      *(a1 + 80) = v68;
      if ( !v60 )
        goto LABEL_57;
      ___ZdlPv(v60);
      if ( v50 == 5 )
      {
LABEL_75:
        SelectableButtonList::selectButtonIndex(v19[8], 0);
        v2 = v71;
        if ( v30 )
          ___ZdlPv(v30);
        goto LABEL_77;
      }
    }
    v65 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_68:
    v66 = ___Znwm(8 * v65);
    goto LABEL_69;
  }
LABEL_77:
  MovieClipHelper::autoAdjustChildTexts(v2, 0, 0, 1);
  Shop::createRows(v19);
  (*(*v19 + 16))(v19, 1, 0.0);
  if ( HomePageGuide::getState() == 5 )
    SelectableButtonList::selectButtonIndex(v19[8], 1u);
  v69 = GameStateManager::getInstance();
  GameStateManager::setGameStateIdToTrack(v69, 6);
  return Rect::~Rect(&v75);
}
// D22730: using guessed type void (__fastcall *off_D22730[2])(Shop *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000607AF0) ----------------------------------------------------
// Alternative name is '_ZN4ShopD1Ev'
void __fastcall Shop::~Shop(__int64 a1)
{
  __int64 Instance; // x0
  void **v3; // x20
  __int64 v4; // x8
  void *v5; // x0
  __int64 v6; // x21
  __int64 v7; // x0
  void **v8; // x8
  __int64 *v9; // x8
  _QWORD *v10; // x9
  unsigned int v11; // w20
  __int64 v12; // x0
  __int64 v13; // x10
  __int64 v15; // x0
  void *v16; // x20
  __int64 v17; // x0
  void *v18; // x0
  void *v19; // x8

  *a1 = off_D22730;
  if ( SessionStatics::sm_pInstance && *(SessionStatics::sm_pInstance + 16) == -1 )
  {
    Instance = HomeMode::getInstance();
    *(HomeMode::getHomeScreen(Instance) + 456) = 1;
  }
  v3 = *(a1 + 32);
  *(a1 + 112) = 0;
  if ( v3 )
  {
    v4 = *(v3 + 3);
    if ( v4 <= 0 )
    {
      *(v3 + 3) = 0;
      v5 = *v3;
      if ( !*v3 )
        goto LABEL_14;
      goto LABEL_13;
    }
    do
    {
      v6 = v4 - 1;
      v7 = *(*v3 + v4 - 1);
      if ( v7 )
        (*(*v7 + 8LL))(v7);
      v4 = v6;
    }
    while ( v6 > 0 );
    v8 = *(a1 + 32);
    *(v3 + 3) = 0;
    v3 = v8;
    if ( v8 )
    {
      v5 = *v8;
      if ( !*v8 )
      {
LABEL_14:
        ___ZdlPv(v3);
        goto LABEL_15;
      }
LABEL_13:
      ___ZdaPv(v5);
      goto LABEL_14;
    }
  }
LABEL_15:
  v9 = *(a1 + 72);
  v10 = *(a1 + 80);
  *(a1 + 32) = 0;
  if ( v10 != v9 )
  {
    v11 = 1;
    v12 = *v9;
    if ( *v9 )
      goto LABEL_19;
    while ( 1 )
    {
      v13 = v11;
      if ( v11++ >= (v10 - v9) )
        break;
      v12 = v9[v13];
      if ( v12 )
      {
LABEL_19:
        (*(*v12 + 8LL))(v12);
        v9 = *(a1 + 72);
        v10 = *(a1 + 80);
      }
    }
  }
  v15 = *(a1 + 64);
  if ( v15 )
    (*(*v15 + 8LL))(v15);
  v16 = *(a1 + 16);
  *(a1 + 64) = 0;
  if ( v16 )
  {
    MovieClip::~MovieClip(v16);
    ___ZdlPv(v16);
  }
  v17 = *(a1 + 24);
  *(a1 + 16) = 0;
  if ( v17 )
    (*(*v17 + 8LL))(v17);
  v18 = *(a1 + 72);
  v19 = *(a1 + 80);
  *(a1 + 56) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  *(a1 + 96) = 0xFFFFFFFFLL;
  *(a1 + 104) = 0;
  if ( v19 != v18 )
    *(a1 + 80) = v18;
  *(a1 + 112) = 0;
  if ( v18 )
  {
    *(a1 + 80) = v18;
    ___ZdlPv(v18);
  }
}
// D22730: using guessed type void (__fastcall *off_D22730[2])(Shop *__hidden this);
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;

//----- (0000000000618958) ----------------------------------------------------
void __fastcall Shop::arrangeItems(__int64 *a1, char a2)
{
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x21
  __int64 i; // x21
  __int64 *v8; // x27
  __int64 v9; // x21
  float v10; // s0
  __int64 v11; // x21
  float v12; // s8
  float v13; // s9
  __int64 v14; // x9
  __int64 v15; // x23
  long double Width; // q0
  __int64 v17; // x22
  __int64 v18; // x21
  __int64 v19; // x24
  __int64 v20; // x21
  __int64 v21; // x22
  __int64 Instance; // x0
  int CombinedItemOfferState; // w23
  char hasFreeItems; // w0
  float *ContentBounds; // x20
  float *v26; // x0
  float v27; // s0
  float v28; // s1
  float v29; // s2
  float v30; // s3
  float *v31; // x20
  __int64 v32; // x8
  __int64 v33; // x20
  __int64 v34; // x9
  __int64 v35; // x20
  __int64 v36; // x8
  __int64 v37; // x20
  int v38; // [xsp+0h] [xbp-90h]
  _QWORD v39[3]; // [xsp+8h] [xbp-88h] BYREF

  v39[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = a1[4];
  LODWORD(v5) = *(v4 + 12);
  if ( (a2 & 1) != 0 )
  {
    if ( v5 < 1 )
      goto LABEL_12;
    v6 = 0;
    do
    {
      ShopBgElement::setAnimationState(*(*v4 + 8 * v6), 1);
      v4 = a1[4];
      ++v6;
      v5 = *(v4 + 12);
    }
    while ( v6 < v5 );
    if ( v5 < 1 )
    {
LABEL_12:
      v8 = a1 + 4;
      goto LABEL_13;
    }
    for ( i = 0; i < v5; ++i )
    {
      ShopBgElement::beforeInitialArrange(*(*v4 + 8 * i));
      v4 = a1[4];
      v5 = *(v4 + 12);
    }
  }
  v8 = a1 + 4;
  if ( v5 >= 1 )
  {
    v9 = 0;
    do
    {
      Shop::setNotificationState(*(*(*v4 + 8 * v9) + 32LL), 2, 0);
      v4 = *v8;
      ++v9;
      v5 = *(*v8 + 12);
    }
    while ( v9 < v5 );
  }
LABEL_13:
  v10 = *(Stage::sm_pInstance + 324);
  if ( v10 == 0.0 )
    v10 = 0.1;
  if ( v5 >= 1 )
  {
    if ( (a2 & 1) != 0 )
    {
      v11 = 0;
      v12 = (((*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v10))
            - 576.0)
           * 0.3)
          + 8.0;
      v13 = 70.0;
      do
      {
        v15 = *(*v4 + 8 * v11);
        ShopBgElement::beforeWidthCalculation(v15);
        if ( *(*(v15 + 24) + 8LL) )
        {
          DisplayObject::setXY(*(v15 + 16), v13, v12);
          ShopBgElement::getWidth(v15);
          MovieClip::getCurrentFrame(*(v15 + 24));
          MovieClip::getTotalFrames(*(v15 + 24));
          String::format(v39, "Pos: index: %i, type: %i, posX: %f, width: %f, currentFrame: %i/%i", v38);
          String::~String(v39);
          Width = ShopBgElement::getWidth(v15);
          v13 = *&Width + v13;
        }
        ShopBgElement::afterWidthCalculation(v15);
        v4 = *v8;
        ++v11;
        v14 = *(*v8 + 12);
      }
      while ( v11 < v14 );
    }
    else
    {
      v17 = 0;
      do
      {
        v18 = *(*v4 + 8 * v17);
        ShopBgElement::beforeWidthCalculation(v18);
        ShopBgElement::afterWidthCalculation(v18);
        v4 = *v8;
        ++v17;
        v14 = *(*v8 + 12);
      }
      while ( v17 < v14 );
    }
    if ( v14 >= 1 )
    {
      v19 = 0;
      do
      {
        v20 = *(*v4 + 8 * v19);
        v21 = *(v20 + 32);
        Instance = HomeMode::getInstance();
        CombinedItemOfferState = ShopBgElement::getCombinedItemOfferState(v20, *(Instance + 48));
        hasFreeItems = ShopBgElement::hasFreeItems(v20);
        Shop::setNotificationState(v21, CombinedItemOfferState, hasFreeItems & 1);
        v4 = *v8;
        ++v19;
      }
      while ( v19 < *(*v8 + 12) );
    }
  }
  if ( (a2 & 1) != 0 )
  {
    ScrollArea::setForcedContentBounds(a1[3], 0);
    ScrollArea::updateBounds(a1[3]);
    ContentBounds = ScrollArea::getContentBounds(a1[3]);
    v26 = ___Znwm(0x10u);
    v27 = *ContentBounds;
    v28 = ContentBounds[1];
    v29 = ContentBounds[2];
    v30 = ContentBounds[3];
    v31 = v26;
    Rect::Rect(v26, v27, v28, v29, v30);
    v31[2] = v31[2] + 170.0;
    ScrollArea::setForcedContentBounds(a1[3], v31);
    v32 = a1[4];
    if ( *(v32 + 12) >= 1 )
    {
      v33 = 0;
      do
      {
        ShopBgElement::setAnimationState(*(*v32 + 8 * v33), 2);
        v32 = *v8;
        ++v33;
        v34 = *(*v8 + 12);
      }
      while ( v33 < v34 );
      if ( v34 >= 1 )
      {
        v35 = 0;
        do
        {
          MovieClipHelper::autoAdjustChildTexts(*(*(*v32 + 8 * v35) + 16LL), 0, 0, 1);
          v32 = *v8;
          ++v35;
        }
        while ( v35 < *(*v8 + 12) );
      }
    }
    MovieClipHelper::autoAdjustChildTexts(a1[1], 0, 0, 1);
    v36 = a1[4];
    if ( *(v36 + 12) >= 1 )
    {
      v37 = 0;
      do
      {
        ShopBgElement::afterInitialArrange(*(*v36 + 8 * v37));
        v36 = *v8;
        ++v37;
      }
      while ( v37 < *(*v8 + 12) );
    }
    *(a1 + 100) = 0;
  }
}
// 618B54: variable 'v38' is possibly undefined
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000634134) ----------------------------------------------------
void __fastcall Shop::~Shop(void *a1)
{
  Shop::~Shop(a1);
  ___ZdlPv(a1);
}

//----- (000000000063AD84) ----------------------------------------------------
void __fastcall Shop::destructRows(__int64 a1)
{
  void **v1; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8

  v1 = *(a1 + 32);
  *(a1 + 112) = 0;
  if ( v1 )
  {
    v3 = *(v1 + 3);
    if ( v3 <= 0 )
    {
      *(v1 + 3) = 0;
      v4 = *v1;
      if ( !*v1 )
        goto LABEL_11;
      goto LABEL_10;
    }
    do
    {
      v5 = v3 - 1;
      v6 = *(*v1 + v3 - 1);
      if ( v6 )
        (*(*v6 + 8LL))(v6);
      v3 = v5;
    }
    while ( v5 > 0 );
    v7 = *(a1 + 32);
    *(v1 + 3) = 0;
    v1 = v7;
    if ( v7 )
    {
      v4 = *v7;
      if ( !*v7 )
      {
LABEL_11:
        ___ZdlPv(v1);
        goto LABEL_12;
      }
LABEL_10:
      ___ZdaPv(v4);
      goto LABEL_11;
    }
  }
LABEL_12:
  *(a1 + 32) = 0;
}

//----- (0000000000653AB8) ----------------------------------------------------
__int64 Shop::getNotificationCount()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x19

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  HomeMode::getInstance();
  if ( (LogicDailyData::shopHasFreeOfferTicker(PlayerData) & 1) != 0 )
    return 0xFFFFFFFFLL;
  else
    return 0;
}

//----- (0000000000663484) ----------------------------------------------------
__int64 __fastcall Shop::setBgAnimationStates(__int64 result, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 v5; // x21

  v2 = *(result + 32);
  if ( *(v2 + 12) >= 1 )
  {
    v3 = result;
    v5 = 0;
    do
    {
      result = ShopBgElement::setAnimationState(*(*v2 + 8 * v5), a2);
      v2 = *(v3 + 32);
      ++v5;
    }
    while ( v5 < *(v2 + 12) );
  }
  return result;
}

//----- (0000000000669BF0) ----------------------------------------------------
__int64 __fastcall Shop::updateEnabledCategoryShortcutPositions(__int64 a1)
{
  int v2; // w21
  int v3; // w20
  __int64 Button; // x0
  float v5; // s8
  int v6; // s9
  __int64 result; // x0
  float v8; // s9
  int v9; // w20
  float v10; // s8
  __int64 v11; // x0

  if ( SelectableButtonList::getButtonCount(*(a1 + 64)) < 1 )
  {
    v2 = 0;
    v5 = 1.0;
  }
  else
  {
    v2 = 0;
    v3 = 0;
    do
    {
      Button = SelectableButtonList::getButton(*(a1 + 64), v3++);
      v2 += *(Button + 8);
    }
    while ( v3 < SelectableButtonList::getButtonCount(*(a1 + 64)) );
    if ( v2 <= 3 )
      v5 = 1.0;
    else
      v5 = 0.3;
  }
  v6 = *(Stage::sm_pInstance + 484);
  result = SelectableButtonList::getButtonCount(*(a1 + 64));
  if ( result >= 1 )
  {
    v8 = v6 / (v5 + v2);
    v9 = 0;
    v10 = ((v2 - 1) * -0.5) * v8;
    do
    {
      v11 = SelectableButtonList::getButton(*(a1 + 64), v9);
      if ( *(v11 + 8) )
      {
        DisplayObject::setX(v11, v10);
        v10 = v10 + v8;
      }
      ++v9;
      result = SelectableButtonList::getButtonCount(*(a1 + 64));
    }
    while ( v9 < result );
  }
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000006BA87C) ----------------------------------------------------
__int64 __fastcall Shop::canBuyBillingPackageBundle(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  void *Name; // x0

  if ( result )
  {
    v1 = result;
    if ( *(result + 28) == 4 )
    {
      result = LogicOfferBundle::getBillingPackageData(result);
      if ( !result )
        return result;
      v2 = BillingManager::sm_pInstance;
      if ( BillingManager::sm_pInstance )
      {
        Name = LogicData::getName(result);
        if ( (BillingManager::hasBillingProduct(v2, Name) & 1) != 0
          && (BillingManager::arePaymentsAvailable(v2) & 1) != 0
          && (BillingManager::isWaitingForTransaction(v2) & 1) == 0 )
        {
          return *(v1 + 100) == 0;
        }
      }
    }
    return 0;
  }
  return result;
}
// 11F0AB8: using guessed type __int64 BillingManager::sm_pInstance;

//----- (00000000006DBC4C) ----------------------------------------------------
void __fastcall Shop::setStarPointPrice(__int64 a1)
{
  __int64 MovieClipByName; // x20
  __int64 v2; // x21
  __int64 TextFieldByName; // x20
  int v4; // [xsp+0h] [xbp-40h]
  _QWORD v5[3]; // [xsp+8h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(a1, "price_legendary_trophies");
  *(MovieClipByName + 8) = 1;
  v2 = MovieClip::getMovieClipByName(MovieClipByName, "icon");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  String::format(v5, "%i", v4);
  GUI::setValueWithIcon(v2, TextFieldByName, v5);
  String::~String(v5);
}
// 6DBCBC: variable 'v4' is possibly undefined

//----- (00000000006EE530) ----------------------------------------------------
__int64 __fastcall Shop::handleBundleBillingPackagePurchaseResponse(char a1, int a2)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 result; // x0
  __int64 v8; // x20
  __int64 BillingPackageData; // x0
  __int64 v10; // x0
  _DWORD *Name; // x20
  __int64 v12; // x20
  __int64 v13; // x21
  _BYTE v14[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v15[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v16; // [xsp+28h] [xbp-28h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  result = LogicDailyData::getOfferBundleByChronosEventId(PlayerData, a2);
  if ( (a1 & 1) != 0 )
  {
    v8 = result;
    if ( !result )
      goto LABEL_7;
    if ( *(result + 28) != 4 )
      goto LABEL_7;
    if ( !LogicOfferBundle::getBillingPackageData(result) )
      goto LABEL_7;
    BillingPackageData = LogicOfferBundle::getBillingPackageData(v8);
    if ( (Shop::canPurchaseProduct(BillingPackageData) & 1) == 0 )
      goto LABEL_7;
    v10 = LogicOfferBundle::getBillingPackageData(v8);
    Name = LogicData::getName(v10);
    String::String(v15, "purchasing");
    BillingManager::getStoreCountryCode(BillingManager::sm_pInstance, v14);
    EventTracker::sendBillingEvent(v15, Name, v14, a2);
    String::~String(v14);
    String::~String(v15);
    result = BillingManager::buyProduct(BillingManager::sm_pInstance, Name, a2);
    if ( (result & 1) == 0 )
    {
LABEL_7:
      v12 = HomeMode::getInstance();
      v13 = ___Znwm(0x28u);
      LogicCancelPurchaseOfferCommand::LogicCancelPurchaseOfferCommand(v13, 1, a2);
      return HomeMode::addCommand(v12, v13);
    }
  }
  return result;
}
// 11F0AB8: using guessed type __int64 BillingManager::sm_pInstance;

//----- (00000000006FB074) ----------------------------------------------------
__int64 __fastcall Shop::createBg(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, int a7)
{
  __int64 v14; // x19
  __int64 v15; // x21
  int v16; // w22
  int v17; // w23
  __int64 v18; // x0
  unsigned __int64 v19; // x0
  __int64 *v20; // x8
  __int64 v21; // x9
  unsigned __int64 v22; // x20
  __int64 v23; // x11
  int v24; // w9
  _QWORD *v25; // x10
  __int64 v26; // x9
  bool v27; // cc
  __int64 v28; // x10
  _OWORD *v29; // x14
  __int64 *v30; // x13
  __int128 *v31; // x8
  __int64 v32; // x15
  __int128 v33; // q0
  __int128 v34; // q1
  __int64 v35; // t1
  __int64 *v36; // x8

  v14 = ___Znwm(0x80u);
  ShopBgElement::ShopBgElement(v14, a1, a2, a3, a4, a5, a6, a7);
  v15 = *(a1 + 32);
  v16 = *(v15 + 12);
  if ( v16 != *(v15 + 8) )
    goto LABEL_22;
  v17 = 2 * v16 ? 2 * v16 : 5;
  if ( v16 >= v17 )
    goto LABEL_22;
  if ( v17 >> 61 )
    v18 = -1;
  else
    v18 = 8LL * v17;
  v19 = ___Znam(v18);
  v20 = *v15;
  v21 = (v16 - 1);
  v22 = v19;
  if ( v16 >= 1 )
  {
    v23 = v21 + 1;
    if ( (v21 + 1) >= 4 )
    {
      v26 = 8 * v21 + 8;
      if ( v19 >= v20 + v26 || (v27 = v19 + v26 > v20, v24 = v16, v25 = v19, !v27) )
      {
        v28 = v23 & 0x1FFFFFFFCLL;
        v29 = (v19 + 16);
        v24 = v16 - (v23 & 0xFFFFFFFC);
        v30 = &v20[v28];
        v25 = (v19 + v28 * 8);
        v31 = (v20 + 2);
        v32 = v23 & 0x1FFFFFFFCLL;
        do
        {
          v33 = *(v31 - 1);
          v34 = *v31;
          v32 -= 4;
          v31 += 2;
          *(v29 - 1) = v33;
          *v29 = v34;
          v29 += 2;
        }
        while ( v32 );
        v20 = v30;
        if ( v23 == (v23 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v24 = v16;
      v25 = v19;
    }
    do
    {
      v35 = *v20++;
      --v24;
      *v25++ = v35;
    }
    while ( v24 > 0 );
LABEL_18:
    v20 = *v15;
  }
  if ( v20 )
  {
    ___ZdaPv(v20);
    v16 = *(v15 + 12);
  }
  *v15 = v22;
  *(v15 + 8) = v17;
LABEL_22:
  v36 = *v15;
  *(v15 + 12) = v16 + 1;
  v36[v16] = v14;
  return v14;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000070448C) ----------------------------------------------------
void __fastcall Shop::setGoldPrice(__int64 a1)
{
  __int64 MovieClipByName; // x20
  __int64 v2; // x21
  __int64 TextFieldByName; // x20
  int v4; // [xsp+0h] [xbp-40h]
  _QWORD v5[3]; // [xsp+8h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(a1, "price_gold");
  *(MovieClipByName + 8) = 1;
  v2 = MovieClip::getMovieClipByName(MovieClipByName, "icon");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  String::format(v5, "%i", v4);
  GUI::setValueWithIcon(v2, TextFieldByName, v5);
  String::~String(v5);
}
// 7044FC: variable 'v4' is possibly undefined

//----- (000000000073C8D4) ----------------------------------------------------
__int64 __fastcall Shop::isGroupCampaignSkin(__int64 a1, int a2)
{
  __int64 result; // x0
  __int64 v4; // x20

  result = *(a1 + 200);
  if ( result )
  {
    result = LogicDataTables::getSeasonalSkinSectionByCampaign(result);
    if ( result )
    {
      v4 = result;
      return LogicSeasonalSkinSectionData::isGroupCampaign(result) && LogicSeasonalSkinSectionData::getMode(v4) == a2;
    }
  }
  return result;
}

//----- (000000000073C924) ----------------------------------------------------
__int64 Shop::videoAdClosed()
{
  return SoundManager::fadeMusic(SoundManager::sm_pInstance, 0.0, 1.0, 0.5);
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000743934) ----------------------------------------------------
__int64 __fastcall Shop::isHiddenOfferBundle(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0

  if ( !a1 )
    return 0;
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  return (LogicOfferBundle::isBuyOptionUnlocked(a1, PlayerData) ^ 1) & 1;
}

//----- (0000000000747964) ----------------------------------------------------
__int64 __fastcall Shop::onDeactivate(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x20
  __int64 result; // x0
  __int64 Instance; // x0
  __int64 v6; // x0
  __int64 HomeScreen; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  v1 = *(a1 + 32);
  if ( v1 && *(v1 + 12) >= 1 )
  {
    v3 = 0;
    do
    {
      ShopBgElement::markInspected(*(*v1 + 8 * v3));
      v1 = *(a1 + 32);
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
  }
  result = HomeMode::getInstance();
  if ( result )
  {
    Instance = HomeMode::getInstance();
    result = HomeMode::getHomeScreen(Instance);
    if ( result )
    {
      v6 = HomeMode::getInstance();
      HomeScreen = HomeMode::getHomeScreen(v6);
      result = HomeScreen::getHomePage(HomeScreen);
      if ( result )
      {
        v8 = HomeMode::getInstance();
        v9 = HomeMode::getHomeScreen(v8);
        result = HomeScreen::getHomePage(v9);
        *(result + 816) = 0;
      }
    }
  }
  return result;
}

//----- (000000000074A6B8) ----------------------------------------------------
void __fastcall Shop::createPurchaseOfferCategoryPopup(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0
  unsigned __int64 v7; // x23
  __int64 v8; // x21
  __int64 v9; // x0
  _QWORD *v10; // x0
  __int64 v11; // x8
  __int64 *v12; // x10
  __int64 v13; // x9
  __int64 *v14; // x8
  __int64 v15; // x8
  __int64 v16; // x13
  _OWORD *v17; // x12
  __int128 *v18; // x10
  __int64 v19; // x13
  __int128 v20; // q0
  __int128 v21; // q1
  __int64 v22; // t1
  _QWORD *v23; // x22
  __int64 Instance; // x0
  __int64 v25; // x27
  __int64 v26; // x23
  int FilterTypeForBundle; // w0
  int v28; // w23
  int v29; // w21
  __int64 v30; // x24
  __int64 v31; // x25
  void *v32; // [xsp+8h] [xbp-68h] BYREF
  __int64 v33; // [xsp+10h] [xbp-60h]
  __int64 v34; // [xsp+18h] [xbp-58h]

  v34 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = ___Znwm(0x48u);
  v7 = *(a2 + 12);
  v8 = v6;
  if ( v7 >> 61 )
    v9 = -1;
  else
    v9 = 8 * v7;
  LODWORD(v33) = *(a2 + 12);
  HIDWORD(v33) = v7;
  v10 = ___Znam(v9);
  v11 = (v7 - 1);
  v32 = v10;
  if ( v7 >= 1 )
  {
    v12 = *a2;
    v13 = v11 + 1;
    if ( (v11 + 1) < 4 )
    {
      v14 = *a2;
      goto LABEL_13;
    }
    v15 = 8 * v11 + 8;
    if ( v10 < (v12 + v15) && (v10 + v15) > v12 )
    {
      v14 = *a2;
      do
      {
LABEL_13:
        v22 = *v14++;
        LODWORD(v7) = v7 - 1;
        *v10++ = v22;
      }
      while ( v7 > 0 );
      goto LABEL_14;
    }
    v16 = v13 & 0x1FFFFFFFCLL;
    v17 = v10 + 2;
    LODWORD(v7) = v7 - (v13 & 0xFFFFFFFC);
    v14 = &v12[v16];
    v10 = (v10 + v16 * 8);
    v18 = (v12 + 2);
    v19 = v13 & 0x1FFFFFFFCLL;
    do
    {
      v20 = *(v18 - 1);
      v21 = *v18;
      v19 -= 4;
      v18 += 2;
      *(v17 - 1) = v20;
      *v17 = v21;
      v17 += 2;
    }
    while ( v19 );
    if ( v13 != (v13 & 0x1FFFFFFFCLL) )
      goto LABEL_13;
  }
LABEL_14:
  PurchaseSkinGroupOfferHighlightPopupHandler::PurchaseSkinGroupOfferHighlightPopupHandler(v8, a1, &v32);
  if ( v32 )
    ___ZdaPv(v32);
  v32 = 0;
  v33 = 0;
  v23 = ___Znwm(0x198u);
  PurchaseSkinGroupOfferPopup::PurchaseSkinGroupOfferPopup(v23, v8);
  Instance = GUI::getInstance();
  GUI::showPopup(Instance, v23, 1, 0, 1);
  if ( *(a2 + 12) >= 1 )
  {
    v25 = 0;
    do
    {
      v26 = *(*a2 + 8 * v25);
      FilterTypeForBundle = OfferBundleItem::getFilterTypeForBundle(v26);
      if ( *(v26 + 36) <= 1 )
      {
        v28 = *(v26 + 48);
        v29 = FilterTypeForBundle;
        v30 = HomeMode::getInstance();
        v31 = ___Znwm(0x30u);
        LogicClearShopTickersCommand::LogicClearShopTickersCommand(v31, v29, 2, v28, -1);
        HomeMode::addCommand(v30, v31);
      }
      ++v25;
    }
    while ( v25 < *(a2 + 12) );
  }
  if ( a3 )
    PurchaseSkinGroupOfferPopup::setSelectedSkin(v23, a3);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000760C3C) ----------------------------------------------------
__int64 __fastcall Shop::setFrameIfExists(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 result; // x0
  __int64 v7; // x21
  int v8; // w1

  result = MovieClip::getMovieClipByName(a1, a2);
  if ( result )
  {
    v7 = result;
    if ( MovieClip::getTotalFrames(result) <= a3 )
      v8 = a4;
    else
      v8 = a3;
    return MovieClip::gotoAndStopFrameIndex(v7, v8);
  }
  return result;
}

//----- (00000000007652CC) ----------------------------------------------------
void *__fastcall Shop::getSeasonalLastChanceSkinSectionTitle(int a1)
{
  __int64 SeasonalSkinSectionByMode; // x0
  void *LastChanceSectionTID; // x0

  SeasonalSkinSectionByMode = LogicDataTables::getSeasonalSkinSectionByMode(a1);
  if ( !SeasonalSkinSectionByMode )
    return &EMPTY_STRING;
  LastChanceSectionTID = LogicSeasonalSkinSectionData::getLastChanceSectionTID(SeasonalSkinSectionByMode);
  return StringTable::getString(LastChanceSectionTID);
}

//----- (00000000007679E0) ----------------------------------------------------
__int64 __fastcall Shop::hidePriceElementChildren(__int64 result)
{
  __int64 v1; // x20
  __int64 MovieClipByName; // x19
  __int64 v3; // x25
  __int64 v4; // x26
  __int64 v5; // x27
  __int64 v6; // x21
  __int64 v7; // x23
  __int64 v8; // x22
  __int64 v9; // x24

  if ( result )
  {
    v1 = result;
    MovieClipByName = MovieClip::getMovieClipByName(result, "price_money");
    v3 = MovieClip::getMovieClipByName(v1, "price_gems");
    v4 = MovieClip::getMovieClipByName(v1, "price_gold");
    v5 = MovieClip::getMovieClipByName(v1, "price_free");
    v6 = MovieClip::getMovieClipByName(v1, "price_ad");
    v7 = MovieClip::getMovieClipByName(v1, "price_purchased");
    v8 = MovieClip::getMovieClipByName(v1, "price_gems_discount");
    v9 = MovieClip::getMovieClipByName(v1, "price_legendary_trophies");
    result = MovieClip::getMovieClipByName(v1, "price_gems_starting");
    *(v3 + 8) = 0;
    *(v4 + 8) = 0;
    *(v5 + 8) = 0;
    if ( v9 )
      *(v9 + 8) = 0;
    if ( v7 )
      *(v7 + 8) = 0;
    if ( MovieClipByName )
      *(MovieClipByName + 8) = 0;
    if ( v6 )
      *(v6 + 8) = 0;
    if ( v8 )
      *(v8 + 8) = 0;
    if ( result )
      *(result + 8) = 0;
  }
  return result;
}

//----- (00000000007CCC38) ----------------------------------------------------
float32x4_t *__fastcall Shop::heroUpgradeMaterialPurchased(float32x4_t *result, int a2)
{
  unsigned __int64 v2; // x8
  __int64 v3; // x23
  int v4; // w8
  __int64 i; // x24
  __int64 v7; // x20
  __int64 Instance; // x0
  __int64 Home; // x21
  __int64 v10; // x22
  int MaterialAmount; // w0

  v2 = result[3].n128_u64[1];
  if ( v2 )
  {
    v3 = *(v2 + 8);
    if ( v3 )
    {
      v4 = *(v3 + 12);
      if ( v4 >= 1 )
      {
        for ( i = 0; i < v4; ++i )
        {
          v7 = *(*(*v3 + 8 * i) + 352LL);
          if ( v7 )
          {
            if ( *(v7 + 344) == a2 )
            {
              Instance = HomeMode::getInstance();
              Home = LogicHomeMode::getHome(*(Instance + 48));
              v10 = GUI::getInstance();
              MaterialAmount = LogicPurchaseHeroLvlUpMaterialCommand::getMaterialAmount(Home, a2);
              result = GUI::addDataGained(v10, v7, 1, MaterialAmount, 0, 0, 0, 0.0, 0.0, 0.0);
              v4 = *(v3 + 12);
            }
          }
        }
      }
    }
  }
  return result;
}

//----- (00000000007CF57C) ----------------------------------------------------
void __fastcall Shop::setSkinOfferState(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 PlayerData; // x0
  char *v7; // x0
  void *String; // x2
  const char *v9; // x1
  __int64 PlayerAvatar; // x0
  void *v11; // x0
  char *v12; // x0
  void *v13; // x0
  int TeaseSecondsLeft; // w0
  int v15; // w21
  unsigned __int64 v16; // x20
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0
  int v19[4]; // [xsp+8h] [xbp-48h] BYREF
  int v20[4]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v21; // [xsp+28h] [xbp-28h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  HomeMode::getInstance();
  PlayerData = HomeMode::getPlayerData();
  if ( (LogicDailyData::hasUnlockedSkin(PlayerData, a2) & 1) != 0 )
  {
    MovieClip::gotoAndStop(a1, "purchased");
    if ( LogicSkinData::getObtainType(a2) == 7 )
      v7 = "TID_SHOP_OBTAINED";
    else
      v7 = "TID_SHOP_PURCHASED";
    String = StringTable::getString(v7);
    v9 = "purchased_txt";
  }
  else if ( LogicSkinData::getObtainType(a2) == 7 )
  {
    MovieClip::gotoAndStop(a1, "bp_exclusive");
    String = StringTable::getString("TID_SHOP_EXCLUSIVE");
    v9 = "bpexclusive_txt";
  }
  else
  {
    HomeMode::getInstance();
    PlayerAvatar = HomeMode::getPlayerAvatar();
    if ( (LogicDataTables::hasHero(PlayerAvatar, *(*(a2 + 168) + 88LL)) & 1) != 0 )
    {
      if ( a3 )
      {
        if ( *(a3 + 36) > 1 )
        {
          MovieClip::gotoAndStop(a1, "active");
        }
        else
        {
          MovieClip::gotoAndStop(a1, "new");
          v11 = StringTable::getString("TID_SHOP_OFFER_NEW");
          MovieClip::setText(a1, "new_txt", v11);
        }
        v15 = *(a3 + 32);
        v16 = *(MessageManager::sm_pInstance + 248);
        NativeTime = xTimer::getNativeTime();
        PassedTimeMs = xTimer::getPassedTimeMs(v16, NativeTime);
        TimeUtil::getTimeString((v15 - (PassedTimeMs * 0.001)) & ~((v15 - (PassedTimeMs * 0.001)) >> 31), 1, 0, v20);
        MovieClip::setText(a1, "time_txt", v20);
        String::~String(v20);
        String = StringTable::getString("TID_SHOP_SKIN_AVAILABLE");
        v9 = "available_txt";
        goto LABEL_18;
      }
      if ( ShopSkinTeaseItem::shouldShowForSkin(a2) )
      {
        MovieClip::gotoAndStop(a1, "coming_soon");
        v13 = StringTable::getString("TID_SKIN_INFO_3_TEASER");
        MovieClip::setText(a1, "coming_txt", v13);
        TeaseSecondsLeft = ShopSkinTeaseItem::getTeaseSecondsLeft(a2);
        TimeUtil::getTimeString(TeaseSecondsLeft & ~(TeaseSecondsLeft >> 31), 1, 0, v19);
        MovieClip::setText(a1, "coming_time_txt", v19);
        String::~String(v19);
        return;
      }
      MovieClip::gotoAndStop(a1, "expired");
      v12 = "TID_SHOP_INVALIDATED";
    }
    else
    {
      MovieClip::gotoAndStop(a1, "expired");
      v12 = "TID_SHOP_NEED_HERO";
    }
    String = StringTable::getString(v12);
    v9 = "expired_txt";
  }
LABEL_18:
  MovieClip::setText(a1, v9, String);
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000007FE830) ----------------------------------------------------
__int64 Shop::getFreeNotificationCount()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x19

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  HomeMode::getInstance();
  return LogicDailyData::shopHasFreeOffer(PlayerData) & 1;
}

//----- (00000000008744AC) ----------------------------------------------------
__int64 __fastcall Shop::buyProduct(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x8
  __int64 v6; // x22
  _DWORD *Name; // x20
  __int64 v8; // x20
  _DWORD *v9; // x0
  _BYTE v10[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v11[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v12; // [xsp+28h] [xbp-28h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = Shop::canPurchaseProduct(a2);
  if ( (result & 1) != 0 )
  {
    v5 = *(a1 + 32);
    if ( v5 && *(v5 + 12) >= 1 )
    {
      v6 = 0;
      do
      {
        ShopBgElement::resetBillingCheckTimers(*(*v5 + 8 * v6));
        v5 = *(a1 + 32);
        ++v6;
      }
      while ( v6 < *(v5 + 12) );
    }
    String::String(v11, "purchasing");
    Name = LogicData::getName(a2);
    BillingManager::getStoreCountryCode(BillingManager::sm_pInstance, v10);
    EventTracker::sendBillingEvent(v11, Name, v10, -1);
    String::~String(v10);
    String::~String(v11);
    v8 = BillingManager::sm_pInstance;
    v9 = LogicData::getName(a2);
    return BillingManager::buyProduct(v8, v9, 0);
  }
  return result;
}
// 11F0AB8: using guessed type __int64 BillingManager::sm_pInstance;

//----- (000000000089C874) ----------------------------------------------------
void __fastcall Shop::setupOriginalPriceElement(__int64 a1, _DWORD *a2)
{
  __int64 TextFieldByName; // x21
  int v5; // [xsp+0h] [xbp-40h]
  _QWORD v6[3]; // [xsp+8h] [xbp-38h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1 )
  {
    if ( a2 && a2[7] != 4 )
    {
      TextFieldByName = MovieClip::getTextFieldByName(a1, "txt");
      String::format(v6, "%i", v5);
      TextField::setText(TextFieldByName, v6);
      String::~String(v6);
      *(a1 + 8) = a2[6] < a2[20];
    }
    else
    {
      *(a1 + 8) = 0;
    }
  }
}
// 89C8DC: variable 'v5' is possibly undefined

//----- (00000000008B7C3C) ----------------------------------------------------
__int64 __fastcall Shop::createSkinGroupCampaignItem(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v6; // x21
  void *v7; // x0
  void *GroupShopItem; // x21
  void *TID; // x22
  __int64 v10; // x0
  unsigned __int64 v11; // x26
  __int64 v12; // x23
  __int64 v13; // x0
  _QWORD *v14; // x0
  __int64 v15; // x8
  __int64 *v16; // x10
  __int64 v17; // x9
  __int64 *v18; // x8
  __int64 Bg; // x19
  __int64 v20; // x8
  __int64 v21; // x13
  _OWORD *v22; // x12
  __int128 *v23; // x10
  __int64 v24; // x13
  __int128 v25; // q0
  __int128 v26; // q1
  __int64 v27; // t1
  void *v29; // [xsp+8h] [xbp-58h] BYREF
  __int64 v30; // [xsp+10h] [xbp-50h]
  __int64 v31; // [xsp+18h] [xbp-48h]

  v31 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = ___Znwm(0x10u);
  *v6 = 0;
  *(v6 + 1) = 0;
  LogicDataTables::getAllSkinsForSkinSection(a3, v6);
  v7 = *v6;
  if ( v6[3] )
  {
    if ( v7 )
      ___ZdaPv(v7);
    ___ZdlPv(v6);
    GroupShopItem = LogicSeasonalSkinSectionData::getGroupShopItem(a3);
    TID = LogicData::getTID(a3);
    v10 = ___Znwm(0x38u);
    v11 = *(a2 + 12);
    v12 = v10;
    if ( v11 >> 61 )
      v13 = -1;
    else
      v13 = 8 * v11;
    LODWORD(v30) = *(a2 + 12);
    HIDWORD(v30) = v11;
    v14 = ___Znam(v13);
    v15 = (v11 - 1);
    v29 = v14;
    if ( v11 < 1 )
      goto LABEL_20;
    v16 = *a2;
    v17 = v15 + 1;
    if ( (v15 + 1) >= 4 )
    {
      v20 = 8 * v15 + 8;
      if ( v14 >= (v16 + v20) || (v14 + v20) <= v16 )
      {
        v21 = v17 & 0x1FFFFFFFCLL;
        v22 = v14 + 2;
        LODWORD(v11) = v11 - (v17 & 0xFFFFFFFC);
        v18 = &v16[v21];
        v14 = (v14 + v21 * 8);
        v23 = (v16 + 2);
        v24 = v17 & 0x1FFFFFFFCLL;
        do
        {
          v25 = *(v23 - 1);
          v26 = *v23;
          v24 -= 4;
          v23 += 2;
          *(v22 - 1) = v25;
          *v22 = v26;
          v22 += 2;
        }
        while ( v24 );
        if ( v17 == (v17 & 0x1FFFFFFFCLL) )
          goto LABEL_20;
      }
      else
      {
        v18 = *a2;
      }
    }
    else
    {
      v18 = *a2;
    }
    do
    {
      v27 = *v18++;
      LODWORD(v11) = v11 - 1;
      *v14++ = v27;
    }
    while ( v11 > 0 );
LABEL_20:
    SkinCampaignGroupHandler::SkinCampaignGroupHandler(v12, a3, &v29);
    Bg = Shop::createBg(a1, GroupShopItem, TID, v12, 8, -1, 2);
    if ( v29 )
      ___ZdaPv(v29);
    v29 = 0;
    v30 = 0;
    MovieClip::setChildVisible(*(Bg + 32), "timer_bgr", 1);
    ShopBgElement::afterContentAddition(Bg);
    return Bg;
  }
  if ( v7 )
    ___ZdaPv(v7);
  ___ZdlPv(v6);
  return 0;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008BD080) ----------------------------------------------------
__int64 __fastcall Shop::markInspected(__int64 result, int a2, int a3)
{
  int v4; // w20
  __int64 Instance; // x21
  __int64 v6; // x22

  if ( a2 <= 1 )
  {
    v4 = result;
    Instance = HomeMode::getInstance();
    v6 = ___Znwm(0x30u);
    LogicClearShopTickersCommand::LogicClearShopTickersCommand(v6, v4, 2, a3, -1);
    return HomeMode::addCommand(Instance, v6);
  }
  return result;
}

//----- (00000000008E3B08) ----------------------------------------------------
void __fastcall Shop::supportedCreatorChanged(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 112);
  if ( v1 )
    SupportCreatorItemHandler::supportedCreatorChanged(v1);
}

//----- (00000000008F1C6C) ----------------------------------------------------
__int64 __fastcall Shop::createOfferItem(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 MovieClip; // x20
  __int64 MovieClipByName; // x22
  float v9; // s8
  float v10; // s0
  int ChildIndex; // w0
  __int64 v12; // x0
  __int64 v13; // x21
  int TotalFrames; // w0
  int v16; // [xsp+0h] [xbp-60h]
  _QWORD v17[2]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v18[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v19; // [xsp+28h] [xbp-38h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v18, "sc/ui.sc");
  MovieClip = HomeScreen::getMovieClip(v18, a3);
  String::~String(v18);
  if ( a1 )
  {
    String::format(v17, "item_%i", v16);
    MovieClipByName = MovieClip::getMovieClipByName(a1, v17);
    String::~String(v17);
    v9 = DisplayObject::getX(MovieClipByName);
    v10 = DisplayObject::getY(MovieClipByName);
    DisplayObject::setXY(MovieClip, v9, v10);
    *(MovieClipByName + 8) = 0;
    ChildIndex = Sprite::getChildIndex(a1, MovieClipByName);
    Sprite::addChildAt(a1, MovieClip, ChildIndex);
  }
  v12 = MovieClip::getMovieClipByName(MovieClip, "image");
  if ( v12 )
  {
    v13 = v12;
    TotalFrames = MovieClip::getTotalFrames(v12);
    if ( (a4 & 0x80000000) == 0 && TotalFrames > a4 )
      MovieClip::gotoAndStopFrameIndex(v13, a4);
  }
  return MovieClip;
}
// 8F1CE0: variable 'v16' is possibly undefined

//----- (00000000008F9F48) ----------------------------------------------------
void __fastcall Shop::createRows(__int64 *a1)
{
  void **v2; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8
  _QWORD *v8; // x0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  int IntValue; // w20
  __int64 SeasonalSkinSectionByMode; // x21
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  int v19; // w0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 PlayerData; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x23
  void *v29; // x20
  char *v30; // x21
  __int64 v31; // x26
  int v32; // w28
  unsigned int v33; // w24
  int v34; // w22
  void *v35; // x26
  void *v36; // x28
  int v37; // w25
  __int64 v38; // x25
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  int v45; // w8
  __int64 SoloSkin; // x0
  __int64 v47; // x21
  __int64 v48; // x0
  __int64 v49; // x20
  __int64 v50; // x0
  __int64 SeasonalSkinSectionByCampaign; // x0
  __int64 v52; // x20
  int v53; // w9
  unsigned __int64 v54; // x8
  __int64 v55; // x9
  __int64 v56; // x0
  unsigned __int64 v57; // x0
  __int64 v58; // x12
  char *v59; // x21
  __int64 *v60; // x9
  __int64 v61; // x10
  int v62; // w8
  _QWORD *v63; // x11
  __int64 v64; // x11
  _OWORD *v65; // x13
  __int128 *v66; // x14
  __int64 v67; // x15
  __int128 v68; // q0
  __int128 v69; // q1
  __int64 v70; // t1
  int v71; // w8
  int v72; // w20
  __int64 v73; // x0
  unsigned __int64 v74; // x0
  __int64 v75; // x8
  char *v76; // x21
  __int64 v77; // x10
  __int64 v78; // x8
  __int64 *v79; // x8
  _QWORD *v80; // x9
  __int64 v81; // t1
  int v82; // w8
  int v83; // w9
  unsigned __int64 v84; // x8
  __int64 v85; // x9
  __int64 v86; // x0
  unsigned __int64 v87; // x0
  __int64 v88; // x12
  char *v89; // x21
  int v90; // w8
  __int64 *v91; // x9
  __int64 v92; // x10
  _QWORD *v93; // x11
  __int64 v94; // x11
  _OWORD *v95; // x13
  __int128 *v96; // x14
  __int64 v97; // x15
  __int128 v98; // q0
  __int128 v99; // q1
  __int64 v100; // t1
  char isCampaignIncluded; // w20
  __int64 v102; // x0
  __int64 v103; // x0
  int v104; // w20
  __int64 v105; // x0
  __int64 v106; // x8
  __int64 v107; // x10
  char *v108; // x8
  char *v109; // x9
  int v110; // w11
  __int64 v111; // x9
  _OWORD *v112; // x12
  __int128 *v113; // x13
  __int64 v114; // x14
  __int128 v115; // q0
  __int128 v116; // q1
  int v117; // w20
  __int64 v118; // x0
  unsigned __int64 v119; // x0
  __int64 v120; // x8
  __int64 v121; // x10
  char *v122; // x8
  _QWORD *v123; // x9
  __int64 v124; // x8
  __int64 v125; // x9
  _OWORD *v126; // x12
  __int128 *v127; // x13
  __int64 v128; // x14
  __int128 v129; // q0
  __int128 v130; // q1
  __int64 v131; // t1
  int v132; // w9
  unsigned __int64 v133; // x8
  __int64 v134; // x9
  __int64 v135; // x0
  unsigned __int64 v136; // x0
  __int64 v137; // x8
  __int64 v138; // x10
  __int64 *v139; // x8
  _QWORD *v140; // x9
  int v141; // w11
  __int64 v142; // x8
  __int64 v143; // x9
  _OWORD *v144; // x12
  __int128 *v145; // x13
  __int64 v146; // x14
  __int128 v147; // q0
  __int128 v148; // q1
  __int64 v149; // t1
  __int64 v150; // x8
  __int64 v151; // x9
  _OWORD *v152; // x12
  __int128 *v153; // x13
  __int64 v154; // x14
  __int128 v155; // q0
  __int128 v156; // q1
  __int64 v157; // t1
  __int64 v158; // x0
  __int64 v159; // x0
  __int64 v160; // x0
  __int64 FirstMiniOfferBundle; // x0
  __int64 v162; // x21
  void *String; // x20
  _QWORD *v164; // x22
  __int64 Bg; // x21
  __int64 v166; // x0
  __int64 v167; // x0
  __int64 v168; // x24
  __int64 v169; // x0
  __int64 v170; // x0
  __int64 v171; // x0
  __int64 v172; // x0
  __int64 v173; // x23
  _QWORD *v174; // x20
  __int64 v175; // x0
  __int64 v176; // x0
  __int64 v177; // x0
  __int64 v178; // x0
  __int64 v179; // x0
  __int64 v180; // x0
  char *v181; // x25
  void *v182; // x20
  void *v183; // x22
  void *v184; // x23
  __int64 Table; // x28
  int v186; // w23
  unsigned int v187; // w24
  int v188; // w27
  int v189; // w21
  unsigned int v190; // w26
  unsigned int v191; // w8
  _QWORD *v192; // x9
  __int64 v193; // x22
  __int64 v194; // x0
  __int64 v195; // x20
  unsigned int v196; // w11
  unsigned __int64 v197; // x0
  int v198; // w20
  __int64 v199; // x0
  __int64 v200; // x8
  __int64 v201; // x10
  __int64 v202; // x8
  __int64 *v203; // x8
  _QWORD *v204; // x9
  __int64 v205; // t1
  unsigned __int64 v206; // x27
  int v207; // w20
  __int64 v208; // x0
  unsigned __int64 v209; // x0
  __int64 v210; // x8
  __int64 v211; // x10
  __int64 v212; // x8
  char *v213; // x8
  _QWORD *v214; // x9
  __int64 v215; // t1
  unsigned int v216; // w11
  unsigned __int64 v217; // x0
  int v218; // w20
  __int64 v219; // x0
  __int64 v220; // x8
  __int64 v221; // x10
  __int64 v222; // x8
  __int64 *v223; // x8
  _QWORD *v224; // x9
  __int64 v225; // t1
  unsigned __int64 v226; // x21
  __int64 v227; // x9
  _OWORD *v228; // x12
  __int128 *v229; // x13
  __int64 v230; // x14
  __int128 v231; // q0
  __int128 v232; // q1
  __int64 v233; // x9
  _OWORD *v234; // x12
  __int128 *v235; // x13
  __int64 v236; // x14
  __int128 v237; // q0
  __int128 v238; // q1
  __int64 v239; // x9
  _OWORD *v240; // x12
  __int128 *v241; // x13
  __int64 v242; // x14
  __int128 v243; // q0
  __int128 v244; // q1
  __int64 v245; // x0
  void *LastChanceSectionTID; // x0
  void *v247; // x2
  __int64 v248; // x0
  void *SectionTitleTID; // x0
  void *v250; // x2
  int v251; // w24
  __int64 v252; // x0
  unsigned __int64 v253; // x0
  void *v254; // x21
  __int64 v255; // x8
  __int64 v256; // x10
  __int64 v257; // x8
  __int64 *v258; // x8
  _QWORD *v259; // x9
  __int64 v260; // t1
  void *v261; // x0
  __int64 v262; // x0
  __int64 v263; // x0
  __int64 v264; // x0
  __int64 v265; // x0
  void *v266; // x0
  __int64 v267; // x21
  __int64 *v268; // x25
  __int64 v269; // x24
  __int64 v270; // t1
  _QWORD *v271; // x23
  __int64 *v272; // x21
  __int64 v273; // x20
  __int64 v274; // t1
  __int64 v275; // x0
  __int64 v276; // x0
  void *v277; // x0
  __int64 v278; // x20
  __int64 v279; // x21
  __int64 v280; // x0
  __int64 v281; // x0
  void *v282; // x0
  __int64 v283; // x20
  __int64 v284; // x21
  __int64 v285; // x21
  void *v286; // x0
  __int64 v287; // x21
  int v288; // w22
  __int64 v289; // x0
  __int64 v290; // x20
  __int64 v291; // x23
  __int64 v292; // x24
  __int64 v293; // x0
  __int64 v294; // x0
  __int64 v295; // x20
  __int64 v296; // x0
  void *v297; // x0
  __int64 v298; // x0
  __int64 v299; // x0
  __int64 v300; // x0
  __int64 v301; // x22
  __int64 v302; // x21
  int v303; // w23
  __int64 v304; // x20
  __int64 v305; // x0
  __int64 v306; // x0
  __int64 v307; // x0
  __int64 v308; // x20
  void *v309; // x0
  void *v310; // x20
  __n128 *v311; // x21
  _BYTE *v312; // x0
  void *CurrentLanguageCode; // x0
  void *v314; // x20
  __n128 *v315; // x21
  __int64 v316; // x8
  __int64 v317; // x20
  __int64 v318; // x9
  _OWORD *v319; // x12
  __int128 *v320; // x13
  __int64 v321; // x14
  __int128 v322; // q0
  __int128 v323; // q1
  unsigned __int64 v324; // [xsp+8h] [xbp-2E8h]
  int v325; // [xsp+10h] [xbp-2E0h]
  unsigned __int64 v326; // [xsp+10h] [xbp-2E0h]
  void *v327; // [xsp+18h] [xbp-2D8h]
  void *v328; // [xsp+18h] [xbp-2D8h]
  void *v329; // [xsp+18h] [xbp-2D8h]
  char *v330; // [xsp+20h] [xbp-2D0h]
  char *v331; // [xsp+20h] [xbp-2D0h]
  void *v332; // [xsp+20h] [xbp-2D0h]
  unsigned __int64 v333; // [xsp+28h] [xbp-2C8h]
  unsigned __int64 v334; // [xsp+28h] [xbp-2C8h]
  unsigned __int64 v335; // [xsp+30h] [xbp-2C0h]
  void *v336; // [xsp+30h] [xbp-2C0h]
  void *v337; // [xsp+38h] [xbp-2B8h]
  void *v338; // [xsp+38h] [xbp-2B8h]
  char *v339; // [xsp+40h] [xbp-2B0h]
  void *v340; // [xsp+40h] [xbp-2B0h]
  char *v341; // [xsp+48h] [xbp-2A8h]
  unsigned __int64 v342; // [xsp+48h] [xbp-2A8h]
  int v343; // [xsp+50h] [xbp-2A0h]
  unsigned __int64 v344; // [xsp+50h] [xbp-2A0h]
  unsigned __int64 v345; // [xsp+58h] [xbp-298h]
  unsigned int v346; // [xsp+58h] [xbp-298h]
  unsigned __int64 v347; // [xsp+60h] [xbp-290h]
  unsigned int v348; // [xsp+60h] [xbp-290h]
  unsigned __int64 v349; // [xsp+68h] [xbp-288h]
  void *v350; // [xsp+70h] [xbp-280h]
  void *v351; // [xsp+70h] [xbp-280h]
  char *v352; // [xsp+78h] [xbp-278h]
  void *v353; // [xsp+78h] [xbp-278h]
  _BOOL4 isLastChanceSectionSeparately; // [xsp+80h] [xbp-270h]
  int v355; // [xsp+84h] [xbp-26Ch]
  char *v356; // [xsp+88h] [xbp-268h]
  void *v357; // [xsp+88h] [xbp-268h]
  int v358; // [xsp+94h] [xbp-25Ch]
  char *v359; // [xsp+98h] [xbp-258h]
  __int64 v360; // [xsp+A0h] [xbp-250h]
  char *v361; // [xsp+A8h] [xbp-248h]
  char *v362; // [xsp+B0h] [xbp-240h]
  char *v363; // [xsp+B8h] [xbp-238h]
  void *v364; // [xsp+B8h] [xbp-238h]
  int v365; // [xsp+C0h] [xbp-230h]
  int v366; // [xsp+C0h] [xbp-230h]
  char *v367; // [xsp+C8h] [xbp-228h]
  char *v368; // [xsp+D0h] [xbp-220h]
  char *v369; // [xsp+D8h] [xbp-218h]
  char *v370; // [xsp+E0h] [xbp-210h]
  int v371; // [xsp+E8h] [xbp-208h]
  unsigned __int64 v372; // [xsp+E8h] [xbp-208h]
  int v373; // [xsp+F0h] [xbp-200h]
  int v374; // [xsp+F0h] [xbp-200h]
  void *v375; // [xsp+F0h] [xbp-200h]
  unsigned int v376; // [xsp+F8h] [xbp-1F8h]
  unsigned __int64 v377; // [xsp+F8h] [xbp-1F8h]
  int v378; // [xsp+100h] [xbp-1F0h]
  int v379; // [xsp+100h] [xbp-1F0h]
  void *v380; // [xsp+100h] [xbp-1F0h]
  unsigned int v381; // [xsp+108h] [xbp-1E8h]
  char *v382; // [xsp+108h] [xbp-1E8h]
  int v383; // [xsp+114h] [xbp-1DCh]
  unsigned __int64 v384; // [xsp+118h] [xbp-1D8h] BYREF
  __int64 v385; // [xsp+120h] [xbp-1D0h]
  unsigned __int64 v386; // [xsp+128h] [xbp-1C8h] BYREF
  unsigned __int64 v387; // [xsp+130h] [xbp-1C0h]
  unsigned __int64 v388; // [xsp+138h] [xbp-1B8h] BYREF
  unsigned __int64 v389; // [xsp+140h] [xbp-1B0h]
  void *v390; // [xsp+148h] [xbp-1A8h] BYREF
  unsigned __int64 v391; // [xsp+150h] [xbp-1A0h]
  int v392; // [xsp+15Ch] [xbp-194h] BYREF
  char *v393; // [xsp+160h] [xbp-190h] BYREF
  unsigned __int64 v394; // [xsp+168h] [xbp-188h]
  void *v395; // [xsp+170h] [xbp-180h] BYREF
  unsigned __int64 v396; // [xsp+178h] [xbp-178h]
  char *v397; // [xsp+180h] [xbp-170h] BYREF
  unsigned __int64 v398; // [xsp+188h] [xbp-168h]
  _BYTE v399[16]; // [xsp+190h] [xbp-160h] BYREF
  _BYTE v400[16]; // [xsp+1A0h] [xbp-150h] BYREF
  _BYTE v401[16]; // [xsp+1B0h] [xbp-140h] BYREF
  _BYTE v402[16]; // [xsp+1C0h] [xbp-130h] BYREF
  _BYTE v403[16]; // [xsp+1D0h] [xbp-120h] BYREF
  _BYTE v404[16]; // [xsp+1E0h] [xbp-110h] BYREF
  _BYTE v405[16]; // [xsp+1F0h] [xbp-100h] BYREF
  _BYTE v406[16]; // [xsp+200h] [xbp-F0h] BYREF
  _BYTE v407[16]; // [xsp+210h] [xbp-E0h] BYREF
  _BYTE v408[16]; // [xsp+220h] [xbp-D0h] BYREF
  _BYTE v409[16]; // [xsp+230h] [xbp-C0h] BYREF
  _BYTE v410[16]; // [xsp+240h] [xbp-B0h] BYREF
  _BYTE v411[16]; // [xsp+250h] [xbp-A0h] BYREF
  _BYTE v412[16]; // [xsp+260h] [xbp-90h] BYREF
  _BYTE v413[16]; // [xsp+270h] [xbp-80h] BYREF
  _BYTE v414[16]; // [xsp+280h] [xbp-70h] BYREF
  __int64 v415; // [xsp+290h] [xbp-60h]

  v415 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = a1[4];
  if ( v2 )
  {
    a1[14] = 0;
    v3 = *(v2 + 3);
    if ( v3 > 0 )
    {
      do
      {
        v5 = v3 - 1;
        v6 = *(*v2 + v3 - 1);
        if ( v6 )
          (*(*v6 + 8LL))(v6);
        v3 = v5;
      }
      while ( v5 > 0 );
      v7 = a1[4];
      *(v2 + 3) = 0;
      v2 = v7;
      if ( !v7 )
        goto LABEL_12;
      v4 = *v7;
      if ( !*v7 )
      {
LABEL_11:
        ___ZdlPv(v2);
LABEL_12:
        a1[4] = 0;
        goto LABEL_13;
      }
    }
    else
    {
      *(v2 + 3) = 0;
      v4 = *v2;
      if ( !*v2 )
        goto LABEL_11;
    }
    ___ZdaPv(v4);
    goto LABEL_11;
  }
LABEL_13:
  v8 = ___Znwm(0x10u);
  *v8 = 0;
  v8[1] = 0;
  a1[4] = v8;
  v397 = 0;
  v398 = 0;
  v395 = 0;
  v396 = 0;
  v393 = 0;
  v394 = 0;
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  IntValue = LogicConfData::getIntValue(ConfData, 29, 0);
  SeasonalSkinSectionByMode = LogicDataTables::getSeasonalSkinSectionByMode(IntValue);
  v383 = IntValue;
  v14 = LogicDataTables::getSeasonalSkinSectionByMode(IntValue);
  if ( v14 )
  {
    v15 = v14;
    if ( !LogicSeasonalSkinSectionData::isGroupCampaign(v14) )
    {
      isLastChanceSectionSeparately = LogicSeasonalSkinSectionData::isLastChanceSectionSeparately(v15);
      if ( (SupercellIdOfferItem::shouldShowInShop() & 1) != 0 )
        goto LABEL_16;
LABEL_18:
      v19 = -1;
      goto LABEL_19;
    }
  }
  isLastChanceSectionSeparately = 0;
  if ( (SupercellIdOfferItem::shouldShowInShop() & 1) == 0 )
    goto LABEL_18;
LABEL_16:
  v16 = HomeMode::getInstance();
  v17 = LogicHomeMode::getHome(*(v16 + 48));
  v18 = LogicClientHome::getConfData(v17);
  v19 = LogicConfData::getIntValue(v18, 19, 0);
LABEL_19:
  v392 = v19;
  Shop::createSCIDSkinOfferIfOrderNumberMatchesTo(a1, &v392, 0);
  v20 = HomeMode::getInstance();
  v21 = LogicHomeMode::getHome(*(v20 + 48));
  PlayerData = LogicClientHome::getPlayerData(v21);
  Shop::createSpecialOffer(a1, *(PlayerData + 200), 3);
  Shop::createSCIDSkinOfferIfOrderNumberMatchesTo(a1, &v392, 0);
  v23 = HomeMode::getInstance();
  v24 = LogicHomeMode::getHome(*(v23 + 48));
  v25 = LogicClientHome::getPlayerData(v24);
  Shop::createSpecialOffer(a1, *(v25 + 208), 7);
  v26 = HomeMode::getInstance();
  v27 = LogicHomeMode::getHome(*(v26 + 48));
  v28 = *(LogicClientHome::getPlayerData(v27) + 240);
  v360 = SeasonalSkinSectionByMode;
  if ( *(v28 + 12) < 1 )
  {
    v35 = 0;
    v36 = 0;
    v367 = 0;
    v368 = 0;
    v355 = 0;
    v361 = 0;
    v362 = 0;
    v369 = 0;
    v370 = 0;
    v358 = 0;
    v359 = 0;
    v349 = 0;
    v37 = 0;
    goto LABEL_187;
  }
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v356 = 0;
  v363 = 0;
  v367 = 0;
  v345 = 0;
  v347 = 0;
  v352 = 0;
  v333 = 0;
  v335 = 0;
  v337 = 0;
  v339 = 0;
  v341 = 0;
  v343 = 0;
  v373 = 0;
  v376 = 0;
  v378 = 0;
  v381 = 0;
  v368 = 0;
  v369 = 0;
  v361 = 0;
  v362 = 0;
  v365 = 0;
  v349 = 0;
  v350 = 0;
  v359 = 0;
  v358 = 0;
  v370 = 0;
  v371 = 0;
  v355 = 0;
  do
  {
    v38 = *(*v28 + 8 * v31);
    if ( v38 )
    {
      if ( !*(v38 + 44) && !*(v38 + 56) )
      {
        v39 = HomeMode::getInstance();
        v40 = LogicHomeMode::getHome(*(v39 + 48));
        if ( *(LogicClientHome::getConfData(v40) + 104) || (LogicOfferBundle::isNonFreeGatchaOffer(v38) & 1) == 0 )
        {
          v41 = HomeMode::getInstance();
          if ( LogicHomeMode::isPurchaseResourceUnlocked(*(v41 + 48), v38) )
          {
            v42 = HomeMode::getInstance();
            v43 = LogicHomeMode::getHome(*(v42 + 48));
            v44 = LogicClientHome::getPlayerData(v43);
            if ( (LogicOfferBundle::isBuyOptionUnlocked(v38, v44) & 1) != 0 )
            {
              Shop::createSCIDSkinOfferIfOrderNumberMatchesTo(a1, &v392, 0);
              v45 = *(v38 + 28);
              if ( v45 != 3 )
              {
                if ( v45 == 4 || !LogicOfferBundle::isSkinSectionOffer(v38) || Shop::useBigOfferForSkinBundle(v38) )
                {
                  Shop::createListOfferByBundleType(a1, v38, -1, -1);
                  goto LABEL_23;
                }
                v327 = v29;
                v330 = v30;
                if ( (*(v38 + 28) - 3) < 2
                  || (SoloSkin = LogicOfferBundle::getSoloSkin(v38)) == 0
                  || (v47 = SoloSkin, (v48 = LogicDataTables::getSeasonalSkinSectionByMode(v383)) == 0)
                  || (v49 = v48, LogicSeasonalSkinSectionData::isGroupCampaign(v48)) )
                {
                  if ( !LogicOfferBundle::getSoloSkin(v38) )
                    goto LABEL_126;
                  goto LABEL_40;
                }
                isCampaignIncluded = LogicSeasonalSkinSectionData::isCampaignIncluded(v49, *(v47 + 200));
                v102 = LogicOfferBundle::getSoloSkin(v38);
                if ( (isCampaignIncluded & 1) == 0 )
                {
                  if ( !v102 )
                    goto LABEL_126;
LABEL_40:
                  v50 = *(LogicOfferBundle::getSoloSkin(v38) + 200);
                  if ( !v50
                    || (SeasonalSkinSectionByCampaign = LogicDataTables::getSeasonalSkinSectionByCampaign(v50)) == 0
                    || (v52 = SeasonalSkinSectionByCampaign,
                        !LogicSeasonalSkinSectionData::isGroupCampaign(SeasonalSkinSectionByCampaign))
                    || LogicSeasonalSkinSectionData::getMode(v52) != v383 )
                  {
LABEL_126:
                    if ( v33 == v32 )
                    {
                      v30 = v330;
                      if ( 2 * v32 )
                        v117 = 2 * v32;
                      else
                        v117 = 5;
                      if ( v32 < v117 )
                      {
                        if ( v117 >> 61 )
                          v118 = -1;
                        else
                          v118 = 8LL * v117;
                        v119 = ___Znam(v118);
                        v120 = (v32 - 1);
                        v356 = v119;
                        if ( v32 >= 1 )
                        {
                          v121 = v120 + 1;
                          if ( (v120 + 1) < 4 )
                          {
                            v122 = v352;
                            v123 = v119;
                            goto LABEL_144;
                          }
                          v124 = 8 * v120;
                          if ( v119 < &v352[v124 + 8] && v345 < v119 + v124 + 8 )
                          {
                            v122 = v352;
                            v123 = v119;
                            goto LABEL_144;
                          }
                          v125 = 8 * (v121 & 0x1FFFFFFFCLL);
                          v126 = (v119 + 16);
                          v32 -= v121 & 0xFFFFFFFC;
                          v122 = &v352[v125];
                          v123 = (v119 + v125);
                          v127 = (v352 + 16);
                          v128 = v121 & 0x1FFFFFFFCLL;
                          do
                          {
                            v129 = *(v127 - 1);
                            v130 = *v127;
                            v128 -= 4;
                            v127 += 2;
                            *(v126 - 1) = v129;
                            *v126 = v130;
                            v126 += 2;
                          }
                          while ( v128 );
                          if ( v121 != (v121 & 0x1FFFFFFFCLL) )
                          {
                            do
                            {
LABEL_144:
                              v131 = *v122;
                              v122 += 8;
                              --v32;
                              *v123++ = v131;
                            }
                            while ( v32 > 0 );
                          }
                        }
                        if ( v352 )
                          ___ZdaPv(v327);
                        v32 = v117;
                        v397 = v356;
                        v327 = v356;
                        v345 = v356;
                        v352 = v356;
                      }
                    }
                    else
                    {
                      v30 = v330;
                    }
                    v29 = v327;
                    *&v352[8 * v33++] = v38;
                    goto LABEL_23;
                  }
                  if ( v365 == v343 )
                  {
                    if ( 2 * v365 )
                      v53 = 2 * v365;
                    else
                      v53 = 5;
                    if ( v365 < v53 )
                    {
                      v54 = v53;
                      v343 = v53;
                      v55 = 8LL * v53;
                      if ( v54 >> 61 )
                        v56 = -1;
                      else
                        v56 = v55;
                      v57 = ___Znam(v56);
                      v58 = (v365 - 1);
                      v29 = v327;
                      v59 = v57;
                      if ( v365 >= 1 )
                      {
                        v60 = v368;
                        v61 = v58 + 1;
                        v62 = v365;
                        v63 = v57;
                        if ( (v58 + 1) < 4 )
                          goto LABEL_357;
                        if ( v57 < &v368[8 * v58 + 8] )
                        {
                          v63 = v57;
                          v60 = v368;
                          v62 = v365;
                          if ( v349 < v57 + 8 * v58 + 8 )
                            goto LABEL_357;
                        }
                        v64 = 8 * (v61 & 0x1FFFFFFFCLL);
                        v65 = (v57 + 16);
                        v62 = v365 - (v61 & 0xFFFFFFFC);
                        v60 = &v368[v64];
                        v63 = (v57 + v64);
                        v66 = (v368 + 16);
                        v67 = v61 & 0x1FFFFFFFCLL;
                        do
                        {
                          v68 = *(v66 - 1);
                          v69 = *v66;
                          v67 -= 4;
                          v66 += 2;
                          *(v65 - 1) = v68;
                          *v65 = v69;
                          v65 += 2;
                        }
                        while ( v67 );
                        if ( v61 != (v61 & 0x1FFFFFFFCLL) )
                        {
LABEL_357:
                          do
                          {
                            v70 = *v60++;
                            --v62;
                            *v63++ = v70;
                          }
                          while ( v62 > 0 );
                        }
                      }
                      if ( v368 )
                        ___ZdaPv(v359);
                      v349 = v59;
                      v368 = v59;
                      goto LABEL_163;
                    }
                    v59 = v359;
                    v343 = v365;
                  }
                  else
                  {
                    v59 = v359;
                  }
                  v29 = v327;
LABEL_163:
                  v359 = v59;
                  v30 = v330;
                  *&v368[8 * v365++] = v38;
                  goto LABEL_23;
                }
                if ( !v102
                  || (v103 = LogicOfferBundle::getSoloSkin(v38),
                      (isLastChanceSectionSeparately & LogicSkinData::isLastChance(v103) & 1) == 0) )
                {
                  v30 = v330;
                  if ( v381 == v378 )
                  {
                    v132 = 2 * v378 ? 2 * v378 : 5;
                    if ( v378 < v132 )
                    {
                      v133 = v132;
                      v325 = v132;
                      v134 = 8LL * v132;
                      if ( v133 >> 61 )
                        v135 = -1;
                      else
                        v135 = v134;
                      v136 = ___Znam(v135);
                      v137 = (v378 - 1);
                      v363 = v136;
                      if ( v378 >= 1 )
                      {
                        v138 = v137 + 1;
                        if ( (v137 + 1) < 4 )
                        {
                          v139 = v341;
                          v140 = v136;
                          v141 = v378;
                          goto LABEL_170;
                        }
                        v142 = 8 * v137;
                        if ( v136 < &v341[v142 + 8] && v335 < v136 + v142 + 8 )
                        {
                          v139 = v341;
                          v30 = v330;
                          v141 = v378;
                          v140 = v136;
                          goto LABEL_170;
                        }
                        v143 = 8 * (v138 & 0x1FFFFFFFCLL);
                        v144 = (v136 + 16);
                        v379 = v378 - (v138 & 0xFFFFFFFC);
                        v139 = &v341[v143];
                        v140 = (v136 + v143);
                        v145 = (v341 + 16);
                        v146 = v138 & 0x1FFFFFFFCLL;
                        do
                        {
                          v147 = *(v145 - 1);
                          v148 = *v145;
                          v146 -= 4;
                          v145 += 2;
                          *(v144 - 1) = v147;
                          *v144 = v148;
                          v144 += 2;
                        }
                        while ( v146 );
                        v30 = v330;
                        v141 = v379;
                        if ( v138 != (v138 & 0x1FFFFFFFCLL) )
                        {
                          do
                          {
LABEL_170:
                            v149 = *v139++;
                            --v141;
                            *v140++ = v149;
                          }
                          while ( v141 > 0 );
                        }
                      }
                      if ( v341 )
                        ___ZdaPv(v337);
                      v395 = v363;
                      v335 = v363;
                      v337 = v363;
                      v341 = v363;
                      v378 = v325;
                    }
                  }
                  v29 = v327;
                  *&v341[8 * v381++] = v38;
                  goto LABEL_23;
                }
                v30 = v330;
                if ( v376 == v373 )
                {
                  v104 = 2 * v373 ? 2 * v373 : 5;
                  if ( v373 < v104 )
                  {
                    if ( v104 >> 61 )
                      v105 = -1;
                    else
                      v105 = 8LL * v104;
                    v367 = ___Znam(v105);
                    v106 = (v373 - 1);
                    if ( v373 >= 1 )
                    {
                      v107 = v106 + 1;
                      if ( (v106 + 1) < 4 )
                      {
                        v108 = v339;
                        v109 = v367;
                        v110 = v373;
                        goto LABEL_181;
                      }
                      v150 = 8 * v106;
                      if ( v367 < &v339[v150 + 8] && v333 < &v367[v150 + 8] )
                      {
                        v108 = v339;
                        v110 = v373;
                        v109 = v367;
                        goto LABEL_181;
                      }
                      v151 = 8 * (v107 & 0x1FFFFFFFCLL);
                      v152 = v367 + 16;
                      v374 = v373 - (v107 & 0xFFFFFFFC);
                      v108 = &v339[v151];
                      v109 = &v367[v151];
                      v153 = (v339 + 16);
                      v154 = v107 & 0x1FFFFFFFCLL;
                      do
                      {
                        v155 = *(v153 - 1);
                        v156 = *v153;
                        v154 -= 4;
                        v153 += 2;
                        *(v152 - 1) = v155;
                        *v152 = v156;
                        v152 += 2;
                      }
                      while ( v154 );
                      v110 = v374;
                      if ( v107 != (v107 & 0x1FFFFFFFCLL) )
                      {
                        do
                        {
LABEL_181:
                          v157 = *v108;
                          v108 += 8;
                          --v110;
                          *v109 = v157;
                          v109 += 8;
                        }
                        while ( v110 > 0 );
                      }
                    }
                    if ( v339 )
                      ___ZdaPv(v330);
                    v373 = v104;
                    v30 = v367;
                    v393 = v367;
                    v333 = v367;
                    v339 = v367;
                  }
                }
                v29 = v327;
                *&v339[8 * v376++] = v38;
                goto LABEL_23;
              }
              v331 = v30;
              if ( LogicOfferBundle::isSoloSkinOffer(v38) )
              {
                v71 = v355;
                if ( v355 == v34 )
                {
                  v328 = v29;
                  if ( 2 * v34 )
                    v72 = 2 * v34;
                  else
                    v72 = 5;
                  if ( v34 >= v72 )
                  {
                    v76 = v361;
                  }
                  else
                  {
                    if ( v72 >> 61 )
                      v73 = -1;
                    else
                      v73 = 8LL * v72;
                    v74 = ___Znam(v73);
                    v75 = (v34 - 1);
                    v76 = v74;
                    if ( v34 >= 1 )
                    {
                      v77 = v75 + 1;
                      if ( (v75 + 1) < 4 || (v78 = 8 * v75, v74 < &v369[v78 + 8]) && v347 < v74 + v78 + 8 )
                      {
                        v79 = v369;
                        v80 = v74;
                        goto LABEL_77;
                      }
                      v111 = 8 * (v77 & 0x1FFFFFFFCLL);
                      v112 = (v74 + 16);
                      v34 -= v77 & 0xFFFFFFFC;
                      v79 = &v369[v111];
                      v80 = (v74 + v111);
                      v113 = (v369 + 16);
                      v114 = v77 & 0x1FFFFFFFCLL;
                      do
                      {
                        v115 = *(v113 - 1);
                        v116 = *v113;
                        v114 -= 4;
                        v113 += 2;
                        *(v112 - 1) = v115;
                        *v112 = v116;
                        v112 += 2;
                      }
                      while ( v114 );
                      if ( v77 != (v77 & 0x1FFFFFFFCLL) )
                      {
                        do
                        {
LABEL_77:
                          v81 = *v79++;
                          --v34;
                          *v80++ = v81;
                        }
                        while ( v34 > 0 );
                      }
                    }
                    if ( v369 )
                      ___ZdaPv(v361);
                    v34 = v72;
                    v347 = v76;
                    v369 = v76;
                  }
                  v71 = v355;
                  v29 = v328;
                }
                else
                {
                  v76 = v361;
                }
                v361 = v76;
                v30 = v331;
                *&v369[8 * v71] = v38;
                v355 = v71 + 1;
                goto LABEL_23;
              }
              v82 = v358;
              if ( v358 == v371 )
              {
                if ( 2 * v358 )
                  v83 = 2 * v358;
                else
                  v83 = 5;
                v82 = v358;
                if ( v358 >= v83 )
                {
                  v89 = v362;
                  v371 = v358;
                }
                else
                {
                  v84 = v83;
                  v371 = v83;
                  v85 = 8LL * v83;
                  if ( v84 >> 61 )
                    v86 = -1;
                  else
                    v86 = v85;
                  v87 = ___Znam(v86);
                  v88 = (v358 - 1);
                  v89 = v87;
                  if ( v358 >= 1 )
                  {
                    v90 = v358;
                    v91 = v370;
                    v92 = v88 + 1;
                    v93 = v87;
                    if ( (v88 + 1) < 4 )
                      goto LABEL_358;
                    if ( v87 < &v370[8 * v88 + 8] )
                    {
                      v93 = v87;
                      v90 = v358;
                      v91 = v370;
                      if ( v350 < v87 + 8 * v88 + 8 )
                        goto LABEL_358;
                    }
                    v94 = 8 * (v92 & 0x1FFFFFFFCLL);
                    v95 = (v87 + 16);
                    v90 = v358 - (v92 & 0xFFFFFFFC);
                    v91 = &v370[v94];
                    v93 = (v87 + v94);
                    v96 = (v370 + 16);
                    v97 = v92 & 0x1FFFFFFFCLL;
                    do
                    {
                      v98 = *(v96 - 1);
                      v99 = *v96;
                      v97 -= 4;
                      v96 += 2;
                      *(v95 - 1) = v98;
                      *v95 = v99;
                      v95 += 2;
                    }
                    while ( v97 );
                    if ( v92 != (v92 & 0x1FFFFFFFCLL) )
                    {
LABEL_358:
                      do
                      {
                        v100 = *v91++;
                        --v90;
                        *v93++ = v100;
                      }
                      while ( v90 > 0 );
                    }
                  }
                  if ( v370 )
                    ___ZdaPv(v362);
                  v82 = v358;
                  v350 = v89;
                  v370 = v89;
                }
              }
              else
              {
                v89 = v362;
              }
              v362 = v89;
              v30 = v331;
              *&v370[8 * v82] = v38;
              v358 = v82 + 1;
            }
          }
        }
      }
    }
LABEL_23:
    ++v31;
  }
  while ( v31 < *(v28 + 12) );
  v398 = __PAIR64__(v33, v32);
  v35 = v356;
  v36 = v363;
  v37 = v365;
  v396 = __PAIR64__(v381, v378);
  v394 = __PAIR64__(v376, v373);
LABEL_187:
  Shop::createSCIDSkinOfferIfOrderNumberMatchesTo(a1, &v392, 1);
  v158 = HomeMode::getInstance();
  v159 = LogicHomeMode::getHome(*(v158 + 48));
  v160 = LogicClientHome::getPlayerData(v159);
  FirstMiniOfferBundle = LogicDailyData::getFirstMiniOfferBundle(v160);
  if ( FirstMiniOfferBundle )
  {
    v162 = FirstMiniOfferBundle;
    String::String(v414, "panel_daily_deals");
    String = StringTable::getString("TID_SHOP_DAILY_OFFERS");
    v164 = ___Znwm(0x10u);
    MiniOfferTimerItem::MiniOfferTimerItem(v164, v162);
    Bg = Shop::createBg(a1, v414, String, v164, 2, -1, 1);
    String::~String(v414);
    v166 = HomeMode::getInstance();
    v167 = LogicHomeMode::getHome(*(v166 + 48));
    if ( *(*(LogicClientHome::getPlayerData(v167) + 240) + 12LL) >= 1 )
    {
      v168 = 0;
      do
      {
        v171 = HomeMode::getInstance();
        v172 = LogicHomeMode::getHome(*(v171 + 48));
        v173 = *(**(LogicClientHome::getPlayerData(v172) + 240) + 8 * v168);
        if ( *(v173 + 56) )
        {
          v174 = ___Znwm(0x180u);
          String::String(v413, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7890);
          String::String(v412, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7890);
          OfferBundleItem::OfferBundleItem(v174, v173, v413, v412, 1);
          ShopBgElement::add(Bg, v174, 1);
          String::~String(v412);
          String::~String(v413);
        }
        ++v168;
        v169 = HomeMode::getInstance();
        v170 = LogicHomeMode::getHome(*(v169 + 48));
      }
      while ( v168 < *(*(LogicClientHome::getPlayerData(v170) + 240) + 12LL) );
    }
    ShopBgElement::afterContentAddition(Bg);
  }
  v175 = HomeMode::getInstance();
  v176 = LogicHomeMode::getHome(*(v175 + 48));
  v177 = LogicClientHome::getConfData(v176);
  if ( LogicConfData::getIntValue(v177, 12, 0) == 1 )
  {
    Debugger::warning();
    goto LABEL_303;
  }
  v390 = 0;
  v391 = 0;
  v388 = 0;
  v389 = 0;
  v386 = 0;
  v387 = 0;
  v178 = HomeMode::getInstance();
  v179 = LogicHomeMode::getHome(*(v178 + 48));
  v180 = LogicClientHome::getConfData(v179);
  v366 = v37;
  if ( LogicConfData::getIntValue(v180, 20, 0) == 1 )
  {
    v181 = 0;
    v182 = 0;
    v351 = 0;
    v353 = 0;
    v183 = 0;
    v184 = 0;
    goto LABEL_277;
  }
  v364 = v36;
  Table = LogicDataTables::getTable(29);
  if ( (*(*Table + 32LL))(Table) >= 1 )
  {
    v357 = v35;
    v324 = 0;
    v181 = 0;
    v186 = 0;
    v187 = 0;
    v188 = 0;
    v189 = 0;
    v190 = 0;
    v351 = 0;
    v353 = 0;
    v377 = 0;
    v380 = 0;
    v372 = 0;
    v375 = 0;
    v382 = 0;
    v338 = 0;
    v340 = 0;
    v332 = 0;
    v334 = 0;
    v326 = 0;
    v329 = 0;
    v342 = 0;
    v344 = 0;
    v336 = 0;
    v348 = 0;
    v346 = 0;
    while ( 2 )
    {
      v193 = (*(*Table + 40LL))(Table, v190);
      if ( !ShopSkinTeaseItem::shouldShowForSkin(v193) )
        goto LABEL_203;
      v194 = LogicDataTables::getSeasonalSkinSectionByMode(v383);
      if ( v194 )
      {
        v195 = v194;
        if ( !LogicSeasonalSkinSectionData::isGroupCampaign(v194)
          && (LogicSeasonalSkinSectionData::isCampaignIncluded(v195, *(v193 + 200)) & 1) != 0 )
        {
          if ( (isLastChanceSectionSeparately & LogicSkinData::isLastChance(v193) & 1) != 0 )
          {
            v196 = v348;
            if ( v348 == v188 )
            {
              v197 = v351;
              if ( 2 * v188 )
                v198 = 2 * v188;
              else
                v198 = 5;
              if ( v188 < v198 )
              {
                if ( v198 >> 61 )
                  v199 = -1;
                else
                  v199 = 8LL * v198;
                v197 = ___Znam(v199);
                v200 = (v188 - 1);
                if ( v188 >= 1 )
                {
                  v201 = v200 + 1;
                  if ( (v200 + 1) < 4 || (v202 = 8 * v200, v197 < v344 + v202 + 8) && v326 < v197 + v202 + 8 )
                  {
                    v203 = v344;
                    v204 = v197;
                    goto LABEL_222;
                  }
                  v233 = 8 * (v201 & 0x1FFFFFFFCLL);
                  v234 = (v197 + 16);
                  v188 -= v201 & 0xFFFFFFFC;
                  v203 = (v344 + v233);
                  v204 = (v197 + v233);
                  v235 = (v344 + 16);
                  v236 = v201 & 0x1FFFFFFFCLL;
                  do
                  {
                    v237 = *(v235 - 1);
                    v238 = *v235;
                    v236 -= 4;
                    v235 += 2;
                    *(v234 - 1) = v237;
                    *v234 = v238;
                    v234 += 2;
                  }
                  while ( v236 );
                  if ( v201 != (v201 & 0x1FFFFFFFCLL) )
                  {
                    do
                    {
LABEL_222:
                      v205 = *v203++;
                      --v188;
                      *v204++ = v205;
                    }
                    while ( v188 > 0 );
                  }
                }
                if ( v344 )
                {
                  v206 = v197;
                  ___ZdaPv(v332);
                  v197 = v206;
                }
                v196 = v348;
                v188 = v198;
                v386 = v197;
                v338 = v197;
                v340 = v197;
              }
            }
            else
            {
              v197 = v351;
            }
            v191 = v196;
            v192 = v197;
            v351 = v197;
            v344 = v197;
            v332 = v340;
            v348 = v196 + 1;
            v326 = v338;
LABEL_202:
            v192[v191] = v193;
LABEL_203:
            if ( ++v190 >= (*(*Table + 32LL))(Table) )
            {
              v387 = __PAIR64__(v348, v188);
              v391 = __PAIR64__(v187, v186);
              v184 = v351;
              v183 = v353;
              v35 = v357;
              v182 = v181;
              v389 = __PAIR64__(v346, v189);
              goto LABEL_276;
            }
            continue;
          }
          v216 = v346;
          v217 = v353;
          if ( v346 == v189 )
          {
            v218 = 2 * v189 ? 2 * v189 : 5;
            if ( v189 < v218 )
            {
              if ( v218 >> 61 )
                v219 = -1;
              else
                v219 = 8LL * v218;
              v217 = ___Znam(v219);
              v220 = (v189 - 1);
              if ( v189 >= 1 )
              {
                v221 = v220 + 1;
                if ( (v220 + 1) < 4 || (v222 = 8 * v220, v217 < v342 + v222 + 8) && v324 < v217 + v222 + 8 )
                {
                  v223 = v342;
                  v224 = v217;
                  goto LABEL_255;
                }
                v239 = 8 * (v221 & 0x1FFFFFFFCLL);
                v240 = (v217 + 16);
                v189 -= v221 & 0xFFFFFFFC;
                v223 = (v342 + v239);
                v224 = (v217 + v239);
                v241 = (v342 + 16);
                v242 = v221 & 0x1FFFFFFFCLL;
                do
                {
                  v243 = *(v241 - 1);
                  v244 = *v241;
                  v242 -= 4;
                  v241 += 2;
                  *(v240 - 1) = v243;
                  *v240 = v244;
                  v240 += 2;
                }
                while ( v242 );
                if ( v221 != (v221 & 0x1FFFFFFFCLL) )
                {
                  do
                  {
LABEL_255:
                    v225 = *v223++;
                    --v189;
                    *v224++ = v225;
                  }
                  while ( v189 > 0 );
                }
              }
              if ( v342 )
              {
                v226 = v217;
                ___ZdaPv(v329);
                v217 = v226;
              }
              v216 = v346;
              v189 = v218;
              v388 = v217;
              v334 = v217;
              v336 = v217;
            }
          }
          v191 = v216;
          v192 = v217;
          v353 = v217;
          v342 = v217;
          v329 = v336;
          v346 = v216 + 1;
          v324 = v334;
          goto LABEL_202;
        }
      }
      break;
    }
    if ( v187 == v186 )
    {
      v207 = 2 * v186 ? 2 * v186 : 5;
      if ( v186 < v207 )
      {
        if ( v207 >> 61 )
          v208 = -1;
        else
          v208 = 8LL * v207;
        v209 = ___Znam(v208);
        v210 = (v186 - 1);
        v181 = v209;
        if ( v186 >= 1 )
        {
          v211 = v210 + 1;
          if ( (v210 + 1) < 4 || (v212 = 8 * v210, v209 < &v382[v212 + 8]) && v372 < v209 + v212 + 8 )
          {
            v213 = v382;
            v214 = v209;
            goto LABEL_239;
          }
          v227 = 8 * (v211 & 0x1FFFFFFFCLL);
          v228 = (v209 + 16);
          v186 -= v211 & 0xFFFFFFFC;
          v213 = &v382[v227];
          v214 = (v209 + v227);
          v229 = (v382 + 16);
          v230 = v211 & 0x1FFFFFFFCLL;
          do
          {
            v231 = *(v229 - 1);
            v232 = *v229;
            v230 -= 4;
            v229 += 2;
            *(v228 - 1) = v231;
            *v228 = v232;
            v228 += 2;
          }
          while ( v230 );
          if ( v211 != (v211 & 0x1FFFFFFFCLL) )
          {
            do
            {
LABEL_239:
              v215 = *v213;
              v213 += 8;
              --v186;
              *v214++ = v215;
            }
            while ( v186 > 0 );
          }
        }
        if ( v382 )
          ___ZdaPv(v375);
        v186 = v207;
        v390 = v181;
        v377 = v181;
        v380 = v181;
      }
    }
    v191 = v187;
    v192 = v181;
    v375 = v380;
    ++v187;
    v382 = v181;
    v372 = v377;
    goto LABEL_202;
  }
  v181 = 0;
  v182 = 0;
  v351 = 0;
  v353 = 0;
  v183 = 0;
  v184 = 0;
LABEL_276:
  v36 = v364;
LABEL_277:
  if ( v383 )
  {
    String::String(v411, "panel_skins_event");
    v245 = LogicDataTables::getSeasonalSkinSectionByMode(v383);
    if ( v245 )
    {
      LastChanceSectionTID = LogicSeasonalSkinSectionData::getLastChanceSectionTID(v245);
      v247 = StringTable::getString(LastChanceSectionTID);
    }
    else
    {
      v247 = &EMPTY_STRING;
    }
    Shop::createSkinSectionIfNotEmpty(a1, v411, v247, &v393, &v386);
    String::~String(v411);
    String::String(v410, "panel_skins_event");
    v248 = LogicDataTables::getSeasonalSkinSectionByMode(v383);
    if ( v248 )
    {
      SectionTitleTID = LogicSeasonalSkinSectionData::getSectionTitleTID(v248);
      v250 = StringTable::getString(SectionTitleTID);
    }
    else
    {
      v250 = &EMPTY_STRING;
    }
    Shop::createSkinSectionIfNotEmpty(a1, v410, v250, &v395, &v388);
    String::~String(v410);
  }
  if ( v360 && LogicSeasonalSkinSectionData::isGroupCampaign(v360) )
  {
    v251 = v366;
    if ( v366 >> 61 )
      v252 = -1;
    else
      v252 = 8LL * v366;
    HIDWORD(v385) = v366;
    LODWORD(v385) = v366;
    v253 = ___Znam(v252);
    v254 = v253;
    v255 = (v366 - 1);
    v384 = v253;
    if ( v366 >= 1 )
    {
      v256 = v255 + 1;
      if ( (v255 + 1) < 4 || (v257 = 8 * v255 + 8, v253 < &v368[v257]) && v349 < v253 + v257 )
      {
        v258 = v368;
        v259 = v253;
        goto LABEL_295;
      }
      v318 = 8 * (v256 & 0x1FFFFFFFCLL);
      v319 = (v253 + 16);
      v251 = v366 - (v256 & 0xFFFFFFFC);
      v258 = &v368[v318];
      v259 = (v253 + v318);
      v320 = (v368 + 16);
      v321 = v256 & 0x1FFFFFFFCLL;
      do
      {
        v322 = *(v320 - 1);
        v323 = *v320;
        v321 -= 4;
        v320 += 2;
        *(v319 - 1) = v322;
        *v319 = v323;
        v319 += 2;
      }
      while ( v321 );
      if ( v256 != (v256 & 0x1FFFFFFFCLL) )
      {
        do
        {
LABEL_295:
          v260 = *v258++;
          --v251;
          *v259++ = v260;
        }
        while ( v251 > 0 );
      }
    }
    Shop::createSkinGroupCampaignItem(a1, &v384, v360);
    ___ZdaPv(v254);
    v384 = 0;
    v385 = 0;
  }
  String::String(v409, "panel_skins");
  v261 = StringTable::getString("TID_SHOP_SKINS");
  Shop::createSkinSectionIfNotEmpty(a1, v409, v261, &v397, &v390);
  String::~String(v409);
  if ( v184 )
    ___ZdaPv(v351);
  if ( v183 )
    ___ZdaPv(v353);
  if ( v182 )
    ___ZdaPv(v181);
LABEL_303:
  v262 = HomeMode::getInstance();
  if ( LogicHomeMode::isPurchaseResourceTypeUnlocked(*(v262 + 48), 3) )
  {
    v263 = HomeMode::getInstance();
    v264 = LogicHomeMode::getHome(*(v263 + 48));
    v265 = LogicClientHome::getConfData(v264);
    if ( LogicConfData::getIntValue(v265, 13, 0) == 1 )
    {
      Debugger::warning();
    }
    else
    {
      if ( v355 >= 1 )
      {
        String::String(v408, "panel_legendary");
        v266 = StringTable::getString("TID_SHOP_LEGENDARY_SKINS");
        v267 = Shop::createBg(a1, v408, v266, 0, 9, -1, 3);
        String::~String(v408);
        v268 = v369;
        v269 = v355;
        do
        {
          v270 = *v268++;
          v271 = ___Znwm(0x180u);
          String::String(v407, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7890);
          String::String(v406, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7890);
          OfferBundleItem::OfferBundleItem(v271, v270, v407, v406, 1);
          ShopBgElement::add(v267, v271, 1);
          String::~String(v406);
          String::~String(v407);
          --v269;
        }
        while ( v269 );
        MovieClip::setChildVisible(*(v267 + 32), "timer_bgr", 0);
        ShopBgElement::afterContentAddition(v267);
      }
      if ( v358 >= 1 )
      {
        v272 = v370;
        v273 = v358;
        do
        {
          v274 = *v272++;
          Shop::createListOfferByBundleType(a1, v274, 3, 9);
          --v273;
        }
        while ( v273 );
      }
    }
  }
  v275 = HomeMode::getInstance();
  v276 = LogicHomeMode::getHome(*(v275 + 48));
  if ( *(LogicClientHome::getPlayerData(v276) + 216) )
  {
    String::String(v405, "panel_resourses_coin_doubler");
    v277 = StringTable::getString("TID_SHOP_DOUBLE_COINS_TITLE");
    v278 = Shop::createBg(a1, v405, v277, 0, 4, -1, 4);
    String::~String(v405);
    v279 = ___Znwm(0x168u);
    DoubleCoinsItem::DoubleCoinsItem(v279, a1, 1, 1);
    ShopBgElement::add(v278, v279, 3);
    MovieClip::setChildVisible(*(v278 + 32), "timer_bgr", 0);
    ShopBgElement::afterContentAddition(v278);
  }
  v280 = HomeMode::getInstance();
  v281 = LogicHomeMode::getHome(*(v280 + 48));
  if ( *(LogicClientHome::getConfData(v281) + 104) )
  {
    String::String(v404, "panel_resourses_boxes");
    v282 = StringTable::getString("TID_SHOP_GATCHA_BOXES");
    v283 = Shop::createBg(a1, v404, v282, 0, -1, -1, 4);
    String::~String(v404);
    v284 = ___Znwm(0x170u);
    GatchaBoxItem::GatchaBoxItem(v284, 1, 0, 1);
    ShopBgElement::add(v283, v284, 1);
    v285 = ___Znwm(0x170u);
    GatchaBoxItem::GatchaBoxItem(v285, 3, 0, 1);
    ShopBgElement::add(v283, v285, 1);
    MovieClip::setChildVisible(*(v283 + 32), "timer_bgr", 0);
    ShopBgElement::afterContentAddition(v283);
  }
  String::String(v403, "panel_resourses_gems");
  v286 = StringTable::getString("TID_SHOP_GEM_PACKS");
  a1[6] = Shop::createBg(a1, v403, v286, 0, -1, -1, 4);
  String::~String(v403);
  v287 = LogicDataTables::getTable(2);
  if ( (*(*v287 + 32LL))(v287) >= 1 )
  {
    v288 = 0;
    do
    {
      v289 = (*(*v287 + 40LL))(v287, v288);
      if ( *(v289 + 176) == 1 )
      {
        v290 = a1[6];
        v291 = v289;
        v292 = ___Znwm(0x188u);
        GemPackItem::GemPackItem(v292, v291, a1, 1);
        ShopBgElement::add(v290, v292, 1);
      }
      ++v288;
    }
    while ( v288 < (*(*v287 + 32LL))(v287) );
  }
  MovieClip::setChildVisible(*(a1[6] + 32), "timer_bgr", 0);
  ShopBgElement::afterContentAddition(a1[6]);
  v293 = HomeMode::getInstance();
  v294 = LogicHomeMode::getHome(*(v293 + 48));
  v295 = LogicClientHome::getPlayerData(v294);
  v296 = HomeMode::getInstance();
  if ( LogicDailyData::areHeroLvlUpMaterialPacksVisible(v295, *(v296 + 48)) )
  {
    String::String(v402, "panel_resourses_coins");
    v297 = StringTable::getString("TID_SHOP_HERO_LVL_UP_MATERIAL_PACKS");
    a1[7] = Shop::createBg(a1, v402, v297, 0, 6, -1, 4);
    String::~String(v402);
    v298 = HomeMode::getInstance();
    v299 = LogicHomeMode::getHome(*(v298 + 48));
    v300 = LogicClientHome::getConfData(v299);
    v301 = a1[7];
    if ( *(v300 + 84) >= 1 )
    {
      v302 = v300;
      v303 = 0;
      do
      {
        v304 = ___Znwm(0x178u);
        HeroLvlUpMaterialPackItem::HeroLvlUpMaterialPackItem(v304, v303, 0, 1u);
        ShopBgElement::add(v301, v304, 1);
        v301 = a1[7];
        ++v303;
      }
      while ( v303 < *(v302 + 84) );
    }
    MovieClip::setChildVisible(*(v301 + 32), "timer_bgr", 0);
    ShopBgElement::afterContentAddition(a1[7]);
  }
  v305 = HomeMode::getInstance();
  v306 = LogicHomeMode::getHome(*(v305 + 48));
  v307 = LogicClientHome::getConfData(v306);
  if ( LogicConfData::getIntValue(v307, 15, 0) != 1 )
  {
    v308 = ___Znwm(0x40u);
    SupportCreatorItemHandler::SupportCreatorItemHandler(v308);
    a1[14] = v308;
    String::String(v401, "panel_support_creator");
    v309 = StringTable::getString("TID_SUPPORT_CREATOR_SHOP_TITLE");
    Shop::createBg(a1, v401, v309, a1[14], -1, -1, 4);
    String::~String(v401);
  }
  if ( (ChineseRegulation::showChineseRegulation() & 1) != 0 )
  {
    String::String(v400, "panel_info");
    v310 = StringTable::getString("TID_SHOP_CHINA_WARNING");
    v311 = ___Znwm(0x20u);
    IapDisclaimerItemHandler::IapDisclaimerItemHandler(v311, 0);
    Shop::createBg(a1, v400, v310, v311, -1, -1, 4);
    v312 = v400;
    goto LABEL_334;
  }
  if ( *(LogicDataTables::getClientGlobals() + 1092) )
  {
    CurrentLanguageCode = StringTable::getCurrentLanguageCode();
    if ( String::equals(CurrentLanguageCode, "KR") )
    {
      String::String(v399, "panel_info");
      v314 = StringTable::getString("TID_IAP_INFO_TEXT");
      v315 = ___Znwm(0x20u);
      IapDisclaimerItemHandler::IapDisclaimerItemHandler(v315, 1);
      Shop::createBg(a1, v399, v314, v315, -1, -1, 4);
      v312 = v399;
LABEL_334:
      String::~String(v312);
    }
  }
  v316 = a1[4];
  if ( *(v316 + 12) >= 1 )
  {
    v317 = 0;
    do
    {
      ShopBgElement::addItemsToScrollArea(*(*v316 + 8 * v317), a1[3]);
      v316 = a1[4];
      ++v317;
    }
    while ( v317 < *(v316 + 12) );
  }
  Shop::arrangeItems(a1, 1);
  Shop::refreshShortcutNotifications(a1, 1);
  if ( v368 )
    ___ZdaPv(v359);
  if ( v370 )
    ___ZdaPv(v362);
  if ( v369 )
    ___ZdaPv(v361);
  if ( v367 )
    ___ZdaPv(v367);
  if ( v36 )
    ___ZdaPv(v36);
  if ( v35 )
    ___ZdaPv(v35);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000090D448) ----------------------------------------------------
__int64 __fastcall Shop::updateEnabledCategoryShortcuts(__int64 a1)
{
  __int64 result; // x0
  __int64 *v3; // x10
  __int64 v4; // x8
  __int64 v5; // x10
  __int64 i; // x9
  __int64 v7; // x12
  __int64 v8; // x20
  __int64 Button; // x0
  int v10; // w8
  __int64 v11; // x21
  bool v12; // w24
  int v13; // w20
  __int64 v14; // x21
  int v15; // w20
  __int64 v16; // x24
  int v17; // w8
  unsigned int v18; // w1
  int v19; // w9
  _QWORD v20[2]; // [xsp+0h] [xbp-50h] BYREF
  int v21; // [xsp+10h] [xbp-40h]
  __int64 v22; // [xsp+18h] [xbp-38h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = *(a1 + 64);
  if ( result )
  {
    v20[0] = 0;
    v20[1] = 0;
    v21 = 0;
    v3 = *(a1 + 32);
    v4 = *(v3 + 3);
    if ( v4 >= 1 )
    {
      v5 = *v3;
      for ( i = 0; i < v4; ++i )
      {
        v7 = *(v5 + 8 * i);
        ++*(v20 + *(v7 + 100));
      }
    }
    if ( SelectableButtonList::getButtonCount(result) >= 1 )
    {
      v8 = 0;
      do
      {
        Button = SelectableButtonList::getButton(*(a1 + 64), v8);
        v10 = *(v20 + v8);
        v11 = Button;
        v12 = v10 > 0;
        *(Button + 64) = v10 > 0;
        MovieClipHelper::setDisabledGrayedOut(Button, v10 < 1, v10 < 1);
        *(v11 + 8) = v8++ == 4 || v12;
      }
      while ( v8 < SelectableButtonList::getButtonCount(*(a1 + 64)) );
    }
    Shop::updateEnabledCategoryShortcutPositions(a1);
    result = SelectableButtonList::getSelectedIndex(*(a1 + 64));
    if ( (result & 0x80000000) == 0 )
    {
      v13 = result;
      result = SelectableButtonList::getButtonCount(*(a1 + 64));
      if ( v13 < result && !*(v20 + v13) )
      {
        v14 = v13;
        v15 = -v13;
        v16 = v14 + 1;
        do
        {
          result = SelectableButtonList::getButtonCount(*(a1 + 64));
          if ( v16 >= result )
            goto LABEL_16;
          v17 = *(v20 + v16);
          --v15;
          ++v16;
        }
        while ( v17 < 1 );
        if ( v15 == 1 )
        {
LABEL_16:
          while ( 1 )
          {
            v18 = v14 - 1;
            if ( v14 < 1 )
              break;
            v19 = *(&v20[-1] + v14-- + 1);
            if ( v19 >= 1 )
              goto LABEL_20;
          }
        }
        else
        {
          v18 = -v15;
LABEL_20:
          if ( (v18 & 0x80000000) == 0 )
            return SelectableButtonList::selectButtonIndex(*(a1 + 64), v18);
        }
      }
    }
  }
  return result;
}

//----- (000000000092ECE0) ----------------------------------------------------
bool __fastcall Shop::useBigOfferForSkinBundle(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  __int64 v5; // x19
  __int64 SoloSkin; // x0
  _BOOL8 result; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  v5 = ConfData;
  result = 1;
  if ( *(a1 + 24) > 0 || LogicConfData::getIntValue(ConfData, 25, 0) == 1 )
  {
    SoloSkin = LogicOfferBundle::getSoloSkin(a1);
    if ( !SoloSkin || !LogicSkinData::isArchiveSkin(SoloSkin) || LogicConfData::getIntValue(v5, 59, 0) == 1 )
      return 0;
  }
  return result;
}

//----- (0000000000931190) ----------------------------------------------------
__int64 __fastcall Shop::createListOffer(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6, int a7)
{
  int *v7; // x24
  void *String; // x0
  int *LocalizedText; // x24
  int v16; // w20
  _QWORD *v17; // x26
  __int64 Bg; // x19
  _QWORD *v19; // x20

  v7 = *(a2 + 64);
  String = StringTable::getString(a5);
  LocalizedText = ChronosResourceManager::getLocalizedText(v7, String);
  v16 = a6 & ~(a6 >> 31);
  if ( a7 < 0 )
    a7 = 1;
  v17 = ___Znwm(0x10u);
  OfferTimerItem::OfferTimerItem(v17, a2);
  Bg = Shop::createBg(a1, a3, LocalizedText, v17, a7, *(a2 + 48), v16);
  v19 = ___Znwm(0x180u);
  OfferBundleItem::OfferBundleItem(v19, a2, a4, LocalizedText, 0);
  ShopBgElement::add(Bg, v19, 3);
  return ShopBgElement::afterContentAddition(Bg);
}

//----- (000000000093CCD8) ----------------------------------------------------
__int64 __fastcall Shop::setOfferState(__int64 result, int a2, int a3, int a4)
{
  int v6; // w21
  __int64 Instance; // x22
  __int64 v8; // x23

  if ( a2 < a3 )
  {
    v6 = result;
    Instance = HomeMode::getInstance();
    v8 = ___Znwm(0x30u);
    LogicClearShopTickersCommand::LogicClearShopTickersCommand(v8, v6, a3, a4, -1);
    return HomeMode::addCommand(Instance, v8);
  }
  return result;
}

//----- (000000000093CF64) ----------------------------------------------------
__int64 Shop::getHome()
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  return LogicHomeMode::getHome(*(Instance + 48));
}

//----- (0000000000954EDC) ----------------------------------------------------
__int64 __fastcall Shop::hasFreeItems(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v5; // x21
  __int64 v6; // x0

  v2 = *(a1 + 32);
  if ( *(v2 + 12) < 1 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*v2 + 8 * v5);
    if ( *(v6 + 100) == a2 )
      break;
LABEL_3:
    if ( ++v5 >= *(v2 + 12) )
      return 0;
  }
  if ( (ShopBgElement::hasFreeItems(v6) & 1) == 0 )
  {
    v2 = *(a1 + 32);
    goto LABEL_3;
  }
  return 1;
}

//----- (000000000095F020) ----------------------------------------------------
void __fastcall Shop::update(__int64 a1, char a2, long double a3)
{
  __int64 Instance; // x0
  __int64 v7; // x0
  __int64 TopPopup; // x0
  __int64 v9; // x0
  int SelectedIndex; // w0
  _BOOL4 v11; // w20
  int v12; // w22
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x24
  __int64 v16; // x21
  __int64 v17; // x23
  __int64 v18; // x23
  __int64 v19; // x24
  __int64 v20; // x22
  char v21; // w0
  signed int v22; // w21
  __int64 v23; // x8
  __int64 v24; // x9
  unsigned __int64 v25; // x22
  char v26; // w2
  __int64 v27; // x8
  __int64 v28; // x20
  int v29; // w21
  __int64 v30; // x23
  __int64 v31; // x0
  __int64 v32; // x8
  unsigned __int64 v33; // x9
  unsigned int v34; // w20
  __int64 v35; // x8
  __int64 v36; // x21
  char v37; // w23
  __int64 v38; // x20
  float v39; // s0
  int v40; // w1
  __int64 v41; // x0

  Instance = GUI::getInstance();
  if ( GUI::getTopPopup(Instance) )
  {
    v7 = GUI::getInstance();
    TopPopup = GUI::getTopPopup(v7);
    if ( (*(*TopPopup + 376LL))(TopPopup) != 7 && (a2 & 1) == 0 )
      return;
  }
  Shop::updateEnabledCategoryShortcuts(a1);
  v9 = *(a1 + 64);
  if ( v9 && (SelectedIndex = SelectableButtonList::getSelectedIndex(v9), *(a1 + 96) != SelectedIndex) )
  {
    v13 = *(a1 + 72);
    *(a1 + 96) = SelectedIndex;
    v12 = SelectedIndex;
    v11 = SectionShortcutButton::clearNotificationCount(*(v13 + 8LL * SelectedIndex));
  }
  else
  {
    v11 = 0;
    v12 = -1;
  }
  v14 = *(a1 + 32);
  if ( *(v14 + 12) < 1 )
  {
    v18 = 0;
    if ( !*(a1 + 64) )
      goto LABEL_39;
    goto LABEL_34;
  }
  if ( v12 == -1 )
  {
    v19 = 0;
    v16 = 0;
    v18 = 0;
    while ( 1 )
    {
      v20 = *(*v14 + 8 * v19);
      ShopBgElement::update(v20, a3);
      if ( !v16 )
        break;
      if ( !v18 )
        goto LABEL_28;
LABEL_20:
      v14 = *(a1 + 32);
      if ( ++v19 >= *(v14 + 12) )
        goto LABEL_31;
    }
    if ( *(v20 + 100) == -1 )
      v16 = v20;
    else
      v16 = 0;
    if ( v18 )
      goto LABEL_20;
LABEL_28:
    if ( (ShopBgElement::isFullyVisible(v20) & 1) != 0 )
      v18 = v20;
    else
      v18 = 0;
    goto LABEL_20;
  }
  v15 = 0;
  v16 = 0;
  do
  {
    v17 = *(*v14 + 8 * v15);
    ShopBgElement::update(v17, a3);
    if ( !v16 )
    {
      if ( *(v17 + 100) == v12 )
        v16 = v17;
      else
        v16 = 0;
    }
    v14 = *(a1 + 32);
    ++v15;
  }
  while ( v15 < *(v14 + 12) );
  v18 = 0;
LABEL_31:
  if ( v16 )
    ShopBgElement::scrollToElement(v16);
  if ( !*(a1 + 64) )
  {
LABEL_39:
    if ( !v11 )
      goto LABEL_51;
    goto LABEL_40;
  }
LABEL_34:
  v21 = ScrollArea::isInScrollMode(*(a1 + 24));
  if ( !v18 )
    goto LABEL_39;
  if ( (v21 & 1) != 0 )
    goto LABEL_39;
  v22 = *(v18 + 100);
  if ( v22 >= SelectableButtonList::getButtonCount(*(a1 + 64)) )
    goto LABEL_39;
  SelectableButtonList::selectButtonIndex(*(a1 + 64), v22);
  v23 = *(a1 + 72);
  *(a1 + 96) = v22;
  if ( ((v11 | SectionShortcutButton::clearNotificationCount(*(v23 + 8LL * v22))) & 1) == 0 )
    goto LABEL_51;
LABEL_40:
  v24 = *(a1 + 72);
  if ( *(a1 + 80) != v24 )
  {
    v25 = 0;
    do
    {
      v27 = *(a1 + 32);
      v28 = *(v24 + 8 * v25);
      v29 = *(v28 + 272);
      if ( *(v27 + 12) < 1 )
      {
LABEL_42:
        v26 = 0;
        goto LABEL_43;
      }
      v30 = 0;
      while ( 1 )
      {
        v31 = *(*v27 + 8 * v30);
        if ( *(v31 + 100) != v25 )
          goto LABEL_47;
        if ( (ShopBgElement::hasFreeItems(v31) & 1) != 0 )
          break;
        v27 = *(a1 + 32);
LABEL_47:
        if ( ++v30 >= *(v27 + 12) )
          goto LABEL_42;
      }
      v26 = 1;
LABEL_43:
      SectionShortcutButton::setNotification(v28, v29, v26);
      v24 = *(a1 + 72);
      v25 = (v25 + 1);
    }
    while ( v25 < (*(a1 + 80) - v24) >> 3 );
  }
LABEL_51:
  v32 = *(a1 + 72);
  if ( *(a1 + 80) != v32 )
  {
    v33 = 0;
    v34 = 1;
    do
    {
      SectionShortcutButton::update(*(v32 + 8 * v33), *&a3);
      v32 = *(a1 + 72);
      v33 = v34++;
    }
    while ( v33 < (*(a1 + 80) - v32) >> 3 );
  }
  v35 = *(a1 + 32);
  if ( *(v35 + 12) >= 1 )
  {
    v36 = 0;
    v37 = 0;
    do
    {
      v38 = *(*v35 + 8 * v36);
      if ( (ShopBgElement::hasBeenSeenLocally(v38) & 1) == 0 )
      {
        if ( ShopBgElement::hasStartedEntryAnimations(v38) )
        {
          if ( ShopBgElement::isScrollingOrWaiting(v38) )
            break;
        }
        else
        {
          v39 = *(a1 + 104);
          if ( (v37 & 1) == 0 )
          {
            v39 = v39 - *&a3;
            *(a1 + 104) = v39;
          }
          if ( v39 <= 0.0 )
          {
            v40 = *(a1 + 100);
            *(a1 + 104) = v39 + 0.1;
            ShopBgElement::startEntryAnimations(v38, v40);
            ++*(a1 + 100);
          }
          v37 = 1;
        }
      }
      v35 = *(a1 + 32);
      ++v36;
    }
    while ( v36 < *(v35 + 12) );
  }
  v41 = *(a1 + 24);
  if ( v41 )
    (*(*v41 + 288LL))(v41, a3);
  Shop::arrangeItems(a1, 0);
}

//----- (00000000009DAFD8) ----------------------------------------------------
__int64 Shop::showResourceHUD()
{
  return 1;
}

//----- (0000000000A2B524) ----------------------------------------------------
__int64 Shop::showLeftTopHUD()
{
  return 0;
}
