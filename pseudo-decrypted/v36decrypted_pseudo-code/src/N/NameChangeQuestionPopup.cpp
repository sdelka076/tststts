//
// Group: NameChangeQuestionPopup
// Total functions: 8
//

//----- (000000000025C780) ----------------------------------------------------
__int64 NameChangeQuestionPopup::showResourceHUD()
{
  return 1;
}

//----- (00000000005D69A8) ----------------------------------------------------
_QWORD *__fastcall NameChangeQuestionPopup::buttonClicked(_QWORD *a1, __int64 a2)
{
  __int64 PlayerAvatar; // x20
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 v8; // x20
  _QWORD *v9; // x21
  __int64 v10; // x20
  float v11; // s1
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 Name; // x0
  _QWORD v18[3]; // [xsp+8h] [xbp-38h] BYREF

  v18[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1[46] != a2 )
    return (*(*a1 + 392LL))(a1);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  if ( *(PlayerData + 232) >= 1 && LogicClientAvatar::getDiamonds(PlayerAvatar) < *(PlayerData + 232) )
  {
    v8 = GUI::getInstance();
    v9 = ___Znwm(0x170u);
    NotEnoughGemsPopup::NotEnoughGemsPopup(v9);
    GUI::showPopup(v8, v9, 1, 0, 1);
    return (*(*a1 + 392LL))(a1);
  }
  v10 = ___Znwm(0x180u);
  NameChangeWindow::NameChangeWindow(v10);
  Rect::Rect(v18);
  DisplayObject::getBounds(v10, 0, v18, 0);
  v11 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v11 = *(Stage::sm_pInstance + 324);
  DisplayObject::setPixelSnappedXY(
    v10,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v11)) * 0.5,
    0.0);
  v12 = GUI::getInstance();
  GUI::showPopup(v12, v10, 0, 0, 0);
  v13 = GUI::getInstance();
  v14 = GUI::getNameChangeWindow(v13);
  v15 = ___Znwm(0x138u);
  HomeMode::getInstance();
  v16 = HomeMode::getPlayerAvatar();
  Name = LogicClientAvatar::getName(v16);
  NameChangeScreen::NameChangeScreen(v15, 0, Name);
  NameChangeWindow::pushScreen(v14, v15);
  (*(*a1 + 392LL))(a1);
  return Rect::~Rect(v18);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000060701C) ----------------------------------------------------
void __fastcall NameChangeQuestionPopup::~NameChangeQuestionPopup(_QWORD *a1)
{
  *a1 = off_D6C9E8;
  a1[12] = &off_D6CC58;
  a1[46] = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D6C9E8: using guessed type void (__fastcall *off_D6C9E8[2])(NameChangeQuestionPopup *__hidden this);
// D6CC58: using guessed type __int64 (__fastcall *off_D6CC58)(GUIContainer *__hidden this);

//----- (0000000000664CB0) ----------------------------------------------------
__int64 __fastcall NameChangeQuestionPopup::touchReleased(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  Instance = GUI::getInstance();
  GUI::removePopover(Instance);
  return PopupBase::touchReleased(a1, a2);
}

//----- (000000000071B5A0) ----------------------------------------------------
// Alternative name is '_ZN23NameChangeQuestionPopupC1Ev'
void __fastcall NameChangeQuestionPopup::NameChangeQuestionPopup(_QWORD *a1)
{
  void *String; // x0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x21
  __int64 v6; // x20
  int v7; // w21
  __int64 v8; // x22
  void *v9; // x0
  __int64 PlayerAvatar; // x0
  __int64 v11; // x0
  _BYTE *TextFieldByName; // x0
  void *v13; // x0
  __int64 MovieClipByName; // x23
  void *v15; // x0
  _DWORD v16[4]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v17[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v18[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v19[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v20[16]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v21; // [xsp+58h] [xbp-38h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v20, "purchase_confirmation_popup");
  String::String(v19, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4410);
  String::String(v18, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4410);
  String::String(v17, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4410);
  GenericPopup::GenericPopup(a1, v20, 0, 1, v19, v18, v17);
  String::~String(v17);
  String::~String(v18);
  String::~String(v19);
  String::~String(v20);
  *a1 = off_D6C9E8;
  a1[12] = &off_D6CC58;
  a1[46] = 0;
  String = StringTable::getString("TID_NAME_CHANGE_INTRO_TITLE");
  GenericPopup::setTitle(a1, String);
  a1[46] = DropGUIContainer::addGameButton(a1, "ok_button", 1);
  PopupBase::addCloseButton(a1);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  v6 = *(a1[46] + 96LL);
  Shop::hidePriceElementChildren(v6);
  v7 = *(PlayerData + 232);
  v8 = a1[14];
  if ( v7 < 1 )
  {
    v13 = StringTable::getString("TID_FREE_NAME_CHANGE_INTRO_TEXT");
    MovieClip::setText(v8, "txt", v13);
    MovieClipByName = MovieClip::getMovieClipByName(v6, "price_free");
    v15 = StringTable::getString("TID_NAME_CHANGE_FREE");
    MovieClip::setText(MovieClipByName, "txt", v15);
    MovieClip::setChildVisible(v6, "price_free", 1);
  }
  else
  {
    v9 = StringTable::getString("TID_PAID_NAME_CHANGE_INTRO_TEXT");
    MovieClip::setText(v8, "txt", v9);
    String::String(v16, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4410);
    Shop::setGemPrice(v6, v7, v16);
    String::~String(v16);
    HomeMode::getInstance();
    PlayerAvatar = HomeMode::getPlayerAvatar();
    if ( LogicClientAvatar::getDiamonds(PlayerAvatar) < v7 )
    {
      v11 = MovieClip::getMovieClipByName(v6, "price_gems");
      TextFieldByName = MovieClip::getTextFieldByName(v11, "txt");
      MovieClipHelper::setNoMoneyColor(TextFieldByName);
    }
  }
  MovieClipHelper::autoAdjustChildTexts(a1[14], 1, 0, 1);
}
// D6C9E8: using guessed type void (__fastcall *off_D6C9E8[2])(NameChangeQuestionPopup *__hidden this);
// D6CC58: using guessed type __int64 (__fastcall *off_D6CC58)(GUIContainer *__hidden this);

//----- (00000000009073B8) ----------------------------------------------------
// Alternative name is '_ZN23NameChangeQuestionPopupD1Ev'
double __fastcall NameChangeQuestionPopup::~NameChangeQuestionPopup(__int64 a1)
{
  *a1 = off_D6C9E8;
  *(a1 + 96) = &off_D6CC58;
  *(a1 + 368) = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D6C9E8: using guessed type void (__fastcall *off_D6C9E8[2])(NameChangeQuestionPopup *__hidden this);
// D6CC58: using guessed type __int64 (__fastcall *off_D6CC58)(GUIContainer *__hidden this);

//----- (0000000000A2FE50) ----------------------------------------------------
__int64 NameChangeQuestionPopup::getPopupType()
{
  return 65;
}

//----- (0000000000A69C40) ----------------------------------------------------
__int64 NameChangeQuestionPopup::showOnlinePlayers()
{
  return 0;
}
