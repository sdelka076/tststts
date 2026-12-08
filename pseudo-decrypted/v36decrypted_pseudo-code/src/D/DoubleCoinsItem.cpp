//
// Group: DoubleCoinsItem
// Total functions: 7
//

//----- (000000000019BAE4) ----------------------------------------------------
void __fastcall DoubleCoinsItem::~DoubleCoinsItem(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[43];
  *a1 = off_D28D38;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[43] = 0;
  *(a1 + 352) = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D28D38: using guessed type void (__fastcall *off_D28D38[2])(DoubleCoinsItem *__hidden this);

//----- (000000000023B61C) ----------------------------------------------------
// Alternative name is '_ZN15DoubleCoinsItemC1EP4Shopbb'
void __fastcall DoubleCoinsItem::DoubleCoinsItem(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 ShopItemByType; // x21
  void *ShopItemAsset; // x0
  __int64 MovieClip; // x21
  __int64 MovieClipByName; // x24
  __int64 v12; // x22
  __int64 Locale; // x0
  void *Name; // x0
  __int64 TextFieldByName; // x24
  __int64 ConfData; // x0
  _BYTE *v17; // x0
  void *String; // x25
  __int64 v19; // x0
  __int64 v20; // x24
  __int64 v21; // x0
  unsigned int IntValue; // w23
  __int64 v23; // x0
  __int64 v24; // x23
  void *v25; // x0
  __int64 v26; // x23
  int v27; // w23
  int v28; // w24
  __int64 v29; // x25
  __int64 v30; // x22
  __int64 PlayerData; // x0
  int v32; // [xsp+0h] [xbp-110h]
  int v33; // [xsp+0h] [xbp-110h]
  _BYTE v34[16]; // [xsp+8h] [xbp-108h] BYREF
  _BYTE v35[16]; // [xsp+18h] [xbp-F8h] BYREF
  _BYTE v36[16]; // [xsp+28h] [xbp-E8h] BYREF
  _QWORD v37[2]; // [xsp+38h] [xbp-D8h] BYREF
  _DWORD v38[4]; // [xsp+48h] [xbp-C8h] BYREF
  _QWORD v39[2]; // [xsp+58h] [xbp-B8h] BYREF
  _BYTE v40[16]; // [xsp+68h] [xbp-A8h] BYREF
  _BYTE v41[16]; // [xsp+78h] [xbp-98h] BYREF
  _QWORD v42[2]; // [xsp+88h] [xbp-88h] BYREF
  _BYTE v43[16]; // [xsp+98h] [xbp-78h] BYREF
  _BYTE v44[16]; // [xsp+A8h] [xbp-68h] BYREF
  __int64 v45; // [xsp+B8h] [xbp-58h]

  v45 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *(a1 + 344) = 0;
  *a1 = off_D28D38;
  *(a1 + 352) = 0;
  ShopItemByType = LogicDataTables::getShopItemByType(9);
  String::String(v44, "sc/ui.sc");
  if ( (a4 & 1) != 0 )
  {
    ShopItemAsset = LogicShopItemData::getShopItemAsset(ShopItemByType);
    String::String(v43, ShopItemAsset);
  }
  else
  {
    String::String(v43, "shop_double_coins_item_inner");
  }
  MovieClip = HomeScreen::getMovieClip(v44, v43);
  String::~String(v43);
  String::~String(v44);
  (*(*a1 + 296LL))(a1, MovieClip, 1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "purchase_container");
  v12 = MovieClip::getMovieClipByName(MovieClip, "purchased_container");
  *(v12 + 8) = *(Shop::getPlayerData() + 172) > 0;
  Locale = StringTable::getLocale();
  Name = LogicData::getName(Locale);
  if ( String::equals(Name, "EN") )
  {
    TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "amount_txt");
    ConfData = Shop::getConfData();
    LogicConfData::getIntValue(ConfData, 10007);
    String::format(v42, "%i", v32);
    TextField::setText(TextFieldByName, v42);
    v17 = v42;
  }
  else
  {
    MovieClip::setChildVisible(MovieClipByName, "TID_SHOP_DOUBLE_COINS_INFO", 0);
    MovieClip::setChildVisible(MovieClipByName, "TID_SHOP_DOUBLE_COINS_INFO_2", 0);
    MovieClip::setChildVisible(MovieClipByName, "icon", 0);
    MovieClip::setChildVisible(MovieClipByName, "amount_txt", 0);
    String = StringTable::getString("TID_SHOP_DOUBLE_COINS_INFO_COMBINED");
    String::String(v40, "<AMOUNT>");
    v19 = Shop::getConfData();
    LogicConfData::getIntValue(v19, 10007);
    String::format(v39, "%i", v32);
    String::replace(String, v40, v39, v41);
    MovieClip::setText(MovieClipByName, "combined_txt", v41);
    String::~String(v41);
    String::~String(v39);
    v17 = v40;
  }
  String::~String(v17);
  v20 = MovieClip::getMovieClipByName(MovieClip, "price");
  Shop::hidePriceElementChildren(v20);
  if ( (a3 & 1) != 0 )
  {
    v21 = Shop::getConfData();
    IntValue = LogicConfData::getIntValue(v21, 10006);
    String::String(v38, &str_50_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8150);
    Shop::setGemPrice(v20, IntValue, v38);
    String::~String(v38);
  }
  MovieClip::setChildVisible(MovieClip, "inactive", 0);
  MovieClip::setChildVisible(MovieClip, "processing_ani", 0);
  v23 = MovieClip::getMovieClipByName(MovieClip, "price_bgr");
  if ( v23 )
    MovieClip::gotoAndStopFrameIndex(v23, 0);
  v24 = MovieClip::getTextFieldByName(v12, "info_txt");
  v25 = StringTable::getString("TID_SHOP_DOUBLE_COINS_COINS_REMAINING");
  TextField::setText(v24, v25);
  v26 = MovieClip::getTextFieldByName(v12, "amount_txt");
  if ( !a2 )
    Shop::getPlayerData();
  String::format(v37, "%i", v33);
  TextField::setText(v26, v37);
  String::~String(v37);
  if ( a2 )
  {
    v27 = *(Shop::getPlayerData() + 172);
    v28 = *(a2 + 40);
    if ( v27 != v28 )
    {
      v29 = ___Znwm(0x70u);
      v30 = MovieClip::getTextFieldByName(v12, "amount_txt");
      String::String(v36, "%i");
      String::String(v35, "ui_firstcoin");
      String::String(v34, &str_50_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8150);
      TextTween::TextTween(v29, v30, v28, v27, v36, v35, v34, 0, 1.0);
      *(a1 + 344) = v29;
      String::~String(v34);
      String::~String(v35);
      String::~String(v36);
      *(a2 + 40) = v27;
    }
  }
  PlayerData = Shop::getPlayerData();
  Shop::setNotificationState(MovieClip, *(PlayerData + 220), 0);
}
// 23B774: variable 'v32' is possibly undefined
// 23B958: variable 'v33' is possibly undefined
// D28D38: using guessed type void (__fastcall *off_D28D38[2])(DoubleCoinsItem *__hidden this);

//----- (000000000035BA9C) ----------------------------------------------------
__int64 __fastcall DoubleCoinsItem::buttonPressed(__int64 a1)
{
  __int64 result; // x0
  __int64 Instance; // x20
  __int64 v4; // x21
  _QWORD *v5; // x22

  GameButton::buttonPressed(a1);
  result = Shop::onShopItemTap();
  if ( (result & 1) != 0 )
  {
    Instance = GUI::getInstance();
    v4 = ___Znwm(0x190u);
    v5 = ___Znwm(0x10u);
    PurchaseKeyDoublerPopupHandler::PurchaseKeyDoublerPopupHandler(v5);
    PurchaseOfferPopup::PurchaseOfferPopup(v4, 1, 1, v5);
    GUI::showPopup(Instance, v4, 1, 0, 1);
    return (*(*a1 + 392LL))(a1);
  }
  return result;
}

//----- (000000000054E2C0) ----------------------------------------------------
// Alternative name is '_ZN15DoubleCoinsItemD1Ev'
double __fastcall DoubleCoinsItem::~DoubleCoinsItem(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 344);
  *a1 = off_D28D38;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  return GameButton::~GameButton(a1);
}
// D28D38: using guessed type void (__fastcall *off_D28D38[2])(DoubleCoinsItem *__hidden this);

//----- (00000000006629B8) ----------------------------------------------------
__int64 DoubleCoinsItem::getFilterType()
{
  return 4;
}

//----- (00000000006D9218) ----------------------------------------------------
__int64 __fastcall DoubleCoinsItem::markInspected(__int64 a1)
{
  unsigned int v1; // w19
  int v2; // w1

  v1 = (*(*a1 + 400LL))(a1);
  v2 = *(Shop::getPlayerData() + 220);
  return Shop::markInspected(v1, v2, -1);
}

//----- (00000000008D8F4C) ----------------------------------------------------
__int64 __fastcall DoubleCoinsItem::update(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 344);
  if ( result )
  {
    result = (*(*result + 16LL))(result);
    if ( (result & 1) != 0 )
    {
      result = *(a1 + 344);
      if ( result )
        result = (*(*result + 8LL))(result);
      *(a1 + 344) = 0;
    }
  }
  return result;
}
