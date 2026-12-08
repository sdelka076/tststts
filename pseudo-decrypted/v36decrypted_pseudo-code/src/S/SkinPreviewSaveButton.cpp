//
// Group: SkinPreviewSaveButton
// Total functions: 2
//

//----- (000000000044FA0C) ----------------------------------------------------
// Alternative name is '_ZN21SkinPreviewSaveButtonC1ENS_4TypeE'
__int64 __fastcall SkinPreviewSaveButton::SkinPreviewSaveButton(__int64 a1, int a2)
{
  __int64 result; // x0

  result = GameButton::GameButton(a1);
  *a1 = off_D623A8;
  *(a1 + 336) = a2;
  return result;
}
// D623A8: using guessed type void (__fastcall *off_D623A8[2])(GameButton *__hidden this);

//----- (0000000000A4B05C) ----------------------------------------------------
void __fastcall SkinPreviewSaveButton::~SkinPreviewSaveButton(void *a1)
{
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
