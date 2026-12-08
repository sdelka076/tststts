//
// Group: GoToBattleEndState
// Total functions: 3
//

//----- (0000000000994FD0) ----------------------------------------------------
__int64 __fastcall GoToBattleEndState::update(__int64 a1)
{
  __int64 v2; // x8
  int v3; // w9

  if ( !*(a1 + 20) )
  {
    v2 = *(a1 + 8);
    v3 = *(a1 + 16);
    *(a1 + 20) = 1;
    *(v2 + 508) = v3;
  }
  return 1;
}

//----- (00000000009E0C70) ----------------------------------------------------
void __fastcall GoToBattleEndState::~GoToBattleEndState(__int64 a1)
{
  *a1 = off_D77980;
  *(a1 + 8) = 0;
  *(a1 + 16) = -1;
  *(a1 + 20) = 0;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D77980: using guessed type void (__fastcall *off_D77980[2])(GoToBattleEndState *__hidden this);

//----- (0000000000A4E39C) ----------------------------------------------------
void __fastcall GoToBattleEndState::~GoToBattleEndState(__int64 a1)
{
  *a1 = off_D77980;
  *(a1 + 8) = 0;
  *(a1 + 16) = -1;
  *(a1 + 20) = 0;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D77980: using guessed type void (__fastcall *off_D77980[2])(GoToBattleEndState *__hidden this);
