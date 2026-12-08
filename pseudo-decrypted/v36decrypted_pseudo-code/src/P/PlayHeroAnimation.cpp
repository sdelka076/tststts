//
// Group: PlayHeroAnimation
// Total functions: 3
//

//----- (0000000000298640) ----------------------------------------------------
__int64 __fastcall PlayHeroAnimation::update(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x20
  __int64 v4; // x21

  v1 = *(a1 + 8);
  if ( (-1431655765 * ((*(v1 + 168) - *(v1 + 160)) >> 3)) >= 1 )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    v3 = 0;
    v4 = 0;
    do
    {
      SceneCharacter::changeAnimationTo(*(*(v1 + 160) + v3), *(a1 + 16), *(a1 + 20), -1.0);
      v1 = *(a1 + 8);
      ++v4;
      v3 += 24;
    }
    while ( v4 < (-1431655765 * ((*(v1 + 168) - *(v1 + 160)) >> 3)) );
  }
  return 1;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000401918) ----------------------------------------------------
void __fastcall PlayHeroAnimation::~PlayHeroAnimation(Execution *a1)
{
  *(a1 + 1) = 0;
  *(a1 + 2) = 0;
  *a1 = off_D29098;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D29098: using guessed type void (__fastcall *off_D29098[2])(PlayHeroAnimation *__hidden this);

//----- (0000000000943EE8) ----------------------------------------------------
// Alternative name is '_ZN17PlayHeroAnimationD1Ev'
void __fastcall PlayHeroAnimation::~PlayHeroAnimation(Execution *a1)
{
  *(a1 + 1) = 0;
  *(a1 + 2) = 0;
  *a1 = off_D29098;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D29098: using guessed type void (__fastcall *off_D29098[2])(PlayHeroAnimation *__hidden this);
