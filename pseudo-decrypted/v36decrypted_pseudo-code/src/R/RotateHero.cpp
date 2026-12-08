//
// Group: RotateHero
// Total functions: 4
//

//----- (00000000002A8754) ----------------------------------------------------
// Alternative name is '_ZN10RotateHeroD1Ev'
void __fastcall RotateHero::~RotateHero(Execution *a1)
{
  *a1 = off_D25BE0;
  *(a1 + 1) = 0;
  *(a1 + 2) = 0;
  *(a1 + 3) = 0;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D25BE0: using guessed type void (__fastcall *off_D25BE0[2])(RotateHero *__hidden this);

//----- (00000000002C0DF8) ----------------------------------------------------
void __fastcall RotateHero::~RotateHero(Execution *a1)
{
  *a1 = off_D25BE0;
  *(a1 + 1) = 0;
  *(a1 + 2) = 0;
  *(a1 + 3) = 0;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D25BE0: using guessed type void (__fastcall *off_D25BE0[2])(RotateHero *__hidden this);

//----- (0000000000704724) ----------------------------------------------------
// Alternative name is '_ZN10RotateHeroC1EP13SceneRendererff'
__int64 __fastcall RotateHero::RotateHero(__int64 result, __int64 a2, float a3, float a4)
{
  int v4; // w8

  *(result + 16) = 0;
  *(result + 24) = 0;
  *result = off_D25BE0;
  *(result + 8) = a2;
  *(result + 16) = a3;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v4 = *(*(**(a2 + 160) + 40LL) + 224LL);
  *(result + 24) = a4;
  *(result + 20) = v4;
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D25BE0: using guessed type void (__fastcall *off_D25BE0[2])(RotateHero *__hidden this);

//----- (00000000007675F0) ----------------------------------------------------
bool __fastcall RotateHero::update(__int64 a1, float a2)
{
  float v2; // s3
  float v4; // s0
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x8
  float i; // s0
  float v10; // s0

  v2 = *(a1 + 24);
  v4 = *(a1 + 28) + a2;
  *(a1 + 28) = v4;
  if ( v4 > v2 )
  {
    v4 = v2;
    *(a1 + 28) = v2;
  }
  v5 = *(a1 + 8);
  if ( (-1431655765 * ((*(v5 + 168) - *(v5 + 160)) >> 3)) >= 1 )
  {
    if ( ZN6Assert7g_falseE )
    {
      if ( v2 > 0.0 )
      {
        tween::Cubic::easeOut(v4, 0.0, 1.0, v2);
        while ( 1 )
          ;
      }
      while ( 1 )
        ;
    }
    v6 = 0;
    v7 = 1;
    if ( v2 <= 0.0 )
      goto LABEL_12;
LABEL_13:
    v10 = tween::Cubic::easeOut(*(a1 + 28), 0.0, 1.0, v2);
    v8 = *(*(a1 + 8) + 160LL);
    for ( i = *(a1 + 20) + ((*(a1 + 16) - *(a1 + 20)) * v10); ; i = *(a1 + 16) )
    {
      sc3dWorldObject::setYaw(*(*(v8 + v6) + 40LL), i);
      v5 = *(a1 + 8);
      if ( v7 >= (-1431655765 * ((*(v5 + 168) - *(v5 + 160)) >> 3)) )
        break;
      v2 = *(a1 + 24);
      ++v7;
      v6 += 24;
      if ( v2 > 0.0 )
        goto LABEL_13;
LABEL_12:
      v8 = *(v5 + 160);
    }
    v2 = *(a1 + 24);
    v4 = *(a1 + 28);
  }
  return v4 >= v2;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
