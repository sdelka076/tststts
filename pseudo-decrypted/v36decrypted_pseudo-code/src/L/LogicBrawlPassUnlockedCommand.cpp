//
// Group: LogicBrawlPassUnlockedCommand
// Total functions: 7
//

//----- (00000000005EEE3C) ----------------------------------------------------
void __fastcall LogicBrawlPassUnlockedCommand::destruct(__int64 a1)
{
  LogicServerCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (000000000068CA60) ----------------------------------------------------
__int64 __fastcall LogicBrawlPassUnlockedCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 PlayerData; // x21
  __int64 BrawlPassSeasonData; // x22
  __int64 GameListener; // x0

  Home = LogicHomeMode::getHome(a2);
  if ( !Home )
    return 1;
  PlayerData = LogicClientHome::getPlayerData(Home);
  BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, *(a1 + 32));
  if ( !BrawlPassSeasonData )
  {
    BrawlPassSeasonData = BrawlPassSeasonData::createNewSeasonData(*(a1 + 32));
    LogicDailyData::addBrawlPassSeasonData(PlayerData, BrawlPassSeasonData);
  }
  *(BrawlPassSeasonData + 24) = 1;
  GameListener = LogicHomeMode::getGameListener(a2);
  (*(*GameListener + 616LL))(GameListener, *(a1 + 32));
  return 0;
}

//----- (0000000000867298) ----------------------------------------------------
void __fastcall LogicBrawlPassUnlockedCommand::LogicBrawlPassUnlockedCommand(__int64 a1, int a2)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D54288;
  *(a1 + 32) = a2;
}
// D54288: using guessed type __int64 (__fastcall *off_D54288)(LogicBrawlPassUnlockedCommand *__hidden this);

//----- (00000000008AB740) ----------------------------------------------------
void __fastcall LogicBrawlPassUnlockedCommand::decode(_DWORD *a1, __int64 a2)
{
  a1[8] = (*(*a2 + 248LL))(a2);
  LogicServerCommand::decode(a1, a2);
}

//----- (00000000008AC894) ----------------------------------------------------
__int64 __fastcall LogicBrawlPassUnlockedCommand::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, a1[8]);
  return LogicServerCommand::encode(a1, a2);
}

//----- (00000000008FD7B8) ----------------------------------------------------
// Alternative name is '_ZN29LogicBrawlPassUnlockedCommandC1Ev'
void __fastcall LogicBrawlPassUnlockedCommand::LogicBrawlPassUnlockedCommand(__int64 a1)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D54288;
  *(a1 + 32) = 0;
}
// D54288: using guessed type __int64 (__fastcall *off_D54288)(LogicBrawlPassUnlockedCommand *__hidden this);

//----- (0000000000940D90) ----------------------------------------------------
__int64 LogicBrawlPassUnlockedCommand::getCommandType()
{
  return 219;
}
