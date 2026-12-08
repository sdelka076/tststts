//
// Group: NameChangeConfirmationScreen
// Total functions: 7
//

//----- (000000000018E22C) ----------------------------------------------------
__int64 __fastcall NameChangeConfirmationScreen::update(__int64 a1, long double a2)
{
  __int64 InputText; // x0
  bool v5; // w20

  InputText = InputField::getInputText(*(a1 + 272));
  v5 = String::equals(InputText, a1 + 240);
  MovieClip::gotoAndStopFrameIndex(*(*(a1 + 224) + 96LL), !v5);
  *(*(a1 + 224) + 64LL) = v5;
  return (*(**(a1 + 272) + 88LL))(*(a1 + 272), a2);
}

//----- (00000000001A8CE4) ----------------------------------------------------
bool __fastcall NameChangeConfirmationScreen::isInputTextAccepted(__int64 a1)
{
  __int64 InputText; // x0

  InputText = InputField::getInputText(*(a1 + 272));
  return String::equals(InputText, a1 + 240);
}

//----- (00000000002A5410) ----------------------------------------------------
__int64 NameChangeConfirmationScreen::keyDown()
{
  return 0;
}

//----- (0000000000447C10) ----------------------------------------------------
// Alternative name is '_ZN28NameChangeConfirmationScreenD1Ev'
double __fastcall NameChangeConfirmationScreen::~NameChangeConfirmationScreen(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[34];
  *a1 = off_D71D08;
  a1[12] = &off_D71EB0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[28] = 0;
  a1[29] = 0;
  String::operator=((a1 + 30), &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6234);
  v3 = String::operator=((a1 + 32), &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6234);
  a1[34] = 0;
  String::~String(v3);
  String::~String((a1 + 30));
  return NameChangeSubScreen::~NameChangeSubScreen(a1);
}
// D71D08: using guessed type void (__fastcall *off_D71D08[2])(NameChangeConfirmationScreen *__hidden this);
// D71EB0: using guessed type __int64 (__fastcall *off_D71EB0)(GUIContainer *__hidden this);

//----- (0000000000462330) ----------------------------------------------------
// Alternative name is '_ZN28NameChangeConfirmationScreenC1ERK6String'
void __fastcall NameChangeConfirmationScreen::NameChangeConfirmationScreen(unsigned int *a1, __int64 a2)
{
  DisplayObject *MovieClip; // x24
  void *String; // x0
  void *v6; // x0
  __int64 v7; // x0
  __int64 v8; // x23
  void *v9; // x0
  __int64 v10; // x23
  __int64 TextFieldByName; // x0
  unsigned int v12; // w1
  __int64 *v13; // x0
  __int64 v14; // x22
  __int64 TextField; // x0
  __int64 v16; // x0
  _BYTE v17[16]; // [xsp+8h] [xbp-B8h] BYREF
  _BYTE v18[16]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v19[16]; // [xsp+28h] [xbp-98h] BYREF
  int v20[4]; // [xsp+38h] [xbp-88h] BYREF
  int v21[4]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v22[16]; // [xsp+58h] [xbp-68h] BYREF
  _BYTE v23[16]; // [xsp+68h] [xbp-58h] BYREF
  __int64 v24; // [xsp+78h] [xbp-48h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  NameChangeSubScreen::NameChangeSubScreen(a1);
  *a1 = off_D71D08;
  *(a1 + 12) = &off_D71EB0;
  String::String(a1 + 30);
  String::String(a1 + 32);
  *(a1 + 28) = 0;
  *(a1 + 29) = 0;
  String::operator=((a1 + 60), &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6234);
  String::operator=((a1 + 64), &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6234);
  *(a1 + 34) = 0;
  String::String(v23, "change_name_dialog_3");
  String::String(v22, "sc/ui.sc");
  MovieClip = StringTable::getMovieClip(v22, v23);
  String::~String(v22);
  (*(*a1 + 288LL))(a1, MovieClip);
  *(a1 + 28) = 0;
  *(a1 + 29) = 0;
  String::operator=((a1 + 60), &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6234);
  String::operator=((a1 + 64), &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6234);
  *(a1 + 34) = 0;
  String = StringTable::getString("TID_CONFIRM_WORD");
  String::operator=((a1 + 60), String);
  v6 = StringTable::getString("TID_CONFIRM_CONFIRM");
  String::String(v21, v6);
  String::String(v19, "<confirmword>");
  String::replace(v21, v19, (a1 + 60), v20);
  String::operator=(v21, v20);
  String::~String(v20);
  String::~String(v19);
  MovieClip::setText(*(a1 + 14), "TID_CONFIRM_CONFIRM", v21);
  v7 = DropGUIContainer::addGameButton(a1, "button_continue", 1);
  *(a1 + 28) = v7;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v8 = v7;
  v9 = StringTable::getString("TID_BUTTON_CONFIRM");
  (*(*v8 + 368LL))(v8, v9, 1);
  v10 = ___Znwm(0xA0u);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 14), "Text");
  InputField::InputField(v10, TextFieldByName);
  *(a1 + 34) = v10;
  v12 = *(LogicDataTables::getClientGlobals() + 832);
  if ( !v12 )
    v12 = a1[60];
  TextInput::setMaxTextLength(*(a1 + 34), v12);
  v13 = DropGUIContainer::addGameButton(a1, "typein_box", 1);
  *(a1 + 29) = v13;
  GameButton::setStateAnimsDisabled(v13, 1);
  v14 = *(a1 + 14);
  TextField = InputField::getTextField(*(a1 + 34));
  Sprite::addChild(v14, TextField);
  v16 = MovieClip::getTextFieldByName(*(a1 + 14), "village_name");
  *(v16 + 78) = 0;
  TextField::setText(v16, a2);
  String::String(v18, "TID_CHANGE_NAME_TITLE");
  NameChangeSubScreen::setTitleTID(a1, v18);
  String::~String(v18);
  String::String(v17, "enterNameScreen_confirm");
  GUIContainer::setAnalyticsName(a1, v17);
  String::~String(v17);
  String::operator=((a1 + 64), a2);
  NameChangeSubScreen::setUseBack(a1, 1);
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 14), 1, 0, 1);
  String::~String(v21);
  String::~String(v23);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D71D08: using guessed type void (__fastcall *off_D71D08[2])(NameChangeConfirmationScreen *__hidden this);
// D71EB0: using guessed type __int64 (__fastcall *off_D71EB0)(GUIContainer *__hidden this);

//----- (0000000000906AC4) ----------------------------------------------------
void __fastcall NameChangeConfirmationScreen::~NameChangeConfirmationScreen(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[34];
  *a1 = off_D71D08;
  a1[12] = &off_D71EB0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[28] = 0;
  a1[29] = 0;
  String::operator=((a1 + 30), &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6234);
  v3 = String::operator=((a1 + 32), &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6234);
  a1[34] = 0;
  String::~String(v3);
  String::~String((a1 + 30));
  NameChangeSubScreen::~NameChangeSubScreen(a1);
  ___ZdlPv(a1);
}
// D71D08: using guessed type void (__fastcall *off_D71D08[2])(NameChangeConfirmationScreen *__hidden this);
// D71EB0: using guessed type __int64 (__fastcall *off_D71EB0)(GUIContainer *__hidden this);

//----- (00000000009B5364) ----------------------------------------------------
__int64 NameChangeConfirmationScreen::getSubScreenType()
{
  return 2;
}
