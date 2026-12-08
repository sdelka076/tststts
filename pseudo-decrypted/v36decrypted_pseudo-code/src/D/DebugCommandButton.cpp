//
// Group: DebugCommandButton
// Total functions: 3
//

//----- (0000000000509448) ----------------------------------------------------
void __fastcall DebugCommandButton::~DebugCommandButton(_QWORD *a1)
{
  *a1 = off_D57BC0;
  a1[42] = -1;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D57BC0: using guessed type void (__fastcall *off_D57BC0[2])(DebugCommandButton *__hidden this);

//----- (00000000006BCA44) ----------------------------------------------------
// Alternative name is '_ZN18DebugCommandButtonC1Eii'
__int64 __fastcall DebugCommandButton::DebugCommandButton(__int64 a1, int a2, int a3)
{
  GameButton::GameButton(a1);
  *(a1 + 336) = a2;
  *a1 = off_D57BC0;
  *(a1 + 340) = a3;
  return CustomButton::enableContinuousPresses(a1, 1);
}
// D57BC0: using guessed type void (__fastcall *off_D57BC0[2])(DebugCommandButton *__hidden this);

//----- (0000000000761FC8) ----------------------------------------------------
double __fastcall DebugCommandButton::~DebugCommandButton(__int64 a1)
{
  *a1 = off_D57BC0;
  *(a1 + 336) = -1;
  return GameButton::~GameButton(a1);
}
// D57BC0: using guessed type void (__fastcall *off_D57BC0[2])(DebugCommandButton *__hidden this);
