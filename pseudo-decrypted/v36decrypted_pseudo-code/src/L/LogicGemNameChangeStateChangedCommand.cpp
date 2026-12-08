//
// Group: LogicGemNameChangeStateChangedCommand
// Total functions: 7
//

//----- (000000000022E344) ----------------------------------------------------
// Alternative name is '_ZN37LogicGemNameChangeStateChangedCommandC1Eii'
void __fastcall LogicGemNameChangeStateChangedCommand::LogicGemNameChangeStateChangedCommand(
        __int64 a1,
        int a2,
        int a3)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D24750;
  *(a1 + 32) = a2;
  *(a1 + 36) = a3;
}
// D24750: using guessed type __int64 (__fastcall *off_D24750)(LogicGemNameChangeStateChangedCommand *__hidden this);

//----- (0000000000420CAC) ----------------------------------------------------
__int64 __fastcall LogicGemNameChangeStateChangedCommand::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, a1[8]);
  (*(*a2 + 128LL))(a2, a1[9]);
  return LogicServerCommand::encode(a1, a2);
}

//----- (0000000000451E80) ----------------------------------------------------
__int64 LogicGemNameChangeStateChangedCommand::getCommandType()
{
  return 214;
}

//----- (000000000053B848) ----------------------------------------------------
// Alternative name is '_ZN37LogicGemNameChangeStateChangedCommandC1Ev'
void __fastcall LogicGemNameChangeStateChangedCommand::LogicGemNameChangeStateChangedCommand(_QWORD *a1)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D24750;
  a1[4] = 0;
}
// D24750: using guessed type __int64 (__fastcall *off_D24750)(LogicGemNameChangeStateChangedCommand *__hidden this);

//----- (00000000006BE954) ----------------------------------------------------
void __fastcall LogicGemNameChangeStateChangedCommand::destruct(__int64 a1)
{
  LogicServerCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (0000000000741CDC) ----------------------------------------------------
void __fastcall LogicGemNameChangeStateChangedCommand::decode(_DWORD *a1, __int64 a2)
{
  a1[8] = (*(*a2 + 248LL))(a2);
  a1[9] = (*(*a2 + 248LL))(a2);
  LogicServerCommand::decode(a1, a2);
}

//----- (000000000097B6A8) ----------------------------------------------------
__int64 __fastcall LogicGemNameChangeStateChangedCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 v5; // x21
  __int64 GameListener; // x0

  Home = LogicHomeMode::getHome(a2);
  if ( !Home )
    return 1;
  v5 = Home;
  *(LogicClientHome::getPlayerData(Home) + 232) = *(a1 + 32);
  *(LogicClientHome::getPlayerData(v5) + 236) = *(a1 + 36);
  GameListener = LogicHomeMode::getGameListener(a2);
  (*(*GameListener + 272LL))(GameListener);
  return 0;
}
