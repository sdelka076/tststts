//
// Group: SkinPreviewThemeButton
// Total functions: 3
//

//----- (00000000005D7644) ----------------------------------------------------
// Alternative name is '_ZN22SkinPreviewThemeButtonC1Eb'
__int64 __fastcall SkinPreviewThemeButton::SkinPreviewThemeButton(__int64 a1, char a2)
{
  char v3; // w20
  __int64 result; // x0

  v3 = a2 & 1;
  result = GameButton::GameButton(a1);
  *a1 = off_D47688;
  *(a1 + 333) = v3;
  return result;
}
// D47688: using guessed type void (__fastcall *off_D47688[2])(GameButton *__hidden this);

//----- (00000000007DC1E0) ----------------------------------------------------
__int64 __fastcall SkinPreviewThemeButton::buttonPressed(__int64 result)
{
  HeroSprite::sm_blueTheme = *(result + 333);
  return result;
}
// 1087548: using guessed type char HeroSprite::sm_blueTheme;

//----- (00000000009B33D0) ----------------------------------------------------
void __fastcall SkinPreviewThemeButton::~SkinPreviewThemeButton(void *a1)
{
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
