//
// Group: EnterSupportedCreatorPopup
// Total functions: 16
//

//----- (00000000001A16C4) ----------------------------------------------------
// Alternative name is '_ZN26EnterSupportedCreatorPopupD1Ev'
double __fastcall EnterSupportedCreatorPopup::~EnterSupportedCreatorPopup(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v2 = *(a1 + 336);
  *a1 = off_D46200;
  *(a1 + 96) = &off_D46468;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 352);
  *(a1 + 336) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *(a1 + 363) = 0u;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  String::operator=(a1 + 384, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4127);
  v4 = String::operator=(a1 + 400, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4127);
  *(a1 + 416) = 0;
  String::~String(v4);
  String::~String(a1 + 384);
  return PopupBase::~PopupBase(a1);
}
// D46200: using guessed type void (__fastcall *off_D46200[2])(EnterSupportedCreatorPopup *__hidden this);
// D46468: using guessed type __int64 (__fastcall *off_D46468)(GUIContainer *__hidden this);

//----- (00000000001B5920) ----------------------------------------------------
void __fastcall EnterSupportedCreatorPopup::~EnterSupportedCreatorPopup(char *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v2 = *(a1 + 42);
  *a1 = off_D46200;
  *(a1 + 12) = &off_D46468;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 44);
  *(a1 + 42) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *(a1 + 363) = 0u;
  *(a1 + 21) = 0u;
  *(a1 + 22) = 0u;
  String::operator=((a1 + 384), &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4127);
  v4 = String::operator=((a1 + 400), &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4127);
  a1[416] = 0;
  String::~String(v4);
  String::~String((a1 + 384));
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D46200: using guessed type void (__fastcall *off_D46200[2])(EnterSupportedCreatorPopup *__hidden this);
// D46468: using guessed type __int64 (__fastcall *off_D46468)(GUIContainer *__hidden this);

//----- (00000000001CCD68) ----------------------------------------------------
__int64 __fastcall EnterSupportedCreatorPopup::handleCreatorChangeFailure(__int64 a1, int a2)
{
  __int64 v3; // x20
  void *String; // x0

  if ( a2 )
  {
    v3 = *(a1 + 360);
    if ( v3 )
    {
      String = StringTable::getString("TID_SUPPORT_CREATOR_POPUP_INVALID_NAME");
      TextField::setText(v3, String);
    }
  }
  *(a1 + 377) = 0;
  return EnterSupportedCreatorPopup::updateConfirmButton(a1);
}

//----- (00000000003F9634) ----------------------------------------------------
_DWORD *__fastcall EnterSupportedCreatorPopup::inputEnded(__int64 a1)
{
  _DWORD *result; // x0
  __int64 v3; // x20
  void *String; // x1

  result = InputField::getInputText(*(a1 + 352));
  if ( !*result )
  {
    v3 = *(a1 + 352);
    *(a1 + 376) = 1;
    String = StringTable::getString("TID_SUPPORT_CREATOR_POPUP_INPUT_CODE");
    return (*(*v3 + 16LL))(v3, String);
  }
  return result;
}

//----- (000000000042EBA4) ----------------------------------------------------
__int64 __fastcall EnterSupportedCreatorPopup::isValidName(char *a1, __int64 a2)
{
  int v4; // w22
  char v5; // w0
  _QWORD v7[3]; // [xsp+8h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::trim(a1, v7);
  v4 = v7[0];
  String::~String(v7);
  if ( v4 )
    v5 = (*(*a2 + 24LL))(a2, a1);
  else
    v5 = 0;
  return v5 & 1;
}

//----- (0000000000549370) ----------------------------------------------------
__int64 __fastcall EnterSupportedCreatorPopup::update(_BYTE *a1, long double a2)
{
  __int64 Instance; // x0
  __int64 v5; // x0
  __int64 Home; // x0
  _DWORD *v7; // x20
  char v8; // w0

  PopupBase::update(a1, *&a2);
  Instance = GameMain::getInstance();
  if ( !GameMain::isNativeDialogVisible(Instance) && !a1[416] )
  {
    (*(**(a1 + 44) + 56LL))(*(a1 + 44), 1);
    a1[416] = 1;
  }
  v5 = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(v5 + 48));
  v7 = *(LogicClientHome::getPlayerData(Home) + 312);
  v8 = (*(*a1 + 400LL))(a1);
  if ( v7 && (v8 & 1) == 0 && *v7 && !String::equals(v7, (a1 + 384)) )
    return (*(*a1 + 392LL))(a1);
  if ( a1[378] )
  {
    a1[378] = 0;
    EnterSupportedCreatorPopup::handleOkPressed(a1);
  }
  (*(**(a1 + 44) + 88LL))(*(a1 + 44), a2);
  return EnterSupportedCreatorPopup::updateConfirmButton(a1);
}
// 4780A8: using guessed type _QWORD EnterSupportedCreatorPopup::handleOkPressed(EnterSupportedCreatorPopup *__hidden this);

//----- (0000000000560954) ----------------------------------------------------
__int64 EnterSupportedCreatorPopup::getPopupType()
{
  return 77;
}

//----- (00000000005D458C) ----------------------------------------------------
__int64 EnterSupportedCreatorPopup::showTopHUDRightUnderModal()
{
  return 1;
}

//----- (000000000068E570) ----------------------------------------------------
__int64 __fastcall EnterSupportedCreatorPopup::buttonClicked(__int64 result, __int64 a2)
{
  __int64 v2; // x19
  __int64 v3; // x20
  __int64 v4; // x20
  _BYTE v5[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v6[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v7; // [xsp+28h] [xbp-28h]

  v2 = result;
  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(result + 336) == a2 )
  {
    if ( !*(result + 377) )
    {
      v3 = *(result + 360);
      if ( v3 )
      {
        String::String(v6, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4127);
        TextField::setText(v3, v6);
        String::~String(v6);
      }
      if ( *(v2 + 376) )
      {
        v4 = *(v2 + 352);
        *(v2 + 376) = 0;
        String::String(v5, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4127);
        (*(*v4 + 16LL))(v4, v5);
        String::~String(v5);
      }
      (*(**(v2 + 352) + 56LL))(*(v2 + 352), 1);
      return EnterSupportedCreatorPopup::updateConfirmButton(v2);
    }
  }
  else if ( *(result + 344) == a2 )
  {
    return (*(*result + 336LL))(result, 0);
  }
  else if ( *(result + 192) == a2 )
  {
    return (*(*result + 392LL))(result);
  }
  return result;
}

//----- (00000000006FD28C) ----------------------------------------------------
__int64 __fastcall EnterSupportedCreatorPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (0000000000700B2C) ----------------------------------------------------
__int64 __fastcall EnterSupportedCreatorPopup::updateConfirmButton(__int64 a1)
{
  char *InputText; // x20
  __int64 TextField; // x0
  __int64 Font; // x0
  __int64 v5; // x21
  int v6; // w23
  char v7; // w20
  _QWORD v9[3]; // [xsp+8h] [xbp-48h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  InputText = InputField::getInputText(*(a1 + 352));
  TextField = InputField::getTextField(*(a1 + 352));
  Font = TextField::getFont(TextField);
  if ( !Font )
  {
    Debugger::warning();
LABEL_6:
    v7 = 0;
    if ( !*(a1 + 376) )
      goto LABEL_7;
LABEL_8:
    v7 = 0;
    goto LABEL_9;
  }
  v5 = Font;
  String::trim(InputText, v9);
  v6 = v9[0];
  String::~String(v9);
  if ( !v6 )
    goto LABEL_6;
  v7 = (*(*v5 + 24LL))(v5, InputText);
  if ( *(a1 + 376) )
    goto LABEL_8;
LABEL_7:
  if ( *(a1 + 377) )
    goto LABEL_8;
LABEL_9:
  CustomButton::setEnabled(*(a1 + 344), v7 & 1);
  return MovieClip::gotoAndStopFrameIndex(*(*(a1 + 344) + 96LL), (v7 & 1) == 0);
}

//----- (00000000007E1CD4) ----------------------------------------------------
__int64 __fastcall EnterSupportedCreatorPopup::inputFieldOkPressed(__int64 result)
{
  *(result + 378) = 1;
  return result;
}

//----- (0000000000893B40) ----------------------------------------------------
// Alternative name is '_ZN26EnterSupportedCreatorPopupC1Ev'
__int64 __fastcall EnterSupportedCreatorPopup::EnterSupportedCreatorPopup(__int64 a1)
{
  __int64 v2; // x8
  float v3; // s1
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x22
  __int64 TextFieldByName; // x22
  void *String; // x0
  void *v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x23
  float *v13; // x22
  __int64 v14; // x0
  __int64 v15; // x24
  __int64 *v16; // x23
  __int64 *v17; // x23
  __int64 *v18; // x23
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 v21; // x1
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x20
  void *v25; // x0
  _BYTE v27[16]; // [xsp+8h] [xbp-D8h] BYREF
  _BYTE v28[16]; // [xsp+18h] [xbp-C8h] BYREF
  _BYTE v29[16]; // [xsp+28h] [xbp-B8h] BYREF
  _BYTE v30[16]; // [xsp+38h] [xbp-A8h] BYREF
  _DWORD v31[4]; // [xsp+48h] [xbp-98h] BYREF
  _BYTE v32[16]; // [xsp+58h] [xbp-88h] BYREF
  _BYTE v33[16]; // [xsp+68h] [xbp-78h] BYREF
  _BYTE v34[16]; // [xsp+78h] [xbp-68h] BYREF
  _BYTE v35[16]; // [xsp+88h] [xbp-58h] BYREF
  __int64 v36; // [xsp+98h] [xbp-48h]

  v36 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v35, "sc/ui.sc");
  String::String(v34, "create_name_popup");
  String::String(v33, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4127);
  String::String(v32, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4127);
  String::String(v31, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4127);
  PopupBase::PopupBase(a1, v35, v34, 1, 0, v33, v32, v31);
  String::~String(v31);
  String::~String(v32);
  String::~String(v33);
  String::~String(v34);
  String::~String(v35);
  *a1 = off_D46200;
  *(a1 + 96) = &off_D46468;
  String::String((a1 + 384));
  String::String((a1 + 400));
  *(a1 + 363) = 0u;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  String::operator=(a1 + 384, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4127);
  String::operator=(a1 + 400, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4127);
  v2 = *a1;
  *(a1 + 416) = 0;
  (*(v2 + 584))(a1);
  v3 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v3 = *(Stage::sm_pInstance + 324);
  PopupBase::setBackgroundY(
    a1,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v3)) * -0.5);
  if ( *(a1 + 208) )
    *(*(a1 + 200) + 8LL) = 0;
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "popup");
  *(MovieClip::getMovieClipByName(MovieClipByName, "close_button") + 8) = 0;
  *(MovieClip::getMovieClipByName(MovieClipByName, "back_button") + 8) = 0;
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "title_txt");
  String = StringTable::getString("TID_SUPPORT_CREATOR_POPUP_TITLE");
  TextField::setText(TextFieldByName, String);
  v8 = StringTable::getString("TID_SUPPORT_CREATOR_POPUP_ENTER_CODE");
  GUIContainer::setText(a1, "body_txt", v8, 1);
  v9 = GUIContainer::getMovieClip(a1);
  v10 = MovieClip::getTextFieldByName(v9, "error");
  *(a1 + 360) = v10;
  if ( v10 )
  {
    TextField::fetchFont(v10);
    *(a1 + 372) = *(*(a1 + 360) + 64LL);
  }
  v11 = GUIContainer::getMovieClip(a1);
  v12 = MovieClip::getTextFieldByName(v11, "name_input_field");
  TextField::fetchFont(v12);
  v13 = ___Znwm(0x10u);
  Rect::Rect(v13);
  v14 = GUIContainer::getMovieClip(a1);
  DisplayObject::getBounds(v12, v14, v13, 0);
  *(a1 + 368) = Rect::getWidth(v13);
  *(v12 + 78) = 0;
  *(v12 + 74) = 1;
  v15 = ___Znwm(0xC8u);
  GameInputField::GameInputField(v15, v12, a1);
  *(a1 + 352) = v15;
  TextInput::setMaxTextLength(v15, 0x14u);
  v16 = *(a1 + 352);
  String::String(v30, "  ");
  InputField::addForbiddenCharacter(v16, v30);
  String::~String(v30);
  v17 = *(a1 + 352);
  String::String(v29, "\t");
  InputField::addForbiddenCharacter(v17, v29);
  String::~String(v29);
  v18 = *(a1 + 352);
  String::String(v28, "\n");
  InputField::addForbiddenCharacter(v18, v28);
  String::~String(v28);
  InputField::addEmojiToForbiddenCharacters(*(a1 + 352));
  *(a1 + 376) = 0;
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  v21 = *(LogicClientHome::getPlayerData(Home) + 312);
  if ( v21 )
    String::String(v27, v21);
  else
    String::String(v27, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4127);
  String::operator=(a1 + 384, v27);
  String::~String(v27);
  (*(**(a1 + 352) + 16LL))(*(a1 + 352), a1 + 384);
  v22 = ___Znwm(0x150u);
  GameButton::GameButton(v22);
  *(a1 + 336) = v22;
  Sprite::setHitArea(v22, v13);
  GUIContainer::addButtonManually(a1, *(a1 + 336));
  CustomButton::setButtonListener(*(a1 + 336), a1 + 96);
  v23 = GUIContainer::getMovieClip(a1);
  Sprite::addChild(v23, *(a1 + 336));
  v24 = DropGUIContainer::addGameButton(a1, "button_continue", 1);
  *(a1 + 344) = v24;
  v25 = StringTable::getString("TID_SUPPORT_CREATOR_POPUP_BUTTON");
  GameButton::setText(v24, "txt", v25);
  MovieClip::playOnce(*(a1 + 112));
  return EnterSupportedCreatorPopup::updateConfirmButton(a1);
}
// D46200: using guessed type void (__fastcall *off_D46200[2])(EnterSupportedCreatorPopup *__hidden this);
// D46468: using guessed type __int64 (__fastcall *off_D46468)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000008C5AC8) ----------------------------------------------------
__int64 EnterSupportedCreatorPopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (0000000000961E7C) ----------------------------------------------------
__int64 __fastcall EnterSupportedCreatorPopup::isValidName(__int64 a1, char *a2)
{
  __int64 TextField; // x0
  __int64 Font; // x0
  __int64 v5; // x20
  int v6; // w22
  char v7; // w0
  _QWORD v9[3]; // [xsp+8h] [xbp-38h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TextField = InputField::getTextField(*(a1 + 352));
  Font = TextField::getFont(TextField);
  if ( !Font )
  {
    Debugger::warning();
    goto LABEL_5;
  }
  v5 = Font;
  String::trim(a2, v9);
  v6 = v9[0];
  String::~String(v9);
  if ( !v6 )
  {
LABEL_5:
    v7 = 0;
    return v7 & 1;
  }
  v7 = (*(*v5 + 24LL))(v5, a2);
  return v7 & 1;
}

//----- (0000000000A2A61C) ----------------------------------------------------
__int64 EnterSupportedCreatorPopup::showOnlinePlayers()
{
  return 0;
}
