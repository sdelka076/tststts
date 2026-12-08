//
// Group: NameChangeScreen
// Total functions: 11
//

//----- (00000000001BDFF8) ----------------------------------------------------
__int64 NameChangeScreen::keyDown()
{
  return 0;
}

//----- (00000000002DFE6C) ----------------------------------------------------
void __fastcall NameChangeScreen::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 InputText; // x0
  __int64 v4; // x0
  void *String; // x0
  __int64 v6; // x19
  __int64 v7; // x20
  _BYTE v8[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v9[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v10; // [xsp+28h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 240) == a2 )
  {
    if ( !*(a1 + 260) )
    {
      (*(**(a1 + 232) + 56LL))(*(a1 + 232), 1);
      v6 = *(a1 + 288);
      String::String(v9, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6247);
      TextField::setText(v6, v9);
      String::~String(v9);
    }
  }
  else if ( *(a1 + 248) == a2 )
  {
    InputText = InputField::getInputText(*(a1 + 232));
    String::operator=(a1 + 296, InputText);
    if ( *(a1 + 264) )
    {
      v4 = InputField::getInputText(*(a1 + 232));
      if ( !String::equals(v4, a1 + 272) )
      {
        String = StringTable::getString("TID_ERROR_NAMES_DONT_MATCH");
        (*(*a1 + 408LL))(a1, String);
      }
    }
    else
    {
      v7 = *(a1 + 288);
      String::String(v8, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6247);
      TextField::setText(v7, v8);
      String::~String(v8);
      (*(**(a1 + 232) + 72LL))(*(a1 + 232));
    }
  }
}

//----- (00000000002E390C) ----------------------------------------------------
void __fastcall NameChangeScreen::update(__int64 *a1, long double a2)
{
  __int64 InputText; // x0
  __int64 v5; // x19
  _BYTE v6[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClip::gotoAndStopFrameIndex(*(a1[31] + 96), 0);
  *(a1[31] + 64) = 1;
  (*(*a1[29] + 88LL))(a1[29], a2);
  InputText = InputField::getInputText(a1[29]);
  if ( !String::equals(InputText, (a1 + 37)) )
  {
    v5 = a1[36];
    String::String(v6, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6247);
    TextField::setText(v5, v6);
    String::~String(v6);
  }
}

//----- (00000000003E9188) ----------------------------------------------------
void __fastcall NameChangeScreen::showWarning(__int64 a1, __int64 a2)
{
  __int64 v3; // x0

  v3 = *(a1 + 288);
  if ( v3 )
  {
    TextField::setText(v3, a2);
    MovieClipHelper::scaleMultilineTextForHeight(*(a1 + 288), 1);
  }
}

//----- (000000000043F8C0) ----------------------------------------------------
// Alternative name is '_ZN16NameChangeScreenC1EN19NameChangeSubScreen6ScreenERK6String'
void __fastcall NameChangeScreen::NameChangeScreen(__int64 a1, int a2, __int64 a3)
{
  DisplayObject *MovieClip; // x25
  int v7; // w22
  __int64 v8; // x0
  __int64 v9; // x23
  void *String; // x0
  __int64 TextFieldByName; // x0
  __int64 v12; // x8
  __int64 v13; // x24
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 ChildByName; // x0
  __int64 v18; // x20
  __int64 TextField; // x0
  __int64 v20; // x20
  __int64 *v21; // x20
  __int64 *v22; // x20
  __int64 *v23; // x20
  __int64 v24; // x0
  _BYTE v25[16]; // [xsp+8h] [xbp-D8h] BYREF
  _BYTE v26[16]; // [xsp+18h] [xbp-C8h] BYREF
  _BYTE v27[16]; // [xsp+28h] [xbp-B8h] BYREF
  _BYTE v28[16]; // [xsp+38h] [xbp-A8h] BYREF
  _QWORD v29[2]; // [xsp+48h] [xbp-98h] BYREF
  _BYTE v30[16]; // [xsp+58h] [xbp-88h] BYREF
  _BYTE v31[16]; // [xsp+68h] [xbp-78h] BYREF
  _BYTE v32[16]; // [xsp+78h] [xbp-68h] BYREF
  __int64 v33; // [xsp+88h] [xbp-58h]

  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  NameChangeSubScreen::NameChangeSubScreen(a1);
  *(a1 + 224) = &off_D347E0;
  *a1 = off_D345F8;
  *(a1 + 96) = &off_D347C0;
  String::String((a1 + 272));
  String::String((a1 + 296));
  *(a1 + 264) = 0;
  *(a1 + 240) = 0;
  *(a1 + 248) = 0;
  *(a1 + 232) = 0;
  *(a1 + 253) = 0;
  String::operator=(a1 + 272, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6247);
  *(a1 + 288) = 0;
  String::operator=(a1 + 296, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6247);
  String::String(v32, "change_name_dialog_1");
  if ( a2 == 1 )
    String::operator=(v32, "change_name_dialog_2");
  String::String(v31, "sc/ui.sc");
  MovieClip = StringTable::getMovieClip(v31, v32);
  String::~String(v31);
  (*(*a1 + 288LL))(a1, MovieClip);
  String::String(v30, "TID_CHANGE_NAME_TITLE");
  NameChangeSubScreen::setTitleTID(a1, v30);
  String::~String(v30);
  String::getFormatted("enterNameScreen_%i", v29);
  GUIContainer::setAnalyticsName(a1, v29);
  String::~String(v29);
  String::operator=(a1 + 272, a3);
  if ( a2 )
  {
    v7 = 2;
  }
  else
  {
    MovieClip::setText(*(a1 + 112), "player_name", a3);
    v7 = 1;
  }
  v8 = DropGUIContainer::addGameButton(a1, "button_continue", 1);
  *(a1 + 248) = v8;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v9 = v8;
  String = StringTable::getString("TID_CONTINUE");
  (*(*v9 + 368LL))(v9, String, 1);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 112), "names_not_matching");
  v12 = *(a1 + 112);
  *(a1 + 288) = TextFieldByName;
  *(MovieClip::getTextFieldByName(v12, "name_field") + 78) = 0;
  v13 = ___Znwm(0xB0u);
  v14 = MovieClip::getTextFieldByName(*(a1 + 112), "name_field");
  NameInput::NameInput(v13, v14, a1 + 224, v7);
  *(a1 + 232) = v13;
  v15 = ___Znwm(0x150u);
  GameButton::GameButton(v15);
  v16 = *(a1 + 112);
  *(a1 + 240) = v15;
  ChildByName = MovieClip::getChildByName(v16, "name_background");
  (*(**(a1 + 240) + 304LL))(*(a1 + 240), *(a1 + 240), ChildByName, 0);
  CustomButton::setButtonListener(*(a1 + 240), a1 + 96);
  Sprite::addChild(*(a1 + 112), *(a1 + 240));
  v18 = *(a1 + 112);
  TextField = InputField::getTextField(*(a1 + 232));
  Sprite::addChild(v18, TextField);
  v20 = *(a1 + 232);
  String::String(v28, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6247);
  (*(*v20 + 16LL))(v20, v28);
  String::~String(v28);
  TextInput::setMaxTextLength(*(a1 + 232), 0xFu);
  v21 = *(a1 + 232);
  String::String(v27, "  ");
  InputField::addForbiddenCharacter(v21, v27);
  String::~String(v27);
  v22 = *(a1 + 232);
  String::String(v26, "\t");
  InputField::addForbiddenCharacter(v22, v26);
  String::~String(v26);
  v23 = *(a1 + 232);
  String::String(v25, "\n");
  InputField::addForbiddenCharacter(v23, v25);
  String::~String(v25);
  (*(**(a1 + 232) + 56LL))(*(a1 + 232), 1);
  NameChangeSubScreen::setUseBack(a1, 1);
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 112), 1, 0, 1);
  v24 = MovieClip::getTextFieldByName(*(a1 + 112), "TID_NAMECHANGE_WARNING");
  if ( v24 )
    *(v24 + 8) = 0;
  String::~String(v32);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D345F8: using guessed type void (__fastcall *off_D345F8[2])(NameChangeScreen *__hidden this);
// D347C0: using guessed type __int64 (__fastcall *off_D347C0)(GUIContainer *__hidden this);
// D347E0: using guessed type __int64 (__fastcall *off_D347E0)(NameChangeScreen *__hidden this, const String *);

//----- (000000000047A408) ----------------------------------------------------
__int64 __fastcall NameChangeScreen::getSubScreenType(__int64 a1)
{
  return *(a1 + 264);
}

//----- (00000000005197C8) ----------------------------------------------------
__int64 __fastcall NameChangeScreen::poppedBack(__int64 a1)
{
  __int64 v2; // x0

  NameChangeSubScreen::poppedBack(a1);
  v2 = *(a1 + 232);
  *(a1 + 260) = 0;
  return (*(*v2 + 56LL))(v2, 1);
}
// 7132C4: using guessed type _QWORD NameChangeSubScreen::poppedBack(NameChangeSubScreen *__hidden this);

//----- (0000000000746754) ----------------------------------------------------
// Alternative name is '_ZN16NameChangeScreenD1Ev'
double __fastcall NameChangeScreen::~NameChangeScreen(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v2 = *(a1 + 240);
  *a1 = off_D345F8;
  *(a1 + 96) = &off_D347C0;
  *(a1 + 224) = &off_D347E0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 232);
  *(a1 + 240) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *(a1 + 264) = 0;
  *(a1 + 232) = 0;
  *(a1 + 240) = 0;
  *(a1 + 253) = 0;
  *(a1 + 248) = 0;
  String::operator=(a1 + 272, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6247);
  *(a1 + 288) = 0;
  v4 = String::operator=(a1 + 296, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6247);
  String::~String(v4);
  String::~String(a1 + 272);
  return NameChangeSubScreen::~NameChangeSubScreen(a1);
}
// D345F8: using guessed type void (__fastcall *off_D345F8[2])(NameChangeScreen *__hidden this);
// D347C0: using guessed type __int64 (__fastcall *off_D347C0)(GUIContainer *__hidden this);
// D347E0: using guessed type __int64 (__fastcall *off_D347E0)(NameChangeScreen *__hidden this, const String *);

//----- (000000000085FCB4) ----------------------------------------------------
void __fastcall NameChangeScreen::~NameChangeScreen(void *a1)
{
  NameChangeScreen::~NameChangeScreen(a1);
  ___ZdlPv(a1);
}

//----- (000000000087BECC) ----------------------------------------------------
__int64 __fastcall NameChangeScreen::nameChanged(_QWORD *a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 v4; // x20
  unsigned int *v5; // x0
  __int64 v6; // x8
  unsigned int *v7; // x19
  __int64 InputText; // x0
  void *String; // x1

  if ( String::equals(a2, (a1 + 34)) )
  {
    Instance = GUI::getInstance();
    v4 = GUI::getNameChangeWindow(Instance);
    v5 = ___Znwm(0x118u);
    v6 = a1[29];
    v7 = v5;
    InputText = InputField::getInputText(v6);
    NameChangeConfirmationScreen::NameChangeConfirmationScreen(v7, InputText);
    return NameChangeWindow::pushScreen(v4, v7);
  }
  else
  {
    String = StringTable::getString("TID_ERROR_NAMES_DONT_MATCH");
    return (*(*a1 + 408LL))(a1, String);
  }
}

//----- (00000000009570A0) ----------------------------------------------------
__int64 __fastcall NameChangeScreen::handleNameCheckOk(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x19
  __int64 InputText; // x0

  Instance = GUI::getInstance();
  v3 = GUI::getNameChangeWindow(Instance);
  v4 = ___Znwm(0x138u);
  v5 = *(a1 + 232);
  v6 = v4;
  InputText = InputField::getInputText(v5);
  NameChangeScreen::NameChangeScreen(v6, 1, InputText);
  return NameChangeWindow::pushScreen(v3, v6);
}
