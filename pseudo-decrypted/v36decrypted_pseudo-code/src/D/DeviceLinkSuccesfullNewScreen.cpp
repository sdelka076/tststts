//
// Group: DeviceLinkSuccesfullNewScreen
// Total functions: 7
//

//----- (0000000000364830) ----------------------------------------------------
// Alternative name is '_ZN29DeviceLinkSuccesfullNewScreenC1Eb'
void __fastcall DeviceLinkSuccesfullNewScreen::DeviceLinkSuccesfullNewScreen(__int64 a1, char a2)
{
  char v2; // w20
  __int64 v4; // x20
  void *String; // x0
  __int64 ChildByName; // x0
  __int64 v7; // x20
  void *v8; // x0
  __int64 v9; // x19
  void *v10; // x0
  _BYTE v11[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v12[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v13[16]; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v14[16]; // [xsp+38h] [xbp-38h] BYREF
  __int64 v15; // [xsp+48h] [xbp-28h]

  v2 = a2 & 1;
  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v14, "sc/ui.sc");
  String::String(v13, "link_device_generic");
  String::String(v12, "TID_LINK_NEW_DEVICE_TITLE");
  String::String(v11, "successNew");
  DeviceLinkSubScreen::DeviceLinkSubScreen(a1, v14, v13, v12, 0, v11);
  String::~String(v11);
  String::~String(v12);
  String::~String(v13);
  String::~String(v14);
  *a1 = off_D4A4B0;
  *(a1 + 232) = 0;
  *(a1 + 224) = 0;
  *(a1 + 96) = &off_D4A658;
  *(a1 + 236) = v2;
  v4 = DropGUIContainer::addGameButton(a1, "button", 1);
  *(a1 + 224) = v4;
  String = StringTable::getString("TID_BUTTON_OKAY");
  (*(*v4 + 368LL))(v4, String, 1);
  GameButton::scaleFirstTextIfNeeded(*(a1 + 224), 0, 0);
  ChildByName = MovieClip::getChildByName(*(a1 + 112), "connect_button");
  if ( ChildByName )
    *(ChildByName + 8) = 0;
  v7 = *(a1 + 112);
  v8 = StringTable::getString("TID_DEVICE_LINK_SUCCESFULL_TITLE");
  MovieClip::setText(v7, "title", v8);
  v9 = *(a1 + 112);
  v10 = StringTable::getString("TID_DEVICE_LINK_SUCCESFULL_NEW");
  MovieClip::setText(v9, "text", v10);
}
// 766BB8: using guessed type _QWORD GameButton::scaleFirstTextIfNeeded(GameButton *__hidden this, bool, bool);
// D4A4B0: using guessed type void (__fastcall *off_D4A4B0[2])(DeviceLinkSuccesfullNewScreen *__hidden this);
// D4A658: using guessed type __int64 (__fastcall *off_D4A658)(GUIContainer *__hidden this);

//----- (00000000003A17B0) ----------------------------------------------------
__int64 __fastcall DeviceLinkSuccesfullNewScreen::buttonClicked(__int64 result, __int64 a2)
{
  __int64 Instance; // x0

  if ( *(result + 224) == a2 )
  {
    Instance = GameMain::getInstance();
    return (*(*Instance + 24LL))(Instance);
  }
  return result;
}

//----- (000000000053D2B0) ----------------------------------------------------
// Alternative name is '_ZN29DeviceLinkSuccesfullNewScreenD1Ev'
double __fastcall DeviceLinkSuccesfullNewScreen::~DeviceLinkSuccesfullNewScreen(__int64 a1)
{
  *a1 = off_D4A4B0;
  *(a1 + 232) = 0;
  *(a1 + 224) = 0;
  *(a1 + 96) = &off_D4A658;
  *(a1 + 236) = 0;
  return DeviceLinkSubScreen::~DeviceLinkSubScreen(a1);
}
// D4A4B0: using guessed type void (__fastcall *off_D4A4B0[2])(DeviceLinkSuccesfullNewScreen *__hidden this);
// D4A658: using guessed type __int64 (__fastcall *off_D4A658)(GUIContainer *__hidden this);

//----- (0000000000554010) ----------------------------------------------------
void __fastcall DeviceLinkSuccesfullNewScreen::~DeviceLinkSuccesfullNewScreen(_DWORD *a1)
{
  *a1 = off_D4A4B0;
  a1[58] = 0;
  *(a1 + 28) = 0;
  *(a1 + 12) = &off_D4A658;
  *(a1 + 236) = 0;
  DeviceLinkSubScreen::~DeviceLinkSubScreen(a1);
  ___ZdlPv(a1);
}
// D4A4B0: using guessed type void (__fastcall *off_D4A4B0[2])(DeviceLinkSuccesfullNewScreen *__hidden this);
// D4A658: using guessed type __int64 (__fastcall *off_D4A658)(GUIContainer *__hidden this);

//----- (0000000000629578) ----------------------------------------------------
__int64 DeviceLinkSuccesfullNewScreen::close()
{
  __int64 Instance; // x0

  Instance = GameMain::getInstance();
  return (*(*Instance + 24LL))(Instance);
}

//----- (000000000090D42C) ----------------------------------------------------
__int64 DeviceLinkSuccesfullNewScreen::doReload()
{
  __int64 Instance; // x0

  Instance = GameMain::getInstance();
  return (*(*Instance + 24LL))(Instance);
}

//----- (0000000000A5ECA0) ----------------------------------------------------
__int64 DeviceLinkSuccesfullNewScreen::getSubScreenType()
{
  return 4;
}
