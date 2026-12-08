//
// Group: SkinPreviewModelTransformationButton
// Total functions: 2
//

//----- (00000000001A5374) ----------------------------------------------------
// Alternative name is '_ZN36SkinPreviewModelTransformationButtonC1Eff'
__int64 __fastcall SkinPreviewModelTransformationButton::SkinPreviewModelTransformationButton(
        __int64 a1,
        float a2,
        float a3)
{
  __int64 result; // x0

  result = GameButton::GameButton(a1);
  *(a1 + 336) = a2;
  *a1 = off_D2B3D8;
  *(a1 + 340) = a3;
  return result;
}
// D2B3D8: using guessed type void (__fastcall *off_D2B3D8[2])(GameButton *__hidden this);

//----- (00000000009B589C) ----------------------------------------------------
void __fastcall SkinPreviewModelTransformationButton::~SkinPreviewModelTransformationButton(void *a1)
{
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
