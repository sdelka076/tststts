//
// Group: PlayerMapRenamePopup
// Total functions: 20
//

//----- (000000000032A78C) ----------------------------------------------------
__int64 __fastcall PlayerMapRenamePopup::updateName(__int64 a1)
{
  __int64 Instance; // x20
  void *String; // x0

  Instance = GUI::getInstance();
  String = StringTable::getString("TID_MAP_EDITOR_NAME_OK");
  GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
  return (*(*a1 + 392LL))(a1);
}

//----- (000000000047E684) ----------------------------------------------------
__int64 __fastcall PlayerMapRenamePopup::updateConfirmButton(__int64 a1)
{
  char *InputText; // x20
  __int64 TextField; // x0
  __int64 Font; // x0
  __int64 v5; // x21
  int v6; // w23
  char v7; // w0
  _QWORD v9[3]; // [xsp+8h] [xbp-48h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  InputText = InputField::getInputText(*(a1 + 360));
  TextField = InputField::getTextField(*(a1 + 360));
  Font = TextField::getFont(TextField);
  if ( !Font )
  {
    Debugger::warning();
    goto LABEL_5;
  }
  v5 = Font;
  String::trim(InputText, v9);
  v6 = v9[0];
  String::~String(v9);
  if ( !v6 )
  {
LABEL_5:
    v7 = 0;
    return CustomButton::setEnabled(*(a1 + 344), v7 & (*(a1 + 384) == 0));
  }
  v7 = (*(*v5 + 24LL))(v5, InputText);
  return CustomButton::setEnabled(*(a1 + 344), v7 & (*(a1 + 384) == 0));
}

//----- (000000000049A400) ----------------------------------------------------
__int64 __fastcall PlayerMapRenamePopup::handleOkPressed(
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
  __int64 InputText; // x0
  _QWORD *v42; // x21
  __int64 v43; // x22
  __int64 v44; // x2
  __int64 v45; // x3
  __int64 v46; // x4
  __int64 v47; // x5
  __int64 v48; // x6
  __int64 v49; // x7

  *(a1 + 385) = 0;
  PlayerMapRenamePopup::updateConfirmButton(a1);
  result = CustomButton::isEnabled(*(a1 + 344));
  if ( (result & 1) != 0 )
  {
    (*(**(a1 + 360) + 56LL))(*(a1 + 360), 0);
    InputText = InputField::getInputText(*(a1 + 360));
    String::operator=(a1 + 392, InputText);
    v42 = ___Znwm(0x98u);
    ChangePlayerMapNameMessage::ChangePlayerMapNameMessage(v42);
    v43 = ___Znwm(0x10u);
    String::String(v43, a1 + 392);
    ChangePlayerMapNameMessage::setMapName(v42, v43);
    ChangePlayerMapNameMessage::setMapId(v42, *(a1 + 416));
    return MessageManager::sendMessage(
             MessageManager::sm_pInstance,
             v42,
             v44,
             v45,
             v46,
             v47,
             v48,
             v49,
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
// 49A4A8: variable 'v44' is possibly undefined
// 49A4A8: variable 'v45' is possibly undefined
// 49A4A8: variable 'v46' is possibly undefined
// 49A4A8: variable 'v47' is possibly undefined
// 49A4A8: variable 'v48' is possibly undefined
// 49A4A8: variable 'v49' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000049C2D8) ----------------------------------------------------
__int64 PlayerMapRenamePopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (00000000005341B0) ----------------------------------------------------
void __fastcall PlayerMapRenamePopup::inputEnded(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x19
  _BYTE v4[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v5; // [xsp+18h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*InputField::getInputText(*(a1 + 360)) )
  {
    v2 = *(a1 + 360);
    *(a1 + 384) = 1;
    GameInputField::setScaleTextIfNeeded(v2, 1);
    v3 = *(a1 + 360);
    String::String(v4, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4547);
    (*(*v3 + 16LL))(v3, v4);
    String::~String(v4);
  }
}

//----- (000000000058B9B4) ----------------------------------------------------
void __fastcall PlayerMapRenamePopup::~PlayerMapRenamePopup(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  void *v4; // x0
  __int64 v5; // x0

  v2 = a1[42];
  *a1 = off_D4E218;
  a1[12] = &off_D4E480;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[45];
  a1[42] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = a1[52];
  a1[45] = 0;
  if ( v4 )
    ___ZdlPv(v4);
  a1[52] = 0;
  *(a1 + 192) = 0;
  *(a1 + 22) = 0u;
  *(a1 + 23) = 0u;
  *(a1 + 21) = 0u;
  v5 = String::operator=((a1 + 49), str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4547);
  *(a1 + 408) = 0;
  a1[52] = 0;
  String::~String(v5);
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D4E218: using guessed type void (__fastcall *off_D4E218[2])(PlayerMapRenamePopup *__hidden this);
// D4E480: using guessed type __int64 (__fastcall *off_D4E480)(GUIContainer *__hidden this);

//----- (000000000061EBEC) ----------------------------------------------------
// Alternative name is '_ZN20PlayerMapRenamePopupD1Ev'
double __fastcall PlayerMapRenamePopup::~PlayerMapRenamePopup(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  void *v4; // x0
  __int64 v5; // x0

  v2 = *(a1 + 336);
  *a1 = off_D4E218;
  *(a1 + 96) = &off_D4E480;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 360);
  *(a1 + 336) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 416);
  *(a1 + 360) = 0;
  if ( v4 )
    ___ZdlPv(v4);
  *(a1 + 416) = 0;
  *(a1 + 384) = 0;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 336) = 0u;
  v5 = String::operator=(a1 + 392, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4547);
  *(a1 + 408) = 0;
  *(a1 + 416) = 0;
  String::~String(v5);
  return PopupBase::~PopupBase(a1);
}
// D4E218: using guessed type void (__fastcall *off_D4E218[2])(PlayerMapRenamePopup *__hidden this);
// D4E480: using guessed type __int64 (__fastcall *off_D4E480)(GUIContainer *__hidden this);

//----- (0000000000640388) ----------------------------------------------------
char *__usercall PlayerMapRenamePopup::getDefaultName@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4547);
}

//----- (00000000006A6CF8) ----------------------------------------------------
__int64 PlayerMapRenamePopup::showTopHUDRightUnderModal()
{
  return 1;
}

//----- (00000000006E6D0C) ----------------------------------------------------
_QWORD *__fastcall PlayerMapRenamePopup::buttonClicked(_QWORD *result, __int64 a2)
{
  __int64 v2; // x19
  __int64 v3; // x20
  __int64 v4; // x20
  _BYTE v5[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v6[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v7; // [xsp+28h] [xbp-28h]

  v2 = result;
  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( result[42] == a2 )
  {
    v3 = result[46];
    if ( v3 )
    {
      String::String(v6, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4547);
      TextField::setText(v3, v6);
      String::~String(v6);
    }
    if ( *(v2 + 384) )
    {
      v4 = *(v2 + 360);
      *(v2 + 384) = 0;
      String::String(v5, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4547);
      (*(*v4 + 16LL))(v4, v5);
      String::~String(v5);
    }
    (*(**(v2 + 360) + 56LL))(*(v2 + 360), 1);
    return PlayerMapRenamePopup::updateConfirmButton(v2);
  }
  else if ( result[43] == a2 )
  {
    return (*(*result + 336LL))(result, 0);
  }
  else if ( result[44] )
  {
    return (*(*result + 392LL))(result);
  }
  return result;
}

//----- (000000000075C838) ----------------------------------------------------
__int64 PlayerMapRenamePopup::getPopupType()
{
  return 103;
}

//----- (00000000008AB41C) ----------------------------------------------------
__int64 __fastcall PlayerMapRenamePopup::isValidName(__int64 a1, char *a2)
{
  __int64 TextField; // x0
  __int64 Font; // x0
  __int64 v5; // x20
  int v6; // w22
  char v7; // w0
  _QWORD v9[3]; // [xsp+8h] [xbp-38h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TextField = InputField::getTextField(*(a1 + 360));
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

//----- (00000000008C2D64) ----------------------------------------------------
// Alternative name is '_ZN20PlayerMapRenamePopupC1ERK9LogicLongRK6String'
__int64 __fastcall PlayerMapRenamePopup::PlayerMapRenamePopup(__int64 a1, _QWORD *a2, int *a3)
{
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x22
  void *String; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x23
  float *v14; // x22
  __int64 v15; // x0
  __int64 v16; // x24
  __int64 *v17; // x23
  __int64 *v18; // x23
  __int64 *v19; // x23
  __int64 v20; // x20
  __int64 v21; // x0
  __int64 v22; // x20
  void *v23; // x0
  __int64 v24; // x20
  void *v25; // x0
  _BYTE v27[16]; // [xsp+8h] [xbp-C8h] BYREF
  _BYTE v28[16]; // [xsp+18h] [xbp-B8h] BYREF
  _BYTE v29[16]; // [xsp+28h] [xbp-A8h] BYREF
  _DWORD v30[4]; // [xsp+38h] [xbp-98h] BYREF
  _BYTE v31[16]; // [xsp+48h] [xbp-88h] BYREF
  _BYTE v32[16]; // [xsp+58h] [xbp-78h] BYREF
  _BYTE v33[16]; // [xsp+68h] [xbp-68h] BYREF
  _BYTE v34[16]; // [xsp+78h] [xbp-58h] BYREF
  __int64 v35; // [xsp+88h] [xbp-48h]

  v35 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v34, "sc/ui.sc");
  String::String(v33, "popup_playermap_rename");
  String::String(v32, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4547);
  String::String(v31, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4547);
  String::String(v30, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4547);
  PopupBase::PopupBase(a1, v34, v33, 0, 0, v32, v31, v30);
  String::~String(v30);
  String::~String(v31);
  String::~String(v32);
  String::~String(v33);
  String::~String(v34);
  *a1 = off_D4E218;
  *(a1 + 96) = &off_D4E480;
  String::String((a1 + 392));
  *(a1 + 384) = 0;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 336) = 0u;
  String::operator=(a1 + 392, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4547);
  *(a1 + 408) = 0;
  *(a1 + 416) = 0;
  *(a1 + 416) = LogicLong::clone(a2);
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "title_txt");
  String = StringTable::getString("TID_MAP_EDITOR_RENAME_MAP_TITLE");
  TextField::setText(TextFieldByName, String);
  v9 = GUIContainer::getMovieClip(a1);
  *(MovieClip::getMovieClipByName(v9, "button_close") + 8) = 0;
  v10 = GUIContainer::getMovieClip(a1);
  v11 = MovieClip::getTextFieldByName(v10, "error");
  *(a1 + 368) = v11;
  if ( v11 )
  {
    TextField::fetchFont(v11);
    *(a1 + 380) = *(*(a1 + 368) + 64LL);
  }
  v12 = GUIContainer::getMovieClip(a1);
  v13 = MovieClip::getTextFieldByName(v12, "name_input_field");
  TextField::fetchFont(v13);
  v14 = ___Znwm(0x10u);
  Rect::Rect(v14);
  v15 = GUIContainer::getMovieClip(a1);
  DisplayObject::getBounds(v13, v15, v14, 0);
  *(a1 + 376) = Rect::getWidth(v14);
  *(v13 + 78) = 0;
  *(v13 + 74) = 1;
  v16 = ___Znwm(0xC8u);
  GameInputField::GameInputField(v16, v13, a1);
  *(a1 + 360) = v16;
  TextInput::setMaxTextLength(v16, 0xFu);
  v17 = *(a1 + 360);
  String::String(v29, "  ");
  InputField::addForbiddenCharacter(v17, v29);
  String::~String(v29);
  v18 = *(a1 + 360);
  String::String(v28, "\t");
  InputField::addForbiddenCharacter(v18, v28);
  String::~String(v28);
  v19 = *(a1 + 360);
  String::String(v27, "\n");
  InputField::addForbiddenCharacter(v19, v27);
  String::~String(v27);
  InputField::addEmojiToForbiddenCharacters(*(a1 + 360));
  if ( *a3 >= 1 )
    *(a1 + 384) = 0;
  (*(**(a1 + 360) + 16LL))(*(a1 + 360), a3);
  v20 = ___Znwm(0x150u);
  GameButton::GameButton(v20);
  *(a1 + 336) = v20;
  Sprite::setHitArea(v20, v14);
  GUIContainer::addButtonManually(a1, *(a1 + 336));
  CustomButton::setButtonListener(*(a1 + 336), a1 + 96);
  v21 = GUIContainer::getMovieClip(a1);
  Sprite::addChild(v21, *(a1 + 336));
  v22 = DropGUIContainer::addGameButton(a1, "button_yes", 1);
  *(a1 + 344) = v22;
  v23 = StringTable::getString("TID_BUTTON_OK");
  GameButton::setText(v22, "txt", v23);
  v24 = DropGUIContainer::addGameButton(a1, "button_no", 1);
  *(a1 + 352) = v24;
  v25 = StringTable::getString("TID_BUTTON_CANCEL");
  GameButton::setText(v24, "txt", v25);
  MovieClip::playOnce(*(a1 + 112));
  return PlayerMapRenamePopup::updateConfirmButton(a1);
}
// D4E218: using guessed type void (__fastcall *off_D4E218[2])(PlayerMapRenamePopup *__hidden this);
// D4E480: using guessed type __int64 (__fastcall *off_D4E480)(GUIContainer *__hidden this);

//----- (00000000008DF3AC) ----------------------------------------------------
__int64 __fastcall PlayerMapRenamePopup::isValidName(char *a1, __int64 a2)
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

//----- (00000000008F9894) ----------------------------------------------------
void __fastcall PlayerMapRenamePopup::checkMaxPixelWidth(__int64 a1)
{
  __int64 TextField; // x0
  long double TextWidth; // q0
  unsigned int v4; // w1

  TextField = InputField::getTextField(*(a1 + 360));
  TextWidth = TextField::getTextWidth(TextField);
  if ( *&TextWidth >= *(a1 + 376) )
    v4 = *InputField::getInputText(*(a1 + 360));
  else
    v4 = 15;
  TextInput::setMaxTextLength(*(a1 + 360), v4);
}

//----- (0000000000900D74) ----------------------------------------------------
__int64 __fastcall PlayerMapRenamePopup::inputFieldOkPressed(__int64 result)
{
  *(result + 385) = 1;
  return result;
}

//----- (00000000009463FC) ----------------------------------------------------
void __fastcall PlayerMapRenamePopup::handleChangePlayerMapNameResponseMessage(_QWORD *a1, __int64 a2)
{
  int ErrorCode; // w0
  __int64 v4; // x19
  char *v5; // x0
  __int64 Instance; // x20
  void *String; // x0
  void *v8; // x1

  if ( a2 )
  {
    ErrorCode = ChangePlayerMapNameResponseMessage::getErrorCode(a2);
    if ( ErrorCode < 1 )
    {
      Instance = GUI::getInstance();
      String = StringTable::getString("TID_MAP_EDITOR_NAME_OK");
      GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
LABEL_7:
      (*(*a1 + 392LL))(a1);
    }
    else
    {
      switch ( ErrorCode )
      {
        case 5:
          goto LABEL_7;
        case 6:
          return;
        case 7:
          v4 = a1[46];
          v5 = "TID_MAP_EDITOR_NAME_SHORT_NAME";
          goto LABEL_11;
        case 8:
          v4 = a1[46];
          v5 = "TID_MAP_EDITOR_NAME_LONG_NAME";
          goto LABEL_11;
        case 9:
          v4 = a1[46];
          v5 = "TID_MAP_EDITOR_NAME_INVALID_NAME";
          goto LABEL_11;
        default:
          v4 = a1[46];
          v5 = "TID_MAP_EDITOR_NAME_ERROR";
LABEL_11:
          v8 = StringTable::getString(v5);
          TextField::setText(v4, v8);
          break;
      }
    }
  }
}

//----- (00000000009FC6A4) ----------------------------------------------------
__int64 PlayerMapRenamePopup::isFadeInEnabled()
{
  return 0;
}

//----- (0000000000A2066C) ----------------------------------------------------
__int64 PlayerMapRenamePopup::showOnlinePlayers()
{
  return 0;
}

//----- (0000000000A66150) ----------------------------------------------------
__int64 PlayerMapRenamePopup::isFadeOutEnabled()
{
  return 0;
}
