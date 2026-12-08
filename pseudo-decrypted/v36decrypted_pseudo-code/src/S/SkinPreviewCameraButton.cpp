//
// Group: SkinPreviewCameraButton
// Total functions: 2
//

//----- (000000000048BC54) ----------------------------------------------------
// Alternative name is '_ZN23SkinPreviewCameraButtonC1Ei'
__int64 __fastcall SkinPreviewCameraButton::SkinPreviewCameraButton(__int64 a1, int a2)
{
  __int64 result; // x0

  result = GameButton::GameButton(a1);
  *a1 = off_D2EA88;
  *(a1 + 336) = a2;
  return result;
}
// D2EA88: using guessed type void (__fastcall *off_D2EA88[2])(GameButton *__hidden this);

//----- (0000000000992F14) ----------------------------------------------------
void __fastcall SkinPreviewCameraButton::~SkinPreviewCameraButton(void *a1)
{
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
