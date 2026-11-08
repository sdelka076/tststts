//
// Group: BadgePreviewAnimationButton
// Total functions: 2
//

//----- (0000000000464B00) ----------------------------------------------------
// Alternative name is '_ZN27BadgePreviewAnimationButtonC1Ei'
__int64 __fastcall BadgePreviewAnimationButton::BadgePreviewAnimationButton(__int64 a1, int a2)
{
  __int64 result; // x0

  result = GameButton::GameButton(a1);
  *a1 = off_D753C0;
  *(a1 + 336) = a2;
  return result;
}
// D753C0: using guessed type void (__fastcall *off_D753C0[2])(GameButton *__hidden this);

//----- (0000000000A45734) ----------------------------------------------------
void __fastcall BadgePreviewAnimationButton::~BadgePreviewAnimationButton(void *a1)
{
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
