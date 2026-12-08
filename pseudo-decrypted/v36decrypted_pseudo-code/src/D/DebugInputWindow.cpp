//
// Group: DebugInputWindow
// Total functions: 10
//

//----- (00000000001B53B4) ----------------------------------------------------
void __fastcall DebugInputWindow::~DebugInputWindow(void *a1)
{
  DebugInputWindow::~DebugInputWindow(a1);
  ___ZdlPv(a1);
}

//----- (00000000001C3A98) ----------------------------------------------------
void __fastcall DebugInputWindow::setTitle(__int64 a1, __int64 a2)
{
  __int64 ChildByName; // x0

  ChildByName = MovieClip::getChildByName(*(a1 + 128), "title");
  TextField::setText(ChildByName, a2);
}

//----- (00000000002D484C) ----------------------------------------------------
_QWORD *__fastcall DebugInputWindow::close(__int64 a1)
{
  _QWORD *v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 8) = 0;
  *(a1 + 152) = 0;
  return (*(*v1 + 56LL))(v1, v1, 0);
}

//----- (00000000004784D4) ----------------------------------------------------
__int64 __fastcall DebugInputWindow::buttonClicked(__int64 result, __int64 a2)
{
  __int64 v2; // x19
  __int64 v4; // x0

  v2 = result;
  if ( *(result + 112) == a2 )
  {
    v4 = *(result + 136);
    *(v2 + 8) = 0;
    *(v2 + 152) = 0;
    result = (*(*v4 + 56LL))(v4, 0);
  }
  if ( *(v2 + 144) == a2 )
    return (*(**(v2 + 136) + 56LL))(*(v2 + 136), 1);
  return result;
}

//----- (000000000051CE84) ----------------------------------------------------
__int64 __fastcall DebugInputWindow::onTextInput(__int64 a1, __int64 a2)
{
  __int64 v3; // x0

  (*(**(a1 + 120) + 360LL))(*(a1 + 120), *(a1 + 152), a2);
  v3 = *(a1 + 136);
  *(a1 + 8) = 0;
  *(a1 + 152) = 0;
  return (*(*v3 + 56LL))(v3, 0);
}

//----- (000000000055EC34) ----------------------------------------------------
void *DebugInputWindow::getAnalyticsName()
{
  return &useless;
}

//----- (000000000055FA04) ----------------------------------------------------
__int64 __fastcall DebugInputWindow::update(__int64 a1)
{
  return (*(**(a1 + 136) + 88LL))(*(a1 + 136));
}

//----- (00000000007D7E94) ----------------------------------------------------
// Alternative name is '_ZN16DebugInputWindowC1EP13DebugMenuBase'
void __fastcall DebugInputWindow::DebugInputWindow(__int64 a1, __int64 a2)
{
  __int128 v4; // q0
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x21
  __int64 v7; // x22
  __int64 MovieClipByName; // x0
  __int64 v9; // x21
  __int64 v10; // x22
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 ChildByName; // x0
  __int64 v14; // x0
  _BYTE v15[16]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v16; // [xsp+18h] [xbp-48h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Sprite::Sprite(a1, 1);
  *&v4 = &off_D66230;
  *(&v4 + 1) = &off_D66250;
  *(a1 + 96) = v4;
  *a1 = off_D660E8;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 120) = a2;
  *(a1 + 64) = 1;
  MovieClip = ResourceManager::getMovieClip("sc/debug.sc", "debug_input_window");
  *(a1 + 128) = MovieClip;
  *(MovieClip + 64) = 1;
  Sprite::addChild(a1, MovieClip);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 128), "input_field");
  TextField::fetchFont(TextFieldByName);
  v7 = ___Znwm(0xC0u);
  DebugInputField::DebugInputField(v7, TextFieldByName);
  *(a1 + 136) = v7;
  TextInput::setMaxTextLength(v7, 0x140u);
  *(*(a1 + 136) + 176LL) = a1 + 104;
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 128), "debug_menu_input_button");
  if ( MovieClipByName )
  {
    v9 = MovieClipByName;
    *(MovieClipByName + 8) = 1;
    v10 = ___Znwm(0x150u);
    GameButton::GameButton(v10);
    *(a1 + 144) = v10;
    CustomButton::setButtonListener(v10, a1 + 96);
    (*(**(a1 + 144) + 296LL))(*(a1 + 144), v9, 0);
    Sprite::addChild(*(a1 + 128), *(a1 + 144));
  }
  Sprite::addChild(*(a1 + 128), *(*(a1 + 136) + 160LL));
  v11 = ___Znwm(0x150u);
  GameButton::GameButton(v11);
  v12 = *(a1 + 128);
  *(a1 + 112) = v11;
  ChildByName = MovieClip::getChildByName(v12, "close_button");
  (*(*v11 + 296LL))(v11, ChildByName, 1);
  Sprite::addChild(*(a1 + 128), *(a1 + 112));
  CustomButton::setButtonListener(*(a1 + 112), a1 + 96);
  String::String(v15, "Woot?");
  v14 = MovieClip::getChildByName(*(a1 + 128), "title");
  TextField::setText(v14, v15);
  String::~String(v15);
}
// D660E8: using guessed type void (__fastcall *off_D660E8[2])(DebugInputWindow *__hidden this);
// D66230: using guessed type __int64 (__fastcall *off_D66230)(DebugInputWindow *__hidden this);
// D66250: using guessed type __int64 (__fastcall *off_D66250)(DebugInputWindow *__hidden this, const String *);

//----- (00000000008C603C) ----------------------------------------------------
__int64 __fastcall DebugInputWindow::open(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 ChildByName; // x0
  __int64 v9; // x0
  __int64 TextField; // x0

  ChildByName = MovieClip::getChildByName(*(a1 + 128), "title");
  TextField::setText(ChildByName, a3);
  v9 = *(a1 + 136);
  *(a1 + 8) = 1;
  *(a1 + 152) = a2;
  TextField = InputField::getTextField(v9);
  TextField::fetchFont(TextField);
  (*(**(a1 + 136) + 16LL))(*(a1 + 136), a4);
  return (*(**(a1 + 136) + 56LL))(*(a1 + 136), 1);
}

//----- (00000000008E8620) ----------------------------------------------------
// Alternative name is '_ZN16DebugInputWindowD1Ev'
double __fastcall DebugInputWindow::~DebugInputWindow(__int64 a1)
{
  __int64 v2; // x0
  __int128 v3; // q0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  void *v7; // x20

  v2 = *(a1 + 136);
  *a1 = off_D660E8;
  *&v3 = &off_D66230;
  *(&v3 + 1) = &off_D66250;
  *(a1 + 96) = v3;
  if ( v2 )
    (*(*v2 + 56LL))(v2, 0);
  v4 = *(a1 + 144);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 136);
  *(a1 + 144) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 112);
  *(a1 + 136) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 128);
  *(a1 + 112) = 0;
  if ( v7 )
  {
    MovieClip::~MovieClip(v7);
    ___ZdlPv(v7);
  }
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 112) = 0u;
  return Sprite::~Sprite(a1);
}
// D660E8: using guessed type void (__fastcall *off_D660E8[2])(DebugInputWindow *__hidden this);
// D66230: using guessed type __int64 (__fastcall *off_D66230)(DebugInputWindow *__hidden this);
// D66250: using guessed type __int64 (__fastcall *off_D66250)(DebugInputWindow *__hidden this, const String *);
