//
// Group: LogicPurchaseBrawlPassProgressCommand
// Total functions: 9
//

//----- (00000000001D0924) ----------------------------------------------------
__int64 __fastcall LogicPurchaseBrawlPassProgressCommand::canExecute(__int64 a1, int a2)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0
  _DWORD *BrawlPassSeasonData; // x0
  __int64 v7; // x0
  __int64 ConfData; // x0
  int IntValue; // w20
  __int64 PlayerAvatar; // x0

  if ( !a1 )
    return 1;
  if ( !LogicHomeMode::getPlayerAvatar(a1) )
    return 1;
  if ( !LogicHomeMode::getHome(a1) )
    return 1;
  Home = LogicHomeMode::getHome(a1);
  PlayerData = LogicClientHome::getPlayerData(Home);
  BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, a2);
  if ( !BrawlPassSeasonData )
    return 1;
  if ( !LogicGoals::getNextGoal(*(a1 + 88), 10, a2, BrawlPassSeasonData[1], BrawlPassSeasonData[1]) )
    return 3;
  v7 = LogicHomeMode::getHome(a1);
  ConfData = LogicClientHome::getConfData(v7);
  IntValue = LogicConfData::getIntValue(ConfData, 41);
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1);
  return 2 * (LogicClientAvatar::getDiamonds(PlayerAvatar) < IntValue);
}

//----- (00000000002D8910) ----------------------------------------------------
__int64 __fastcall LogicPurchaseBrawlPassProgressCommand::addTiers(__int64 a1, unsigned int a2, int a3)
{
  __int64 Home; // x21
  __int64 v7; // x0
  __int64 PlayerData; // x0
  _DWORD *BrawlPassSeasonData; // x0
  signed int v10; // w23
  _DWORD *v11; // x22
  int v12; // w25
  __int64 NextGoal; // x0
  __int64 v14; // x24
  int ProgressStart; // w23
  int v16; // w24
  __int64 v17; // x0
  __int64 GameListener; // x0

  Home = LogicHomeMode::getHome(a1);
  v7 = LogicHomeMode::getHome(a1);
  PlayerData = LogicClientHome::getPlayerData(v7);
  BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, a2);
  v10 = BrawlPassSeasonData[1];
  v11 = BrawlPassSeasonData;
  v12 = a3 + 1;
  do
  {
    NextGoal = LogicGoals::getNextGoal(*(a1 + 88), 10, a2, v10, v10);
    if ( !NextGoal )
      break;
    v14 = NextGoal;
    ProgressStart = LogicMilestone::getProgressStart(NextGoal);
    --v12;
    v10 = LogicMilestone::getProgress(v14) + ProgressStart;
  }
  while ( v12 > 1 );
  v16 = v10 - v11[1];
  if ( v16 >= 1 )
    v11[1] = v10;
  v17 = LogicClientHome::getChangeListener(Home);
  (*(*v17 + 256LL))(v17, a2, v16);
  GameListener = LogicHomeMode::getGameListener(a1);
  return (*(*GameListener + 624LL))(GameListener, a2, v16);
}

//----- (000000000049200C) ----------------------------------------------------
__int64 __fastcall LogicPurchaseBrawlPassProgressCommand::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  result = (*(*a2 + 248LL))(a2);
  a1[7] = result;
  return result;
}

//----- (0000000000501814) ----------------------------------------------------
void __fastcall LogicPurchaseBrawlPassProgressCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 28) = 0;
}

//----- (0000000000551010) ----------------------------------------------------
__int64 __fastcall LogicPurchaseBrawlPassProgressCommand::getTokensToNextTier(__int64 a1, int a2)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0
  _DWORD *BrawlPassSeasonData; // x0
  signed int v7; // w20
  __int64 NextGoal; // x0
  __int64 v9; // x19
  int ProgressStart; // w21

  Home = LogicHomeMode::getHome(a1);
  PlayerData = LogicClientHome::getPlayerData(Home);
  BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, a2);
  if ( !BrawlPassSeasonData )
    return 0xFFFFFFFFLL;
  v7 = BrawlPassSeasonData[1];
  NextGoal = LogicGoals::getNextGoal(*(a1 + 88), 10, a2, v7, v7);
  if ( !NextGoal )
    return 0xFFFFFFFFLL;
  v9 = NextGoal;
  ProgressStart = LogicMilestone::getProgressStart(NextGoal);
  return ProgressStart - v7 + LogicMilestone::getProgress(v9);
}

//----- (00000000007CF078) ----------------------------------------------------
// Alternative name is '_ZN37LogicPurchaseBrawlPassProgressCommandC1Ei'
void __fastcall LogicPurchaseBrawlPassProgressCommand::LogicPurchaseBrawlPassProgressCommand(__int64 a1, int a2)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D239C0;
  *(a1 + 28) = a2;
}
// D239C0: using guessed type __int64 (__fastcall *off_D239C0)(LogicPurchaseBrawlPassProgressCommand *__hidden this);

//----- (0000000000891F64) ----------------------------------------------------
__int64 __fastcall LogicPurchaseBrawlPassProgressCommand::encode(unsigned int *a1, __int64 a2)
{
  LogicCommand::encode(a1, a2);
  return (*(*a2 + 128LL))(a2, a1[7]);
}

//----- (00000000008BD80C) ----------------------------------------------------
__int64 __fastcall LogicPurchaseBrawlPassProgressCommand::execute(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x21
  __int64 Home; // x0
  __int64 ConfData; // x0
  unsigned int IntValue; // w23
  __int64 v8; // x0

  if ( !LogicPurchaseBrawlPassProgressCommand::canExecute(a2, *(a1 + 28)) )
  {
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
    LogicHomeMode::getHome(a2);
    Home = LogicHomeMode::getHome(a2);
    ConfData = LogicClientHome::getConfData(Home);
    IntValue = LogicConfData::getIntValue(ConfData, 41);
    LogicClientAvatar::useDiamonds(PlayerAvatar, IntValue);
    v8 = LogicClientAvatar::getChangeListener(PlayerAvatar);
    (*(*v8 + 24LL))(v8, 18, 0xFFFFFFFFLL, *(a1 + 28), IntValue, 0xFFFFFFFFLL, 0xFFFFFFFFLL);
    LogicPurchaseBrawlPassProgressCommand::addTiers(a2, *(a1 + 28), 1);
  }
  return 0;
}

//----- (000000000091B690) ----------------------------------------------------
__int64 LogicPurchaseBrawlPassProgressCommand::getCommandType()
{
  return 536;
}
