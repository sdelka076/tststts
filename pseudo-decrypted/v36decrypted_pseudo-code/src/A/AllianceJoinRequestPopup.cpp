//
// Group: AllianceJoinRequestPopup
// Total functions: 9
//

//----- (00000000003F331C) ----------------------------------------------------
void __fastcall AllianceJoinRequestPopup::~AllianceJoinRequestPopup(void *a1)
{
  AllianceJoinRequestPopup::~AllianceJoinRequestPopup(a1);
  ___ZdlPv(a1);
}

//----- (000000000045643C) ----------------------------------------------------
__int64 __fastcall AllianceJoinRequestPopup::touchReleased(__int64 a1, __int64 a2)
{
  Sprite::touchReleased(a1, a2);
  (*(**(a1 + 360) + 56LL))(*(a1 + 360), 0);
  return 1;
}

//----- (0000000000471AE8) ----------------------------------------------------
// Alternative name is '_ZN24AllianceJoinRequestPopupD1Ev'
double __fastcall AllianceJoinRequestPopup::~AllianceJoinRequestPopup(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  *a1 = off_D51C68;
  *(a1 + 96) = &off_D51EC8;
  PopupBase::destroyBg(a1);
  v2 = *(a1 + 360);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 336);
  if ( v3 )
    ___ZdlPv(v3);
  v4 = *(a1 + 368);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 184);
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 384);
  *(a1 + 184) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  *(a1 + 380) = 0;
  *(a1 + 384) = 0;
  *(a1 + 376) = 1;
  *(a1 + 368) = 0;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  return PopupBase::~PopupBase(a1);
}
// D51C68: using guessed type void (__fastcall *off_D51C68[2])(AllianceJoinRequestPopup *__hidden this);
// D51EC8: using guessed type __int64 (__fastcall *off_D51EC8)(GUIContainer *__hidden this);

//----- (00000000005D3120) ----------------------------------------------------
__int64 AllianceJoinRequestPopup::keyDown()
{
  return 0;
}

//----- (0000000000862630) ----------------------------------------------------
__int64 __fastcall AllianceJoinRequestPopup::touchPressed(__int64 a1, __int64 a2)
{
  Sprite::touchPressed(a1, a2);
  return 1;
}

//----- (00000000008936FC) ----------------------------------------------------
__int64 __fastcall AllianceJoinRequestPopup::createContainer(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x19
  __int64 v6; // x21
  __int64 v7; // x0

  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, a2);
  v6 = ___Znwm(0xB8u);
  DropGUIContainer::DropGUIContainer(v6);
  (*(*v6 + 288LL))(v6, MovieClipByName);
  v7 = GUIContainer::getMovieClip(a1);
  Sprite::addChildAt(v7, v6, 0);
  return v6;
}

//----- (00000000008BE070) ----------------------------------------------------
// Alternative name is '_ZN24AllianceJoinRequestPopupC1EP9LogicLongPK22LogicAllianceBadgeDataRK6String'
_QWORD *__fastcall AllianceJoinRequestPopup::AllianceJoinRequestPopup(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x22
  __int64 v9; // x23
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 TextFieldByName; // x22
  void *String; // x0
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x21
  void *v19; // x0
  __int64 v20; // x0
  __int64 v21; // x22
  __int64 v22; // x23
  __int64 Globals; // x0
  __int64 v24; // x23
  void *v25; // x0
  __int64 v26; // x22
  __int64 v27; // x0
  __int64 ChildByName; // x0
  _QWORD v30[2]; // [xsp+8h] [xbp-C8h] BYREF
  _BYTE v31[16]; // [xsp+18h] [xbp-B8h] BYREF
  _BYTE v32[16]; // [xsp+28h] [xbp-A8h] BYREF
  _DWORD v33[4]; // [xsp+38h] [xbp-98h] BYREF
  _BYTE v34[16]; // [xsp+48h] [xbp-88h] BYREF
  _BYTE v35[16]; // [xsp+58h] [xbp-78h] BYREF
  _BYTE v36[16]; // [xsp+68h] [xbp-68h] BYREF
  _BYTE v37[16]; // [xsp+78h] [xbp-58h] BYREF
  __int64 v38; // [xsp+88h] [xbp-48h]

  v38 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v37, "sc/ui.sc");
  String::String(v36, "band_join_request_popup");
  String::String(v35, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3044);
  String::String(v34, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3044);
  String::String(v33, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3044);
  PopupBase::PopupBase(a1, v37, v36, 0, 0, v35, v34, v33);
  String::~String(v33);
  String::~String(v34);
  String::~String(v35);
  String::~String(v36);
  String::~String(v37);
  *a1 = off_D51C68;
  *(a1 + 96) = &off_D51EC8;
  *(a1 + 376) = 1;
  *(a1 + 380) = 0;
  *(a1 + 384) = 0;
  *(a1 + 344) = 0u;
  *(a1 + 360) = 0u;
  *(a1 + 336) = a2;
  String::String(v32, "popup");
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, v32);
  v9 = ___Znwm(0xB8u);
  DropGUIContainer::DropGUIContainer(v9);
  (*(*v9 + 288LL))(v9, MovieClipByName);
  v10 = GUIContainer::getMovieClip(a1);
  Sprite::addChildAt(v10, v9, 0);
  *(a1 + 384) = v9;
  String::~String(v32);
  v11 = GUIContainer::getMovieClip(*(a1 + 384));
  *(MovieClip::getMovieClipByName(v11, "back_button") + 8) = 0;
  v12 = GUIContainer::getMovieClip(*(a1 + 384));
  TextFieldByName = MovieClip::getTextFieldByName(v12, "title_txt");
  String = StringTable::getString("TID_CLAN_JOIN_REQUEST_TITLE");
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 1, 0);
  v15 = GUIContainer::getMovieClip(a1);
  v16 = MovieClip::getTextFieldByName(v15, "clan_name_txt");
  StringTable::stripUnsupportedText(a4, v31);
  MovieClipHelper::setTextAndScaleIfNecessary(v16, v31, 1, 0);
  String::~String(v31);
  v17 = DropGUIContainer::addGameButton(a1, "request_button", 1);
  *(a1 + 344) = v17;
  v18 = MovieClip::getTextFieldByName(*(v17 + 96), "txt");
  v19 = StringTable::getString("TID_CLAN_JOIN_REQUEST_SEND");
  TextField::setText(v18, v19);
  MovieClip::gotoAndStopFrameIndex(*(*(a1 + 344) + 96LL), 0);
  v20 = DropGUIContainer::addGameButton(*(a1 + 384), "close_button", 1);
  *(a1 + 352) = v20;
  CustomButton::setButtonListener(v20, a1 + 96);
  v21 = MovieClip::getTextFieldByName(*(a1 + 112), "request_input_txt");
  TextField::fetchFont(v21);
  v22 = ___Znwm(0xA0u);
  InputField::InputField(v22, v21);
  *(a1 + 360) = v22;
  Globals = LogicDataTables::getGlobals();
  TextInput::setMaxTextLength(v22, *(Globals + 104));
  v24 = *(a1 + 360);
  v25 = StringTable::getString("TID_CLAN_JOIN_REQUEST_DEFAULT_MESSAGE");
  (*(*v24 + 16LL))(v24, v25);
  *(a1 + 376) = 1;
  Rect::Rect(v30);
  DisplayObject::getBounds(v21, *(a1 + 112), v30, 0);
  *(a1 + 380) = Rect::getHeight(v30);
  v26 = ___Znwm(0x150u);
  GameButton::GameButton(v26);
  v27 = *(a1 + 112);
  *(a1 + 368) = v26;
  ChildByName = MovieClip::getChildByName(v27, "request_input_txt");
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  (*(**(a1 + 368) + 304LL))(*(a1 + 368), ChildByName, 0);
  CustomButton::setButtonListener(*(a1 + 368), a1 + 96);
  Sprite::addChild(*(a1 + 112), *(a1 + 368));
  return Rect::~Rect(v30);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D51C68: using guessed type void (__fastcall *off_D51C68[2])(AllianceJoinRequestPopup *__hidden this);
// D51EC8: using guessed type __int64 (__fastcall *off_D51EC8)(GUIContainer *__hidden this);

//----- (000000000090EC40) ----------------------------------------------------
__int64 __fastcall AllianceJoinRequestPopup::update(__int64 a1, long double a2)
{
  __int64 v4; // x20
  float v5; // s9
  __int64 Globals; // x0

  PopupBase::update(a1, *&a2);
  v4 = *(a1 + 360);
  v5 = *(a1 + 380);
  Globals = LogicDataTables::getGlobals();
  InputField::checkTextFits(v4, *(Globals + 104), v5);
  return (*(**(a1 + 360) + 88LL))(*(a1 + 360), a2);
}

//----- (000000000097E854) ----------------------------------------------------
__int64 AllianceJoinRequestPopup::getPopupType()
{
  return 17;
}
