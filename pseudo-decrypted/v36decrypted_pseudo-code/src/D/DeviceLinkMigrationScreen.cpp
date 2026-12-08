//
// Group: DeviceLinkMigrationScreen
// Total functions: 10
//

//----- (000000000018B098) ----------------------------------------------------
void __fastcall DeviceLinkMigrationScreen::refreshInfo(__int64 a1, char *a2, int a3, __int64 a4)
{
  __int64 v8; // x21
  const char *v9; // [xsp+0h] [xbp-C0h]
  int v10[4]; // [xsp+8h] [xbp-B8h] BYREF
  _DWORD v11[4]; // [xsp+18h] [xbp-A8h] BYREF
  _DWORD v12[4]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v13[16]; // [xsp+38h] [xbp-88h] BYREF
  _QWORD v14[2]; // [xsp+48h] [xbp-78h] BYREF
  _QWORD v15[2]; // [xsp+58h] [xbp-68h] BYREF
  _QWORD v16[2]; // [xsp+68h] [xbp-58h] BYREF
  _QWORD v17[3]; // [xsp+78h] [xbp-48h] BYREF

  v17[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::operator=(a1 + 264, a2);
  *(a1 + 256) = a3;
  *(a1 + 260) = a3;
  String::operator=(a1 + 280, a4);
  v8 = *(a1 + 112);
  String::substring(a2, 0, 4, v13);
  operator+(v13, " ", v14);
  String::substring(a2, 4, 8, v12);
  operator+(v14, v12, v15);
  operator+(v15, " ", v16);
  String::substring(a2, 8, v11);
  operator+(v16, v11, v17);
  MovieClip::setText(v8, "link_code", v17);
  String::~String(v17);
  String::~String(v11);
  String::~String(v16);
  String::~String(v15);
  String::~String(v12);
  String::~String(v14);
  String::~String(v13);
  String::format(v10, "%s://%s?code=%s", v9);
  String::operator=((a1 + 296), v10);
  String::~String(v10);
}
// 18B214: variable 'v9' is possibly undefined

//----- (00000000001CAB78) ----------------------------------------------------
void __fastcall DeviceLinkMigrationScreen::showFloatingText(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  int32x2_t v4; // d1
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 CurrentState; // x0

  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    GUI::showCenteredFloaterText(Instance, a2, -1, 0.0, v4);
  }
  else
  {
    v5 = GameStateManager::getInstance();
    if ( GameStateManager::isState(v5, 2) )
    {
      v6 = GameStateManager::getInstance();
      CurrentState = GameStateManager::getCurrentState(v6);
      InitState::showFloatingText(CurrentState, a2, 0);
    }
  }
}
// 1CABA8: variable 'v4' is possibly undefined

//----- (00000000003246C8) ----------------------------------------------------
void __fastcall DeviceLinkMigrationScreen::~DeviceLinkMigrationScreen(DeviceLinkMigrationScreen *a1)
{
  DeviceLinkMigrationScreen::~DeviceLinkMigrationScreen(a1);
  ___ZdlPv(a1);
}
// 1A6694: using guessed type void DeviceLinkMigrationScreen::~DeviceLinkMigrationScreen(DeviceLinkMigrationScreen *__hidden this);

//----- (0000000000517C78) ----------------------------------------------------
void __fastcall DeviceLinkMigrationScreen::buttonClicked(__int64 a1, __int64 a2)
{
  Application *v2; // x19
  const String *v3; // x1
  void *String; // x0
  __int64 Locale; // x0
  _DWORD *DeviceMigrationSelfHelpUrl; // x0
  _DWORD *v7; // x19
  __int64 Instance; // x0
  __int64 v9; // x0
  const char *v10; // [xsp+0h] [xbp-30h]
  _QWORD v11[3]; // [xsp+8h] [xbp-28h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 232) == a2 )
  {
    Locale = StringTable::getLocale();
    DeviceMigrationSelfHelpUrl = LogicLocaleData::getDeviceMigrationSelfHelpUrl(Locale);
    if ( !*DeviceMigrationSelfHelpUrl )
      return;
    v7 = DeviceMigrationSelfHelpUrl;
    if ( Selfhelp::getInstance() && *(LogicDataTables::getClientGlobals() + 1466) )
    {
      Instance = Selfhelp::getInstance();
      Selfhelp::show(Instance);
      return;
    }
LABEL_11:
    v9 = v7;
LABEL_14:
    Application::openURL(v9);
    return;
  }
  if ( *(a1 + 240) == a2 )
  {
    v7 = (a1 + 296);
    if ( !Application::canOpenURL(a1 + 296) )
      return;
    goto LABEL_11;
  }
  if ( *(a1 + 224) == a2 )
  {
    if ( !*(a1 + 280) )
      return;
    v9 = a1 + 280;
    goto LABEL_14;
  }
  if ( *(a1 + 248) == a2 )
  {
    v2 = (a1 + 264);
    String::format(v11, "copy code '%s' to clipboard", v10);
    String::~String(v11);
    Application::copyString(v2, v3);
    String = StringTable::getString("TID_DEVICE_LINK_CODE_COPIED");
    DeviceLinkMigrationScreen::showFloatingText(String, String);
  }
}
// 517CE8: variable 'v10' is possibly undefined
// 517CF8: variable 'v3' is possibly undefined
// 6072C4: using guessed type _QWORD Application::copyString(Application *__hidden this, const String *);

//----- (00000000005C1E18) ----------------------------------------------------
void __fastcall DeviceLinkMigrationScreen::updateTimerText(__int64 a1)
{
  __int64 TextFieldByName; // x0
  __int64 v3; // x20
  int v4; // w8
  int v5[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v6; // [xsp+18h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 112), "total_time");
  if ( TextFieldByName )
  {
    v3 = TextFieldByName;
    TimeUtil::getTimeStringWithSeconds(*(a1 + 260), 1, 0, v5);
    TextField::setText(v3, v5);
    if ( *(a1 + 260) >= 3.0 )
      v4 = -1;
    else
      v4 = -65536;
    *(v3 + 64) = v4;
    String::~String(v5);
  }
}

//----- (00000000005ED3F0) ----------------------------------------------------
__int64 __fastcall DeviceLinkMigrationScreen::getLinkCode(__int64 a1)
{
  return a1 + 264;
}

//----- (000000000065BE3C) ----------------------------------------------------
__int64 __fastcall DeviceLinkMigrationScreen::getValidSeconds(__int64 a1)
{
  return *(a1 + 256);
}

//----- (00000000009034B8) ----------------------------------------------------
// Alternative name is '_ZN25DeviceLinkMigrationScreenC1ERK6StringiS2_'
void __fastcall DeviceLinkMigrationScreen::DeviceLinkMigrationScreen(__int64 a1, char *a2, int a3, __int64 a4)
{
  __int64 v8; // x20
  void *String; // x0
  __int64 v10; // x20
  void *v11; // x0
  __int64 v12; // x20
  void *v13; // x0
  _DWORD *v14; // x0
  __int64 v15; // x20
  void *v16; // x0
  __int64 TextFieldByName; // x20
  void *v18; // x0
  __int64 v19; // x20
  void *v20; // x0
  __int64 v21; // x0
  __int64 v22; // x20
  int v23; // w8
  _BYTE v24[16]; // [xsp+8h] [xbp-A8h] BYREF
  _BYTE v25[16]; // [xsp+18h] [xbp-98h] BYREF
  _BYTE v26[16]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v27[16]; // [xsp+38h] [xbp-78h] BYREF
  int v28[4]; // [xsp+48h] [xbp-68h] BYREF
  __int64 v29; // [xsp+58h] [xbp-58h]

  v29 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v27, "sc/ui.sc");
  String::String(v26, "link_device_migration");
  String::String(v25, "TID_LINK_NEW_DEVICE_TITLE");
  String::String(v24, "migration");
  DeviceLinkSubScreen::DeviceLinkSubScreen(a1, v27, v26, v25, 0, v24);
  String::~String(v24);
  String::~String(v25);
  String::~String(v26);
  String::~String(v27);
  *a1 = off_D66268;
  *(a1 + 96) = &off_D66410;
  String::String((a1 + 264));
  String::String((a1 + 280));
  String::String((a1 + 296));
  *(a1 + 256) = 0;
  *(a1 + 224) = 0u;
  *(a1 + 240) = 0u;
  String::operator=(a1 + 264, &str_25_44838203_a45f_46c9_9ec2_b0f70bb8a77f_856);
  String::operator=(a1 + 280, &str_25_44838203_a45f_46c9_9ec2_b0f70bb8a77f_856);
  String::operator=(a1 + 296, &str_25_44838203_a45f_46c9_9ec2_b0f70bb8a77f_856);
  DeviceLinkMigrationScreen::refreshInfo(a1, a2, a3, a4);
  v8 = DropGUIContainer::addGameButton(a1, "install_button", 1);
  *(a1 + 224) = v8;
  String = StringTable::getString("TID_DEVICE_LINK_MIGRATION_INSTALL_BUTTON");
  (*(*v8 + 368LL))(v8, String, 1);
  v10 = DropGUIContainer::addGameButton(a1, "help_button", 1);
  *(a1 + 232) = v10;
  v11 = StringTable::getString("TID_DEVICE_LINK_MIGRATION_HELP_BUTTON");
  (*(*v10 + 368LL))(v10, v11, 1);
  v12 = DropGUIContainer::addGameButton(a1, "launch_button", 1);
  *(a1 + 240) = v12;
  v13 = StringTable::getString("TID_DEVICE_LINK_MIGRATION_LAUNCH_BUTTON");
  (*(*v12 + 368LL))(v12, v13, 1);
  CustomButton::setEnabled(*(a1 + 224), 1);
  CustomButton::setEnabled(*(a1 + 232), 1);
  CustomButton::setEnabled(*(a1 + 240), 1);
  v14 = DropGUIContainer::addGameButton(a1, "copy_code_button", 1);
  *(a1 + 248) = v14;
  CustomButton::setEnabled(v14, 1);
  v15 = *(a1 + 112);
  v16 = StringTable::getString("TID_DEVICE_LINK_CODE_VALID_TIME");
  MovieClip::setText(v15, "total_time_title", v16);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 112), "txt");
  v18 = StringTable::getString("TID_DEVICE_LINK_MIGRATION_TEXT");
  TextField::setText(TextFieldByName, v18);
  MovieClipHelper::autoAdjustText(TextFieldByName, 0, 1, 1);
  v19 = MovieClip::getTextFieldByName(*(a1 + 112), "link_code_title");
  v20 = StringTable::getString("TID_LINK_CODE_TEXT2");
  TextField::setText(v19, v20);
  v21 = MovieClip::getTextFieldByName(*(a1 + 112), "total_time");
  if ( v21 )
  {
    v22 = v21;
    TimeUtil::getTimeStringWithSeconds(*(a1 + 260), 1, 0, v28);
    TextField::setText(v22, v28);
    if ( *(a1 + 260) >= 3.0 )
      v23 = -1;
    else
      v23 = -65536;
    *(v22 + 64) = v23;
    String::~String(v28);
  }
}
// D66268: using guessed type void (__fastcall *off_D66268[2])(DeviceLinkMigrationScreen *__hidden this);
// D66410: using guessed type __int64 (__fastcall *off_D66410)(GUIContainer *__hidden this);

//----- (000000000097C78C) ----------------------------------------------------
void __fastcall DeviceLinkMigrationScreen::update(__int64 a1, float a2)
{
  float v3; // s9
  bool canOpenURL; // w0
  __int64 *v5; // x8
  __int64 v6; // x9
  int v7; // w10
  float v8; // s0
  __int64 TextFieldByName; // x0
  __int64 v10; // x20
  int v11; // w8
  __int64 Instance; // x0
  __int64 DeviceLinkWindow; // x0
  __int64 v14; // x19
  __int64 v15; // x0
  int v16[4]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v17; // [xsp+18h] [xbp-38h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 260);
  *(a1 + 260) = v3 - a2;
  canOpenURL = Application::canOpenURL(a1 + 296);
  v5 = *(a1 + 240);
  v6 = *v5;
  v7 = canOpenURL && *(a1 + 260) >= 3.0;
  *(v5 + 64) = v7;
  (*(v6 + 192))(v5, v7 ^ 1u);
  v8 = *(a1 + 260);
  if ( v8 <= 0.0 )
  {
    if ( GUI::getInstance() )
    {
      Instance = GUI::getInstance();
      DeviceLinkWindow = GUI::getDeviceLinkWindow(Instance);
      if ( DeviceLinkWindow )
      {
        v14 = DeviceLinkWindow;
        v15 = ___Znwm(0xF8u);
        DeviceLinkErrorScreen::DeviceLinkErrorScreen(v15, 3, 0);
        DeviceLinkWindow::pushScreen(v14);
      }
    }
  }
  else if ( SLODWORD(v3) != SLODWORD(v8) )
  {
    TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 112), "total_time");
    if ( TextFieldByName )
    {
      v10 = TextFieldByName;
      TimeUtil::getTimeStringWithSeconds(*(a1 + 260), 1, 0, v16);
      TextField::setText(v10, v16);
      if ( *(a1 + 260) >= 3.0 )
        v11 = -1;
      else
        v11 = -65536;
      *(v10 + 64) = v11;
      String::~String(v16);
    }
  }
}

//----- (0000000000A0B600) ----------------------------------------------------
__int64 DeviceLinkMigrationScreen::getSubScreenType()
{
  return 11;
}
