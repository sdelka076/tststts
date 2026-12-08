//
// Group: LogicPlayerDataChangedCommand
// Total functions: 7
//

//----- (000000000043B8E8) ----------------------------------------------------
__int64 __fastcall LogicPlayerDataChangedCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 GameListener; // x0

  Home = LogicHomeMode::getHome(a2);
  if ( !Home )
    return 1;
  if ( *(a1 + 32) == 1 )
  {
    *(LogicClientHome::getPlayerData(Home) + 216) = 1;
    GameListener = LogicHomeMode::getGameListener(a2);
    (*(*GameListener + 216LL))(GameListener);
  }
  return 0;
}

//----- (00000000005E9880) ----------------------------------------------------
// Alternative name is '_ZN29LogicPlayerDataChangedCommandC1Ev'
void __fastcall LogicPlayerDataChangedCommand::LogicPlayerDataChangedCommand(__int64 a1)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D49A78;
  *(a1 + 32) = 0;
}
// D49A78: using guessed type __int64 (__fastcall *off_D49A78)(LogicPlayerDataChangedCommand *__hidden this);

//----- (0000000000680F90) ----------------------------------------------------
void __fastcall LogicPlayerDataChangedCommand::decode(_DWORD *a1, __int64 a2)
{
  a1[8] = (*(*a2 + 248LL))(a2);
  LogicServerCommand::decode(a1, a2);
}

//----- (00000000006ED7C8) ----------------------------------------------------
__int64 __fastcall LogicPlayerDataChangedCommand::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, a1[8]);
  return LogicServerCommand::encode(a1, a2);
}

//----- (00000000006FE0A0) ----------------------------------------------------
__int64 LogicPlayerDataChangedCommand::getCommandType()
{
  return 212;
}

//----- (000000000075D9D0) ----------------------------------------------------
void __fastcall LogicPlayerDataChangedCommand::destruct(__int64 a1)
{
  LogicServerCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (0000000000978144) ----------------------------------------------------
// Alternative name is '_ZN29LogicPlayerDataChangedCommandC1Ei'
void __fastcall LogicPlayerDataChangedCommand::LogicPlayerDataChangedCommand(__int64 a1, int a2)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D49A78;
  *(a1 + 32) = a2;
}
// D49A78: using guessed type __int64 (__fastcall *off_D49A78)(LogicPlayerDataChangedCommand *__hidden this);
