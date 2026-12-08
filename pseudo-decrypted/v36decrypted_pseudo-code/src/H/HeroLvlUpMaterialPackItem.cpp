//
// Group: HeroLvlUpMaterialPackItem
// Total functions: 6
//

//----- (00000000001A1D8C) ----------------------------------------------------
void __fastcall HeroLvlUpMaterialPackItem::~HeroLvlUpMaterialPackItem(_QWORD *a1)
{
  __int64 v2; // x0
  int v3; // w8
  void *v4; // x20

  v2 = a1[44];
  *a1 = off_D40128;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 368);
  a1[44] = 0;
  if ( !v3 )
  {
    v4 = a1[45];
    if ( v4 )
    {
      MovieClip::~MovieClip(a1[45]);
      ___ZdlPv(v4);
    }
    a1[45] = 0;
  }
  *(a1 + 86) = 0;
  a1[44] = 0;
  a1[45] = 0;
  *(a1 + 368) = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D40128: using guessed type void (__fastcall *off_D40128[2])(HeroLvlUpMaterialPackItem *__hidden this);

//----- (0000000000261480) ----------------------------------------------------
__int64 __fastcall HeroLvlUpMaterialPackItem::markInspected(__int64 a1)
{
  unsigned int v1; // w19
  int v2; // w1

  v1 = (*(*a1 + 400LL))(a1);
  v2 = *(Shop::getPlayerData() + 228);
  return Shop::markInspected(v1, v2, -1);
}

//----- (00000000002677DC) ----------------------------------------------------
__int64 HeroLvlUpMaterialPackItem::getFilterType()
{
  return 6;
}

//----- (000000000038EB78) ----------------------------------------------------
__int64 __fastcall HeroLvlUpMaterialPackItem::buttonPressed(int *a1)
{
  __int64 result; // x0
  __int64 Instance; // x20
  __int64 v4; // x21
  __int64 v5; // x22

  GameButton::buttonPressed(a1);
  result = Shop::onShopItemTap();
  if ( (result & 1) != 0 )
  {
    Instance = GUI::getInstance();
    v4 = ___Znwm(0x190u);
    v5 = ___Znwm(0x18u);
    PurchaseHeroLvlUpMaterialPopupHandler::PurchaseHeroLvlUpMaterialPopupHandler(v5, a1[86]);
    PurchaseOfferPopup::PurchaseOfferPopup(v4, 2, 1, v5);
    GUI::showPopup(Instance, v4, 1, 0, 1);
    return (*(*a1 + 392LL))(a1);
  }
  return result;
}

//----- (0000000000609810) ----------------------------------------------------
// Alternative name is '_ZN25HeroLvlUpMaterialPackItemD1Ev'
double __fastcall HeroLvlUpMaterialPackItem::~HeroLvlUpMaterialPackItem(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w8
  void *v4; // x20

  v2 = *(a1 + 352);
  *a1 = off_D40128;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 368);
  *(a1 + 352) = 0;
  if ( !v3 )
  {
    v4 = *(a1 + 360);
    if ( v4 )
    {
      MovieClip::~MovieClip(*(a1 + 360));
      ___ZdlPv(v4);
    }
    *(a1 + 360) = 0;
  }
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  return GameButton::~GameButton(a1);
}
// D40128: using guessed type void (__fastcall *off_D40128[2])(HeroLvlUpMaterialPackItem *__hidden this);

//----- (0000000000744234) ----------------------------------------------------
// Alternative name is '_ZN25HeroLvlUpMaterialPackItemC1Eibb'
void __fastcall HeroLvlUpMaterialPackItem::HeroLvlUpMaterialPackItem(__int64 a1, int a2, char a3, unsigned __int8 a4)
{
  __int64 MovieClip; // x20
  char *v9; // x1
  __int64 ShopItemByType; // x0
  __int64 v11; // x23
  void *PopupItemAsset; // x0
  __int64 OfferItem; // x0
  int v14; // w8
  __int64 Instance; // x0
  __int64 Home; // x24
  __int64 MovieClipByName; // x25
  __int64 TextFieldByName; // x26
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 ConfData; // x0
  int v22; // w25
  void *String; // x26
  __int64 v24; // x0
  __int64 v25; // x0
  _QWORD *v26; // x22
  __int64 v27; // x21
  __int64 v28; // x22
  __int64 v29; // x21
  unsigned int GemCost; // w22
  __int64 v31; // x21
  int MaterialAmount; // w0
  int IconFrame; // w0
  _DWORD v34[4]; // [xsp+0h] [xbp-100h] BYREF
  _QWORD v35[2]; // [xsp+10h] [xbp-F0h] BYREF
  _BYTE v36[16]; // [xsp+20h] [xbp-E0h] BYREF
  _DWORD v37[4]; // [xsp+30h] [xbp-D0h] BYREF
  _QWORD v38[2]; // [xsp+40h] [xbp-C0h] BYREF
  _BYTE v39[16]; // [xsp+50h] [xbp-B0h] BYREF
  _DWORD v40[4]; // [xsp+60h] [xbp-A0h] BYREF
  _QWORD v41[2]; // [xsp+70h] [xbp-90h] BYREF
  _BYTE v42[16]; // [xsp+80h] [xbp-80h] BYREF
  _BYTE v43[16]; // [xsp+90h] [xbp-70h] BYREF
  __int64 v44; // [xsp+A0h] [xbp-60h]

  v44 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  MovieClip = 0;
  *a1 = off_D40128;
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  *(a1 + 344) = a2;
  *(a1 + 368) = a4 & ~a3 & 1;
  if ( (a4 & ~a3 & 1) == 0 )
  {
    String::String(v43, "sc/ui.sc");
    if ( (a3 & 1) != 0 )
      v9 = "shop_popupprice_wrapper_1";
    else
      v9 = "shop_price_wrapper_1";
    String::String(v42, v9);
    MovieClip = HomeScreen::getMovieClip(v43, v42);
    String::~String(v42);
    String::~String(v43);
  }
  ShopItemByType = LogicDataTables::getShopItemByType(1);
  v11 = ShopItemByType;
  if ( (a3 & 1) != 0 )
    PopupItemAsset = LogicShopItemData::getPopupItemAsset(ShopItemByType);
  else
    PopupItemAsset = LogicShopItemData::getShopItemAsset(ShopItemByType);
  OfferItem = Shop::createOfferItem(MovieClip, 0, PopupItemAsset, -1);
  v14 = *(a1 + 368);
  *(a1 + 360) = OfferItem;
  if ( v14 )
    MovieClip = OfferItem;
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 360), "icon");
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 360), "amount_txt");
  LogicPurchaseHeroLvlUpMaterialCommand::getMaterialAmount(Home, *(a1 + 344));
  String::format(v41, "%i", v34[0]);
  GUI::setValueWithIcon(MovieClipByName, TextFieldByName, v41);
  String::~String(v41);
  MovieClip::setChildVisible(MovieClip, "inactive", 0);
  MovieClip::setChildVisible(MovieClip, "processing_ani", 0);
  v19 = HomeMode::getInstance();
  v20 = LogicHomeMode::getHome(*(v19 + 48));
  ConfData = LogicClientHome::getConfData(v20);
  if ( a2
    && (v22 = ((*(*(ConfData + 88) + 4LL * a2) * (100.0 * **(ConfData + 72)))
             / (**(ConfData + 88) * *(*(ConfData + 72) + 4LL * a2)))
            - 100,
        v22 >= 1) )
  {
    String = StringTable::getString("TID_SHOP_LABEL_PERCENT_EXTRA");
    String::String(v39, "<VALUE>");
    String::valueOf(v22, v38);
    String::replace(String, v39, v38, v40);
    String::~String(v38);
    String::~String(v39);
  }
  else
  {
    String::String(v40, &str_50_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8150);
  }
  v24 = MovieClip::getMovieClipByName(MovieClip, "panel_best_value");
  if ( v24 )
  {
    *(v24 + 8) = v40[0] != 0;
    MovieClip::setText(v24, "txt", v40);
  }
  v25 = MovieClip::getMovieClipByName(MovieClip, "price_bgr");
  if ( v25 )
    MovieClip::gotoAndStopFrameIndex(v25, 0);
  if ( (a3 & 1) != 0 )
  {
    v26 = ___Znwm(0x80u);
    DataIcon::DataIcon(v26, 0);
    *(a1 + 352) = v26;
    String::String(v36, "sc/ui.sc");
    String::format(v35, "shop_coins_%i", v34[0]);
    DataIcon::setIconClip(v26, v36, v35);
    String::~String(v35);
    String::~String(v36);
    v27 = *(a1 + 352);
    v28 = *(a1 + 360);
    String::String(v34, "icon_ph");
    DataIcon::replaceInstanceWithIcon(v27, v28, v34, 2, 1);
    String::~String(v34);
    *(MovieClip::getMovieClipByName(*(a1 + 360), "icon_ph") + 8) = 0;
  }
  else
  {
    v29 = MovieClip::getMovieClipByName(MovieClip, "price");
    Shop::hidePriceElementChildren(v29);
    GemCost = LogicPurchaseHeroLvlUpMaterialCommand::getGemCost(Home, *(a1 + 344));
    String::String(v37, &str_50_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8150);
    Shop::setGemPrice(v29, GemCost, v37);
    String::~String(v37);
    v31 = MovieClip::getMovieClipByName(*(a1 + 360), "image");
    MaterialAmount = LogicPurchaseHeroLvlUpMaterialCommand::getMaterialAmount(Home, *(a1 + 344));
    IconFrame = LogicShopItemData::getIconFrame(v11, MaterialAmount);
    MovieClip::gotoAndStopFrameIndex(v31, IconFrame);
  }
  (*(*a1 + 296LL))(a1, MovieClip, 1);
  String::~String(v40);
}
// D40128: using guessed type void (__fastcall *off_D40128[2])(HeroLvlUpMaterialPackItem *__hidden this);
