//
// Group: OfferBundleItem
// Total functions: 21
//

//----- (000000000024B794) ----------------------------------------------------
void __fastcall OfferBundleItem::sortOffers(int *a1, __int64 (__fastcall *a2)(unsigned __int64, unsigned __int64))
{
  __int64 v3; // x26
  int8x16_t *v4; // x28
  int8x16_t *v5; // x22
  _BYTE *v6; // x20
  __int64 v7; // x21
  signed __int64 v8; // x23
  __int64 v9; // x22
  unsigned __int64 v10; // x28
  char *v11; // x24
  char *v12; // x22
  int v13; // w8
  __int64 v14; // x9
  __int64 v15; // x11
  __int64 v16; // x12
  __int64 (__fastcall *v18[2])(unsigned __int64, unsigned __int64); // [xsp+10h] [xbp-60h] BYREF

  v18[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1[3] >= 1 )
  {
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    while ( 1 )
    {
      v7 = *a1;
      if ( v5 == v4 )
        break;
      v5->n128_u64[0] = *(v7 + 8 * v3);
      v5 = (v5 + 8);
LABEL_4:
      if ( ++v3 >= a1[3] )
        goto LABEL_23;
    }
    v8 = v5 - v6;
    v9 = (v5 - v6) >> 3;
    if ( (v9 + 1) >> 61 )
      goto LABEL_30;
    if ( ((v4 - v6) >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v10 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      if ( (v4 - v6) >> 2 >= (v9 + 1) )
        v10 = (v4 - v6) >> 2;
      else
        v10 = v9 + 1;
      if ( !v10 )
      {
        v11 = 0;
        goto LABEL_16;
      }
      if ( v10 >> 61 )
        goto LABEL_30;
    }
    v11 = ___Znwm(8 * v10);
LABEL_16:
    v12 = &v11[8 * v9];
    v4 = &v11[8 * v10];
    *v12 = *(v7 + 8 * v3);
    v5 = (v12 + 8);
    if ( v8 >= 1 )
      __memcpy(v11, v6, v8);
    if ( v6 )
      ___ZdlPv(v6);
    v6 = v11;
    goto LABEL_4;
  }
  v6 = 0;
  v5 = 0;
LABEL_23:
  v18[0] = a2;
  std::__sort<bool (*&)(LogicGemOffer *,LogicGemOffer *),LogicGemOffer **>(v6, v5, v18);
  v13 = a1[3];
  if ( v13 >= 1 )
  {
    v14 = 0;
    while ( (v5 - v6) >> 3 != v14 )
    {
      v15 = 8 * v14;
      v16 = *&v6[8 * v14++];
      *(*a1 + v15) = v16;
      if ( v13 <= v14 )
        goto LABEL_27;
    }
LABEL_30:
    __abort();
  }
LABEL_27:
  if ( v6 )
    ___ZdlPv(v6);
}

//----- (000000000027AC44) ----------------------------------------------------
__int64 __fastcall OfferBundleItem::markInspected(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = (*(*a1 + 400LL))(a1);
  return Shop::markInspected(v2, *(a1[44] + 36LL), *(a1[44] + 48LL));
}

//----- (00000000002AC878) ----------------------------------------------------
// Alternative name is '_ZN15OfferBundleItemD1Ev'
double __fastcall OfferBundleItem::~OfferBundleItem(__int64 a1)
{
  int v1; // w9
  _QWORD *v3; // x12
  int v4; // w8
  __int64 v5; // x0
  unsigned __int64 v6; // x10
  int v7; // w9
  _QWORD *v8; // x11
  _OWORD *v9; // x12
  __int64 v10; // x14
  __int128 v11; // q1
  _QWORD *v12; // x10
  void *v13; // x0

  v1 = *(a1 + 372);
  *a1 = off_D41938;
  *(a1 + 344) = &off_D41B28;
  if ( v1 )
  {
    do
    {
      v3 = *(a1 + 360);
      v4 = v1 - 1;
      v5 = *v3;
      *(a1 + 372) = v1 - 1;
      if ( v1 - 1 >= 1 )
      {
        v6 = (v1 - 2) + 1LL;
        v7 = v1 - 1;
        v8 = v3;
        if ( v6 < 4 )
          goto LABEL_9;
        v7 = v4 - (v6 & 0xFFFFFFFC);
        v8 = &v3[v6 & 0x1FFFFFFFCLL];
        v9 = v3 + 2;
        v10 = v6 & 0x1FFFFFFFCLL;
        do
        {
          v11 = *(v9 + 8);
          v10 -= 4;
          *(v9 - 1) = *(v9 - 8);
          *v9 = v11;
          v9 += 2;
        }
        while ( v10 );
        if ( v6 != (v6 & 0x1FFFFFFFCLL) )
        {
LABEL_9:
          v12 = v8 + 1;
          do
          {
            --v7;
            *(v12 - 1) = *v12;
            ++v12;
          }
          while ( v7 > 0 );
        }
      }
      if ( v5 )
      {
        (*(*v5 + 8LL))(v5);
        v4 = *(a1 + 372);
      }
      v1 = v4;
    }
    while ( v4 );
  }
  v13 = *(a1 + 360);
  *(a1 + 352) = 0;
  *(a1 + 372) = 0;
  *(a1 + 376) = 0;
  *(a1 + 378) = 1;
  *(a1 + 380) = 0;
  if ( v13 )
    ___ZdaPv(v13);
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  return GameButton::~GameButton(a1);
}
// D41938: using guessed type void (__fastcall *off_D41938[2])(OfferBundleItem *__hidden this);
// D41B28: using guessed type __int64 (__fastcall *off_D41B28)(OfferBundleItem *__hidden this, int);

//----- (00000000002BC924) ----------------------------------------------------
bool __fastcall OfferBundleItem::offerSortFunc_default(_DWORD *a1, _DWORD *a2)
{
  unsigned int v2; // w8
  unsigned int v3; // w8
  unsigned int v4; // w10
  unsigned int v5; // w9

  v2 = *a1 - 2;
  if ( v2 > 0xC )
    v3 = 9999;
  else
    v3 = *&switch_table__ZN15OfferBundleItem21offerSortFunc_defaultEP13LogicGemOfferS1__93_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8220[4 * v2];
  v4 = *a2 - 2;
  if ( v4 > 0xC )
    v5 = 9999;
  else
    v5 = *&switch_table__ZN15OfferBundleItem21offerSortFunc_defaultEP13LogicGemOfferS1__93_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8220[4 * v4];
  return v3 < v5;
}

//----- (00000000002C8540) ----------------------------------------------------
__int64 OfferBundleItem::shouldAlwaysShowOfflineConfirmPopup()
{
  return 0;
}

//----- (00000000003177D8) ----------------------------------------------------
__int64 __fastcall OfferBundleItem::resetBillingCheckTimer(__int64 result)
{
  *(result + 380) = 0;
  return result;
}

//----- (000000000045B55C) ----------------------------------------------------
__int64 __fastcall OfferBundleItem::getFilterTypeForBundle(__int64 a1)
{
  if ( LogicOfferBundle::isSkinSectionOffer(a1) )
    return 8;
  if ( *(a1 + 28) == 3 )
    return 9;
  if ( *(a1 + 56) )
    return 2;
  return 1;
}

//----- (00000000004924D8) ----------------------------------------------------
// Alternative name is '_ZN15OfferBundleItemC1EP16LogicOfferBundleRK6StringS4_b'
void __fastcall OfferBundleItem::OfferBundleItem(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 MovieClip; // x0
  _BYTE v11[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v12; // [xsp+18h] [xbp-38h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *a1 = off_D41938;
  a1[43] = &off_D41B28;
  a1[45] = 0;
  a1[46] = 0;
  if ( (a5 & 1) != 0 )
  {
    OfferBundleItem::init(a1, a2, 0, a4, 1);
  }
  else
  {
    String::String(v11, "sc/ui.sc");
    MovieClip = HomeScreen::getMovieClip(v11, a3);
    OfferBundleItem::init(a1, a2, MovieClip, a4, 0);
    String::~String(v11);
  }
}
// D41938: using guessed type void (__fastcall *off_D41938[2])(OfferBundleItem *__hidden this);
// D41B28: using guessed type __int64 (__fastcall *off_D41B28)(OfferBundleItem *__hidden this, int);

//----- (000000000050FAA8) ----------------------------------------------------
__int64 __fastcall OfferBundleItem::shouldShowBundleBlocked(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  return (*(a2 + 44) != 0) | ((LogicOfferBundle::isValid(a2, *(Instance + 48)) & 1) == 0);
}

//----- (000000000053DC44) ----------------------------------------------------
_QWORD *__fastcall OfferBundleItem::getForcedBounds(__int64 *a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  int IntValue; // w0
  _QWORD *v6; // x20

  Instance = HomeMode::getInstance();
  if ( !Instance )
    return 0;
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  IntValue = LogicConfData::getIntValue(ConfData, 7, 0);
  if ( IntValue )
  {
    if ( IntValue != 1 || !LogicOfferBundle::isSoloSkinOffer(a1[44]) )
      return 0;
  }
  (*(*a1 + 424))(a1);
  v6 = ___Znwm(0x10u);
  Rect::Rect(v6);
  DisplayObject::getBounds(a1, a1[6], v6, 0);
  (*(*a1 + 432))(a1);
  return v6;
}

//----- (0000000000600EDC) ----------------------------------------------------
void __fastcall OfferBundleItem::~OfferBundleItem(_DWORD *a1)
{
  int v1; // w9
  _QWORD *v3; // x12
  int v4; // w8
  __int64 v5; // x0
  unsigned __int64 v6; // x10
  int v7; // w9
  _QWORD *v8; // x11
  _OWORD *v9; // x12
  __int64 v10; // x14
  __int128 v11; // q1
  _QWORD *v12; // x10
  void *v13; // x0

  v1 = a1[93];
  *a1 = off_D41938;
  *(a1 + 43) = &off_D41B28;
  if ( v1 )
  {
    do
    {
      v3 = *(a1 + 45);
      v4 = v1 - 1;
      v5 = *v3;
      a1[93] = v1 - 1;
      if ( v1 - 1 >= 1 )
      {
        v6 = (v1 - 2) + 1LL;
        v7 = v1 - 1;
        v8 = v3;
        if ( v6 < 4 )
          goto LABEL_9;
        v7 = v4 - (v6 & 0xFFFFFFFC);
        v8 = &v3[v6 & 0x1FFFFFFFCLL];
        v9 = v3 + 2;
        v10 = v6 & 0x1FFFFFFFCLL;
        do
        {
          v11 = *(v9 + 8);
          v10 -= 4;
          *(v9 - 1) = *(v9 - 8);
          *v9 = v11;
          v9 += 2;
        }
        while ( v10 );
        if ( v6 != (v6 & 0x1FFFFFFFCLL) )
        {
LABEL_9:
          v12 = v8 + 1;
          do
          {
            --v7;
            *(v12 - 1) = *v12;
            ++v12;
          }
          while ( v7 > 0 );
        }
      }
      if ( v5 )
      {
        (*(*v5 + 8LL))(v5);
        v4 = a1[93];
      }
      v1 = v4;
    }
    while ( v4 );
  }
  v13 = *(a1 + 45);
  *(a1 + 44) = 0;
  a1[93] = 0;
  *(a1 + 188) = 0;
  *(a1 + 378) = 1;
  a1[95] = 0;
  if ( v13 )
    ___ZdaPv(v13);
  *(a1 + 45) = 0;
  *(a1 + 46) = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D41938: using guessed type void (__fastcall *off_D41938[2])(OfferBundleItem *__hidden this);
// D41B28: using guessed type __int64 (__fastcall *off_D41B28)(OfferBundleItem *__hidden this, int);

//----- (000000000063F5E0) ----------------------------------------------------
void __fastcall OfferBundleItem::update(__int64 a1, long double a2)
{
  __int64 v4; // x20
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x0
  __int64 v7; // x20
  int v8; // w22
  unsigned __int64 v9; // x21
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0
  __int64 v12; // x20
  __int64 Instance; // x0
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x20
  __int64 v17; // x21
  char isVideoReady; // w22
  __int64 v19; // x20
  void *String; // x0
  __int64 v21; // x21
  void *v22; // x0
  __int64 v23; // x21
  float v24; // s0
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x20
  __int64 v29; // x21
  char canBuyBillingPackageBundle; // w0
  __int64 v31; // x20
  __int64 v32; // x0
  char isValid; // w0
  char v34; // w22
  char v35; // w2
  _DWORD v36[4]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v37[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v38[16]; // [xsp+28h] [xbp-58h] BYREF
  int v39[4]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v40; // [xsp+48h] [xbp-38h]

  v40 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 372) >= 1 )
  {
    v4 = 0;
    do
      GemOfferItem::update(*(*(a1 + 360) + 8 * v4++), a2);
    while ( v4 < *(a1 + 372) );
  }
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "panel_offer");
  if ( !MovieClipByName )
    MovieClipByName = *(a1 + 96);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "time_txt");
  if ( TextFieldByName )
  {
    v7 = TextFieldByName;
    v8 = *(*(a1 + 352) + 32LL);
    v9 = *(MessageManager::sm_pInstance + 248);
    NativeTime = xTimer::getNativeTime();
    PassedTimeMs = xTimer::getPassedTimeMs(v9, NativeTime);
    *(v7 + 78) = 1;
    TimeUtil::getTimeString((v8 - (PassedTimeMs * 0.001)) & ~((v8 - (PassedTimeMs * 0.001)) >> 31), 1, 0, v39);
    TextField::setText(v7, v39);
    String::~String(v39);
  }
  v12 = *(a1 + 352);
  if ( *(v12 + 28) == 2 && !*(v12 + 44) )
  {
    Instance = HomeMode::getInstance();
    if ( (LogicOfferBundle::isValid(v12, *(Instance + 48)) & 1) != 0 )
    {
      v14 = MovieClip::getMovieClipByName(*(a1 + 96), "price");
      if ( v14 )
      {
        v15 = v14;
        v16 = MovieClip::getMovieClipByName(v14, "price_ad");
        v17 = MovieClip::getMovieClipByName(v15, "price_purchased");
        if ( VideoAdManager::getInstance()
          && (VideoAdManager::getInstance(),
              String::String(v38, "ad_box"),
              isVideoReady = VideoAdManager::isVideoReady(),
              String::~String(v38),
              (isVideoReady & 1) != 0) )
        {
          *(v16 + 8) = 1;
          v19 = MovieClip::getTextFieldByName(v16, "txt");
          String = StringTable::getString("TID_OFFER_WATCH_AD");
          TextField::setText(v19, String);
          *(v17 + 8) = 0;
        }
        else if ( v17 )
        {
          *(v17 + 8) = 1;
          v21 = MovieClip::getTextFieldByName(v17, "txt");
          v22 = StringTable::getString("TID_SHOP_NOT_AVAILABLE");
          TextField::setText(v21, v22);
          *(v16 + 8) = 0;
        }
      }
    }
  }
  v23 = *(a1 + 352);
  if ( *(v23 + 28) == 4 )
  {
    v24 = *(a1 + 380) - *&a2;
    *(a1 + 380) = v24;
    if ( v24 <= 0.0 )
    {
      if ( !*(a1 + 377) )
      {
        v25 = *(a1 + 96);
        if ( *(v23 + 56) || (v26 = MovieClip::getMovieClipByName(*(a1 + 96), "panel_offer")) == 0 )
          v26 = v25;
        v27 = MovieClip::getMovieClipByName(v26, "price");
        v28 = *(a1 + 352);
        v29 = v27;
        String::String(v37, "TID_SHOP_FREE");
        String::String(v36, &str_50_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8150);
        *(a1 + 377) = OfferBundleItem::setPrice(v29, v28, v37, 0, 0, v36) & 1;
        String::~String(v36);
        String::~String(v37);
        v23 = *(a1 + 352);
      }
      canBuyBillingPackageBundle = Shop::canBuyBillingPackageBundle(v23);
      v23 = *(a1 + 352);
      *(a1 + 378) = canBuyBillingPackageBundle & 1;
      *(a1 + 380) = 1077936128;
    }
    v31 = *(a1 + 96);
    v32 = HomeMode::getInstance();
    isValid = LogicOfferBundle::isValid(v23, *(v32 + 48));
    v34 = 0;
    v35 = 1;
    if ( !*(v23 + 44) && (isValid & 1) != 0 )
    {
      v35 = *(a1 + 378) == 0;
      v34 = v35;
    }
    MovieClip::setChildVisible(v31, "inactive", v35);
    MovieClip::setChildVisible(v31, "processing_ani", v34);
  }
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000006640B0) ----------------------------------------------------
__int64 __fastcall OfferBundleItem::getOfferPanel(__int64 a1)
{
  __int64 v1; // x19
  __int64 result; // x0

  v1 = *(a1 + 96);
  if ( *(*(a1 + 352) + 56LL) )
    return v1;
  result = MovieClip::getMovieClipByName(*(a1 + 96), "panel_offer");
  if ( !result )
    return v1;
  return result;
}

//----- (0000000000668A78) ----------------------------------------------------
__int64 __fastcall OfferBundleItem::beforeSizeCalculation(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20

  if ( *(result + 372) >= 1 )
  {
    v1 = result;
    v2 = 0;
    do
      result = GemOfferItem::beforeSizeCalculation(*(*(v1 + 360) + 8 * v2++));
    while ( v2 < *(v1 + 372) );
  }
  return result;
}

//----- (0000000000683674) ----------------------------------------------------
__int64 __fastcall OfferBundleItem::afterSizeCalculation(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20

  if ( *(result + 372) >= 1 )
  {
    v1 = result;
    v2 = 0;
    do
      result = GemOfferItem::afterSizeCalculation(*(*(v1 + 360) + 8 * v2++));
    while ( v2 < *(v1 + 372) );
  }
  return result;
}

//----- (00000000006A392C) ----------------------------------------------------
void __fastcall OfferBundleItem::buttonPressed(__int64 *a1)
{
  __int64 v2; // x21
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int OfferIndex; // w20
  unsigned int canExecute; // w0
  __int64 v7; // x8
  unsigned int v8; // w21
  __int64 v9; // x0
  int v10; // w22
  int TotalCountOfHeroesAndSkins; // w0
  __int64 v12; // x19
  __int64 v13; // x21
  int v14; // w8
  __int64 v15; // x19
  void *v16; // x0
  _DWORD *v17; // x0
  __int64 v18; // x21
  __int64 v19; // x22
  __int64 Instance; // x19
  void *String; // x0
  __int64 v22; // x21
  __int64 v23; // x0
  _QWORD *v24; // x8
  __int64 v25; // x19
  int v26; // w0
  int v27; // [xsp+0h] [xbp-50h]
  _QWORD v28[3]; // [xsp+8h] [xbp-48h] BYREF

  v28[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::buttonPressed(a1);
  if ( !Shop::onShopItemTap() )
    return;
  v2 = *(HomeMode::getInstance() + 48);
  Home = LogicHomeMode::getHome(v2);
  PlayerData = LogicClientHome::getPlayerData(Home);
  OfferIndex = LogicDailyData::getOfferIndex(PlayerData, a1[44]);
  canExecute = LogicPurchaseOfferCommand::canExecute(v2, OfferIndex, 0);
  v7 = a1[44];
  v8 = canExecute;
  if ( *(v7 + 24) )
  {
    if ( canExecute > 5 )
    {
LABEL_17:
      v14 = ***(v7 + 8);
      if ( v14 != 15 && v14 )
      {
        Instance = GUI::getInstance();
        LogicPurchaseOfferCommand::getDefaultErrorTID(v28, v27);
        String = StringTable::getString(v28);
        GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
        String::~String(v28);
      }
      else
      {
        v15 = GUI::getInstance();
        v16 = StringTable::getString("TID_SHOP_OFFER_PURCHASE_ERROR_CLAIMED");
        GUI::showFloaterTextAtDefaultPos(v15, v16, -1, 0.0);
      }
      return;
    }
  }
  else
  {
    if ( !LogicOfferBundle::isSoloWildcardPowerOffer(a1[44]) )
    {
      v18 = HomeMode::getInstance();
      v19 = ___Znwm(0x28u);
      LogicPurchaseOfferCommand::LogicPurchaseOfferCommand(v19, OfferIndex, 0);
      HomeMode::addCommand(v18, v19);
      *(SessionStatics::sm_pInstance + 4) = 2;
      (*(*a1 + 392))(a1);
      return;
    }
    v7 = a1[44];
    if ( v8 > 5 )
      goto LABEL_17;
  }
  if ( ((1 << v8) & 0x25) == 0 )
    goto LABEL_17;
  if ( *(v7 + 28) == 4 )
  {
    (*(*a1 + 392))(a1);
    if ( (Shop::canBuyBillingPackageBundle(a1[44]) & 1) == 0 )
      return;
    v9 = a1[44];
    v10 = *(v9 + 20);
    TotalCountOfHeroesAndSkins = LogicOfferBundle::getTotalCountOfHeroesAndSkins(v9);
    if ( ((v10 - 1) > 1 || v10 != TotalCountOfHeroesAndSkins)
      && (TotalCountOfHeroesAndSkins != 1 || (v10 & 0xFFFFFFFE) != 2 || !*(LogicDataTables::getClientGlobals() + 1468)) )
    {
      if ( v8 == 5 )
      {
        v22 = GUI::getInstance();
        v23 = ___Znwm(0x1E0u);
        v24 = a1[44];
        v25 = v23;
        v26 = (*(*v24 + 32LL))(v24, v24, 12);
        SelectHeroPopup::SelectHeroPopup(v25, 5, 0, 0, 0, 0, v26, OfferIndex);
        GUI::showPopup(v22, v25, 0, 0, 0);
        return;
      }
      if ( !v8 )
      {
        v12 = HomeMode::getInstance();
        v13 = ___Znwm(0x28u);
        LogicPurchaseOfferCommand::LogicPurchaseOfferCommand(v13, OfferIndex, 0);
        HomeMode::addCommand(v12, v13);
        return;
      }
    }
    v17 = a1[44];
  }
  else
  {
    v17 = v7;
  }
  Shop::createPurchaseOfferPopup(v17, 0);
}
// 6A3B58: variable 'v27' is possibly undefined
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;

//----- (00000000006AEE84) ----------------------------------------------------
__int64 __fastcall OfferBundleItem::getChronosEventId(__int64 a1)
{
  return *(*(a1 + 352) + 48LL);
}

//----- (00000000006C10E8) ----------------------------------------------------
void __fastcall OfferBundleItem::init(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  unsigned __int64 v5; // x19
  __int64 v8; // x21
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  __int64 v11; // x24
  void *v12; // x25
  unsigned __int64 v13; // x20
  unsigned __int64 v14; // x26
  int v15; // w27
  __int64 v16; // x28
  __int64 v17; // x22
  int v18; // w24
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x10
  __int64 v22; // x8
  __int64 *v23; // x8
  _QWORD *v24; // x9
  __int64 v25; // t1
  __int64 v26; // x9
  _OWORD *v27; // x12
  __int128 *v28; // x13
  __int64 v29; // x14
  __int128 v30; // q0
  __int128 v31; // q1
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  _QWORD *v35; // x8
  __int64 v36; // x26
  __int64 v37; // x25
  int *v38; // x22
  int v39; // w19
  int v40; // w27
  __int64 v41; // x28
  int v42; // w27
  __int64 v43; // x21
  __int64 v44; // x25
  int v45; // w20
  __int64 v46; // x0
  unsigned __int64 v47; // x0
  __int64 *v48; // x8
  __int64 v49; // x9
  unsigned __int64 v50; // x22
  __int64 v51; // x11
  int v52; // w9
  _QWORD *v53; // x10
  __int64 v54; // x9
  bool v55; // cc
  __int64 v56; // x10
  _OWORD *v57; // x14
  __int64 *v58; // x13
  __int128 *v59; // x8
  __int64 v60; // x15
  __int128 v61; // q0
  __int128 v62; // q1
  __int64 v63; // t1
  __int64 v64; // x8
  __int64 MovieClipByName; // x22
  __int64 v66; // x27
  int ChildIndex; // w0
  __int64 v68; // x27
  float v69; // s8
  float v70; // s0
  __int64 v71; // x27
  float ScaleX; // s0
  __int64 v73; // x27
  float ScaleY; // s0
  __int64 v75; // x22
  __int64 v76; // x24
  __int64 v77; // x0
  __int64 v78; // x1
  __int64 v79; // x25
  int FrameIndex; // w22
  int v81; // w22
  __int64 ShopItemByType; // x0
  void *SoloOfferBgFrames; // x0
  int v84; // w0
  int v85; // w1
  char *v86; // x1
  unsigned int v87; // w8
  unsigned __int64 v88; // t2
  __int64 v89; // x0
  char isValid; // w22
  __int64 v91; // x0
  char v92; // w0
  int v93; // w1
  int v94; // w1
  __int64 v95; // x22
  _QWORD *ColorGradientByName; // x25
  __int64 v97; // x26
  __int64 v98; // x22
  __int64 v99; // x22
  __int64 v100; // x22
  int v101; // w8
  int v102; // w21
  _QWORD *v103; // x22
  __int64 SoloSkin; // x0
  __int64 v105; // [xsp+0h] [xbp-150h]
  int v106; // [xsp+0h] [xbp-150h]
  int v107; // [xsp+0h] [xbp-150h]
  int IntValue; // [xsp+14h] [xbp-13Ch]
  __int64 v109; // [xsp+18h] [xbp-138h]
  void *v111; // [xsp+28h] [xbp-128h]
  _QWORD *v112; // [xsp+28h] [xbp-128h]
  unsigned __int64 v113; // [xsp+30h] [xbp-120h] BYREF
  int v114; // [xsp+38h] [xbp-118h]
  int v115; // [xsp+3Ch] [xbp-114h]
  _QWORD v116[2]; // [xsp+40h] [xbp-110h] BYREF
  _BYTE v117[16]; // [xsp+50h] [xbp-100h] BYREF
  _QWORD v118[2]; // [xsp+60h] [xbp-F0h] BYREF
  _BYTE v119[16]; // [xsp+70h] [xbp-E0h] BYREF
  _QWORD v120[2]; // [xsp+80h] [xbp-D0h] BYREF
  _DWORD v121[4]; // [xsp+90h] [xbp-C0h] BYREF
  _BYTE v122[16]; // [xsp+A0h] [xbp-B0h] BYREF
  _BYTE v123[16]; // [xsp+B0h] [xbp-A0h] BYREF
  _DWORD v124[4]; // [xsp+C0h] [xbp-90h] BYREF
  _QWORD v125[4]; // [xsp+D0h] [xbp-80h] BYREF

  v105 = a4;
  v125[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 372) = 0;
  *(a1 + 377) = 256;
  *(a1 + 380) = 0;
  *(a1 + 352) = a2;
  *(a1 + 376) = a5 & 1;
  v5 = *(a2 + 20);
  v8 = a2;
  if ( v5 >> 61 )
    v9 = -1;
  else
    v9 = 8 * v5;
  v115 = 0;
  v114 = v5;
  v10 = ___Znam(v9);
  v113 = v10;
  if ( v5 < 1 )
  {
    LODWORD(v11) = 0;
    goto LABEL_30;
  }
  v111 = a3;
  v11 = 0;
  v12 = v10;
  v13 = v10;
  v14 = v10;
  v15 = v5;
  do
  {
    v16 = v11;
    v17 = *(*(v8 + 8) + 8 * v11);
    if ( v15 != v11 )
      goto LABEL_7;
    v18 = 2 * v15 ? 2 * v15 : 5;
    if ( v16 >= v18 )
      goto LABEL_7;
    if ( v18 >> 61 )
      v19 = -1;
    else
      v19 = 8LL * v18;
    v10 = ___Znam(v19);
    if ( v16 )
    {
      v20 = v15 - 1 - ((v15 - 1) & ((v15 - 1) >> 31));
      v21 = v20 + 1;
      if ( (v20 + 1) >= 4 && ((v22 = 8 * v20, v10 >= v14 + v22 + 8) || v13 >= v10 + v22 + 8) )
      {
        v26 = 8 * (v21 & 0x1FFFFFFFCLL);
        v27 = (v10 + 16);
        v15 -= v21 & 0xFFFFFFFC;
        v23 = (v14 + v26);
        v24 = (v10 + v26);
        v28 = (v14 + 16);
        v29 = v21 & 0x1FFFFFFFCLL;
        do
        {
          v30 = *(v28 - 1);
          v31 = *v28;
          v29 -= 4;
          v28 += 2;
          *(v27 - 1) = v30;
          *v27 = v31;
          v27 += 2;
        }
        while ( v29 );
        if ( v21 == (v21 & 0x1FFFFFFFCLL) )
          goto LABEL_22;
      }
      else
      {
        v23 = v14;
        v24 = v10;
      }
      do
      {
        v25 = *v23++;
        --v15;
        *v24++ = v25;
      }
      while ( v15 > 0 );
    }
LABEL_22:
    if ( v14 )
    {
      v5 = v10;
      ___ZdaPv(v12);
      v10 = v5;
      LODWORD(v5) = *(v8 + 20);
    }
    v12 = v10;
    v13 = v10;
    v14 = v10;
    v15 = v18;
    v113 = v10;
LABEL_7:
    v11 = v16 + 1;
    *(v14 + 8 * v16) = v17;
  }
  while ( v16 + 1 < v5 );
  a3 = v111;
  v114 = v15;
  v115 = v16 + 1;
LABEL_30:
  v112 = v10;
  if ( !*(v8 + 56) && v11 > 1 )
    OfferBundleItem::sortOffers(&v113, OfferBundleItem::offerSortFunc_default);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  IntValue = LogicConfData::getIntValue(ConfData, 29, 0);
  if ( v11 >= 1 )
  {
    v35 = v112;
    v36 = 0;
    v37 = v11;
    v109 = v8;
    while ( 2 )
    {
      v38 = v35[v36];
      v39 = *v38;
      if ( *(v8 + 56) )
      {
        v40 = 2;
      }
      else if ( (Shop::isSeasonalSkinSectionBundle(v8, IntValue) & 1) != 0 )
      {
        v40 = 21;
      }
      else if ( *(v8 + 28) == 3 && LogicOfferBundle::isSoloSkinOffer(v8) )
      {
        v40 = 20;
      }
      else if ( LogicOfferBundle::isSkinSectionOffer(v8) && !Shop::useBigOfferForSkinBundle(v8) )
      {
        v40 = 18;
      }
      else if ( v11 == 1 )
      {
        v40 = 10;
      }
      else if ( v11 == 2 || (v40 = 17, !v36) && v11 == 3 )
      {
        v40 = 16;
      }
      v41 = ___Znwm(0x60u);
      GemOfferItem::GemOfferItem(v41, v38, v40, 0);
      v42 = *(a1 + 372);
      if ( v42 != *(a1 + 368) )
        goto LABEL_75;
      v43 = v37;
      v44 = a3;
      if ( 2 * v42 )
        v45 = 2 * v42;
      else
        v45 = 5;
      if ( v42 < v45 )
      {
        if ( v45 >> 61 )
          v46 = -1;
        else
          v46 = 8LL * v45;
        v47 = ___Znam(v46);
        v48 = *(a1 + 360);
        v49 = (v42 - 1);
        v50 = v47;
        if ( v42 >= 1 )
        {
          v51 = v49 + 1;
          if ( (v49 + 1) < 4 )
          {
            v52 = v42;
            v53 = v47;
            goto LABEL_69;
          }
          v54 = v49;
          if ( v47 < &v48[v54 + 1] )
          {
            v55 = v47 + v54 * 8 + 8 > v48;
            v52 = v42;
            v53 = v47;
            if ( v55 )
              goto LABEL_144;
          }
          v56 = v51 & 0x1FFFFFFFCLL;
          v57 = (v47 + 16);
          v52 = v42 - (v51 & 0xFFFFFFFC);
          v58 = &v48[v56];
          v53 = (v47 + v56 * 8);
          v59 = (v48 + 2);
          v60 = v51 & 0x1FFFFFFFCLL;
          do
          {
            v61 = *(v59 - 1);
            v62 = *v59;
            v60 -= 4;
            v59 += 2;
            *(v57 - 1) = v61;
            *v57 = v62;
            v57 += 2;
          }
          while ( v60 );
          v48 = v58;
          if ( v51 != (v51 & 0x1FFFFFFFCLL) )
          {
LABEL_144:
            do
            {
LABEL_69:
              v63 = *v48++;
              --v52;
              *v53++ = v63;
            }
            while ( v52 > 0 );
          }
          v48 = *(a1 + 360);
        }
        if ( v48 )
        {
          ___ZdaPv(v48);
          v42 = *(a1 + 372);
        }
        *(a1 + 360) = v50;
        *(a1 + 368) = v45;
      }
      a3 = v44;
      v37 = v43;
      v8 = v109;
LABEL_75:
      v64 = *(a1 + 360);
      *(a1 + 372) = v42 + 1;
      *(v64 + 8LL * v42) = v41;
      GemOfferItem::showAdIcon(v41, v39 == 15);
      if ( (a5 & 1) != 0 )
      {
        a3 = *(v41 + 24);
        *(v41 + 89) = 0;
      }
      else
      {
        String::format(v125, "item_%i", v105);
        MovieClipByName = MovieClip::getMovieClipByName(a3, v125);
        String::~String(v125);
        v66 = *(v41 + 24);
        ChildIndex = Sprite::getChildIndex(a3, MovieClipByName);
        Sprite::addChildAt(a3, v66, ChildIndex);
        v68 = *(v41 + 24);
        v69 = DisplayObject::getX(MovieClipByName);
        v70 = DisplayObject::getY(MovieClipByName);
        DisplayObject::setXY(v68, v69, v70);
        v71 = *(v41 + 24);
        ScaleX = DisplayObject::getScaleX(MovieClipByName);
        DisplayObject::setScaleX(v71, ScaleX);
        v73 = *(v41 + 24);
        ScaleY = DisplayObject::getScaleY(MovieClipByName);
        DisplayObject::setScaleY(v73, ScaleY);
        *(MovieClipByName + 8) = 0;
      }
      v35 = v112;
      if ( ++v36 >= v37 )
        break;
      continue;
    }
  }
  if ( *(v8 + 56) && *(v8 + 24) <= 0 && !*(v8 + 44) )
    GameButton::sethighlight(a1, 1, -1);
  (*(*a1 + 296LL))(a1, a3, 1);
  v75 = *(a1 + 96);
  if ( *(*(a1 + 352) + 56LL) || (v76 = MovieClip::getMovieClipByName(*(a1 + 96), "panel_offer")) == 0 )
    v76 = v75;
  v77 = MovieClip::getMovieClipByName(v76, "bg");
  if ( v77 )
  {
    v78 = *(v8 + 72);
    v79 = v77;
    if ( v78 )
    {
      FrameIndex = MovieClip::getFrameIndex(v77, v78);
      if ( (FrameIndex & 0x80000000) == 0 )
        goto LABEL_105;
    }
    if ( *(v8 + 28) == 3 )
    {
      FrameIndex = MovieClip::getFrameIndex(v79, "offer_legendary");
      goto LABEL_105;
    }
    if ( *(v8 + 20) == 1 )
    {
      v81 = ***(v8 + 8);
      ShopItemByType = LogicDataTables::getShopItemByType(v81);
      SoloOfferBgFrames = LogicShopItemData::getSoloOfferBgFrames(ShopItemByType, *(**(v8 + 8) + 16LL));
      String::String(v124, SoloOfferBgFrames);
      if ( v124[0] )
      {
        v84 = MovieClip::getFrameIndex(v79, v124);
        goto LABEL_103;
      }
      if ( v81 == 16 )
      {
        v86 = "offer_gems";
        goto LABEL_102;
      }
      if ( v81 == 1 )
      {
        v86 = "offer_coins";
LABEL_102:
        v84 = MovieClip::getFrameIndex(v79, v86);
LABEL_103:
        FrameIndex = v84;
      }
      else
      {
        if ( (v81 | 1) == 0x15 )
        {
          v86 = "offer_pin_pack";
          goto LABEL_102;
        }
        HIDWORD(v88) = v81;
        LODWORD(v88) = v81;
        v87 = v88 >> 1;
        FrameIndex = 0;
        if ( v87 <= 7 )
        {
          if ( ((1 << v87) & 0xA9) != 0 )
          {
            v86 = "offer_boxes";
            goto LABEL_102;
          }
          if ( v87 == 2 )
          {
            SoloSkin = LogicOfferBundle::getSoloSkin(v8);
            if ( SoloSkin && LogicSkinData::isArchiveSkin(SoloSkin) )
            {
              v86 = "offer_archive";
              goto LABEL_102;
            }
            FrameIndex = 0;
          }
        }
      }
      String::~String(v124);
LABEL_105:
      v85 = FrameIndex & ~(FrameIndex >> 31);
    }
    else
    {
      v85 = 0;
    }
    MovieClip::gotoAndStopFrameIndex(v79, v85);
  }
  v89 = HomeMode::getInstance();
  isValid = LogicOfferBundle::isValid(v8, *(v89 + 48));
  v91 = HomeMode::getInstance();
  v92 = LogicOfferBundle::isValid(v8, *(v91 + 48));
  MovieClip::setChildVisible(a3, "inactive", *(v8 + 44) != 0 || (v92 & 1) == 0);
  MovieClip::setChildVisible(a3, "processing_ani", 0);
  if ( (isValid & 1) != 0 )
    v93 = *(v8 + 36);
  else
    v93 = 2;
  Shop::setNotificationState(a3, v93, 0);
  if ( *(v8 + 36) )
    v94 = MovieClip::getTotalFrames(a3) - 1;
  else
    v94 = 0;
  MovieClip::gotoAndStopFrameIndex(a3, v94);
  if ( *(v8 + 56) )
  {
    v95 = MovieClip::getMovieClipByName(a3, "price_bgr");
    String::String(v123, "FreeOffer");
    ColorGradientByName = LogicDataTables::getColorGradientByName(v123, 0);
    String::~String(v123);
  }
  else
  {
    v95 = 0;
    ColorGradientByName = 0;
  }
  v97 = MovieClip::getMovieClipByName(v76, "price");
  String::String(v122, "TID_SHOP_FREE");
  String::String(v121, &str_50_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8150);
  *(a1 + 377) = OfferBundleItem::setPrice(v97, v8, v122, v95, ColorGradientByName, v121) & 1;
  String::~String(v121);
  String::~String(v122);
  if ( !*(v8 + 56) )
    MovieClip::setText(v76, "title_txt", v105);
  String::format(v120, "item_%i", v105);
  v98 = MovieClip::getMovieClipByName(v76, v120);
  String::~String(v120);
  if ( v98 )
    *(v98 + 8) = 0;
  String::format(v120, "item_%i", v106);
  v99 = MovieClip::getMovieClipByName(v76, v120);
  String::~String(v120);
  if ( v99 )
    *(v99 + 8) = 0;
  String::format(v120, "item_%i", v107);
  v100 = MovieClip::getMovieClipByName(v76, v120);
  String::~String(v120);
  if ( v100 )
    *(v100 + 8) = 0;
  v101 = *(v8 + 92);
  v102 = *(v8 + 96);
  if ( v101 == 1 )
  {
    if ( v102 < 2 )
    {
      v103 = v118;
      String::format(v118, "Not showing value multiplier %d");
      goto LABEL_132;
    }
    String::String(v119, &str_50_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8150);
    SpecialOfferItem::setupBestValue(a3, 1, v102, v119, 0);
    String::~String(v119);
  }
  else
  {
    if ( v101 == 2 )
    {
      if ( v102 )
      {
        String::String(v117, "TID_BEST_VALUE_EXTRA");
        SpecialOfferItem::setupBestValue(a3, 2, 0, v117, v102);
        String::~String(v117);
        goto LABEL_134;
      }
      v103 = v116;
      String::format(v116, "Not showing value percentage tag %d");
LABEL_132:
      Debugger::warning();
      String::~String(v103);
    }
    MovieClip::setChildVisible(a3, "panel_best_value", 0);
    MovieClip::setChildVisible(a3, "panel_discount", 0);
  }
LABEL_134:
  MovieClip::setChildVisible(v76, "TID_SHOP_ONE_TIME_PURCHASE", 0);
  if ( v112 )
    ___ZdaPv(v112);
}
// 6C1544: variable 'v105' is possibly undefined
// 6C193C: variable 'v106' is possibly undefined
// 6C1970: variable 'v107' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000074F054) ----------------------------------------------------
__int64 __fastcall OfferBundleItem::isFreeItem(__int64 a1)
{
  __int64 v1; // x19
  __int64 v3; // x1

  v1 = *(a1 + 352);
  if ( *(v1 + 24) || *(v1 + 44) )
    return 0;
  v3 = *(HomeMode::getInstance() + 48);
  return LogicOfferBundle::isValid(v1, v3);
}

//----- (0000000000870B68) ----------------------------------------------------
__int64 __fastcall OfferBundleItem::setPrice(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  __int64 v6; // x20
  int v11; // w1
  __int64 Instance; // x0
  int v13; // w8
  __int64 BillingPackageData; // x0
  __int64 v16; // x0
  __int64 v17; // x20
  char *v18; // x0
  __int64 v19; // x19
  void *v20; // x0
  void *v21; // x1
  __int64 v22; // x0
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x19
  void *String; // x0
  __int64 v26; // x0
  bool v27; // w8
  __int64 v28; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  __int64 v31; // x0
  __int64 v32; // x19
  __int64 v33; // x1
  _BYTE v34[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v35; // [xsp+18h] [xbp-38h]

  v6 = a1;
  v35 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a1 )
    return v6;
  if ( a4 )
  {
    if ( *(a2 + 24) )
      v11 = 0;
    else
      v11 = *(a2 + 44) ^ 1;
    MovieClip::gotoAndStopFrameIndex(a4, v11);
  }
  Shop::hidePriceElementChildren(v6);
  if ( !*(a2 + 44) )
  {
    Instance = HomeMode::getInstance();
    if ( (LogicOfferBundle::isValid(a2, *(Instance + 48)) & 1) != 0 )
    {
      v13 = *(a2 + 28);
      if ( v13 == 2 )
      {
        MovieClipByName = MovieClip::getMovieClipByName(v6, "price_ad");
        LODWORD(v6) = 1;
        *(MovieClipByName + 8) = 1;
        TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
        String = StringTable::getString("TID_OFFER_WATCH_AD");
LABEL_28:
        TextField::setText(TextFieldByName, String);
        return v6;
      }
      if ( v13 == 4 )
      {
        BillingPackageData = LogicOfferBundle::getBillingPackageData(a2);
        return Shop::setupProductPrice(v6, BillingPackageData) & 1;
      }
      if ( *(a2 + 24) > 0 )
      {
        switch ( v13 )
        {
          case 3:
            Shop::setStarPointPrice(v6);
            break;
          case 1:
            Shop::setGoldPrice(v6);
            break;
          case 0:
            v26 = MovieClip::getMovieClipByName(v6, "price_gems_discount");
            if ( *(a2 + 56) )
            {
              v27 = v26 == 0;
              if ( ***(a2 + 8) == 10 && v26 )
              {
                v28 = HomeMode::getInstance();
                Home = LogicHomeMode::getHome(*(v28 + 48));
                ConfData = LogicClientHome::getConfData(Home);
                LogicConfData::getIntValue(ConfData, 10004);
LABEL_45:
                Shop::setGemPriceWithDiscount(v6);
                break;
              }
            }
            else
            {
              v27 = v26 == 0;
            }
            v33 = *(a2 + 24);
            if ( v33 >= *(a2 + 80) || v27 )
            {
              Shop::setGemPrice(v6, v33, a6);
              break;
            }
            goto LABEL_45;
        }
LABEL_24:
        LODWORD(v6) = 1;
        return v6;
      }
      v31 = MovieClip::getMovieClipByName(v6, "price_free");
      v32 = v31;
      *(v31 + 8) = 1;
      if ( a5 )
      {
        String::String(v34, "txt");
        LODWORD(v6) = 1;
        TextFieldByName = BlingTextField::create(v32, v34, 0, a5, 1, 0, 0);
        String::~String(v34);
        String = StringTable::getString(a3);
        goto LABEL_28;
      }
      v19 = MovieClip::getTextFieldByName(v31, "txt");
      v20 = StringTable::getString(a3);
      goto LABEL_18;
    }
  }
  v16 = MovieClip::getMovieClipByName(v6, "price_purchased");
  LODWORD(v6) = 1;
  if ( v16 )
  {
    *(v16 + 8) = 1;
    if ( *(a2 + 24) || !*(a2 + 44) )
    {
      v17 = MovieClip::getTextFieldByName(v16, "txt");
      if ( *(a2 + 44) )
      {
        v18 = "TID_SHOP_PURCHASED";
      }
      else if ( *(a2 + 20) >= 2 )
      {
        v18 = "TID_SHOP_INVALIDATED";
      }
      else
      {
        v18 = "TID_SHOP_OBTAINED";
      }
      v21 = StringTable::getString(v18);
      v22 = v17;
      goto LABEL_23;
    }
    v19 = MovieClip::getTextFieldByName(v16, "txt");
    v20 = StringTable::getString("TID_SHOP_CLAMIMED");
LABEL_18:
    v21 = v20;
    v22 = v19;
LABEL_23:
    TextField::setText(v22, v21);
    goto LABEL_24;
  }
  return v6;
}

//----- (0000000000965800) ----------------------------------------------------
__int64 __fastcall OfferBundleItem::getFilterType(__int64 a1)
{
  __int64 v1; // x19

  v1 = *(a1 + 352);
  if ( LogicOfferBundle::isSkinSectionOffer(v1) )
    return 8;
  if ( *(v1 + 28) == 3 )
    return 9;
  if ( *(v1 + 56) )
    return 2;
  return 1;
}
