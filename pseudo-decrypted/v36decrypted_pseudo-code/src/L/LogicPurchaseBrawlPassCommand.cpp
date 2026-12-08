//
// Group: LogicPurchaseBrawlPassCommand
// Total functions: 8
//

//----- (00000000001D12BC) ----------------------------------------------------
__int64 __fastcall LogicPurchaseBrawlPassCommand::execute(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x22
  __int64 Home; // x21
  __int64 v6; // x0
  __int64 PlayerData; // x0
  _DWORD *BrawlPassSeasonData; // x23
  __int64 v9; // x0
  __int64 ConfData; // x0
  int v11; // w1
  unsigned int IntValue; // w24
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x0
  __int64 GameListener; // x0
  unsigned int v17; // w20
  int BundledTierCount; // w0

  if ( !LogicPurchaseBrawlPassCommand::canExecute(a2, *(a1 + 28), *(a1 + 32)) )
  {
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
    Home = LogicHomeMode::getHome(a2);
    v6 = LogicHomeMode::getHome(a2);
    PlayerData = LogicClientHome::getPlayerData(v6);
    BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, *(a1 + 28));
    v9 = LogicHomeMode::getHome(a2);
    ConfData = LogicClientHome::getConfData(v9);
    if ( *(a1 + 32) )
      v11 = 40;
    else
      v11 = 38;
    IntValue = LogicConfData::getIntValue(ConfData, v11);
    *(BrawlPassSeasonData + 24) = 1;
    LogicClientAvatar::useDiamonds(PlayerAvatar, IntValue);
    v13 = LogicClientAvatar::getChangeListener(PlayerAvatar);
    if ( *(a1 + 32) )
      v14 = 19;
    else
      v14 = 17;
    (*(*v13 + 24LL))(v13, v14, 0xFFFFFFFFLL, *(a1 + 28), IntValue, 0xFFFFFFFFLL, 0xFFFFFFFFLL);
    v15 = LogicClientHome::getChangeListener(Home);
    (*(*v15 + 248LL))(v15, *(a1 + 28));
    GameListener = LogicHomeMode::getGameListener(a2);
    (*(*GameListener + 616LL))(GameListener, *(a1 + 28));
    if ( *(a1 + 32) )
    {
      v17 = *(a1 + 28);
      BundledTierCount = LogicPurchaseBrawlPassCommand::getBundledTierCount(a2, v17);
      LogicPurchaseBrawlPassProgressCommand::addTiers(a2, v17, BundledTierCount);
    }
  }
  return 0;
}

//----- (0000000000287F50) ----------------------------------------------------
__int64 __fastcall LogicPurchaseBrawlPassCommand::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  *(a1 + 28) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 208LL))(a2);
  *(a1 + 32) = result & 1;
  return result;
}

//----- (000000000039C8A4) ----------------------------------------------------
__int64 __fastcall LogicPurchaseBrawlPassCommand::canExecute(__int64 a1, int a2, char a3)
{
  __int64 Home; // x0
  __int64 PlayerData; // x22
  _DWORD *BrawlPassSeasonData; // x0
  __int64 v10; // x0
  __int64 ConfData; // x0
  int v12; // w1
  int IntValue; // w20
  __int64 PlayerAvatar; // x0

  if ( !a1 || !LogicHomeMode::getPlayerAvatar(a1) || !LogicHomeMode::getHome(a1) )
    return 1;
  Home = LogicHomeMode::getHome(a1);
  PlayerData = LogicClientHome::getPlayerData(Home);
  if ( LogicDailyData::getCurrentBrawlPassSeason(PlayerData) != a2 )
    return 4;
  BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, a2);
  if ( !BrawlPassSeasonData )
    return 1;
  if ( *(BrawlPassSeasonData + 24) )
    return 3;
  if ( !LogicGoals::getNextGoal(*(a1 + 88), 10, a2, BrawlPassSeasonData[1], BrawlPassSeasonData[1]) && (a3 & 1) != 0 )
    return 5;
  v10 = LogicHomeMode::getHome(a1);
  ConfData = LogicClientHome::getConfData(v10);
  if ( (a3 & 1) != 0 )
    v12 = 40;
  else
    v12 = 38;
  IntValue = LogicConfData::getIntValue(ConfData, v12);
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1);
  return 2 * (LogicClientAvatar::getDiamonds(PlayerAvatar) < IntValue);
}

//----- (00000000003A5E64) ----------------------------------------------------
__int64 __fastcall LogicPurchaseBrawlPassCommand::encode(__int64 a1, __int64 a2)
{
  LogicCommand::encode(a1, a2);
  (*(*a2 + 128LL))(a2, *(a1 + 28));
  return (*(*a2 + 64LL))(a2, *(a1 + 32));
}

//----- (00000000003AC53C) ----------------------------------------------------
void __fastcall LogicPurchaseBrawlPassCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 28) = 0;
  *(a1 + 32) = 0;
}

//----- (000000000065A17C) ----------------------------------------------------
__int64 LogicPurchaseBrawlPassCommand::getCommandType()
{
  return 534;
}

//----- (0000000000693E38) ----------------------------------------------------
// Alternative name is '_ZN29LogicPurchaseBrawlPassCommandC1Eib'
void __fastcall LogicPurchaseBrawlPassCommand::LogicPurchaseBrawlPassCommand(__int64 a1, int a2, char a3)
{
  char v5; // w21

  v5 = a3 & 1;
  LogicCommand::LogicCommand(a1);
  *(a1 + 28) = a2;
  *a1 = &off_D5BA00;
  *(a1 + 32) = v5;
}
// D5BA00: using guessed type __int64 (__fastcall *off_D5BA00)(LogicPurchaseBrawlPassCommand *__hidden this);

//----- (000000000086218C) ----------------------------------------------------
__int64 __fastcall LogicPurchaseBrawlPassCommand::getBundledTierCount(__int64 a1, int a2)
{
  __int64 Home; // x0
  __int64 ConfData; // x0
  int IntValue; // w21
  __int64 v7; // x0
  __int64 PlayerData; // x0
  _DWORD *BrawlPassSeasonData; // x0
  signed int v10; // w23
  unsigned int v11; // w22
  __int64 NextGoal; // x0
  __int64 v13; // x24
  int ProgressStart; // w23

  Home = LogicHomeMode::getHome(a1);
  ConfData = LogicClientHome::getConfData(Home);
  IntValue = LogicConfData::getIntValue(ConfData, 42);
  v7 = LogicHomeMode::getHome(a1);
  PlayerData = LogicClientHome::getPlayerData(v7);
  BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, a2);
  if ( IntValue < 1 )
  {
    return 0;
  }
  else
  {
    v10 = BrawlPassSeasonData[1];
    v11 = 0;
    do
    {
      NextGoal = LogicGoals::getNextGoal(*(a1 + 88), 10, a2, v10, v10);
      if ( !NextGoal )
        break;
      v13 = NextGoal;
      ++v11;
      ProgressStart = LogicMilestone::getProgressStart(NextGoal);
      v10 = LogicMilestone::getProgress(v13) + ProgressStart;
      IntValue -= LogicMilestone::getProgress(v13);
    }
    while ( IntValue > 0 );
  }
  return v11;
}
