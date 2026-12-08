//
// Group: LogicKeyPoolChangedCommand
// Total functions: 7
//

//----- (00000000001A3018) ----------------------------------------------------
__int64 __fastcall LogicKeyPoolChangedCommand::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, a1[8]);
  (*(*a2 + 128LL))(a2, a1[9]);
  return LogicServerCommand::encode(a1, a2);
}

//----- (000000000056D990) ----------------------------------------------------
void __fastcall LogicKeyPoolChangedCommand::decode(_DWORD *a1, __int64 a2)
{
  a1[8] = (*(*a2 + 248LL))(a2);
  a1[9] = (*(*a2 + 248LL))(a2);
  LogicServerCommand::decode(a1, a2);
}

//----- (000000000060BE58) ----------------------------------------------------
// Alternative name is '_ZN26LogicKeyPoolChangedCommandC1Eii'
void __fastcall LogicKeyPoolChangedCommand::LogicKeyPoolChangedCommand(__int64 a1, int a2, int a3)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D4CBE0;
  *(a1 + 32) = a2;
  *(a1 + 36) = a3;
}
// D4CBE0: using guessed type __int64 (__fastcall *off_D4CBE0)(LogicKeyPoolChangedCommand *__hidden this);

//----- (0000000000620C64) ----------------------------------------------------
void __fastcall LogicKeyPoolChangedCommand::destruct(__int64 a1)
{
  LogicServerCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (0000000000712060) ----------------------------------------------------
__int64 __fastcall LogicKeyPoolChangedCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 GameListener; // x0

  Home = LogicHomeMode::getHome(a2);
  if ( !Home )
    return 1;
  *(LogicClientHome::getPlayerData(Home) + 256) = *(a1 + 32);
  GameListener = LogicHomeMode::getGameListener(a2);
  (*(*GameListener + 224LL))(GameListener);
  return 0;
}

//----- (0000000000879674) ----------------------------------------------------
__int64 LogicKeyPoolChangedCommand::getCommandType()
{
  return 209;
}

//----- (0000000000954DF4) ----------------------------------------------------
// Alternative name is '_ZN26LogicKeyPoolChangedCommandC1Ev'
void __fastcall LogicKeyPoolChangedCommand::LogicKeyPoolChangedCommand(_QWORD *a1)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D4CBE0;
  a1[4] = 0;
}
// D4CBE0: using guessed type __int64 (__fastcall *off_D4CBE0)(LogicKeyPoolChangedCommand *__hidden this);
