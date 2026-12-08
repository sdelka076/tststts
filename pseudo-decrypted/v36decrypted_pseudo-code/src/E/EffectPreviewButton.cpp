//
// Group: EffectPreviewButton
// Total functions: 3
//

//----- (0000000000213E68) ----------------------------------------------------
// Alternative name is '_ZN19EffectPreviewButtonC1EPK15LogicEffectData'
__int64 __fastcall EffectPreviewButton::EffectPreviewButton(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0

  result = GameButton::GameButton(a1);
  *a1 = off_D452B0;
  a1[42] = a2;
  return result;
}
// D452B0: using guessed type void (__fastcall *off_D452B0[2])(EffectPreviewButton *__hidden this);

//----- (000000000059CBB4) ----------------------------------------------------
// Alternative name is '_ZN19EffectPreviewButtonD1Ev'
double __fastcall EffectPreviewButton::~EffectPreviewButton(__int64 a1)
{
  *a1 = off_D452B0;
  *(a1 + 336) = 0;
  return GameButton::~GameButton(a1);
}
// D452B0: using guessed type void (__fastcall *off_D452B0[2])(EffectPreviewButton *__hidden this);

//----- (0000000000877CF0) ----------------------------------------------------
void __fastcall EffectPreviewButton::~EffectPreviewButton(_QWORD *a1)
{
  *a1 = off_D452B0;
  a1[42] = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D452B0: using guessed type void (__fastcall *off_D452B0[2])(EffectPreviewButton *__hidden this);
