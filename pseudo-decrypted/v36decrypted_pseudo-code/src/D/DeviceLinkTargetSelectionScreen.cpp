//
// Group: DeviceLinkTargetSelectionScreen
// Total functions: 5
//

//----- (00000000002D8208) ----------------------------------------------------
void __fastcall DeviceLinkTargetSelectionScreen::~DeviceLinkTargetSelectionScreen(_QWORD *a1)
{
  *a1 = off_D4C410;
  a1[12] = &off_D4C5B8;
  a1[28] = 0;
  a1[29] = 0;
  DeviceLinkSubScreen::~DeviceLinkSubScreen(a1);
  ___ZdlPv(a1);
}
// D4C410: using guessed type void (__fastcall *off_D4C410[2])(DeviceLinkTargetSelectionScreen *__hidden this);
// D4C5B8: using guessed type __int64 (__fastcall *off_D4C5B8)(GUIContainer *__hidden this);

//----- (000000000035ACB0) ----------------------------------------------------
// Alternative name is '_ZN31DeviceLinkTargetSelectionScreenD1Ev'
double __fastcall DeviceLinkTargetSelectionScreen::~DeviceLinkTargetSelectionScreen(__int64 a1)
{
  *a1 = off_D4C410;
  *(a1 + 96) = &off_D4C5B8;
  *(a1 + 224) = 0;
  *(a1 + 232) = 0;
  return DeviceLinkSubScreen::~DeviceLinkSubScreen(a1);
}
// D4C410: using guessed type void (__fastcall *off_D4C410[2])(DeviceLinkTargetSelectionScreen *__hidden this);
// D4C5B8: using guessed type __int64 (__fastcall *off_D4C5B8)(GUIContainer *__hidden this);

//----- (000000000074AA94) ----------------------------------------------------
__int64 __fastcall DeviceLinkTargetSelectionScreen::resetButtonAnimations(__int64 a1)
{
  DropGUIContainer::resetButtonAnimations(a1);
  CustomButton::setEnabled(*(a1 + 224), 1);
  return CustomButton::setEnabled(*(a1 + 232), 1);
}

//----- (00000000008E24C0) ----------------------------------------------------
// Alternative name is '_ZN31DeviceLinkTargetSelectionScreenC1Ev'
__int64 __fastcall DeviceLinkTargetSelectionScreen::DeviceLinkTargetSelectionScreen(_QWORD *a1)
{
  __int64 v2; // x20
  void *String; // x0
  __int64 v4; // x20
  void *v5; // x0
  _BYTE v7[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v8[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v9[16]; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v10[16]; // [xsp+38h] [xbp-38h] BYREF
  __int64 v11; // [xsp+48h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v10, "sc/ui.sc");
  String::String(v9, "link_device_target");
  String::String(v8, "TID_LINK_NEW_DEVICE_TITLE");
  String::String(v7, "targetSelection");
  DeviceLinkSubScreen::DeviceLinkSubScreen(a1, v10, v9, v8, 1, v7);
  String::~String(v7);
  String::~String(v8);
  String::~String(v9);
  String::~String(v10);
  *a1 = off_D4C410;
  a1[12] = &off_D4C5B8;
  a1[28] = 0;
  a1[29] = 0;
  v2 = DropGUIContainer::addGameButton(a1, "button_target_ios", 1);
  a1[28] = v2;
  String = StringTable::getString("TID_LINK_TARGET_IOS_BUTTON_ANDROID");
  (*(*v2 + 368LL))(v2, String, 1);
  v4 = DropGUIContainer::addGameButton(a1, "button_target_other", 1);
  a1[29] = v4;
  v5 = StringTable::getString("TID_LINK_TARGET_OTHER_BUTTON");
  return (*(*v4 + 368LL))(v4, v5, 1);
}
// D4C410: using guessed type void (__fastcall *off_D4C410[2])(DeviceLinkTargetSelectionScreen *__hidden this);
// D4C5B8: using guessed type __int64 (__fastcall *off_D4C5B8)(GUIContainer *__hidden this);

//----- (0000000000A6741C) ----------------------------------------------------
__int64 DeviceLinkTargetSelectionScreen::getSubScreenType()
{
  return 5;
}
