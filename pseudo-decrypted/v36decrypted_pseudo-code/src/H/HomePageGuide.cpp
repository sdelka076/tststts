//
// Group: HomePageGuide
// Total functions: 6
//

//----- (0000000000242468) ----------------------------------------------------
void HomePageGuide::refresh()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  _DWORD *PlayerData; // x22
  __int64 PlayerAvatar; // x21
  int v4; // w25
  __int64 v5; // x0
  __int64 GoalByIndex; // x19
  __int64 v7; // x0
  int HighestCompletedGoalIndex; // w0
  int v9; // w27
  int v10; // w20
  int v11; // w8
  void *v12; // x0
  int v13; // w22
  __int64 v14; // x19
  __int64 v15; // x8
  int Index; // w0
  __int64 v17; // x21
  int v18; // w0
  __int64 v19; // x21
  int v20; // w0
  __int64 v21; // x21
  int v22; // w0
  _BYTE v23[32]; // [xsp+0h] [xbp-90h] BYREF
  __int64 v24; // [xsp+20h] [xbp-70h]
  void *v25; // [xsp+28h] [xbp-68h] BYREF
  __int64 v26; // [xsp+30h] [xbp-60h]
  __int64 v27; // [xsp+38h] [xbp-58h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  HomePageGuide::sm_state = -1;
  if ( !HomePageGuide::sm_enabled )
    return;
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  v25 = 0;
  v26 = 0;
  LogicDataTables::getHeroes(&v25, PlayerAvatar, 0);
  v4 = HIDWORD(v26);
  HomePageGuide::sm_pTargetHero = 0;
  v5 = HomeMode::getInstance();
  GoalByIndex = LogicGoals::getGoalByIndex(*(*(v5 + 48) + 88LL), 6, 0, PlayerData[5] - 1);
  v7 = HomeMode::getInstance();
  HighestCompletedGoalIndex = LogicGoals::getHighestCompletedGoalIndex(*(*(v7 + 48) + 88LL), 6, 0, PlayerData[3]);
  v9 = PlayerData[5];
  v10 = HighestCompletedGoalIndex;
  BrawlPassButton::getCurrentTrackState(10, v23);
  if ( *(PlayerAvatar + 200) <= 1 )
  {
    v11 = -1;
    goto LABEL_4;
  }
  if ( v4 == 1 && !PlayerData[2] )
  {
    HomePageGuide::sm_state = 0;
    goto LABEL_9;
  }
  v13 = v9 - 2;
  if ( v4 == 1 && GoalByIndex && LogicMilestone::getIndex(GoalByIndex) <= 1 && v10 > v13 )
  {
    v14 = *(GoalByIndex + 96);
    HomeMode::getInstance();
    HomePageGuide::sm_pTargetHero = *(LogicRewards::getRewardForTrackDisplay(v14) + 8);
    if ( HomePageGuide::sm_pTargetHero )
      v11 = 3;
    else
      v11 = 1;
    goto LABEL_4;
  }
  if ( v4 == 1 )
  {
    if ( LogicClientAvatar::getHeroLevel(PlayerAvatar, *v25) == 1 && HeroPopup::getGreenNotificationCount() >= 1 )
    {
      HomePageGuide::sm_state = 2;
      v15 = *v25;
      goto LABEL_26;
    }
    goto LABEL_28;
  }
  if ( v4 != 2 )
  {
LABEL_28:
    Shop::getFreeNotificationCount();
    goto LABEL_29;
  }
  if ( HeroPopup::getNotificationCount() != 1 )
  {
    if ( Shop::getFreeNotificationCount() >= 1 )
    {
      v11 = 5;
      goto LABEL_4;
    }
LABEL_29:
    if ( v23[20] )
    {
      if ( v24 )
      {
        Index = LogicMilestone::getIndex(v24);
        if ( v4 <= 3 && Index == 1 )
        {
          v11 = 6;
          goto LABEL_4;
        }
      }
    }
    if ( v4 == 1 )
    {
      v11 = 7;
      goto LABEL_4;
    }
    if ( v10 <= v13 )
      goto LABEL_9;
    v17 = *(*(HomeMode::getInstance() + 48) + 88LL);
    v18 = LogicMilestone::getIndex(GoalByIndex);
    if ( (LogicGoals::canUnlockRewardOfType(v17, 6, 0, 3, v18 - 1, v10) & 1) != 0 )
    {
      v11 = 8;
      goto LABEL_4;
    }
    v19 = *(*(HomeMode::getInstance() + 48) + 88LL);
    v20 = LogicMilestone::getIndex(GoalByIndex);
    if ( (LogicGoals::canUnlockRewardOfType(v19, 6, 0, 13, v20 - 1, v10) & 1) != 0 )
    {
      v11 = 9;
      goto LABEL_4;
    }
    v21 = *(*(HomeMode::getInstance() + 48) + 88LL);
    v22 = LogicMilestone::getIndex(GoalByIndex);
    if ( (LogicGoals::canUnlockRewardOfType(v21, 6, 0, 18, v22 - 1, v10) & 1) == 0 )
    {
LABEL_9:
      v12 = v25;
      if ( !v25 )
        return;
      goto LABEL_10;
    }
    v11 = 10;
LABEL_4:
    HomePageGuide::sm_state = v11;
    v12 = v25;
    if ( !v25 )
      return;
    goto LABEL_10;
  }
  HomePageGuide::sm_state = 4;
  v15 = *(v25 + 1);
LABEL_26:
  HomePageGuide::sm_pTargetHero = v15;
  v12 = v25;
  if ( v25 )
LABEL_10:
    ___ZdaPv(v12);
}
// D90C40: using guessed type int HomePageGuide::sm_state;
// DAA330: using guessed type char HomePageGuide::sm_enabled;
// 11FBFC0: using guessed type __int64 HomePageGuide::sm_pTargetHero;

//----- (0000000000259F70) ----------------------------------------------------
__int64 HomePageGuide::getHighlightedHeroInList()
{
  if ( HomePageGuide::sm_state == 4 || HomePageGuide::sm_state == 2 )
    return HomePageGuide::sm_pTargetHero;
  else
    return 0;
}
// D90C40: using guessed type int HomePageGuide::sm_state;
// 11FBFC0: using guessed type __int64 HomePageGuide::sm_pTargetHero;

//----- (00000000002D178C) ----------------------------------------------------
bool HomePageGuide::showUI()
{
  return HomePageGuide::sm_state != 0;
}
// D90C40: using guessed type int HomePageGuide::sm_state;

//----- (000000000044826C) ----------------------------------------------------
__int64 HomePageGuide::getTargetHero()
{
  return HomePageGuide::sm_pTargetHero;
}
// 11FBFC0: using guessed type __int64 HomePageGuide::sm_pTargetHero;

//----- (00000000006870C4) ----------------------------------------------------
__int64 HomePageGuide::showNotifications()
{
  if ( HomePageGuide::sm_state > 7 )
    return 1;
  else
    return (0x68u >> HomePageGuide::sm_state) & 1;
}
// D90C40: using guessed type int HomePageGuide::sm_state;

//----- (000000000095BC20) ----------------------------------------------------
__int64 HomePageGuide::getState()
{
  return HomePageGuide::sm_state;
}
// D90C40: using guessed type int HomePageGuide::sm_state;
