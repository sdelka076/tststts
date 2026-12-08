//
// Group: SetHeroDefaultAnimation
// Total functions: 3
//

//----- (0000000000480248) ----------------------------------------------------
__int64 __fastcall SetHeroDefaultAnimation::update(__int64 a1, long double a2)
{
  LODWORD(a2) = 0;
  HeroSprite::setDefaultAnimation(*(a1 + 8), *(a1 + 16), a2);
  return 1;
}

//----- (0000000000693970) ----------------------------------------------------
// Alternative name is '_ZN23SetHeroDefaultAnimationD1Ev'
void __fastcall SetHeroDefaultAnimation::~SetHeroDefaultAnimation(__int64 a1)
{
  *a1 = off_D615D0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D615D0: using guessed type void (__fastcall *off_D615D0[2])(SetHeroDefaultAnimation *__hidden this);

//----- (00000000007C0A18) ----------------------------------------------------
void __fastcall SetHeroDefaultAnimation::~SetHeroDefaultAnimation(__int64 a1)
{
  *a1 = off_D615D0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D615D0: using guessed type void (__fastcall *off_D615D0[2])(SetHeroDefaultAnimation *__hidden this);
