//
// Group: SetRankIcon
// Total functions: 3
//

//----- (00000000003F5308) ----------------------------------------------------
void __fastcall SetRankIcon::~SetRankIcon(__int64 a1)
{
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *a1 = off_D6ACB0;
  *(a1 + 8) = 0;
  *(a1 + 32) = 0;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D6ACB0: using guessed type void (__fastcall *off_D6ACB0[2])(SetRankIcon *__hidden this);

//----- (000000000048A1E8) ----------------------------------------------------
// Alternative name is '_ZN11SetRankIconD1Ev'
void __fastcall SetRankIcon::~SetRankIcon(__int64 a1)
{
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *a1 = off_D6ACB0;
  *(a1 + 8) = 0;
  *(a1 + 32) = 0;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D6ACB0: using guessed type void (__fastcall *off_D6ACB0[2])(SetRankIcon *__hidden this);

//----- (00000000007EE0CC) ----------------------------------------------------
__int64 __fastcall SetRankIcon::update(__int64 a1)
{
  GoalList::setupRankIcon(*(a1 + 8), *(a1 + 16), *(a1 + 24), *(a1 + 32));
  return 1;
}
