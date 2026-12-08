//
// Group: AllianceCreate
// Total functions: 8
//

//----- (000000000025311C) ----------------------------------------------------
__int64 __fastcall AllianceCreate::setData(__int64 *a1, _DWORD *a2)
{
  AllianceSettings::setData(a1[24], a2);
  if ( AllianceResponseMessage::isResponse(a2, 10) )
    (*(*a1 + 400))(a1);
  return 0;
}

//----- (000000000025FCC0) ----------------------------------------------------
void __fastcall AllianceCreate::refreshTitle(__int64 a1, __int64 a2)
{
  void *String; // x1

  String = StringTable::getString("TID_CLAN_CREATE_TITLE");
  TextField::setText(a2, String);
}

//----- (00000000004944FC) ----------------------------------------------------
// Alternative name is '_ZN14AllianceCreateD1Ev'
double __fastcall AllianceCreate::~AllianceCreate(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[24];
  *a1 = off_D529C8;
  a1[12] = &off_D52BB8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[24] = 0;
  return AllianceScreen::~AllianceScreen(a1);
}
// D529C8: using guessed type void (__fastcall *off_D529C8[2])(AllianceCreate *__hidden this);
// D52BB8: using guessed type __int64 (__fastcall *off_D52BB8)(GUIContainer *__hidden this);

//----- (0000000000599264) ----------------------------------------------------
__int64 AllianceCreate::touchReleased()
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  return 1;
}

//----- (00000000005C4284) ----------------------------------------------------
void __fastcall AllianceCreate::~AllianceCreate(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[24];
  *a1 = off_D529C8;
  a1[12] = &off_D52BB8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[24] = 0;
  AllianceScreen::~AllianceScreen(a1);
  ___ZdlPv(a1);
}
// D529C8: using guessed type void (__fastcall *off_D529C8[2])(AllianceCreate *__hidden this);
// D52BB8: using guessed type __int64 (__fastcall *off_D52BB8)(GUIContainer *__hidden this);

//----- (00000000007EFD24) ----------------------------------------------------
// Alternative name is '_ZN14AllianceCreateC1Ev'
void __fastcall AllianceCreate::AllianceCreate(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 MovieClip; // x0
  _BYTE v4[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v5[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v6; // [xsp+28h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v5, "sc/ui.sc");
  String::String(v4, "clan_create");
  AllianceScreen::AllianceScreen(a1, 4, v5, v4);
  String::~String(v4);
  String::~String(v5);
  *a1 = off_D529C8;
  a1[12] = &off_D52BB8;
  a1[24] = 0;
  v2 = ___Znwm(0x180u);
  AllianceSettings::AllianceSettings(v2, 1);
  a1[24] = v2;
  MovieClip = GUIContainer::getMovieClip(a1);
  Sprite::addChild(MovieClip, a1[24]);
}
// D529C8: using guessed type void (__fastcall *off_D529C8[2])(AllianceCreate *__hidden this);
// D52BB8: using guessed type __int64 (__fastcall *off_D52BB8)(GUIContainer *__hidden this);

//----- (00000000009771CC) ----------------------------------------------------
__int64 __fastcall AllianceCreate::update(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 192);
  if ( result )
    return (*(*result + 360LL))(result);
  return result;
}

//----- (0000000000A2257C) ----------------------------------------------------
__int64 AllianceCreate::canDisplayTeamInvitation()
{
  return 0;
}
