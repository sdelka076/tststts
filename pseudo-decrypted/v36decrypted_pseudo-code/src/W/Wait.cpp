//
// Group: Wait
// Total functions: 3
//

//----- (0000000000251ECC) ----------------------------------------------------
void __fastcall Wait::~Wait(Execution *a1)
{
  *a1 = off_D49330;
  *(a1 + 2) = 0;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);

//----- (0000000000414564) ----------------------------------------------------
void __fastcall Wait::~Wait(Execution *a1)
{
  *a1 = off_D49330;
  *(a1 + 2) = 0;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);

//----- (0000000000675E2C) ----------------------------------------------------
bool __fastcall Wait::update(__int64 a1, float a2)
{
  float v2; // s0

  v2 = *(a1 + 8) - a2;
  *(a1 + 8) = v2;
  return v2 < 0.0;
}
