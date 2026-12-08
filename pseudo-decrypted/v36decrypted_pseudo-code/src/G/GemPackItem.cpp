//
// Group: GemPackItem
// Total functions: 7
//

//----- (0000000000193408) ----------------------------------------------------
// Alternative name is '_ZN11GemPackItemD1Ev'
double __fastcall GemPackItem::~GemPackItem(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w8
  void *v4; // x20

  v2 = *(a1 + 368);
  *a1 = off_D438F0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 384);
  *(a1 + 368) = 0;
  if ( !v3 )
  {
    v4 = *(a1 + 376);
    if ( v4 )
    {
      MovieClip::~MovieClip(*(a1 + 376));
      ___ZdlPv(v4);
    }
    *(a1 + 376) = 0;
  }
  *(a1 + 344) = 0;
  *(a1 + 352) = 256;
  *(a1 + 364) = 0;
  *(a1 + 372) = 0;
  *(a1 + 356) = 0;
  *(a1 + 377) = 0;
  return GameButton::~GameButton(a1);
}
// D438F0: using guessed type void (__fastcall *off_D438F0[2])(GemPackItem *__hidden this);

//----- (00000000001B535C) ----------------------------------------------------
__int64 __fastcall GemPackItem::resetBillingCheckTimer(__int64 result)
{
  *(result + 356) = 0;
  return result;
}

//----- (00000000002BE2D0) ----------------------------------------------------
void __fastcall GemPackItem::~GemPackItem(_QWORD *a1)
{
  __int64 v2; // x0
  int v3; // w8
  void *v4; // x20

  v2 = a1[46];
  *a1 = off_D438F0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 384);
  a1[46] = 0;
  if ( !v3 )
  {
    v4 = a1[47];
    if ( v4 )
    {
      MovieClip::~MovieClip(a1[47]);
      ___ZdlPv(v4);
    }
    a1[47] = 0;
  }
  a1[43] = 0;
  *(a1 + 176) = 256;
  *(a1 + 364) = 0;
  *(a1 + 372) = 0;
  *(a1 + 356) = 0;
  *(a1 + 377) = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D438F0: using guessed type void (__fastcall *off_D438F0[2])(GemPackItem *__hidden this);

//----- (000000000038ECF0) ----------------------------------------------------
__int64 __fastcall GemPackItem::update(__int64 a1, float a2)
{
  float v3; // s0
  int v4; // w8
  __int64 MovieClipByName; // x0
  char canBuyProduct; // w0
  __int64 v7; // x19
  char v8; // w20

  v3 = *(a1 + 356) - a2;
  *(a1 + 356) = v3;
  if ( v3 <= 0.0 )
  {
    if ( !*(a1 + 352) )
    {
      MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "price");
      *(a1 + 352) = Shop::setupProductPrice(MovieClipByName, *(a1 + 344)) & 1;
    }
    canBuyProduct = Shop::canBuyProduct(*(a1 + 344));
    v4 = canBuyProduct & 1;
    *(a1 + 353) = canBuyProduct & 1;
    *(a1 + 356) = 1077936128;
  }
  else
  {
    v4 = *(a1 + 353);
  }
  v7 = *(a1 + 96);
  v8 = v4 == 0;
  MovieClip::setChildVisible(v7, "inactive", v4 == 0);
  return MovieClip::setChildVisible(v7, "processing_ani", v8);
}

//----- (00000000003FD62C) ----------------------------------------------------
__int64 __fastcall GemPackItem::buttonPressed(__int64 a1)
{
  __int64 result; // x0

  GameButton::buttonPressed(a1);
  result = Shop::onShopItemTap();
  if ( (result & 1) != 0 )
    return Shop::buyProduct(*(a1 + 360), *(a1 + 344));
  return result;
}

//----- (00000000006B3ADC) ----------------------------------------------------
// Alternative name is '_ZN11GemPackItemC1EPK24LogicBillingPackagesDataP4Shopb'
__int64 __fastcall GemPackItem::GemPackItem(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char v8; // w24
  __int64 MovieClip; // x20
  __int64 ShopItemByType; // x0
  void *ShopItemAsset; // x0
  __int64 OfferItem; // x0
  int v13; // w8
  __int64 v14; // x22
  __int64 MovieClipByName; // x0
  _QWORD *v16; // x22
  __int64 IconExportName; // x0
  __int64 v18; // x22
  __int64 v19; // x23
  __int64 v20; // x0
  __int64 v21; // x22
  int *LabelTID; // x0
  int v23; // w8
  void *String; // x23
  __int64 v25; // x22
  char v26; // w9
  __int64 v27; // x0
  __int64 v28; // x22
  __int64 TextFieldByName; // x23
  __int64 v30; // x0
  int v32; // [xsp+0h] [xbp-D0h]
  _QWORD v33[2]; // [xsp+8h] [xbp-C8h] BYREF
  _QWORD v34[2]; // [xsp+18h] [xbp-B8h] BYREF
  _BYTE v35[16]; // [xsp+28h] [xbp-A8h] BYREF
  _BYTE v36[16]; // [xsp+38h] [xbp-98h] BYREF
  _BYTE v37[16]; // [xsp+48h] [xbp-88h] BYREF
  _BYTE v38[16]; // [xsp+58h] [xbp-78h] BYREF
  _BYTE v39[16]; // [xsp+68h] [xbp-68h] BYREF
  _BYTE v40[16]; // [xsp+78h] [xbp-58h] BYREF
  __int64 v41; // [xsp+88h] [xbp-48h]

  v41 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = a4 & 1;
  GameButton::GameButton(a1);
  MovieClip = 0;
  *a1 = off_D438F0;
  *(a1 + 352) = 256;
  *(a1 + 356) = 0;
  *(a1 + 364) = 0;
  *(a1 + 372) = 0;
  *(a1 + 380) = 0;
  *(a1 + 360) = a3;
  *(a1 + 344) = a2;
  *(a1 + 384) = v8;
  if ( (a4 & 1) == 0 )
  {
    String::String(v40, "sc/ui.sc");
    String::String(v39, "shop_price_wrapper_1");
    MovieClip = HomeScreen::getMovieClip(v40, v39);
    String::~String(v39);
    String::~String(v40);
  }
  ShopItemByType = LogicDataTables::getShopItemByType(16);
  ShopItemAsset = LogicShopItemData::getShopItemAsset(ShopItemByType);
  OfferItem = Shop::createOfferItem(MovieClip, 0, ShopItemAsset, -1);
  v13 = *(a1 + 384);
  *(a1 + 376) = OfferItem;
  if ( v13 )
  {
    v14 = OfferItem;
    MovieClipByName = MovieClip::getMovieClipByName(OfferItem, "image");
    MovieClip::gotoAndStopFrameIndex(MovieClipByName, *(a2 + 136));
    MovieClip = v14;
  }
  else
  {
    v16 = ___Znwm(0x80u);
    DataIcon::DataIcon(v16, 0);
    *(a1 + 368) = v16;
    String::String(v38, "sc/ui.sc");
    IconExportName = LogicData::getIconExportName(a2);
    DataIcon::setIconClip(v16, v38, IconExportName);
    String::~String(v38);
    v18 = *(a1 + 368);
    v19 = *(a1 + 376);
    String::String(v37, "icon_ph");
    DataIcon::replaceInstanceWithIcon(v18, v19, v37, 3, 1);
    String::~String(v37);
    *(MovieClip::getMovieClipByName(*(a1 + 376), "icon_ph") + 8) = 0;
  }
  v20 = MovieClip::getMovieClipByName(MovieClip, "panel_best_value");
  if ( v20 )
  {
    v21 = v20;
    LabelTID = LogicBillingPackagesData::getLabelTID(a2);
    v23 = *LabelTID;
    *(v21 + 8) = *LabelTID != 0;
    if ( v23 )
    {
      String = StringTable::getString(LabelTID);
      String::String(v35, "<VALUE>");
      String::valueOf(*(a2 + 200), v34);
      String::replace(String, v35, v34, v36);
      MovieClip::setText(v21, "txt", v36);
      String::~String(v36);
      String::~String(v34);
      String::~String(v35);
    }
  }
  v25 = MovieClip::getMovieClipByName(MovieClip, "price");
  Shop::hidePriceElementChildren(v25);
  v26 = Shop::setupProductPrice(v25, *(a1 + 344)) & 1;
  v27 = *(a1 + 376);
  *(a1 + 352) = v26;
  v28 = MovieClip::getMovieClipByName(v27, "icon");
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 376), "amount_txt");
  LogicBillingPackagesData::getDiamonds(a2);
  String::format(v33, "%i", v32);
  GUI::setValueWithIcon(v28, TextFieldByName, v33);
  String::~String(v33);
  MovieClip::setChildVisible(MovieClip, "inactive", 0);
  MovieClip::setChildVisible(MovieClip, "processing_ani", 0);
  v30 = MovieClip::getMovieClipByName(MovieClip, "price_bgr");
  if ( v30 )
    MovieClip::gotoAndStopFrameIndex(v30, 0);
  return (*(*a1 + 296LL))(a1, MovieClip, 1);
}
// 6B3D7C: variable 'v32' is possibly undefined
// D438F0: using guessed type void (__fastcall *off_D438F0[2])(GemPackItem *__hidden this);

//----- (00000000007BC1E0) ----------------------------------------------------
void __fastcall GemPackItem::setOfflineRealMoneyPrice(__int64 a1, int a2, __int64 a3)
{
  __int64 MovieClipByName; // x0
  __int64 v6; // x0
  __int64 TextFieldByName; // x0

  if ( LogicData::getInstanceID(*(a1 + 344)) == a2 )
  {
    MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "price");
    v6 = MovieClip::getMovieClipByName(MovieClipByName, "price_money");
    *(v6 + 8) = 1;
    TextFieldByName = MovieClip::getTextFieldByName(v6, "txt");
    TextField::setText(TextFieldByName, a3);
  }
}
