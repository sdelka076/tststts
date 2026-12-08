//
// Group: PurchaseOfferBundlePopupHandler
// Total functions: 17
//

//----- (000000000027B8D0) ----------------------------------------------------
__int64 __fastcall PurchaseOfferBundlePopupHandler::getOfferIndex(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 *v4; // x9
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 result; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  v4 = *(LogicClientHome::getPlayerData(Home) + 240);
  v5 = *(v4 + 3);
  if ( v5 < 1 )
    return 0xFFFFFFFFLL;
  v6 = *v4;
  result = 0;
  while ( *(v6 + 8 * result) != *(a1 + 8) )
  {
    if ( ++result >= v5 )
      return 0xFFFFFFFFLL;
  }
  return result;
}

//----- (000000000027D120) ----------------------------------------------------
void __fastcall PurchaseOfferBundlePopupHandler::setupItemDesc(__int64 a1, __int64 a2, int a3)
{
  PurchaseOfferPopup::setupOfferDesc(a2, *(*(*(a1 + 8) + 8LL) + 8LL * a3));
}

//----- (00000000002C0C5C) ----------------------------------------------------
bool __fastcall PurchaseOfferBundlePopupHandler::isFree(__int64 a1)
{
  return *(*(a1 + 8) + 24LL) < 1;
}

//----- (00000000003242A8) ----------------------------------------------------
int *__fastcall PurchaseOfferBundlePopupHandler::update(int *result, long double a2)
{
  int *v2; // x19
  __int64 v4; // x20

  if ( result[7] >= 1 )
  {
    v2 = result;
    v4 = 0;
    do
      result = GemOfferItem::update(*(*(v2 + 2) + 8 * v4++), a2);
    while ( v4 < v2[7] );
  }
  return result;
}

//----- (00000000003F5904) ----------------------------------------------------
// Alternative name is '_ZN31PurchaseOfferBundlePopupHandlerD1Ev'
void __fastcall PurchaseOfferBundlePopupHandler::~PurchaseOfferBundlePopupHandler(__int64 a1)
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

  v1 = *(a1 + 28);
  *a1 = off_D2F918;
  if ( v1 )
  {
    do
    {
      v3 = *(a1 + 16);
      v4 = v1 - 1;
      v5 = *v3;
      *(a1 + 28) = v1 - 1;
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
        v4 = *(a1 + 28);
      }
      v1 = v4;
    }
    while ( v4 );
  }
  v13 = *(a1 + 16);
  *(a1 + 8) = 0;
  *(a1 + 28) = 0xFFFFFFFF00000000LL;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  if ( v13 )
    ___ZdaPv(v13);
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
}
// D2F918: using guessed type void (__fastcall *off_D2F918[2])(PurchaseOfferBundlePopupHandler *__hidden this);

//----- (00000000003F6BD0) ----------------------------------------------------
bool __fastcall PurchaseOfferBundlePopupHandler::beforeOffersReceive(__int64 a1, __int64 **a2)
{
  int v3; // w8
  __int64 v4; // x9
  __int64 *v5; // x10
  __int64 v6; // x11
  __int64 Instance; // x20
  void *String; // x0

  v3 = *(*(a1 + 8) + 48LL);
  if ( v3 < 1 )
    goto LABEL_9;
  v4 = *(a2 + 3);
  if ( v4 < 1 )
    goto LABEL_8;
  v5 = *a2;
  while ( 1 )
  {
    v6 = *v5;
    if ( *(*v5 + 48) == v3 )
      break;
    --v4;
    ++v5;
    if ( !v4 )
      goto LABEL_8;
  }
  if ( !v6 )
  {
LABEL_8:
    Instance = GUI::getInstance();
    String = StringTable::getString("TID_SHOP_OFFER_EXPIRED");
    GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
LABEL_9:
    v6 = 0;
  }
  *(a1 + 8) = v6;
  return v6 == 0;
}

//----- (00000000003FFAF8) ----------------------------------------------------
bool __fastcall PurchaseOfferBundlePopupHandler::hasDesc(__int64 a1)
{
  return !LogicOfferBundle::isSoloSkinOffer(*(a1 + 8));
}

//----- (000000000040118C) ----------------------------------------------------
void __fastcall PurchaseOfferBundlePopupHandler::setupPrice(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x8
  _DWORD v6[4]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v8; // [xsp+28h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 8);
  String::String(v7, "TID_SHOP_CLAIM");
  String::String(v6, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4799);
  LOBYTE(v4) = OfferBundleItem::setPrice(a2, v4, v7, 0, 0, v6);
  String::~String(v6);
  String::~String(v7);
  if ( (v4 & 1) != 0 )
  {
    LOBYTE(v5) = 1;
  }
  else
  {
    v5 = *(a1 + 8);
    if ( v5 )
      LOBYTE(v5) = *(v5 + 28) != 4;
  }
  *(a1 + 48) = v5;
}

//----- (000000000047910C) ----------------------------------------------------
// Alternative name is '_ZN31PurchaseOfferBundlePopupHandlerC1EP16LogicOfferBundlei'
void __fastcall PurchaseOfferBundlePopupHandler::PurchaseOfferBundlePopupHandler(__int64 a1, __int64 a2, int a3)
{
  _BYTE v4[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v5; // [xsp+18h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = off_D2F918;
  *(a1 + 8) = a2;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 32) = a3;
  String::String(v4, "show");
  if ( *(a1 + 32) == 1 )
    (*(*a1 + 176LL))(a1, v4);
  String::~String(v4);
}
// D2F918: using guessed type void (__fastcall *off_D2F918[2])(PurchaseOfferBundlePopupHandler *__hidden this);

//----- (000000000047C734) ----------------------------------------------------
bool __fastcall PurchaseOfferBundlePopupHandler::isGlowBg(__int64 a1)
{
  return LogicOfferBundle::isSoloSkinOffer(*(a1 + 8));
}

//----- (0000000000522188) ----------------------------------------------------
void __fastcall PurchaseOfferBundlePopupHandler::~PurchaseOfferBundlePopupHandler(char *a1)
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

  v1 = *(a1 + 7);
  *a1 = off_D2F918;
  if ( v1 )
  {
    do
    {
      v3 = *(a1 + 2);
      v4 = v1 - 1;
      v5 = *v3;
      *(a1 + 7) = v1 - 1;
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
        v4 = *(a1 + 7);
      }
      v1 = v4;
    }
    while ( v4 );
  }
  v13 = *(a1 + 2);
  *(a1 + 1) = 0;
  *(a1 + 28) = 0xFFFFFFFF00000000LL;
  *(a1 + 5) = 0;
  a1[48] = 0;
  if ( v13 )
    ___ZdaPv(v13);
  ___ZdlPv(a1);
}
// D2F918: using guessed type void (__fastcall *off_D2F918[2])(PurchaseOfferBundlePopupHandler *__hidden this);

//----- (000000000054352C) ----------------------------------------------------
__int64 __fastcall PurchaseOfferBundlePopupHandler::createItem(__int64 a1, int a2)
{
  __int64 v3; // x0
  __int64 v4; // x21
  int v5; // w22
  __int64 v6; // x20
  int v7; // w22
  int v8; // w23
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  __int64 *v11; // x8
  __int64 v12; // x9
  unsigned __int64 v13; // x21
  __int64 v14; // x11
  int v15; // w9
  _QWORD *v16; // x10
  __int64 v17; // x9
  bool v18; // cc
  __int64 v19; // x10
  _OWORD *v20; // x14
  __int64 *v21; // x13
  __int128 *v22; // x8
  __int64 v23; // x15
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // t1
  __int64 v27; // x8

  v3 = *(a1 + 8);
  v4 = *(*(v3 + 8) + 8LL * a2);
  if ( LogicOfferBundle::isSoloSkinOffer(v3) )
    v5 = 11;
  else
    v5 = 3;
  v6 = ___Znwm(0x60u);
  GemOfferItem::GemOfferItem(v6, v4, v5, 0);
  v7 = *(a1 + 28);
  if ( v7 != *(a1 + 24) )
    goto LABEL_25;
  v8 = 2 * v7 ? 2 * v7 : 5;
  if ( v7 >= v8 )
    goto LABEL_25;
  if ( v8 >> 61 )
    v9 = -1;
  else
    v9 = 8LL * v8;
  v10 = ___Znam(v9);
  v11 = *(a1 + 16);
  v12 = (v7 - 1);
  v13 = v10;
  if ( v7 >= 1 )
  {
    v14 = v12 + 1;
    if ( (v12 + 1) >= 4 )
    {
      v17 = 8 * v12 + 8;
      if ( v10 >= v11 + v17 || (v18 = v10 + v17 > v11, v15 = v7, v16 = v10, !v18) )
      {
        v19 = v14 & 0x1FFFFFFFCLL;
        v20 = (v10 + 16);
        v15 = v7 - (v14 & 0xFFFFFFFC);
        v21 = &v11[v19];
        v16 = (v10 + v19 * 8);
        v22 = (v11 + 2);
        v23 = v14 & 0x1FFFFFFFCLL;
        do
        {
          v24 = *(v22 - 1);
          v25 = *v22;
          v23 -= 4;
          v22 += 2;
          *(v20 - 1) = v24;
          *v20 = v25;
          v20 += 2;
        }
        while ( v23 );
        v11 = v21;
        if ( v14 == (v14 & 0x1FFFFFFFCLL) )
          goto LABEL_21;
      }
    }
    else
    {
      v15 = v7;
      v16 = v10;
    }
    do
    {
      v26 = *v11++;
      --v15;
      *v16++ = v26;
    }
    while ( v15 > 0 );
LABEL_21:
    v11 = *(a1 + 16);
  }
  if ( v11 )
  {
    ___ZdaPv(v11);
    v7 = *(a1 + 28);
  }
  *(a1 + 16) = v13;
  *(a1 + 24) = v8;
LABEL_25:
  v27 = *(a1 + 16);
  *(a1 + 28) = v7 + 1;
  *(v27 + 8LL * v7) = v6;
  return *(v6 + 24);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005F54E4) ----------------------------------------------------
_DWORD *__fastcall PurchaseOfferBundlePopupHandler::sendAnalyticEventForActionInContext(
        _DWORD *result,
        __int64 a2,
        int a3)
{
  if ( result[8] == a3 )
    return (*(*result + 176LL))(result);
  return result;
}

//----- (00000000005FCA54) ----------------------------------------------------
__int64 __fastcall PurchaseOfferBundlePopupHandler::purchaseButtonTapped(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 *v6; // x9
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x1
  int canExecute; // w0
  __int64 v11; // x20
  __int64 v12; // x21
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 *v15; // x9
  __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x1
  int v20; // w8
  __int64 v21; // x0
  _QWORD *v22; // x0
  __int64 v23; // x19
  void *v24; // x0
  __int64 v25; // x20
  __int64 v26; // x21
  int v27; // w22
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 *v30; // x9
  __int64 v31; // x8
  __int64 v32; // x9
  __int64 v33; // x7
  __int64 v34; // x19
  void *v35; // x0
  __int64 v36; // x20
  __int64 v37; // x21
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 *v40; // x9
  __int64 v41; // x8
  __int64 v42; // x9
  __int64 v43; // x1
  __int64 v44; // x19
  void *v45; // x0
  __int64 v46; // x19
  void *String; // x0
  __int64 v48; // x0
  _QWORD *v49; // x0
  int v50; // [xsp+0h] [xbp-90h]
  _QWORD v51[2]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v52[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v53[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v54[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v55[16]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v56; // [xsp+58h] [xbp-38h]

  v56 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 8);
  if ( v2 && *(v2 + 28) == 4 && (Shop::canBuyBillingPackageBundle(v2) & 1) == 0 )
    return 0;
  v3 = *(HomeMode::getInstance() + 48);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  v6 = *(LogicClientHome::getPlayerData(Home) + 240);
  v7 = *(v6 + 3);
  if ( v7 < 1 )
  {
LABEL_8:
    LODWORD(v9) = -1;
  }
  else
  {
    v8 = *v6;
    v9 = 0;
    while ( *(v8 + 8 * v9) != *(a1 + 8) )
    {
      if ( v7 == ++v9 )
        goto LABEL_8;
    }
  }
  canExecute = LogicPurchaseOfferCommand::canExecute(v3, v9, 0);
  if ( canExecute != 5 )
  {
    if ( canExecute == 2 )
    {
      String::String(v54, "not_enough_res");
      if ( *(a1 + 32) == 1 )
        (*(*a1 + 176LL))(a1, v54);
      String::~String(v54);
      v20 = *(*(a1 + 8) + 28LL);
      if ( v20 != 3 )
      {
        if ( v20 == 1 )
        {
          v46 = GUI::getInstance();
          String = StringTable::getString("TID_NOT_ENOUGH_GOLD");
          GUI::showFloaterTextAtDefaultPos(v46, String, -1, 0.0);
          v48 = HomeMode::getInstance();
          HomeMode::getHomeScreen(v48);
          v49 = HomeScreen::openShop();
          if ( v49 )
            ShopPopup::scrollToCoinPacks(v49);
        }
        else if ( !v20 )
        {
          v21 = HomeMode::getInstance();
          HomeMode::getHomeScreen(v21);
          v22 = HomeScreen::openShop();
          if ( v22 )
            ShopPopup::scrollToGemPacks(v22);
          v23 = GUI::getInstance();
          v24 = StringTable::getString("TID_NOT_ENOUGH_GEMS_TITLE");
          GUI::showFloaterTextAtDefaultPos(v23, v24, -1, 0.0);
          return 1;
        }
        return 1;
      }
      v44 = GUI::getInstance();
      v45 = StringTable::getString("TID_NOT_ENOUGH_LEGENDARY_TROPHIES");
      GUI::showFloaterTextAtDefaultPos(v44, v45, -1, 0.0);
    }
    else if ( canExecute )
    {
      String::String(v52, "error");
      if ( *(a1 + 32) == 1 )
        (*(*a1 + 176LL))(a1, v52);
      String::~String(v52);
      v34 = GUI::getInstance();
      LogicPurchaseOfferCommand::getDefaultErrorTID(v51, v50);
      v35 = StringTable::getString(v51);
      GUI::showFloaterTextAtDefaultPos(v34, v35, -1, 0.0);
      String::~String(v51);
    }
    else
    {
      String::String(v55, "buy");
      if ( *(a1 + 32) == 1 )
        (*(*a1 + 176LL))(a1, v55);
      String::~String(v55);
      if ( !*(a1 + 32) || ((*(*a1 + 48LL))(a1) & 1) != 0 )
      {
        v11 = HomeMode::getInstance();
        v12 = ___Znwm(0x28u);
        v13 = HomeMode::getInstance();
        v14 = LogicHomeMode::getHome(*(v13 + 48));
        v15 = *(LogicClientHome::getPlayerData(v14) + 240);
        v16 = *(v15 + 3);
        if ( v16 < 1 )
        {
LABEL_20:
          LODWORD(v18) = -1;
        }
        else
        {
          v17 = *v15;
          v18 = 0;
          while ( *(v17 + 8 * v18) != *(a1 + 8) )
          {
            if ( v16 == ++v18 )
              goto LABEL_20;
          }
        }
        LogicPurchaseOfferCommand::LogicPurchaseOfferCommand(v12, v18, 0);
        HomeMode::addCommand(v11, v12);
        return 1;
      }
      v36 = GUI::getInstance();
      v37 = ___Znwm(0x190u);
      v38 = HomeMode::getInstance();
      v39 = LogicHomeMode::getHome(*(v38 + 48));
      v40 = *(LogicClientHome::getPlayerData(v39) + 240);
      v41 = *(v40 + 3);
      if ( v41 < 1 )
      {
LABEL_45:
        LODWORD(v43) = -1;
      }
      else
      {
        v42 = *v40;
        v43 = 0;
        while ( *(v42 + 8 * v43) != *(a1 + 8) )
        {
          if ( v41 == ++v43 )
            goto LABEL_45;
        }
      }
      OfferPurchaseQuestionPopup::OfferPurchaseQuestionPopup(v37, v43, *(a1 + 40));
      GUI::showPopup(v36, v37, 1, 0, 1);
    }
    return 0;
  }
  String::String(v53, "select_hero");
  if ( *(a1 + 32) == 1 )
    (*(*a1 + 176LL))(a1, v53);
  String::~String(v53);
  v25 = GUI::getInstance();
  v26 = ___Znwm(0x1E0u);
  v27 = (*(**(a1 + 8) + 32LL))(*(a1 + 8), *(a1 + 8), 12);
  v28 = HomeMode::getInstance();
  v29 = LogicHomeMode::getHome(*(v28 + 48));
  v30 = *(LogicClientHome::getPlayerData(v29) + 240);
  v31 = *(v30 + 3);
  if ( v31 < 1 )
  {
LABEL_36:
    LODWORD(v33) = -1;
  }
  else
  {
    v32 = *v30;
    v33 = 0;
    while ( *(v32 + 8 * v33) != *(a1 + 8) )
    {
      if ( v31 == ++v33 )
        goto LABEL_36;
    }
  }
  SelectHeroPopup::SelectHeroPopup(v26, 5, 0, 0, 0, 0, v27, v33);
  GUI::showPopup(v25, v26, 0, 0, 0);
  return 1;
}
// 5FCDAC: variable 'v50' is possibly undefined

//----- (000000000086F520) ----------------------------------------------------
__int64 __fastcall PurchaseOfferBundlePopupHandler::getGatchaInfoType(__int64 a1)
{
  if ( ((*(**(a1 + 8) + 24LL))(*(a1 + 8), 6) & 1) != 0 )
    return 2;
  if ( ((*(**(a1 + 8) + 24LL))(*(a1 + 8), 14) & 1) != 0 )
    return 1;
  if ( ((*(**(a1 + 8) + 24LL))(*(a1 + 8), 10) & 1) != 0 )
    return 3;
  return 0xFFFFFFFFLL;
}

//----- (00000000009C2AE4) ----------------------------------------------------
__int64 __fastcall PurchaseOfferBundlePopupHandler::setParentPopup(__int64 result, __int64 a2)
{
  *(result + 40) = a2;
  return result;
}

//----- (0000000000A00F98) ----------------------------------------------------
bool __fastcall PurchaseOfferBundlePopupHandler::isWaitingForIapPrice(__int64 a1)
{
  return *(a1 + 48) == 0;
}
