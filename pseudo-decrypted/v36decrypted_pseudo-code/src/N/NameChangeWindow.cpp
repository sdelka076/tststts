//
// Group: NameChangeWindow
// Total functions: 15
//

//----- (0000000000282ECC) ----------------------------------------------------
void __fastcall NameChangeWindow::popScreen(_QWORD *a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  unsigned __int64 v3; // x10
  __int64 v5; // x0
  __int64 Instance; // x19
  __int64 *v7; // x20

  v2 = a1[44];
  v1 = a1[45];
  v3 = (v1 - v2) >> 3;
  if ( v3 < 2 )
  {
    Instance = GUI::getInstance();
    v7 = ___Znwm(0x180u);
    SettingsPopup::SettingsPopup(v7);
    GUI::showPopup(Instance, v7, 0, 0, 1);
  }
  else
  {
    v5 = *(v2 + 8 * v3 - 8);
    a1[45] = v1 - 8;
    if ( v5 )
      (*(*v5 + 8LL))(v5);
    NameChangeWindow::setCurrentScreen(a1);
    (*(**(a1[45] - 8LL) + 384LL))(*(a1[45] - 8LL));
    (*(*a1 + 368LL))(a1);
  }
}

//----- (00000000002A2F04) ----------------------------------------------------
__int64 NameChangeWindow::keyDown()
{
  return 0;
}

//----- (00000000002BFE4C) ----------------------------------------------------
__int64 NameChangeWindow::isBackButtonVisible()
{
  return 0;
}

//----- (000000000035A7BC) ----------------------------------------------------
__int64 __fastcall NameChangeWindow::pushScreen(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 *v5; // x8
  __int64 *v6; // x9
  __int64 *v7; // x10
  _BYTE *v8; // x21
  signed __int64 v9; // x22
  __int64 v10; // x24
  unsigned __int64 v11; // x25
  char *v12; // x23
  __int64 *v13; // x26
  _QWORD *v14; // x26

  if ( a2 )
  {
    v3 = *(a1 + 376);
    *(v3 + 8) = 1;
    v6 = *(a1 + 352);
    v5 = *(a1 + 360);
    if ( v6 != v5 )
    {
      Sprite::removeChild(v3, *(v5 - 1));
      v5 = *(a1 + 360);
      v6 = v5;
    }
    v7 = *(a1 + 368);
    if ( v6 != v7 )
    {
      *v6 = a2;
      *(a1 + 360) = v6 + 1;
LABEL_20:
      DropGUIContainer::doFontScaling(a2, *(a1 + 224));
      NameChangeWindow::setCurrentScreen(a1);
      return (*(*a1 + 368LL))(a1);
    }
    v8 = *(a1 + 352);
    v9 = v5 - v8;
    v10 = (v5 - v8) >> 3;
    if ( (v10 + 1) >> 61 )
LABEL_13:
      __abort();
    if ( ((v7 - v8) >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v11 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      if ( (v7 - v8) >> 2 >= (v10 + 1) )
        v11 = (v7 - v8) >> 2;
      else
        v11 = v10 + 1;
      if ( !v11 )
      {
        v12 = 0;
        goto LABEL_16;
      }
      if ( v11 >> 61 )
        goto LABEL_13;
    }
    v12 = ___Znwm(8 * v11);
LABEL_16:
    v13 = &v12[8 * v10];
    *v13 = a2;
    v14 = v13 + 1;
    if ( v9 >= 1 )
      __memcpy(v12, v8, v9);
    *(a1 + 352) = v12;
    *(a1 + 360) = v14;
    *(a1 + 368) = &v12[8 * v11];
    if ( v8 )
      ___ZdlPv(v8);
    goto LABEL_20;
  }
  return (*(*a1 + 368LL))(a1);
}

//----- (0000000000592E3C) ----------------------------------------------------
__int64 __fastcall NameChangeWindow::getNameChangeHandlerScreen(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x19

  v1 = *(a1 + 360);
  if ( *(a1 + 352) == v1 )
    return 0;
  v2 = *(v1 - 8);
  if ( !v2 || (*(*v2 + 376LL))(*(v1 - 8)) && (*(*v2 + 376LL))(v2) != 1 )
    return 0;
  else
    return v2 + 224;
}

//----- (00000000005D095C) ----------------------------------------------------
__int64 __fastcall NameChangeWindow::update(__int64 a1, long double a2)
{
  __int64 result; // x0
  __int64 v5; // x8

  result = PopupBase::update(a1, *&a2);
  v5 = *(a1 + 360);
  if ( *(a1 + 352) != v5 )
  {
    result = *(v5 - 8);
    if ( result )
      return (*(*result + 360LL))(result, a2);
  }
  return result;
}

//----- (00000000005FAF38) ----------------------------------------------------
__int64 __fastcall NameChangeWindow::getCurrentSubScreen(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 360);
  if ( *(a1 + 352) == v1 )
    return 0;
  else
    return *(v1 - 8);
}

//----- (000000000063DF2C) ----------------------------------------------------
void __fastcall NameChangeWindow::setCurrentScreen(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x20
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 TitleTID; // x0
  void *String; // x0

  v1 = *(a1 + 360);
  if ( *(a1 + 352) != v1 )
  {
    v2 = *(v1 - 8);
    (*(*v2 + 368LL))(v2);
    Sprite::addChild(*(a1 + 376), v2);
    v4 = *(a1 + 336);
    if ( v4 )
    {
      DisplayObject::setY(v4, *(a1 + 344));
      v5 = *(a1 + 336);
      TitleTID = NameChangeSubScreen::getTitleTID(v2);
      String = StringTable::getString(TitleTID);
      TextField::setText(v5, String);
      MovieClipHelper::autoAdjustText(*(a1 + 336), 0, 1, 1);
    }
  }
}

//----- (00000000007251F4) ----------------------------------------------------
void __fastcall NameChangeWindow::~NameChangeWindow(_QWORD *a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x9
  _QWORD *v4; // x10
  unsigned int v5; // w20
  _QWORD *v6; // x8
  __int64 v7; // x8

  v2 = a1[44];
  v3 = a1[45];
  *a1 = off_D6FA70;
  a1[12] = &off_D6FCD0;
  if ( v3 == v2 )
  {
    v4 = v3;
  }
  else
  {
    v5 = 1;
    v4 = v2;
    v6 = *v2;
    if ( *v2 )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = v5;
      if ( v5++ >= (v3 - v4) )
        break;
      v6 = v4[v7];
      if ( v6 )
      {
LABEL_6:
        (*(*v6 + 8LL))(v6, v6);
        v4 = a1[44];
        v3 = a1[45];
        v2 = v4;
      }
    }
  }
  a1[45] = v4;
  a1[42] = 0;
  *(a1 + 86) = 0;
  a1[47] = 0;
  if ( v2 )
  {
    a1[45] = v2;
    ___ZdlPv(v2);
  }
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D6FA70: using guessed type void (__fastcall *off_D6FA70[2])(NameChangeWindow *__hidden this);
// D6FCD0: using guessed type __int64 (__fastcall *off_D6FCD0)(GUIContainer *__hidden this);

//----- (00000000007CC2D4) ----------------------------------------------------
_QWORD *__fastcall NameChangeWindow::buttonClicked(_QWORD *result, __int64 a2)
{
  _QWORD *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 (__fastcall *v5)(__int64); // x1
  __int64 SettingsWindow; // x0
  __int64 v7; // x8
  __int64 v8; // x0
  __int64 Instance; // x0
  __int64 v10; // x0

  v2 = result;
  if ( result[24] == a2 )
  {
    v3 = result[45];
    if ( result[44] != v3 )
    {
      v4 = *(v3 - 8);
      if ( v4 )
        (*(*v4 + 392LL))(v4);
    }
    v5 = *(*v2 + 392LL);
    goto LABEL_10;
  }
  if ( result[25] == a2 )
  {
    v5 = *(*result + 464LL);
LABEL_10:
    SettingsWindow = v2;
    return v5(SettingsWindow);
  }
  if ( result[23] == a2 )
  {
    v7 = result[45];
    if ( result[44] != v7 )
    {
      v8 = *(v7 - 8);
      if ( v8 )
        (*(*v8 + 392LL))(v8);
    }
    (*(*v2 + 392LL))(v2);
    Instance = GUI::getInstance();
    result = GUI::getSettingsWindow(Instance);
    if ( result )
    {
      v10 = GUI::getInstance();
      SettingsWindow = GUI::getSettingsWindow(v10);
      v5 = *(*SettingsWindow + 392LL);
      return v5(SettingsWindow);
    }
  }
  return result;
}

//----- (000000000086E848) ----------------------------------------------------
void __fastcall NameChangeWindow::backButtonPressed(_QWORD *a1)
{
  if ( *(a1[47] + 8LL) )
  {
    if ( ((a1[45] - a1[44]) >> 3) < 2 )
      (*(*a1 + 392LL))(a1);
    else
      NameChangeWindow::popScreen(a1);
  }
}

//----- (0000000000893648) ----------------------------------------------------
// Alternative name is '_ZN16NameChangeWindowD1Ev'
double __fastcall NameChangeWindow::~NameChangeWindow(__int64 a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x9
  _QWORD *v4; // x10
  unsigned int v5; // w20
  _QWORD *v6; // x8
  __int64 v7; // x8

  v2 = *(a1 + 352);
  v3 = *(a1 + 360);
  *a1 = off_D6FA70;
  *(a1 + 96) = &off_D6FCD0;
  if ( v3 == v2 )
  {
    v4 = v3;
  }
  else
  {
    v5 = 1;
    v4 = v2;
    v6 = *v2;
    if ( *v2 )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = v5;
      if ( v5++ >= (v3 - v4) )
        break;
      v6 = v4[v7];
      if ( v6 )
      {
LABEL_6:
        (*(*v6 + 8LL))(v6, v6);
        v4 = *(a1 + 352);
        v3 = *(a1 + 360);
        v2 = v4;
      }
    }
  }
  *(a1 + 360) = v4;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 376) = 0;
  if ( v2 )
  {
    *(a1 + 360) = v2;
    ___ZdlPv(v2);
  }
  return PopupBase::~PopupBase(a1);
}
// D6FA70: using guessed type void (__fastcall *off_D6FA70[2])(NameChangeWindow *__hidden this);
// D6FCD0: using guessed type __int64 (__fastcall *off_D6FCD0)(GUIContainer *__hidden this);

//----- (00000000008DA6C4) ----------------------------------------------------
// Alternative name is '_ZN16NameChangeWindowC1Ev'
__int64 __fastcall NameChangeWindow::NameChangeWindow(__int64 a1)
{
  __int64 v2; // x20
  void *String; // x0
  __int64 TextFieldByName; // x20
  void *v5; // x0
  __int64 v6; // x0
  _DWORD v8[4]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v9[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v10[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v11[16]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v12[16]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v13; // [xsp+58h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v12, "sc/ui.sc");
  String::String(v11, "change_name_window");
  String::String(v10, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6267);
  String::String(v9, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6267);
  String::String(v8, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6267);
  PopupBase::PopupBase(a1, v12, v11, 1, 0, v10, v9, v8);
  String::~String(v8);
  String::~String(v9);
  String::~String(v10);
  String::~String(v11);
  String::~String(v12);
  *a1 = off_D6FA70;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 96) = &off_D6FCD0;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  PopupBase::setUpScreenHeader(a1);
  v2 = *(a1 + 208);
  if ( v2 )
  {
    String = StringTable::getString("TID_CHANGE_NAME_TITLE");
    MovieClip::setText(v2, "title_txt", String);
  }
  else
  {
    TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 112), "Title");
    *(a1 + 336) = TextFieldByName;
    v5 = StringTable::getString("TID_CHANGE_NAME_TITLE");
    TextField::setText(TextFieldByName, v5);
    MovieClipHelper::autoAdjustText(*(a1 + 336), 0, 1, 1);
  }
  v6 = *(a1 + 112);
  *(a1 + 376) = v6;
  *(v6 + 8) = 1;
  MovieClip::setChildVisible(v6, "settings_screen", 0);
  return MovieClip::setChildVisible(*(a1 + 112), "language", 0);
}
// D6FA70: using guessed type void (__fastcall *off_D6FA70[2])(NameChangeWindow *__hidden this);
// D6FCD0: using guessed type __int64 (__fastcall *off_D6FCD0)(GUIContainer *__hidden this);

//----- (00000000009C5858) ----------------------------------------------------
__int64 NameChangeWindow::showTopHUD()
{
  return 0;
}

//----- (00000000009CA368) ----------------------------------------------------
__int64 NameChangeWindow::getPopupType()
{
  return 21;
}
