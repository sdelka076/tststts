//
// Group: LogicClaimRankUpRewardCommand
// Total functions: 15
//

//----- (00000000001B8A90) ----------------------------------------------------
__int64 __fastcall LogicClaimRankUpRewardCommand::encode(__int64 a1, _QWORD *a2)
{
  LogicCommand::encode(a1, a2);
  (*(*a2 + 128LL))(a2, *(a1 + 28));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 32));
  (*(*a2 + 128LL))(a2, *(a1 + 40));
  return (*(*a2 + 128LL))(a2, *(a1 + 44));
}

//----- (000000000029F290) ----------------------------------------------------
void __fastcall LogicClaimRankUpRewardCommand::setPendingIndex(__int64 a1, int a2, int a3, int a4)
{
  __int64 Home; // x0

  Home = LogicHomeMode::getHome(a1);
  LogicClientHome::setPendingRankupRewardIndex(Home, a2, a3, a4);
}

//----- (0000000000481820) ----------------------------------------------------
__int64 __fastcall LogicClaimRankUpRewardCommand::getPendingIndex(__int64 a1, int a2, int a3, unsigned int a4)
{
  __int64 Home; // x0

  Home = LogicHomeMode::getHome(a1);
  return LogicClientHome::getPendingRewardIndex(Home, a2, a3, a4);
}

//----- (000000000050F434) ----------------------------------------------------
__int64 LogicClaimRankUpRewardCommand::getCommandType()
{
  return 517;
}

//----- (00000000005883AC) ----------------------------------------------------
__int64 __fastcall LogicClaimRankUpRewardCommand::execute(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x24
  __int64 Home; // x25
  __int64 Milestone; // x21
  unsigned int v7; // w23
  _DWORD *FirstValidReward; // x0
  _DWORD *v9; // x22
  __int64 v10; // x0
  __int64 GameListener; // x0
  unsigned int v12; // w19
  __int64 v13; // x20
  unsigned int Index; // w0
  __int64 v15; // x0
  __int64 v16; // x0
  int v17; // w22
  int v18; // w19
  int v19; // w21
  __int64 v20; // x0

  if ( !LogicClaimRankUpRewardCommand::canExecute(a2, *(a1 + 28), *(a1 + 32), *(a1 + 40), *(a1 + 44)) )
  {
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
    Home = LogicHomeMode::getHome(a2);
    Milestone = LogicClaimRankUpRewardCommand::getMilestone(a2, *(a1 + 28), *(a1 + 40), *(a1 + 44));
    v7 = LogicMilestone::getIndex(Milestone) + 2;
    FirstValidReward = LogicRewards::getFirstValidReward(*(Milestone + 96), a2);
    v9 = FirstValidReward;
    if ( *FirstValidReward == 13 || *FirstValidReward == 18 )
    {
      LogicClaimRankUpRewardCommand::setClaimedIndex(a2, *(a1 + 28), *(a1 + 40), v7);
      v10 = LogicClientAvatar::getChangeListener(PlayerAvatar);
      (*(*v10 + 240LL))(v10, *(a1 + 28), v7, *(a1 + 40));
      GameListener = LogicHomeMode::getGameListener(a2);
      v12 = *(a1 + 28);
      v13 = GameListener;
      Index = LogicMilestone::getIndex(Milestone);
      (*(*v13 + 352LL))(v13, v12, v9, Index);
    }
    else
    {
      v15 = LogicClientHome::getChangeListener(Home);
      (*(*v15 + 40LL))(v15, *(a1 + 28), *(a1 + 40), v9, *(a1 + 32), v7);
      v16 = LogicHomeMode::getGameListener(a2);
      (*(*v16 + 344LL))(v16);
      v17 = *(a1 + 28);
      v18 = *(a1 + 40);
      v19 = LogicMilestone::getIndex(Milestone);
      v20 = LogicHomeMode::getHome(a2);
      LogicClientHome::setPendingRankupRewardIndex(v20, v17, v18, v19);
    }
  }
  return 0;
}

//----- (000000000059D9F0) ----------------------------------------------------
_DWORD *__fastcall LogicClaimRankUpRewardCommand::isIndexClaimed(__int64 a1, int a2, int a3, int a4)
{
  __int64 Home; // x0
  _DWORD *result; // x0
  __int64 PlayerData; // x0
  __int64 v10; // x0

  Home = LogicHomeMode::getHome(a1);
  switch ( a2 )
  {
    case 10:
      PlayerData = LogicClientHome::getPlayerData(Home);
      result = LogicDailyData::getBrawlPassSeasonData(PlayerData, a3);
      if ( result )
        return BrawlPassSeasonData::isFreeRewardsClaimedForLevel(result, a4 + 2);
      break;
    case 9:
      v10 = LogicClientHome::getPlayerData(Home);
      result = LogicDailyData::getBrawlPassSeasonData(v10, a3);
      if ( result )
        return BrawlPassSeasonData::isPremiumRewardsClaimedForLevel(result, a4 + 2);
      break;
    case 6:
      return (*(LogicClientHome::getPlayerData(Home) + 20) - 2 >= a4);
    default:
      return 0;
  }
  return result;
}

//----- (0000000000635288) ----------------------------------------------------
__int64 __fastcall LogicClaimRankUpRewardCommand::getProgress(__int64 a1, int a2, int a3)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0
  _DWORD *BrawlPassSeasonData; // x0

  Home = LogicHomeMode::getHome(a1);
  if ( a2 == 10 || a2 == 9 )
  {
    PlayerData = LogicClientHome::getPlayerData(Home);
    BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, a3);
    if ( BrawlPassSeasonData )
      return BrawlPassSeasonData[1];
  }
  else if ( a2 == 6 )
  {
    return *(LogicClientHome::getPlayerData(Home) + 12);
  }
  return 0xFFFFFFFFLL;
}

//----- (00000000007100C8) ----------------------------------------------------
__int64 __fastcall LogicClaimRankUpRewardCommand::getFirstCollectableIndex(__int64 a1, int a2, int a3)
{
  __int64 v3; // x23
  int v4; // w8
  __int64 v8; // x24
  __int64 v9; // x22
  int Index; // w0

  v3 = *(a1 + 88);
  v4 = *(v3 + 12);
  if ( v4 < 1 )
    return 0xFFFFFFFFLL;
  v8 = 0;
  while ( 1 )
  {
    v9 = *(*v3 + 8 * v8);
    if ( *(v9 + 84) != a2 || *(v9 + 88) != a3 )
      goto LABEL_3;
    Index = LogicMilestone::getIndex(*(*v3 + 8 * v8));
    if ( (LogicClaimRankUpRewardCommand::isIndexClaimed(a1, a2, a3, Index) & 1) == 0 )
      return LogicMilestone::getIndex(v9);
    v4 = *(v3 + 12);
LABEL_3:
    if ( ++v8 >= v4 )
      return 0xFFFFFFFFLL;
  }
}

//----- (000000000071987C) ----------------------------------------------------
__int64 __fastcall LogicClaimRankUpRewardCommand::canExecute(__int64 a1, int a2, __int64 a3, int a4, unsigned int a5)
{
  __int64 Home; // x0
  __int64 v11; // x24
  __int64 Milestone; // x0
  __int64 v13; // x23
  __int64 v14; // x0
  int PendingRewardIndex; // w21
  __int64 PlayerData; // x0
  __int64 v18; // x0
  _DWORD *v19; // x0
  __int64 v20; // x0
  _DWORD *BrawlPassSeasonData; // x0
  __int64 v22; // x0
  _DWORD *v23; // x0
  __int64 PlayerAvatar; // x0
  int v25; // [xsp+0h] [xbp-60h]
  _QWORD v26[3]; // [xsp+8h] [xbp-58h] BYREF

  v26[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1 )
  {
    if ( LogicHomeMode::getPlayerAvatar(a1) )
    {
      Home = LogicHomeMode::getHome(a1);
      if ( Home )
      {
        v11 = Home;
        String::format(
          v26,
          "LogicClaimRankUpRewardCommand::canExecute -> trackType: %d, season: %d, index: %d  mutexToken: %d",
          v25);
        String::~String(v26);
        if ( (LogicClientHome::beginClaim(v11, a5 + (a2 << 10)) & 1) != 0 )
        {
          Milestone = LogicClaimRankUpRewardCommand::getMilestone(a1, a2, a4, a5);
          if ( !Milestone )
            return 2;
          v13 = Milestone;
          if ( a2 == 6 )
          {
            v14 = LogicHomeMode::getHome(a1);
            PendingRewardIndex = LogicClientHome::getPendingRewardIndex(v14, 6, a4, a5);
            if ( PendingRewardIndex >= LogicMilestone::getIndex(v13) )
              return 2;
LABEL_18:
            if ( *LogicRewards::getFirstValidReward(*(v13 + 96), a1) != 12 )
              return 0;
            PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1);
            return (LogicDataTables::hasHero(PlayerAvatar, a3) & 1) == 0;
          }
          if ( LogicClientHome::getPlayerData(v11) )
          {
            PlayerData = LogicClientHome::getPlayerData(v11);
            if ( LogicDailyData::getBrawlPassSeasonData(PlayerData, a4) )
            {
              if ( a2 == 9 )
              {
                v20 = LogicClientHome::getPlayerData(v11);
                BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(v20, a4);
                if ( (BrawlPassSeasonData::isPremiumRewardsClaimedForLevel(BrawlPassSeasonData, a5 + 2) & 1) != 0 )
                  return 2;
                v22 = LogicClientHome::getPlayerData(v11);
                v23 = LogicDailyData::getBrawlPassSeasonData(v22, a4);
                if ( !v23 || !*(v23 + 24) )
                  return 3;
              }
              else if ( a2 == 10 )
              {
                v18 = LogicClientHome::getPlayerData(v11);
                v19 = LogicDailyData::getBrawlPassSeasonData(v18, a4);
                if ( (BrawlPassSeasonData::isFreeRewardsClaimedForLevel(v19, a5 + 2) & 1) != 0 )
                  return 2;
              }
              goto LABEL_18;
            }
          }
        }
      }
    }
  }
  return 1;
}
// 7198F4: variable 'v25' is possibly undefined

//----- (000000000072FCE0) ----------------------------------------------------
__int64 __fastcall LogicClaimRankUpRewardCommand::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  *(a1 + 28) = (*(*a2 + 248LL))(a2);
  *(a1 + 32) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 40) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 44) = result;
  return result;
}

//----- (00000000007CB834) ----------------------------------------------------
void __fastcall LogicClaimRankUpRewardCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 36) = 0;
  *(a1 + 28) = 0;
  *(a1 + 44) = -1;
}

//----- (00000000008982CC) ----------------------------------------------------
__int64 __fastcall LogicClaimRankUpRewardCommand::setClaimedIndex(__int64 a1, int a2, int a3, int a4)
{
  __int64 result; // x0
  __int64 PlayerData; // x0
  _DWORD *BrawlPassSeasonData; // x0
  __int64 v10; // x0
  _DWORD *v11; // x0

  result = LogicHomeMode::getHome(a1);
  switch ( a2 )
  {
    case 10:
      PlayerData = LogicClientHome::getPlayerData(result);
      BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, a3);
      return BrawlPassSeasonData::addFreeRewardsClaimedLevel(BrawlPassSeasonData, a4);
    case 9:
      v10 = LogicClientHome::getPlayerData(result);
      v11 = LogicDailyData::getBrawlPassSeasonData(v10, a3);
      return BrawlPassSeasonData::addPremiumRewardsClaimedLevel(v11, a4);
    case 6:
      result = LogicClientHome::getPlayerData(result);
      *(result + 20) = a4;
      break;
  }
  return result;
}

//----- (00000000008C6AF8) ----------------------------------------------------
__int64 __fastcall LogicClaimRankUpRewardCommand::getMilestone(__int64 a1, int a2, int a3, int a4)
{
  __int64 Home; // x0
  signed int v9; // w3
  __int64 PlayerData; // x0
  _DWORD *BrawlPassSeasonData; // x0
  int HighestCompletedGoalIndex; // w0

  Home = LogicHomeMode::getHome(a1);
  if ( a2 == 10 || a2 == 9 )
  {
    PlayerData = LogicClientHome::getPlayerData(Home);
    BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, a3);
    if ( BrawlPassSeasonData )
    {
      v9 = BrawlPassSeasonData[1];
      goto LABEL_8;
    }
LABEL_7:
    v9 = -1;
    goto LABEL_8;
  }
  if ( a2 != 6 )
    goto LABEL_7;
  v9 = *(LogicClientHome::getPlayerData(Home) + 12);
LABEL_8:
  HighestCompletedGoalIndex = LogicGoals::getHighestCompletedGoalIndex(*(a1 + 88), a2, a3, v9);
  if ( a4 < 0
    || HighestCompletedGoalIndex < a4
    || (LogicClaimRankUpRewardCommand::isIndexClaimed(a1, a2, a3, a4) & 1) != 0 )
  {
    return 0;
  }
  else
  {
    return LogicGoals::getGoalByIndex(*(a1 + 88), a2, a3, a4);
  }
}

//----- (00000000008E2A54) ----------------------------------------------------
// Alternative name is '_ZN29LogicClaimRankUpRewardCommandC1EiPK18LogicCharacterDataii'
void __fastcall LogicClaimRankUpRewardCommand::LogicClaimRankUpRewardCommand(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        int a5)
{
  LogicCommand::LogicCommand(a1);
  *(a1 + 28) = a2;
  *(a1 + 32) = a3;
  *a1 = &off_D43EB0;
  *(a1 + 40) = a4;
  *(a1 + 44) = a5;
}
// D43EB0: using guessed type __int64 (__fastcall *off_D43EB0)(LogicClaimRankUpRewardCommand *__hidden this);

//----- (0000000000964B7C) ----------------------------------------------------
__int64 __fastcall LogicClaimRankUpRewardCommand::getCollectableCount(__int64 a1, int a2, int a3, signed int a4)
{
  __int64 v4; // x26
  __int64 v9; // x27
  unsigned int v10; // w23
  __int64 v11; // x24
  int ProgressStart; // w25
  int Index; // w0

  v4 = *(a1 + 88);
  if ( *(v4 + 12) < 1 )
  {
    return 0;
  }
  else
  {
    v9 = 0;
    v10 = 0;
    do
    {
      v11 = *(*v4 + 8 * v9);
      if ( *(v11 + 84) == a2 && *(v11 + 88) == a3 )
      {
        ProgressStart = LogicMilestone::getProgressStart(*(*v4 + 8 * v9));
        if ( (LogicMilestone::getProgress(v11) + ProgressStart) <= a4 )
        {
          Index = LogicMilestone::getIndex(v11);
          v10 += (LogicClaimRankUpRewardCommand::isIndexClaimed(a1, a2, a3, Index) & 1) == 0;
        }
      }
      ++v9;
    }
    while ( v9 < *(v4 + 12) );
  }
  return v10;
}
