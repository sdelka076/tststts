//
// Group: SetupQuestCounter
// Total functions: 3
//

//----- (0000000000360538) ----------------------------------------------------
// Alternative name is '_ZN17SetupQuestCounterD1Ev'
void __fastcall SetupQuestCounter::~SetupQuestCounter(Execution *a1)
{
  *a1 = off_D627B0;
  *(a1 + 1) = 0;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D627B0: using guessed type void (__fastcall *off_D627B0[2])(SetupQuestCounter *__hidden this);

//----- (0000000000699C24) ----------------------------------------------------
__int64 __fastcall SetupQuestCounter::update(__int64 a1)
{
  BattleEndPopup::refreshQuestPageCounter(*(a1 + 8));
  return 1;
}

//----- (00000000006F900C) ----------------------------------------------------
void __fastcall SetupQuestCounter::~SetupQuestCounter(Execution *a1)
{
  *a1 = off_D627B0;
  *(a1 + 1) = 0;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D627B0: using guessed type void (__fastcall *off_D627B0[2])(SetupQuestCounter *__hidden this);
