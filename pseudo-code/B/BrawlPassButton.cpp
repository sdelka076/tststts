//
// Group: BrawlPassButton
// Total functions: 10
//

//----- (00000000002464CC) ----------------------------------------------------
__int64 __fastcall BrawlPassButton::getRewardCode(__int64 a1, __int64 a2, char a3)
{
  int v3; // w20

  if ( a2 )
  {
    v3 = *(a2 + 84);
    return (10000 * v3 + 10 * LogicMilestone::getIndex(a2)) & 0xFFFFFFFE | a3 & 1;
  }
  else if ( (a3 & 1) != 0 )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return 4294967294LL;
  }
}

//----- (00000000002A8220) ----------------------------------------------------
__int64 __fastcall BrawlPassButton::getTargetIcon(__int64 a1)
{
  __int64 result; // x0

  result = MovieClip::getMovieClipByName(*(*a1 + 96LL), "icon_token");
  if ( !result || !*(result + 48) )
    return *(*a1 + 96LL);
  return result;
}

//----- (00000000004496D0) ----------------------------------------------------
__int64 __fastcall BrawlPassButton::refresh(__int64 *a1, char a2)
{
  __int64 Home; // x27
  __int64 PlayerData; // x21
  int CurrentBrawlPassSeason; // w26
  _DWORD *BrawlPassSeasonData; // x20
  __int64 Instance; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  _DWORD *v11; // x0
  bool v12; // w24
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 TopPopup; // x0
  bool v16; // w8
  int v17; // w22
  __int64 v18; // x0
  int TotalPendingDataGainedByTarget; // w20
  int v20; // w8
  int v21; // w25
  int v22; // w23
  __int64 v23; // x20
  __int64 v24; // x24
  int UnclaimedRewardCount; // w0
  char v26; // w0
  __int64 v27; // x8
  int v28; // w22
  char *v29; // x1
  __int64 MovieClipByName; // x0
  __int64 v31; // x20
  __int64 TextFieldByName; // x28
  __int64 v33; // x21
  int Progress; // w20
  int v35; // w23
  _BYTE *v36; // x27
  _BYTE *v37; // x21
  __int64 v38; // x20
  __int64 ConfData; // x0
  int IntValue; // w20
  int ProgressTowardsNextReward; // w23
  __int64 v42; // x0
  __int64 v43; // x21
  __int64 v44; // x20
  void *String; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  int v49; // w26
  int v50; // w25
  __int64 v51; // x22
  __int64 v52; // x0
  char *v53; // x1
  __int64 v54; // x0
  int v55; // w20
  int v56; // w25
  __int64 v57; // x0
  __int64 v58; // x0
  int v59; // w20
  __int64 v60; // x20
  __int64 RewardForTrackDisplay; // x1
  __int64 v62; // x8
  __int64 v63; // x0
  int v64; // w21
  __int64 v65; // x0
  const char *v66; // x1
  __int64 v67; // x0
  __int64 v68; // x20
  int v69; // w28
  __int64 v70; // x22
  __int64 v71; // x21
  float ScaleX; // s0
  float v73; // s8
  long double Width; // q0
  int v75; // w8
  __int64 v76; // x0
  __int64 v77; // x20
  _QWORD *SoundByName; // x0
  __int64 v79; // x8
  __int64 v80; // x0
  __int64 v81; // x0
  __int64 result; // x0
  __int64 v83; // x0
  __int64 v84; // x0
  int v85; // [xsp+0h] [xbp-4A0h]
  int v86; // [xsp+0h] [xbp-4A0h]
  int v87; // [xsp+44h] [xbp-45Ch]
  int v88; // [xsp+48h] [xbp-458h]
  int v89; // [xsp+4Ch] [xbp-454h]
  __int64 v90; // [xsp+50h] [xbp-450h]
  __int64 v91; // [xsp+58h] [xbp-448h]
  __int64 v92; // [xsp+60h] [xbp-440h]
  _BYTE *v93; // [xsp+68h] [xbp-438h]
  char v94; // [xsp+70h] [xbp-430h]
  char v95; // [xsp+74h] [xbp-42Ch]
  __int64 v96; // [xsp+78h] [xbp-428h]
  int v97; // [xsp+84h] [xbp-41Ch]
  _DWORD v98[3]; // [xsp+90h] [xbp-410h] BYREF
  char v99; // [xsp+9Ch] [xbp-404h]
  int v100; // [xsp+A0h] [xbp-400h]
  char v101; // [xsp+A4h] [xbp-3FCh]
  __int64 v102; // [xsp+A8h] [xbp-3F8h]
  __int64 v103; // [xsp+B0h] [xbp-3F0h]
  _DWORD v104[3]; // [xsp+B8h] [xbp-3E8h] BYREF
  bool v105; // [xsp+C4h] [xbp-3DCh]
  int v106; // [xsp+C8h] [xbp-3D8h]
  char v107; // [xsp+CCh] [xbp-3D4h]
  __int64 v108; // [xsp+D0h] [xbp-3D0h]
  __int64 v109; // [xsp+D8h] [xbp-3C8h]
  _BYTE v110[16]; // [xsp+E0h] [xbp-3C0h] BYREF
  _QWORD v111[2]; // [xsp+F0h] [xbp-3B0h] BYREF
  _BYTE v112[16]; // [xsp+100h] [xbp-3A0h] BYREF
  _BYTE v113[16]; // [xsp+110h] [xbp-390h] BYREF
  _BYTE v114[16]; // [xsp+120h] [xbp-380h] BYREF
  _BYTE v115[152]; // [xsp+130h] [xbp-370h] BYREF
  _BYTE v116[16]; // [xsp+1C8h] [xbp-2D8h] BYREF
  _BYTE v117[16]; // [xsp+1D8h] [xbp-2C8h] BYREF
  _BYTE v118[16]; // [xsp+1E8h] [xbp-2B8h] BYREF
  _BYTE v119[152]; // [xsp+1F8h] [xbp-2A8h] BYREF
  _QWORD v120[2]; // [xsp+290h] [xbp-210h] BYREF
  _BYTE v121[16]; // [xsp+2A0h] [xbp-200h] BYREF
  _BYTE v122[16]; // [xsp+2B0h] [xbp-1F0h] BYREF
  _BYTE v123[16]; // [xsp+2C0h] [xbp-1E0h] BYREF
  _BYTE v124[152]; // [xsp+2D0h] [xbp-1D0h] BYREF
  _BYTE v125[16]; // [xsp+368h] [xbp-138h] BYREF
  _BYTE v126[16]; // [xsp+378h] [xbp-128h] BYREF
  _BYTE v127[16]; // [xsp+388h] [xbp-118h] BYREF
  _BYTE v128[152]; // [xsp+398h] [xbp-108h] BYREF
  __int64 v129; // [xsp+430h] [xbp-70h]

  v129 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v91 = *(HomeMode::getInstance() + 48);
  Home = LogicHomeMode::getHome(v91);
  PlayerData = LogicClientHome::getPlayerData(Home);
  CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
  BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, CurrentBrawlPassSeason);
  Instance = HomeMode::getInstance();
  v9 = LogicHomeMode::getHome(*(Instance + 48));
  v10 = LogicClientHome::getPlayerData(v9);
  v11 = LogicDailyData::getBrawlPassSeasonData(v10, CurrentBrawlPassSeason);
  if ( v11 )
    v12 = *(v11 + 24) != 0;
  else
    v12 = 0;
  v13 = GUI::getInstance();
  if ( GUI::getTopPopup(v13) )
  {
    v14 = GUI::getInstance();
    TopPopup = GUI::getTopPopup(v14);
    v16 = (*(*TopPopup + 376LL))(TopPopup) == 34;
  }
  else
  {
    v16 = 0;
  }
  *(*a1 + 64) = !v16;
  if ( BrawlPassSeasonData )
    v17 = BrawlPassSeasonData[1];
  else
    v17 = 0;
  v18 = GUI::getInstance();
  TotalPendingDataGainedByTarget = GUI::getTotalPendingDataGainedByTarget(v18, 2);
  v20 = LogicDailyData::getIntValue(PlayerData, 3, 0) + TotalPendingDataGainedByTarget;
  if ( v17 - v20 >= 0 )
    v21 = v17 - v20;
  else
    v21 = 0;
  v107 = 0;
  v106 = 0;
  v108 = 0;
  v109 = 0;
  v104[0] = 9;
  v104[1] = CurrentBrawlPassSeason;
  if ( v17 - v20 >= 0 )
    v22 = v20;
  else
    v22 = 0;
  v104[2] = v21;
  v105 = v12;
  TrackState::init(v104);
  v101 = 0;
  v100 = 0;
  v102 = 0;
  v103 = 0;
  v98[1] = CurrentBrawlPassSeason;
  v98[2] = v21;
  v98[0] = 10;
  v99 = 1;
  TrackState::init(v98);
  v24 = v102;
  v23 = v103;
  if ( v102 )
  {
    v97 = 0;
    UnclaimedRewardCount = 0;
  }
  else
  {
    UnclaimedRewardCount = LogicClaimTailRewardCommand::getUnclaimedRewardCount(v91, 10, CurrentBrawlPassSeason, -v22);
    v97 = 1;
  }
  v88 = v106;
  v89 = UnclaimedRewardCount;
  v87 = v100;
  if ( !v107 && UnclaimedRewardCount <= 0 && !v101 )
  {
    v94 = 0;
    v29 = "brawl_pass_inprogress";
    v27 = *(*a1 + 96);
LABEL_30:
    MovieClip::gotoAndStop(v27, v29);
    v28 = 0;
    goto LABEL_31;
  }
  v26 = HomePageGuide::showNotifications();
  v27 = *(*a1 + 96);
  if ( v17 || (v26 & 1) == 0 )
  {
    if ( (v26 & 1) != 0 )
      v29 = "brawl_pass_ready";
    else
      v29 = "brawl_pass_inprogress";
    v94 = v26;
    goto LABEL_30;
  }
  MovieClip::gotoAndStop(*(*a1 + 96), "brawl_pass_new_season");
  v28 = 1;
  v94 = 1;
LABEL_31:
  v96 = v23;
  MovieClipByName = MovieClip::getMovieClipByName(*(*a1 + 96), "tier_node");
  v31 = MovieClipByName;
  v95 = a2;
  if ( (a2 & 1) != 0 )
    MovieClip::stop(MovieClipByName);
  v90 = v31;
  TextFieldByName = MovieClip::getTextFieldByName(*(*a1 + 96), "value_txt");
  v33 = MovieClip::getMovieClipByName(*(*a1 + 96), "progress_bar");
  v92 = MovieClip::getMovieClipByName(*(*a1 + 96), "progress_bar_ready");
  if ( v24 )
  {
    Progress = LogicMilestone::getProgress(v24);
    v35 = v21 - LogicMilestone::getProgressStart(v24);
    v93 = v128;
    String::String(v127, str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8240);
    String::String(v126, str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8240);
    String::String(v125, str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8240);
    ProgressBarTween::ProgressBarTween(
      v128,
      v33,
      TextFieldByName,
      v35,
      v35,
      Progress,
      v127,
      v126,
      0.0,
      0,
      0,
      0,
      1,
      1,
      0,
      v125);
    String::~String(v125);
    String::~String(v126);
    String::~String(v127);
    v36 = v124;
    String::String(v123, str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8240);
    String::String(v122, str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8240);
    String::String(v121, str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8240);
    ProgressBarTween::ProgressBarTween(
      v124,
      v92,
      TextFieldByName,
      v35,
      v35,
      Progress,
      v123,
      v122,
      0.0,
      0,
      0,
      0,
      1,
      1,
      0,
      v121);
    String::~String(v121);
    String::~String(v122);
    String::~String(v123);
    v37 = v120;
    v38 = *(*a1 + 96);
    LogicMilestone::getIndex(v24);
    String::format(v120, "%i", v85);
    MovieClip::setText(v38, "tier_number_txt", v120);
  }
  else
  {
    ConfData = LogicClientHome::getConfData(Home);
    IntValue = LogicConfData::getIntValue(ConfData, 39);
    ProgressTowardsNextReward = LogicClaimTailRewardCommand::getProgressTowardsNextReward(
                                  v91,
                                  10,
                                  CurrentBrawlPassSeason,
                                  -v22);
    v93 = v119;
    String::String(v118, str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8240);
    String::String(v117, str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8240);
    String::String(v116, str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8240);
    ProgressBarTween::ProgressBarTween(
      v119,
      v33,
      TextFieldByName,
      ProgressTowardsNextReward,
      ProgressTowardsNextReward,
      IntValue,
      v118,
      v117,
      0.0,
      0,
      0,
      0,
      1,
      1,
      0,
      v116);
    String::~String(v116);
    String::~String(v117);
    String::~String(v118);
    v36 = v115;
    v37 = v114;
    String::String(v114, str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8240);
    String::String(v113, str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8240);
    String::String(v112, str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8240);
    v24 = 0;
    ProgressBarTween::ProgressBarTween(
      v115,
      v92,
      TextFieldByName,
      ProgressTowardsNextReward,
      ProgressTowardsNextReward,
      IntValue,
      v114,
      v113,
      0.0,
      0,
      0,
      0,
      1,
      1,
      0,
      v112);
    String::~String(v112);
    String::~String(v113);
  }
  String::~String(v37);
  ProgressBarTween::~ProgressBarTween(v36);
  ProgressBarTween::~ProgressBarTween(v93);
  v42 = MovieClip::getMovieClipByName(*(*a1 + 96), "notification");
  v43 = v42;
  *(v42 + 8) = 0;
  *(v42 + 64) = 0;
  if ( (v95 & 1) != 0 )
  {
    v44 = MovieClip::getTextFieldByName(v42, "txt_new");
    String = StringTable::getString("TID_SHOP_OFFER_NEW");
    MovieClipHelper::setTextAndScaleIfNecessary(v44, String, 0, 0);
    MovieClip::gotoAndStop(v43, "new");
  }
  if ( (HomePageGuide::showNotifications() & 1) == 0 )
    goto LABEL_46;
  v46 = HomeMode::getInstance();
  v47 = LogicHomeMode::getHome(*(v46 + 48));
  v48 = LogicClientHome::getPlayerData(v47);
  if ( (LogicQuests::hasNewQuests(*(v48 + 384)) & 1) != 0 )
  {
    MovieClip::gotoAndStop(v43, "new");
    *(v43 + 8) = 1;
    v49 = 2;
    goto LABEL_47;
  }
  if ( v88 + v89 + v87 >= 1 )
  {
    v50 = v28;
    v51 = MovieClip::getTextFieldByName(v43, "count_txt");
    String::format(v111, "%i", v86);
    v52 = v51;
    v28 = v50;
    MovieClipHelper::setTextAndScaleIfNecessary(v52, v111, 0, 0);
    String::~String(v111);
    if ( *(SessionStatics::sm_pInstance + 24) == 3 )
      v53 = "gold";
    else
      v53 = "red";
    MovieClip::gotoAndStop(v43, v53);
    v49 = 0;
    *(v43 + 8) = 1;
  }
  else
  {
LABEL_46:
    v49 = 0;
  }
LABEL_47:
  if ( v28 )
    v54 = v96;
  else
    v54 = v24;
  if ( v54 )
  {
    v55 = *(v54 + 84);
    v56 = (10000 * v55 + 10 * LogicMilestone::getIndex(v54)) & 0xFFFFFFFE | v94 & 1;
  }
  else if ( (v94 & 1) != 0 )
  {
    v56 = -1;
  }
  else
  {
    v56 = -2;
  }
  if ( (v97 | v28) != 1 )
    goto LABEL_58;
  v57 = a1[1];
  if ( !v57 )
  {
LABEL_72:
    a1[1] = 0;
    v60 = ___Znwm(0x60u);
    if ( v97 )
      RewardForTrackDisplay = a1[3];
    else
      RewardForTrackDisplay = LogicRewards::getRewardForTrackDisplay(*(v96 + 96));
    GemOfferItem::GemOfferItem(v60, RewardForTrackDisplay, 9, 0);
    v62 = *a1;
    a1[1] = v60;
    v63 = MovieClip::getMovieClipByName(*(v62 + 96), "brawl_pass_reward_icon");
    v64 = (v89 > 0) | v28;
    MovieClip::gotoAndStopFrameIndex(v63, v64);
    v65 = MovieClip::getMovieClipByName(*(*a1 + 96), "brawl_pass_reward_icon");
    if ( v64 )
      v66 = "subtle";
    else
      v66 = "idle";
    v67 = MovieClip::getMovieClipByName(v65, v66);
    v68 = MovieClip::getMovieClipByName(v67, "image_container");
    v69 = v28;
    v70 = MovieClip::getTextFieldByName(v68, "image_ph");
    v71 = *(a1[1] + 24);
    Sprite::addChild(v68, v71);
    ScaleX = DisplayObject::getScaleX(v71);
    v73 = (*(*v70 + 88LL))(v70) * ScaleX;
    Width = DisplayObject::getWidth(v71);
    DisplayObject::setScale(v71, v73 / *&Width);
    if ( v69 )
      v59 = 1;
    else
      v59 = v49;
    if ( (v97 & 1) != 0 )
      goto LABEL_70;
    goto LABEL_82;
  }
  if ( v56 != *(a1 + 4) )
  {
    (*(*v57 + 8LL))(v57);
    goto LABEL_72;
  }
LABEL_58:
  if ( v24 )
  {
    if ( v28 != 1 )
    {
      v58 = a1[1];
      if ( v58 )
      {
        (*(*v58 + 8LL))(v58);
        if ( v28 )
          v59 = 1;
        else
          v59 = v49;
        a1[1] = 0;
        if ( (v97 & 1) == 0 )
          goto LABEL_82;
LABEL_70:
        *(v90 + 8) = 0;
        MovieClip::setChildVisible(*(*a1 + 96), "tier_number_txt", 0);
        goto LABEL_86;
      }
    }
  }
  if ( v28 )
    v59 = 1;
  else
    v59 = v49;
  if ( v97 )
    goto LABEL_70;
LABEL_82:
  v75 = *(a1 + 4);
  if ( v56 != v75 && v75 != -1 )
  {
    v76 = GUI::getInstance();
    if ( !GUI::getTopPopup(v76) )
    {
      MovieClip::playOnce(v90);
      v77 = SoundManager::sm_pInstance;
      String::String(v110, "Brawl_Pass_tier_up");
      SoundByName = LogicDataTables::getSoundByName(v110, 0);
      SoundManager::playSound(v77, SoundByName, -1, -1, 1.0, 0.0, 1.0);
      String::~String(v110);
      v59 = 3;
    }
  }
LABEL_86:
  v79 = *a1;
  *(a1 + 4) = v56;
  MovieClip::setChildVisible(*(v79 + 96), "icon_brawl_pass", 1);
  MovieClip::setChildVisible(*(*a1 + 96), "icon_brawl_pass_free", 0);
  v80 = HomeMode::getInstance();
  v81 = LogicHomeMode::getHome(*(v80 + 48));
  result = LogicClientHome::getPlayerData(v81);
  if ( *(result + 384) )
  {
    v83 = HomeMode::getInstance();
    v84 = LogicHomeMode::getHome(*(v83 + 48));
    result = LogicClientHome::getPlayerData(v84);
  }
  if ( v59 )
    *(SessionStatics::sm_pInstance + 24) = v59;
  return result;
}
// 449AD8: variable 'v85' is possibly undefined
// 449D48: variable 'v86' is possibly undefined
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000005F9B08) ----------------------------------------------------
__int64 __fastcall BrawlPassButton::getRewardCode(__int64 a1, int a2, int a3, int a4)
{
  return (10000 * a2 + 10 * a4) | (a3 != 0);
}

//----- (0000000000603274) ----------------------------------------------------
bool BrawlPassButton::isEnabled()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  return LogicConfData::getIntValue(ConfData, 37, 0) == 0;
}

//----- (0000000000634B78) ----------------------------------------------------
// Alternative name is '_ZN15BrawlPassButtonD1Ev'
void __fastcall BrawlPassButton::~BrawlPassButton(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  void *v4; // x0

  v2 = *(a1 + 8);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 24);
  *(a1 + 8) = 0;
  if ( v3 )
  {
    LogicGemOffer::destruct(v3);
    v4 = *(a1 + 24);
    if ( v4 )
      ___ZdlPv(v4);
    *(a1 + 24) = 0;
  }
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = -1;
  *(a1 + 24) = 0;
}

//----- (0000000000705A3C) ----------------------------------------------------
// Alternative name is '_ZN15BrawlPassButtonC1EP10GameButton'
void __fastcall BrawlPassButton::BrawlPassButton(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 ConfData; // x0
  void *String; // x0
  void *v11; // x2

  *a1 = a2;
  *(a1 + 8) = 0;
  *(a1 + 16) = -1;
  *(a1 + 24) = 0;
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  LogicClientHome::getConfData(Home);
  LogicConfData::createBrawlPassTailReward();
  *(a1 + 24) = v6;
  v7 = HomeMode::getInstance();
  v8 = LogicHomeMode::getHome(*(v7 + 48));
  ConfData = LogicClientHome::getConfData(v8);
  if ( !LogicConfData::getIntValue(ConfData, 37, 0) )
    BrawlPassButton::refresh(a1, 1);
  String = StringTable::getString("TID_BRAWL_PASS_BUTTON");
  GameButton::setText(a2, "label_txt", String);
  v11 = StringTable::getString("TID_BRAWL_PASS_NEW_SEASON");
  GameButton::setText(a2, "new_season_txt", v11);
}
// 705A74: variable 'v6' is possibly undefined

//----- (00000000009019FC) ----------------------------------------------------
__int64 __usercall BrawlPassButton::getCurrentTrackState@<X0>(int a1@<W0>, __int64 a2@<X8>)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x22
  int CurrentBrawlPassSeason; // w21
  _DWORD *BrawlPassSeasonData; // x0
  int v9; // w22
  char v10; // w8
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  _DWORD *v14; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
  BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, CurrentBrawlPassSeason);
  if ( BrawlPassSeasonData )
  {
    v9 = BrawlPassSeasonData[1];
    if ( a1 == 10 )
    {
LABEL_3:
      v10 = 1;
      goto LABEL_8;
    }
  }
  else
  {
    v9 = 0;
    if ( a1 == 10 )
      goto LABEL_3;
  }
  v11 = HomeMode::getInstance();
  v12 = LogicHomeMode::getHome(*(v11 + 48));
  v13 = LogicClientHome::getPlayerData(v12);
  v14 = LogicDailyData::getBrawlPassSeasonData(v13, CurrentBrawlPassSeason);
  if ( v14 )
    v10 = *(v14 + 24);
  else
    v10 = 0;
LABEL_8:
  *(a2 + 20) = 0;
  *(a2 + 16) = 0;
  *(a2 + 24) = 0;
  *(a2 + 32) = 0;
  *a2 = a1;
  *(a2 + 4) = CurrentBrawlPassSeason;
  *(a2 + 8) = v9;
  *(a2 + 12) = v10;
  return TrackState::init(a2);
}

//----- (0000000000908740) ----------------------------------------------------
_DWORD *__fastcall BrawlPassButton::isPremiumUnlocked(int a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  _DWORD *result; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  result = LogicDailyData::getBrawlPassSeasonData(PlayerData, a1);
  if ( result )
    return (*(result + 24) != 0);
  return result;
}

//----- (000000000093D720) ----------------------------------------------------
__int64 __fastcall BrawlPassButton::update(__int64 *a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  __int64 result; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  result = LogicConfData::getIntValue(ConfData, 37, 0);
  *(*a1 + 8) = result == 0;
  if ( !result )
    return BrawlPassButton::refresh(a1, 0);
  return result;
}
