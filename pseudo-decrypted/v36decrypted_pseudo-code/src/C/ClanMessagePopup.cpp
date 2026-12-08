//
// Group: ClanMessagePopup
// Total functions: 7
//

//----- (0000000000268324) ----------------------------------------------------
void __fastcall ClanMessagePopup::~ClanMessagePopup(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  _QWORD *v5; // x20
  __int64 v6; // x0

  v2 = a1[43];
  *a1 = off_D6FD58;
  a1[12] = &off_D6FFB8;
  (*(*v2 + 56LL))(v2, 0);
  (*(*a1[47] + 56LL))(a1[47], 0);
  v3 = a1[47];
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = a1[48];
  v5 = a1 + 43;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  if ( *v5 )
    (*(**v5 + 8LL))(*v5);
  v6 = a1[44];
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  a1[42] = 0;
  *(a1 + 184) = 257;
  *v5 = 0;
  a1[44] = 0;
  a1[45] = 0;
  *(a1 + 370) = 1;
  a1[47] = 0;
  a1[48] = 0;
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D6FD58: using guessed type void (__fastcall *off_D6FD58[2])(ClanMessagePopup *__hidden this);
// D6FFB8: using guessed type __int64 (__fastcall *off_D6FFB8)(GUIContainer *__hidden this);

//----- (0000000000466B80) ----------------------------------------------------
__int64 ClanMessagePopup::keyDown()
{
  return 0;
}

//----- (0000000000477BC4) ----------------------------------------------------
// Alternative name is '_ZN16ClanMessagePopupC1Ev'
_QWORD *__fastcall ClanMessagePopup::ClanMessagePopup(__int64 a1)
{
  __int64 v2; // x21
  __int64 CloseButtonSound; // x0
  __int64 v4; // x21
  void *String; // x0
  __int64 TextFieldByName; // x21
  __int64 v7; // x22
  __int64 v8; // x22
  void *v9; // x0
  __int64 v10; // x22
  __int64 v11; // x23
  __int64 Globals; // x0
  __int64 v13; // x23
  void *v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 ChildByName; // x0
  __int64 v18; // x21
  __int64 TextField; // x0
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x0
  _QWORD v26[2]; // [xsp+8h] [xbp-B8h] BYREF
  _QWORD v27[2]; // [xsp+18h] [xbp-A8h] BYREF
  _DWORD v28[4]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v29[16]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v30[16]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v31[16]; // [xsp+58h] [xbp-68h] BYREF
  _BYTE v32[16]; // [xsp+68h] [xbp-58h] BYREF
  __int64 v33; // [xsp+78h] [xbp-48h]

  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v32, "sc/ui.sc");
  String::String(v31, "popup_send_message");
  String::String(v30, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3758);
  String::String(v29, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3758);
  String::String(v28, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3758);
  PopupBase::PopupBase(a1, v32, v31, 0, 0, v30, v29, v28);
  String::~String(v28);
  String::~String(v29);
  String::~String(v30);
  String::~String(v31);
  String::~String(v32);
  *a1 = off_D6FD58;
  *(a1 + 96) = &off_D6FFB8;
  *(a1 + 368) = 257;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  *(a1 + 370) = 1;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  v2 = DropGUIContainer::addGameButton(a1, "close_button", 1);
  *(a1 + 184) = v2;
  CloseButtonSound = LogicDataTables::getCloseButtonSound();
  GameButton::setClickSound(v2, CloseButtonSound);
  v4 = DropGUIContainer::addGameButton(a1, "send_button", 1);
  *(a1 + 336) = v4;
  String = StringTable::getString("TID_BUTTON_SEND");
  GameButton::setText(v4, "txt", String);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 112), "subject");
  TextField::fetchFont(TextFieldByName);
  v7 = ___Znwm(0xA0u);
  InputField::InputField(v7, TextFieldByName);
  *(a1 + 376) = v7;
  TextInput::setMaxTextLength(v7, 0x18u);
  v8 = *(a1 + 376);
  v9 = StringTable::getString("TID_CLAN_LEADER_MSG_DEF_TITLE");
  (*(*v8 + 16LL))(v8, v9);
  v10 = MovieClip::getTextFieldByName(*(a1 + 112), "message");
  TextField::fetchFont(v10);
  v11 = ___Znwm(0xA0u);
  InputField::InputField(v11, v10);
  *(a1 + 344) = v11;
  Globals = LogicDataTables::getGlobals();
  TextInput::setMaxTextLength(v11, *(Globals + 104));
  v13 = *(a1 + 344);
  v14 = StringTable::getString("TID_CLAN_LEADER_MSG_DEF_DESC");
  (*(*v13 + 16LL))(v13, v14);
  *(a1 + 368) = 1;
  Rect::Rect(v27);
  DisplayObject::getBounds(TextFieldByName, *(a1 + 112), v27, 0);
  *(a1 + 360) = Rect::getHeight(v27) + 20.0;
  Rect::Rect(v26);
  DisplayObject::getBounds(v10, *(a1 + 112), v26, 0);
  *(a1 + 364) = Rect::getHeight(v26);
  v15 = ___Znwm(0x150u);
  GameButton::GameButton(v15);
  v16 = *(a1 + 112);
  *(a1 + 352) = v15;
  ChildByName = MovieClip::getChildByName(v16, "cell");
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  (*(**(a1 + 352) + 304LL))(*(a1 + 352), ChildByName, 0);
  CustomButton::setButtonListener(*(a1 + 352), a1 + 96);
  Sprite::addChild(*(a1 + 112), *(a1 + 352));
  v18 = *(a1 + 112);
  TextField = InputField::getTextField(*(a1 + 344));
  Sprite::addChild(v18, TextField);
  v20 = ___Znwm(0x150u);
  GameButton::GameButton(v20);
  v21 = *(a1 + 112);
  *(a1 + 384) = v20;
  v22 = MovieClip::getChildByName(v21, "subject_cell");
  (*(**(a1 + 384) + 304LL))(*(a1 + 384), *(a1 + 384), v22, 0);
  CustomButton::setButtonListener(*(a1 + 384), a1 + 96);
  Sprite::addChild(*(a1 + 112), *(a1 + 384));
  v23 = *(a1 + 112);
  v24 = InputField::getTextField(*(a1 + 376));
  Sprite::addChild(v23, v24);
  Rect::~Rect(v26);
  return Rect::~Rect(v27);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D6FD58: using guessed type void (__fastcall *off_D6FD58[2])(ClanMessagePopup *__hidden this);
// D6FFB8: using guessed type __int64 (__fastcall *off_D6FFB8)(GUIContainer *__hidden this);

//----- (0000000000560774) ----------------------------------------------------
__int64 __fastcall ClanMessagePopup::update(__int64 a1, long double a2)
{
  __int64 v4; // x0
  __int64 v5; // x20
  float v6; // s9
  __int64 Globals; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 TextField; // x0
  _DWORD *v11; // x20
  char v12; // w1

  PopupBase::update(a1, *&a2);
  v4 = *(a1 + 376);
  if ( v4 )
    InputField::checkTextFits(v4, 0x18u, *(a1 + 360));
  v5 = *(a1 + 344);
  if ( v5 )
  {
    v6 = *(a1 + 364);
    Globals = LogicDataTables::getGlobals();
    InputField::checkTextFits(v5, *(Globals + 108), v6);
    v8 = *(a1 + 344);
    if ( v8 )
      (*(*v8 + 88LL))(v8, a2);
  }
  v9 = *(a1 + 376);
  if ( v9 )
  {
    (*(*v9 + 88LL))(v9, a2);
    TextField = InputField::getTextField(*(a1 + 376));
    MovieClipHelper::scaleSingleLineText(TextField, 1, 0, 1);
  }
  v11 = *(a1 + 336);
  v12 = !*(a1 + 370)
     && !*(a1 + 368)
     && *InputField::getInputText(*(a1 + 344)) >= 1
     && *InputField::getInputText(*(a1 + 376)) > 0;
  return CustomButton::setEnabled(v11, v12);
}

//----- (000000000071E33C) ----------------------------------------------------
void __fastcall ClanMessagePopup::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  _QWORD *v5; // x20
  __int64 v6; // x21
  __int64 InputText; // x0
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 Instance; // x0
  __int64 v11; // x20
  void *String; // x0
  int32x2_t v13; // d1
  __int64 v14; // x20
  _BYTE v15[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v16[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v17; // [xsp+28h] [xbp-28h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  (*(**(a1 + 344) + 56LL))(*(a1 + 344), 0);
  (*(**(a1 + 376) + 56LL))(*(a1 + 376), 0);
  if ( *(a1 + 336) == a2 )
  {
    v5 = ___Znwm(0x30u);
    LogicSendAllianceMailCommand::LogicSendAllianceMailCommand(v5);
    v6 = ___Znwm(0x10u);
    InputText = InputField::getInputText(*(a1 + 376));
    String::String(v6, InputText);
    LogicSendAllianceMailCommand::setTitle(v5, v6);
    v8 = ___Znwm(0x10u);
    v9 = InputField::getInputText(*(a1 + 344));
    String::String(v8, v9);
    LogicSendAllianceMailCommand::setMessage(v5, v8);
    Instance = HomeMode::getInstance();
    HomeMode::addCommand(Instance, v5);
    v11 = GUI::getInstance();
    String = StringTable::getString("TID_ALLIANCE_MESSAGE_SUCCESS");
    GUI::showCenteredFloaterText(v11, String, -1, 0.0, v13);
    goto LABEL_7;
  }
  if ( *(a1 + 384) != a2 )
  {
    if ( *(a1 + 352) == a2 )
    {
      (*(**(a1 + 344) + 56LL))(*(a1 + 344), 1);
      (*(**(a1 + 376) + 56LL))(*(a1 + 376), 0);
      if ( *(a1 + 368) )
      {
        v4 = *(a1 + 344);
        String::String(v15, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3758);
        (*(*v4 + 16LL))(v4, v15);
        String::~String(v15);
        *(a1 + 368) = 0;
      }
      return;
    }
LABEL_7:
    (*(*a1 + 392LL))(a1);
    return;
  }
  (*(**(a1 + 344) + 56LL))(*(a1 + 344), 0);
  (*(**(a1 + 376) + 56LL))(*(a1 + 376), 1);
  if ( *(a1 + 370) )
  {
    v14 = *(a1 + 376);
    String::String(v16, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3758);
    (*(*v14 + 16LL))(v14, v16);
    String::~String(v16);
    *(a1 + 370) = 0;
  }
}
// 71E4B8: variable 'v13' is possibly undefined

//----- (00000000007C03DC) ----------------------------------------------------
double __fastcall ClanMessagePopup::~ClanMessagePopup(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  _QWORD *v5; // x20
  __int64 v6; // x0

  v2 = *(a1 + 344);
  *a1 = off_D6FD58;
  *(a1 + 96) = &off_D6FFB8;
  (*(*v2 + 56LL))(v2, 0);
  (*(**(a1 + 376) + 56LL))(*(a1 + 376), 0);
  v3 = *(a1 + 376);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 384);
  v5 = (a1 + 344);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  if ( *v5 )
    (*(**v5 + 8LL))(*v5);
  v6 = *(a1 + 352);
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  *(a1 + 336) = 0;
  *(a1 + 368) = 257;
  *v5 = 0;
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  *(a1 + 370) = 1;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  return PopupBase::~PopupBase(a1);
}
// D6FD58: using guessed type void (__fastcall *off_D6FD58[2])(ClanMessagePopup *__hidden this);
// D6FFB8: using guessed type __int64 (__fastcall *off_D6FFB8)(GUIContainer *__hidden this);

//----- (00000000009B2248) ----------------------------------------------------
__int64 ClanMessagePopup::getPopupType()
{
  return 16;
}
