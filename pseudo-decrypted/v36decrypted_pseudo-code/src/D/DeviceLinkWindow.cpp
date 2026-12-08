//
// Group: DeviceLinkWindow
// Total functions: 20
//

//----- (000000000023D950) ----------------------------------------------------
__int64 DeviceLinkWindow::createScreenToOpenFromSettings()
{
  return 0;
}

//----- (00000000002411C8) ----------------------------------------------------
_QWORD *__fastcall DeviceLinkWindow::buttonClicked(_QWORD *result, __int64 a2)
{
  _QWORD *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 (__fastcall *v5)(_QWORD *); // x1

  v2 = result;
  if ( result[23] == a2 )
  {
    v3 = result[46];
    if ( result[45] != v3 )
    {
      v4 = *(v3 - 8);
      if ( v4 )
        (*(*v4 + 392LL))(v4);
    }
    v5 = *(*v2 + 392LL);
    return v5(v2);
  }
  if ( result[44] == a2 )
  {
    v5 = *(*result + 456LL);
    return v5(v2);
  }
  return result;
}

//----- (0000000000259FA4) ----------------------------------------------------
// Alternative name is '_ZN16DeviceLinkWindowD1Ev'
double __fastcall DeviceLinkWindow::~DeviceLinkWindow(__int64 a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x9
  _QWORD *v4; // x10
  unsigned int v5; // w20
  _QWORD *v6; // x8
  __int64 v7; // x8
  _QWORD *v9; // x8

  v2 = *(a1 + 360);
  v3 = *(a1 + 368);
  *a1 = off_D36700;
  *(a1 + 96) = &off_D36960;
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
        v4 = *(a1 + 360);
        v3 = *(a1 + 368);
        v2 = v4;
      }
    }
  }
  v9 = *(a1 + 384);
  *(a1 + 368) = v4;
  if ( v9 )
  {
    (*(*v9 + 8LL))(v9, v9);
    v2 = *(a1 + 360);
  }
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  *(a1 + 392) = 0;
  *(a1 + 384) = 0;
  if ( v2 )
  {
    *(a1 + 368) = v2;
    ___ZdlPv(v2);
  }
  return PopupBase::~PopupBase(a1);
}
// D36700: using guessed type void (__fastcall *off_D36700[2])(DeviceLinkWindow *__hidden this);
// D36960: using guessed type __int64 (__fastcall *off_D36960)(GUIContainer *__hidden this);

//----- (00000000002AA0F8) ----------------------------------------------------
void __fastcall DeviceLinkWindow::setCurrentScreen(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x20
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 TitleTID; // x0
  void *String; // x0

  v1 = *(a1 + 368);
  if ( *(a1 + 360) != v1 )
  {
    v2 = *(v1 - 8);
    (*(*v2 + 368LL))(v2);
    Sprite::addChild(*(a1 + 384), v2);
    DisplayObject::setXY(v2, 0.0, 0.0);
    if ( ((*(a1 + 368) - *(a1 + 360)) >> 3) >= 2 )
    {
      *(*(a1 + 352) + 8LL) = DeviceLinkSubScreen::useBack(v2) & 1;
      v4 = *(a1 + 336);
      if ( !v4 )
        return;
      goto LABEL_4;
    }
    *(*(a1 + 352) + 8LL) = 0;
    v4 = *(a1 + 336);
    if ( v4 )
    {
LABEL_4:
      DisplayObject::setY(v4, *(a1 + 344));
      v5 = *(a1 + 336);
      TitleTID = DeviceLinkSubScreen::getTitleTID(v2);
      String = StringTable::getString(TitleTID);
      TextField::setText(v5, String);
      MovieClipHelper::autoAdjustText(*(a1 + 336), 0, 1, 1);
    }
  }
}

//----- (00000000002B94E8) ----------------------------------------------------
__int64 __fastcall DeviceLinkWindow::backButtonPressed(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x9
  _QWORD *v3; // x19
  unsigned __int64 v4; // x10
  __int64 v5; // x0

  if ( *(*(result + 384) + 8LL) )
  {
    v2 = *(result + 360);
    v1 = *(result + 368);
    v3 = result;
    v4 = (v1 - v2) >> 3;
    if ( v4 < 2 )
    {
      if ( *(result + 392) )
        return (*(*result + 392LL))(result);
    }
    else
    {
      v5 = *(v2 + 8 * v4 - 8);
      v3[46] = v1 - 8;
      if ( v5 )
        (*(*v5 + 8LL))(v5);
      DeviceLinkWindow::setCurrentScreen(v3);
      (*(**(v3[46] - 8LL) + 384LL))(*(v3[46] - 8LL));
      return (*(*v3 + 368LL))(v3);
    }
  }
  return result;
}

//----- (00000000002C3A98) ----------------------------------------------------
__int64 DeviceLinkWindow::isMigrationFromThisVersionAllowed()
{
  return 0;
}

//----- (0000000000326700) ----------------------------------------------------
__int64 __fastcall DeviceLinkWindow::pushScreen(__int64 a1)
{
  return (*(*a1 + 368LL))(a1);
}

//----- (000000000040AA4C) ----------------------------------------------------
__int64 DeviceLinkWindow::isEnteringCodeToThisVersionAllowed()
{
  return 0;
}

//----- (0000000000476E78) ----------------------------------------------------
__int64 __fastcall DeviceLinkWindow::update(__int64 a1, long double a2)
{
  __int64 result; // x0
  __int64 v5; // x8

  result = PopupBase::update(a1, *&a2);
  v5 = *(a1 + 368);
  if ( *(a1 + 360) != v5 )
  {
    result = *(v5 - 8);
    if ( result )
      return (*(*result + 360LL))(result, a2);
  }
  return result;
}

//----- (00000000005335C8) ----------------------------------------------------
__int64 DeviceLinkWindow::isFeatureEnabled()
{
  return 0;
}

//----- (0000000000555C24) ----------------------------------------------------
__int64 DeviceLinkWindow::isAvailableFromSettings()
{
  return 0;
}

//----- (00000000005D64F0) ----------------------------------------------------
__int64 DeviceLinkWindow::keyDown()
{
  return 0;
}

//----- (000000000065AC28) ----------------------------------------------------
// Alternative name is '_ZN16DeviceLinkWindowC1Ebb'
__int64 __fastcall DeviceLinkWindow::DeviceLinkWindow(__int64 a1, char a2, char a3)
{
  char v3; // w22
  char v5; // w23
  __int64 v6; // x8
  __int64 TextFieldByName; // x0
  float v8; // s0
  __int64 v9; // x20
  void *String; // x0
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 result; // x0
  _DWORD v15[4]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v16[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v17[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v18[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v19[16]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v20; // [xsp+58h] [xbp-38h]

  v3 = a2 & 1;
  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = a3 & 1;
  String::String(v19, "sc/ui.sc");
  String::String(v18, "popup_link_device");
  String::String(v17, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_913);
  String::String(v16, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_913);
  String::String(v15, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_913);
  PopupBase::PopupBase(a1, v19, v18, 0, 0, v17, v16, v15);
  String::~String(v15);
  String::~String(v16);
  String::~String(v17);
  String::~String(v18);
  String::~String(v19);
  *a1 = off_D36700;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 96) = &off_D36960;
  *(a1 + 377) = 0u;
  PopupBase::addCloseButton(a1);
  v6 = *(a1 + 184);
  *(v6 + 8) = v5;
  *(v6 + 64) = v5;
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 112), "Title");
  *(a1 + 336) = TextFieldByName;
  v8 = DisplayObject::getY(TextFieldByName);
  v9 = *(a1 + 336);
  *(a1 + 344) = v8;
  String = StringTable::getString("TID_SETTINGS_SCREEN_TITLE");
  TextField::setText(v9, String);
  MovieClipHelper::autoAdjustText(*(a1 + 336), 0, 1, 1);
  MovieClip::setChildVisible(*(a1 + 112), "item_area", 0);
  v11 = ___Znwm(0x60u);
  Sprite::Sprite(v11, 1);
  v12 = *(a1 + 112);
  *(a1 + 384) = v11;
  Sprite::addChild(v12, v11);
  DisplayObject::setXY(*(a1 + 384), 0.0, 0.0);
  v13 = *(a1 + 384);
  *(v13 + 8) = 1;
  *(v13 + 64) = 1;
  result = DropGUIContainer::addGameButton(a1, "button_back", 1);
  *(a1 + 352) = result;
  *(a1 + 392) = v3;
  return result;
}
// D36700: using guessed type void (__fastcall *off_D36700[2])(DeviceLinkWindow *__hidden this);
// D36960: using guessed type __int64 (__fastcall *off_D36960)(GUIContainer *__hidden this);

//----- (0000000000673EDC) ----------------------------------------------------
__int64 DeviceLinkWindow::isGeneratingCodeFromThisVersionAllowed()
{
  return 0;
}

//----- (0000000000697C40) ----------------------------------------------------
__int64 DeviceLinkWindow::checkAttachedNetworksForBindingOtherPlatform()
{
  __int64 v0; // x20
  bool isBoundWithGame; // w19
  bool v2; // w21
  char isLoggedInWithWrongAccount; // w0
  __int64 v4; // x0
  __int64 DeviceLinkWindow; // x19
  __int64 v6; // x0
  int v7; // w1
  __int64 Instance; // x0
  __int64 v9; // x0

  v0 = GoogleServiceManager::sm_pInstance;
  isBoundWithGame = GameCenterManager::isBoundWithGame(GameCenterManager::sm_pInstance);
  v2 = GoogleServiceManager::isBoundWithGame(v0);
  isLoggedInWithWrongAccount = GoogleServiceManager::isLoggedInWithWrongAccount(v0);
  if ( !v2 )
  {
    Instance = GUI::getInstance();
    DeviceLinkWindow = GUI::getDeviceLinkWindow(Instance);
    v6 = ___Znwm(0xF8u);
    v7 = 2;
    goto LABEL_7;
  }
  if ( (isLoggedInWithWrongAccount & 1) != 0 )
  {
    v4 = GUI::getInstance();
    DeviceLinkWindow = GUI::getDeviceLinkWindow(v4);
    v6 = ___Znwm(0xF8u);
    v7 = 7;
LABEL_7:
    DeviceLinkErrorScreen::DeviceLinkErrorScreen(v6, v7, 1);
    (*(*DeviceLinkWindow + 368LL))(DeviceLinkWindow);
    return 0;
  }
  if ( isBoundWithGame )
  {
    v9 = GUI::getInstance();
    DeviceLinkWindow = GUI::getDeviceLinkWindow(v9);
    v6 = ___Znwm(0xF8u);
    v7 = 1;
    goto LABEL_7;
  }
  return 1;
}
// 11F0590: using guessed type __int64 GameCenterManager::sm_pInstance;
// 11F7100: using guessed type __int64 GoogleServiceManager::sm_pInstance;

//----- (000000000069D1AC) ----------------------------------------------------
__int64 __fastcall DeviceLinkWindow::isBackButtonVisible(__int64 a1)
{
  return *(*(a1 + 352) + 8LL);
}

//----- (000000000087E03C) ----------------------------------------------------
__int64 __fastcall DeviceLinkWindow::popScreen(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x9
  _QWORD *v3; // x19
  unsigned __int64 v4; // x10
  __int64 v5; // x0

  v2 = *(result + 360);
  v1 = *(result + 368);
  v3 = result;
  v4 = (v1 - v2) >> 3;
  if ( v4 < 2 )
  {
    if ( *(result + 392) )
      return (*(*result + 392LL))(result);
  }
  else
  {
    v5 = *(v2 + 8 * v4 - 8);
    v3[46] = v1 - 8;
    if ( v5 )
      (*(*v5 + 8LL))(v5);
    DeviceLinkWindow::setCurrentScreen(v3);
    (*(**(v3[46] - 8LL) + 384LL))(*(v3[46] - 8LL));
    return (*(*v3 + 368LL))(v3);
  }
  return result;
}

//----- (000000000091D530) ----------------------------------------------------
void __fastcall DeviceLinkWindow::~DeviceLinkWindow(_QWORD *a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x9
  _QWORD *v4; // x10
  unsigned int v5; // w20
  _QWORD *v6; // x8
  __int64 v7; // x8
  _QWORD *v9; // x8

  v2 = a1[45];
  v3 = a1[46];
  *a1 = off_D36700;
  a1[12] = &off_D36960;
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
        v4 = a1[45];
        v3 = a1[46];
        v2 = v4;
      }
    }
  }
  v9 = a1[48];
  a1[46] = v4;
  if ( v9 )
  {
    (*(*v9 + 8LL))(v9, v9);
    v2 = a1[45];
  }
  a1[42] = 0;
  *(a1 + 86) = 0;
  a1[44] = 0;
  *(a1 + 392) = 0;
  a1[48] = 0;
  if ( v2 )
  {
    a1[46] = v2;
    ___ZdlPv(v2);
  }
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D36700: using guessed type void (__fastcall *off_D36700[2])(DeviceLinkWindow *__hidden this);
// D36960: using guessed type __int64 (__fastcall *off_D36960)(GUIContainer *__hidden this);

//----- (0000000000967EEC) ----------------------------------------------------
__int64 __fastcall DeviceLinkWindow::getCurrentSubScreen(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 368);
  if ( *(a1 + 360) == v1 )
    return 0;
  else
    return *(v1 - 8);
}

//----- (00000000009AD18C) ----------------------------------------------------
__int64 DeviceLinkWindow::getPopupType()
{
  return 19;
}
