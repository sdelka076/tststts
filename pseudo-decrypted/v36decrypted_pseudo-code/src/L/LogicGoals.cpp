//
// Group: LogicGoals
// Total functions: 31
//

//----- (0000000000233884) ----------------------------------------------------
__int64 __fastcall LogicGoals::getPrimaryRewardCountUpTo(__int64 a1, int a2, int a3, signed int a4, int a5)
{
  __int64 v10; // x27
  unsigned int v11; // w24
  __int64 v12; // x25
  int ProgressStart; // w26

  if ( *(a1 + 12) < 1 )
  {
    return 0;
  }
  else
  {
    v10 = 0;
    v11 = 0;
    do
    {
      v12 = *(*a1 + 8 * v10);
      if ( *(v12 + 84) == a2 && *(v12 + 88) == a3 )
      {
        ProgressStart = LogicMilestone::getProgressStart(*(*a1 + 8 * v10));
        if ( (LogicMilestone::getProgress(v12) + ProgressStart) <= a4 )
          v11 += LogicMilestone::getPrimaryRewardCount(v12, a5);
      }
      ++v10;
    }
    while ( v10 < *(a1 + 12) );
  }
  return v11;
}

//----- (000000000023B3F8) ----------------------------------------------------
__int64 __fastcall LogicGoals::isEventSlotLocked(__int64 a1, int a2, int a3)
{
  int v3; // w8
  int v4; // w9
  int v5; // w21
  __int64 v8; // x22
  __int64 v9; // x0
  _DWORD *v10; // x9

  v3 = *(a1 + 12);
  if ( a2 == 5 )
    v4 = 2;
  else
    v4 = a2;
  if ( v4 == 6 )
    v4 = 4;
  if ( v4 == 15 )
    v5 = 14;
  else
    v5 = v4;
  if ( v3 < 1 )
    return 0;
  v8 = 0;
  while ( 1 )
  {
    v9 = *(*a1 + 8 * v8);
    if ( *(v9 + 84) != 6 )
      goto LABEL_11;
    v10 = **(*(v9 + 96) + 8LL);
    if ( *v10 != 13 || v10[4] != v5 )
      goto LABEL_11;
    if ( LogicMilestone::getIndex(v9) > a3 )
      return 1;
    v3 = *(a1 + 12);
LABEL_11:
    if ( ++v8 >= v3 )
      return 0;
  }
}

//----- (000000000023C6D4) ----------------------------------------------------
__int64 __fastcall LogicGoals::getPlayerLevel(__int64 a1, signed int a2)
{
  __int64 v4; // x24
  int Index; // w21
  __int64 v6; // x22
  int ProgressStart; // w23

  if ( *(a1 + 12) < 1 )
  {
    Index = -1;
  }
  else
  {
    v4 = 0;
    Index = -1;
    do
    {
      v6 = *(*a1 + 8 * v4);
      if ( *(v6 + 84) == 5 && !*(v6 + 88) )
      {
        ProgressStart = LogicMilestone::getProgressStart(*(*a1 + 8 * v4));
        if ( (LogicMilestone::getProgress(v6) + ProgressStart) <= a2 )
          Index = LogicMilestone::getIndex(v6);
      }
      ++v4;
    }
    while ( v4 < *(a1 + 12) );
  }
  return (Index + 2);
}

//----- (00000000002AC984) ----------------------------------------------------
__int64 __fastcall LogicGoals::getTrophiesToUnlockHero(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x10
  __int64 v4; // x19
  __int64 v5; // x11
  int ProgressStart; // w20

  v2 = *(a1 + 12);
  if ( v2 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*a1 + 8 * v3);
    if ( *(v4 + 84) == 6 )
    {
      v5 = **(*(v4 + 96) + 8LL);
      if ( *v5 == 3 && *(v5 + 8) == a2 )
        break;
    }
    if ( ++v3 >= v2 )
      return 0;
  }
  ProgressStart = LogicMilestone::getProgressStart(*(*a1 + 8 * v3));
  return LogicMilestone::getProgress(v4) + ProgressStart;
}

//----- (00000000002BEE58) ----------------------------------------------------
__int64 __fastcall LogicGoals::getRank(__int64 a1, __int64 a2, __int64 a3)
{
  signed int CommodityCount; // w0
  signed int v5; // w20
  __int64 v6; // x24
  int Index; // w21
  __int64 v8; // x22
  int ProgressStart; // w23

  CommodityCount = LogicClientAvatar::getCommodityCount(a2, 2u, a3);
  if ( *(a1 + 12) < 1 )
  {
    Index = -1;
  }
  else
  {
    v5 = CommodityCount;
    v6 = 0;
    Index = -1;
    do
    {
      v8 = *(*a1 + 8 * v6);
      if ( *(v8 + 84) == 1 && !*(v8 + 88) )
      {
        ProgressStart = LogicMilestone::getProgressStart(*(*a1 + 8 * v6));
        if ( (LogicMilestone::getProgress(v8) + ProgressStart) <= v5 )
          Index = LogicMilestone::getIndex(v8);
      }
      ++v6;
    }
    while ( v6 < *(a1 + 12) );
  }
  return (Index + 2);
}

//----- (0000000000324DA4) ----------------------------------------------------
__int64 __fastcall LogicGoals::getGoalByIndex(__int64 *a1, int a2, int a3, int a4)
{
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 i; // x10
  __int64 result; // x0

  v4 = *(a1 + 3);
  if ( v4 >= 1 )
  {
    v5 = *a1;
    for ( i = 0; i < v4; ++i )
    {
      result = *(v5 + 8 * i);
      if ( *(result + 84) == a2 && *(result + 88) == a3 )
      {
        if ( !a4 )
          return result;
        --a4;
      }
    }
  }
  return 0;
}

//----- (000000000036039C) ----------------------------------------------------
char *__usercall LogicGoals::getHeroRewardName@<X0>(
        __int64 a1@<X0>,
        int a2@<W1>,
        int a3@<W2>,
        int a4@<W3>,
        __int64 a5@<X8>)
{
  __int64 v10; // x26
  int v11; // w27
  __int64 v12; // x25
  __int64 RewardForTrackDisplay; // x0
  void *TID; // x1

  if ( *(a1 + 12) < 1 )
    return String::String(a5, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12042);
  v10 = 0;
  v11 = 0;
  while ( 1 )
  {
    v12 = *(*a1 + 8 * v10);
    if ( *(v12 + 84) == a3
      && *(v12 + 88) == a4
      && LogicMilestone::getRewardCount(*(*a1 + 8 * v10), 3) >= 1
      && ++v11 == a2 )
    {
      break;
    }
    if ( ++v10 >= *(a1 + 12) )
      return String::String(a5, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12042);
  }
  RewardForTrackDisplay = LogicRewards::getRewardForTrackDisplay(*(v12 + 96));
  TID = LogicData::getTID(*(RewardForTrackDisplay + 8));
  return String::String(a5, TID);
}

//----- (000000000039EF3C) ----------------------------------------------------
__int64 __fastcall LogicGoals::getGoalByTotalProgress(__int64 a1, int a2, int a3, int a4)
{
  int v4; // w8
  __int64 i; // x25
  __int64 v10; // x23
  int ProgressStart; // w24

  v4 = *(a1 + 12);
  if ( v4 >= 1 )
  {
    for ( i = 0; i < v4; ++i )
    {
      v10 = *(*a1 + 8 * i);
      if ( *(v10 + 84) == a2 && *(v10 + 88) == a3 )
      {
        ProgressStart = LogicMilestone::getProgressStart(*(*a1 + 8 * i));
        if ( LogicMilestone::getProgress(v10) + ProgressStart == a4 )
          return v10;
        v4 = *(a1 + 12);
      }
    }
  }
  return 0;
}

//----- (00000000003A4C24) ----------------------------------------------------
__int64 __fastcall LogicGoals::getTrophiesToUnlockGoalEventSlot(__int64 a1, int a2)
{
  __int64 v2; // x8
  int v3; // w9
  __int64 v4; // x11
  __int64 v5; // x19
  _DWORD *v6; // x12
  int ProgressStart; // w20

  v2 = *(a1 + 12);
  if ( a2 == 6 )
    v3 = 4;
  else
    v3 = a2;
  if ( v2 < 1 )
    return 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(*a1 + 8 * v4);
    if ( *(v5 + 84) == 6 )
    {
      v6 = **(*(v5 + 96) + 8LL);
      if ( *v6 == 13 && v6[4] == v3 )
        break;
    }
    if ( ++v4 >= v2 )
      return 0;
  }
  ProgressStart = LogicMilestone::getProgressStart(*(*a1 + 8 * v4));
  return LogicMilestone::getProgress(v5) + ProgressStart;
}

//----- (00000000003EF2DC) ----------------------------------------------------
__int64 __fastcall LogicGoals::resolveMaxHeroLevel(__int64 a1)
{
  __int64 v1; // x8
  __int64 *v2; // x9
  __int64 v3; // x0

  v1 = *(a1 + 12);
  if ( v1 < 1 )
  {
    v3 = 0;
  }
  else
  {
    v2 = *a1;
    v3 = 0;
    do
    {
      if ( *(*v2 + 84) == 7 && !*(*v2 + 88) )
        v3 = *v2;
      --v1;
      ++v2;
    }
    while ( v1 );
  }
  return LogicMilestone::getIndex(v3) + 1;
}

//----- (0000000000408298) ----------------------------------------------------
__int64 __fastcall LogicGoals::getTokensToUnlockHero(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // x8
  __int64 v4; // x10
  __int64 v5; // x19
  __int64 v6; // x11
  int ProgressStart; // w20

  v3 = *(a1 + 12);
  if ( v3 < 1 )
    return 0xFFFFFFFFLL;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(*a1 + 8 * v4);
    if ( (*(v5 + 84) - 9) <= 1 && *(v5 + 88) == a3 )
    {
      v6 = **(*(v5 + 96) + 8LL);
      if ( *v6 == 3 && *(v6 + 8) == a2 )
        break;
    }
    if ( ++v4 >= v3 )
      return 0xFFFFFFFFLL;
  }
  ProgressStart = LogicMilestone::getProgressStart(*(*a1 + 8 * v4));
  return LogicMilestone::getProgress(v5) + ProgressStart;
}

//----- (0000000000461214) ----------------------------------------------------
__int64 __fastcall LogicGoals::getHighestCompletedGoalIndex(__int64 a1, int a2, int a3, signed int a4)
{
  __int64 v8; // x26
  unsigned int Index; // w23
  __int64 v10; // x24
  int ProgressStart; // w25

  if ( *(a1 + 12) < 1 )
  {
    return -1;
  }
  else
  {
    v8 = 0;
    Index = -1;
    do
    {
      v10 = *(*a1 + 8 * v8);
      if ( *(v10 + 84) == a2 && *(v10 + 88) == a3 )
      {
        ProgressStart = LogicMilestone::getProgressStart(*(*a1 + 8 * v8));
        if ( (LogicMilestone::getProgress(v10) + ProgressStart) <= a4 )
          Index = LogicMilestone::getIndex(v10);
      }
      ++v8;
    }
    while ( v8 < *(a1 + 12) );
  }
  return Index;
}

//----- (000000000048DA98) ----------------------------------------------------
__int64 __fastcall LogicGoals::getRewardCountUpTo(__int64 a1, int a2, int a3, signed int a4, int a5)
{
  __int64 v10; // x27
  unsigned int v11; // w24
  __int64 v12; // x25
  int ProgressStart; // w26

  if ( *(a1 + 12) < 1 )
  {
    return 0;
  }
  else
  {
    v10 = 0;
    v11 = 0;
    do
    {
      v12 = *(*a1 + 8 * v10);
      if ( *(v12 + 84) == a2 && *(v12 + 88) == a3 )
      {
        ProgressStart = LogicMilestone::getProgressStart(*(*a1 + 8 * v10));
        if ( (LogicMilestone::getProgress(v12) + ProgressStart) <= a4 )
          v11 += LogicMilestone::getRewardCount(v12, a5);
      }
      ++v10;
    }
    while ( v10 < *(a1 + 12) );
  }
  return v11;
}

//----- (0000000000498318) ----------------------------------------------------
__int64 __fastcall LogicGoals::getPlayerRank(__int64 a1, signed int a2)
{
  __int64 v4; // x24
  int Index; // w21
  __int64 v6; // x22
  int ProgressStart; // w23

  if ( *(a1 + 12) < 1 )
  {
    Index = -1;
  }
  else
  {
    v4 = 0;
    Index = -1;
    do
    {
      v6 = *(*a1 + 8 * v4);
      if ( *(v6 + 84) == 6 && !*(v6 + 88) )
      {
        ProgressStart = LogicMilestone::getProgressStart(*(*a1 + 8 * v4));
        if ( (LogicMilestone::getProgress(v6) + ProgressStart) <= a2 )
          Index = LogicMilestone::getIndex(v6);
      }
      ++v4;
    }
    while ( v4 < *(a1 + 12) );
  }
  return (Index + 2);
}

//----- (00000000005015E4) ----------------------------------------------------
void __fastcall LogicGoals::destruct(__int64 *a1)
{
  int v1; // w8
  int v3; // w10
  int v4; // w9
  unsigned int v5; // w11
  __int64 v6; // x17
  unsigned __int64 v7; // x13
  int v8; // w12
  __int64 v9; // x14
  __int64 v10; // x16
  _OWORD *v11; // x17
  __int128 v12; // q1
  _QWORD *v13; // x13
  _QWORD **v14; // x20

  v1 = *(a1 + 3);
  if ( v1 )
  {
    v3 = v1 - 2;
    v4 = 0;
    v5 = v1 - 2;
    do
    {
      if ( --v1 >= 1 )
      {
        v6 = *a1;
        v7 = (v3 - v4) + 1LL;
        v8 = v1;
        v9 = *a1;
        if ( v7 < 4 )
          goto LABEL_9;
        v8 = v1 - (v7 & 0xFFFFFFFC);
        v9 = v6 + 8 * (v7 & 0x1FFFFFFFCLL);
        v10 = (v5 + 1LL) & 0x1FFFFFFFCLL;
        v11 = (v6 + 16);
        do
        {
          v12 = *(v11 + 8);
          v10 -= 4;
          *(v11 - 1) = *(v11 - 8);
          *v11 = v12;
          v11 += 2;
        }
        while ( v10 );
        if ( v7 != (v7 & 0x1FFFFFFFCLL) )
        {
LABEL_9:
          v13 = (v9 + 8);
          do
          {
            --v8;
            *(v13 - 1) = *v13;
            ++v13;
          }
          while ( v8 > 0 );
        }
      }
      ++v4;
      --v5;
    }
    while ( v1 );
    *(a1 + 3) = 0;
  }
  v14 = a1[3];
  if ( v14 )
  {
    std::__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>::destroy(
      a1[3],
      v14[1]);
    ___ZdlPv(v14);
  }
  a1[2] = 0;
  a1[3] = 0;
}

//----- (00000000005224D0) ----------------------------------------------------
__int64 __fastcall LogicGoals::getLevel(__int64 a1, int a2, int a3, signed int a4)
{
  __int64 v8; // x26
  int Index; // w23
  __int64 v10; // x24
  int ProgressStart; // w25

  if ( *(a1 + 12) < 1 )
  {
    Index = -1;
  }
  else
  {
    v8 = 0;
    Index = -1;
    do
    {
      v10 = *(*a1 + 8 * v8);
      if ( *(v10 + 84) == a2 && *(v10 + 88) == a3 )
      {
        ProgressStart = LogicMilestone::getProgressStart(*(*a1 + 8 * v8));
        if ( (LogicMilestone::getProgress(v10) + ProgressStart) <= a4 )
          Index = LogicMilestone::getIndex(v10);
      }
      ++v8;
    }
    while ( v8 < *(a1 + 12) );
  }
  return (Index + 2);
}

//----- (00000000005C3844) ----------------------------------------------------
__int64 __fastcall LogicGoals::canUnlockRewardOfType(__int64 a1, int a2, int a3, int a4, int a5, int a6)
{
  __int64 v12; // x26
  __int64 v13; // x25

  if ( *(a1 + 12) < 1 )
    return 0;
  v12 = 0;
  while ( 1 )
  {
    v13 = *(*a1 + 8 * v12);
    if ( *(v13 + 84) == a2
      && *(v13 + 88) == a3
      && ***(*(v13 + 96) + 8LL) == a4
      && LogicMilestone::getIndex(*(*a1 + 8 * v12)) > a5
      && LogicMilestone::getIndex(v13) <= a6 )
    {
      break;
    }
    if ( ++v12 >= *(a1 + 12) )
      return 0;
  }
  return 1;
}

//----- (00000000005DAB00) ----------------------------------------------------
__int64 __fastcall LogicGoals::getNextGoal(int *a1, int a2, int a3, signed int a4, signed int a5)
{
  signed int v5; // w25
  __int64 v9; // x26
  int Index; // w22
  __int64 v11; // x8
  __int64 v12; // x23
  int ProgressStart; // w24
  __int64 *v14; // x9
  int v15; // w10
  __int64 result; // x0

  if ( a4 <= a5 )
    v5 = a5;
  else
    v5 = a4;
  if ( a1[3] >= 1 )
  {
    v9 = 0;
    Index = -1;
    do
    {
      v12 = *(*a1 + 8 * v9);
      if ( *(v12 + 84) == a2 && *(v12 + 88) == a3 )
      {
        ProgressStart = LogicMilestone::getProgressStart(*(*a1 + 8 * v9));
        if ( (LogicMilestone::getProgress(v12) + ProgressStart) <= v5 )
          Index = LogicMilestone::getIndex(v12);
      }
      v11 = a1[3];
      ++v9;
    }
    while ( v9 < v11 );
    if ( v11 >= 1 )
    {
      v14 = *a1;
      v15 = Index + 1;
      do
      {
        result = *v14;
        if ( *(*v14 + 84) == a2 && *(result + 88) == a3 )
        {
          if ( !v15 )
            return result;
          --v15;
        }
        --v11;
        ++v14;
      }
      while ( v11 );
    }
  }
  return 0;
}

//----- (00000000005EDA08) ----------------------------------------------------
__int64 __fastcall LogicGoals::getGoalCountIn(__int64 *a1, int a2, int a3)
{
  int v3; // w17
  signed __int64 v4; // x8
  __int64 v5; // x9
  signed __int64 v6; // x10
  __int64 result; // x0
  int v8; // w11
  int v9; // w12
  __int64 v10; // x13
  unsigned __int64 v11; // x14
  __int64 v12; // x3
  int v13; // w15
  int v14; // w16
  __int64 v15; // x11

  v4 = *(a1 + 3);
  if ( v4 < 1 )
    return 0;
  v5 = *a1;
  if ( v4 == 1 )
  {
    v6 = 0;
    result = 0;
    do
    {
LABEL_14:
      v15 = *(v5 + 8 * v6);
      if ( *(v15 + 84) == a2 )
      {
        if ( *(v15 + 88) == a3 )
          result = (result + 1);
        else
          result = result;
      }
      ++v6;
    }
    while ( v6 < v4 );
    return result;
  }
  v6 = v4 & 0xFFFFFFFFFFFFFFFELL;
  v8 = 0;
  v9 = 0;
  v10 = v5 + 8;
  v11 = v4 & 0xFFFFFFFFFFFFFFFELL;
  do
  {
    v12 = *(v10 - 8);
    v13 = *(v12 + 84);
    v14 = *(*v10 + 84LL);
    if ( v13 == a2 )
      v3 = *(v12 + 88);
    if ( v14 == a2 )
      LODWORD(v12) = *(*v10 + 88LL);
    LOBYTE(v3) = v3 == a3;
    v8 += (v13 == a2) & v3;
    v11 -= 2LL;
    v9 += v14 == a2 && v12 == a3;
    v10 += 16;
  }
  while ( v11 );
  result = (v9 + v8);
  if ( v6 != v4 )
    goto LABEL_14;
  return result;
}
// 5EDA60: variable 'v3' is possibly undefined

//----- (00000000006199DC) ----------------------------------------------------
__int64 __fastcall LogicGoals::areQuestsLocked(__int64 a1, int a2)
{
  int v2; // w8
  __int64 v5; // x21
  __int64 v6; // x0

  v2 = *(a1 + 12);
  if ( v2 < 1 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*a1 + 8 * v5);
    if ( *(v6 + 84) != 6 || ***(*(v6 + 96) + 8LL) != 18 )
      goto LABEL_3;
    if ( LogicMilestone::getIndex(v6) > a2 )
      return 1;
    v2 = *(a1 + 12);
LABEL_3:
    if ( ++v5 >= v2 )
      return 0;
  }
}

//----- (000000000061A374) ----------------------------------------------------
// Alternative name is '_ZN10LogicGoalsC1Ev'
_QWORD *__fastcall LogicGoals::LogicGoals(__int64 a1)
{
  __int64 Table; // x20
  unsigned int v3; // w21
  __int64 *v4; // x8
  __int64 v5; // x0
  int v6; // w25
  __int64 v7; // x22
  int v8; // w26
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  __int64 *v11; // x8
  __int64 v12; // x9
  unsigned __int64 v13; // x23
  __int64 v14; // x11
  int v15; // w9
  _QWORD *v16; // x10
  __int64 v17; // x9
  bool v18; // cc
  __int64 v19; // x10
  _OWORD *v20; // x14
  __int64 *v21; // x13
  __int128 *v22; // x8
  __int64 v23; // x15
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // t1
  __int64 v27; // x8
  __int64 *v28; // x9
  __int64 v29; // x0
  int Index; // w0
  __int64 v31; // x8
  __int64 *v32; // x9
  __int64 v33; // x20
  int Progress; // w21

  *a1 = 0u;
  *(a1 + 16) = 0u;
  Table = LogicDataTables::getTable(39);
  if ( (*(*Table + 32LL))(Table) >= 1 )
  {
    v3 = 0;
    while ( 1 )
    {
      v5 = (*(*Table + 40LL))(Table, v3);
      v6 = *(a1 + 12);
      v7 = v5;
      if ( v6 == *(a1 + 8) )
      {
        v8 = 2 * v6 ? 2 * v6 : 5;
        if ( v6 < v8 )
          break;
      }
LABEL_4:
      v4 = *a1;
      *(a1 + 12) = v6 + 1;
      v4[v6] = v7;
      if ( ++v3 >= (*(*Table + 32LL))(Table) )
        goto LABEL_25;
    }
    if ( v8 >> 61 )
      v9 = -1;
    else
      v9 = 8LL * v8;
    v10 = ___Znam(v9);
    v11 = *a1;
    v12 = (v6 - 1);
    v13 = v10;
    if ( v6 < 1 )
    {
LABEL_23:
      if ( v11 )
      {
        ___ZdaPv(v11);
        v6 = *(a1 + 12);
      }
      *a1 = v13;
      *(a1 + 8) = v8;
      goto LABEL_4;
    }
    v14 = v12 + 1;
    if ( (v12 + 1) >= 4 )
    {
      v17 = v12;
      if ( v10 >= &v11[v17 + 1] || (v18 = v10 + v17 * 8 + 8 > v11, v15 = v6, v16 = v10, !v18) )
      {
        v19 = v14 & 0x1FFFFFFFCLL;
        v20 = (v10 + 16);
        v15 = v6 - (v14 & 0xFFFFFFFC);
        v21 = &v11[v19];
        v16 = (v10 + v19 * 8);
        v22 = (v11 + 2);
        v23 = v14 & 0x1FFFFFFFCLL;
        do
        {
          v24 = *(v22 - 1);
          v25 = *v22;
          v23 -= 4;
          v22 += 2;
          *(v20 - 1) = v24;
          *v20 = v25;
          v20 += 2;
        }
        while ( v23 );
        v11 = v21;
        if ( v14 == (v14 & 0x1FFFFFFFCLL) )
          goto LABEL_22;
      }
    }
    else
    {
      v15 = v6;
      v16 = v10;
    }
    do
    {
      v26 = *v11++;
      --v15;
      *v16++ = v26;
    }
    while ( v15 > 0 );
LABEL_22:
    v11 = *a1;
    goto LABEL_23;
  }
LABEL_25:
  v27 = *(a1 + 12);
  if ( v27 < 1 )
  {
    v29 = 0;
  }
  else
  {
    v28 = *a1;
    v29 = 0;
    do
    {
      if ( *(*v28 + 84) == 7 && !*(*v28 + 88) )
        v29 = *v28;
      --v27;
      ++v28;
    }
    while ( v27 );
  }
  Index = LogicMilestone::getIndex(v29);
  v31 = *(a1 + 12);
  *(a1 + 16) = Index + 1;
  if ( v31 < 1 )
  {
    v33 = 0;
  }
  else
  {
    v32 = *a1;
    v33 = 0;
    do
    {
      if ( *(*v32 + 84) == 7 && !*(*v32 + 88) )
        v33 = *v32;
      --v31;
      ++v32;
    }
    while ( v31 );
  }
  Progress = LogicMilestone::getProgress(v33);
  *(a1 + 20) = LogicMilestone::getProgressStart(v33) + Progress;
  return LogicGoals::resolveHeroPowerUnlocks(a1);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006CA578) ----------------------------------------------------
__int64 __fastcall LogicGoals::getRank(__int64 a1, signed int a2)
{
  __int64 v4; // x24
  int Index; // w21
  __int64 v6; // x22
  int ProgressStart; // w23

  if ( *(a1 + 12) < 1 )
  {
    Index = -1;
  }
  else
  {
    v4 = 0;
    Index = -1;
    do
    {
      v6 = *(*a1 + 8 * v4);
      if ( *(v6 + 84) == 1 && !*(v6 + 88) )
      {
        ProgressStart = LogicMilestone::getProgressStart(*(*a1 + 8 * v4));
        if ( (LogicMilestone::getProgress(v6) + ProgressStart) <= a2 )
          Index = LogicMilestone::getIndex(v6);
      }
      ++v4;
    }
    while ( v4 < *(a1 + 12) );
  }
  return (Index + 2);
}

//----- (00000000007057D0) ----------------------------------------------------
__int64 __fastcall LogicGoals::getItemUnlockPowerLevel(__int64 a1, int a2)
{
  __int64 v2; // x19
  int UnlockForMetaType; // w0
  __int64 v4; // x9
  __int64 v5; // x19
  __int64 v6; // t1
  __int64 v7; // x8

  v2 = *(a1 + 24);
  UnlockForMetaType = LogicMilestone::getUnlockForMetaType(a2);
  v6 = *(v2 + 8);
  v5 = v2 + 8;
  v4 = v6;
  if ( !v6 )
    return 0;
  v7 = v5;
  do
  {
    if ( *(v4 + 28) >= UnlockForMetaType )
      v7 = v4;
    v4 = *(v4 + 8LL * (*(v4 + 28) < UnlockForMetaType));
  }
  while ( v4 );
  if ( v7 != v5 && UnlockForMetaType >= *(v7 + 28) )
    return *(v7 + 32);
  else
    return 0;
}

//----- (0000000000759448) ----------------------------------------------------
_QWORD *__fastcall LogicGoals::getTrophyTrackHeroesUpTo(__int64 a1, signed int a2)
{
  _QWORD *v3; // x0
  void *v4; // x22
  _OWORD *v5; // x21
  void *v6; // x23
  int v7; // w27
  int v8; // w28
  __int64 v9; // x26
  int v10; // w25
  _QWORD *v11; // x9
  __int64 v12; // x24
  __int64 v13; // x19
  int ProgressStart; // w25
  __int64 v15; // x24
  __int64 v16; // x0
  unsigned __int64 v17; // x0
  __int64 v18; // x8
  void *v19; // x19
  __int64 v20; // x10
  __int64 *v21; // x8
  _QWORD *v22; // x9
  __int64 v23; // x8
  __int64 v24; // x9
  _OWORD *v25; // x12
  __int128 *v26; // x13
  __int64 v27; // x14
  __int128 v28; // q0
  __int128 v29; // q1
  __int64 v30; // t1
  unsigned __int64 v32; // [xsp+8h] [xbp-68h]
  _QWORD *v33; // [xsp+10h] [xbp-60h]

  v3 = ___Znwm(0x10u);
  *v3 = 0;
  v3[1] = 0;
  v33 = v3;
  if ( *(a1 + 12) >= 1 )
  {
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v32 = 0;
    while ( 1 )
    {
      v12 = *(*a1 + 8 * v9);
      if ( *(v12 + 84) != 6 )
        goto LABEL_5;
      v13 = **(*(v12 + 96) + 8LL);
      if ( *v13 != 3 )
        goto LABEL_5;
      ProgressStart = LogicMilestone::getProgressStart(*(*a1 + 8 * v9));
      if ( (LogicMilestone::getProgress(v12) + ProgressStart) > a2 )
        goto LABEL_5;
      v15 = *(v13 + 8);
      if ( v8 == v7 )
      {
        v10 = 2 * v7 ? 2 * v7 : 5;
        if ( v7 < v10 )
          break;
      }
      v10 = v7;
      v6 = v4;
      v11 = v5;
LABEL_4:
      v5 = v11;
      v4 = v6;
      *(v33 + 3) = v8 + 1;
      v11[v8] = v15;
      v7 = v10;
      ++v8;
LABEL_5:
      if ( ++v9 >= *(a1 + 12) )
        return v33;
    }
    if ( v10 >> 61 )
      v16 = -1;
    else
      v16 = 8LL * v10;
    v17 = ___Znam(v16);
    v18 = (v7 - 1);
    v19 = v17;
    if ( v7 < 1 )
    {
LABEL_28:
      if ( v5 )
        ___ZdaPv(v6);
      v6 = v19;
      v11 = v19;
      v32 = v19;
      *v33 = v19;
      *(v33 + 2) = v10;
      goto LABEL_4;
    }
    v20 = v18 + 1;
    if ( (v18 + 1) >= 4 )
    {
      v23 = 8 * v18;
      if ( v17 >= v5 + v23 + 8 || v32 >= v17 + v23 + 8 )
      {
        v24 = 8 * (v20 & 0x1FFFFFFFCLL);
        v25 = (v17 + 16);
        v7 -= v20 & 0xFFFFFFFC;
        v21 = (v5 + v24);
        v22 = (v17 + v24);
        v26 = v5 + 1;
        v27 = v20 & 0x1FFFFFFFCLL;
        do
        {
          v28 = *(v26 - 1);
          v29 = *v26;
          v27 -= 4;
          v26 += 2;
          *(v25 - 1) = v28;
          *v25 = v29;
          v25 += 2;
        }
        while ( v27 );
        if ( v20 == (v20 & 0x1FFFFFFFCLL) )
          goto LABEL_27;
      }
      else
      {
        v21 = v5;
        v22 = v17;
      }
    }
    else
    {
      v21 = v5;
      v22 = v17;
    }
    do
    {
      v30 = *v21++;
      --v7;
      *v22++ = v30;
    }
    while ( v7 > 0 );
LABEL_27:
    v6 = *v33;
    v5 = *v33;
    goto LABEL_28;
  }
  return v33;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000075C868) ----------------------------------------------------
__int64 __fastcall LogicGoals::getLastGoal(__int64 *a1, int a2, int a3)
{
  __int64 v3; // x8
  __int64 v4; // x10
  __int64 v5; // x9
  __int64 result; // x0
  __int64 v7; // x11

  v3 = *(a1 + 3);
  if ( v3 < 1 )
    return 0;
  v4 = *a1;
  v5 = 0;
  result = 0;
  do
  {
    v7 = *(v4 + 8 * v5);
    if ( *(v7 + 84) == a2 && *(v7 + 88) == a3 )
      result = *(v4 + 8 * v5);
    ++v5;
  }
  while ( v5 < v3 );
  return result;
}

//----- (0000000000760DAC) ----------------------------------------------------
__int64 __fastcall LogicGoals::getTrophiesToUnlockQuests(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x10
  __int64 v3; // x19
  int ProgressStart; // w20

  v1 = *(a1 + 12);
  if ( v1 < 1 )
    return 0;
  v2 = 0;
  while ( 1 )
  {
    v3 = *(*a1 + 8 * v2);
    if ( *(v3 + 84) == 6 && ***(*(v3 + 96) + 8LL) == 18 )
      break;
    if ( ++v2 >= v1 )
      return 0;
  }
  ProgressStart = LogicMilestone::getProgressStart(*(*a1 + 8 * v2));
  return LogicMilestone::getProgress(v3) + ProgressStart;
}

//----- (000000000076A0D0) ----------------------------------------------------
bool __fastcall LogicGoals::isGoalTrackCapped(int *a1, int a2, int a3, signed int a4)
{
  int v4; // w17
  __int64 v9; // x26
  int Index; // w19
  __int64 v11; // x8
  __int64 v12; // x24
  int ProgressStart; // w25
  __int64 v14; // x9
  unsigned __int64 v15; // x10
  int v16; // w11
  int v17; // w11
  int v18; // w12
  __int64 v19; // x13
  unsigned __int64 v20; // x14
  __int64 v21; // x1
  int v22; // w15
  int v23; // w16
  __int64 v24; // x8
  __int64 v25; // x9

  if ( a1[3] < 1 )
  {
    v16 = 0;
    Index = -1;
    return Index >= v16 - 1;
  }
  v9 = 0;
  Index = -1;
  do
  {
    v12 = *(*a1 + 8 * v9);
    if ( *(v12 + 84) == a2 && *(v12 + 88) == a3 )
    {
      ProgressStart = LogicMilestone::getProgressStart(*(*a1 + 8 * v9));
      if ( (LogicMilestone::getProgress(v12) + ProgressStart) <= a4 )
        Index = LogicMilestone::getIndex(v12);
    }
    v11 = a1[3];
    ++v9;
  }
  while ( v9 < v11 );
  if ( v11 < 1 )
  {
    v16 = 0;
    return Index >= v16 - 1;
  }
  v14 = *a1;
  if ( v11 == 1 )
  {
    v15 = 0;
    v16 = 0;
LABEL_20:
    v24 = v11 - v15;
    v25 = v14 + 8 * v15;
    do
    {
      if ( *(*v25 + 84LL) == a2 && *(*v25 + 88LL) == a3 )
        ++v16;
      --v24;
      v25 += 8;
    }
    while ( v24 );
    return Index >= v16 - 1;
  }
  v15 = v11 & 0xFFFFFFFFFFFFFFFELL;
  v17 = 0;
  v18 = 0;
  v19 = v14 + 8;
  v20 = v11 & 0xFFFFFFFFFFFFFFFELL;
  do
  {
    v21 = *(v19 - 8);
    v22 = *(v21 + 84);
    v23 = *(*v19 + 84LL);
    if ( v22 == a2 )
      v4 = *(v21 + 88);
    if ( v23 == a2 )
      LODWORD(v21) = *(*v19 + 88LL);
    LOBYTE(v4) = v4 == a3;
    v17 += (v22 == a2) & v4;
    v20 -= 2LL;
    v18 += v23 == a2 && v21 == a3;
    v19 += 16;
  }
  while ( v20 );
  v16 = v18 + v17;
  if ( v15 != v11 )
    goto LABEL_20;
  return Index >= v16 - 1;
}
// 76A1D0: variable 'v4' is possibly undefined

//----- (00000000007BF2D4) ----------------------------------------------------
__int64 __fastcall LogicGoals::resolveMaxHeroPower(__int64 a1)
{
  __int64 v1; // x8
  __int64 *v2; // x9
  __int64 v3; // x19
  int Progress; // w20

  v1 = *(a1 + 12);
  if ( v1 < 1 )
  {
    v3 = 0;
  }
  else
  {
    v2 = *a1;
    v3 = 0;
    do
    {
      if ( *(*v2 + 84) == 7 && !*(*v2 + 88) )
        v3 = *v2;
      --v1;
      ++v2;
    }
    while ( v1 );
  }
  Progress = LogicMilestone::getProgress(v3);
  return LogicMilestone::getProgressStart(v3) + Progress;
}

//----- (00000000008F0A90) ----------------------------------------------------
__int64 __fastcall LogicGoals::getPlayerLegendaryLevel(__int64 a1, signed int a2)
{
  __int64 v4; // x24
  int Index; // w21
  __int64 v6; // x22
  int ProgressStart; // w23

  if ( *(a1 + 12) < 1 )
  {
    Index = -1;
  }
  else
  {
    v4 = 0;
    Index = -1;
    do
    {
      v6 = *(*a1 + 8 * v4);
      if ( *(v6 + 84) == 8 && !*(v6 + 88) )
      {
        ProgressStart = LogicMilestone::getProgressStart(*(*a1 + 8 * v4));
        if ( (LogicMilestone::getProgress(v6) + ProgressStart) <= a2 )
          Index = LogicMilestone::getIndex(v6);
      }
      ++v4;
    }
    while ( v4 < *(a1 + 12) );
  }
  return (Index + 101);
}

//----- (0000000000915448) ----------------------------------------------------
char *__usercall LogicGoals::getSkinRewardName@<X0>(
        __int64 a1@<X0>,
        int a2@<W1>,
        int a3@<W2>,
        int a4@<W3>,
        __int64 a5@<X8>)
{
  __int64 v10; // x27
  int v11; // w28
  __int64 v12; // x25
  int RewardCount; // w26
  _DWORD *RewardForTrackDisplay; // x0
  __int64 Skin; // x0
  void *TID; // x1

  if ( *(a1 + 12) < 1 )
    return String::String(a5, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12042);
  v10 = 0;
  v11 = 0;
  while ( 1 )
  {
    v12 = *(*a1 + 8 * v10);
    if ( *(v12 + 84) == a3 && *(v12 + 88) == a4 )
    {
      RewardCount = LogicMilestone::getRewardCount(*(*a1 + 8 * v10), 4);
      if ( (LogicMilestone::getRewardCount(v12, 24) + RewardCount) >= 1 && ++v11 == a2 )
        break;
    }
    if ( ++v10 >= *(a1 + 12) )
      return String::String(a5, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12042);
  }
  RewardForTrackDisplay = LogicRewards::getRewardForTrackDisplay(*(v12 + 96));
  Skin = LogicGemOffer::getSkin(RewardForTrackDisplay);
  TID = LogicData::getTID(Skin);
  return String::String(a5, TID);
}

//----- (0000000000930604) ----------------------------------------------------
_QWORD *__fastcall LogicGoals::resolveHeroPowerUnlocks(__int64 a1)
{
  _QWORD **v1; // x20
  _QWORD *result; // x0
  int v4; // w8
  __int64 i; // x22
  __int64 *v6; // x1
  __int64 v7; // x21
  __int64 **v8; // x23
  int HeroPowerUnlock; // w20
  __int64 **v10; // x25
  __int64 *v11; // x26
  int v12; // w24
  int v13; // w8
  __int64 *v14; // x21
  __int64 v15; // x0
  __int64 *v16; // x8

  v1 = *(a1 + 24);
  if ( v1 )
  {
    std::__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>::destroy(
      *(a1 + 24),
      v1[1]);
    ___ZdlPv(v1);
  }
  result = ___Znwm(0x18u);
  result[1] = 0;
  result[2] = 0;
  *result = result + 1;
  v4 = *(a1 + 12);
  *(a1 + 24) = result;
  if ( v4 >= 1 )
  {
    for ( i = 0; i < *(a1 + 12); ++i )
    {
      v7 = *(*a1 + 8 * i);
      if ( *(v7 + 84) != 7 )
        continue;
      result = LogicMilestone::getHeroPowerUnlock(*(*a1 + 8 * i));
      if ( result < 1 )
        continue;
      v8 = *(a1 + 24);
      HeroPowerUnlock = LogicMilestone::getHeroPowerUnlock(v7);
      result = LogicMilestone::getIndex(v7);
      v10 = v8 + 1;
      v11 = v8[1];
      v12 = result + 1;
      if ( v11 )
      {
        v10 = v8 + 1;
        while ( 1 )
        {
          while ( 1 )
          {
            v13 = *(v11 + 7);
            if ( HeroPowerUnlock < v13 )
              break;
            if ( v13 >= HeroPowerUnlock )
              goto LABEL_20;
            v10 = (v11 + 1);
            if ( !v11[1] )
              goto LABEL_20;
            v11 = v11[1];
          }
          if ( !*v11 )
            break;
          v10 = v11;
          v11 = *v11;
        }
        v10 = v11;
      }
      else
      {
        v11 = (v8 + 1);
LABEL_20:
        v14 = *v10;
        if ( *v10 )
          goto LABEL_7;
      }
      v15 = ___Znwm(0x28u);
      *(v15 + 28) = HeroPowerUnlock;
      *(v15 + 32) = 0;
      *v15 = 0;
      *(v15 + 8) = 0;
      *(v15 + 16) = v11;
      *v10 = v15;
      v14 = v15;
      v16 = **v8;
      if ( v16 )
      {
        *v8 = v16;
        v6 = *v10;
      }
      else
      {
        v6 = v15;
      }
      result = std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v8[1], v6);
      v8[2] = (v8[2] + 1);
LABEL_7:
      *(v14 + 8) = v12;
    }
  }
  return result;
}
