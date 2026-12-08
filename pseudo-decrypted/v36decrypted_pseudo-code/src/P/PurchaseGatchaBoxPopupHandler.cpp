//
// Group: PurchaseGatchaBoxPopupHandler
// Total functions: 8
//

//----- (0000000000420740) ----------------------------------------------------
void __fastcall PurchaseGatchaBoxPopupHandler::setupPrice(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  _DWORD v6[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  LODWORD(a1) = LogicGatchaCommand::getGemCost(Home, *(a1 + 8));
  String::String(v6, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4799);
  Shop::setGemPrice(a2, a1, v6);
  String::~String(v6);
}

//----- (000000000043D20C) ----------------------------------------------------
__int64 __fastcall PurchaseGatchaBoxPopupHandler::createItem(__int64 a1)
{
  __int64 v2; // x20

  v2 = ___Znwm(0x170u);
  GatchaBoxItem::GatchaBoxItem(v2, *(a1 + 8), 1, 0);
  *(a1 + 16) = v2;
  return *(v2 + 96);
}

//----- (000000000048C0F4) ----------------------------------------------------
// Alternative name is '_ZN29PurchaseGatchaBoxPopupHandlerD1Ev'
__int64 __fastcall PurchaseGatchaBoxPopupHandler::~PurchaseGatchaBoxPopupHandler(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 16);
  *a1 = off_D60710;
  if ( result )
    result = (*(*result + 8LL))(result);
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  return result;
}
// D60710: using guessed type void (__fastcall *off_D60710[2])(PurchaseGatchaBoxPopupHandler *__hidden this);

//----- (000000000054070C) ----------------------------------------------------
void __fastcall PurchaseGatchaBoxPopupHandler::setupItemDesc(__int64 a1, __int64 a2)
{
  void *String; // x0
  _QWORD v4[3]; // [xsp+8h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v4, "TID_SHOP_OFFER_INFO_%i");
  String = StringTable::getString(v4);
  TextField::setText(a2, String);
  String::~String(v4);
}

//----- (0000000000556A74) ----------------------------------------------------
__int64 __fastcall PurchaseGatchaBoxPopupHandler::PurchaseGatchaBoxPopupHandler(__int64 result, int a2)
{
  *(result + 16) = 0;
  *result = off_D60710;
  *(result + 8) = a2;
  return result;
}
// D60710: using guessed type void (__fastcall *off_D60710[2])(PurchaseGatchaBoxPopupHandler *__hidden this);

//----- (0000000000620B4C) ----------------------------------------------------
__int64 __fastcall PurchaseGatchaBoxPopupHandler::purchaseButtonTapped(__int64 a1)
{
  __int64 Instance; // x0
  int canExecute; // w0
  int v4; // w20
  __int64 v5; // x19
  void *String; // x0
  __int64 v7; // x0
  _QWORD *v8; // x0
  __int64 v9; // x0
  __int64 HomeScreen; // x0
  void *v12; // x0
  int v13; // [xsp+0h] [xbp-40h]
  _QWORD v14[3]; // [xsp+8h] [xbp-38h] BYREF

  v14[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  canExecute = LogicGatchaCommand::canExecute(*(Instance + 48), *(a1 + 8));
  if ( !canExecute )
  {
    v9 = HomeMode::getInstance();
    HomeScreen = HomeMode::getHomeScreen(v9);
    HomeScreen::performGatcha(HomeScreen, *(a1 + 8));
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
  String::format(v14, "TID_SHOP_GATCHA_BOX_PURCHASE_ERROR_%i", v13);
  v12 = StringTable::getString(v14);
  GUI::showFloaterTextAtDefaultPos(v5, v12, -1, 0.0);
  String::~String(v14);
  return 0;
}
// 620BF8: variable 'v13' is possibly undefined

//----- (000000000089BE0C) ----------------------------------------------------
void __fastcall PurchaseGatchaBoxPopupHandler::~PurchaseGatchaBoxPopupHandler(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[2];
  *a1 = off_D60710;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  ___ZdlPv(a1);
}
// D60710: using guessed type void (__fastcall *off_D60710[2])(PurchaseGatchaBoxPopupHandler *__hidden this);

//----- (00000000009F2980) ----------------------------------------------------
__int64 __fastcall PurchaseGatchaBoxPopupHandler::getGatchaInfoType(__int64 a1)
{
  return *(a1 + 8);
}
