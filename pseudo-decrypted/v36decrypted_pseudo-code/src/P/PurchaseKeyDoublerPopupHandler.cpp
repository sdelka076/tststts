//
// Group: PurchaseKeyDoublerPopupHandler
// Total functions: 7
//

//----- (00000000001A9404) ----------------------------------------------------
__int64 PurchaseKeyDoublerPopupHandler::purchaseButtonTapped()
{
  __int64 Instance; // x0
  int canExecute; // w0
  int v2; // w20
  __int64 v3; // x19
  void *String; // x0
  __int64 v5; // x0
  _QWORD *v6; // x0
  __int64 v7; // x19
  _QWORD *v8; // x20
  __int64 v9; // x19
  _QWORD *SoundByName; // x0
  void *v12; // x0
  int v13; // [xsp+0h] [xbp-50h]
  _QWORD v14[2]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v15[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v16; // [xsp+28h] [xbp-28h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  canExecute = LogicPurchaseDoubleCoinsCommand::canExecute(*(Instance + 48));
  if ( !canExecute )
  {
    v7 = HomeMode::getInstance();
    v8 = ___Znwm(0x20u);
    LogicPurchaseDoubleCoinsCommand::LogicPurchaseDoubleCoinsCommand(v8);
    HomeMode::addCommand(v7, v8);
    v9 = SoundManager::sm_pInstance;
    String::String(v15, "Buy_from_shop");
    SoundByName = LogicDataTables::getSoundByName(v15, 0);
    SoundManager::playSound(v9, SoundByName, -1, -1, 1.0, 0.0, 1.0);
    String::~String(v15);
    return 1;
  }
  v2 = canExecute;
  v3 = GUI::getInstance();
  if ( v2 == 2 )
  {
    String = StringTable::getString("TID_NOT_ENOUGH_GEMS_TITLE");
    GUI::showFloaterTextAtDefaultPos(v3, String, -1, 0.0);
    v5 = HomeMode::getInstance();
    HomeMode::getHomeScreen(v5);
    v6 = HomeScreen::openShop();
    if ( v6 )
      ShopPopup::scrollToGemPacks(v6);
    return 1;
  }
  String::format(v14, "TID_SHOP_DOUBLE_COINS_PURCHASE_ERROR_%i", v13);
  v12 = StringTable::getString(v14);
  GUI::showFloaterTextAtDefaultPos(v3, v12, -1, 0.0);
  String::~String(v14);
  return 0;
}
// 1A9508: variable 'v13' is possibly undefined
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000003F0224) ----------------------------------------------------
// Alternative name is '_ZN30PurchaseKeyDoublerPopupHandlerD1Ev'
__int64 __fastcall PurchaseKeyDoublerPopupHandler::~PurchaseKeyDoublerPopupHandler(_QWORD *a1)
{
  __int64 result; // x0

  result = a1[1];
  *a1 = off_D5F548;
  if ( result )
    result = (*(*result + 8LL))(result);
  a1[1] = 0;
  return result;
}
// D5F548: using guessed type void (__fastcall *off_D5F548[2])(PurchaseKeyDoublerPopupHandler *__hidden this);

//----- (000000000049757C) ----------------------------------------------------
__int64 __fastcall PurchaseKeyDoublerPopupHandler::createItem(__int64 a1)
{
  __int64 v2; // x20

  v2 = ___Znwm(0x168u);
  DoubleCoinsItem::DoubleCoinsItem(v2, 0, 0, 0);
  *(a1 + 8) = v2;
  return *(v2 + 96);
}

//----- (00000000005492BC) ----------------------------------------------------
void __fastcall PurchaseKeyDoublerPopupHandler::~PurchaseKeyDoublerPopupHandler(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[1];
  *a1 = off_D5F548;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  ___ZdlPv(a1);
}
// D5F548: using guessed type void (__fastcall *off_D5F548[2])(PurchaseKeyDoublerPopupHandler *__hidden this);

//----- (00000000006A7F64) ----------------------------------------------------
// Alternative name is '_ZN30PurchaseKeyDoublerPopupHandlerC1Ev'
_QWORD *__fastcall PurchaseKeyDoublerPopupHandler::PurchaseKeyDoublerPopupHandler(_QWORD *result)
{
  *result = off_D5F548;
  result[1] = 0;
  return result;
}
// D5F548: using guessed type void (__fastcall *off_D5F548[2])(PurchaseKeyDoublerPopupHandler *__hidden this);

//----- (000000000089C168) ----------------------------------------------------
void __fastcall PurchaseKeyDoublerPopupHandler::setupPrice(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  unsigned int IntValue; // w20
  _DWORD v7[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v8; // [xsp+18h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  IntValue = LogicConfData::getIntValue(ConfData, 10006);
  String::String(v7, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4799);
  Shop::setGemPrice(a2, IntValue, v7);
  String::~String(v7);
}

//----- (00000000009D3868) ----------------------------------------------------
__int64 PurchaseKeyDoublerPopupHandler::hasDesc()
{
  return 0;
}
