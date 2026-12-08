//
// Group: FadeOut
// Total functions: 4
//

//----- (00000000001BDC5C) ----------------------------------------------------
// Alternative name is '_ZN7FadeOutC1EP13DisplayObjectf'
__int64 __fastcall FadeOut::FadeOut(__int64 result, __int64 a2, float a3)
{
  *(result + 24) = 0;
  *(result + 16) = a2;
  *result = off_D42E60;
  *(result + 8) = a3;
  return result;
}
// D42E60: using guessed type void (__fastcall *off_D42E60[2])(FadeOut *__hidden this);

//----- (000000000023F550) ----------------------------------------------------
__int64 __fastcall FadeOut::update(__int64 a1, float a2)
{
  long double v2; // q9
  __int64 v4; // x0

  v4 = *(a1 + 16);
  if ( !v4 )
    return 1;
  *&v2 = 1.0 - (*(a1 + 24) / *(a1 + 8));
  (*(*v4 + 80LL))(v4, v2);
  *(a1 + 24) = *(a1 + 24) + a2;
  if ( *&v2 < 0.0 )
  {
    *(*(a1 + 16) + 8LL) = 0;
    return 1;
  }
  return 0;
}
// 23F590: variable 'v2' is possibly undefined

//----- (000000000058C48C) ----------------------------------------------------
// Alternative name is '_ZN7FadeOutD1Ev'
void __fastcall FadeOut::~FadeOut(__int64 a1)
{
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = off_D42E60;
  *(a1 + 24) = 0;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D42E60: using guessed type void (__fastcall *off_D42E60[2])(FadeOut *__hidden this);

//----- (00000000007B6A24) ----------------------------------------------------
void __fastcall FadeOut::~FadeOut(__int64 a1)
{
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = off_D42E60;
  *(a1 + 24) = 0;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D42E60: using guessed type void (__fastcall *off_D42E60[2])(FadeOut *__hidden this);
