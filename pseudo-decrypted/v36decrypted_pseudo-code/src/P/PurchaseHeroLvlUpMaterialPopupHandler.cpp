//
// Group: PurchaseHeroLvlUpMaterialPopupHandler
// Total functions: 7
//

//----- (00000000001CD268) ----------------------------------------------------
__int64 __fastcall PurchaseHeroLvlUpMaterialPopupHandler::createItem(__int64 a1)
{
  __int64 v2; // x20

  v2 = ___Znwm(0x178u);
  HeroLvlUpMaterialPackItem::HeroLvlUpMaterialPackItem(v2, *(a1 + 8), 1, 0);
  *(a1 + 16) = v2;
  return *(v2 + 96);
}

//----- (000000000040B288) ----------------------------------------------------
__int64 __fastcall PurchaseHeroLvlUpMaterialPopupHandler::purchaseButtonTapped(__int64 a1)
{
  __int64 Instance; // x0
  int canExecute; // w0
  int v4; // w20
  __int64 v5; // x19
  void *String; // x0
  __int64 v7; // x0
  _QWORD *v8; // x0
  __int64 v9; // x20
  __int64 v10; // x0
  int v11; // w1
  __int64 v12; // x19
  __int64 v13; // x19
  _QWORD *SoundByName; // x0
  void *v16; // x0
  int v17; // [xsp+0h] [xbp-50h]
  _QWORD v18[2]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v19[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v20; // [xsp+28h] [xbp-28h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  canExecute = LogicPurchaseHeroLvlUpMaterialCommand::canExecute(*(Instance + 48), *(a1 + 8));
  if ( !canExecute )
  {
    v9 = HomeMode::getInstance();
    v10 = ___Znwm(0x20u);
    v11 = *(a1 + 8);
    v12 = v10;
    LogicPurchaseHeroLvlUpMaterialCommand::LogicPurchaseHeroLvlUpMaterialCommand(v10, v11);
    HomeMode::addCommand(v9, v12);
    v13 = SoundManager::sm_pInstance;
    String::String(v19, "Buy_from_shop");
    SoundByName = LogicDataTables::getSoundByName(v19, 0);
    SoundManager::playSound(v13, SoundByName, -1, -1, 1.0, 0.0, 1.0);
    String::~String(v19);
    return 1;
  }
  v4 = canExecute;
  v5 = GUI::getInstance();
  if ( v4 == 2 )
  {
    String = StringTable::getString("TID_NOT_ENOUGH_GEMS_TITLE");
    GUI::showFloaterTextAtDefaultPos(v5, String, -1, 0.0);
    v7 = HomeMode::getInstance();
    HomeMode::getHomeScreen(v7);
    v8 = HomeScreen::openShop();
    if ( v8 )
      ShopPopup::scrollToGemPacks(v8);
    return 1;
  }
  String::format(v18, "TID_SHOP_HERO_LVL_UP_MATERIAL_PURCHASE_ERROR_%i", v17);
  v16 = StringTable::getString(v18);
  GUI::showFloaterTextAtDefaultPos(v5, v16, -1, 0.0);
  String::~String(v18);
  return 0;
}
// 40B398: variable 'v17' is possibly undefined
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000061D7C4) ----------------------------------------------------
void __fastcall PurchaseHeroLvlUpMaterialPopupHandler::~PurchaseHeroLvlUpMaterialPopupHandler(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[2];
  *a1 = off_D53A38;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  ___ZdlPv(a1);
}
// D53A38: using guessed type void (__fastcall *off_D53A38[2])(PurchaseHeroLvlUpMaterialPopupHandler *__hidden this);

//----- (000000000070BE2C) ----------------------------------------------------
void __fastcall PurchaseHeroLvlUpMaterialPopupHandler::setupPrice(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  _DWORD v6[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  LODWORD(a1) = LogicPurchaseHeroLvlUpMaterialCommand::getGemCost(Home, *(a1 + 8));
  String::String(v6, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4799);
  Shop::setGemPrice(a2, a1, v6);
  String::~String(v6);
}

//----- (00000000007438EC) ----------------------------------------------------
// Alternative name is '_ZN37PurchaseHeroLvlUpMaterialPopupHandlerD1Ev'
__int64 __fastcall PurchaseHeroLvlUpMaterialPopupHandler::~PurchaseHeroLvlUpMaterialPopupHandler(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 16);
  *a1 = off_D53A38;
  if ( result )
    result = (*(*result + 8LL))(result);
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  return result;
}
// D53A38: using guessed type void (__fastcall *off_D53A38[2])(PurchaseHeroLvlUpMaterialPopupHandler *__hidden this);

//----- (000000000076774C) ----------------------------------------------------
void __fastcall PurchaseHeroLvlUpMaterialPopupHandler::setupItemDesc(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  void *String; // x22
  __int64 Home; // x0
  int v7; // [xsp+0h] [xbp-80h]
  int v8; // [xsp+0h] [xbp-80h]
  _QWORD v9[2]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v10[16]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v11[2]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v12[16]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v13; // [xsp+48h] [xbp-38h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(HomeMode::getInstance() + 48);
  String::format(v11, "TID_SHOP_OFFER_INFO_%i", v7);
  String = StringTable::getString(v11);
  String::String(v10, "<AMOUNT>");
  Home = LogicHomeMode::getHome(v4);
  LogicPurchaseHeroLvlUpMaterialCommand::getMaterialAmount(Home, *(a1 + 8));
  String::format(v9, "%i", v8);
  String::replace(String, v10, v9, v12);
  TextField::setText(a2, v12);
  String::~String(v12);
  String::~String(v9);
  String::~String(v10);
  String::~String(v11);
}
// 767790: variable 'v7' is possibly undefined
// 7677D0: variable 'v8' is possibly undefined

//----- (00000000008E3C5C) ----------------------------------------------------
// Alternative name is '_ZN37PurchaseHeroLvlUpMaterialPopupHandlerC1Ei'
__int64 __fastcall PurchaseHeroLvlUpMaterialPopupHandler::PurchaseHeroLvlUpMaterialPopupHandler(__int64 result, int a2)
{
  *(result + 16) = 0;
  *result = off_D53A38;
  *(result + 8) = a2;
  return result;
}
// D53A38: using guessed type void (__fastcall *off_D53A38[2])(PurchaseHeroLvlUpMaterialPopupHandler *__hidden this);
