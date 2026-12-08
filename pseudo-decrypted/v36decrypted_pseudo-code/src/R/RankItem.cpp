//
// Group: RankItem
// Total functions: 23
//

//----- (000000000018FAF0) ----------------------------------------------------
__int64 __fastcall RankItem::scrollToElement(__int64 *a1, char a2, char a3)
{
  __int64 v3; // x22
  float v7; // s0
  float v8; // s1
  __int64 result; // x0
  __int64 v10; // x22
  float v11; // s0
  float v12; // s1
  __int64 v13; // x8

  v3 = a1[42];
  if ( v3 )
  {
    v7 = DisplayObject::getX(a1);
    v8 = 0.5;
    if ( (a2 & 1) != 0 )
      v8 = 0.0;
    result = RankPopup::scrollTo(v3, v7, v8);
    if ( (a3 & 1) == 0 )
      return result;
LABEL_9:
    v13 = a1[12];
    if ( a1[48] != v13 )
      a1[49] = 0x4080000000000000LL;
    a1[48] = v13;
    return result;
  }
  v10 = a1[43];
  v11 = DisplayObject::getX(a1[6]);
  v12 = 0.5;
  if ( (a2 & 1) != 0 )
    v12 = 0.0;
  result = BrawlPassPopup::scrollTo(v10, v11, v12);
  if ( (a3 & 1) != 0 )
    goto LABEL_9;
  return result;
}

//----- (00000000001947EC) ----------------------------------------------------
__int64 __fastcall RankItem::touchReleased(__int64 a1, __int64 a2)
{
  *(a1 + 392) = -1077342245;
  *(a1 + 400) = 0;
  return GameButton::touchReleased(a1, a2);
}

//----- (00000000001BDD34) ----------------------------------------------------
__int64 __fastcall RankItem::getRank(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x8
  __int64 *v4; // x0
  int v5; // w2

  Instance = HomeMode::getInstance();
  v3 = *(a1 + 344);
  v4 = *(*(Instance + 48) + 88LL);
  if ( v3 )
    v5 = *(v3 + 432);
  else
    v5 = 0;
  return LogicGoals::getGoalByIndex(v4, *(a1 + 352), v5, *(a1 + 356));
}

//----- (0000000000274D90) ----------------------------------------------------
double __fastcall RankItem::~RankItem(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 368);
  *a1 = off_D6EDB8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  *(a1 + 336) = 0;
  *(a1 + 384) = 0;
  *(a1 + 392) = 0;
  *(a1 + 400) = 0;
  *(a1 + 360) = -1;
  return GameButton::~GameButton(a1);
}
// D6EDB8: using guessed type void (__fastcall *off_D6EDB8[2])(RankItem *__hidden this);

//----- (00000000002E1EFC) ----------------------------------------------------
__int64 __fastcall RankItem::getReward(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x8
  __int64 *v4; // x0
  int v5; // w2
  __int64 v6; // x19

  Instance = HomeMode::getInstance();
  v3 = *(a1 + 344);
  v4 = *(*(Instance + 48) + 88LL);
  if ( v3 )
    v5 = *(v3 + 432);
  else
    v5 = 0;
  v6 = *(LogicGoals::getGoalByIndex(v4, *(a1 + 352), v5, *(a1 + 356)) + 96);
  HomeMode::getInstance();
  return LogicRewards::getRewardForTrackDisplay(v6);
}

//----- (0000000000444968) ----------------------------------------------------
__int64 __fastcall RankItem::heroSelected(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 v5; // x19
  void *String; // x0
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x21
  int v11; // w3
  _BYTE v12[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v13; // [xsp+18h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  if ( LogicGemOffer::isHeroPowerPointsMaxedOut(*(Instance + 48), a2) )
  {
    v5 = GUI::getInstance();
    String = StringTable::getString("TID_SELECT_HERO_WILD_CARD_POWER_NOT_ASSIGNABLE");
    GUI::showFloaterTextAtDefaultPos(v5, String, -1, 0.0);
    return 0;
  }
  else
  {
    String::String(v12, "RANKUP_REWARD");
    v8 = ___Znwm(0x30u);
    v9 = *(a1 + 344);
    v10 = v8;
    if ( v9 )
      v11 = *(v9 + 432);
    else
      v11 = 0;
    LogicClaimRankUpRewardCommand::LogicClaimRankUpRewardCommand(v8, *(a1 + 352), a2, v11, *(a1 + 356));
    SelectHeroPopup::displayWildCardPowerConfirm(a2, v12, v10);
    String::~String(v12);
    return 1;
  }
}

//----- (000000000045CB1C) ----------------------------------------------------
__int64 __fastcall RankItem::touchOut(__int64 a1, int a2)
{
  *(a1 + 392) = -1077342245;
  *(a1 + 400) = 0;
  return GameButton::touchOut(a1, a2);
}
// 559118: using guessed type _QWORD GameButton::touchOut(GameButton *__hidden this, int);

//----- (000000000049F91C) ----------------------------------------------------
__int64 __fastcall RankItem::getSeason(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 344);
  if ( v1 )
    return *(v1 + 432);
  else
    return 0;
}

//----- (0000000000566330) ----------------------------------------------------
void __fastcall RankItem::~RankItem(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[46];
  *a1 = off_D6EDB8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[46] = 0;
  *(a1 + 94) = 0;
  a1[43] = 0;
  a1[44] = 0;
  a1[42] = 0;
  a1[48] = 0;
  a1[49] = 0;
  *(a1 + 400) = 0;
  *(a1 + 90) = -1;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D6EDB8: using guessed type void (__fastcall *off_D6EDB8[2])(RankItem *__hidden this);

//----- (0000000000576D98) ----------------------------------------------------
void __fastcall RankItem::showRewardPreview(__int64 a1)
{
  int v2; // w21
  __int64 Instance; // x0
  __int64 v4; // x8
  __int64 *v5; // x0
  int v6; // w2
  __int64 GoalByIndex; // x22
  __int64 v8; // x23
  __int64 v9; // x20
  char *v10; // x0
  __int64 *v11; // x23
  int v12; // w24
  int v13; // w25
  int DependsOnIndex; // w0
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 ItemByGoal; // x0
  __int64 v18; // x23
  __int64 v19; // x0
  __int64 FirstValidReward; // x0
  __int64 v21; // x23
  __int64 v22; // x22
  __int64 RewardForTrackDisplay; // x0
  void *String; // x0
  __int64 v25; // x21
  __int64 v26; // x0
  __int64 v27; // x22
  __int64 v28; // x23
  __int64 Skin; // x20
  _BOOL4 v30; // w19
  int v31[4]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v32[16]; // [xsp+18h] [xbp-58h] BYREF
  __int64 v33; // [xsp+28h] [xbp-48h]

  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = RankItem::resolveState(a1);
  Instance = HomeMode::getInstance();
  v4 = *(a1 + 344);
  v5 = *(*(Instance + 48) + 88LL);
  if ( v4 )
    v6 = *(v4 + 432);
  else
    v6 = 0;
  GoalByIndex = LogicGoals::getGoalByIndex(v5, *(a1 + 352), v6, *(a1 + 356));
  v8 = *(HomeMode::getInstance() + 48);
  v9 = **(*(GoalByIndex + 96) + 8LL);
  String::String(v32, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5000);
  if ( *v9 == 3 )
  {
    if ( v2 != 4 )
      goto LABEL_22;
  }
  else
  {
    if ( !v2 )
    {
      v10 = "TID_BRAWL_PASS_UNLOCK_PASS";
      goto LABEL_21;
    }
    if ( v2 != 4 )
    {
      if ( LogicMilestone::getDependsOnIndex(GoalByIndex) == -1 )
        goto LABEL_18;
      v11 = *(v8 + 88);
      v12 = *(a1 + 352);
      v13 = *(GoalByIndex + 88);
      DependsOnIndex = LogicMilestone::getDependsOnIndex(GoalByIndex);
      v15 = LogicGoals::getGoalByIndex(v11, v12, v13, DependsOnIndex);
      if ( !v15 )
        goto LABEL_18;
      v16 = v15;
      ItemByGoal = BrawlPassPopup::getItemByGoal(*(a1 + 344), v15);
      if ( !ItemByGoal )
        goto LABEL_18;
      if ( RankItem::resolveState(ItemByGoal) != 5
        && (v18 = *(v16 + 96),
            v19 = HomeMode::getInstance(),
            FirstValidReward = LogicRewards::getFirstValidReward(v18, *(v19 + 48)),
            v21 = *(v16 + 96),
            v22 = FirstValidReward,
            HomeMode::getInstance(),
            RewardForTrackDisplay = LogicRewards::getRewardForTrackDisplay(v21),
            v2 == 3)
        && v22 == RewardForTrackDisplay )
      {
        v10 = "TID_RANK_COLLECT_PREVIOUS_REWARD_SPECIFIC";
      }
      else
      {
LABEL_18:
        if ( (*(a1 + 352) - 9) >= 2 )
          v10 = "TID_RANK_GET_MORE_TROPHIES";
        else
          v10 = "TID_BRAWL_PASS_GET_MORE_POINTS";
      }
      goto LABEL_21;
    }
  }
  v10 = "TID_RANK_COLLECT_PREVIOUS_REWARD";
LABEL_21:
  String = StringTable::getString(v10);
  String::operator=(v32, String);
LABEL_22:
  v25 = GUI::getInstance();
  v26 = ___Znwm(0x190u);
  v27 = *(v9 + 8);
  v28 = v26;
  Skin = LogicGemOffer::getSkin(v9);
  v30 = *(a1 + 352) == 6;
  String::String(v31, v32);
  PreviewBrawlerOrSkinRewardPopup::PreviewBrawlerOrSkinRewardPopup(v28, v27, Skin, v30, v31);
  GUI::showPopup(v25, v28, 1, 0, 1);
  String::~String(v31);
  String::~String(v32);
}

//----- (00000000005EC700) ----------------------------------------------------
// Alternative name is '_ZN8RankItemC1EP9RankPopupPK14LogicMilestoneS4_'
void __fastcall RankItem::RankItem(__int64 a1, __int64 a2, __int64 a3)
{
  char *v6; // x1
  __int64 MovieClip; // x0

  GameButton::GameButton(a1);
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  *(a1 + 336) = a2;
  *(a1 + 384) = 0;
  *(a1 + 392) = 0;
  *(a1 + 400) = 0;
  *a1 = off_D6EDB8;
  *(a1 + 360) = -1;
  *(a1 + 352) = *(a3 + 84);
  *(a1 + 356) = LogicMilestone::getIndex(a3);
  if ( RankItem::resolveCtx(a1) == 8 )
    v6 = "rankup_reward_large";
  else
    v6 = "rankup_reward_small";
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", v6);
  (*(*a1 + 296LL))(a1, MovieClip, 1);
  *(a1 + 376) = (*(*a1 + 88LL))(a1);
  RankItem::refresh(a1);
}
// D6EDB8: using guessed type void (__fastcall *off_D6EDB8[2])(RankItem *__hidden this);

//----- (00000000005F9B28) ----------------------------------------------------
bool __fastcall RankItem::isUseLargeLayout(__int64 a1)
{
  return RankItem::resolveCtx(a1) == 8;
}

//----- (000000000061469C) ----------------------------------------------------
__int64 __fastcall RankItem::resolveCtx(__int64 a1)
{
  int v1; // w8
  __int64 Instance; // x0
  __int64 v5; // x8
  __int64 *v6; // x0
  int v7; // w2
  __int64 v8; // x20
  unsigned int v9; // w8
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 *v12; // x0
  int v13; // w2
  __int64 v14; // x20
  int v15; // w21
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 *v18; // x0
  int v19; // w2
  __int64 v20; // x20
  int v21; // w8
  unsigned int v22; // w9
  unsigned int v23; // w20

  v1 = *(a1 + 352);
  if ( v1 == 9 )
    return 22;
  if ( v1 == 10 )
    return 23;
  Instance = HomeMode::getInstance();
  v5 = *(a1 + 344);
  v6 = *(*(Instance + 48) + 88LL);
  if ( v5 )
    v7 = *(v5 + 432);
  else
    v7 = 0;
  v8 = *(LogicGoals::getGoalByIndex(v6, *(a1 + 352), v7, *(a1 + 356)) + 96);
  HomeMode::getInstance();
  v9 = *LogicRewards::getRewardForTrackDisplay(v8);
  if ( v9 <= 0xD && ((1 << v9) & 0x2418) != 0 )
    return 8;
  v10 = HomeMode::getInstance();
  v11 = *(a1 + 344);
  v12 = *(*(v10 + 48) + 88LL);
  v13 = v11 ? *(v11 + 432) : 0;
  v14 = *(LogicGoals::getGoalByIndex(v12, *(a1 + 352), v13, *(a1 + 356)) + 96);
  HomeMode::getInstance();
  v15 = *LogicRewards::getRewardForTrackDisplay(v14);
  v16 = HomeMode::getInstance();
  v17 = *(a1 + 344);
  v18 = *(*(v16 + 48) + 88LL);
  v19 = v17 ? *(v17 + 432) : 0;
  v20 = *(LogicGoals::getGoalByIndex(v18, *(a1 + 352), v19, *(a1 + 356)) + 96);
  HomeMode::getInstance();
  v21 = *(LogicRewards::getRewardForTrackDisplay(v20) + 4);
  if ( *(a1 + 352) == 6 )
  {
    v22 = *(a1 + 356) - 27;
    if ( v22 <= 0x28 && ((1LL << v22) & 0x10800102401LL) != 0 )
      return 8;
  }
  v23 = 6;
  if ( v15 == 12 )
  {
    if ( v21 < 75 )
      v23 = 6;
    else
      v23 = 7;
    if ( v21 < 500 )
      goto LABEL_35;
    return 8;
  }
  if ( v15 != 9 )
  {
    if ( v15 != 1 )
      goto LABEL_35;
    v23 = v21 < 150 ? 6 : 7;
    if ( v21 < 99999 )
      goto LABEL_35;
    return 8;
  }
  if ( v21 > 999 )
    return 8;
  v23 = 6;
LABEL_35:
  if ( RankItem::resolveState(a1) == 5 )
    return 5;
  else
    return v23;
}

//----- (0000000000631F58) ----------------------------------------------------
__int64 __fastcall RankItem::resolveCtxBasedOnQuantity(__int64 a1, int a2, int a3, int a4)
{
  unsigned int v4; // w8

  if ( a2 < a4 )
    v4 = 6;
  else
    v4 = 7;
  if ( a2 >= a3 )
    return 8;
  else
    return v4;
}

//----- (0000000000646A34) ----------------------------------------------------
__int64 __fastcall RankItem::resolveState(__int64 a1)
{
  __int64 v2; // x9
  int *v3; // x8
  int *v4; // x9
  __int64 v5; // x8
  int *v6; // x10
  int v7; // w9
  __int64 result; // x0
  int v9; // w10
  int v10; // w8
  int v11; // w8
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  _DWORD *BrawlPassSeasonData; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  _DWORD *v19; // x0

  if ( *(a1 + 352) == 9 && (BrawlPassPopup::isPremiumUnlocked(*(a1 + 344)) & 1) == 0 )
    return 0;
  v2 = *(a1 + 336);
  if ( v2 )
  {
    v3 = (v2 + 408);
    v4 = (v2 + 412);
  }
  else
  {
    v5 = *(a1 + 344);
    v6 = (v5 + 416);
    v3 = (v5 + 408);
    if ( *(a1 + 352) == 9 )
      v3 = v6;
    v4 = v3 + 1;
  }
  v7 = *v4;
  result = 5;
  if ( (v7 & 0x80000000) == 0 )
  {
    v9 = *(a1 + 356);
    if ( v9 >= v7 )
    {
      v10 = *v3;
      if ( v9 > v10 )
      {
        if ( v9 == v10 + 1 )
          return 2;
        else
          return 1;
      }
      if ( v9 == v7 )
        return 3;
      v11 = *(a1 + 352);
      if ( v11 == 6 )
        return 4;
      if ( v11 == 10 )
      {
        Instance = HomeMode::getInstance();
        Home = LogicHomeMode::getHome(*(Instance + 48));
        PlayerData = LogicClientHome::getPlayerData(Home);
        BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, *(*(a1 + 344) + 432LL));
        if ( (BrawlPassSeasonData::isFreeRewardsClaimedForLevel(BrawlPassSeasonData, *(a1 + 356) + 2) & 1) != 0 )
          return 5;
        v11 = *(a1 + 352);
      }
      if ( v11 != 9 )
        return 3;
      v16 = HomeMode::getInstance();
      v17 = LogicHomeMode::getHome(*(v16 + 48));
      v18 = LogicClientHome::getPlayerData(v17);
      v19 = LogicDailyData::getBrawlPassSeasonData(v18, *(*(a1 + 344) + 432LL));
      if ( (BrawlPassSeasonData::isPremiumRewardsClaimedForLevel(v19, *(a1 + 356) + 2) & 1) == 0 )
        return 3;
      return 5;
    }
  }
  return result;
}

//----- (00000000006625BC) ----------------------------------------------------
// Alternative name is '_ZN8RankItemC1EP9MovieClipP14BrawlPassPopupPK14LogicMilestoneS6_'
void __fastcall RankItem::RankItem(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // x9

  GameButton::GameButton(a1);
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 344) = a3;
  *(a1 + 352) = 0;
  *(a1 + 384) = 0;
  *(a1 + 392) = 0;
  *(a1 + 400) = 0;
  *a1 = off_D6EDB8;
  *(a1 + 360) = -1;
  *(a1 + 336) = 0;
  *(a1 + 352) = *(a4 + 84);
  *(a1 + 356) = LogicMilestone::getIndex(a4);
  v8 = *a1;
  *(a1 + 360) = *(a4 + 88);
  (*(v8 + 296))(a1, a2, 1);
  *(a1 + 376) = (*(*a1 + 88LL))(a1);
  RankItem::refresh(a1);
}
// D6EDB8: using guessed type void (__fastcall *off_D6EDB8[2])(RankItem *__hidden this);

//----- (00000000006C2328) ----------------------------------------------------
__int64 __fastcall RankItem::refreshState(__int64 a1)
{
  __int64 v1; // x20
  __int64 TextFieldByName; // x22
  __int64 MovieClipByName; // x0
  __int64 v5; // x21
  unsigned int v6; // w0
  unsigned int v7; // w23
  unsigned int v8; // w21
  void *v9; // x0
  __int64 v10; // x0
  __int64 NextItem; // x0
  void *String; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  int v15; // w1
  bool v16; // w8
  __int64 v17; // x8
  _DWORD *v18; // x8
  __int64 v19; // x8
  __int64 v20; // x10
  __int64 v21; // x8
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 result; // x0
  bool v26; // w8

  v1 = *(a1 + 96);
  MovieClip::getTextFieldByName(v1, "next_reward_txt");
  TextFieldByName = MovieClip::getTextFieldByName(v1, "collect_txt");
  if ( *(a1 + 336) && RankItem::resolveCtx(a1) != 8 )
  {
    MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "reward_placeholder");
    v1 = MovieClip::getMovieClipByName(MovieClipByName, "popupitem_face");
    v5 = MovieClip::getTextFieldByName(v1, "next_reward_txt");
    TextFieldByName = MovieClip::getTextFieldByName(v1, "collect_txt");
    *(v5 + 8) = 0;
    *(TextFieldByName + 8) = 0;
  }
  DisplayObject::setScale(v1, 1.0);
  ColorTransform::setAddColor((v1 + 9), 0.0, 0.0, 0.0);
  *(a1 + 384) = 0;
  v6 = RankItem::resolveState(a1);
  v7 = v6 - 3;
  v8 = v6;
  if ( v6 - 3 > 1 )
  {
    if ( v6 == 2 )
    {
      MovieClip::gotoAndStopFrameIndex(v1, 0);
      if ( !TextFieldByName )
        goto LABEL_31;
      String = StringTable::getString("TID_RANK_POPUP_NEXT_GOAL");
      TextField::setText(TextFieldByName, String);
      v13 = *(a1 + 344);
      if ( !v13 )
        goto LABEL_14;
      if ( !BrawlPassPopup::isCurrentSeason(v13) )
      {
        *(TextFieldByName + 8) = 0;
        goto LABEL_31;
      }
      if ( *(a1 + 352) == 9 )
      {
LABEL_14:
        *(TextFieldByName + 8) = 1;
        goto LABEL_31;
      }
      *(TextFieldByName + 8) = (BrawlPassPopup::isPremiumUnlocked(*(a1 + 344)) & 1) == 0;
    }
    else
    {
      if ( v6 > 1 )
      {
        if ( v6 != 5 )
          goto LABEL_31;
        v15 = 2;
        v14 = v1;
      }
      else
      {
        v14 = v1;
        v15 = 0;
      }
      MovieClip::gotoAndStopFrameIndex(v14, v15);
    }
  }
  else
  {
    MovieClip::gotoAndStopFrameIndex(v1, 1);
    if ( TextFieldByName )
    {
      v9 = StringTable::getString("TID_RANK_POPUP_COLLECT");
      TextField::setText(TextFieldByName, v9);
      if ( v8 == 3 )
      {
        v10 = *(a1 + 336);
        if ( v10 )
          NextItem = RankPopup::getNextItem(v10, 0);
        else
          NextItem = BrawlPassPopup::getNextItem(*(a1 + 344), 0, -1);
        v16 = NextItem == a1;
      }
      else
      {
        v16 = 0;
      }
      *(TextFieldByName + 8) = v16;
    }
    v17 = *(a1 + 336);
    if ( v17 )
    {
      v18 = (v17 + 412);
    }
    else
    {
      v19 = *(a1 + 344);
      v20 = v19 + 416;
      v21 = v19 + 408;
      if ( *(a1 + 352) == 9 )
        v21 = v20;
      v18 = (v21 + 4);
    }
    if ( *(a1 + 356) == *v18 )
      *(a1 + 384) = v1;
  }
LABEL_31:
  MovieClip::setChildVisible(v1, "icon_lock", v8 == 0);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  result = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
  v26 = v8 != 5 && (v7 < 2 || *(a1 + 360) == -1 || *(a1 + 360) >= result);
  *(a1 + 64) = v26;
  return result;
}

//----- (0000000000712058) ----------------------------------------------------
float __fastcall RankItem::getScrollAreaX(__int64 a1)
{
  return DisplayObject::getX(*(a1 + 48));
}

//----- (000000000075CB6C) ----------------------------------------------------
void __fastcall RankItem::buttonPressed(__int64 a1)
{
  __int64 Instance; // x0
  int v3; // w23
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 *v6; // x0
  int v7; // w2
  __int64 GoalByIndex; // x22
  __int64 v9; // x24
  __int64 v10; // x20
  __int64 v11; // x0
  __int64 FirstValidReward; // x20
  _DWORD *v13; // x21
  __int64 v14; // x0
  __int64 *FirstCollectable; // x0
  __int64 v16; // x19
  __int64 v17; // x0
  __int64 *v18; // x23
  int v19; // w24
  int v20; // w25
  int DependsOnIndex; // w0
  __int64 v22; // x0
  __int64 v23; // x24
  __int64 ItemByGoal; // x0
  __int64 *v25; // x23
  __int64 v26; // x25
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x24
  __int64 v30; // x25
  __int64 v31; // x22
  __int64 v32; // x23
  __int64 v33; // x0
  __int64 v34; // x8
  __int64 v35; // x24
  int v36; // w4
  __int64 v37; // x21
  __int64 v38; // x0
  int v39; // w1
  __int64 v40; // x22
  __int64 v41; // x0
  __int64 v42; // x1
  char v43; // w2
  char v44; // w4
  __int64 v45; // x20
  __int64 v46; // x0
  __int64 v47; // x8
  __int64 v48; // x21
  int v49; // w3
  __int64 v50; // x19
  char *v51; // x0
  __int64 MovieClipByName; // x0
  __int64 v53; // x20
  int CurrentFrame; // w1
  __int64 v55; // x19
  float v56; // s0
  float v57; // s0
  __int64 v58; // x19
  float v59; // s0
  __int64 v60; // x19
  float v61; // s0
  __int64 v62; // x8
  void *String; // x1
  __int64 v64; // x0
  int TotalFrames; // w0
  __int64 v66; // x20
  char *v67; // x0

  GameButton::buttonPressed(a1);
  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  v3 = RankItem::resolveState(a1);
  v4 = HomeMode::getInstance();
  v5 = *(a1 + 344);
  v6 = *(*(v4 + 48) + 88LL);
  if ( v5 )
    v7 = *(v5 + 432);
  else
    v7 = 0;
  GoalByIndex = LogicGoals::getGoalByIndex(v6, *(a1 + 352), v7, *(a1 + 356));
  v9 = *(HomeMode::getInstance() + 48);
  v10 = *(GoalByIndex + 96);
  v11 = HomeMode::getInstance();
  FirstValidReward = LogicRewards::getFirstValidReward(v10, *(v11 + 48));
  v13 = **(*(GoalByIndex + 96) + 8LL);
  if ( v3 == 3 )
  {
    v17 = HomeMode::getInstance();
    HomeMode::getHomeScreen(v17);
    if ( (HomeScreen::checkAndPromptForDemoAccount() & 1) != 0 )
      return;
    if ( LogicMilestone::getDependsOnIndex(GoalByIndex) != -1 )
    {
      v18 = *(v9 + 88);
      v19 = *(a1 + 352);
      v20 = *(GoalByIndex + 88);
      DependsOnIndex = LogicMilestone::getDependsOnIndex(GoalByIndex);
      v22 = LogicGoals::getGoalByIndex(v18, v19, v20, DependsOnIndex);
      if ( v22 )
      {
        v23 = v22;
        ItemByGoal = BrawlPassPopup::getItemByGoal(*(a1 + 344), v22);
        if ( ItemByGoal )
        {
          v25 = ItemByGoal;
          if ( RankItem::resolveState(ItemByGoal) != 5 )
          {
            v26 = *(v23 + 96);
            v27 = HomeMode::getInstance();
            v28 = LogicRewards::getFirstValidReward(v26, *(v27 + 48));
            v29 = *(v23 + 96);
            v30 = v28;
            HomeMode::getInstance();
            if ( v30 == LogicRewards::getRewardForTrackDisplay(v29) )
            {
              v55 = v25[42];
              if ( v55 )
              {
                v56 = DisplayObject::getX(v25);
                RankPopup::scrollTo(v55, v56, 0.5);
              }
              else
              {
                v60 = v25[43];
                v61 = DisplayObject::getX(v25[6]);
                BrawlPassPopup::scrollTo(v60, v61, 0.5);
              }
              v62 = v25[12];
              if ( v25[48] != v62 )
                v25[49] = 0x4080000000000000LL;
              v25[48] = v62;
              v50 = GUI::getInstance();
              v51 = "TID_RANK_COLLECT_PREVIOUS_REWARD_SPECIFIC";
              goto LABEL_53;
            }
          }
        }
      }
    }
    if ( v13 == FirstValidReward )
    {
      if ( ***(*(GoalByIndex + 96) + 8LL) != 12 )
      {
        v45 = HomeMode::getInstance();
        v46 = ___Znwm(0x30u);
        v47 = *(a1 + 344);
        v48 = v46;
        if ( v47 )
          v49 = *(v47 + 432);
        else
          v49 = 0;
        LogicClaimRankUpRewardCommand::LogicClaimRankUpRewardCommand(v46, *(a1 + 352), 0, v49, *(a1 + 356));
        HomeMode::addCommand(v45, v48);
        return;
      }
      v37 = GUI::getInstance();
      v38 = ___Znwm(0x1E0u);
      if ( *(a1 + 352) == 9 )
        v39 = 4;
      else
        v39 = 3;
      v40 = v38;
      SelectHeroPopup::SelectHeroPopup(v38, v39, 0, 0, 0, 0, *(FirstValidReward + 4), *(a1 + 356));
      v41 = v37;
      v42 = v40;
      v43 = 0;
      v44 = 0;
    }
    else
    {
      v31 = GUI::getInstance();
      v32 = ___Znwm(0x190u);
      v33 = ___Znwm(0x28u);
      v34 = *(a1 + 344);
      v35 = v33;
      if ( v34 )
        v36 = *(v34 + 432);
      else
        v36 = 0;
      ClaimRankRewardPopupHandler::ClaimRankRewardPopupHandler(
        v33,
        v13,
        FirstValidReward,
        *(a1 + 352),
        v36,
        *(a1 + 356));
      PurchaseOfferPopup::PurchaseOfferPopup(v32, 3, 1, v35);
      v43 = 1;
      v44 = 1;
      v41 = v31;
      v42 = v32;
    }
    GUI::showPopup(v41, v42, v43, 0, v44);
    return;
  }
  if ( v3 != 5 )
  {
    if ( *v13 <= 0x1Au && ((1 << *v13) & 0x5000018) != 0 )
    {
      RankItem::showRewardPreview(a1);
      return;
    }
    if ( !v3 )
    {
      v50 = GUI::getInstance();
      v51 = "TID_BRAWL_PASS_UNLOCK_PASS";
LABEL_53:
      String = StringTable::getString(v51);
      v64 = v50;
LABEL_54:
      GUI::showFloaterTextAtDefaultPos(v64, String, -1, 0.0);
      return;
    }
    if ( v3 == 4 )
    {
      v14 = *(a1 + 336);
      if ( v14 )
      {
        FirstCollectable = RankPopup::getFirstCollectable(v14);
        v16 = FirstCollectable[42];
        if ( !v16 )
          goto LABEL_47;
      }
      else
      {
        FirstCollectable = BrawlPassPopup::getFirstCollectable(*(a1 + 344), *(a1 + 352) == 9);
        if ( !FirstCollectable )
        {
LABEL_48:
          v50 = GUI::getInstance();
          v51 = "TID_RANK_COLLECT_PREVIOUS_REWARD";
          goto LABEL_53;
        }
        v16 = FirstCollectable[42];
        if ( !v16 )
        {
LABEL_47:
          v58 = FirstCollectable[43];
          v59 = DisplayObject::getX(FirstCollectable[6]);
          BrawlPassPopup::scrollTo(v58, v59, 0.5);
          goto LABEL_48;
        }
      }
      v57 = DisplayObject::getX(FirstCollectable);
      RankPopup::scrollTo(v16, v57, 0.5);
      goto LABEL_48;
    }
    if ( (v3 - 1) <= 1 )
    {
      if ( RankItem::resolveCtx(a1) != 8 )
      {
        MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "reward_placeholder");
        if ( MovieClipByName )
        {
          v53 = MovieClipByName;
          if ( MovieClip::getCurrentFrame(MovieClipByName) )
          {
            CurrentFrame = MovieClip::getCurrentFrame(v53);
            MovieClip::gotoAndPlayToFrameIndexAnyDirection(v53, CurrentFrame, 0);
            return;
          }
          TotalFrames = MovieClip::getTotalFrames(v53);
          MovieClip::gotoAndPlayToFrameIndexAnyDirection(v53, 0, TotalFrames - 1);
        }
      }
      v66 = GUI::getInstance();
      if ( (*(a1 + 352) - 9) >= 2 )
        v67 = "TID_RANK_GET_MORE_TROPHIES";
      else
        v67 = "TID_BRAWL_PASS_GET_MORE_POINTS";
      String = StringTable::getString(v67);
      v64 = v66;
      goto LABEL_54;
    }
  }
}
// 75CC5C: conditional instruction was optimized away because w23.4 is in (1..2|==4|>=6u)

//----- (00000000008760BC) ----------------------------------------------------
void *__fastcall RankItem::update(__int64 a1, long double a2)
{
  float v3; // s8
  void *result; // x0
  __int64 v5; // x20
  float v6; // s0
  float v7; // s0
  float v8; // s8
  float v9; // s9
  float v10; // s0
  __int64 v11; // x0

  v3 = *&a2;
  result = GemOfferItem::update(*(a1 + 368), a2);
  v5 = *(a1 + 384);
  if ( v5 )
  {
    if ( !*(a1 + 400) )
    {
      v6 = *(a1 + 392) + (fminf(v3, 0.018) * 7.0);
      *(a1 + 392) = v6;
      if ( v6 > 0.3 )
      {
        v7 = __sinf(v6 + -0.3) + 1.0;
        v8 = (v7 * 0.04) + 1.0;
        v9 = v7 * 0.2;
        DisplayObject::setScale(v5, v8);
        result = ColorTransform::setAddColor((*(a1 + 384) + 9LL), v9, v9, v9);
        v10 = *(a1 + 396);
        if ( (v10 * 7.0) < *(a1 + 392) && v8 < 1.05 && v8 > 0.95 && v10 > 0.0 )
        {
          v11 = *(a1 + 384);
          *(a1 + 396) = 0;
          DisplayObject::setScale(v11, 1.0);
          result = ColorTransform::setAddColor((*(a1 + 384) + 9LL), 0.0, 0.0, 0.0);
          *(a1 + 384) = 0;
        }
      }
    }
  }
  return result;
}

//----- (000000000088A8EC) ----------------------------------------------------
__int64 __fastcall RankItem::touchPressed(_DWORD *a1, __int64 a2)
{
  a1[98] = 0;
  *(a1 + 400) = 1;
  return GameButton::touchPressed(a1, a2);
}

//----- (00000000008915F0) ----------------------------------------------------
void __fastcall RankItem::refresh(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x8
  __int64 *v4; // x0
  int v5; // w2
  __int64 v6; // x20
  __int64 RewardForTrackDisplay; // x0
  _QWORD *v8; // x8
  __int64 v9; // x20
  __int64 v10; // x21
  int v11; // w0
  __int64 MovieClipByName; // x0
  __int64 v13; // x20
  __int64 v14; // x22
  __int64 v15; // x21
  int ChildIndex; // w0
  __int64 v17; // x20
  float v18; // s8
  float v19; // s0
  __int64 v20; // x19
  float ScaleX; // s0
  __int64 v22; // x20
  __int64 v23; // x22
  __int64 v24; // x21
  int v25; // w0
  __int64 v26; // x19
  float v27; // s8
  float v28; // s0
  __int64 v29; // x21
  __int64 v30; // x0
  __int64 v31; // x22
  __int64 v32; // x24
  __int64 v33; // x23
  int v34; // w0
  __int64 v35; // x19
  float v36; // s8
  float v37; // s0
  __int64 v38; // x0
  __int64 TextFieldByName; // x19

  RankItem::refreshState(a1);
  Instance = HomeMode::getInstance();
  v3 = *(a1 + 344);
  v4 = *(*(Instance + 48) + 88LL);
  if ( v3 )
    v5 = *(v3 + 432);
  else
    v5 = 0;
  v6 = *(LogicGoals::getGoalByIndex(v4, *(a1 + 352), v5, *(a1 + 356)) + 96);
  HomeMode::getInstance();
  RewardForTrackDisplay = LogicRewards::getRewardForTrackDisplay(v6);
  v8 = *(a1 + 368);
  v9 = RewardForTrackDisplay;
  if ( v8 )
    (*(*v8 + 8LL))(v8, *(a1 + 368));
  *(a1 + 368) = 0;
  v10 = ___Znwm(0x60u);
  v11 = RankItem::resolveCtx(a1);
  GemOfferItem::GemOfferItem(v10, v9, v11, 0);
  *(a1 + 368) = v10;
  GemOfferItem::updateSprites(v10);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "notification");
  if ( MovieClipByName )
    *(MovieClipByName + 8) = 0;
  if ( *(a1 + 344) )
  {
    v13 = *(a1 + 96);
    v14 = MovieClip::getMovieClipByName(v13, "reward_item");
    v15 = *(*(a1 + 368) + 24LL);
    ChildIndex = Sprite::getChildIndex(v13, v14);
    Sprite::addChildAt(v13, v15, ChildIndex);
    *(v14 + 8) = 0;
    v17 = *(*(a1 + 368) + 24LL);
    v18 = DisplayObject::getX(v14);
    v19 = DisplayObject::getY(v14);
    DisplayObject::setXY(v17, v18, v19);
    v20 = *(*(a1 + 368) + 24LL);
    ScaleX = DisplayObject::getScaleX(v14);
    DisplayObject::setScale(v20, ScaleX);
  }
  else if ( RankItem::resolveCtx(a1) == 8 )
  {
    v22 = MovieClip::getMovieClipByName(*(a1 + 96), "reward_item");
    v23 = MovieClip::getMovieClipByName(v22, "reward_item_ph");
    v24 = *(*(a1 + 368) + 24LL);
    v25 = Sprite::getChildIndex(v22, v23);
    Sprite::addChildAt(v22, v24, v25);
    *(v23 + 8) = 0;
    v26 = *(*(a1 + 368) + 24LL);
    v27 = DisplayObject::getX(v23);
    v28 = DisplayObject::getY(v23);
    DisplayObject::setXY(v26, v27, v28);
  }
  else
  {
    v29 = MovieClip::getMovieClipByName(*(a1 + 96), "reward_placeholder");
    MovieClip::gotoAndStopFrameIndex(v29, 0);
    v30 = MovieClip::getMovieClipByName(v29, "popupitem_face");
    v31 = MovieClip::getMovieClipByName(v30, "reward_item");
    v32 = MovieClip::getMovieClipByName(v31, "shop_popupitem_ph");
    v33 = *(*(a1 + 368) + 24LL);
    v34 = Sprite::getChildIndex(v31, v32);
    Sprite::addChildAt(v31, v33, v34);
    *(v32 + 8) = 0;
    v35 = *(*(a1 + 368) + 24LL);
    v36 = DisplayObject::getX(v32);
    v37 = DisplayObject::getY(v32);
    DisplayObject::setXY(v35, v36, v37);
    v38 = MovieClip::getMovieClipByName(v29, "popupitem_desc");
    TextFieldByName = MovieClip::getTextFieldByName(v38, "txt");
    PurchaseOfferPopup::setupOfferDesc(TextFieldByName, v9);
    MovieClipHelper::scaleMultilineTextForHeight(TextFieldByName, 1);
  }
}

//----- (000000000097BBF4) ----------------------------------------------------
__int64 __fastcall RankItem::resolveCtxBasedOnQuantityAndType(__int64 a1, int a2, int a3)
{
  unsigned int v3; // w8
  __int64 result; // x0
  unsigned int v5; // w8
  bool v6; // cc

  if ( *(a1 + 352) == 6 )
  {
    v3 = *(a1 + 356) - 27;
    if ( v3 <= 0x28 && ((1LL << v3) & 0x10800102401LL) != 0 )
      return 8;
  }
  result = 6;
  if ( a2 == 12 )
  {
    if ( a3 < 75 )
      v5 = 6;
    else
      v5 = 7;
    v6 = a3 < 500;
LABEL_16:
    if ( v6 )
      return v5;
    else
      return 8;
  }
  if ( a2 != 9 )
  {
    if ( a2 != 1 )
      return result;
    if ( a3 < 150 )
      v5 = 6;
    else
      v5 = 7;
    v6 = a3 < 99999;
    goto LABEL_16;
  }
  if ( a3 >= 1000 )
    return 8;
  else
    return 6;
}
