//
// Group: AllianceEdit
// Total functions: 8
//

//----- (00000000003B2FF4) ----------------------------------------------------
// Alternative name is '_ZN12AllianceEditD1Ev'
double __fastcall AllianceEdit::~AllianceEdit(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[24];
  *a1 = off_D71988;
  a1[12] = &off_D71B78;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[24] = 0;
  return AllianceScreen::~AllianceScreen(a1);
}
// D71988: using guessed type void (__fastcall *off_D71988[2])(AllianceEdit *__hidden this);
// D71B78: using guessed type __int64 (__fastcall *off_D71B78)(GUIContainer *__hidden this);

//----- (0000000000411174) ----------------------------------------------------
__int64 AllianceEdit::touchReleased()
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  return 1;
}

//----- (0000000000647018) ----------------------------------------------------
// Alternative name is '_ZN12AllianceEditC1EP17AllianceFullEntry'
void __fastcall AllianceEdit::AllianceEdit(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 MovieClip; // x0
  _BYTE v6[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v8; // [xsp+28h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v7, "sc/ui.sc");
  String::String(v6, "clan_edit");
  AllianceScreen::AllianceScreen(a1, 4, v7, v6);
  String::~String(v6);
  String::~String(v7);
  *a1 = off_D71988;
  a1[12] = &off_D71B78;
  a1[24] = 0;
  v4 = ___Znwm(0x180u);
  AllianceSettings::AllianceSettings(v4, 0);
  a1[24] = v4;
  AllianceSettings::setData(v4, a2);
  MovieClip = GUIContainer::getMovieClip(a1);
  Sprite::addChild(MovieClip, a1[24]);
}
// D71988: using guessed type void (__fastcall *off_D71988[2])(AllianceEdit *__hidden this);
// D71B78: using guessed type __int64 (__fastcall *off_D71B78)(GUIContainer *__hidden this);

//----- (00000000007B504C) ----------------------------------------------------
void __fastcall AllianceEdit::~AllianceEdit(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[24];
  *a1 = off_D71988;
  a1[12] = &off_D71B78;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[24] = 0;
  AllianceScreen::~AllianceScreen(a1);
  ___ZdlPv(a1);
}
// D71988: using guessed type void (__fastcall *off_D71988[2])(AllianceEdit *__hidden this);
// D71B78: using guessed type __int64 (__fastcall *off_D71B78)(GUIContainer *__hidden this);

//----- (00000000007D83F4) ----------------------------------------------------
void __fastcall AllianceEdit::refreshTitle(__int64 a1, __int64 a2)
{
  void *String; // x1

  String = StringTable::getString("TID_CLAN_CHANGE_SETTINGS_TITLE");
  TextField::setText(a2, String);
}

//----- (00000000008A78BC) ----------------------------------------------------
__int64 __fastcall AllianceEdit::setData(__int64 *a1, _DWORD *a2)
{
  AllianceSettings::setData(a1[24], a2);
  if ( AllianceResponseMessage::isResponse(a2, 10) )
    (*(*a1 + 400))(a1);
  return 0;
}

//----- (00000000008C865C) ----------------------------------------------------
__int64 __fastcall AllianceEdit::update(__int64 a1)
{
  return (*(**(a1 + 192) + 360LL))(*(a1 + 192));
}

//----- (00000000009B2B38) ----------------------------------------------------
__int64 AllianceEdit::canDisplayTeamInvitation()
{
  return 0;
}
