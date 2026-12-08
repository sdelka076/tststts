//
// Group: SkinPreviewAnimationButton
// Total functions: 2
//

//----- (00000000003FCB98) ----------------------------------------------------
// Alternative name is '_ZN26SkinPreviewAnimationButtonC1Eii'
__int64 __fastcall SkinPreviewAnimationButton::SkinPreviewAnimationButton(__int64 a1, int a2, int a3)
{
  __int64 result; // x0

  result = GameButton::GameButton(a1);
  *(a1 + 336) = a2;
  *a1 = off_D6EF78;
  *(a1 + 340) = a3;
  return result;
}
// D6EF78: using guessed type void (__fastcall *off_D6EF78[2])(GameButton *__hidden this);

//----- (0000000000A4E4EC) ----------------------------------------------------
void __fastcall SkinPreviewAnimationButton::~SkinPreviewAnimationButton(void *a1)
{
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
