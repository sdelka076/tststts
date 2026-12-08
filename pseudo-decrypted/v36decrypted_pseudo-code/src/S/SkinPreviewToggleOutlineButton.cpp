//
// Group: SkinPreviewToggleOutlineButton
// Total functions: 2
//

//----- (000000000026BE74) ----------------------------------------------------
void SkinPreviewToggleOutlineButton::buttonPressed()
{
  HeroSprite::sm_enableOutline ^= 1u;
}
// F7E2AC: using guessed type char HeroSprite::sm_enableOutline;

//----- (0000000000A082CC) ----------------------------------------------------
void __fastcall SkinPreviewToggleOutlineButton::~SkinPreviewToggleOutlineButton(void *a1)
{
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
