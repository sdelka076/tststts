//
// Group: AllianceScreen
// Total functions: 15
//

//----- (000000000052BE98) ----------------------------------------------------
// Alternative name is '_ZN14AllianceScreenD1Ev'
double __fastcall AllianceScreen::~AllianceScreen(__int64 a1)
{
  *a1 = off_D48368;
  *(a1 + 186) = 0;
  *(a1 + 96) = &off_D48558;
  *(a1 + 184) = 0;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D48368: using guessed type void (__fastcall *off_D48368[2])(AllianceScreen *__hidden this);
// D48558: using guessed type __int64 (__fastcall *off_D48558)(GUIContainer *__hidden this);

//----- (0000000000613EC4) ----------------------------------------------------
// Alternative name is '_ZN14AllianceScreenC1ENS_4TYPEERK6StringS3_'
void __fastcall AllianceScreen::AllianceScreen(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  DropGUIContainer::DropGUIContainer(a1, a3, a4);
  *a1 = off_D48368;
  *(a1 + 180) = a2;
  *(a1 + 186) = 0;
  *(a1 + 96) = &off_D48558;
  *(a1 + 184) = 0;
}
// D48368: using guessed type void (__fastcall *off_D48368[2])(AllianceScreen *__hidden this);
// D48558: using guessed type __int64 (__fastcall *off_D48558)(GUIContainer *__hidden this);

//----- (00000000006642D8) ----------------------------------------------------
// Alternative name is '_ZN14AllianceScreenC1ENS_4TYPEE'
__int64 __fastcall AllianceScreen::AllianceScreen(__int64 a1, int a2)
{
  __int64 result; // x0

  result = DropGUIContainer::DropGUIContainer(a1);
  *a1 = off_D48368;
  *(a1 + 180) = a2;
  *(a1 + 186) = 0;
  *(a1 + 96) = &off_D48558;
  *(a1 + 184) = 0;
  return result;
}
// D48368: using guessed type void (__fastcall *off_D48368[2])(AllianceScreen *__hidden this);
// D48558: using guessed type __int64 (__fastcall *off_D48558)(GUIContainer *__hidden this);

//----- (0000000000766A7C) ----------------------------------------------------
void __fastcall AllianceScreen::~AllianceScreen(_BYTE *a1)
{
  *a1 = off_D48368;
  a1[186] = 0;
  *(a1 + 12) = &off_D48558;
  *(a1 + 92) = 0;
  DropGUIContainer::~DropGUIContainer(a1);
  ___ZdlPv(a1);
}
// D48368: using guessed type void (__fastcall *off_D48368[2])(AllianceScreen *__hidden this);
// D48558: using guessed type __int64 (__fastcall *off_D48558)(GUIContainer *__hidden this);

//----- (0000000000897660) ----------------------------------------------------
__int64 __fastcall AllianceScreen::close(__int64 *a1)
{
  __int64 v1; // x8

  v1 = *a1;
  *(a1 + 186) = 1;
  return (*(v1 + 368))();
}

//----- (0000000000990140) ----------------------------------------------------
__int64 AllianceScreen::touchPressed()
{
  return 1;
}

//----- (00000000009AB1A0) ----------------------------------------------------
__int64 __fastcall AllianceScreen::shouldClose(__int64 a1)
{
  return *(a1 + 186);
}

//----- (00000000009E4618) ----------------------------------------------------
__int64 AllianceScreen::canDisplayTeamInvitation()
{
  return 1;
}

//----- (0000000000A05D24) ----------------------------------------------------
__int64 __fastcall AllianceScreen::getScreenType(__int64 a1)
{
  return *(a1 + 180);
}

//----- (0000000000A216B8) ----------------------------------------------------
__int64 AllianceScreen::touchReleased()
{
  return 1;
}

//----- (0000000000A3A73C) ----------------------------------------------------
__int64 AllianceScreen::isScrolling()
{
  return 0;
}

//----- (0000000000A41E58) ----------------------------------------------------
__int64 AllianceScreen::isScrollable()
{
  return 0;
}

//----- (0000000000A4A540) ----------------------------------------------------
__int64 AllianceScreen::setData()
{
  return 0;
}

//----- (0000000000A4C57C) ----------------------------------------------------
__int64 AllianceScreen::backButtonPressed()
{
  return 0;
}

//----- (0000000000A6FC0C) ----------------------------------------------------
__int64 AllianceScreen::isLoading()
{
  return 0;
}
