//
// Group: GatchaBoxItem
// Total functions: 4
//

//----- (00000000001BAC90) ----------------------------------------------------
// Alternative name is '_ZN13GatchaBoxItemD1Ev'
double __fastcall GatchaBoxItem::~GatchaBoxItem(__int64 a1)
{
  int v1; // w8
  void *v3; // x20

  v1 = *(a1 + 360);
  *a1 = off_D22E78;
  if ( !v1 )
  {
    v3 = *(a1 + 352);
    if ( v3 )
    {
      MovieClip::~MovieClip(*(a1 + 352));
      ___ZdlPv(v3);
    }
    *(a1 + 352) = 0;
  }
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  return GameButton::~GameButton(a1);
}
// D22E78: using guessed type void (__fastcall *off_D22E78[2])(GatchaBoxItem *__hidden this);

//----- (00000000002A866C) ----------------------------------------------------
void __fastcall GatchaBoxItem::buttonPressed(__int64 a1)
{
  __int64 Instance; // x20
  __int64 v3; // x0
  int v4; // w1
  __int64 v5; // x19
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x0
  int v9; // w1
  __int64 v10; // x19

  GameButton::buttonPressed(a1);
  if ( Shop::onShopItemTap() )
  {
    if ( HomeScreen::SKIP_GATCHA_ANIMATION )
    {
      Instance = HomeMode::getInstance();
      v3 = ___Znwm(0x20u);
      v4 = *(a1 + 344);
      v5 = v3;
      LogicGatchaCommand::LogicGatchaCommand(v3, v4);
      HomeMode::addCommand(Instance, v5);
    }
    else
    {
      v6 = GUI::getInstance();
      v7 = ___Znwm(0x190u);
      v8 = ___Znwm(0x18u);
      v9 = *(a1 + 344);
      v10 = v8;
      PurchaseGatchaBoxPopupHandler::PurchaseGatchaBoxPopupHandler(v8, v9);
      PurchaseOfferPopup::PurchaseOfferPopup(v7, 2, 1, v10);
      GUI::showPopup(v6, v7, 1, 0, 1);
    }
  }
}
// 11FD6FC: using guessed type char HomeScreen::SKIP_GATCHA_ANIMATION;

//----- (0000000000760E30) ----------------------------------------------------
void __fastcall GatchaBoxItem::~GatchaBoxItem(_QWORD *a1)
{
  int v1; // w8
  void *v3; // x20

  v1 = *(a1 + 360);
  *a1 = off_D22E78;
  if ( !v1 )
  {
    v3 = a1[44];
    if ( v3 )
    {
      MovieClip::~MovieClip(a1[44]);
      ___ZdlPv(v3);
    }
    a1[44] = 0;
  }
  *(a1 + 86) = 0;
  a1[44] = 0;
  *(a1 + 360) = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D22E78: using guessed type void (__fastcall *off_D22E78[2])(GatchaBoxItem *__hidden this);

//----- (0000000000965980) ----------------------------------------------------
// Alternative name is '_ZN13GatchaBoxItemC1Eibb'
__int64 __fastcall GatchaBoxItem::GatchaBoxItem(__int64 a1, int a2, char a3, char a4)
{
  int v8; // w9
  int v9; // w23
  __int64 ShopItemByType; // x21
  __int64 MovieClip; // x22
  void *ConfirmBg; // x0
  void *ShopItemAsset; // x0
  int IconFrame; // w0
  __int64 v15; // x21
  __int64 TextFieldByName; // x0
  __int64 v17; // x22
  void *String; // x0
  __int64 Instance; // x0
  __int64 Home; // x20
  __int64 MovieClipByName; // x22
  unsigned int GemCost; // w23
  _BYTE *v23; // x20
  _BYTE *v24; // x2
  __int64 v25; // x0
  __int64 v26; // x20
  int v28; // [xsp+0h] [xbp-90h]
  _BYTE v29[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v30[16]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v31[2]; // [xsp+28h] [xbp-68h] BYREF
  _QWORD v32[2]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v33[16]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v34; // [xsp+58h] [xbp-38h]

  v34 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *a1 = off_D22E78;
  if ( a2 == 1 )
    v8 = 14;
  else
    v8 = 6;
  if ( a2 == 3 )
    v9 = 10;
  else
    v9 = v8;
  *(a1 + 344) = a2;
  *(a1 + 360) = a4 & ~a3 & 1;
  ShopItemByType = LogicDataTables::getShopItemByType(v9);
  if ( *(a1 + 360) )
  {
    MovieClip = 0;
LABEL_13:
    ShopItemAsset = LogicShopItemData::getShopItemAsset(ShopItemByType);
LABEL_14:
    String::String(v32, ShopItemAsset);
    goto LABEL_15;
  }
  String::String(v33, "sc/ui.sc");
  if ( (a3 & 1) != 0 )
    ConfirmBg = LogicShopItemData::getConfirmBg(ShopItemByType);
  else
    ConfirmBg = LogicShopItemData::getShopItemBg(ShopItemByType);
  MovieClip = HomeScreen::getMovieClip(v33, ConfirmBg);
  String::~String(v33);
  if ( *(a1 + 360) )
    goto LABEL_13;
  if ( (a3 & 1) != 0 )
  {
    ShopItemAsset = LogicShopItemData::getPopupItemAsset(ShopItemByType);
    goto LABEL_14;
  }
  String::format(v32, "shop_listitem_%i", v28);
LABEL_15:
  IconFrame = LogicShopItemData::getIconFrame(ShopItemByType, -1);
  *(a1 + 352) = Shop::createOfferItem(MovieClip, 0, v32, IconFrame);
  String::~String(v32);
  if ( *(a1 + 360) )
    v15 = *(a1 + 352);
  else
    v15 = MovieClip;
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 352), "title_txt");
  if ( TextFieldByName )
  {
    *(TextFieldByName + 78) = 1;
    v17 = TextFieldByName;
    String::format(v31, "TID_SHOP_GATCHA_BOX_%i", v28);
    String = StringTable::getString(v31);
    TextField::setText(v17, String);
    String::~String(v31);
  }
  if ( *(a1 + 360) )
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    MovieClipByName = MovieClip::getMovieClipByName(v15, "price");
    Shop::hidePriceElementChildren(MovieClipByName);
    GemCost = LogicGatchaCommand::getGemCost(Home, *(a1 + 344));
    v23 = v30;
    String::String(v30, &str_50_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8150);
    v24 = v30;
LABEL_24:
    Shop::setGemPrice(MovieClipByName, GemCost, v24);
    String::~String(v23);
    goto LABEL_25;
  }
  if ( (a3 & 1) == 0 )
  {
    v25 = HomeMode::getInstance();
    v26 = LogicHomeMode::getHome(*(v25 + 48));
    MovieClipByName = MovieClip::getMovieClipByName(v15, "price");
    Shop::hidePriceElementChildren(MovieClipByName);
    GemCost = LogicGatchaCommand::getGemCost(v26, *(a1 + 344));
    v23 = v29;
    String::String(v29, &str_50_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8150);
    v24 = v29;
    goto LABEL_24;
  }
LABEL_25:
  MovieClip::setChildVisible(v15, "inactive", 0);
  MovieClip::setChildVisible(v15, "processing_ani", 0);
  return (*(*a1 + 296LL))(a1, v15, 1);
}
// 965ACC: variable 'v28' is possibly undefined
// D22E78: using guessed type void (__fastcall *off_D22E78[2])(GatchaBoxItem *__hidden this);
