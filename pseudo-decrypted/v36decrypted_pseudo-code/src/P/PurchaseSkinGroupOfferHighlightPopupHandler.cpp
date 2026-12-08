//
// Group: PurchaseSkinGroupOfferHighlightPopupHandler
// Total functions: 23
//

//----- (0000000000191474) ----------------------------------------------------
bool __fastcall PurchaseSkinGroupOfferHighlightPopupHandler::beforeOffersReceive(__int64 a1, __int64 a2)
{
  void **v3; // x8
  int v4; // w21
  __int64 v5; // x0
  unsigned __int64 v6; // x0
  __int64 v7; // x9
  __int64 *v8; // x8
  __int64 v9; // x11
  int v10; // w9
  _QWORD *v11; // x10
  void *v12; // x0
  __int64 v13; // x9
  bool v14; // cc
  __int64 v15; // x10
  _OWORD *v16; // x14
  char *v17; // x13
  __int128 *v18; // x8
  __int64 v19; // x15
  __int128 v20; // q0
  __int128 v21; // q1
  __int64 v22; // t1
  void *v24; // [xsp+8h] [xbp-38h] BYREF
  __int64 v25; // [xsp+10h] [xbp-30h]
  __int64 v26; // [xsp+18h] [xbp-28h]

  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v24 = 0;
  v25 = 0;
  PurchaseSkinGroupOfferHighlightPopupHandler::findRelatedOffers(*(a1 + 32), a2, &v24);
  v3 = (a1 + 40);
  if ( &v24 == (a1 + 40) )
  {
    v4 = *(a1 + 52);
    v12 = v24;
    if ( !v24 )
      return v4 == 0;
    goto LABEL_19;
  }
  if ( *v3 )
    ___ZdaPv(*v3);
  v4 = HIDWORD(v25);
  if ( SHIDWORD(v25) >> 61 )
    v5 = -1;
  else
    v5 = 8LL * SHIDWORD(v25);
  *(a1 + 48) = HIDWORD(v25);
  *(a1 + 52) = v4;
  v6 = ___Znam(v5);
  v7 = (v4 - 1);
  *(a1 + 40) = v6;
  if ( v4 >= 1 )
  {
    v8 = v24;
    v9 = v7 + 1;
    if ( (v7 + 1) < 4 )
    {
      v10 = v4;
      v11 = v6;
      do
      {
LABEL_17:
        v22 = *v8++;
        --v10;
        *v11++ = v22;
      }
      while ( v10 > 0 );
      goto LABEL_18;
    }
    v13 = 8 * v7 + 8;
    if ( v6 < v24 + v13 )
    {
      v14 = v6 + v13 > v24;
      v10 = v4;
      v11 = v6;
      if ( v14 )
        goto LABEL_17;
    }
    v15 = 8 * (v9 & 0x1FFFFFFFCLL);
    v16 = (v6 + 16);
    v10 = v4 - (v9 & 0xFFFFFFFC);
    v17 = v24 + v15;
    v11 = (v6 + v15);
    v18 = (v24 + 16);
    v19 = v9 & 0x1FFFFFFFCLL;
    do
    {
      v20 = *(v18 - 1);
      v21 = *v18;
      v19 -= 4;
      v18 += 2;
      *(v16 - 1) = v20;
      *v16 = v21;
      v16 += 2;
    }
    while ( v19 );
    v8 = v17;
    if ( v9 != (v9 & 0x1FFFFFFFCLL) )
      goto LABEL_17;
  }
LABEL_18:
  v12 = v24;
  if ( v24 )
LABEL_19:
    ___ZdaPv(v12);
  return v4 == 0;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000216EDC) ----------------------------------------------------
__int64 PurchaseSkinGroupOfferHighlightPopupHandler::isOpenedFromShopContext()
{
  return 1;
}

//----- (000000000024749C) ----------------------------------------------------
void __fastcall PurchaseSkinGroupOfferHighlightPopupHandler::setupOldPrice(__int64 a1, __int64 a2)
{
  __int64 v2; // x8

  if ( a2 )
  {
    v2 = *(a1 + 4);
    if ( v2 == -1 )
      *(a2 + 8) = 0;
    else
      Shop::setupOriginalPriceElement(a2, *(*(a1 + 40) + 8 * v2));
  }
}

//----- (000000000025644C) ----------------------------------------------------
__int64 __fastcall PurchaseSkinGroupOfferHighlightPopupHandler::getRemainingTime(__int64 a1)
{
  int v1; // w20
  unsigned __int64 v2; // x19
  unsigned __int64 NativeTime; // x0

  v1 = *(a1 + 24);
  v2 = *(MessageManager::sm_pInstance + 248);
  NativeTime = xTimer::getNativeTime();
  return (v1 - (xTimer::getPassedTimeMs(v2, NativeTime) * 0.001));
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000002635D0) ----------------------------------------------------
void __usercall PurchaseSkinGroupOfferHighlightPopupHandler::getItemDesc(int *a1@<X0>, _QWORD *a2@<X8>)
{
  void *String; // x0
  _QWORD *v5; // x8
  __int64 v6; // x9
  __int64 v7; // x19
  _QWORD v8[3]; // [xsp+8h] [xbp-38h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String = StringTable::getString("TID_SKIN_INFO_INCLUDES");
  v5 = *(a1 + 7);
  v6 = *a1;
  v7 = String;
  PurchaseSkinGroupOfferHighlightPopupHandler::formatSkinFeatureText(*(*v5 + 8 * v6), v8);
  operator+(v7, v8, a2);
  String::~String(v8);
}

//----- (00000000002A8B58) ----------------------------------------------------
__int64 PurchaseSkinGroupOfferHighlightPopupHandler::getGatchaInfoType()
{
  return 0xFFFFFFFFLL;
}

//----- (00000000002B2E20) ----------------------------------------------------
// Alternative name is '_ZN43PurchaseSkinGroupOfferHighlightPopupHandlerC1EPK28LogicSeasonalSkinSectionData14LogicArrayListIP16LogicOfferBundleE'
void __fastcall PurchaseSkinGroupOfferHighlightPopupHandler::PurchaseSkinGroupOfferHighlightPopupHandler(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v4; // x22
  __int64 v6; // x0
  _QWORD *v7; // x0
  __int64 v8; // x8
  __int64 *v9; // x10
  __int64 v10; // x9
  __int64 *v11; // x8
  __int64 v12; // x8
  __int64 v13; // x13
  _OWORD *v14; // x12
  __int128 *v15; // x10
  __int64 v16; // x13
  __int128 v17; // q0
  __int128 v18; // q1
  __int64 v19; // t1
  __int64 ConfData; // x0
  _DWORD *TimedIntValue; // x0
  int v22; // w8
  _QWORD *v23; // x0
  __int64 v24; // x1
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x0
  __int64 v28; // x8
  char *v29; // x0
  _BYTE v30[16]; // [xsp+0h] [xbp-40h] BYREF
  __int64 (__fastcall *v31[2])(unsigned __int64, unsigned __int64); // [xsp+10h] [xbp-30h] BYREF

  v31[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *a1 = -1;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 22) = 0;
  *(a1 + 64) = 0;
  *(a1 + 32) = a2;
  if ( a1 + 40 != a3 )
  {
    *(a1 + 40) = 0;
    *(a1 + 48) = 0;
    v4 = *(a3 + 12);
    v6 = v4 >> 61 ? -1LL : 8 * v4;
    *(a1 + 48) = v4;
    *(a1 + 52) = v4;
    v7 = ___Znam(v6);
    v8 = (v4 - 1);
    *(a1 + 40) = v7;
    if ( v4 >= 1 )
    {
      v9 = *a3;
      v10 = v8 + 1;
      if ( (v8 + 1) >= 4 )
      {
        v12 = 8 * v8 + 8;
        if ( v7 >= (v9 + v12) || (v7 + v12) <= v9 )
        {
          v13 = v10 & 0x1FFFFFFFCLL;
          v14 = v7 + 2;
          LODWORD(v4) = v4 - (v10 & 0xFFFFFFFC);
          v11 = &v9[v13];
          v7 = (v7 + v13 * 8);
          v15 = (v9 + 2);
          v16 = v10 & 0x1FFFFFFFCLL;
          do
          {
            v17 = *(v15 - 1);
            v18 = *v15;
            v16 -= 4;
            v15 += 2;
            *(v14 - 1) = v17;
            *v14 = v18;
            v14 += 2;
          }
          while ( v16 );
          if ( v10 == (v10 & 0x1FFFFFFFCLL) )
            goto LABEL_15;
        }
        else
        {
          v11 = *a3;
        }
      }
      else
      {
        v11 = *a3;
      }
      do
      {
        v19 = *v11++;
        LODWORD(v4) = v4 - 1;
        *v7++ = v19;
      }
      while ( v4 > 0 );
    }
  }
LABEL_15:
  HomeMode::getInstance();
  ConfData = HomeMode::getConfData();
  TimedIntValue = LogicConfData::getTimedIntValue(ConfData, 29);
  if ( TimedIntValue )
    v22 = TimedIntValue[3];
  else
    v22 = 0;
  *(a1 + 24) = v22;
  v23 = ___Znwm(0x10u);
  *v23 = 0;
  v23[1] = 0;
  v24 = v23;
  v25 = *(a1 + 32);
  *(a1 + 56) = v24;
  LogicDataTables::getAllSkinsForSkinSection(v25, v24);
  v26 = *(a1 + 56);
  v27 = *v26;
  v28 = *(v26 + 12);
  v31[0] = heroSkinSort;
  std::__sort<bool (*&)(LogicSkinData const*,LogicSkinData const*),LogicSkinData const**>(v27, (v27 + 8 * v28), v31);
  v29 = String::String(v30, "show");
  PurchaseSkinGroupOfferHighlightPopupHandler::sendAnalyticEventForAction(v29, v30);
  String::~String(v30);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6CA708: using guessed type __int64 __fastcall PurchaseSkinGroupOfferHighlightPopupHandler::sendAnalyticEventForAction(_QWORD, _QWORD);

//----- (00000000003B6EA8) ----------------------------------------------------
void __fastcall PurchaseSkinGroupOfferHighlightPopupHandler::popupButtonPressed(int *a1, int a2)
{
  const LogicSkinData *v3; // x19
  const LogicCharacterData *v4; // x21
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  HomePage *HomePage; // x22
  const LogicLocationData *LocationByName; // x0
  __int64 v9; // x0
  int v10; // w1
  int v11; // w3
  char *v12; // x0
  _BYTE v13[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v14[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v15; // [xsp+28h] [xbp-38h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 == -3 )
  {
    v3 = *(**(a1 + 7) + 8LL * *a1);
    v4 = *(*(v3 + 21) + 88LL);
    Instance = HomeMode::getInstance();
    HomeScreen = HomeMode::getHomeScreen(Instance);
    HomePage = HomeScreen::getHomePage(HomeScreen);
    String::String(v14, "Training");
    LocationByName = LogicDataTables::getLocationByName(v14, 0);
    HomePage::startGame(HomePage, 0, LocationByName, 4, 0, v4, 0, v3, 1);
    String::~String(v14);
    v9 = GUI::getInstance();
    if ( GUI::getShopPopup(v9) )
      v10 = 7;
    else
      v10 = 8;
    if ( a1[13] < 1 )
      v11 = -1;
    else
      v11 = *(**(a1 + 5) + 48LL);
    SessionStatics::setTrainingContext(SessionStatics::sm_pInstance, v10, v3, v11);
    v12 = String::String(v13, "try");
    PurchaseSkinGroupOfferHighlightPopupHandler::sendAnalyticEventForAction(v12, v13);
    String::~String(v13);
  }
}
// 220DB0: using guessed type _QWORD HomePage::startGame(HomePage *__hidden this, EventData *, const LogicLocationData *, int, int, const LogicCharacterData *, bool, const LogicSkinData *, bool);
// 6CA708: using guessed type __int64 __fastcall PurchaseSkinGroupOfferHighlightPopupHandler::sendAnalyticEventForAction(_QWORD, _QWORD);
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;

//----- (0000000000420AE0) ----------------------------------------------------
void __fastcall PurchaseSkinGroupOfferHighlightPopupHandler::findRelatedOffers(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x24
  __int64 *v7; // x8
  __int64 v8; // x22
  __int64 SoloSkin; // x0
  __int64 v10; // x23
  __int64 Instance; // x0
  int v12; // w26
  int v13; // w27
  __int64 v14; // x0
  unsigned __int64 v15; // x0
  __int64 *v16; // x8
  __int64 v17; // x9
  unsigned __int64 v18; // x23
  __int64 v19; // x11
  int v20; // w9
  _QWORD *v21; // x10
  __int64 v22; // x9
  bool v23; // cc
  __int64 v24; // x10
  _OWORD *v25; // x14
  __int64 *v26; // x13
  __int128 *v27; // x8
  __int64 v28; // x15
  __int128 v29; // q0
  __int128 v30; // q1
  __int64 v31; // t1

  if ( *(a2 + 12) >= 1 )
  {
    v6 = 0;
    while ( 1 )
    {
      v8 = *(*a2 + 8 * v6);
      if ( !v8 )
        goto LABEL_5;
      SoloSkin = LogicOfferBundle::getSoloSkin(*(*a2 + 8 * v6));
      if ( !SoloSkin )
        goto LABEL_5;
      v10 = SoloSkin;
      if ( !*(SoloSkin + 200) )
        goto LABEL_5;
      if ( *(v8 + 44) )
        goto LABEL_5;
      Instance = HomeMode::getInstance();
      if ( !LogicHomeMode::isPurchaseResourceUnlocked(*(Instance + 48), v8)
        || LogicDataTables::getSeasonalSkinSectionByCampaign(*(v10 + 200)) != a1 )
      {
        goto LABEL_5;
      }
      v12 = *(a3 + 12);
      if ( v12 == *(a3 + 8) )
      {
        v13 = 2 * v12 ? 2 * v12 : 5;
        if ( v12 < v13 )
          break;
      }
LABEL_4:
      v7 = *a3;
      *(a3 + 12) = v12 + 1;
      v7[v12] = v8;
LABEL_5:
      if ( ++v6 >= *(a2 + 12) )
        return;
    }
    if ( v13 >> 61 )
      v14 = -1;
    else
      v14 = 8LL * v13;
    v15 = ___Znam(v14);
    v16 = *a3;
    v17 = (v12 - 1);
    v18 = v15;
    if ( v12 < 1 )
    {
LABEL_30:
      if ( v16 )
      {
        ___ZdaPv(v16);
        v12 = *(a3 + 12);
      }
      *a3 = v18;
      *(a3 + 8) = v13;
      goto LABEL_4;
    }
    v19 = v17 + 1;
    if ( (v17 + 1) >= 4 )
    {
      v22 = v17;
      if ( v15 >= &v16[v22 + 1] || (v23 = v15 + v22 * 8 + 8 > v16, v20 = v12, v21 = v15, !v23) )
      {
        v24 = v19 & 0x1FFFFFFFCLL;
        v25 = (v15 + 16);
        v20 = v12 - (v19 & 0xFFFFFFFC);
        v26 = &v16[v24];
        v21 = (v15 + v24 * 8);
        v27 = (v16 + 2);
        v28 = v19 & 0x1FFFFFFFCLL;
        do
        {
          v29 = *(v27 - 1);
          v30 = *v27;
          v28 -= 4;
          v27 += 2;
          *(v25 - 1) = v29;
          *v25 = v30;
          v25 += 2;
        }
        while ( v28 );
        v16 = v26;
        if ( v19 == (v19 & 0x1FFFFFFFCLL) )
          goto LABEL_29;
      }
    }
    else
    {
      v20 = v12;
      v21 = v15;
    }
    do
    {
      v31 = *v16++;
      --v20;
      *v21++ = v31;
    }
    while ( v20 > 0 );
LABEL_29:
    v16 = *a3;
    goto LABEL_30;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000478BC8) ----------------------------------------------------
void __fastcall PurchaseSkinGroupOfferHighlightPopupHandler::setTitle(__int64 a1, __int64 a2)
{
  __int64 v2; // x0
  void *SectionTitleTID; // x0
  void *String; // x1

  v2 = *(a1 + 32);
  if ( v2 )
  {
    SectionTitleTID = LogicSeasonalSkinSectionData::getSectionTitleTID(v2);
    String = StringTable::getString(SectionTitleTID);
    TextField::setText(a2, String);
  }
}

//----- (00000000004863C0) ----------------------------------------------------
bool __fastcall PurchaseSkinGroupOfferHighlightPopupHandler::hasOffers(__int64 a1)
{
  return *(a1 + 52) > 0;
}

//----- (0000000000550C74) ----------------------------------------------------
void __fastcall PurchaseSkinGroupOfferHighlightPopupHandler::setupPrice(int *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x8
  __int64 v7; // x23
  __int64 v8; // x22
  bool v9; // w9
  __int64 v10; // x20
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  int *ReleaseEntry; // x21
  char *v15; // x0
  __int64 PlayerAvatar; // x0
  void *String; // x0
  _DWORD v18[4]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v19[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v20; // [xsp+28h] [xbp-38h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = a1[1];
  if ( v6 == -1 )
  {
    *(a2 + 8) = 0;
    *(a3 + 8) = 1;
    v10 = *(**(a1 + 7) + 8LL * *a1);
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    ConfData = LogicClientHome::getConfData(Home);
    ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, v10);
    if ( LogicSkinData::getObtainType(v10) == 7 )
    {
      v15 = "TID_HERO_AND_SKIN_PREVIEW_BP_SKIN";
    }
    else
    {
      HomeMode::getInstance();
      PlayerAvatar = HomeMode::getPlayerAvatar();
      if ( (LogicDataTables::hasHero(PlayerAvatar, *(*(v10 + 168) + 88LL)) & 1) != 0 )
      {
        if ( LogicSkinData::getObtainType(v10) != 3 || ReleaseEntry && ReleaseEntry[2] < 1 )
          v15 = "TID_SKIN_GROUP_POPUP_ALREADY_BOUGHT";
        else
          v15 = "TID_SKIN_COMING_SOON";
      }
      else
      {
        v15 = "TID_SKIN_GROUP_POPUP_BRAWLER_LOCKED";
      }
    }
    String = StringTable::getString(v15);
    TextField::setText(a3, String);
  }
  else
  {
    v7 = *(a2 + 96);
    v8 = *(*(a1 + 5) + 8 * v6);
    String::String(v19, "TID_SHOP_CLAIM");
    String::String(v18, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4901);
    LOBYTE(v7) = OfferBundleItem::setPrice(v7, v8, v19, 0, 0, v18);
    String::~String(v18);
    String::~String(v19);
    v9 = 1;
    if ( (v7 & 1) == 0 )
    {
      if ( v8 )
        v9 = *(v8 + 28) != 4;
      else
        v9 = 0;
    }
    *(a1 + 28) = v9;
    *(a2 + 8) = 1;
    *(a3 + 8) = 0;
  }
}

//----- (00000000005770B4) ----------------------------------------------------
void __usercall PurchaseSkinGroupOfferHighlightPopupHandler::formatSkinFeatureText(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  void *String; // x0
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0
  void *v9; // x0
  void *v10; // x0
  void *v11; // x0
  void *v12; // x0
  _DWORD v13[4]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v14[3]; // [xsp+18h] [xbp-38h] BYREF

  v14[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  StringBuilder::StringBuilder(v14);
  LogicSkinData::getSkinFeatureLineTID(a1, 0, v13);
  if ( v13[0] )
  {
    if ( StringBuilder::length(v14) >= 1 )
      StringBuilder::append(v14, "\n");
    String = StringTable::getString(v13);
    StringBuilder::append(v14, String);
    String::~String(v13);
    LogicSkinData::getSkinFeatureLineTID(a1, 1u, v13);
    if ( v13[0] )
    {
      if ( StringBuilder::length(v14) >= 1 )
        StringBuilder::append(v14, "\n");
      v5 = StringTable::getString(v13);
      StringBuilder::append(v14, v5);
      String::~String(v13);
      LogicSkinData::getSkinFeatureLineTID(a1, 2u, v13);
      if ( v13[0] )
      {
        if ( StringBuilder::length(v14) >= 1 )
          StringBuilder::append(v14, "\n");
        v6 = StringTable::getString(v13);
        StringBuilder::append(v14, v6);
        String::~String(v13);
        LogicSkinData::getSkinFeatureLineTID(a1, 3u, v13);
        if ( v13[0] )
        {
          if ( StringBuilder::length(v14) >= 1 )
            StringBuilder::append(v14, "\n");
          v7 = StringTable::getString(v13);
          StringBuilder::append(v14, v7);
          String::~String(v13);
          LogicSkinData::getSkinFeatureLineTID(a1, 4u, v13);
          if ( v13[0] )
          {
            if ( StringBuilder::length(v14) >= 1 )
              StringBuilder::append(v14, "\n");
            v8 = StringTable::getString(v13);
            StringBuilder::append(v14, v8);
            String::~String(v13);
            LogicSkinData::getSkinFeatureLineTID(a1, 5u, v13);
            if ( v13[0] )
            {
              if ( StringBuilder::length(v14) >= 1 )
                StringBuilder::append(v14, "\n");
              v9 = StringTable::getString(v13);
              StringBuilder::append(v14, v9);
              String::~String(v13);
              LogicSkinData::getSkinFeatureLineTID(a1, 6u, v13);
              if ( v13[0] )
              {
                if ( StringBuilder::length(v14) >= 1 )
                  StringBuilder::append(v14, "\n");
                v10 = StringTable::getString(v13);
                StringBuilder::append(v14, v10);
                String::~String(v13);
                LogicSkinData::getSkinFeatureLineTID(a1, 7u, v13);
                if ( v13[0] )
                {
                  if ( StringBuilder::length(v14) >= 1 )
                    StringBuilder::append(v14, "\n");
                  v11 = StringTable::getString(v13);
                  StringBuilder::append(v14, v11);
                  String::~String(v13);
                  LogicSkinData::getSkinFeatureLineTID(a1, 8u, v13);
                  if ( v13[0] )
                  {
                    if ( StringBuilder::length(v14) >= 1 )
                      StringBuilder::append(v14, "\n");
                    v12 = StringTable::getString(v13);
                    StringBuilder::append(v14, v12);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  String::~String(v13);
  StringBuilder::toString(v14, a2);
  StringBuilder::~StringBuilder(v14);
}

//----- (0000000000582F5C) ----------------------------------------------------
void __fastcall PurchaseSkinGroupOfferHighlightPopupHandler::setupItemDesc(int *a1, __int64 a2)
{
  _QWORD *v2; // x8
  __int64 v3; // x10
  __int64 v4; // x11
  __int64 v7; // x8
  __int64 v8; // x1
  __int64 v9; // x2

  v2 = *(a1 + 7);
  v4 = *a1;
  v3 = a1[1];
  v7 = *(*v2 + 8 * v4);
  if ( v3 == -1 )
  {
    v9 = 0;
    v8 = v7;
  }
  else
  {
    v8 = v7;
    v9 = **(*(*(a1 + 5) + 8 * v3) + 8LL);
  }
  PurchaseSkinGroupOfferPopup::setupOfferDesc(a2, v8, v9);
}

//----- (00000000005E6950) ----------------------------------------------------
void __fastcall PurchaseSkinGroupOfferHighlightPopupHandler::setUpHighlightItem(
        int *a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // w22
  __int64 i; // x22
  signed __int64 v9; // x8
  signed __int64 v10; // x9
  unsigned __int64 v11; // x10
  int *v12; // x8
  __int64 v13; // x23
  __int64 v14; // x8
  char *v15; // x1
  _QWORD *v16; // x8
  __int64 v17; // x22
  __int64 v18; // x23
  __int64 v19; // x24
  __int64 MovieClipByName; // x23
  long double v21; // q0
  _QWORD *v22; // x0
  __int64 v23; // x0
  long double v24; // q0
  __int64 v25; // x25
  __int64 v26; // x0
  void *ShopTID; // x0
  void *String; // x0
  void *v29; // x25
  void *v30; // x0
  void *v31; // x25
  __int64 TextFieldByName; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  char *v35; // x0
  void *v36; // x0
  __int64 v37; // x0
  __int64 v38; // x24
  void *PurchasePopupBg; // x0
  int FrameIndex; // w0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x8
  __int64 v44; // x21
  __int64 v45; // x21
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x20
  __int64 IncludedCampaign; // x0
  _BYTE v50[16]; // [xsp+8h] [xbp-B8h] BYREF
  _BYTE v51[16]; // [xsp+18h] [xbp-A8h] BYREF
  int v52[4]; // [xsp+28h] [xbp-98h] BYREF
  _QWORD v53[2]; // [xsp+38h] [xbp-88h] BYREF
  int v54[4]; // [xsp+48h] [xbp-78h] BYREF
  _QWORD v55[3]; // [xsp+58h] [xbp-68h] BYREF

  v6 = a2;
  v55[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 == -1 )
  {
    if ( a1[13] >= 1 )
    {
      for ( i = 0; i < a1[13]; ++i )
      {
        LogicOfferBundle::getSoloSkin(*(*(a1 + 5) + 8 * i));
        v9 = *(*(a1 + 7) + 12LL);
        if ( v9 >= 1 )
        {
          if ( v9 == 1 )
          {
            v10 = 0;
          }
          else
          {
            v10 = v9 & 0xFFFFFFFFFFFFFFFELL;
            v11 = v9 & 0xFFFFFFFFFFFFFFFELL;
            do
              v11 -= 2LL;
            while ( v11 );
            if ( v10 == v9 )
              continue;
          }
          do
            ++v10;
          while ( v10 < v9 );
        }
      }
    }
    v6 = 0;
  }
  if ( *a1 != v6 )
  {
    v12 = *(a1 + 8);
    if ( v12[3] >= 1 )
    {
      v13 = 0;
      do
      {
        v14 = *v12;
        if ( v6 == v13 )
          v15 = "selected";
        else
          v15 = "idle";
        MovieClip::gotoAndStop(*(*(v14 + 8 * v13) + 96LL), v15);
        v12 = *(a1 + 8);
        ++v13;
      }
      while ( v13 < v12[3] );
    }
    v16 = *(a1 + 7);
    *a1 = v6;
    a1[1] = -1;
    v17 = *(*v16 + 8LL * v6);
    if ( a1[13] < 1 )
    {
LABEL_25:
      v19 = 0;
    }
    else
    {
      v18 = 0;
      while ( 1 )
      {
        v19 = *(*(a1 + 5) + 8 * v18);
        if ( LogicOfferBundle::getSoloSkin(v19) == v17 )
          break;
        if ( ++v18 >= a1[13] )
          goto LABEL_25;
      }
      a1[1] = v18;
    }
    MovieClipByName = MovieClip::getMovieClipByName(a3, "hero_item_1");
    MovieClip::setChildVisible(MovieClipByName, "glow", 0);
    v22 = *(a1 + 1);
    if ( v22 )
    {
      LODWORD(v21) = 0;
      HeroModelItem::setCurrentSkin(v22, v17, v21);
    }
    else
    {
      v23 = ___Znwm(0x38u);
      LODWORD(v24) = 0;
      v25 = v23;
      HeroModelItem::HeroModelItem(v23, v17, MovieClipByName, v24);
      v26 = *(a1 + 4);
      *(a1 + 1) = v25;
      *(v25 + 48) = LogicSeasonalSkinSectionData::getIncludedCampaign(v26, 0);
    }
    *(a1 + 29) = 1;
    ShopTID = LogicSkinData::getShopTID(v17);
    String = StringTable::getString(ShopTID);
    MovieClip::setText(a3, "info_title", String);
    v29 = StringTable::getString("TID_SKIN_INFO_INCLUDES");
    PurchaseSkinGroupOfferHighlightPopupHandler::formatSkinFeatureText(*(**(a1 + 7) + 8LL * *a1), v55);
    operator+(v29, v55, v53);
    String::~String(v55);
    v30 = StringTable::getString(v53);
    String::String(v54, v30);
    String::~String(v53);
    if ( LogicSkinData::isLastChance(v17) )
    {
      v31 = StringTable::getString("TID_SHOP_SKIN_DESC_LAST_CHANCE_INFO");
      String::String(v51, "<INFO>");
      String::replace(v31, v51, v54, v52);
      String::operator=(v54, v52);
      String::~String(v52);
      String::~String(v51);
    }
    MovieClip::setText(a3, "info_txt", v54);
    TextFieldByName = MovieClip::getTextFieldByName(a3, "info_title");
    MovieClipHelper::handleRTL(TextFieldByName);
    v33 = MovieClip::getTextFieldByName(a3, "info_txt");
    MovieClipHelper::handleRTL(v33);
    v34 = MovieClip::getTextFieldByName(a3, "info_subtitle");
    MovieClipHelper::handleRTL(v34);
    MovieClip::setChildVisible(a3, "rarity_bg", 0);
    v35 = "TID_SHOP_OFFER_NEW_SKIN_LABEL";
    if ( v19 && *(v19 + 28) == 3 )
      v35 = "TID_SHOP_OFFER_STAR_SKIN_LABEL";
    v36 = StringTable::getString(v35);
    String::String(v50, v36);
    MovieClip::setText(a3, "info_subtitle", v50);
    v37 = MovieClip::getMovieClipByName(a3, "theme_bgr");
    if ( v37 )
    {
      v38 = v37;
      *(v37 + 64) = 0;
      MovieClip::stop(v37);
      PurchasePopupBg = LogicSeasonalSkinSectionData::getPurchasePopupBg(*(a1 + 4));
      FrameIndex = MovieClip::getFrameIndex(v38, PurchasePopupBg);
      if ( FrameIndex != -1 )
        MovieClip::gotoAndStopFrameIndex(v38, FrameIndex);
    }
    v41 = MovieClip::getTextFieldByName(a3, "not_purchasable_txt");
    PurchaseSkinGroupOfferHighlightPopupHandler::setupPrice(a1, a4, v41);
    v42 = MovieClip::getMovieClipByName(a3, "old_price_container");
    if ( v42 )
    {
      v43 = a1[1];
      if ( v43 == -1 )
        *(v42 + 8) = 0;
      else
        Shop::setupOriginalPriceElement(v42, *(*(a1 + 5) + 8 * v43));
    }
    if ( LogicSeasonalSkinSectionData::checkDataFromOffers(*(a1 + 4)) )
    {
      if ( a1[13] < 1 )
      {
LABEL_47:
        v45 = 0;
      }
      else
      {
        v44 = 0;
        while ( LogicOfferBundle::getSoloSkin(*(*(a1 + 5) + 8 * v44)) != v17 )
        {
          if ( ++v44 >= a1[13] )
            goto LABEL_47;
        }
        v45 = *(*(a1 + 5) + 8 * v44);
      }
      MovieClip::setChildVisible(a3, "hero_state_info", 1);
      v46 = MovieClip::getMovieClipByName(a3, "hero_state_info");
      Shop::setSkinOfferState(v46, v17, v45);
    }
    else
    {
      MovieClip::setChildVisible(a3, "hero_state_info", 0);
    }
    v47 = MovieClip::getMovieClipByName(MovieClipByName, "skin_source_icon");
    if ( v47 )
    {
      v48 = v47;
      IncludedCampaign = LogicSeasonalSkinSectionData::getIncludedCampaign(*(a1 + 4), 0);
      EntryInfo::setupSkinInfoIcon(v48, v17, IncludedCampaign);
    }
    String::~String(v50);
    String::~String(v54);
  }
}
// 5E6B00: variable 'v21' is possibly undefined
// 5E6B20: variable 'v24' is possibly undefined

//----- (00000000005F68E0) ----------------------------------------------------
void __fastcall PurchaseSkinGroupOfferHighlightPopupHandler::setUpHighlightSkin(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v4; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 v7; // x8

  if ( a2 )
  {
    v4 = *(a1 + 56);
    v5 = *(v4 + 3);
    if ( v5 >= 1 )
    {
      v6 = *v4;
      v7 = 0;
      while ( *(v6 + 8 * v7) != a2 )
      {
        if ( ++v7 >= v5 )
          return;
      }
      PurchaseSkinGroupOfferHighlightPopupHandler::setUpHighlightItem(a1, v7, a3, a4);
    }
  }
}

//----- (000000000068B428) ----------------------------------------------------
__int64 PurchaseSkinGroupOfferHighlightPopupHandler::isGlowBg()
{
  return 1;
}

//----- (00000000006E5C94) ----------------------------------------------------
__int64 __fastcall PurchaseSkinGroupOfferHighlightPopupHandler::purchaseButtonTapped(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x21
  __int64 Instance; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x23
  __int64 v8; // x0
  __int64 Home; // x0
  __int64 *v10; // x9
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x1
  int canExecute; // w0
  char *v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x21
  __int64 v20; // x19
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 *v23; // x9
  __int64 v24; // x8
  __int64 v25; // x9
  __int64 v26; // x1
  char *v28; // x0
  int v29; // w8
  __int64 v30; // x0
  _QWORD *v31; // x0
  __int64 v32; // x19
  char *v33; // x0
  char *v34; // x0
  __int64 v35; // x19
  void *v36; // x0
  __int64 v37; // x19
  void *String; // x0
  __int64 v39; // x0
  _QWORD *v40; // x0
  void *v41; // x0
  int v42; // [xsp+0h] [xbp-80h]
  _QWORD v43[2]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v44[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v45[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v46[16]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v47; // [xsp+48h] [xbp-38h]

  v47 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 4);
  if ( v1 == -1 )
    return 0;
  v3 = *(*(a1 + 40) + 8 * v1);
  Instance = HomeMode::getInstance();
  v5 = *(a1 + 4);
  v6 = *(Instance + 48);
  if ( v5 == -1
    || (v7 = *(*(a1 + 40) + 8 * v5),
        v8 = HomeMode::getInstance(),
        Home = LogicHomeMode::getHome(*(v8 + 48)),
        v10 = *(LogicClientHome::getPlayerData(Home) + 240),
        v11 = *(v10 + 3),
        v11 < 1) )
  {
LABEL_7:
    LODWORD(v13) = -1;
  }
  else
  {
    v12 = *v10;
    v13 = 0;
    while ( *(v12 + 8 * v13) != v7 )
    {
      if ( v11 == ++v13 )
        goto LABEL_7;
    }
  }
  canExecute = LogicPurchaseOfferCommand::canExecute(v6, v13, 0);
  if ( canExecute == 2 )
  {
    v28 = String::String(v45, "not_enough_res");
    PurchaseSkinGroupOfferHighlightPopupHandler::sendAnalyticEventForAction(v28, v45);
    String::~String(v45);
    v29 = *(v3 + 28);
    if ( v29 == 3 )
    {
      v32 = GUI::getInstance();
      v33 = "TID_NOT_ENOUGH_LEGENDARY_TROPHIES";
    }
    else
    {
      if ( v29 == 1 )
      {
        v37 = GUI::getInstance();
        String = StringTable::getString("TID_NOT_ENOUGH_GOLD");
        GUI::showFloaterTextAtDefaultPos(v37, String, -1, 0.0);
        v39 = HomeMode::getInstance();
        HomeMode::getHomeScreen(v39);
        v40 = HomeScreen::openShop();
        if ( v40 )
        {
          ShopPopup::scrollToCoinPacks(v40);
          return 1;
        }
        return 1;
      }
      if ( v29 )
        return 1;
      v30 = HomeMode::getInstance();
      HomeMode::getHomeScreen(v30);
      v31 = HomeScreen::openShop();
      if ( v31 )
        ShopPopup::scrollToGemPacks(v31);
      v32 = GUI::getInstance();
      v33 = "TID_NOT_ENOUGH_GEMS_TITLE";
    }
    v41 = StringTable::getString(v33);
    GUI::showFloaterTextAtDefaultPos(v32, v41, -1, 0.0);
    return 1;
  }
  if ( canExecute )
  {
    v34 = String::String(v44, "error");
    PurchaseSkinGroupOfferHighlightPopupHandler::sendAnalyticEventForAction(v34, v44);
    String::~String(v44);
    v35 = GUI::getInstance();
    LogicPurchaseOfferCommand::getDefaultErrorTID(v43, v42);
    v36 = StringTable::getString(v43);
    GUI::showFloaterTextAtDefaultPos(v35, v36, -1, 0.0);
    String::~String(v43);
    return 0;
  }
  v15 = String::String(v46, "buy");
  PurchaseSkinGroupOfferHighlightPopupHandler::sendAnalyticEventForAction(v15, v46);
  String::~String(v46);
  v16 = HomeMode::getInstance();
  v17 = ___Znwm(0x28u);
  v18 = *(a1 + 4);
  v19 = v17;
  if ( v18 == -1
    || (v20 = *(*(a1 + 40) + 8 * v18),
        v21 = HomeMode::getInstance(),
        v22 = LogicHomeMode::getHome(*(v21 + 48)),
        v23 = *(LogicClientHome::getPlayerData(v22) + 240),
        v24 = *(v23 + 3),
        v24 < 1) )
  {
LABEL_15:
    LODWORD(v26) = -1;
  }
  else
  {
    v25 = *v23;
    v26 = 0;
    while ( *(v25 + 8 * v26) != v20 )
    {
      if ( v24 == ++v26 )
        goto LABEL_15;
    }
  }
  LogicPurchaseOfferCommand::LogicPurchaseOfferCommand(v19, v26, 0);
  HomeMode::addCommand(v16, v19);
  return 1;
}
// 6E5E88: variable 'v42' is possibly undefined
// 6CA708: using guessed type __int64 __fastcall PurchaseSkinGroupOfferHighlightPopupHandler::sendAnalyticEventForAction(_QWORD, _QWORD);

//----- (000000000073BE54) ----------------------------------------------------
void __fastcall PurchaseSkinGroupOfferHighlightPopupHandler::update(__int64 a1, long double a2)
{
  HeroModelItem::update(*(a1 + 8), a2);
  if ( *(a1 + 29) )
  {
    HeroModelItem::playIntroSingleItemOfferConfirmation(*(a1 + 8));
    *(a1 + 29) = 0;
  }
}

//----- (000000000074C54C) ----------------------------------------------------
__int64 __fastcall PurchaseSkinGroupOfferHighlightPopupHandler::getOfferIndex(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 *v5; // x9
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 result; // x0

  v1 = *(a1 + 4);
  if ( v1 == -1 )
    return 0xFFFFFFFFLL;
  v2 = *(*(a1 + 40) + 8 * v1);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  v5 = *(LogicClientHome::getPlayerData(Home) + 240);
  v6 = *(v5 + 3);
  if ( v6 < 1 )
    return 0xFFFFFFFFLL;
  v7 = *v5;
  result = 0;
  while ( *(v7 + 8 * result) != v2 )
  {
    if ( ++result >= v6 )
      return 0xFFFFFFFFLL;
  }
  return result;
}

//----- (000000000086791C) ----------------------------------------------------
__int64 __fastcall PurchaseSkinGroupOfferHighlightPopupHandler::setUpSkinButtons(_QWORD *a1, __int64 a2)
{
  __int64 MovieClipByName; // x21
  __int64 v5; // x22
  __int64 v6; // x23
  float v7; // s8
  float v8; // s9
  float v9; // s10
  float v10; // s11
  __int64 *v11; // x0
  __int64 v12; // x19
  __int64 *v13; // x22
  unsigned __int64 v14; // x8
  __int64 v15; // x0
  __int64 result; // x0
  __int64 v17; // x22
  float v18; // s9
  float v19; // s10
  __int64 *v20; // x8
  __int64 v21; // x8
  __int64 v22; // x1
  __int64 v23; // x25
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  char hasUnlockedSkin; // w26
  int ObtainType; // w27
  __int64 PlayerAvatar; // x0
  int hasHero; // w23
  bool shouldShowForSkin; // w28
  char v32; // w19
  __int64 v33; // x24
  __int64 MovieClip; // x0
  float v35; // s8
  float v36; // s0
  __int64 v37; // x0
  char v38; // w8
  _QWORD *v39; // x20
  __int64 v40; // x23
  void *IconOverride; // x0
  __int64 v42; // x0
  __int64 PictoEmoteForCharacter; // x23
  void *FileName; // x25
  void *ExportName; // x0
  __int64 v46; // x23
  int FrameIndex; // w1
  _QWORD *v48; // x23
  __int64 ChildByName; // x0
  __int64 v50; // x23
  int v51; // w26
  int v52; // w27
  __int64 v53; // x0
  unsigned __int64 v54; // x0
  __int64 *v55; // x8
  __int64 v56; // x9
  unsigned __int64 v57; // x25
  __int64 v58; // x11
  int v59; // w9
  _QWORD *v60; // x10
  __int64 v61; // x9
  bool v62; // cc
  __int64 v63; // x10
  _OWORD *v64; // x14
  __int64 *v65; // x13
  __int128 *v66; // x8
  __int64 v67; // x15
  __int128 v68; // q0
  __int128 v69; // q1
  __int64 v70; // t1
  int v71; // [xsp+0h] [xbp-B0h]
  int v72; // [xsp+0h] [xbp-B0h]
  int v73; // [xsp+0h] [xbp-B0h]
  int v74; // [xsp+0h] [xbp-B0h]
  int v75; // [xsp+0h] [xbp-B0h]
  int v76; // [xsp+0h] [xbp-B0h]
  int v77; // [xsp+0h] [xbp-B0h]
  int v78; // [xsp+0h] [xbp-B0h]
  _QWORD *v79; // [xsp+10h] [xbp-A0h]
  __int64 v80; // [xsp+20h] [xbp-90h]
  _QWORD v81[3]; // [xsp+28h] [xbp-88h] BYREF

  v81[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v81, "skin_sub_item_0%i", v71);
  MovieClip::setChildVisible(a2, v81, 0);
  String::~String(v81);
  String::format(v81, "skin_sub_item_0%i", v72);
  MovieClip::setChildVisible(a2, v81, 0);
  String::~String(v81);
  String::format(v81, "skin_sub_item_0%i", v73);
  MovieClip::setChildVisible(a2, v81, 0);
  String::~String(v81);
  String::format(v81, "skin_sub_item_0%i", v74);
  MovieClip::setChildVisible(a2, v81, 0);
  String::~String(v81);
  String::format(v81, "skin_sub_item_0%i", v75);
  MovieClip::setChildVisible(a2, v81, 0);
  String::~String(v81);
  String::format(v81, "skin_sub_item_0%i", v76);
  MovieClip::setChildVisible(a2, v81, 0);
  String::~String(v81);
  String::format(v81, "skin_sub_item_0%i", v77);
  MovieClip::setChildVisible(a2, v81, 0);
  String::~String(v81);
  String::format(v81, "skin_sub_item_0%i", v78);
  MovieClip::setChildVisible(a2, v81, 0);
  String::~String(v81);
  MovieClipByName = MovieClip::getMovieClipByName(a2, "skin_sub_item_01");
  v5 = MovieClip::getMovieClipByName(a2, "skin_sub_item_02");
  v80 = a2;
  v6 = MovieClip::getMovieClipByName(a2, "skin_sub_item_05");
  v7 = DisplayObject::getX(v5);
  v8 = DisplayObject::getX(MovieClipByName);
  v9 = DisplayObject::getY(v6);
  v10 = DisplayObject::getY(MovieClipByName);
  v11 = ___Znwm(0x10u);
  v12 = a1[7];
  v13 = v11;
  v14 = *(v12 + 12);
  *v11 = 0;
  v11[1] = 0;
  *(v11 + 2) = v14;
  if ( v14 >> 61 )
    v15 = -1;
  else
    v15 = 8 * v14;
  result = ___Znam(v15);
  *v13 = result;
  a1[8] = v13;
  if ( *(v12 + 12) >= 1 )
  {
    v17 = 0;
    v18 = v7 - v8;
    v19 = v9 - v10;
    v79 = a1;
    while ( 1 )
    {
      v23 = *(*v12 + 8 * v17);
      Instance = HomeMode::getInstance();
      Home = LogicHomeMode::getHome(*(Instance + 48));
      PlayerData = LogicClientHome::getPlayerData(Home);
      hasUnlockedSkin = LogicDailyData::hasUnlockedSkin(PlayerData, v23);
      ObtainType = LogicSkinData::getObtainType(v23);
      HomeMode::getInstance();
      PlayerAvatar = HomeMode::getPlayerAvatar();
      hasHero = LogicDataTables::hasHero(PlayerAvatar, *(*(v23 + 168) + 88LL));
      shouldShowForSkin = ShopSkinTeaseItem::shouldShowForSkin(v23);
      v32 = 0;
      if ( (hasUnlockedSkin & 1) == 0 && ObtainType != 7 )
        v32 = (hasHero | shouldShowForSkin) ^ 1;
      v33 = ___Znwm(0x150u);
      GameButton::GameButton(v33);
      MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "skin_sub_item_shop");
      (*(*v33 + 296LL))(v33, MovieClip, 1);
      Sprite::addChild(v80, v33);
      v35 = DisplayObject::getX(MovieClipByName) + (v18 * (v17 % 3));
      v36 = DisplayObject::getY(MovieClipByName);
      DisplayObject::setXY(v33, v35, v36 + (v19 * (v17 / 3)));
      v37 = *(v33 + 96);
      *(v33 + 280) = v17 + 1000;
      MovieClip::gotoAndStop(v37, "idle");
      MovieClip::setChildVisible(*(v33 + 96), "checkmark", hasUnlockedSkin & 1);
      v38 = ObtainType != 7;
      if ( ObtainType == 7 )
      {
        v39 = v79;
      }
      else
      {
        v39 = v79;
        if ( ((hasHero ^ 1) & 1) == 0 )
          v38 = shouldShowForSkin | v32;
      }
      MovieClip::setChildVisible(*(v33 + 96), "lock", v38 & 1);
      MovieClip::setChildVisible(*(v33 + 96), "bp", (ObtainType == 7) & (hasUnlockedSkin ^ 1));
      if ( *LogicSkinData::getIconOverride(v23) )
      {
        v40 = *(v33 + 96);
        IconOverride = LogicSkinData::getIconOverride(v23);
        v42 = ResourceManager::getMovieClip("sc/ui.sc", IconOverride);
        MovieClip::changeTimelineChild(v40, "icon_skin_sub_ph", v42);
      }
      else
      {
        PictoEmoteForCharacter = LogicDataTables::getPictoEmoteForCharacter(*(*(v23 + 168) + 88LL));
        FileName = LogicEmoteData::getFileName(PictoEmoteForCharacter);
        ExportName = LogicEmoteData::getExportName(PictoEmoteForCharacter);
        v46 = ResourceManager::getMovieClip(FileName, ExportName);
        MovieClip::changeTimelineChild(*(v33 + 96), "icon_skin_sub_ph", v46);
        FrameIndex = MovieClip::getFrameIndex(v46, "still");
        if ( FrameIndex <= 0 )
          FrameIndex = MovieClip::getTotalFrames(v46) - 1;
        MovieClip::gotoAndStopFrameIndex(v46, FrameIndex);
      }
      v48 = ___Znwm(0x10u);
      Rect::Rect(v48);
      ChildByName = MovieClip::getChildByName(*(v33 + 96), "tap_area");
      DisplayObject::getBounds(ChildByName, *(v33 + 96), v48, 0);
      Sprite::setHitArea(v33, v48);
      v50 = v39[8];
      v51 = *(v50 + 12);
      if ( v51 != *(v50 + 8) )
        goto LABEL_7;
      v52 = 2 * v51 ? 2 * v51 : 5;
      if ( v51 >= v52 )
        goto LABEL_7;
      v53 = v52 >> 61 ? -1LL : 8LL * v52;
      v54 = ___Znam(v53);
      v55 = *v50;
      v56 = (v51 - 1);
      v57 = v54;
      if ( v51 >= 1 )
        break;
LABEL_41:
      if ( v55 )
      {
        ___ZdaPv(v55);
        v51 = *(v50 + 12);
      }
      *v50 = v57;
      *(v50 + 8) = v52;
LABEL_7:
      v20 = *v50;
      *(v50 + 12) = v51 + 1;
      v20[v51] = v33;
      v21 = v39[2];
      if ( v21 )
        v22 = v21 + 96;
      else
        v22 = 0;
      result = CustomButton::setButtonListener(v33, v22);
      v12 = v39[7];
      if ( ++v17 >= *(v12 + 12) )
        return result;
    }
    v58 = v56 + 1;
    if ( (v56 + 1) >= 4 )
    {
      v61 = v56;
      if ( v54 >= &v55[v61 + 1] || (v62 = v54 + v61 * 8 + 8 > v55, v59 = v51, v60 = v54, !v62) )
      {
        v63 = v58 & 0x1FFFFFFFCLL;
        v64 = (v54 + 16);
        v59 = v51 - (v58 & 0xFFFFFFFC);
        v65 = &v55[v63];
        v60 = (v54 + v63 * 8);
        v66 = (v55 + 2);
        v67 = v58 & 0x1FFFFFFFCLL;
        do
        {
          v68 = *(v66 - 1);
          v69 = *v66;
          v67 -= 4;
          v66 += 2;
          *(v64 - 1) = v68;
          *v64 = v69;
          v64 += 2;
        }
        while ( v67 );
        v55 = v65;
        if ( v58 == (v58 & 0x1FFFFFFFCLL) )
          goto LABEL_40;
      }
    }
    else
    {
      v59 = v51;
      v60 = v54;
    }
    do
    {
      v70 = *v55++;
      --v59;
      *v60++ = v70;
    }
    while ( v59 > 0 );
LABEL_40:
    v55 = *v50;
    goto LABEL_41;
  }
  return result;
}
// 867970: variable 'v71' is possibly undefined
// 867998: variable 'v72' is possibly undefined
// 8679C0: variable 'v73' is possibly undefined
// 8679E8: variable 'v74' is possibly undefined
// 867A10: variable 'v75' is possibly undefined
// 867A38: variable 'v76' is possibly undefined
// 867A60: variable 'v77' is possibly undefined
// 867A88: variable 'v78' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008EFAE8) ----------------------------------------------------
// Alternative name is '_ZN43PurchaseSkinGroupOfferHighlightPopupHandlerD1Ev'
void __fastcall PurchaseSkinGroupOfferHighlightPopupHandler::~PurchaseSkinGroupOfferHighlightPopupHandler(_QWORD *a1)
{
  __int64 v1; // x20
  __int64 v3; // x21
  _QWORD *v4; // x8
  __int64 v5; // x0
  void **v6; // x20
  __int64 v7; // x0
  void *v8; // x0
  _QWORD *v9; // x19
  void *v10; // t1

  v1 = a1[8];
  if ( *(v1 + 12) >= 1 )
  {
    v3 = 0;
    do
    {
      v4 = *v1;
      v5 = *(*v1 + 8 * v3);
      if ( v5 )
      {
        (*(*v5 + 8LL))(v5);
        v4 = *a1[8];
      }
      v4[v3] = 0;
      v1 = a1[8];
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
  }
  if ( v1 )
  {
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
  }
  v6 = a1[7];
  a1[8] = 0;
  if ( v6 )
  {
    if ( *v6 )
      ___ZdaPv(*v6);
    ___ZdlPv(v6);
  }
  v7 = a1[1];
  a1[7] = 0;
  if ( v7 )
    (*(*v7 + 24LL))(v7);
  a1[4] = 0;
  *a1 = -1;
  a1[1] = 0;
  a1[2] = 0;
  *(a1 + 22) = 0;
  a1[7] = 0;
  a1[8] = 0;
  v10 = a1[5];
  v9 = a1 + 5;
  v8 = v10;
  if ( v10 )
    ___ZdaPv(v8);
  *v9 = 0;
  v9[1] = 0;
}

//----- (0000000000953390) ----------------------------------------------------
bool __fastcall PurchaseSkinGroupOfferHighlightPopupHandler::isFree(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 4);
  return v1 != -1 && *(*(*(a1 + 40) + 8 * v1) + 24LL) < 1;
}
