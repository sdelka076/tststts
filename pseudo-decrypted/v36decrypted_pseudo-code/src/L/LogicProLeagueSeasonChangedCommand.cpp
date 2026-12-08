//
// Group: LogicProLeagueSeasonChangedCommand
// Total functions: 7
//

//----- (000000000019F1A0) ----------------------------------------------------
void __fastcall LogicProLeagueSeasonChangedCommand::decode(_DWORD *a1, __int64 a2)
{
  a1[8] = (*(*a2 + 248LL))(a2);
  a1[9] = (*(*a2 + 248LL))(a2);
  LogicServerCommand::decode(a1, a2);
}

//----- (0000000000232944) ----------------------------------------------------
void __fastcall LogicProLeagueSeasonChangedCommand::destruct(__int64 a1)
{
  LogicServerCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (0000000000327A44) ----------------------------------------------------
__int64 __fastcall LogicProLeagueSeasonChangedCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 PlayerData; // x21
  _QWORD *v6; // x0
  __int64 GameListener; // x0

  Home = LogicHomeMode::getHome(a2);
  if ( !Home )
    return 1;
  PlayerData = LogicClientHome::getPlayerData(Home);
  if ( !LogicDailyData::getProLeagueSeasonData(PlayerData, *(a1 + 32)) )
  {
    v6 = ___Znwm(8u);
    *v6 = *(a1 + 32);
    LogicDailyData::addProLeagueSeasonData(PlayerData, v6);
  }
  *(PlayerData + 180) = *(a1 + 36);
  GameListener = LogicHomeMode::getGameListener(a2);
  (*(*GameListener + 232LL))(GameListener);
  return 0;
}

//----- (0000000000410184) ----------------------------------------------------
// Alternative name is '_ZN34LogicProLeagueSeasonChangedCommandC1Ev'
void __fastcall LogicProLeagueSeasonChangedCommand::LogicProLeagueSeasonChangedCommand(_QWORD *a1)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D42C90;
  a1[4] = 0;
}
// D42C90: using guessed type __int64 (__fastcall *off_D42C90)(LogicProLeagueSeasonChangedCommand *__hidden this);

//----- (0000000000484CF4) ----------------------------------------------------
// Alternative name is '_ZN34LogicProLeagueSeasonChangedCommandC1Eii'
void __fastcall LogicProLeagueSeasonChangedCommand::LogicProLeagueSeasonChangedCommand(__int64 a1, int a2, int a3)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D42C90;
  *(a1 + 32) = a2;
  *(a1 + 36) = a3;
}
// D42C90: using guessed type __int64 (__fastcall *off_D42C90)(LogicProLeagueSeasonChangedCommand *__hidden this);

//----- (000000000075FF10) ----------------------------------------------------
__int64 LogicProLeagueSeasonChangedCommand::getCommandType()
{
  return 217;
}

//----- (00000000007CF4A0) ----------------------------------------------------
__int64 __fastcall LogicProLeagueSeasonChangedCommand::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, a1[8]);
  (*(*a2 + 128LL))(a2, a1[9]);
  return LogicServerCommand::encode(a1, a2);
}
