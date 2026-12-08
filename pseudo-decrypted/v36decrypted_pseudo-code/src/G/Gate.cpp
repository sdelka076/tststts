//
// Group: Gate
// Total functions: 3
//

//----- (00000000005E7310) ----------------------------------------------------
// Alternative name is '_ZN4GateD1Ev'
void __fastcall Gate::~Gate(Execution *a1)
{
  *a1 = off_D2FC88;
  *(a1 + 8) = 0;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D2FC88: using guessed type void (__fastcall *off_D2FC88[2])(Gate *__hidden this);

//----- (000000000092ABF8) ----------------------------------------------------
__int64 __fastcall Gate::update(__int64 a1)
{
  return *(a1 + 8);
}

//----- (000000000092B5B0) ----------------------------------------------------
void __fastcall Gate::~Gate(Execution *a1)
{
  *a1 = off_D2FC88;
  *(a1 + 8) = 0;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D2FC88: using guessed type void (__fastcall *off_D2FC88[2])(Gate *__hidden this);
