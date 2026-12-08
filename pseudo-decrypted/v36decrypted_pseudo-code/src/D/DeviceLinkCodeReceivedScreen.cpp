//
// Group: DeviceLinkCodeReceivedScreen
// Total functions: 7
//

//----- (00000000002CF38C) ----------------------------------------------------
void __fastcall DeviceLinkCodeReceivedScreen::updateTimerText(__int64 a1)
{
  int v2[4]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v3; // [xsp+18h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TimeUtil::getTimeStringWithSeconds(*(a1 + 228), 1, 0, v2);
  MovieClip::setText(*(a1 + 112), "total_time", v2);
  String::~String(v2);
}

//----- (00000000003B71A4) ----------------------------------------------------
void __fastcall DeviceLinkCodeReceivedScreen::buttonClicked(__int64 a1, __int64 a2)
{
  Application *v2; // x19
  const String *v3; // x1
  __int64 Instance; // x19
  void *String; // x0
  int32x2_t v6; // d1
  const char *v7; // [xsp+0h] [xbp-30h]
  _QWORD v8[3]; // [xsp+8h] [xbp-28h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 256) == a2 )
  {
    v2 = (a1 + 232);
    String::format(v8, "copy code '%s' to clipboard", v7);
    String::~String(v8);
    Application::copyString(v2, v3);
    if ( GUI::getInstance() )
    {
      Instance = GUI::getInstance();
      String = StringTable::getString("TID_DEVICE_LINK_CODE_COPIED");
      GUI::showCenteredFloaterText(Instance, String, -1, 0.0, v6);
    }
  }
}
// 3B71F0: variable 'v7' is possibly undefined
// 3B7200: variable 'v3' is possibly undefined
// 3B7230: variable 'v6' is possibly undefined
// 6072C4: using guessed type _QWORD Application::copyString(Application *__hidden this, const String *);

//----- (0000000000427E14) ----------------------------------------------------
__int64 __fastcall DeviceLinkCodeReceivedScreen::getValidSeconds(__int64 a1)
{
  return *(a1 + 224);
}

//----- (00000000005F0580) ----------------------------------------------------
// Alternative name is '_ZN28DeviceLinkCodeReceivedScreenC1ERK6Stringib'
void __fastcall DeviceLinkCodeReceivedScreen::DeviceLinkCodeReceivedScreen(__int64 a1, char *a2, int a3, char a4)
{
  __int64 v8; // x0
  __int64 v9; // x23
  __int64 v10; // x21
  void *String; // x0
  __int64 v12; // x20
  void *v13; // x0
  __int64 v14; // x20
  __int64 TextFieldByName; // x0
  _DWORD *v16; // x0
  _BYTE v17[16]; // [xsp+8h] [xbp-118h] BYREF
  _DWORD v18[4]; // [xsp+18h] [xbp-108h] BYREF
  _DWORD v19[4]; // [xsp+28h] [xbp-F8h] BYREF
  _BYTE v20[16]; // [xsp+38h] [xbp-E8h] BYREF
  _QWORD v21[2]; // [xsp+48h] [xbp-D8h] BYREF
  _QWORD v22[2]; // [xsp+58h] [xbp-C8h] BYREF
  _QWORD v23[2]; // [xsp+68h] [xbp-B8h] BYREF
  _QWORD v24[2]; // [xsp+78h] [xbp-A8h] BYREF
  _BYTE v25[16]; // [xsp+88h] [xbp-98h] BYREF
  _BYTE v26[16]; // [xsp+98h] [xbp-88h] BYREF
  _BYTE v27[16]; // [xsp+A8h] [xbp-78h] BYREF
  _BYTE v28[16]; // [xsp+B8h] [xbp-68h] BYREF
  int v29[4]; // [xsp+C8h] [xbp-58h] BYREF
  __int64 v30; // [xsp+D8h] [xbp-48h]

  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v28, "sc/ui.sc");
  String::String(v27, "link_device_code");
  String::String(v26, "TID_LINK_NEW_DEVICE_TITLE");
  String::String(v25, "codeReceived");
  DeviceLinkSubScreen::DeviceLinkSubScreen(a1, v28, v27, v26, 1, v25);
  String::~String(v25);
  String::~String(v26);
  String::~String(v27);
  String::~String(v28);
  *a1 = off_D525E0;
  *(a1 + 96) = &off_D52788;
  String::String((a1 + 232));
  *(a1 + 224) = 0;
  v8 = String::operator=(a1 + 232, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_748);
  *(a1 + 248) = 0;
  *(a1 + 256) = 0;
  String::operator=(v8, a2);
  v9 = *(a1 + 112);
  *(a1 + 224) = a3;
  *(a1 + 228) = a3;
  String::substring(a2, 0, 4, v20);
  operator+(v20, " ", v21);
  String::substring(a2, 4, 8, v19);
  operator+(v21, v19, v22);
  operator+(v22, " ", v23);
  String::substring(a2, 8, v18);
  operator+(v23, v18, v24);
  MovieClip::setText(v9, "link_code", v24);
  String::~String(v24);
  String::~String(v18);
  String::~String(v23);
  String::~String(v22);
  String::~String(v19);
  String::~String(v21);
  String::~String(v20);
  v10 = *(a1 + 112);
  String = StringTable::getString("TID_DEVICE_LINK_CODE_VALID_TIME");
  MovieClip::setText(v10, "total_time_title", String);
  if ( (g_androidAppStore == 2 || g_androidAppStore == 35) && (a4 & 1) != 0 )
  {
    v12 = *(a1 + 112);
    v13 = StringTable::getString("TID_LINK_CODE_GENERATE_CODE_TEXT");
    MovieClip::setText(v12, "TID_LINK_CODE_TEXT", v13);
    v14 = *(a1 + 112);
    String::String(v17, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_748);
    MovieClip::setText(v14, "TID_LINK_CODE_TEXT2", v17);
    String::~String(v17);
  }
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 112), "TID_LINK_CODE_WARNING_TEXT");
  MovieClipHelper::centerMultilineText(TextFieldByName, 0);
  v16 = DropGUIContainer::addGameButton(a1, "copy_code_button", 1);
  *(a1 + 256) = v16;
  CustomButton::setEnabled(v16, 1);
  MovieClip::setChildVisible(*(a1 + 112), "tutorial_button", 0);
  TimeUtil::getTimeStringWithSeconds(*(a1 + 228), 1, 0, v29);
  MovieClip::setText(*(a1 + 112), "total_time", v29);
  String::~String(v29);
}
// D525E0: using guessed type void (__fastcall *off_D525E0[2])(DeviceLinkCodeReceivedScreen *__hidden this);
// D52788: using guessed type __int64 (__fastcall *off_D52788)(GUIContainer *__hidden this);
// DEA54C: using guessed type int g_androidAppStore;

//----- (0000000000644ADC) ----------------------------------------------------
__int64 __fastcall DeviceLinkCodeReceivedScreen::getLinkCode(__int64 a1)
{
  return a1 + 232;
}

//----- (000000000093E2AC) ----------------------------------------------------
void __fastcall DeviceLinkCodeReceivedScreen::update(__int64 a1, float a2)
{
  float v2; // s1
  float v3; // s0
  __int64 Instance; // x0
  __int64 DeviceLinkWindow; // x19
  __int64 v7; // x0
  int v8[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v9; // [xsp+18h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 228);
  v3 = v2 - a2;
  *(a1 + 228) = v3;
  if ( v3 <= 0.0 )
  {
    Instance = GUI::getInstance();
    DeviceLinkWindow = GUI::getDeviceLinkWindow(Instance);
    v7 = ___Znwm(0xF8u);
    DeviceLinkErrorScreen::DeviceLinkErrorScreen(v7, 3, 0);
    DeviceLinkWindow::pushScreen(DeviceLinkWindow);
  }
  else if ( SLODWORD(v2) != SLODWORD(v3) )
  {
    TimeUtil::getTimeStringWithSeconds(v3, 1, 0, v8);
    MovieClip::setText(*(a1 + 112), "total_time", v8);
    String::~String(v8);
  }
}

//----- (00000000009A8510) ----------------------------------------------------
__int64 DeviceLinkCodeReceivedScreen::getSubScreenType()
{
  return 7;
}
