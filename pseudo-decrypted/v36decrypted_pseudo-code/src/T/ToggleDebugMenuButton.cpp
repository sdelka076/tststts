//
// Group: ToggleDebugMenuButton
// Total functions: 3
//

//----- (0000000000221D28) ----------------------------------------------------
// Alternative name is '_ZN21ToggleDebugMenuButtonC1Ev'
__int64 __fastcall ToggleDebugMenuButton::ToggleDebugMenuButton(_QWORD *a1)
{
  __int64 result; // x0

  result = GameButton::GameButton(a1);
  *a1 = off_D40540;
  return result;
}
// D40540: using guessed type void (__fastcall *off_D40540[2])(ToggleDebugMenuButton *__hidden this);

//----- (00000000006AEA20) ----------------------------------------------------
// Alternative name is '_ZN21ToggleDebugMenuButtonD1Ev'
double __fastcall ToggleDebugMenuButton::~ToggleDebugMenuButton(__int64 a1)
{
  *a1 = off_D40540;
  return GameButton::~GameButton(a1);
}
// D40540: using guessed type void (__fastcall *off_D40540[2])(ToggleDebugMenuButton *__hidden this);

//----- (00000000007BF98C) ----------------------------------------------------
void __fastcall ToggleDebugMenuButton::~ToggleDebugMenuButton(_QWORD *a1)
{
  *a1 = off_D40540;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D40540: using guessed type void (__fastcall *off_D40540[2])(ToggleDebugMenuButton *__hidden this);
