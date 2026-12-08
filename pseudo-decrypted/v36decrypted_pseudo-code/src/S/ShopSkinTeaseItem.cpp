//
// Group: ShopSkinTeaseItem
// Total functions: 12
//

//----- (000000000018DC24) ----------------------------------------------------
__int64 __fastcall ShopSkinTeaseItem::getTeaseSecondsLeft(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  _QWORD *ReleaseEntry; // x0
  int v6; // w20
  unsigned __int64 v7; // x19
  unsigned __int64 NativeTime; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, a1);
  if ( ReleaseEntry )
    v6 = *(ReleaseEntry + 2);
  else
    v6 = 0;
  v7 = *(MessageManager::sm_pInstance + 216);
  NativeTime = xTimer::getNativeTime();
  return (v6 - (xTimer::getPassedTimeMs(v7, NativeTime) * 0.001));
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000002821A4) ----------------------------------------------------
_QWORD *__fastcall ShopSkinTeaseItem::getSkinReleaseEntry(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  return LogicConfData::getReleaseEntry(ConfData, a1);
}

//----- (0000000000325B74) ----------------------------------------------------
__int64 __fastcall ShopSkinTeaseItem::init(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // x23
  __int64 v9; // x24
  __int64 v10; // x21
  int v11; // w25
  int v12; // w26
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x23
  __int64 v18; // x11
  int v19; // w9
  _QWORD *v20; // x10
  __int64 v21; // x9
  bool v22; // cc
  __int64 v23; // x10
  _OWORD *v24; // x14
  __int64 *v25; // x13
  __int128 *v26; // x8
  __int64 v27; // x15
  __int128 v28; // q0
  __int128 v29; // q1
  __int64 v30; // t1
  __int64 v31; // x8
  __int64 v32; // x22
  __int64 MovieClipByName; // x0
  __int64 v34; // x22
  __int64 v35; // x23
  int ChildIndex; // w0
  __int64 v37; // x22
  float v38; // s8
  float v39; // s0
  __int64 v40; // x22
  float ScaleX; // s0
  __int64 v42; // x22
  float ScaleY; // s0
  __int64 v44; // x8
  __int64 v45; // x27
  __int64 v46; // x28
  __int64 v47; // x9
  __int64 v48; // x8
  __int64 v49; // x21
  __int64 v50; // x25
  __int64 v51; // x9
  __int64 v52; // x20
  __int64 v53; // x0
  __int64 v54; // x20
  void *String; // x0
  __int64 v56; // x20
  __int64 v57; // x20
  __int64 v58; // x20
  int v60; // [xsp+0h] [xbp-A0h]
  int v61; // [xsp+0h] [xbp-A0h]
  int v62; // [xsp+0h] [xbp-A0h]
  _QWORD v63[3]; // [xsp+28h] [xbp-78h] BYREF

  v63[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 372) = 0;
  *(a1 + 344) = a2;
  *(a1 + 352) = 0;
  *(a1 + 376) = a4 & 1;
  v8 = ___Znwm(0x18u);
  v9 = *(*(a2 + 168) + 88LL);
  *(v8 + 16) = LogicData::getInstanceID(a2);
  *(v8 + 8) = v9;
  *v8 = 0x100000004LL;
  *(a1 + 352) = v8;
  v10 = ___Znwm(0x60u);
  GemOfferItem::GemOfferItem(v10, v8, 19, 0);
  v11 = *(a1 + 372);
  if ( v11 != *(a1 + 368) )
    goto LABEL_22;
  v12 = 2 * v11 ? 2 * v11 : 5;
  if ( v11 >= v12 )
    goto LABEL_22;
  if ( v12 >> 61 )
    v13 = -1;
  else
    v13 = 8LL * v12;
  v14 = ___Znam(v13);
  v15 = *(a1 + 360);
  v16 = (v11 - 1);
  v17 = v14;
  if ( v11 >= 1 )
  {
    v18 = v16 + 1;
    if ( (v16 + 1) >= 4 )
    {
      v21 = 8 * v16 + 8;
      if ( v14 >= v15 + v21 || (v22 = v14 + v21 > v15, v19 = v11, v20 = v14, !v22) )
      {
        v23 = v18 & 0x1FFFFFFFCLL;
        v24 = (v14 + 16);
        v19 = v11 - (v18 & 0xFFFFFFFC);
        v25 = &v15[v23];
        v20 = (v14 + v23 * 8);
        v26 = (v15 + 2);
        v27 = v18 & 0x1FFFFFFFCLL;
        do
        {
          v28 = *(v26 - 1);
          v29 = *v26;
          v27 -= 4;
          v26 += 2;
          *(v24 - 1) = v28;
          *v24 = v29;
          v24 += 2;
        }
        while ( v27 );
        v15 = v25;
        if ( v18 == (v18 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v19 = v11;
      v20 = v14;
    }
    do
    {
      v30 = *v15++;
      --v19;
      *v20++ = v30;
    }
    while ( v19 > 0 );
LABEL_18:
    v15 = *(a1 + 360);
  }
  if ( v15 )
  {
    ___ZdaPv(v15);
    v11 = *(a1 + 372);
  }
  *(a1 + 360) = v17;
  *(a1 + 368) = v12;
LABEL_22:
  v31 = *(a1 + 360);
  *(a1 + 372) = v11 + 1;
  *(v31 + 8LL * v11) = v10;
  GemOfferItem::showAdIcon(v10, 0);
  if ( (a4 & 1) != 0 )
  {
    a3 = *(v10 + 24);
    *(v10 + 89) = 0;
    v32 = *(v10 + 64);
    if ( !v32 )
      goto LABEL_37;
  }
  else
  {
    MovieClipByName = MovieClip::getMovieClipByName(a3, "item_0");
    v34 = *(v10 + 24);
    v35 = MovieClipByName;
    ChildIndex = Sprite::getChildIndex(a3, MovieClipByName);
    Sprite::addChildAt(a3, v34, ChildIndex);
    v37 = *(v10 + 24);
    v38 = DisplayObject::getX(v35);
    v39 = DisplayObject::getY(v35);
    DisplayObject::setXY(v37, v38, v39);
    v40 = *(v10 + 24);
    ScaleX = DisplayObject::getScaleX(v35);
    DisplayObject::setScaleX(v40, ScaleX);
    v42 = *(v10 + 24);
    ScaleY = DisplayObject::getScaleY(v35);
    DisplayObject::setScaleY(v42, ScaleY);
    *(v35 + 8) = 0;
    v32 = *(v10 + 64);
    if ( !v32 )
      goto LABEL_37;
  }
  v44 = *(v32 + 160);
  if ( (-1431655765 * ((*(v32 + 168) - v44) >> 3)) < 1 )
    goto LABEL_32;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v45 = 0;
  v46 = 0;
  do
  {
    ColorTransform::setAddColor((*(v44 + v45) + 8LL), 0.0, 0.0, 0.0);
    ColorTransform::setMulColor((*(*(v32 + 160) + v45) + 8LL), 0.7, 0.7, 0.8);
    ColorTransform::setAlpha(*(*(v32 + 160) + v45) + 8LL, 0.6);
    v44 = *(v32 + 160);
    ++v46;
    v47 = *(v44 + v45);
    v45 += 24;
    *(v47 + 140) = xmmword_B99F40;
  }
  while ( v46 < (-1431655765 * ((*(v32 + 168) - v44) >> 3)) );
  v32 = *(v10 + 64);
  if ( v32 )
  {
LABEL_32:
    v48 = *(v32 + 160);
    if ( (-1431655765 * ((*(v32 + 168) - v48) >> 3)) >= 1 )
    {
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      v49 = 0;
      v50 = 0;
      do
      {
        ColorTransform::setAddColor((*(v48 + v49) + 8LL), 0.0, 0.0, 0.0);
        ColorTransform::setMulColor((*(*(v32 + 160) + v49) + 8LL), 0.7, 0.7, 0.8);
        ColorTransform::setAlpha(*(*(v32 + 160) + v49) + 8LL, 0.6);
        v48 = *(v32 + 160);
        ++v50;
        v51 = *(v48 + v49);
        v49 += 24;
        *(v51 + 140) = xmmword_B99F40;
      }
      while ( v50 < (-1431655765 * ((*(v32 + 168) - v48) >> 3)) );
    }
  }
LABEL_37:
  (*(*a1 + 296LL))(a1, a3, 1);
  Shop::setNotificationState(a3, 2, 0);
  MovieClip::gotoAndStopFrameIndex(a3, 0);
  v52 = MovieClip::getMovieClipByName(a3, "price");
  Shop::hidePriceElementChildren(v52);
  v53 = MovieClip::getMovieClipByName(v52, "price_purchased");
  if ( v53 )
  {
    v54 = v53;
    *(v53 + 8) = 1;
    String = StringTable::getString("TID_SKIN_INFO_3_TEASER");
    MovieClip::setText(v54, "txt", String);
  }
  String::format(v63, "item_%i", v60);
  v56 = MovieClip::getMovieClipByName(a3, v63);
  String::~String(v63);
  if ( v56 )
    *(v56 + 8) = 0;
  String::format(v63, "item_%i", v61);
  v57 = MovieClip::getMovieClipByName(a3, v63);
  String::~String(v63);
  if ( v57 )
    *(v57 + 8) = 0;
  String::format(v63, "item_%i", v62);
  v58 = MovieClip::getMovieClipByName(a3, v63);
  String::~String(v63);
  if ( v58 )
    *(v58 + 8) = 0;
  MovieClip::setChildVisible(a3, "panel_best_value", 0);
  MovieClip::setChildVisible(a3, "panel_discount", 0);
  return MovieClip::setChildVisible(a3, "TID_SHOP_ONE_TIME_PURCHASE", 0);
}
// 32603C: variable 'v60' is possibly undefined
// 326070: variable 'v61' is possibly undefined
// 3260A4: variable 'v62' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B99F40: using guessed type __int128 xmmword_B99F40;
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000039E0AC) ----------------------------------------------------
double __fastcall ShopSkinTeaseItem::~ShopSkinTeaseItem(__int64 a1)
{
  int v1; // w9
  __int64 v3; // x0
  void *v4; // x0
  void *v5; // x0
  _QWORD *v7; // x12
  int v8; // w8
  __int64 v9; // x0
  unsigned __int64 v10; // x10
  int v11; // w9
  _QWORD *v12; // x11
  _OWORD *v13; // x12
  __int64 v14; // x14
  __int128 v15; // q1
  _QWORD *v16; // x10

  v1 = *(a1 + 372);
  *a1 = off_D23D68;
  if ( v1 )
  {
    do
    {
      v7 = *(a1 + 360);
      v8 = v1 - 1;
      v9 = *v7;
      *(a1 + 372) = v1 - 1;
      if ( v1 - 1 >= 1 )
      {
        v10 = (v1 - 2) + 1LL;
        v11 = v1 - 1;
        v12 = v7;
        if ( v10 < 4 )
          goto LABEL_15;
        v11 = v8 - (v10 & 0xFFFFFFFC);
        v12 = &v7[v10 & 0x1FFFFFFFCLL];
        v13 = v7 + 2;
        v14 = v10 & 0x1FFFFFFFCLL;
        do
        {
          v15 = *(v13 + 8);
          v14 -= 4;
          *(v13 - 1) = *(v13 - 8);
          *v13 = v15;
          v13 += 2;
        }
        while ( v14 );
        if ( v10 != (v10 & 0x1FFFFFFFCLL) )
        {
LABEL_15:
          v16 = v12 + 1;
          do
          {
            --v11;
            *(v16 - 1) = *v16;
            ++v16;
          }
          while ( v11 > 0 );
        }
      }
      if ( v9 )
      {
        (*(*v9 + 8LL))(v9);
        v8 = *(a1 + 372);
      }
      v1 = v8;
    }
    while ( v8 );
  }
  v3 = *(a1 + 352);
  if ( v3 )
  {
    LogicGemOffer::destruct(v3);
    v4 = *(a1 + 352);
    if ( v4 )
      ___ZdlPv(v4);
    *(a1 + 352) = 0;
  }
  v5 = *(a1 + 360);
  *(a1 + 372) = 0;
  *(a1 + 376) = 0;
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  if ( v5 )
    ___ZdaPv(v5);
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  return GameButton::~GameButton(a1);
}
// D23D68: using guessed type void (__fastcall *off_D23D68[2])(ShopSkinTeaseItem *__hidden this);

//----- (0000000000453B80) ----------------------------------------------------
__int64 __fastcall ShopSkinTeaseItem::beforeSizeCalculation(__int64 result)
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

//----- (00000000005746C0) ----------------------------------------------------
bool __fastcall ShopSkinTeaseItem::shouldShowForSkin(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  _QWORD *ReleaseEntry; // x0
  int v6; // w20
  unsigned __int64 v8; // x19
  unsigned __int64 NativeTime; // x0

  if ( (LogicSkinData::isBuyOptionRewarded(a1) & 1) != 0
    || LogicSkinData::getObtainType(a1) != 3
    || EntryInfo::getSkinDisplayTypeBasedOnChronos(a1) != 2 )
  {
    return 0;
  }
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, a1);
  if ( ReleaseEntry )
    v6 = *(ReleaseEntry + 2);
  else
    v6 = 0;
  v8 = *(MessageManager::sm_pInstance + 216);
  NativeTime = xTimer::getNativeTime();
  return v6 >= (xTimer::getPassedTimeMs(v8, NativeTime) * 0.001);
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000006B64DC) ----------------------------------------------------
__int64 __fastcall ShopSkinTeaseItem::afterSizeCalculation(__int64 result)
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

//----- (0000000000719DD0) ----------------------------------------------------
void __fastcall ShopSkinTeaseItem::update(__int64 a1, long double a2)
{
  __int64 v4; // x19
  __int64 v5; // x19
  __int64 v6; // x20
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  _QWORD *ReleaseEntry; // x0
  int v11; // w22
  unsigned __int64 v12; // x20
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0
  int v15[4]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v16; // [xsp+18h] [xbp-38h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 372) >= 1 )
  {
    v4 = 0;
    do
      GemOfferItem::update(*(*(a1 + 360) + 8 * v4++), a2);
    while ( v4 < *(a1 + 372) );
  }
  v5 = *(a1 + 96);
  v6 = *(a1 + 344);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, v6);
  if ( ReleaseEntry )
    v11 = *(ReleaseEntry + 2);
  else
    v11 = 0;
  v12 = *(MessageManager::sm_pInstance + 216);
  NativeTime = xTimer::getNativeTime();
  PassedTimeMs = xTimer::getPassedTimeMs(v12, NativeTime);
  TimeUtil::getTimeString((v11 - (PassedTimeMs * 0.001)) & ~((v11 - (PassedTimeMs * 0.001)) >> 31), 1, 0, v15);
  MovieClip::setText(v5, "time_txt", v15);
  String::~String(v15);
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000072BDC4) ----------------------------------------------------
_QWORD *__fastcall ShopSkinTeaseItem::getForcedBounds(__int64 *a1)
{
  _QWORD *v2; // x20

  (*(*a1 + 424))(a1);
  v2 = ___Znwm(0x10u);
  Rect::Rect(v2);
  DisplayObject::getBounds(a1, a1[6], v2, 0);
  (*(*a1 + 432))(a1);
  return v2;
}

//----- (00000000007EFB60) ----------------------------------------------------
// Alternative name is '_ZN17ShopSkinTeaseItemC1EPK13LogicSkinDataRK6Stringb'
void __fastcall ShopSkinTeaseItem::ShopSkinTeaseItem(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 MovieClip; // x0
  _BYTE v9[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v10; // [xsp+18h] [xbp-38h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *a1 = off_D23D68;
  *(a1 + 344) = 0u;
  *(a1 + 360) = 0u;
  *(a1 + 376) = 0;
  if ( (a4 & 1) != 0 )
  {
    ShopSkinTeaseItem::init(a1, a2, 0, 1);
  }
  else
  {
    String::String(v9, "sc/ui.sc");
    MovieClip = HomeScreen::getMovieClip(v9, a3);
    ShopSkinTeaseItem::init(a1, a2, MovieClip, 0);
    String::~String(v9);
  }
}
// D23D68: using guessed type void (__fastcall *off_D23D68[2])(ShopSkinTeaseItem *__hidden this);

//----- (00000000008C7980) ----------------------------------------------------
void __fastcall ShopSkinTeaseItem::~ShopSkinTeaseItem(void *a1)
{
  ShopSkinTeaseItem::~ShopSkinTeaseItem(a1);
  ___ZdlPv(a1);
}

//----- (0000000000947D00) ----------------------------------------------------
__int64 ShopSkinTeaseItem::getFilterType()
{
  return 8;
}
