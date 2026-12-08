//
// Group: TrophyRoadButton
// Total functions: 7
//

//----- (000000000044EF94) ----------------------------------------------------
// Alternative name is '_ZN16TrophyRoadButtonC1EP10GameButton'
void __fastcall TrophyRoadButton::TrophyRoadButton(__int64 a1, __int64 a2)
{
  *(a1 + 24) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 32) = -1;
  *(a1 + 56) = -1;
  *(a1 + 8) = xmmword_B9A100;
  *a1 = a2;
  TrophyRoadButton::refreshScore(a1, 1);
}
// B9A100: using guessed type __int128 xmmword_B9A100;

//----- (000000000045313C) ----------------------------------------------------
__int64 TrophyRoadButton::getTrophyIcon()
{
  return 0;
}

//----- (000000000045BC0C) ----------------------------------------------------
void __fastcall TrophyRoadButton::update(__int64 a1, float a2)
{
  __int64 v4; // x8
  __int64 v5; // x20
  float v6; // s9
  float v7; // s0
  float v8; // s0

  TrophyRoadButton::refreshScore(a1, 0);
  v4 = *(a1 + 40);
  if ( v4 )
  {
    v5 = *(v4 + 24);
    if ( v5 )
    {
      v6 = *(a1 + 48);
      v7 = *(a1 + 52) + a2;
      *(a1 + 52) = v7;
      v8 = __sinf(v7 * 7.0);
      DisplayObject::setScale(v5, v6 + (v8 * 0.07));
    }
  }
}

//----- (0000000000513D80) ----------------------------------------------------
// Alternative name is '_ZN16TrophyRoadButtonD1Ev'
long double __fastcall TrophyRoadButton::~TrophyRoadButton(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 24);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 40);
  *(a1 + 24) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *a1 = 0;
  *(a1 + 24) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 32) = -1;
  *(a1 + 56) = -1;
  *(a1 + 8) = xmmword_B9A100;
  return *&xmmword_B9A100;
}
// B9A100: using guessed type __int128 xmmword_B9A100;

//----- (000000000058378C) ----------------------------------------------------
void __fastcall TrophyRoadButton::refreshScore(_DWORD *a1, char a2)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int v6; // w24
  signed int v7; // w20
  __int64 v8; // x23
  __int64 Instance; // x0
  int TotalPendingDataGainedByTarget; // w22
  int v11; // w8
  __int64 v12; // x21
  int v13; // w25
  void *String; // x0
  __int64 TextFieldByName; // x0
  _DWORD *v16; // x22
  signed int v17; // w24
  __int64 v18; // x0
  int v19; // w8
  int v20; // w9
  __int64 v21; // x26
  int TotalFrames; // w0
  __int64 v23; // x27
  _QWORD *SoundByName; // x0
  char v25; // w21
  __int64 *v26; // x27
  __int64 v27; // x28
  __int64 *v28; // x0
  __int64 v29; // x27
  int v30; // w25
  int v31; // w8
  __int64 v32; // x26
  _QWORD *v33; // x0
  __int64 v34; // x0
  __int64 GoalByIndex; // x0
  __int64 v36; // x25
  int League; // w26
  __int64 v38; // x0
  int HighestCompletedGoalIndex; // w24
  int v40; // w28
  __int64 v41; // x0
  __int64 v42; // x23
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x25
  __int64 v46; // x0
  __int64 v47; // x26
  __int64 RewardForTrackDisplay; // x0
  long double v49; // q0
  float v50; // s8
  long double Height; // q0
  float v52; // s9
  long double v53; // q0
  float v54; // s8
  long double Width; // q0
  float *v56; // x26
  float *v57; // x22
  __int64 v58; // x27
  float MidX; // s0
  float v60; // s8
  float MidY; // s9
  float v62; // s0
  __int64 v63; // x0
  __int64 v64; // x0
  _QWORD *v65; // x8
  _DWORD *v66; // x22
  __int64 v67; // x0
  __int64 v68; // x8
  __int64 v69; // x23
  __int64 v70; // x0
  long double v71; // q0
  float v72; // s8
  long double v73; // q0
  float v74; // s9
  long double v75; // q0
  float v76; // s8
  long double v77; // q0
  float v78; // s8
  __int64 v79; // x8
  float *v80; // x20
  float *v81; // x21
  __int64 v82; // x19
  float v83; // s0
  float v84; // s8
  float v85; // s9
  float v86; // s0
  __int64 v87; // [xsp+0h] [xbp-B0h]
  __int64 v88; // [xsp+10h] [xbp-A0h]
  __int64 MovieClipByName; // [xsp+20h] [xbp-90h]
  _BYTE v90[16]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v91[16]; // [xsp+38h] [xbp-78h] BYREF
  __int64 v92; // [xsp+48h] [xbp-68h]

  v92 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v88 = *(HomeMode::getInstance() + 48);
  Home = LogicHomeMode::getHome(v88);
  PlayerData = LogicClientHome::getPlayerData(Home);
  v6 = *(PlayerData + 8);
  v7 = *(PlayerData + 160);
  v8 = PlayerData;
  Instance = GUI::getInstance();
  TotalPendingDataGainedByTarget = GUI::getTotalPendingDataGainedByTarget(Instance, 4);
  v11 = LogicDailyData::getIntValue(v8, 4, 0) + TotalPendingDataGainedByTarget;
  if ( (a2 & 1) != 0 )
  {
    a1[2] = v6 - v11;
  }
  else if ( a1[2] == v6 )
  {
    return;
  }
  v12 = *(*a1 + 96LL);
  v13 = v6 - (v11 & ~(v11 >> 31));
  String = StringTable::getString("TID_HOMESCREEN_LEAGUE_BUTTON_TITLE");
  MovieClip::setText(v12, "title_txt", String);
  TextFieldByName = MovieClip::getTextFieldByName(*(*a1 + 96LL), "icon_league_reward");
  v16 = TextFieldByName;
  if ( TextFieldByName )
    *(TextFieldByName + 72) = 0;
  if ( v13 <= v7 )
    v17 = v7;
  else
    v17 = v13;
  MovieClipByName = MovieClip::getMovieClipByName(*(*a1 + 96LL), "trophy_container");
  v18 = MovieClip::getMovieClipByName(*(*a1 + 96LL), "rankup_anim");
  v19 = a1[3];
  v20 = a1[4];
  v21 = v18;
  if ( v20 == -1 )
  {
    a1[4] = v19;
    MovieClip::gotoAndStopFrameIndex(v18, 0);
    goto LABEL_13;
  }
  if ( v19 <= v20 )
  {
LABEL_13:
    v25 = 0;
    goto LABEL_14;
  }
  a1[4] = v19;
  TotalFrames = MovieClip::getTotalFrames(v18);
  MovieClip::gotoAndPlayFrameIndex(v21, 0, TotalFrames - 1);
  v23 = SoundManager::sm_pInstance;
  String::String(v91, "Trophy_rank_up_home");
  SoundByName = LogicDataTables::getSoundByName(v91, 0);
  SoundManager::playSound(v23, SoundByName, -1, -1, 1.0, 0.0, 1.0);
  String::~String(v91);
  v25 = 1;
LABEL_14:
  v26 = *(*(HomeMode::getInstance() + 48) + 88LL);
  v27 = MovieClip::getMovieClipByName(v21, "rank_icon");
  v87 = MovieClip::getMovieClipByName(v21, "rank_icon_new");
  v28 = v26;
  v29 = MovieClipByName;
  v30 = GoalList::setGoal(v28, MovieClipByName, 6, v13, v17, 0, 0, v27, v87, a1[5]);
  if ( (v25 & 1) == 0 )
  {
    v31 = a1[5];
    if ( v30 > v31 && v31 != -1 )
    {
      v32 = SoundManager::sm_pInstance;
      String::String(v90, "New_reward_home");
      v33 = LogicDataTables::getSoundByName(v90, 0);
      SoundManager::playSound(v32, v33, -1, -1, 1.0, 0.0, 1.0);
      String::~String(v90);
    }
  }
  a1[5] = v30;
  v34 = HomeMode::getInstance();
  GoalByIndex = LogicGoals::getGoalByIndex(*(*(v34 + 48) + 88LL), 6, 0, v30 - 2);
  if ( GoalByIndex )
  {
    v36 = GoalByIndex;
    League = LogicMilestone::getLeague(GoalByIndex);
    a1[3] = LogicMilestone::getTier(v36) + 10 * League;
  }
  v38 = HomeMode::getInstance();
  HighestCompletedGoalIndex = LogicGoals::getHighestCompletedGoalIndex(*(*(v38 + 48) + 88LL), 6, 0, v17);
  v40 = *(v8 + 20) - 2;
  v41 = HomeMode::getInstance();
  v42 = LogicGoals::getGoalByIndex(*(*(v41 + 48) + 88LL), 6, 0, *(v8 + 20) - 1);
  v43 = HomeMode::getInstance();
  v44 = LogicGoals::getGoalByIndex(*(*(v43 + 48) + 88LL), 6, 0, HighestCompletedGoalIndex + 1);
  v45 = v44;
  if ( !v44 )
    goto LABEL_26;
  if ( *(a1 + 3) )
  {
    if ( LogicMilestone::getIndex(v44) == a1[8] )
      goto LABEL_26;
    v46 = *(a1 + 3);
    if ( v46 )
      (*(*v46 + 8LL))(v46);
  }
  *(a1 + 3) = 0;
  a1[8] = LogicMilestone::getIndex(v45);
  v47 = ___Znwm(0x60u);
  RewardForTrackDisplay = LogicRewards::getRewardForTrackDisplay(*(v45 + 96));
  GemOfferItem::GemOfferItem(v47, RewardForTrackDisplay, 9, 0);
  *(a1 + 3) = v47;
  v49 = (*(*v16 + 96LL))(v16);
  v50 = *&v49;
  Height = DisplayObject::getHeight(*(*(a1 + 3) + 24LL));
  v52 = v50 / *&Height;
  v53 = (*(*v16 + 88LL))(v16);
  v54 = *&v53;
  Width = DisplayObject::getWidth(*(*(a1 + 3) + 24LL));
  DisplayObject::setScale(*(*(a1 + 3) + 24LL), fminf(v52, v54 / *&Width));
  Sprite::addChildAt(*(*a1 + 96LL), *(*(a1 + 3) + 24LL), v16[14] + 1);
  v56 = ___Znwm(0x10u);
  Rect::Rect(v56);
  DisplayObject::getBounds(v16, *(*a1 + 96LL), v56, 0);
  v57 = ___Znwm(0x10u);
  Rect::Rect(v57);
  DisplayObject::getBounds(*(*(a1 + 3) + 24LL), 0, v57, 0);
  v58 = *(*(a1 + 3) + 24LL);
  MidX = Rect::getMidX(v56);
  v60 = MidX - Rect::getMidX(v57);
  MidY = Rect::getMidY(v56);
  v62 = Rect::getMidY(v57);
  v63 = v58;
  v29 = MovieClipByName;
  DisplayObject::setXY(v63, v60, MidY - v62);
  Rect::~Rect(v56);
  ___ZdlPv(v56);
  Rect::~Rect(v57);
  ___ZdlPv(v57);
LABEL_26:
  if ( HighestCompletedGoalIndex <= v40 )
  {
    MovieClip::gotoAndStop(v29, "trophy_road_inprogress");
  }
  else
  {
    MovieClip::gotoAndStop(v29, "trophy_road_ready");
    if ( v45 != v42 && (!*(a1 + 5) || LogicMilestone::getIndex(v42) != a1[14]) )
    {
      v64 = MovieClip::getTextFieldByName(v29, "icon_league_reward_big");
      v65 = *(a1 + 5);
      v66 = v64;
      if ( v65 )
        (*(*v65 + 8LL))(v65, *(a1 + 5));
      *(a1 + 5) = 0;
      a1[14] = LogicMilestone::getIndex(v42);
      v67 = ___Znwm(0x60u);
      v68 = *(v42 + 96);
      v69 = v67;
      v70 = LogicRewards::getRewardForTrackDisplay(v68);
      GemOfferItem::GemOfferItem(v69, v70, 9, 0);
      *(a1 + 5) = v69;
      v71 = (*(*v66 + 96LL))(v66);
      v72 = *&v71;
      v73 = DisplayObject::getHeight(*(*(a1 + 5) + 24LL));
      v74 = v72 / *&v73;
      v75 = (*(*v66 + 88LL))(v66);
      v76 = *&v75;
      v77 = DisplayObject::getWidth(*(*(a1 + 5) + 24LL));
      v78 = fminf(v74, v76 / *&v77);
      DisplayObject::setScale(*(*(a1 + 5) + 24LL), v78);
      v79 = *(a1 + 5);
      *(a1 + 12) = v78;
      Sprite::addChildAt(v29, *(v79 + 24), v66[14] + 1);
      v80 = ___Znwm(0x10u);
      Rect::Rect(v80);
      DisplayObject::getBounds(v66, v29, v80, 0);
      v81 = ___Znwm(0x10u);
      Rect::Rect(v81);
      DisplayObject::getBounds(*(*(a1 + 5) + 24LL), 0, v81, 0);
      v82 = *(*(a1 + 5) + 24LL);
      v83 = Rect::getMidX(v80);
      v84 = v83 - Rect::getMidX(v81);
      v85 = Rect::getMidY(v80);
      v86 = Rect::getMidY(v81);
      DisplayObject::setXY(v82, v84, v85 - v86);
      Rect::~Rect(v80);
      ___ZdlPv(v80);
      Rect::~Rect(v81);
      ___ZdlPv(v81);
    }
  }
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000705040) ----------------------------------------------------
__int64 __fastcall TrophyRoadButton::getLeagueIcon(__int64 a1)
{
  return MovieClip::getMovieClipByName(*(*a1 + 96LL), "rankup_anim");
}

//----- (000000000091C304) ----------------------------------------------------
__int64 __fastcall TrophyRoadButton::getButton(__int64 a1)
{
  return *a1;
}
