//
// Group: EnterNamePopup
// Total functions: 18
//

//----- (00000000001BF54C) ----------------------------------------------------
__int64 __fastcall EnterNamePopup::handleOkPressed(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  __int64 result; // x0
  __int64 v41; // x0
  __int64 v42; // x20
  __int64 InputText; // x0
  __int64 v44; // x19
  __int64 v45; // x21
  __int64 v46; // x2
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x5
  __int64 v50; // x6
  __int64 v51; // x7

  *(a1 + 378) = 0;
  EnterNamePopup::updateConfirmButton(a1);
  result = CustomButton::isEnabled(*(a1 + 344));
  if ( (result & 1) != 0 )
  {
    v41 = *(a1 + 352);
    *(a1 + 377) = 1;
    (*(*v41 + 56LL))(v41, 0);
    v42 = ___Znwm(0x98u);
    ChangeAvatarNameMessage::ChangeAvatarNameMessage(v42);
    InputText = InputField::getInputText(*(a1 + 352));
    v44 = a1 + 384;
    String::operator=(v44, InputText);
    v45 = ___Znwm(0x10u);
    String::String(v45, v44);
    ChangeAvatarNameMessage::setAvatarName(v42, v45);
    return MessageManager::sendMessage(
             MessageManager::sm_pInstance,
             v42,
             v46,
             v47,
             v48,
             v49,
             v50,
             v51,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14,
             a15,
             a16,
             a17,
             a18,
             a19,
             a20,
             a21,
             a22,
             a23,
             a24,
             a25,
             a26,
             a27,
             a28,
             a29,
             a30,
             a31,
             a32,
             a33,
             a34,
             a35,
             a36,
             a37,
             a38,
             a39);
  }
  return result;
}
// 1BF5F0: variable 'v46' is possibly undefined
// 1BF5F0: variable 'v47' is possibly undefined
// 1BF5F0: variable 'v48' is possibly undefined
// 1BF5F0: variable 'v49' is possibly undefined
// 1BF5F0: variable 'v50' is possibly undefined
// 1BF5F0: variable 'v51' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000038EEC0) ----------------------------------------------------
__int64 EnterNamePopup::getAvatar()
{
  __int64 result; // x0

  result = HomeMode::getInstance();
  if ( result )
    return HomeMode::getPlayerAvatar();
  return result;
}

//----- (000000000040B198) ----------------------------------------------------
// Alternative name is '_ZN14EnterNamePopupD1Ev'
double __fastcall EnterNamePopup::~EnterNamePopup(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  void *v5; // x20
  __int64 v6; // x0

  v2 = *(a1 + 336);
  *a1 = off_D5B6C8;
  *(a1 + 96) = &off_D5B930;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 352);
  *(a1 + 336) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 408);
  *(a1 + 352) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 416);
  *(a1 + 408) = 0;
  if ( v5 )
  {
    MovieClip::~MovieClip(v5);
    ___ZdlPv(v5);
  }
  *(a1 + 416) = 0;
  *(a1 + 363) = 0u;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  v6 = String::operator=(a1 + 384, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4094);
  *(a1 + 400) = 0;
  *(a1 + 408) = 0;
  *(a1 + 416) = 0;
  String::~String(v6);
  return PopupBase::~PopupBase(a1);
}
// D5B6C8: using guessed type void (__fastcall *off_D5B6C8[2])(EnterNamePopup *__hidden this);
// D5B930: using guessed type __int64 (__fastcall *off_D5B930)(GUIContainer *__hidden this);

//----- (000000000049A318) ----------------------------------------------------
__int64 EnterNamePopup::getPopupType()
{
  return 1;
}

//----- (0000000000504D0C) ----------------------------------------------------
__int64 __fastcall EnterNamePopup::updateConfirmButton(__int64 a1)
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

//----- (000000000062C5DC) ----------------------------------------------------
__int64 EnterNamePopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (0000000000646458) ----------------------------------------------------
// Alternative name is '_ZN14EnterNamePopupC1Ev'
void __fastcall EnterNamePopup::EnterNamePopup(__int64 a1)
{
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x21
  __int64 TextFieldByName; // x21
  void *String; // x0
  void *v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x22
  float *v11; // x21
  __int64 v12; // x0
  __int64 v13; // x23
  __int64 *v14; // x22
  __int64 *v15; // x22
  __int64 *v16; // x22
  __int64 Instance; // x0
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x21
  void *v21; // x0
  __int64 v22; // x21
  __int64 v23; // x22
  __int64 v24; // x0
  __int64 v25; // x20
  void *v26; // x0
  void *v27; // x0
  char v28; // w8
  __int64 ConfData; // x0
  float v30; // s2
  float v31; // s2
  _BYTE v32[16]; // [xsp+8h] [xbp-108h] BYREF
  _BYTE v33[16]; // [xsp+18h] [xbp-F8h] BYREF
  _BYTE v34[16]; // [xsp+28h] [xbp-E8h] BYREF
  _BYTE v35[16]; // [xsp+38h] [xbp-D8h] BYREF
  _BYTE v36[16]; // [xsp+48h] [xbp-C8h] BYREF
  _BYTE v37[16]; // [xsp+58h] [xbp-B8h] BYREF
  _DWORD v38[4]; // [xsp+68h] [xbp-A8h] BYREF
  _BYTE v39[16]; // [xsp+78h] [xbp-98h] BYREF
  _BYTE v40[16]; // [xsp+88h] [xbp-88h] BYREF
  _BYTE v41[16]; // [xsp+98h] [xbp-78h] BYREF
  _BYTE v42[16]; // [xsp+A8h] [xbp-68h] BYREF
  __int64 v43; // [xsp+B8h] [xbp-58h]

  v43 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v42, "sc/ui.sc");
  String::String(v41, "create_name_popup");
  String::String(v40, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4094);
  String::String(v39, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4094);
  String::String(v38, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4094);
  PopupBase::PopupBase(a1, v42, v41, 1, 0, v40, v39, v38);
  String::~String(v38);
  String::~String(v39);
  String::~String(v40);
  String::~String(v41);
  String::~String(v42);
  *a1 = off_D5B6C8;
  *(a1 + 96) = &off_D5B930;
  String::String((a1 + 384));
  *(a1 + 363) = 0u;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  String::operator=(a1 + 384, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4094);
  *(a1 + 400) = 0;
  *(a1 + 408) = 0;
  *(a1 + 416) = 0;
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "popup");
  *(MovieClip::getMovieClipByName(MovieClipByName, "close_button") + 8) = 0;
  *(MovieClip::getMovieClipByName(MovieClipByName, "back_button") + 8) = 0;
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "title_txt");
  String = StringTable::getString("TID_ENTER_NAME_TITLE");
  TextField::setText(TextFieldByName, String);
  v6 = StringTable::getString("TID_ENTER_NAME_BODY");
  GUIContainer::setText(a1, "body_txt", v6, 1);
  v7 = GUIContainer::getMovieClip(a1);
  v8 = MovieClip::getTextFieldByName(v7, "error");
  *(a1 + 360) = v8;
  if ( v8 )
  {
    TextField::fetchFont(v8);
    *(a1 + 372) = *(*(a1 + 360) + 64LL);
  }
  v9 = GUIContainer::getMovieClip(a1);
  v10 = MovieClip::getTextFieldByName(v9, "name_input_field");
  TextField::fetchFont(v10);
  v11 = ___Znwm(0x10u);
  Rect::Rect(v11);
  v12 = GUIContainer::getMovieClip(a1);
  DisplayObject::getBounds(v10, v12, v11, 0);
  *(a1 + 368) = Rect::getWidth(v11);
  *(v10 + 78) = 0;
  *(v10 + 74) = 1;
  v13 = ___Znwm(0xC8u);
  GameInputField::GameInputField(v13, v10, a1);
  *(a1 + 352) = v13;
  TextInput::setMaxTextLength(v13, 0xFu);
  v14 = *(a1 + 352);
  String::String(v37, "  ");
  InputField::addForbiddenCharacter(v14, v37);
  String::~String(v37);
  v15 = *(a1 + 352);
  String::String(v36, "\t");
  InputField::addForbiddenCharacter(v15, v36);
  String::~String(v36);
  v16 = *(a1 + 352);
  String::String(v35, "\n");
  InputField::addForbiddenCharacter(v16, v35);
  String::~String(v35);
  InputField::addEmojiToForbiddenCharacters(*(a1 + 352));
  String::String(v34, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4094);
  Instance = HomeMode::getInstance();
  if ( Instance )
    Instance = HomeMode::getPlayerAvatar();
  LogicClientAvatar::hasName(Instance);
  *(a1 + 376) = 0;
  String::operator=(v34, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4094);
  (*(**(a1 + 352) + 16LL))(*(a1 + 352), v34);
  v18 = ___Znwm(0x150u);
  GameButton::GameButton(v18);
  *(a1 + 336) = v18;
  Sprite::setHitArea(v18, v11);
  GUIContainer::addButtonManually(a1, *(a1 + 336));
  CustomButton::setButtonListener(*(a1 + 336), a1 + 96);
  v19 = GUIContainer::getMovieClip(a1);
  Sprite::addChild(v19, *(a1 + 336));
  v20 = DropGUIContainer::addGameButton(a1, "button_continue", 1);
  *(a1 + 344) = v20;
  v21 = StringTable::getString("TID_BUTTON_OK");
  GameButton::setText(v20, "txt", v21);
  MovieClip::playOnce(*(a1 + 112));
  EnterNamePopup::updateConfirmButton(a1);
  String::String(v33, "sc/ui.sc");
  String::String(v32, "ingame_top_left");
  *(a1 + 416) = StringTable::getMovieClip(v33, v32);
  String::~String(v32);
  String::~String(v33);
  Sprite::addChild(a1, *(a1 + 416));
  v22 = MovieClip::getMovieClipByName(*(a1 + 416), "scid");
  v23 = ___Znwm(0x150u);
  GameButton::GameButton(v23);
  *(a1 + 408) = v23;
  v24 = MovieClip::getMovieClipByName(v22, "button_scid");
  (*(*v23 + 296LL))(v23, v24, 1);
  CustomButton::setButtonListener(*(a1 + 408), a1 + 96);
  Sprite::addChild(a1, *(a1 + 408));
  v25 = *(a1 + 408);
  v26 = StringTable::getString("TID_BUTTON_SCID");
  (*(*v25 + 368LL))(v25, v26, 1);
  v27 = StringTable::getString("TID_TUTORIAL_PLAYED_BEFORE");
  MovieClip::setText(v22, "title", v27);
  v28 = *(GameSCIDManager::sm_pInstance + 64);
  if ( v28 )
  {
    ConfData = HomeMode::getConfData();
    v28 = LogicConfData::getIntValue(ConfData, 63, 0) == 0;
  }
  *(v22 + 8) = v28;
  *(*(a1 + 408) + 8LL) = v28;
  v30 = *(Stage::sm_pInstance + 324);
  if ( v30 == 0.0 )
    v30 = 0.1;
  DisplayObject::setXY(
    *(a1 + 416),
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v30)) * -0.5,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v30)) * -0.5);
  v31 = *(Stage::sm_pInstance + 324);
  if ( v31 == 0.0 )
    v31 = 0.1;
  DisplayObject::setXY(
    *(a1 + 408),
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v31)) * -0.5,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v31)) * -0.5);
  String::~String(v34);
}
// D5B6C8: using guessed type void (__fastcall *off_D5B6C8[2])(EnterNamePopup *__hidden this);
// D5B930: using guessed type __int64 (__fastcall *off_D5B930)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (0000000000661448) ----------------------------------------------------
__int64 __fastcall EnterNamePopup::isValidName(char *a1, __int64 a2)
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

//----- (00000000006955E8) ----------------------------------------------------
__int64 EnterNamePopup::showTopHUDRightUnderModal()
{
  return 1;
}

//----- (00000000007E0E88) ----------------------------------------------------
__int64 __fastcall EnterNamePopup::isValidName(__int64 a1, char *a2)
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

//----- (0000000000868834) ----------------------------------------------------
void __fastcall EnterNamePopup::~EnterNamePopup(void *a1)
{
  EnterNamePopup::~EnterNamePopup(a1);
  ___ZdlPv(a1);
}

//----- (00000000008A4034) ----------------------------------------------------
char *__usercall EnterNamePopup::getDefaultName@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4094);
}

//----- (00000000008B6A90) ----------------------------------------------------
__int64 __fastcall EnterNamePopup::inputFieldOkPressed(__int64 result)
{
  *(result + 378) = 1;
  return result;
}

//----- (00000000008BAE0C) ----------------------------------------------------
_DWORD *__fastcall EnterNamePopup::inputEnded(__int64 a1)
{
  _DWORD *result; // x0
  __int64 v3; // x0
  __int64 v4; // x19
  void *String; // x1

  result = InputField::getInputText(*(a1 + 352));
  if ( !*result )
  {
    v3 = *(a1 + 352);
    *(a1 + 376) = 1;
    GameInputField::setScaleTextIfNeeded(v3, 1);
    v4 = *(a1 + 352);
    String = StringTable::getString("TID_INPUT_NAME");
    return (*(*v4 + 16LL))(v4, String);
  }
  return result;
}

//----- (0000000000944080) ----------------------------------------------------
void __fastcall EnterNamePopup::checkMaxPixelWidth(__int64 a1)
{
  __int64 TextField; // x0
  long double TextWidth; // q0
  unsigned int v4; // w1

  TextField = InputField::getTextField(*(a1 + 352));
  TextWidth = TextField::getTextWidth(TextField);
  if ( *&TextWidth >= *(a1 + 368) )
    v4 = *InputField::getInputText(*(a1 + 352));
  else
    v4 = 15;
  TextInput::setMaxTextLength(*(a1 + 352), v4);
}

//----- (00000000009DAFD0) ----------------------------------------------------
__int64 EnterNamePopup::isFadeOutEnabled()
{
  return 0;
}

//----- (0000000000A10060) ----------------------------------------------------
__int64 EnterNamePopup::isFadeInEnabled()
{
  return 0;
}

//----- (0000000000A385BC) ----------------------------------------------------
__int64 EnterNamePopup::showOnlinePlayers()
{
  return 0;
}
