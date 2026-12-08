//
// Group: LinkNewDeviceScreen
// Total functions: 5
//

//----- (00000000001BCAB0) ----------------------------------------------------
void __fastcall LinkNewDeviceScreen::~LinkNewDeviceScreen(_QWORD *a1)
{
  *a1 = off_D431D0;
  a1[12] = &off_D43378;
  a1[28] = 0;
  a1[29] = 0;
  DeviceLinkSubScreen::~DeviceLinkSubScreen(a1);
  ___ZdlPv(a1);
}
// D431D0: using guessed type void (__fastcall *off_D431D0[2])(LinkNewDeviceScreen *__hidden this);
// D43378: using guessed type __int64 (__fastcall *off_D43378)(GUIContainer *__hidden this);

//----- (00000000002B1E68) ----------------------------------------------------
// Alternative name is '_ZN19LinkNewDeviceScreenD1Ev'
double __fastcall LinkNewDeviceScreen::~LinkNewDeviceScreen(__int64 a1)
{
  *a1 = off_D431D0;
  *(a1 + 96) = &off_D43378;
  *(a1 + 224) = 0;
  *(a1 + 232) = 0;
  return DeviceLinkSubScreen::~DeviceLinkSubScreen(a1);
}
// D431D0: using guessed type void (__fastcall *off_D431D0[2])(LinkNewDeviceScreen *__hidden this);
// D43378: using guessed type __int64 (__fastcall *off_D43378)(GUIContainer *__hidden this);

//----- (0000000000429F38) ----------------------------------------------------
// Alternative name is '_ZN19LinkNewDeviceScreenC1Ev'
__int64 __fastcall LinkNewDeviceScreen::LinkNewDeviceScreen(_QWORD *a1)
{
  __int64 v2; // x20
  void *String; // x0
  __int64 v4; // x20
  void *v5; // x0
  _BYTE v7[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v8[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v9[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v10; // [xsp+38h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v9, "sc/ui.sc");
  String::String(v8, "link_device_start");
  String::String(v7, "TID_LINK_NEW_DEVICE_TITLE");
  DeviceLinkSubScreen::DeviceLinkSubScreen(a1, v9, v8, v7, 1, &EventTracker::EVENT_PRODUCT_STARTED);
  String::~String(v7);
  String::~String(v8);
  String::~String(v9);
  *a1 = off_D431D0;
  a1[12] = &off_D43378;
  a1[28] = 0;
  a1[29] = 0;
  v2 = DropGUIContainer::addGameButton(a1, "button_old_device", 1);
  a1[28] = v2;
  String = StringTable::getString("TID_LINK_NEW_DEVICE_OLD_BUTTON");
  (*(*v2 + 368LL))(v2, String, 1);
  v4 = DropGUIContainer::addGameButton(a1, "button_new_device", 1);
  a1[29] = v4;
  v5 = StringTable::getString("TID_LINK_NEW_DEVICE_NEW_BUTTON");
  return (*(*v4 + 368LL))(v4, v5, 1);
}
// D431D0: using guessed type void (__fastcall *off_D431D0[2])(LinkNewDeviceScreen *__hidden this);
// D43378: using guessed type __int64 (__fastcall *off_D43378)(GUIContainer *__hidden this);

//----- (0000000000550B00) ----------------------------------------------------
void __fastcall LinkNewDeviceScreen::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v5; // x20
  __int64 Instance; // x0
  __int64 DeviceLinkWindow; // x0
  __int64 v8; // x19
  _QWORD *v9; // x0
  int v10[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v11; // [xsp+18h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 224) == a2 )
  {
    Instance = GUI::getInstance();
    DeviceLinkWindow = GUI::getDeviceLinkWindow(Instance);
    if ( DeviceLinkWindow )
    {
      v8 = DeviceLinkWindow;
      v9 = ___Znwm(0xF0u);
      DeviceLinkTargetSelectionScreen::DeviceLinkTargetSelectionScreen(v9);
      DeviceLinkWindow::pushScreen(v8);
    }
  }
  else if ( *(a1 + 232) == a2 )
  {
    v2 = GUI::getInstance();
    v3 = GUI::getDeviceLinkWindow(v2);
    if ( v3 )
    {
      v4 = v3;
      v5 = ___Znwm(0x100u);
      String::String(v10, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_918);
      DeviceLinkEnterCodeScreen::DeviceLinkEnterCodeScreen(v5, v10);
      DeviceLinkWindow::pushScreen(v4);
      String::~String(v10);
    }
  }
}

//----- (0000000000A70240) ----------------------------------------------------
__int64 LinkNewDeviceScreen::getSubScreenType()
{
  return 0;
}
