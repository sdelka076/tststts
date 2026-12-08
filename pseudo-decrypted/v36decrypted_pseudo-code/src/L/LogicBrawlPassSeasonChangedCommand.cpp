//
// Group: LogicBrawlPassSeasonChangedCommand
// Total functions: 7
//

//----- (00000000002D87EC) ----------------------------------------------------
__int64 __fastcall LogicBrawlPassSeasonChangedCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 PlayerData; // x21
  __int64 NewSeasonData; // x0
  __int64 GameListener; // x0

  Home = LogicHomeMode::getHome(a2);
  if ( !Home )
    return 1;
  PlayerData = LogicClientHome::getPlayerData(Home);
  if ( !LogicDailyData::getBrawlPassSeasonData(PlayerData, *(a1 + 32)) )
  {
    NewSeasonData = BrawlPassSeasonData::createNewSeasonData(*(a1 + 32));
    LogicDailyData::addBrawlPassSeasonData(PlayerData, NewSeasonData);
  }
  *(PlayerData + 184) = *(a1 + 36);
  GameListener = LogicHomeMode::getGameListener(a2);
  (*(*GameListener + 240LL))(GameListener);
  return 0;
}

//----- (00000000003F7468) ----------------------------------------------------
__int64 LogicBrawlPassSeasonChangedCommand::getCommandType()
{
  return 218;
}

//----- (00000000005C3A38) ----------------------------------------------------
// Alternative name is '_ZN34LogicBrawlPassSeasonChangedCommandC1Ev'
void __fastcall LogicBrawlPassSeasonChangedCommand::LogicBrawlPassSeasonChangedCommand(_QWORD *a1)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D68C68;
  a1[4] = 0;
}
// D68C68: using guessed type __int64 (__fastcall *off_D68C68)(LogicBrawlPassSeasonChangedCommand *__hidden this);

//----- (00000000006D0F64) ----------------------------------------------------
__int64 __fastcall LogicBrawlPassSeasonChangedCommand::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, a1[8]);
  (*(*a2 + 128LL))(a2, a1[9]);
  return LogicServerCommand::encode(a1, a2);
}

//----- (00000000006F9908) ----------------------------------------------------
void __fastcall LogicBrawlPassSeasonChangedCommand::destruct(__int64 a1)
{
  LogicServerCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (0000000000873F80) ----------------------------------------------------
void __fastcall LogicBrawlPassSeasonChangedCommand::decode(_DWORD *a1, __int64 a2)
{
  a1[8] = (*(*a2 + 248LL))(a2);
  a1[9] = (*(*a2 + 248LL))(a2);
  LogicServerCommand::decode(a1, a2);
}

//----- (000000000095C3AC) ----------------------------------------------------
// Alternative name is '_ZN34LogicBrawlPassSeasonChangedCommandC1Eii'
void __fastcall LogicBrawlPassSeasonChangedCommand::LogicBrawlPassSeasonChangedCommand(__int64 a1, int a2, int a3)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D68C68;
  *(a1 + 32) = a2;
  *(a1 + 36) = a3;
}
// D68C68: using guessed type __int64 (__fastcall *off_D68C68)(LogicBrawlPassSeasonChangedCommand *__hidden this);
