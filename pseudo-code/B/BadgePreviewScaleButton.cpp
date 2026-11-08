//
// Group: BadgePreviewScaleButton
// Total functions: 2
//

//----- (000000000086EAE0) ----------------------------------------------------
// Alternative name is '_ZN23BadgePreviewScaleButtonC1Ef'
__int64 __fastcall BadgePreviewScaleButton::BadgePreviewScaleButton(__int64 a1, float a2)
{
  __int64 result; // x0

  result = GameButton::GameButton(a1);
  *a1 = off_D22300;
  *(a1 + 336) = a2;
  return result;
}
// D22300: using guessed type void (__fastcall *off_D22300[2])(GameButton *__hidden this);

//----- (0000000000997B58) ----------------------------------------------------
void __fastcall BadgePreviewScaleButton::~BadgePreviewScaleButton(void *a1)
{
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
