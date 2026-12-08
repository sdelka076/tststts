//
// Group: NotifyLevelUp
// Total functions: 4
//

//----- (00000000003E51EC) ----------------------------------------------------
__int64 NotifyLevelUp::isInstant()
{
  return 1;
}

//----- (000000000052CEC4) ----------------------------------------------------
void __fastcall NotifyLevelUp::~NotifyLevelUp(Execution *a1)
{
  *(a1 + 1) = 0;
  *(a1 + 2) = 0;
  *a1 = off_D34D10;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D34D10: using guessed type void (__fastcall *off_D34D10[2])(NotifyLevelUp *__hidden this);

//----- (000000000060447C) ----------------------------------------------------
__int64 __fastcall NotifyLevelUp::update(__int64 a1)
{
  (***(a1 + 8))(*(a1 + 8), *(a1 + 8), *(a1 + 16));
  return 1;
}

//----- (0000000000658FEC) ----------------------------------------------------
void __fastcall NotifyLevelUp::~NotifyLevelUp(Execution *a1)
{
  *(a1 + 1) = 0;
  *(a1 + 2) = 0;
  *a1 = off_D34D10;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D34D10: using guessed type void (__fastcall *off_D34D10[2])(NotifyLevelUp *__hidden this);
