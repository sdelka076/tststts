//
// Group: BrawlPassSeasonData
// Total functions: 12
//

//----- (00000000001CCF00) ----------------------------------------------------
__int64 __fastcall BrawlPassSeasonData::hasUnclaimedRewards(__int64 a1, __int64 a2)
{
  signed int v2; // w3
  __int64 v3; // x21
  int HighestCompletedGoalIndex; // w0
  int v7; // w23
  int v8; // w22
  __int64 v9; // x0
  bool v10; // cc
  int v11; // w0
  int v12; // w22
  int v13; // w21
  __int64 v14; // x0

  v2 = *(a1 + 4);
  if ( !v2 )
    return 0;
  v3 = *(a2 + 88);
  HighestCompletedGoalIndex = LogicGoals::getHighestCompletedGoalIndex(v3, 10, *a1, v2);
  if ( HighestCompletedGoalIndex < 0 )
  {
LABEL_7:
    if ( !*(a1 + 24) )
      return LogicClaimTailRewardCommand::getUnclaimedRewardCount(a2, 10, *a1, 0) > 0;
    v11 = LogicGoals::getHighestCompletedGoalIndex(v3, 9, *a1, *(a1 + 4));
    if ( v11 < 0 )
      return LogicClaimTailRewardCommand::getUnclaimedRewardCount(a2, 10, *a1, 0) > 0;
    v12 = v11 + 2;
    v13 = 2;
    while ( 1 )
    {
      v14 = *(a1 + 8);
      if ( !v14 || !LogicBitList::isBitSet(v14, v13) )
        break;
      v10 = v13++ < v12;
      if ( !v10 )
        return LogicClaimTailRewardCommand::getUnclaimedRewardCount(a2, 10, *a1, 0) > 0;
    }
  }
  else
  {
    v7 = HighestCompletedGoalIndex + 2;
    v8 = 2;
    while ( 1 )
    {
      v9 = *(a1 + 16);
      if ( !v9 || !LogicBitList::isBitSet(v9, v8) )
        break;
      v10 = v8++ < v7;
      if ( !v10 )
        goto LABEL_7;
    }
  }
  return 1;
}

//----- (00000000002474F0) ----------------------------------------------------
// Alternative name is '_ZN19BrawlPassSeasonDataC1EP10ByteStream'
__int64 __fastcall BrawlPassSeasonData::BrawlPassSeasonData(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 v6; // x21

  *(a1 + 28) = 0;
  *(a1 + 32) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 0;
  *(a1 + 24) = 0;
  *a1 = (*(*a2 + 248LL))(a2);
  *(a1 + 4) = (*(*a2 + 248LL))(a2);
  *(a1 + 24) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 28) = (*(*a2 + 248LL))(a2);
  *(a1 + 32) = (*(*a2 + 208LL))(a2) & 1;
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v4 = ___Znwm(0x18u);
    LogicBitList::LogicBitList(v4, 128);
    *(a1 + 8) = v4;
    LogicBitList::decode(v4, a2);
  }
  result = (*(*a2 + 208LL))(a2);
  if ( (result & 1) != 0 )
  {
    v6 = ___Znwm(0x18u);
    LogicBitList::LogicBitList(v6, 128);
    *(a1 + 16) = v6;
    return LogicBitList::decode(v6, a2);
  }
  return result;
}

//----- (00000000002AC868) ----------------------------------------------------
__int64 __fastcall BrawlPassSeasonData::isFreeRewardsClaimedForLevel(__int64 a1, int a2)
{
  __int64 result; // x0

  result = *(a1 + 16);
  if ( result )
    return LogicBitList::isBitSet(result, a2);
  return result;
}

//----- (0000000000457830) ----------------------------------------------------
__int64 __fastcall BrawlPassSeasonData::getUnclaimedRewardCount(__int64 a1, __int64 a2)
{
  signed int v2; // w3
  __int64 v3; // x21
  int HighestCompletedGoalIndex; // w0
  int v7; // w23
  int v8; // w24
  int v9; // w22
  int v10; // w8
  __int64 v11; // x0
  int v12; // w0
  int v13; // w22
  int v14; // w21
  int v15; // w8
  __int64 v16; // x0

  v2 = *(a1 + 4);
  if ( !v2 )
    return 0;
  v3 = *(a2 + 88);
  HighestCompletedGoalIndex = LogicGoals::getHighestCompletedGoalIndex(v3, 10, *a1, v2);
  v7 = 0;
  if ( (HighestCompletedGoalIndex & 0x80000000) == 0 )
  {
    v8 = HighestCompletedGoalIndex + 2;
    v9 = 1;
    do
    {
      v11 = *(a1 + 16);
      ++v9;
      if ( v11 )
        v10 = !LogicBitList::isBitSet(v11, v9);
      else
        v10 = 1;
      v7 += v10;
    }
    while ( v9 < v8 );
  }
  if ( *(a1 + 24) )
  {
    v12 = LogicGoals::getHighestCompletedGoalIndex(v3, 9, *a1, *(a1 + 4));
    if ( (v12 & 0x80000000) == 0 )
    {
      v13 = v12 + 2;
      v14 = 1;
      do
      {
        v16 = *(a1 + 8);
        ++v14;
        if ( v16 )
          v15 = !LogicBitList::isBitSet(v16, v14);
        else
          v15 = 1;
        v7 += v15;
      }
      while ( v14 < v13 );
    }
  }
  return LogicClaimTailRewardCommand::getUnclaimedRewardCount(a2, 10, *a1, 0) + v7;
}

//----- (00000000005E8140) ----------------------------------------------------
int *__fastcall BrawlPassSeasonData::encode(int **a1, __int64 a2)
{
  void (__fastcall *v4)(__int64, __int64); // x8
  __int64 (__fastcall *v5)(__int64, __int64); // x2

  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 128LL))(a2, *(a1 + 1));
  (*(*a2 + 64LL))(a2, *(a1 + 24));
  (*(*a2 + 128LL))(a2, *(a1 + 7));
  (*(*a2 + 64LL))(a2, *(a1 + 32));
  v4 = *(*a2 + 64LL);
  if ( a1[1] )
  {
    v4(a2, 1);
    LogicBitList::encode(a1[1], a2);
  }
  else
  {
    v4(a2, 0);
  }
  v5 = *(*a2 + 64LL);
  if ( !a1[2] )
    return v5(a2, 0);
  v5(a2, 1);
  return LogicBitList::encode(a1[2], a2);
}

//----- (00000000005F5188) ----------------------------------------------------
// Alternative name is '_ZN19BrawlPassSeasonDataC1EiiP12LogicBitListS1_bib'
__int64 __fastcall BrawlPassSeasonData::BrawlPassSeasonData(
        __int64 result,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        char a6,
        int a7,
        char a8)
{
  *result = a2;
  *(result + 4) = a3;
  *(result + 8) = a4;
  *(result + 16) = a5;
  *(result + 28) = a7;
  *(result + 24) = a6 & 1;
  *(result + 32) = a8 & 1;
  return result;
}

//----- (00000000006628F0) ----------------------------------------------------
__int64 __fastcall BrawlPassSeasonData::createNewSeasonData(int a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 result; // x0

  v2 = ___Znwm(0x18u);
  LogicBitList::LogicBitList(v2, 128);
  v3 = ___Znwm(0x18u);
  LogicBitList::LogicBitList(v3, 128);
  result = ___Znwm(0x28u);
  *result = a1;
  *(result + 4) = 0;
  *(result + 8) = v2;
  *(result + 16) = v3;
  *(result + 24) = 0;
  *(result + 28) = 0;
  *(result + 32) = 0;
  return result;
}

//----- (000000000066876C) ----------------------------------------------------
void __fastcall BrawlPassSeasonData::destruct(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x0
  __int64 v4; // x0
  void *v5; // x0

  v2 = *(a1 + 8);
  if ( v2 )
  {
    LogicBitList::destruct(v2);
    v3 = *(a1 + 8);
    if ( v3 )
      ___ZdlPv(v3);
    *(a1 + 8) = 0;
  }
  v4 = *(a1 + 16);
  if ( v4 )
  {
    LogicBitList::destruct(v4);
    v5 = *(a1 + 16);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 16) = 0;
  }
  *(a1 + 28) = 0;
  *(a1 + 32) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 0;
  *(a1 + 24) = 0;
}

//----- (00000000006B6ADC) ----------------------------------------------------
__int64 __fastcall BrawlPassSeasonData::addFreeRewardsClaimedLevel(__int64 a1, int a2)
{
  __int64 v2; // x21

  v2 = *(a1 + 16);
  if ( !v2 )
  {
    v2 = ___Znwm(0x18u);
    LogicBitList::LogicBitList(v2, 128);
    *(a1 + 16) = v2;
  }
  return LogicBitList::setBit(v2, a2);
}

//----- (00000000007DBF58) ----------------------------------------------------
__int64 __fastcall BrawlPassSeasonData::addPremiumRewardsClaimedLevel(__int64 a1, int a2)
{
  __int64 v2; // x21

  v2 = *(a1 + 8);
  if ( !v2 )
  {
    v2 = ___Znwm(0x18u);
    LogicBitList::LogicBitList(v2, 128);
    *(a1 + 8) = v2;
  }
  return LogicBitList::setBit(v2, a2);
}

//----- (000000000087712C) ----------------------------------------------------
__int64 __fastcall BrawlPassSeasonData::markSeasonCollected(__int64 result, __int64 a2)
{
  signed int v2; // w3
  __int64 v3; // x22
  unsigned int *v4; // x19
  int HighestCompletedGoalIndex; // w0
  int v7; // w21
  int v8; // w23
  __int64 v9; // x24
  int v10; // w0
  int v11; // w22
  int v12; // w23
  __int64 v13; // x24
  __int64 PlayerAvatar; // x0
  __int64 v15; // x0

  v2 = *(result + 4);
  if ( v2 )
  {
    *(result + 32) = 1;
    v3 = *(a2 + 88);
    v4 = result;
    HighestCompletedGoalIndex = LogicGoals::getHighestCompletedGoalIndex(v3, 10, *result, v2);
    v7 = HighestCompletedGoalIndex + 2;
    if ( (HighestCompletedGoalIndex & 0x80000000) == 0 )
    {
      v8 = 1;
      do
      {
        v9 = *(v4 + 2);
        ++v8;
        if ( !v9 )
        {
          v9 = ___Znwm(0x18u);
          LogicBitList::LogicBitList(v9, 128);
          *(v4 + 2) = v9;
        }
        LogicBitList::setBit(v9, v8);
      }
      while ( v8 < v7 );
    }
    if ( *(v4 + 24) )
    {
      v10 = LogicGoals::getHighestCompletedGoalIndex(v3, 9, *v4, v4[1]);
      v11 = v10 + 2;
      if ( (v10 & 0x80000000) == 0 )
      {
        v12 = 1;
        do
        {
          v13 = *(v4 + 1);
          ++v12;
          if ( !v13 )
          {
            v13 = ___Znwm(0x18u);
            LogicBitList::LogicBitList(v13, 128);
            *(v4 + 1) = v13;
          }
          LogicBitList::setBit(v13, v12);
        }
        while ( v12 < v11 );
      }
    }
    else
    {
      v11 = 0;
    }
    v4[7] += LogicClaimTailRewardCommand::getUnclaimedRewardCount(a2, 10, *v4, 1);
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
    v15 = LogicClientAvatar::getChangeListener(PlayerAvatar);
    return (*(*v15 + 256LL))(v15, *v4, v4[7], v7, v11);
  }
  return result;
}

//----- (000000000090A150) ----------------------------------------------------
__int64 __fastcall BrawlPassSeasonData::isPremiumRewardsClaimedForLevel(__int64 a1, int a2)
{
  __int64 result; // x0

  result = *(a1 + 8);
  if ( result )
    return LogicBitList::isBitSet(result, a2);
  return result;
}
