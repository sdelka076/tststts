//
// Group: DeviceLinkSuccesfullOldScreen
// Total functions: 5
//

//----- (00000000001CD744) ----------------------------------------------------
// Alternative name is '_ZN29DeviceLinkSuccesfullOldScreenD1Ev'
double __fastcall DeviceLinkSuccesfullOldScreen::~DeviceLinkSuccesfullOldScreen(__int64 a1)
{
  *a1 = off_D65370;
  *(a1 + 96) = &off_D65518;
  *(a1 + 224) = 0;
  return DeviceLinkSubScreen::~DeviceLinkSubScreen(a1);
}
// D65370: using guessed type void (__fastcall *off_D65370[2])(DeviceLinkSuccesfullOldScreen *__hidden this);
// D65518: using guessed type __int64 (__fastcall *off_D65518)(GUIContainer *__hidden this);

//----- (00000000002A1724) ----------------------------------------------------
// Alternative name is '_ZN29DeviceLinkSuccesfullOldScreenC1ERK6String'
void __fastcall DeviceLinkSuccesfullOldScreen::DeviceLinkSuccesfullOldScreen(__int64 a1, _DWORD *a2)
{
  __int64 v4; // x21
  void *String; // x0
  __int64 v6; // x21
  void *v7; // x0
  __int64 MovieClipByName; // x0
  __int64 v9; // x21
  __int64 v10; // x19
  void *v11; // x0
  __int64 v12; // x19
  void *v13; // x0
  _BYTE v14[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v15[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v16[16]; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v17[16]; // [xsp+38h] [xbp-38h] BYREF
  __int64 v18; // [xsp+48h] [xbp-28h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v17, "sc/ui.sc");
  String::String(v16, "link_device_new_device_linked");
  String::String(v15, "TID_LINK_NEW_DEVICE_TITLE");
  String::String(v14, "successOld");
  DeviceLinkSubScreen::DeviceLinkSubScreen(a1, v17, v16, v15, 0, v14);
  String::~String(v14);
  String::~String(v15);
  String::~String(v16);
  String::~String(v17);
  *a1 = off_D65370;
  *(a1 + 96) = &off_D65518;
  *(a1 + 224) = 0;
  v4 = DropGUIContainer::addGameButton(a1, "button", 1);
  *(a1 + 224) = v4;
  String = StringTable::getString("TID_BUTTON_OKAY");
  (*(*v4 + 368LL))(v4, String, 1);
  GameButton::scaleFirstTextIfNeeded(*(a1 + 224), 0, 0);
  v6 = *(a1 + 112);
  v7 = StringTable::getString("TID_DEVICE_LINK_SUCCESFULL_TITLE");
  MovieClip::setText(v6, "title", v7);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 112), "new_device");
  if ( MovieClipByName )
  {
    v9 = MovieClipByName;
    if ( *a2 )
    {
      MovieClip::setText(MovieClipByName, "device_name", a2);
      v10 = *(a1 + 112);
      v11 = StringTable::getString("TID_DEVICE_LINK_SUCCESFULL_OLD");
      MovieClip::setText(v10, "text", v11);
    }
    else
    {
      v12 = *(a1 + 112);
      v13 = StringTable::getString("TID_DEVICE_LINK_SUCCESFULL_OLD_NO_DEVICE");
      MovieClip::setText(v12, "text", v13);
      *(v9 + 8) = 0;
    }
  }
}
// 766BB8: using guessed type _QWORD GameButton::scaleFirstTextIfNeeded(GameButton *__hidden this, bool, bool);
// D65370: using guessed type void (__fastcall *off_D65370[2])(DeviceLinkSuccesfullOldScreen *__hidden this);
// D65518: using guessed type __int64 (__fastcall *off_D65518)(GUIContainer *__hidden this);

//----- (0000000000519C78) ----------------------------------------------------
void __fastcall DeviceLinkSuccesfullOldScreen::~DeviceLinkSuccesfullOldScreen(_QWORD *a1)
{
  *a1 = off_D65370;
  a1[12] = &off_D65518;
  a1[28] = 0;
  DeviceLinkSubScreen::~DeviceLinkSubScreen(a1);
  ___ZdlPv(a1);
}
// D65370: using guessed type void (__fastcall *off_D65370[2])(DeviceLinkSuccesfullOldScreen *__hidden this);
// D65518: using guessed type __int64 (__fastcall *off_D65518)(GUIContainer *__hidden this);

//----- (0000000000595908) ----------------------------------------------------
__int64 __fastcall DeviceLinkSuccesfullOldScreen::buttonClicked(__int64 result, __int64 a2)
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

//----- (00000000009ED810) ----------------------------------------------------
__int64 DeviceLinkSuccesfullOldScreen::getSubScreenType()
{
  return 8;
}
