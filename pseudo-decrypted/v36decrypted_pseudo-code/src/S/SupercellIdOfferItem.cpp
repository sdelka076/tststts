//
// Group: SupercellIdOfferItem
// Total functions: 8
//

//----- (00000000002D6D18) ----------------------------------------------------
void __fastcall SupercellIdOfferItem::init(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x8
  __int64 MovieClipByName; // x0
  __int64 v7; // x21
  void *String; // x0
  __int64 TextFieldByName; // x0
  __int64 v10; // x19
  void *v11; // x20
  _QWORD *SkinByName; // x21
  void *TID; // x0
  void *v14; // x0
  _BYTE v15[16]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v16[16]; // [xsp+18h] [xbp-88h] BYREF
  int v17[4]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v18[16]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v19[16]; // [xsp+48h] [xbp-58h] BYREF
  _BYTE v20[16]; // [xsp+58h] [xbp-48h] BYREF
  _BYTE v21[16]; // [xsp+68h] [xbp-38h] BYREF
  __int64 v22; // [xsp+78h] [xbp-28h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = *a1;
  *(a1 + 89) = 0;
  *(a1 + 93) = 0;
  (*(v5 + 296))(a1, a2, 1);
  MovieClipByName = MovieClip::getMovieClipByName(a2, "button_connect");
  if ( MovieClipByName )
  {
    v7 = MovieClipByName;
    String = StringTable::getString("TID_SHOP_SCID_SKIN_OFFER_CLAIM");
    MovieClip::setText(v7, "txt", String);
  }
  TextFieldByName = MovieClip::getTextFieldByName(a2, "title_txt");
  if ( TextFieldByName )
  {
    v10 = TextFieldByName;
    *(TextFieldByName + 78) = 1;
    TextField::setMultiLine(TextFieldByName, 1);
    v11 = StringTable::getString(a3);
    String::String(v18, "<NAME>");
    String::String(v21, "BarkeepWizard");
    SkinByName = LogicDataTables::getSkinByName(v21, 0);
    String::~String(v21);
    TID = LogicData::getTID(SkinByName);
    v14 = StringTable::getString(TID);
    StringTable::stripLineBreaks(v14, v17);
    String::replace(v11, v18, v17, v19);
    String::String(v16, "<COLOR>");
    String::String(v15, "7DDB50");
    String::replace(v19, v16, v15, v20);
    TextField::setText(v10, v20);
    String::~String(v20);
    String::~String(v15);
    String::~String(v16);
    String::~String(v19);
    String::~String(v17);
    String::~String(v18);
    MovieClipHelper::autoAdjustText(v10, 1, 1, 1);
  }
}

//----- (0000000000410290) ----------------------------------------------------
void __fastcall SupercellIdOfferItem::buttonPressed(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v2; // x0
  __int64 HomeScreen; // x0
  _QWORD *v4; // x19
  _BYTE v5[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v6; // [xsp+18h] [xbp-18h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::buttonPressed(a1);
  if ( Shop::onShopItemTap() && !SCIDManager::isConnected(GameSCIDManager::sm_pInstance) )
  {
    Instance = HomeMode::getInstance();
    HomeMode::getHomeScreen(Instance);
    if ( (HomeScreen::checkAndPromptForDemoAccount() & 1) == 0 )
    {
      v2 = HomeMode::getInstance();
      HomeScreen = HomeMode::getHomeScreen(v2);
      HomeScreen::setSCIDSkinToCollectIfLogged(HomeScreen);
      v4 = GameSCIDManager::sm_pInstance;
      String::String(v5, &str_50_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8150);
      SCIDManager::openWindow(v4, v5);
      String::~String(v5);
    }
  }
}
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (000000000048795C) ----------------------------------------------------
void __fastcall SupercellIdOfferItem::~SupercellIdOfferItem(void *a1)
{
  SupercellIdOfferItem::~SupercellIdOfferItem(a1);
  ___ZdlPv(a1);
}

//----- (000000000068D9F8) ----------------------------------------------------
__int64 SupercellIdOfferItem::shouldShowInShop()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x19
  char v3; // w8
  _QWORD *SkinByName; // x20
  _BYTE v6[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  if ( (SettingsScreen::isSupercellIDEnabled() & 1) != 0 && !SCIDManager::isConnected(GameSCIDManager::sm_pInstance) )
  {
    String::String(v6, "BarkeepWizard");
    SkinByName = LogicDataTables::getSkinByName(v6, 0);
    String::~String(v6);
    v3 = LogicDailyData::hasUnlockedSkin(PlayerData, SkinByName) ^ 1;
  }
  else
  {
    v3 = 0;
  }
  return v3 & 1;
}
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (00000000006E4818) ----------------------------------------------------
_QWORD *SupercellIdOfferItem::getSkinData()
{
  _QWORD *SkinByName; // x19
  _BYTE v2[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v3; // [xsp+18h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v2, "BarkeepWizard");
  SkinByName = LogicDataTables::getSkinByName(v2, 0);
  String::~String(v2);
  return SkinByName;
}

//----- (00000000008FE9BC) ----------------------------------------------------
__int64 SupercellIdOfferItem::getFilterType()
{
  return 1;
}

//----- (000000000090981C) ----------------------------------------------------
double __fastcall SupercellIdOfferItem::~SupercellIdOfferItem(__int64 a1)
{
  int v1; // w9
  int v3; // w9
  _QWORD *v4; // x12
  int v5; // w8
  __int64 v6; // x0
  unsigned __int64 v7; // x10
  int v8; // w9
  _QWORD *v9; // x11
  _OWORD *v10; // x12
  __int64 v11; // x14
  __int128 v12; // q1
  _QWORD *v13; // x10
  void **v14; // x13
  int v15; // w8
  void *v16; // x20
  unsigned __int64 v17; // x10
  int v18; // w9
  void **v19; // x11
  _OWORD *v20; // x13
  __int64 v21; // x14
  __int128 v22; // q1
  _QWORD *v23; // x10
  void *v24; // x0
  void **v25; // x20

  v1 = *(a1 + 356);
  *a1 = off_D47098;
  if ( v1 )
  {
    do
    {
      v4 = *(a1 + 344);
      v5 = v1 - 1;
      v6 = *v4;
      *(a1 + 356) = v1 - 1;
      if ( v1 - 1 >= 1 )
      {
        v7 = (v1 - 2) + 1LL;
        v8 = v1 - 1;
        v9 = v4;
        if ( v7 < 4 )
          goto LABEL_10;
        v8 = v5 - (v7 & 0xFFFFFFFC);
        v9 = &v4[v7 & 0x1FFFFFFFCLL];
        v10 = v4 + 2;
        v11 = v7 & 0x1FFFFFFFCLL;
        do
        {
          v12 = *(v10 + 8);
          v11 -= 4;
          *(v10 - 1) = *(v10 - 8);
          *v10 = v12;
          v10 += 2;
        }
        while ( v11 );
        if ( v7 != (v7 & 0x1FFFFFFFCLL) )
        {
LABEL_10:
          v13 = v9 + 1;
          do
          {
            --v8;
            *(v13 - 1) = *v13;
            ++v13;
          }
          while ( v8 > 0 );
        }
      }
      if ( v6 )
      {
        (*(*v6 + 8LL))(v6);
        v5 = *(a1 + 356);
      }
      v1 = v5;
    }
    while ( v5 );
  }
  v3 = *(a1 + 372);
  if ( v3 )
  {
    do
    {
      v14 = *(a1 + 360);
      v15 = v3 - 1;
      v16 = *v14;
      *(a1 + 372) = v3 - 1;
      if ( v3 - 1 >= 1 )
      {
        v17 = (v3 - 2) + 1LL;
        v18 = v3 - 1;
        v19 = v14;
        if ( v17 < 4 )
          goto LABEL_20;
        v18 = v15 - (v17 & 0xFFFFFFFC);
        v19 = &v14[v17 & 0x1FFFFFFFCLL];
        v20 = v14 + 2;
        v21 = v17 & 0x1FFFFFFFCLL;
        do
        {
          v22 = *(v20 + 8);
          v21 -= 4;
          *(v20 - 1) = *(v20 - 8);
          *v20 = v22;
          v20 += 2;
        }
        while ( v21 );
        if ( v17 != (v17 & 0x1FFFFFFFCLL) )
        {
LABEL_20:
          v23 = v19 + 1;
          do
          {
            --v18;
            *(v23 - 1) = *v23;
            ++v23;
          }
          while ( v18 > 0 );
        }
      }
      if ( v16 )
      {
        LogicGemOffer::destruct(v16);
        ___ZdlPv(v16);
        v15 = *(a1 + 372);
      }
      v3 = v15;
    }
    while ( v15 );
  }
  v24 = *(a1 + 360);
  v25 = (a1 + 344);
  *(a1 + 356) = 0;
  *(a1 + 372) = 0;
  if ( v24 )
    ___ZdaPv(v24);
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  if ( *v25 )
    ___ZdaPv(*v25);
  *v25 = 0;
  *(a1 + 352) = 0;
  return GameButton::~GameButton(a1);
}
// D47098: using guessed type void (__fastcall *off_D47098[2])(SupercellIdOfferItem *__hidden this);

//----- (0000000000930B84) ----------------------------------------------------
// Alternative name is '_ZN20SupercellIdOfferItemC1ERK6StringS2_'
void __fastcall SupercellIdOfferItem::SupercellIdOfferItem(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClip; // x0
  _BYTE v7[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v8; // [xsp+18h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *a1 = off_D47098;
  *(a1 + 344) = 0u;
  *(a1 + 360) = 0u;
  String::String(v7, "sc/ui.sc");
  MovieClip = HomeScreen::getMovieClip(v7, a2);
  SupercellIdOfferItem::init(a1, MovieClip, a3);
  String::~String(v7);
}
// D47098: using guessed type void (__fastcall *off_D47098[2])(SupercellIdOfferItem *__hidden this);
