//
// Group: RankedRewardTrackItem
// Total functions: 5
//

//----- (00000000001A7040) ----------------------------------------------------
__int64 __fastcall RankedRewardTrackItem::touchReleased(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  return Sprite::touchReleased(a1, a2);
}

//----- (00000000002BDB58) ----------------------------------------------------
void __fastcall RankedRewardTrackItem::~RankedRewardTrackItem(_QWORD *a1)
{
  RankedRewardTrackItem::~RankedRewardTrackItem(a1);
  ___ZdlPv(a1);
}

//----- (00000000003E5A34) ----------------------------------------------------
// Alternative name is '_ZN21RankedRewardTrackItemD1Ev'
double __fastcall RankedRewardTrackItem::~RankedRewardTrackItem(_QWORD *a1)
{
  __int64 v2; // x0
  _OWORD *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  void *v8; // x0
  __int64 v9; // x0
  void *v10; // x0

  *a1 = off_D75660;
  a1[12] = &off_D757E8;
  v3 = a1 + 23;
  v2 = a1[23];
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v4 = a1[24];
  a1[23] = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = a1[25];
  a1[24] = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = a1[26];
  a1[25] = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = a1[27];
  a1[26] = 0;
  if ( v7 )
  {
    LogicGemOffer::destruct(v7);
    v8 = a1[27];
    if ( v8 )
      ___ZdlPv(v8);
    a1[27] = 0;
  }
  v9 = a1[28];
  if ( v9 )
  {
    LogicGemOffer::destruct(v9);
    v10 = a1[28];
    if ( v10 )
      ___ZdlPv(v10);
    a1[28] = 0;
  }
  v3[1] = 0u;
  v3[2] = 0u;
  *v3 = 0u;
  a1[29] = -1;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D75660: using guessed type void (__fastcall *off_D75660[2])(RankedRewardTrackItem *__hidden this);
// D757E8: using guessed type __int64 (__fastcall *off_D757E8)(GUIContainer *__hidden this);

//----- (00000000005540EC) ----------------------------------------------------
void __fastcall RankedRewardTrackItem::buttonClicked(__int64 *a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 *v5; // x8

  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  if ( a1[25] == a2 )
  {
    v5 = a1 + 23;
LABEL_6:
    RankedRewardItem::printUnlockText(*v5);
    return;
  }
  if ( a1[26] == a2 )
  {
    v5 = a1 + 24;
    goto LABEL_6;
  }
}

//----- (0000000000674FE0) ----------------------------------------------------
// Alternative name is '_ZN21RankedRewardTrackItemC1EPK21LogicRankRewardConfigP27LogicPlayerRankedSeasonDataS2_'
__int64 __fastcall RankedRewardTrackItem::RankedRewardTrackItem(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  int v8; // w8
  __int64 MovieClip; // x0
  int v10; // w23
  int SeasonHighestRank; // w0
  int v12; // w20
  int v13; // w25
  __int64 v14; // x21
  int v15; // w22
  __int64 v16; // x0
  __int64 MovieClipByName; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  int v20; // w8
  __int64 v21; // x26
  __int64 v22; // x27
  __int64 v23; // x0
  __int64 v24; // x0
  int v25; // w8
  int v26; // w3
  int v27; // w20
  int v28; // w25
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  int v33; // w8
  __int64 v34; // x26
  __int64 v35; // x27
  __int64 v36; // x0
  __int64 v37; // x0
  int v38; // w3
  __int64 v39; // x0
  __int64 v40; // x0
  int v41; // w23
  int v42; // w25
  int v43; // w20
  int v44; // w24
  int v45; // w26
  __int64 v46; // x0
  __int64 v47; // x24
  int TotalFrames; // w0
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x0
  int v52; // w20
  __int64 v53; // x0
  __int64 v54; // x21
  int v55; // w1
  __int64 v56; // x0
  int v57; // w20
  __int64 result; // x0
  __int64 v59; // x0
  __int64 v60; // x22
  int v61; // w20
  __int64 v62; // x21
  __int64 v63; // x8
  __int64 v64; // x8
  __int64 v65; // x21
  __int64 v66; // x8
  __int64 v67; // x8
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x0
  int v72; // w20
  int v73; // w26
  __int64 v74; // x0
  __int64 v75; // x24
  int v76; // w0
  __int64 v77; // x0
  __int64 v78; // x25
  char v79; // w27
  __int64 v80; // x24
  int v81; // w0
  __int64 v82; // x0
  int v83; // w0
  __int64 v84; // x0
  __int64 v85; // x25
  int v86; // w0
  __int64 v87; // x0
  __int64 v88; // x26
  int v89; // w0
  __int64 v90; // x25
  __int64 v91; // x25
  int v92; // w0
  __int64 v93; // x0
  __int64 v94; // x26
  int v95; // w0
  __int64 v96; // x0
  int v97; // w0
  float v98; // s8
  float v99; // s8
  float v100; // s0
  __int64 v101; // x20
  float v102; // s0
  int v103; // [xsp+0h] [xbp-B0h]
  int v104; // [xsp+4h] [xbp-ACh]
  __int64 v105; // [xsp+8h] [xbp-A8h]
  float v106; // [xsp+18h] [xbp-98h] BYREF
  float v107; // [xsp+1Ch] [xbp-94h] BYREF
  float v108; // [xsp+20h] [xbp-90h] BYREF
  float v109; // [xsp+24h] [xbp-8Ch] BYREF
  _BYTE v110[16]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v111[16]; // [xsp+38h] [xbp-78h] BYREF
  __int64 v112; // [xsp+48h] [xbp-68h]

  v112 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v111, "sc/ui.sc");
  String::String(v110, "rank_bar_milestone");
  DropGUIContainer::DropGUIContainer(a1, v111, v110);
  String::~String(v110);
  String::~String(v111);
  v8 = -1;
  *a1 = off_D75660;
  *(a1 + 96) = &off_D757E8;
  *(a1 + 184) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 236) = -1;
  *(a1 + 232) = *(a2 + 8);
  if ( a4 )
    v8 = *(a4 + 8);
  v105 = a1 + 96;
  *(a1 + 236) = v8;
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClip::stopAll(MovieClip);
  v10 = *(a2 + 8);
  SeasonHighestRank = LogicPlayerRankedSeasonData::getSeasonHighestRank(a3);
  v12 = *(a2 + 8);
  v13 = SeasonHighestRank;
  v14 = a2;
  v15 = LogicPlayerRankedSeasonData::getSeasonHighestRank(a3);
  v16 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v16, "rank_icon_divider_1");
  v18 = MovieClip::getMovieClipByName(MovieClipByName, "rank_icon");
  PlayerInfo::setupRankIcon(v18, *(v14 + 8));
  v19 = ___Znwm(0x18u);
  v20 = *(v14 + 12);
  v21 = v19;
  *(v19 + 8) = 0;
  *(v19 + 16) = 0;
  *v19 = 17;
  *(v19 + 4) = v20;
  *(a1 + 216) = v19;
  v22 = ___Znwm(0x20u);
  v23 = GUIContainer::getMovieClip(a1);
  v24 = MovieClip::getMovieClipByName(v23, "rank_reward_sp_1");
  if ( v10 == v13 )
    v25 = 3;
  else
    v25 = 1;
  if ( v12 >= v15 )
    v26 = v25;
  else
    v26 = 4;
  v103 = v15;
  v104 = v12;
  RankedRewardItem::RankedRewardItem(v22, v21, v24, v26, *(v14 + 8));
  *(a1 + 184) = v22;
  if ( a4 )
  {
    v27 = *(a4 + 8);
    v28 = LogicPlayerRankedSeasonData::getSeasonHighestRank(a3);
    v29 = GUIContainer::getMovieClip(a1);
    v30 = MovieClip::getMovieClipByName(v29, "rank_icon_divider_2");
    v31 = MovieClip::getMovieClipByName(v30, "rank_icon");
    PlayerInfo::setupRankIcon(v31, *(a4 + 8));
    v32 = ___Znwm(0x18u);
    v33 = *(a4 + 12);
    v34 = v32;
    *(v32 + 8) = 0;
    *(v32 + 16) = 0;
    *v32 = 17;
    *(v32 + 4) = v33;
    *(a1 + 224) = v32;
    v35 = ___Znwm(0x20u);
    v36 = GUIContainer::getMovieClip(a1);
    v37 = MovieClip::getMovieClipByName(v36, "rank_reward_sp_2");
    if ( v27 == v28 )
      v38 = 3;
    else
      v38 = 1;
    RankedRewardItem::RankedRewardItem(v35, v34, v37, v38, *(a4 + 8));
    *(a1 + 192) = v35;
  }
  else
  {
    v39 = GUIContainer::getMovieClip(a1);
    MovieClip::setChildVisible(v39, "rank_icon_divider_2", 0);
    v40 = GUIContainer::getMovieClip(a1);
    MovieClip::setChildVisible(v40, "rank_reward_sp_2", 0);
  }
  if ( a3[11] + a3[12] <= 0 )
    goto LABEL_19;
  v41 = a3[3];
  v42 = a3[4];
  v43 = *(v14 + 8);
  v44 = a3[5];
  v45 = a3[6];
  if ( v43 < v41 && v43 < v44 )
  {
    v46 = GUIContainer::getMovieClip(a1);
    v47 = MovieClip::getMovieClipByName(v46, "low_mode_progress");
    TotalFrames = MovieClip::getTotalFrames(v47);
    MovieClip::gotoAndStopFrameIndex(v47, TotalFrames - 1);
    MovieClip::setChildVisible(v47, "mode_icon", 0);
    v49 = GUIContainer::getMovieClip(a1);
    MovieClip::setChildVisible(v49, "high_mode_progress", 0);
LABEL_19:
    v50 = GUIContainer::getMovieClip(a1);
    MovieClip::setChildVisible(v50, "low_mode_progress_icon", 0);
    v51 = GUIContainer::getMovieClip(a1);
    MovieClip::setChildVisible(v51, "high_mode_progress_icon", 0);
    goto LABEL_20;
  }
  v68 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v68, "low_mode_progress", 0);
  v69 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v69, "high_mode_progress", 0);
  v70 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v70, "low_mode_progress_icon", 0);
  v71 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v71, "high_mode_progress_icon", 0);
  if ( v43 <= v41 || v43 <= v44 )
  {
    v72 = v45 + 10000 * v44;
    v73 = v42 + 10000 * v41;
    if ( *(v14 + 8) == a3[5] )
    {
      v74 = GUIContainer::getMovieClip(a1);
      if ( v72 >= v73 )
      {
        v75 = MovieClip::getMovieClipByName(v74, "high_mode_progress");
        v81 = MovieClip::getTotalFrames(v75);
        MovieClip::gotoAndStopFrameIndex(v75, (v81 - 1) * a3[6] / 1000);
        v79 = 1;
        *(v75 + 8) = 1;
        v82 = GUIContainer::getMovieClip(a1);
        v78 = MovieClip::getMovieClipByName(v82, "high_mode_progress_icon");
      }
      else
      {
        v75 = MovieClip::getMovieClipByName(v74, "low_mode_progress");
        v76 = MovieClip::getTotalFrames(v75);
        MovieClip::gotoAndStopFrameIndex(v75, (v76 - 1) * a3[6] / 1000);
        *(v75 + 8) = 1;
        v77 = GUIContainer::getMovieClip(a1);
        v78 = MovieClip::getMovieClipByName(v77, "low_mode_progress_icon");
        v79 = 0;
      }
      v83 = MovieClip::getTotalFrames(v75);
      MovieClip::gotoAndStopFrameIndex(v78, (v83 - 1) * a3[6] / 1000);
      v80 = MovieClip::getMovieClipByName(v78, "mode_icon");
      MovieClip::gotoAndStop(v80, "team_mode");
      *(v78 + 8) = 1;
    }
    else
    {
      v80 = 0;
      v79 = 0;
    }
    if ( *(v14 + 8) == a3[3] )
    {
      v84 = GUIContainer::getMovieClip(a1);
      if ( v72 < v73 )
      {
        v85 = MovieClip::getMovieClipByName(v84, "high_mode_progress");
        v86 = MovieClip::getTotalFrames(v85);
        MovieClip::gotoAndStopFrameIndex(v85, (v86 - 1) * a3[4] / 1000);
        *(v85 + 8) = 1;
        v87 = GUIContainer::getMovieClip(a1);
        v88 = MovieClip::getMovieClipByName(v87, "high_mode_progress_icon");
        v89 = MovieClip::getTotalFrames(v88);
        MovieClip::gotoAndStopFrameIndex(v88, (v89 - 1) * a3[4] / 1000);
        v90 = MovieClip::getMovieClipByName(v88, "mode_icon");
        MovieClip::gotoAndStop(v90, "solo_mode");
LABEL_45:
        *(v88 + 8) = 1;
        goto LABEL_46;
      }
      v91 = MovieClip::getMovieClipByName(v84, "low_mode_progress");
      v92 = MovieClip::getTotalFrames(v91);
      MovieClip::gotoAndStopFrameIndex(v91, (v92 - 1) * a3[4] / 1000);
      *(v91 + 8) = 1;
      v93 = GUIContainer::getMovieClip(a1);
      v94 = MovieClip::getMovieClipByName(v93, "low_mode_progress_icon");
      v95 = MovieClip::getTotalFrames(v94);
      MovieClip::gotoAndStopFrameIndex(v94, (v95 - 1) * a3[4] / 1000);
      v90 = MovieClip::getMovieClipByName(v94, "mode_icon");
      MovieClip::gotoAndStop(v90, "solo_mode");
      *(v94 + 8) = 1;
      if ( (v79 & 1) != 0 )
      {
LABEL_46:
        if ( v80 )
        {
          if ( v90 )
          {
            DisplayObject::localToGlobal(v90, &v109, &v108, 1, 0.0, 0.0);
            DisplayObject::localToGlobal(v80, &v107, &v106, 1, 0.0, 0.0);
            v98 = vabds_f32(v109, v107);
            if ( v98 < 6.0 )
            {
              if ( v109 <= v107 )
              {
                v101 = v90;
                v99 = (v98 * -0.5) + 3.0;
                v100 = DisplayObject::getX(v80) + v99;
                v90 = v80;
                v80 = v101;
              }
              else
              {
                v99 = (v98 * -0.5) + 3.0;
                v100 = DisplayObject::getX(v90) + v99;
              }
              DisplayObject::setX(v90, v100);
              v102 = DisplayObject::getX(v80);
              DisplayObject::setX(v80, v102 - v99);
            }
          }
        }
        goto LABEL_20;
      }
    }
    else
    {
      if ( (v79 & 1) != 0 )
        goto LABEL_20;
      v90 = 0;
    }
    v96 = GUIContainer::getMovieClip(a1);
    v88 = MovieClip::getMovieClipByName(v96, "high_mode_progress");
    v97 = MovieClip::getTotalFrames(v88);
    MovieClip::gotoAndStopFrameIndex(v88, v97 - 1);
    goto LABEL_45;
  }
LABEL_20:
  v52 = *(v14 + 8);
  if ( v52 >= LogicPlayerRankedSeasonData::getSeasonHighestRank(a3) )
  {
    v57 = *(v14 + 8);
    result = LogicPlayerRankedSeasonData::getSeasonHighestRank(a3);
    if ( v57 != result )
      goto LABEL_25;
    v59 = GUIContainer::getMovieClip(a1);
    v60 = MovieClip::getMovieClipByName(v59, "season_record_progress");
    v61 = MovieClip::getTotalFrames(v60) - 1;
    v55 = (v61 * LogicPlayerRankedSeasonData::getSeasonHighestPermillage(a3)) / 1000;
    v56 = v60;
  }
  else
  {
    v53 = GUIContainer::getMovieClip(a1);
    v54 = MovieClip::getMovieClipByName(v53, "season_record_progress");
    v55 = MovieClip::getTotalFrames(v54) - 1;
    v56 = v54;
  }
  result = MovieClip::gotoAndStopFrameIndex(v56, v55);
LABEL_25:
  if ( v104 >= v103 )
  {
    v62 = ___Znwm(0x150u);
    GameButton::GameButton(v62);
    v63 = *(a1 + 184);
    *(a1 + 200) = v62;
    MovieClip::changeTimelineChild(*(a1 + 112), *(v63 + 16), v62);
    v64 = *(*(a1 + 184) + 16LL);
    *(v64 + 16) = xmmword_B99510;
    *(v64 + 32) = 0;
    *(v64 + 9) = -1;
    *(v64 + 13) = 0;
    *(v64 + 15) = 0;
    (*(**(a1 + 200) + 296LL))(*(a1 + 200), *(*(a1 + 184) + 16LL), 1);
    result = CustomButton::setButtonListener(*(a1 + 200), v105);
  }
  if ( *(a1 + 192) )
  {
    v65 = ___Znwm(0x150u);
    GameButton::GameButton(v65);
    v66 = *(a1 + 192);
    *(a1 + 208) = v65;
    MovieClip::changeTimelineChild(*(a1 + 112), *(v66 + 16), v65);
    v67 = *(*(a1 + 192) + 16LL);
    *(v67 + 16) = xmmword_B99510;
    *(v67 + 32) = 0;
    *(v67 + 9) = -1;
    *(v67 + 13) = 0;
    *(v67 + 15) = 0;
    (*(**(a1 + 208) + 296LL))(*(a1 + 208), *(*(a1 + 192) + 16LL), 1);
    return CustomButton::setButtonListener(*(a1 + 208), v105);
  }
  return result;
}
// B99510: using guessed type __int128 xmmword_B99510;
// D75660: using guessed type void (__fastcall *off_D75660[2])(RankedRewardTrackItem *__hidden this);
// D757E8: using guessed type __int64 (__fastcall *off_D757E8)(GUIContainer *__hidden this);
