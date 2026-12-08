//
// Group: SkinPreviewTypeButton
// Total functions: 2
//

//----- (000000000050FB88) ----------------------------------------------------
// Alternative name is '_ZN21SkinPreviewTypeButtonC1Ei'
__int64 __fastcall SkinPreviewTypeButton::SkinPreviewTypeButton(__int64 a1, int a2)
{
  __int64 result; // x0

  result = GameButton::GameButton(a1);
  *a1 = off_D382A0;
  *(a1 + 336) = a2;
  return result;
}
// D382A0: using guessed type void (__fastcall *off_D382A0[2])(GameButton *__hidden this);

//----- (0000000000A67780) ----------------------------------------------------
void __fastcall SkinPreviewTypeButton::~SkinPreviewTypeButton(void *a1)
{
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
