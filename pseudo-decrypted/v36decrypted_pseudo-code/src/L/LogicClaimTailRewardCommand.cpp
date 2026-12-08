//
// Group: LogicClaimTailRewardCommand
// Total functions: 13
//

//----- (00000000001CD21C) ----------------------------------------------------
__int64 __fastcall LogicClaimTailRewardCommand::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  a1[7] = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  a1[8] = result;
  return result;
}

//----- (0000000000224DD0) ----------------------------------------------------
__int64 LogicClaimTailRewardCommand::getCommandType()
{
  return 535;
}

//----- (00000000002696B0) ----------------------------------------------------
__int64 __fastcall LogicClaimTailRewardCommand::getPointDiffToLastGoal(__int64 a1, int a2, int a3, int a4)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 result; // x0
  int v11; // w23
  __int64 v12; // x20
  int ProgressStart; // w21

  Home = LogicHomeMode::getHome(a1);
  PlayerData = LogicClientHome::getPlayerData(Home);
  result = LogicDailyData::getBrawlPassSeasonData(PlayerData, a3);
  if ( result )
  {
    v11 = *(result + 4);
    result = LogicGoals::getLastGoal(*(a1 + 88), a2, a3);
    if ( result )
    {
      v12 = result;
      ProgressStart = LogicMilestone::getProgressStart(result);
      return v11 + a4 - ProgressStart - LogicMilestone::getProgress(v12);
    }
  }
  return result;
}

//----- (00000000002A30A0) ----------------------------------------------------
__int64 __fastcall LogicClaimTailRewardCommand::execute(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x22
  __int64 Home; // x0
  __int64 PlayerData; // x0
  _DWORD *BrawlPassSeasonData; // x23
  __int64 v8; // x0
  void *v9; // x0
  void *v10; // x21
  __int64 v11; // x0
  __int64 GameListener; // x0

  if ( !LogicClaimTailRewardCommand::canExecute(a2, *(a1 + 28), *(a1 + 32)) )
  {
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
    Home = LogicHomeMode::getHome(a2);
    PlayerData = LogicClientHome::getPlayerData(Home);
    BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, *(a1 + 32));
    ++BrawlPassSeasonData[7];
    v8 = LogicHomeMode::getHome(a2);
    LogicClientHome::getConfData(v8);
    LogicConfData::createBrawlPassTailReward();
    v10 = v9;
    v11 = LogicClientAvatar::getChangeListener(PlayerAvatar);
    (*(*v11 + 248LL))(v11, *(a1 + 28), BrawlPassSeasonData[7], *(a1 + 32), v10);
    GameListener = LogicHomeMode::getGameListener(a2);
    (*(*GameListener + 360LL))(GameListener, *(a1 + 28));
    if ( v10 )
    {
      LogicGemOffer::destruct(v10);
      ___ZdlPv(v10);
    }
  }
  return 0;
}
// 2A3110: variable 'v9' is possibly undefined

//----- (00000000002C4680) ----------------------------------------------------
__int64 __fastcall LogicClaimTailRewardCommand::getProgressTowardsNextReward(__int64 a1, int a2, int a3, int a4)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0
  _DWORD *BrawlPassSeasonData; // x0
  int v11; // w23
  __int64 LastGoal; // x0
  __int64 v13; // x21
  int ProgressStart; // w22
  int Progress; // w0
  int v16; // w20
  __int64 v17; // x0
  __int64 ConfData; // x0

  Home = LogicHomeMode::getHome(a1);
  PlayerData = LogicClientHome::getPlayerData(Home);
  BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, a3);
  if ( BrawlPassSeasonData
    && (v11 = BrawlPassSeasonData[1], (LastGoal = LogicGoals::getLastGoal(*(a1 + 88), a2, a3)) != 0) )
  {
    v13 = LastGoal;
    ProgressStart = LogicMilestone::getProgressStart(LastGoal);
    Progress = LogicMilestone::getProgress(v13);
    v16 = (v11 + a4 - ProgressStart - Progress) & ~((v11 + a4 - ProgressStart - Progress) >> 31);
  }
  else
  {
    v16 = 0;
  }
  v17 = LogicHomeMode::getHome(a1);
  ConfData = LogicClientHome::getConfData(v17);
  return (v16 % LogicConfData::getIntValue(ConfData, 39));
}

//----- (00000000002DDF64) ----------------------------------------------------
__int64 __fastcall LogicClaimTailRewardCommand::getEarnedRewardCount(__int64 a1, int a2, int a3, int a4)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0
  _DWORD *BrawlPassSeasonData; // x0
  int v11; // w23
  __int64 LastGoal; // x0
  __int64 v13; // x21
  int ProgressStart; // w22
  int Progress; // w0
  int v16; // w20
  __int64 v17; // x0
  __int64 ConfData; // x0

  Home = LogicHomeMode::getHome(a1);
  PlayerData = LogicClientHome::getPlayerData(Home);
  BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, a3);
  if ( BrawlPassSeasonData
    && (v11 = BrawlPassSeasonData[1], (LastGoal = LogicGoals::getLastGoal(*(a1 + 88), a2, a3)) != 0) )
  {
    v13 = LastGoal;
    ProgressStart = LogicMilestone::getProgressStart(LastGoal);
    Progress = LogicMilestone::getProgress(v13);
    v16 = (v11 + a4 - ProgressStart - Progress) & ~((v11 + a4 - ProgressStart - Progress) >> 31);
  }
  else
  {
    v16 = 0;
  }
  v17 = LogicHomeMode::getHome(a1);
  ConfData = LogicClientHome::getConfData(v17);
  return (v16 / LogicConfData::getIntValue(ConfData, 39));
}

//----- (00000000003AB714) ----------------------------------------------------
__int64 __fastcall LogicClaimTailRewardCommand::getExcessPoints(__int64 a1, int a2, int a3, int a4)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0
  _DWORD *BrawlPassSeasonData; // x0
  int v11; // w23
  __int64 LastGoal; // x0
  __int64 v13; // x20
  int ProgressStart; // w21
  int Progress; // w0

  Home = LogicHomeMode::getHome(a1);
  PlayerData = LogicClientHome::getPlayerData(Home);
  BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, a3);
  if ( !BrawlPassSeasonData )
    return 0;
  v11 = BrawlPassSeasonData[1];
  LastGoal = LogicGoals::getLastGoal(*(a1 + 88), a2, a3);
  if ( !LastGoal )
    return 0;
  v13 = LastGoal;
  ProgressStart = LogicMilestone::getProgressStart(LastGoal);
  Progress = LogicMilestone::getProgress(v13);
  return (v11 + a4 - ProgressStart - Progress) & ~((v11 + a4 - ProgressStart - Progress) >> 31);
}

//----- (00000000003EF1D8) ----------------------------------------------------
_DWORD *__fastcall LogicClaimTailRewardCommand::getClaimedRewardCount(__int64 a1, __int64 a2, int a3)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0
  _DWORD *result; // x0

  Home = LogicHomeMode::getHome(a1);
  PlayerData = LogicClientHome::getPlayerData(Home);
  result = LogicDailyData::getBrawlPassSeasonData(PlayerData, a3);
  if ( result )
    return result[7];
  return result;
}

//----- (00000000003F3BFC) ----------------------------------------------------
__int64 __fastcall LogicClaimTailRewardCommand::encode(unsigned int *a1, __int64 a2)
{
  LogicCommand::encode(a1, a2);
  (*(*a2 + 128LL))(a2, a1[7]);
  return (*(*a2 + 128LL))(a2, a1[8]);
}

//----- (0000000000483B74) ----------------------------------------------------
void __fastcall LogicClaimTailRewardCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 28) = 0;
  *(a1 + 32) = 0;
}

//----- (00000000006231A8) ----------------------------------------------------
__int64 __fastcall LogicClaimTailRewardCommand::getUnclaimedRewardCount(__int64 a1, int a2, int a3, int a4)
{
  int EarnedRewardCount; // w19
  __int64 Home; // x0
  __int64 PlayerData; // x0
  _DWORD *BrawlPassSeasonData; // x0
  int v10; // w8

  EarnedRewardCount = LogicClaimTailRewardCommand::getEarnedRewardCount(a1, a2, a3, a4);
  Home = LogicHomeMode::getHome(a1);
  PlayerData = LogicClientHome::getPlayerData(Home);
  BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, a3);
  if ( BrawlPassSeasonData )
    v10 = BrawlPassSeasonData[7];
  else
    v10 = 0;
  return (EarnedRewardCount - v10);
}

//----- (0000000000767470) ----------------------------------------------------
// Alternative name is '_ZN27LogicClaimTailRewardCommandC1Eii'
void __fastcall LogicClaimTailRewardCommand::LogicClaimTailRewardCommand(__int64 a1, int a2, int a3)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D70D90;
  *(a1 + 28) = a2;
  *(a1 + 32) = a3;
}
// D70D90: using guessed type __int64 (__fastcall *off_D70D90)(LogicClaimTailRewardCommand *__hidden this);

//----- (000000000094CFEC) ----------------------------------------------------
__int64 __fastcall LogicClaimTailRewardCommand::canExecute(__int64 a1, int a2, int a3)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int EarnedRewardCount; // w21
  __int64 v9; // x0
  __int64 v10; // x0
  _DWORD *BrawlPassSeasonData; // x0
  int v12; // w8

  if ( !a1 )
    return 1;
  if ( !LogicHomeMode::getPlayerAvatar(a1) )
    return 1;
  if ( !LogicHomeMode::getHome(a1) )
    return 1;
  Home = LogicHomeMode::getHome(a1);
  PlayerData = LogicClientHome::getPlayerData(Home);
  if ( !LogicDailyData::getBrawlPassSeasonData(PlayerData, a3) )
    return 1;
  EarnedRewardCount = LogicClaimTailRewardCommand::getEarnedRewardCount(a1, a2, a3, 0);
  v9 = LogicHomeMode::getHome(a1);
  v10 = LogicClientHome::getPlayerData(v9);
  BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(v10, a3);
  if ( BrawlPassSeasonData )
    v12 = BrawlPassSeasonData[7];
  else
    v12 = 0;
  return 2 * (EarnedRewardCount <= v12);
}
