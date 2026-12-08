//
// Group: ShopPopup
// Total functions: 20
//

//----- (000000000018A3C0) ----------------------------------------------------
void __fastcall ShopPopup::~ShopPopup(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v2 = a1[42];
  *a1 = off_D6D2D8;
  a1[12] = &off_D6D538;
  (*(*v2 + 32LL))(v2);
  v3 = a1[43];
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = a1[42];
  a1[43] = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  a1[42] = 0;
  a1[43] = 0;
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D6D2D8: using guessed type void (__fastcall *off_D6D2D8[2])(ShopPopup *__hidden this);
// D6D538: using guessed type __int64 (__fastcall *off_D6D538)(GUIContainer *__hidden this);

//----- (00000000001CD0F4) ----------------------------------------------------
void __fastcall ShopPopup::supportedCreatorChanged(__int64 a1)
{
  __int64 TextFieldByName; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x0

  ShopPopup::refreshTitleTexts(a1);
  Shop::refresh(*(a1 + 336));
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 208), "shop_txt");
  if ( TextFieldByName )
  {
    v3 = TextFieldByName;
    v4 = *(a1 + 344);
    if ( v4 )
      (*(*v4 + 8LL))(v4);
    *(a1 + 344) = 0;
    v5 = ___Znwm(0x18u);
    SequencedExecution::SequencedExecution(v5);
    *(a1 + 344) = v5;
    v6 = ___Znwm(0x30u);
    *(v6 + 24) = 0x3F99999A3F000000LL;
    *(v6 + 44) = 0;
    *v6 = off_D70708;
    *(v6 + 8) = 0x3ECCCCCD00000003LL;
    *(v6 + 16) = v3;
    *(v6 + 32) = 1;
    *(v6 + 36) = 0x200000005LL;
    *(v3 + 8) = 0;
    SequencedExecution::add(v5, v6);
    v7 = *(a1 + 344);
    v8 = ___Znwm(0x30u);
    *(v8 + 32) = 1;
    *(v8 + 44) = 0;
    *v8 = off_D70708;
    *(v8 + 8) = 0x3E4CCCCD00000003LL;
    *(v8 + 16) = v3;
    *(v8 + 24) = 0x3F8000003F99999ALL;
    *(v8 + 36) = 0x300000005LL;
    *(v3 + 8) = 0;
    SequencedExecution::add(v7, v8);
  }
  Shop::supportedCreatorChanged(*(a1 + 336));
}
// D70708: using guessed type void (__fastcall *off_D70708[2])(TweenClip *__hidden this);

//----- (0000000000246DF0) ----------------------------------------------------
__int64 __fastcall ShopPopup::touchPressed(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  return PopupBase::touchPressed(a1, a2);
}

//----- (0000000000412C50) ----------------------------------------------------
__int64 __fastcall ShopPopup::diamondsPurchased(__int64 a1, unsigned int a2)
{
  return Shop::diamondsPurchased(*(a1 + 336), a2);
}

//----- (0000000000416850) ----------------------------------------------------
// Alternative name is '_ZN9ShopPopupC1Ev'
__int64 __fastcall ShopPopup::ShopPopup(_QWORD *a1)
{
  float v2; // s1
  __int64 v3; // x20
  __int64 MovieClip; // x0
  _DWORD v6[4]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v8[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v9[16]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v10[16]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v11; // [xsp+58h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v10, "sc/ui.sc");
  String::String(v9, "shop_page_hor");
  String::String(v8, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8654);
  String::String(v7, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8654);
  String::String(v6, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8654);
  PopupBase::PopupBase(a1, v10, v9, 1, 0, v8, v7, v6);
  String::~String(v6);
  String::~String(v7);
  String::~String(v8);
  String::~String(v9);
  String::~String(v10);
  *a1 = off_D6D2D8;
  a1[42] = 0;
  a1[43] = 0;
  a1[12] = &off_D6D538;
  v2 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v2 = *(Stage::sm_pInstance + 324);
  DisplayObject::setX(
    a1,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v2)) * 0.5);
  (*(*a1 + 584LL))(a1);
  ShopPopup::refreshTitleTexts(a1);
  *(a1[24] + 8LL) = 1;
  v3 = ___Znwm(0x78u);
  MovieClip = GUIContainer::getMovieClip(a1);
  Shop::Shop(v3, MovieClip);
  a1[42] = v3;
  return (*(*v3 + 24LL))(v3);
}
// D6D2D8: using guessed type void (__fastcall *off_D6D2D8[2])(ShopPopup *__hidden this);
// D6D538: using guessed type __int64 (__fastcall *off_D6D538)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000426B08) ----------------------------------------------------
__int64 __fastcall ShopPopup::scrollToCoinPacks(__int64 a1)
{
  return Shop::scrollToCoinPacks(*(a1 + 336));
}

//----- (0000000000438E28) ----------------------------------------------------
_QWORD *__fastcall ShopPopup::buttonClicked(_QWORD *result, __int64 a2)
{
  if ( result[23] == a2 )
    return (*(*result + 392LL))(result);
  if ( result[24] == a2 )
    return (*(*result + 456LL))(result);
  if ( result[25] == a2 )
    return (*(*result + 464LL))(result);
  return result;
}

//----- (00000000005223E8) ----------------------------------------------------
__int64 __fastcall ShopPopup::playerDataChanged(__int64 a1)
{
  return Shop::playerDataChanged(*(a1 + 336));
}

//----- (000000000054060C) ----------------------------------------------------
float32x4_t *__fastcall ShopPopup::heroUpgradeMaterialPurchased(__int64 a1, int a2)
{
  return Shop::heroUpgradeMaterialPurchased(*(a1 + 336), a2);
}

//----- (0000000000603A14) ----------------------------------------------------
__int64 __fastcall ShopPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (0000000000635F54) ----------------------------------------------------
__int64 ShopPopup::isEnabled()
{
  return 1;
}

//----- (000000000068E934) ----------------------------------------------------
void __fastcall ShopPopup::refreshTitleTexts(__int64 a1)
{
  __int64 TextFieldByName; // x21
  void *String; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 Instance; // x0
  __int64 Home; // x0
  _DWORD *v8; // x22
  void *v9; // x23
  float v10; // s0
  _QWORD v11[2]; // [xsp+8h] [xbp-78h] BYREF
  __int64 v12; // [xsp+18h] [xbp-68h] BYREF
  float v13; // [xsp+20h] [xbp-60h]
  _BYTE v14[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v15[16]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v16; // [xsp+48h] [xbp-38h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 208), "title_shop_txt");
  if ( TextFieldByName )
  {
    String = StringTable::getString("TID_SHOP_TITLE");
    TextField::setText(TextFieldByName, String);
  }
  v4 = MovieClip::getTextFieldByName(*(a1 + 208), "shop_txt");
  if ( v4 )
  {
    v5 = v4;
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    v8 = *(LogicClientHome::getPlayerData(Home) + 312);
    if ( v8 && *v8 )
    {
      v9 = StringTable::getString("TID_SUPPORT_CREATOR_LABEL");
      String::String(v14, "<NAME>");
      String::replace(v9, v14, v8, v15);
      TextField::setText(v5, v15);
      String::~String(v15);
      String::~String(v14);
      if ( !TextFieldByName )
        return;
    }
    else
    {
      String::String(v15, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8654);
      TextField::setText(v5, v15);
      String::~String(v15);
      if ( !TextFieldByName )
        return;
    }
    Rect::Rect(&v12);
    DisplayObject::getBounds(TextFieldByName, *(a1 + 208), &v12, 1);
    Rect::Rect(v11);
    DisplayObject::getBounds(v5, *(a1 + 208), v11, 1);
    v10 = DisplayObject::getX(v5);
    DisplayObject::setX(v5, (v10 + (v13 + 20.0)) - *v11);
    Rect::~Rect(v11);
    Rect::~Rect(&v12);
  }
}

//----- (00000000006F46BC) ----------------------------------------------------
__int64 __fastcall ShopPopup::update(__int64 a1, long double a2)
{
  __int64 result; // x0

  PopupBase::update(a1, *&a2);
  (*(**(a1 + 336) + 16LL))(*(a1 + 336), 0, a2);
  result = *(a1 + 344);
  if ( result )
  {
    result = (*(*result + 16LL))(result, a2);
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

//----- (000000000073B3A0) ----------------------------------------------------
__int64 __fastcall ShopPopup::scrollToGemPacks(__int64 a1)
{
  return Shop::scrollToGemPacks(*(a1 + 336));
}

//----- (00000000007C1678) ----------------------------------------------------
__int64 ShopPopup::videoAdClosed()
{
  return Shop::videoAdClosed();
}

//----- (00000000007CCBC0) ----------------------------------------------------
// Alternative name is '_ZN9ShopPopupD1Ev'
double __fastcall ShopPopup::~ShopPopup(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v2 = a1[42];
  *a1 = off_D6D2D8;
  a1[12] = &off_D6D538;
  (*(*v2 + 32LL))(v2);
  v3 = a1[43];
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = a1[42];
  a1[43] = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  a1[42] = 0;
  a1[43] = 0;
  return PopupBase::~PopupBase(a1);
}
// D6D2D8: using guessed type void (__fastcall *off_D6D2D8[2])(ShopPopup *__hidden this);
// D6D538: using guessed type __int64 (__fastcall *off_D6D538)(GUIContainer *__hidden this);

//----- (00000000008F2294) ----------------------------------------------------
__int64 __fastcall ShopPopup::refresh(__int64 a1)
{
  return Shop::refresh(*(a1 + 336));
}

//----- (00000000009C7DA4) ----------------------------------------------------
__int64 ShopPopup::showResourceHUD()
{
  return 1;
}

//----- (00000000009D4B34) ----------------------------------------------------
__int64 ShopPopup::getPopupType()
{
  return 7;
}

//----- (0000000000A243B8) ----------------------------------------------------
__int64 ShopPopup::canHandleNotificationOfType()
{
  return 1;
}
