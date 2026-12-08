//
// Group: SkinPreviewTimeControlButton
// Total functions: 2
//

//----- (00000000007B7A9C) ----------------------------------------------------
// Alternative name is '_ZN28SkinPreviewTimeControlButtonC1Eff'
__int64 __fastcall SkinPreviewTimeControlButton::SkinPreviewTimeControlButton(__int64 a1, float a2, float a3)
{
  __int64 result; // x0

  result = GameButton::GameButton(a1);
  *(a1 + 336) = a2;
  *a1 = off_D363F8;
  *(a1 + 340) = a3;
  return result;
}
// D363F8: using guessed type void (__fastcall *off_D363F8[2])(GameButton *__hidden this);

//----- (00000000009C4E30) ----------------------------------------------------
void __fastcall SkinPreviewTimeControlButton::~SkinPreviewTimeControlButton(void *a1)
{
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
