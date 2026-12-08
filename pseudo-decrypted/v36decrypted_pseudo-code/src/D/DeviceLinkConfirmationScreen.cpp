//
// Group: DeviceLinkConfirmationScreen
// Total functions: 5
//

//----- (00000000002656A0) ----------------------------------------------------
// Alternative name is '_ZN28DeviceLinkConfirmationScreenD1Ev'
double __fastcall DeviceLinkConfirmationScreen::~DeviceLinkConfirmationScreen(__int64 a1)
{
  __int64 v1; // x20

  *a1 = off_D72A28;
  v1 = a1 + 264;
  *(a1 + 296) = 0;
  *(a1 + 96) = &off_D72BD0;
  String::operator=(a1 + 264, str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_763);
  String::operator=(a1 + 224, str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_763);
  *(a1 + 240) = 0;
  String::operator=(a1 + 248, str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_763);
  *(a1 + 280) = 0;
  *(a1 + 288) = 0;
  String::~String(v1);
  String::~String(a1 + 248);
  String::~String(a1 + 224);
  return DeviceLinkSubScreen::~DeviceLinkSubScreen(a1);
}
// D72A28: using guessed type void (__fastcall *off_D72A28[2])(DeviceLinkConfirmationScreen *__hidden this);
// D72BD0: using guessed type __int64 (__fastcall *off_D72BD0)(GUIContainer *__hidden this);

//----- (00000000002D750C) ----------------------------------------------------
// Alternative name is '_ZN28DeviceLinkConfirmationScreenC1ERK6StringiiS2_S2_ii'
void __fastcall DeviceLinkConfirmationScreen::DeviceLinkConfirmationScreen(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8)
{
  __int64 v14; // x19
  void *String; // x0
  __int64 v16; // x19
  void *v17; // x0
  __int64 MovieClipByName; // x0
  __int64 v19; // x19
  void *v20; // x20
  _QWORD v23[2]; // [xsp+18h] [xbp-C8h] BYREF
  _BYTE v24[16]; // [xsp+28h] [xbp-B8h] BYREF
  _BYTE v25[16]; // [xsp+38h] [xbp-A8h] BYREF
  _BYTE v26[16]; // [xsp+48h] [xbp-98h] BYREF
  _BYTE v27[16]; // [xsp+58h] [xbp-88h] BYREF
  _BYTE v28[16]; // [xsp+68h] [xbp-78h] BYREF
  _BYTE v29[16]; // [xsp+78h] [xbp-68h] BYREF
  __int64 v30; // [xsp+88h] [xbp-58h]

  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v29, "sc/ui.sc");
  String::String(v28, "link_device_confirmation");
  String::String(v27, "TID_LINK_NEW_DEVICE_TITLE");
  String::String(v26, "confirmationScreen");
  DeviceLinkSubScreen::DeviceLinkSubScreen(a1, v29, v28, v27, 0, v26);
  String::~String(v26);
  String::~String(v27);
  String::~String(v28);
  String::~String(v29);
  *a1 = off_D72A28;
  *(a1 + 96) = &off_D72BD0;
  String::String((a1 + 224));
  String::String((a1 + 248));
  String::String((a1 + 264));
  *(a1 + 296) = 0;
  String::operator=(a1 + 264, str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_763);
  String::operator=(a1 + 224, str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_763);
  *(a1 + 240) = 0;
  String::operator=(a1 + 248, str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_763);
  *(a1 + 280) = 0;
  *(a1 + 288) = 0;
  String::operator=(a1 + 224, a2);
  *(a1 + 240) = a3;
  String::operator=(a1 + 248, a5);
  String::operator=(a1 + 264, a6);
  *(a1 + 296) = a7;
  *(a1 + 300) = a8;
  v14 = DropGUIContainer::addGameButton(a1, "button_cancel", 1);
  *(a1 + 280) = v14;
  String = StringTable::getString("TID_BUTTON_CANCEL");
  (*(*v14 + 368LL))(v14, String, 1);
  v16 = DropGUIContainer::addGameButton(a1, "button_confirm", 1);
  *(a1 + 288) = v16;
  v17 = StringTable::getString("TID_BUTTON_CONFIRM");
  (*(*v16 + 368LL))(v16, v17, 1);
  MovieClip::setText(*(a1 + 112), "player_name", a5);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 112), "xp");
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  MovieClip::setNumberText(MovieClipByName, "xp_level", a4, 0);
  v19 = *(a1 + 112);
  v20 = StringTable::getString("TID_DEVICE_LINK_CONFIRMATION_PLAYER_DESC");
  String::String(v24, "<level>");
  String::getFormatted("%i", v23);
  String::replace(v20, v24, v23, v25);
  MovieClip::setText(v19, "player_desc", v25);
  String::~String(v25);
  String::~String(v23);
  String::~String(v24);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D72A28: using guessed type void (__fastcall *off_D72A28[2])(DeviceLinkConfirmationScreen *__hidden this);
// D72BD0: using guessed type __int64 (__fastcall *off_D72BD0)(GUIContainer *__hidden this);

//----- (00000000005F80A8) ----------------------------------------------------
__int64 __fastcall DeviceLinkConfirmationScreen::getLinkCode(__int64 a1)
{
  return a1 + 224;
}

//----- (000000000089B0A0) ----------------------------------------------------
void __fastcall DeviceLinkConfirmationScreen::~DeviceLinkConfirmationScreen(_QWORD *a1)
{
  __int64 v1; // x20

  *a1 = off_D72A28;
  v1 = (a1 + 33);
  a1[37] = 0;
  a1[12] = &off_D72BD0;
  String::operator=((a1 + 33), str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_763);
  String::operator=((a1 + 28), str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_763);
  *(a1 + 60) = 0;
  String::operator=((a1 + 31), str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_763);
  a1[35] = 0;
  a1[36] = 0;
  String::~String(v1);
  String::~String((a1 + 31));
  String::~String((a1 + 28));
  DeviceLinkSubScreen::~DeviceLinkSubScreen(a1);
  ___ZdlPv(a1);
}
// D72A28: using guessed type void (__fastcall *off_D72A28[2])(DeviceLinkConfirmationScreen *__hidden this);
// D72BD0: using guessed type __int64 (__fastcall *off_D72BD0)(GUIContainer *__hidden this);

//----- (0000000000A2A5F8) ----------------------------------------------------
__int64 DeviceLinkConfirmationScreen::getSubScreenType()
{
  return 2;
}
