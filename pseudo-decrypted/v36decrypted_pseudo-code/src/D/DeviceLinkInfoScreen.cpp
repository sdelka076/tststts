//
// Group: DeviceLinkInfoScreen
// Total functions: 5
//

//----- (00000000002A434C) ----------------------------------------------------
void __fastcall DeviceLinkInfoScreen::~DeviceLinkInfoScreen(_QWORD *a1)
{
  *a1 = off_D5F680;
  a1[28] = 0;
  a1[29] = 0;
  a1[12] = &off_D5F828;
  *(a1 + 60) = 0;
  DeviceLinkSubScreen::~DeviceLinkSubScreen(a1);
  ___ZdlPv(a1);
}
// D5F680: using guessed type void (__fastcall *off_D5F680[2])(DeviceLinkInfoScreen *__hidden this);
// D5F828: using guessed type __int64 (__fastcall *off_D5F828)(GUIContainer *__hidden this);

//----- (00000000004679C0) ----------------------------------------------------
// Alternative name is '_ZN20DeviceLinkInfoScreenC1Ei'
void __fastcall DeviceLinkInfoScreen::DeviceLinkInfoScreen(__int64 a1, int a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  void *String; // x0
  __int64 v8; // x20
  char *v9; // x0
  __int64 v10; // x20
  void *v11; // x0
  __int64 v12; // x20
  void *v13; // x0
  void *v14; // x0
  _BYTE *v15; // x20
  void *v16; // x0
  __int64 TextFieldByName; // x0
  int v18; // [xsp+0h] [xbp-80h]
  _QWORD v19[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v20[2]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v21[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v22[16]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v23[16]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v24; // [xsp+58h] [xbp-28h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v23, "sc/ui.sc");
  String::String(v22, "link_device_generic");
  String::String(v21, "TID_LINK_NEW_DEVICE_TITLE");
  String::getFormatted("infoScreen_%i", v20);
  DeviceLinkSubScreen::DeviceLinkSubScreen(a1, v23, v22, v21, 0, v20);
  String::~String(v20);
  String::~String(v21);
  String::~String(v22);
  String::~String(v23);
  *a1 = off_D5F680;
  *(a1 + 232) = 0;
  *(a1 + 96) = &off_D5F828;
  *(a1 + 224) = 0;
  *(a1 + 240) = 0;
  v4 = DropGUIContainer::addGameButton(a1, "button", 1);
  *(a1 + 224) = v4;
  *(v4 + 8) = 0;
  v5 = DropGUIContainer::addGameButton(a1, "connect_button", 1);
  *(a1 + 232) = v5;
  *(v5 + 8) = 0;
  *(a1 + 240) = a2;
  switch ( a2 )
  {
    case 1:
      v6 = *(a1 + 112);
      String = StringTable::getString("TID_LINK_SAME_PLATFORM_TITLE");
      MovieClip::setText(v6, "title", String);
      v8 = *(a1 + 112);
      v9 = "TID_LINK_SAME_PLATFORM";
      goto LABEL_5;
    case 2:
      v10 = *(a1 + 112);
      v11 = StringTable::getString("TID_LINK_CANCELLED_TITLE");
      MovieClip::setText(v10, "title", v11);
      v8 = *(a1 + 112);
      v9 = "TID_LINK_CANCELLED";
      goto LABEL_5;
    case 3:
      goto LABEL_6;
    case 4:
      v12 = *(a1 + 112);
      v13 = StringTable::getString("TID_LINK_SAME_PLATFORM_TITLE_TENCENT");
      MovieClip::setText(v12, "title", v13);
      v8 = *(a1 + 112);
      v9 = "TID_LINK_SAME_PLATFORM_TENCENT";
LABEL_5:
      v14 = StringTable::getString(v9);
      MovieClip::setText(v8, "text", v14);
      v15 = *(a1 + 224);
      v15[8] = 1;
      v16 = StringTable::getString("TID_BUTTON_OKAY");
      (*(*v15 + 368LL))(v15, v16, 1);
      GameButton::scaleFirstTextIfNeeded(*(a1 + 224), 0, 0);
LABEL_6:
      TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 112), "title");
      MovieClipHelper::setTextFieldBottomAligned(TextFieldByName);
      break;
    default:
      String::format(v19, "DeviceLinkInfoScreen invalid info type %d", v18);
      Debugger::warning();
      String::~String(v19);
      break;
  }
}
// 467C24: variable 'v18' is possibly undefined
// 766BB8: using guessed type _QWORD GameButton::scaleFirstTextIfNeeded(GameButton *__hidden this, bool, bool);
// D5F680: using guessed type void (__fastcall *off_D5F680[2])(DeviceLinkInfoScreen *__hidden this);
// D5F828: using guessed type __int64 (__fastcall *off_D5F828)(GUIContainer *__hidden this);

//----- (000000000047B2C4) ----------------------------------------------------
// Alternative name is '_ZN20DeviceLinkInfoScreenD1Ev'
double __fastcall DeviceLinkInfoScreen::~DeviceLinkInfoScreen(__int64 a1)
{
  *a1 = off_D5F680;
  *(a1 + 224) = 0;
  *(a1 + 232) = 0;
  *(a1 + 96) = &off_D5F828;
  *(a1 + 240) = 0;
  return DeviceLinkSubScreen::~DeviceLinkSubScreen(a1);
}
// D5F680: using guessed type void (__fastcall *off_D5F680[2])(DeviceLinkInfoScreen *__hidden this);
// D5F828: using guessed type __int64 (__fastcall *off_D5F828)(GUIContainer *__hidden this);

//----- (0000000000944374) ----------------------------------------------------
__int64 __fastcall DeviceLinkInfoScreen::buttonClicked(__int64 result, __int64 a2)
{
  __int64 Instance; // x0
  __int64 DeviceLinkWindow; // x0

  if ( *(result + 224) == a2 )
  {
    Instance = GUI::getInstance();
    DeviceLinkWindow = GUI::getDeviceLinkWindow(Instance);
    return (*(*DeviceLinkWindow + 392LL))(DeviceLinkWindow);
  }
  return result;
}

//----- (00000000009CCCB0) ----------------------------------------------------
__int64 DeviceLinkInfoScreen::getSubScreenType()
{
  return 10;
}
