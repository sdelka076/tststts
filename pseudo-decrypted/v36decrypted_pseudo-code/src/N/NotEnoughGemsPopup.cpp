//
// Group: NotEnoughGemsPopup
// Total functions: 4
//

//----- (000000000061C680) ----------------------------------------------------
_QWORD *__fastcall NotEnoughGemsPopup::customButtonTapped(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x0
  _QWORD *result; // x0

  Instance = GUI::getInstance();
  GUI::closePopup(Instance, 35);
  (*(*a1 + 392LL))(a1);
  v3 = HomeMode::getInstance();
  HomeMode::getHomeScreen(v3);
  result = HomeScreen::openShop();
  if ( result )
    return ShopPopup::scrollToGemPacks(result);
  return result;
}

//----- (00000000008C5D5C) ----------------------------------------------------
// Alternative name is '_ZN18NotEnoughGemsPopupC1Ev'
__int64 __fastcall NotEnoughGemsPopup::NotEnoughGemsPopup(_QWORD *a1)
{
  __int64 v2; // x20
  void *String; // x0
  __int64 MovieClip; // x0
  __int64 result; // x0
  _BYTE v6[16]; // [xsp+8h] [xbp-A8h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-98h] BYREF
  _BYTE v8[16]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v9[16]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v10[16]; // [xsp+48h] [xbp-68h] BYREF
  _BYTE v11[16]; // [xsp+58h] [xbp-58h] BYREF
  _BYTE v12[16]; // [xsp+68h] [xbp-48h] BYREF
  _BYTE v13[16]; // [xsp+78h] [xbp-38h] BYREF
  __int64 v14; // [xsp+88h] [xbp-28h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v13, "not_enough_gems_popup");
  String::String(v12, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4420);
  String::String(v11, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4420);
  String::String(v10, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4420);
  GenericPopup::GenericPopup(a1, v13, 0, 0, v12, v11, v10);
  String::~String(v10);
  String::~String(v11);
  String::~String(v12);
  String::~String(v13);
  *a1 = off_D4B4C0;
  a1[12] = &off_D4B730;
  String::String(v9, "TID_NOT_ENOUGH_GEMS_TITLE");
  GenericPopup::setTitleTid(a1, v9);
  String::~String(v9);
  String::String(v8, "ok_button");
  v2 = GenericPopup::addButton(a1, v8, 0);
  String::~String(v8);
  String = StringTable::getString("TID_NOT_ENOUGH_GEMS_GO_TO_SHOP");
  (*(*v2 + 368LL))(v2, String, 1);
  String::String(v7, "info_txt");
  String::String(v6, "TID_NOT_ENOUGH_GEMS_INFO");
  GenericPopup::setTextTid(a1, v7, v6);
  String::~String(v6);
  String::~String(v7);
  MovieClip = GUIContainer::getMovieClip(a1);
  result = MovieClip::getMovieClipByName(MovieClip, "image");
  if ( result )
    return MovieClip::gotoAndStop(result, "gems");
  return result;
}
// D4B4C0: using guessed type void (__fastcall *off_D4B4C0[2])(GenericPopup *__hidden this);
// D4B730: using guessed type __int64 (__fastcall *off_D4B730)(GUIContainer *__hidden this);

//----- (000000000097F540) ----------------------------------------------------
__int64 NotEnoughGemsPopup::getPopupType()
{
  return 25;
}

//----- (00000000009C49D8) ----------------------------------------------------
void __fastcall NotEnoughGemsPopup::~NotEnoughGemsPopup(void *a1)
{
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
