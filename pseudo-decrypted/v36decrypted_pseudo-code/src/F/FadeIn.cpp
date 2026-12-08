//
// Group: FadeIn
// Total functions: 3
//

//----- (000000000023ADF0) ----------------------------------------------------
// Alternative name is '_ZN6FadeInD1Ev'
void __fastcall FadeIn::~FadeIn(__int64 a1)
{
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = off_D53C90;
  *(a1 + 24) = 0;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D53C90: using guessed type void (__fastcall *off_D53C90[2])(FadeIn *__hidden this);

//----- (000000000072E0D8) ----------------------------------------------------
float __fastcall FadeIn::update(__int64 a1, float a2)
{
  long double v2; // q9
  __int64 *v4; // x0
  __int64 v6; // x9
  float result; // s0

  v4 = *(a1 + 16);
  v6 = *v4;
  *(v4 + 8) = 1;
  *&v2 = *(a1 + 24) / *(a1 + 8);
  (*(v6 + 80))(v2);
  result = *(a1 + 24) + a2;
  *(a1 + 24) = result;
  return result;
}
// 72E114: variable 'v2' is possibly undefined

//----- (00000000009448A0) ----------------------------------------------------
void __fastcall FadeIn::~FadeIn(__int64 a1)
{
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = off_D53C90;
  *(a1 + 24) = 0;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D53C90: using guessed type void (__fastcall *off_D53C90[2])(FadeIn *__hidden this);
