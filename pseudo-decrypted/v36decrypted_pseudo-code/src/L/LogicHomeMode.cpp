//
// Group: LogicHomeMode
// Total functions: 33
//

//----- (00000000001A1C58) ----------------------------------------------------
void __fastcall LogicHomeMode::tick(__int64 a1)
{
  __int64 v2; // x0

  LogicCommandManager::tick(*(a1 + 8));
  v2 = *(a1 + 32);
  if ( v2 )
    LogicClientHome::tick(v2);
}

//----- (00000000001B8380) ----------------------------------------------------
__int64 __fastcall LogicHomeMode::getServerTimeSecondsLeftInCurrentDay(__int64 a1, int a2)
{
  int v2; // w19

  v2 = *(a1 + 80) + a2 + *(a1 + 48) / 20;
  if ( v2 < 0 )
    Debugger::warning();
  return (86400 * (v2 / 86400) - v2 + 86400);
}

//----- (0000000000253114) ----------------------------------------------------
__int64 __fastcall LogicHomeMode::loadingFinished(__int64 a1)
{
  return LogicClientHome::loadingFinished(*(a1 + 32));
}
// 44C820: using guessed type _QWORD LogicClientHome::loadingFinished(LogicClientHome *__hidden this);

//----- (0000000000279638) ----------------------------------------------------
_QWORD *__fastcall LogicHomeMode::setGameListenerEnabled(_QWORD *result, char a2)
{
  __int64 v2; // x8

  v2 = result[8];
  if ( v2 )
  {
    if ( (a2 & 1) == 0 )
      v2 = result[9];
    result[7] = v2;
  }
  return result;
}

//----- (00000000002E5D14) ----------------------------------------------------
__int64 __fastcall LogicHomeMode::getCurrentSecondsFromDayIndex(int a1)
{
  return (86400 * a1);
}

//----- (0000000000322920) ----------------------------------------------------
__int64 __fastcall LogicHomeMode::getTick(__int64 a1)
{
  return *(a1 + 48);
}

//----- (00000000003550C4) ----------------------------------------------------
__int64 __fastcall LogicHomeMode::calculateChecksum(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 32);
  if ( result )
    return LogicClientHome::getChecksum();
  return result;
}

//----- (00000000003A6658) ----------------------------------------------------
__int64 __fastcall LogicHomeMode::getGameListener(__int64 a1)
{
  return *(a1 + 56);
}

//----- (00000000003A6AD0) ----------------------------------------------------
void __fastcall LogicHomeMode::getAutoCollectRewardsForBrawlPassSeason(__int64 a1, int a2, __int64 a3)
{
  __int64 PlayerData; // x0
  _DWORD *BrawlPassSeasonData; // x0
  __int64 v8; // x25
  signed int v9; // w27
  _DWORD *v10; // x22
  __int64 i; // x26
  __int64 *v12; // x8
  __int64 v13; // x23
  int v14; // w8
  int ProgressStart; // w24
  int v16; // w24
  int Index; // w0
  _DWORD *RewardForTrackDisplay; // x0
  _DWORD *v19; // x24
  __int64 v20; // x0
  int v21; // w8
  int v22; // w28
  __int64 v23; // x23
  int v24; // w24
  __int64 v25; // x0
  unsigned __int64 v26; // x0
  __int64 *v27; // x8
  __int64 v28; // x9
  __int64 v29; // x11
  int v30; // w9
  _QWORD *v31; // x10
  __int64 FirstValidReward; // x24
  __int64 v33; // x0
  __int64 v34; // x9
  int v35; // w10
  __int64 v36; // x0
  __int64 v37; // x9
  __int64 v38; // x11
  int v39; // w9
  _QWORD *v40; // x10
  __int64 v41; // x9
  bool v42; // cc
  __int64 v43; // x10
  _OWORD *v44; // x14
  __int64 *v45; // x13
  __int128 *v46; // x8
  __int64 v47; // x15
  __int128 v48; // q0
  __int128 v49; // q1
  __int64 v50; // t1
  __int64 v51; // x9
  __int64 v52; // x10
  _OWORD *v53; // x14
  __int64 *v54; // x13
  __int128 *v55; // x8
  __int64 v56; // x15
  __int128 v57; // q0
  __int128 v58; // q1
  __int64 v59; // t1
  unsigned __int64 v60; // x28
  int UnclaimedRewardCount; // w0
  int v62; // w21
  int v63; // w24
  __int64 *v64; // x8
  int v65; // w26
  __int64 v66; // x0
  __int64 v67; // x22
  int v68; // w27
  __int64 v69; // x0
  unsigned __int64 v70; // x0
  __int64 *v71; // x8
  __int64 v72; // x9
  unsigned __int64 v73; // x23
  __int64 v74; // x11
  int v75; // w9
  _QWORD *v76; // x10
  __int64 v77; // x9
  __int64 v78; // x10
  _OWORD *v79; // x14
  __int64 *v80; // x13
  __int128 *v81; // x8
  __int64 v82; // x15
  __int128 v83; // q0
  __int128 v84; // q1
  __int64 v85; // t1

  PlayerData = LogicClientHome::getPlayerData(*(a1 + 32));
  BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, a2);
  v8 = *(a1 + 88);
  if ( *(v8 + 12) >= 1 )
  {
    v9 = BrawlPassSeasonData[1];
    v10 = BrawlPassSeasonData;
    for ( i = 0; i < *(v8 + 12); ++i )
    {
      v13 = *(*v8 + 8 * i);
      if ( *(v13 + 88) != a2 )
        continue;
      v14 = *(v13 + 84);
      if ( v14 != 10 && (v14 != 9 || !*(v10 + 24)) )
        continue;
      ProgressStart = LogicMilestone::getProgressStart(*(*v8 + 8 * i));
      if ( v9 < (LogicMilestone::getProgress(v13) + ProgressStart) )
        continue;
      v16 = *(v13 + 84);
      Index = LogicMilestone::getIndex(v13);
      if ( (LogicClaimRankUpRewardCommand::isIndexClaimed(a1, v16, a2, Index) & 1) != 0 )
        continue;
      RewardForTrackDisplay = LogicRewards::getRewardForTrackDisplay(*(v13 + 96));
      if ( *RewardForTrackDisplay == 12 )
      {
        v19 = RewardForTrackDisplay;
        v20 = ___Znwm(0x18u);
        v21 = v19[1];
        *(v20 + 8) = 0;
        *(v20 + 16) = 0;
        *v20 = 1;
        *(v20 + 4) = 2 * v21;
        v22 = *(a3 + 12);
        v23 = v20;
        if ( v22 == *(a3 + 8) )
        {
          v24 = 2 * v22 ? 2 * v22 : 5;
          if ( v22 < v24 )
          {
            if ( v24 >> 61 )
              v25 = -1;
            else
              v25 = 8LL * v24;
            v26 = ___Znam(v25);
            v27 = *a3;
            v28 = (v22 - 1);
            if ( v22 >= 1 )
            {
              v29 = v28 + 1;
              if ( (v28 + 1) >= 4 )
              {
                v41 = v28;
                if ( v26 >= &v27[v41 + 1] || (v42 = v26 + v41 * 8 + 8 > v27, v30 = v22, v31 = v26, !v42) )
                {
                  v43 = v29 & 0x1FFFFFFFCLL;
                  v44 = (v26 + 16);
                  v30 = v22 - (v29 & 0xFFFFFFFC);
                  v45 = &v27[v43];
                  v31 = (v26 + v43 * 8);
                  v46 = (v27 + 2);
                  v47 = v29 & 0x1FFFFFFFCLL;
                  do
                  {
                    v48 = *(v46 - 1);
                    v49 = *v46;
                    v47 -= 4;
                    v46 += 2;
                    *(v44 - 1) = v48;
                    *v44 = v49;
                    v44 += 2;
                  }
                  while ( v47 );
                  v27 = v45;
                  if ( v29 == (v29 & 0x1FFFFFFFCLL) )
                    goto LABEL_48;
                }
              }
              else
              {
                v30 = v22;
                v31 = v26;
              }
              do
              {
                v50 = *v27++;
                --v30;
                *v31++ = v50;
              }
              while ( v30 > 0 );
              goto LABEL_48;
            }
            goto LABEL_49;
          }
        }
      }
      else
      {
        FirstValidReward = LogicRewards::getFirstValidReward(*(v13 + 96), a1, a3);
        v33 = ___Znwm(0x18u);
        v34 = *(FirstValidReward + 8);
        v35 = *(FirstValidReward + 16);
        v23 = v33;
        *v33 = *FirstValidReward;
        *(v33 + 8) = v34;
        *(v33 + 16) = v35;
        v22 = *(a3 + 12);
        if ( v22 == *(a3 + 8) )
        {
          v24 = 2 * v22 ? 2 * v22 : 5;
          if ( v22 < v24 )
          {
            if ( v24 >> 61 )
              v36 = -1;
            else
              v36 = 8LL * v24;
            v26 = ___Znam(v36);
            v27 = *a3;
            v37 = (v22 - 1);
            if ( v22 >= 1 )
            {
              v38 = v37 + 1;
              if ( (v37 + 1) < 4 )
              {
                v39 = v22;
                v40 = v26;
                goto LABEL_47;
              }
              v51 = v37;
              if ( v26 < &v27[v51 + 1] )
              {
                v42 = v26 + v51 * 8 + 8 > v27;
                v39 = v22;
                v40 = v26;
                if ( v42 )
                  goto LABEL_77;
              }
              v52 = v38 & 0x1FFFFFFFCLL;
              v53 = (v26 + 16);
              v39 = v22 - (v38 & 0xFFFFFFFC);
              v54 = &v27[v52];
              v40 = (v26 + v52 * 8);
              v55 = (v27 + 2);
              v56 = v38 & 0x1FFFFFFFCLL;
              do
              {
                v57 = *(v55 - 1);
                v58 = *v55;
                v56 -= 4;
                v55 += 2;
                *(v53 - 1) = v57;
                *v53 = v58;
                v53 += 2;
              }
              while ( v56 );
              v27 = v54;
              if ( v38 != (v38 & 0x1FFFFFFFCLL) )
              {
LABEL_77:
                do
                {
LABEL_47:
                  v59 = *v27++;
                  --v39;
                  *v40++ = v59;
                }
                while ( v39 > 0 );
              }
LABEL_48:
              v27 = *a3;
            }
LABEL_49:
            if ( v27 )
            {
              v60 = v26;
              ___ZdaPv(v27);
              v26 = v60;
              v22 = *(a3 + 12);
            }
            *a3 = v26;
            *(a3 + 8) = v24;
          }
        }
      }
      v12 = *a3;
      *(a3 + 12) = v22 + 1;
      v12[v22] = v23;
    }
  }
  UnclaimedRewardCount = LogicClaimTailRewardCommand::getUnclaimedRewardCount(a1, 10, a2, 1);
  if ( UnclaimedRewardCount >= 1 )
  {
    v62 = UnclaimedRewardCount;
    v63 = 0;
    while ( 1 )
    {
      LogicClientHome::getConfData(*(a1 + 32));
      LogicConfData::createBrawlPassTailReward();
      v65 = *(a3 + 12);
      v67 = v66;
      if ( v65 != *(a3 + 8) )
        goto LABEL_54;
      v68 = 2 * v65 ? 2 * v65 : 5;
      if ( v65 >= v68 )
        goto LABEL_54;
      v69 = v68 >> 61 ? -1LL : 8LL * v68;
      v70 = ___Znam(v69);
      v71 = *a3;
      v72 = (v65 - 1);
      v73 = v70;
      if ( v65 >= 1 )
        break;
LABEL_73:
      if ( v71 )
      {
        ___ZdaPv(v71);
        v65 = *(a3 + 12);
      }
      *a3 = v73;
      *(a3 + 8) = v68;
LABEL_54:
      v64 = *a3;
      ++v63;
      *(a3 + 12) = v65 + 1;
      v64[v65] = v67;
      if ( v63 == v62 )
        return;
    }
    v74 = v72 + 1;
    if ( (v72 + 1) >= 4 )
    {
      v77 = v72;
      if ( v70 >= &v71[v77 + 1] || (v42 = v70 + v77 * 8 + 8 > v71, v75 = v65, v76 = v70, !v42) )
      {
        v78 = v74 & 0x1FFFFFFFCLL;
        v79 = (v70 + 16);
        v75 = v65 - (v74 & 0xFFFFFFFC);
        v80 = &v71[v78];
        v76 = (v70 + v78 * 8);
        v81 = (v71 + 2);
        v82 = v74 & 0x1FFFFFFFCLL;
        do
        {
          v83 = *(v81 - 1);
          v84 = *v81;
          v82 -= 4;
          v81 += 2;
          *(v79 - 1) = v83;
          *v79 = v84;
          v79 += 2;
        }
        while ( v82 );
        v71 = v80;
        if ( v74 == (v74 & 0x1FFFFFFFCLL) )
          goto LABEL_72;
      }
    }
    else
    {
      v75 = v65;
      v76 = v70;
    }
    do
    {
      v85 = *v71++;
      --v75;
      *v76++ = v85;
    }
    while ( v75 > 0 );
LABEL_72:
    v71 = *a3;
    goto LABEL_73;
  }
}
// 3A6E78: variable 'v66' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000003E7E8C) ----------------------------------------------------
__int64 __fastcall LogicHomeMode::getStartTime(__int64 a1)
{
  return *(a1 + 80);
}

//----- (00000000003F4DA0) ----------------------------------------------------
bool __fastcall LogicHomeMode::isPurchaseResourceTypeUnlocked(__int64 a1, int a2)
{
  __int64 v2; // x20
  __int64 StarPointsData; // x0
  __int64 PlayerData; // x0

  if ( a2 != 3 )
    return 1;
  v2 = *(a1 + 40);
  StarPointsData = LogicDataTables::getStarPointsData();
  if ( LogicClientAvatar::getCommodityCount(v2, 0, StarPointsData) > 0 )
    return 1;
  PlayerData = LogicClientHome::getPlayerData(*(a1 + 32));
  return LogicDailyData::getIntValue(PlayerData, 9, 0) == 1;
}

//----- (00000000003FD37C) ----------------------------------------------------
long double __fastcall LogicHomeMode::destruct(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0
  __int64 v7; // x0
  void **v8; // x20
  __int64 v9; // x0
  __int64 v10; // x0
  _QWORD *v11; // x0
  _QWORD *v12; // x20
  void *v13; // x0
  void *v14; // x0
  void *v15; // x0
  void *v16; // x0
  _QWORD *v17; // x0
  void *v18; // x0
  __int64 *v19; // x0
  void **v20; // x20
  long double result; // q0

  v2 = *(a1 + 16);
  if ( v2 )
  {
    LogicGameObjectManagerClient::destruct(v2);
    v3 = *(a1 + 16);
    if ( v3 )
    {
      v4 = *(v3 + 168);
      if ( v4 )
        ___ZdaPv(v4);
      *(v3 + 168) = 0;
      *(v3 + 176) = 0;
      v5 = *(v3 + 40);
      if ( v5 )
        ___ZdaPv(v5);
      *(v3 + 40) = 0;
      *(v3 + 48) = 0;
      v6 = *(v3 + 24);
      if ( v6 )
        ___ZdaPv(v6);
      *(v3 + 24) = 0;
      *(v3 + 32) = 0;
      if ( *v3 )
        ___ZdaPv(*v3);
      ___ZdlPv(v3);
    }
    *(a1 + 16) = 0;
  }
  LogicTime::destruct((a1 + 48));
  v7 = *(a1 + 8);
  if ( v7 )
  {
    LogicCommandManager::destruct(v7);
    v8 = *(a1 + 8);
    if ( v8 )
    {
      if ( *v8 )
        ___ZdaPv(*v8);
      ___ZdlPv(v8);
    }
    *(a1 + 8) = 0;
  }
  v9 = *(a1 + 72);
  *(a1 + 56) = 0;
  if ( v9 )
  {
    (*(*v9 + 16LL))(v9);
    v10 = *(a1 + 72);
    if ( v10 )
      (*(*v10 + 8LL))(v10);
    *(a1 + 72) = 0;
  }
  v11 = *(a1 + 32);
  if ( v11 )
  {
    LogicClientHome::destruct(v11);
    v12 = *(a1 + 32);
    if ( v12 )
    {
      v13 = v12[14];
      if ( v13 )
        ___ZdaPv(v13);
      v12[14] = 0;
      v12[15] = 0;
      v14 = v12[12];
      if ( v14 )
        ___ZdaPv(v14);
      v12[12] = 0;
      v12[13] = 0;
      v15 = v12[10];
      if ( v15 )
        ___ZdaPv(v15);
      v12[10] = 0;
      v12[11] = 0;
      v16 = v12[5];
      if ( v16 )
        ___ZdaPv(v16);
      ___ZdlPv(v12);
    }
    *(a1 + 32) = 0;
  }
  v17 = *(a1 + 24);
  if ( v17 )
  {
    LogicAchievementManager::destruct(v17);
    v18 = *(a1 + 24);
    if ( v18 )
      ___ZdlPv(v18);
    *(a1 + 24) = 0;
  }
  v19 = *(a1 + 88);
  if ( v19 )
  {
    LogicGoals::destruct(v19);
    v20 = *(a1 + 88);
    if ( v20 )
    {
      if ( *v20 )
        ___ZdaPv(*v20);
      ___ZdlPv(v20);
    }
    *(a1 + 88) = 0;
  }
  *(a1 + 96) = 0;
  *(a1 + 88) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *(a1 + 52) = 0u;
  *(a1 + 68) = 0u;
  *&result = 0u;
  return result;
}

//----- (000000000041F60C) ----------------------------------------------------
__int64 __fastcall LogicHomeMode::updateOneTick(__int64 a1)
{
  __int64 v2; // x0

  LogicCommandManager::tick(*(a1 + 8));
  v2 = *(a1 + 32);
  if ( v2 )
    LogicClientHome::tick(v2);
  LogicTime::increaseTick((a1 + 48));
  return 0;
}

//----- (000000000042DB88) ----------------------------------------------------
// Alternative name is '_ZN13LogicHomeModeC1Ev'
_QWORD *__fastcall LogicHomeMode::LogicHomeMode(__int64 a1)
{
  _QWORD *v2; // x20
  _QWORD *v3; // x20
  _QWORD *v4; // x20
  __int64 v5; // x20
  _QWORD *result; // x0

  LogicTime::LogicTime((a1 + 48));
  *(a1 + 96) = 0;
  *(a1 + 88) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *(a1 + 52) = 0u;
  *(a1 + 68) = 0u;
  v2 = ___Znwm(0x20u);
  LogicCommandManager::LogicCommandManager(v2, a1);
  *(a1 + 8) = v2;
  v3 = ___Znwm(8u);
  LogicAchievementManager::LogicAchievementManager(v3, a1);
  *(a1 + 24) = v3;
  v4 = ___Znwm(8u);
  LogicGameListener::LogicGameListener(v4);
  *(a1 + 72) = v4;
  *(a1 + 56) = v4;
  v5 = ___Znwm(0x20u);
  result = LogicGoals::LogicGoals(v5);
  *(a1 + 88) = v5;
  return result;
}

//----- (0000000000444C3C) ----------------------------------------------------
__int64 __fastcall LogicHomeMode::getCurrentDayIndex(__int64 a1, int a2)
{
  int v2; // w19
  __int64 result; // x0

  v2 = *(a1 + 80) + a2 + *(a1 + 48) / 20;
  LODWORD(result) = LogicMath::abs((v2 / 86400));
  if ( v2 >= 0 )
    return result;
  else
    return (result + 34854);
}

//----- (00000000005543F0) ----------------------------------------------------
__int64 __fastcall LogicHomeMode::getPlayerAvatar(__int64 a1)
{
  return *(a1 + 40);
}

//----- (0000000000598C2C) ----------------------------------------------------
__int64 __fastcall LogicHomeMode::getHome(__int64 a1)
{
  return *(a1 + 32);
}

//----- (00000000005EA0F8) ----------------------------------------------------
_QWORD *__fastcall LogicHomeMode::setHome(__int64 a1, __int64 a2)
{
  _QWORD *result; // x0
  _QWORD *v5; // x21
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0
  void *v9; // x0

  result = *(a1 + 32);
  if ( result != a2 )
  {
    if ( result )
    {
      LogicClientHome::destruct(result);
      v5 = *(a1 + 32);
      if ( v5 )
      {
        v6 = v5[14];
        if ( v6 )
          ___ZdaPv(v6);
        v5[14] = 0;
        v5[15] = 0;
        v7 = v5[12];
        if ( v7 )
          ___ZdaPv(v7);
        v5[12] = 0;
        v5[13] = 0;
        v8 = v5[10];
        if ( v8 )
          ___ZdaPv(v8);
        v5[10] = 0;
        v5[11] = 0;
        v9 = v5[5];
        if ( v9 )
          ___ZdaPv(v9);
        ___ZdlPv(v5);
      }
      *(a1 + 32) = 0;
    }
    *(a1 + 32) = a2;
    return LogicClientHome::setLogicGameMode(a2, a1);
  }
  return result;
}

//----- (00000000005FA444) ----------------------------------------------------
bool __fastcall LogicHomeMode::isBrawlPassHeroReached(__int64 a1, __int64 a2)
{
  __int64 PlayerData; // x21
  __int64 v5; // x0
  int CurrentBrawlPassSeason; // w0
  int *BrawlPassSeasonData; // x0

  PlayerData = LogicClientHome::getPlayerData(*(a1 + 32));
  v5 = LogicClientHome::getPlayerData(*(a1 + 32));
  CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(v5);
  BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, CurrentBrawlPassSeason);
  LODWORD(PlayerData) = BrawlPassSeasonData[1];
  return PlayerData >= LogicGoals::getTokensToUnlockHero(*(a1 + 88), a2, *BrawlPassSeasonData);
}

//----- (000000000061C5AC) ----------------------------------------------------
__int64 __fastcall LogicHomeMode::getServerTimeInSecondsSinceEpoch(__int64 a1, int a2)
{
  int v2; // w19

  v2 = *(a1 + 80) + a2 + *(a1 + 48) / 20;
  if ( v2 < 0 )
    Debugger::warning();
  return v2;
}

//----- (0000000000643014) ----------------------------------------------------
__int64 __fastcall LogicHomeMode::getCurrentDayIndexFromTime(int a1)
{
  return LogicMath::abs((a1 / 86400));
}

//----- (000000000069EF34) ----------------------------------------------------
__int64 __fastcall LogicHomeMode::getAchievementManager(__int64 a1)
{
  return *(a1 + 24);
}

//----- (00000000006BEF70) ----------------------------------------------------
bool __fastcall LogicHomeMode::isHeroMaxLevel(__int64 a1, __int64 a2)
{
  return *(*(a1 + 88) + 16LL) <= LogicClientAvatar::getHeroLevel(*(a1 + 40), a2);
}

//----- (00000000006EA6A8) ----------------------------------------------------
__int64 __fastcall LogicHomeMode::createSaveJSON(__int64 a1)
{
  __int64 v2; // x20
  long double v3; // q0

  v2 = ___Znwm(0x28u);
  v3 = LogicJSONObject::LogicJSONObject(v2);
  LogicClientHome::save(*(a1 + 32), v2, v3);
  return v2;
}
// 6E8A90: using guessed type __int64 __fastcall LogicClientHome::save(_QWORD, _QWORD, long double);

//----- (0000000000703228) ----------------------------------------------------
_QWORD *__fastcall LogicHomeMode::setGameListener(_QWORD *result, __int64 a2)
{
  result[7] = a2;
  result[8] = a2;
  if ( !a2 )
    result[7] = result[9];
  return result;
}

//----- (0000000000709570) ----------------------------------------------------
__int64 __fastcall LogicHomeMode::loadHomeState(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  *(a1 + 4) = 1;
  LogicHomeMode::setHome(a1, a2);
  *(a1 + 40) = a3;
  if ( a3 )
    (*(*a3 + 40LL))(a3, a1);
  *(a1 + 80) = a4;
  return LogicClientHome::loadingFinished(*(a1 + 32));
}
// 44C820: using guessed type _QWORD LogicClientHome::loadingFinished(LogicClientHome *__hidden this);

//----- (0000000000724374) ----------------------------------------------------
bool __fastcall LogicHomeMode::isPurchaseResourceUnlocked(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 StarPointsData; // x0
  __int64 PlayerData; // x0

  if ( *(a2 + 28) != 3 )
    return 1;
  v2 = *(a1 + 40);
  StarPointsData = LogicDataTables::getStarPointsData();
  if ( LogicClientAvatar::getCommodityCount(v2, 0, StarPointsData) > 0 )
    return 1;
  PlayerData = LogicClientHome::getPlayerData(*(a1 + 32));
  return LogicDailyData::getIntValue(PlayerData, 9, 0) == 1;
}

//----- (000000000072ACD0) ----------------------------------------------------
__int64 __fastcall LogicHomeMode::setupCharacterForRankedPlayer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  *(a2 + 40) = a3;
  *(a2 + 64) = LogicClientAvatar::getSelectedItem(*(a1 + 40), 4, a3);
  *(a2 + 72) = LogicClientAvatar::getSelectedItem(*(a1 + 40), 5, a3);
  result = LogicClientAvatar::getHeroDisplayLevel(*(a1 + 40), a3);
  *(a2 + 48) = result;
  return result;
}

//----- (000000000072E0BC) ----------------------------------------------------
__int64 __fastcall LogicHomeMode::getState(__int64 a1)
{
  return *(a1 + 4);
}

//----- (00000000007C9DFC) ----------------------------------------------------
__int64 __fastcall LogicHomeMode::setHomeOwnerAvatar(__int64 result, __int64 a2)
{
  *(result + 40) = a2;
  if ( a2 )
    return (*(*a2 + 40LL))(a2, result);
  return result;
}

//----- (000000000087966C) ----------------------------------------------------
__int64 __fastcall LogicHomeMode::getLogicTime(__int64 a1)
{
  return a1 + 48;
}

//----- (00000000008975AC) ----------------------------------------------------
bool __fastcall LogicHomeMode::isHeroMaxLevel(__int64 a1, int a2)
{
  return *(*(a1 + 88) + 16LL) <= a2;
}

//----- (00000000008CFE1C) ----------------------------------------------------
__int64 __fastcall LogicHomeMode::getBrawlPassTierForHero(__int64 a1, __int64 a2)
{
  __int64 PlayerData; // x20
  __int64 v5; // x0
  int CurrentBrawlPassSeason; // w0
  int *BrawlPassSeasonData; // x20
  int TokensToUnlockHero; // w0
  __int64 GoalByTotalProgress; // x0

  PlayerData = LogicClientHome::getPlayerData(*(a1 + 32));
  v5 = LogicClientHome::getPlayerData(*(a1 + 32));
  CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(v5);
  BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, CurrentBrawlPassSeason);
  TokensToUnlockHero = LogicGoals::getTokensToUnlockHero(*(a1 + 88), a2, *BrawlPassSeasonData);
  if ( TokensToUnlockHero < 1 )
    return 0;
  GoalByTotalProgress = LogicGoals::getGoalByTotalProgress(*(a1 + 88), 10, *BrawlPassSeasonData, TokensToUnlockHero);
  return LogicMilestone::getIndex(GoalByTotalProgress);
}
