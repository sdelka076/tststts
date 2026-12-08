//
// Group: RankPopup
// Total functions: 33
//

//----- (00000000001902EC) ----------------------------------------------------
float RankPopup::getPointerOffset()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  float result; // s0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  result = -10.0;
  if ( !*(PlayerData + 8) )
    return 2.0;
  return result;
}

//----- (00000000001A010C) ----------------------------------------------------
__int64 __fastcall RankPopup::refreshIndices(_DWORD *a1)
{
  return RankIndices::refresh(a1 + 102, a1[105], a1[106]);
}

//----- (00000000001ADAA4) ----------------------------------------------------
void __fastcall RankPopup::openPreviewFor(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 v5; // x24
  __int64 *v6; // x22
  __int64 Rank; // x0
  __int64 RewardForTrackDisplay; // x23
  __int64 v9; // x0

  HomeMode::getInstance();
  v4 = *(a1 + 376);
  if ( *(v4 + 12) >= 1 )
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = *(*v4 + 8 * v5);
      Rank = RankItem::getRank(v6);
      RewardForTrackDisplay = LogicRewards::getRewardForTrackDisplay(*(Rank + 96));
      if ( LogicGemOffer::getSkin(RewardForTrackDisplay) )
      {
        if ( LogicGemOffer::getSkin(RewardForTrackDisplay) == a2 )
          break;
      }
      if ( !LogicGemOffer::getSkin(RewardForTrackDisplay) )
      {
        v9 = *(RewardForTrackDisplay + 8);
        if ( v9 == *(*(a2 + 168) + 88LL) && LogicCharacterData::getDefaultSkin(v9) == a2 )
          break;
      }
      v4 = *(a1 + 376);
      if ( ++v5 >= *(v4 + 12) )
        return;
    }
    RankItem::scrollToElement(v6, 1, 0);
    RankItem::showRewardPreview(v6);
  }
}

//----- (0000000000245CFC) ----------------------------------------------------
_QWORD *__fastcall RankPopup::getFadeIn(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x20
  __int64 v4; // x0

  v3 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v3);
  *(a2 + 8) = 0;
  v4 = ___Znwm(0x20u);
  *(v4 + 24) = 0;
  *(v4 + 16) = a2;
  *v4 = off_D53C90;
  *(v4 + 8) = 1043207291;
  ParallelExecution::add(v3, v4);
  return v3;
}
// D53C90: using guessed type void (__fastcall *off_D53C90[2])(FadeIn *__hidden this);

//----- (0000000000250240) ----------------------------------------------------
__int64 __fastcall RankPopup::scrollToPointer(__int64 a1)
{
  float v2; // s0
  __int64 v3; // x19
  float v4; // s8
  __int64 DragHandler; // x0
  float v6; // s9
  __int64 v7; // x0
  float v8; // s0

  v2 = DisplayObject::getX(*(a1 + 400));
  v3 = *(a1 + 368);
  v4 = fmaxf(v2, 540.0);
  DragHandler = ScrollArea::getDragHandler(v3);
  LODWORD(v6) = COERCE_UNSIGNED_INT128((*(*DragHandler + 144LL))(DragHandler));
  v7 = ScrollArea::getDragHandler(v3);
  v8 = (*(*v7 + 152LL))(v7);
  return ScrollArea::scrollTo(v3, v4, v6, v8, 0.0);
}

//----- (0000000000253CF8) ----------------------------------------------------
void __fastcall RankPopup::refresh(__int64 a1, char a2)
{
  __int64 v4; // x21
  __int64 v5; // x22
  __int64 *v6; // x20
  __int64 v7; // x8
  __int64 v8; // x22
  __int64 Instance; // x0
  signed int Progress; // w22
  __int64 v11; // x0
  __int64 Home; // x0
  signed int v13; // w20
  __int64 MovieClipByName; // x23
  __int64 v15; // x21
  float ScaleX; // s8
  float v17; // s0
  float v18; // s8
  long double Width; // q0
  float v20; // s8
  float v21; // s0
  float v22; // s8
  long double v23; // q0
  __int64 v24; // x21
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 PlayerData; // x0
  float v28; // s0
  float v29; // s8
  float v30; // s0
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x19
  __int64 TextFieldByName; // x21
  int v35; // [xsp+0h] [xbp-60h]
  _QWORD v36[3]; // [xsp+8h] [xbp-58h] BYREF

  v36[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(*(a1 + 376) + 12LL) )
  {
    RankIndices::refresh((a1 + 408), *(a1 + 420), *(a1 + 424));
    if ( (a2 & 1) == 0 )
    {
      v4 = *(a1 + 376);
      if ( *(v4 + 12) >= 1 )
      {
        v5 = 0;
        while ( 1 )
        {
          v6 = *(*v4 + 8 * v5);
          RankItem::refresh(v6);
          if ( RankItem::resolveState(v6) == 3 )
            break;
          v7 = *(v4 + 12);
          if ( ++v5 >= v7 )
          {
            if ( v7 < 1 )
              goto LABEL_16;
            goto LABEL_11;
          }
        }
        if ( v6 )
          goto LABEL_17;
        if ( *(v4 + 12) < 1 )
          goto LABEL_16;
LABEL_11:
        v8 = 0;
        while ( 1 )
        {
          v6 = *(*v4 + 8 * v8);
          RankItem::refresh(v6);
          if ( RankItem::resolveState(v6) == 2 )
            break;
          if ( ++v8 >= *(v4 + 12) )
            goto LABEL_16;
        }
        if ( v6 )
          goto LABEL_17;
      }
LABEL_16:
      v6 = *(**(a1 + 376) + 8LL * *(*(a1 + 376) + 12LL) - 8);
      if ( v6 )
LABEL_17:
        RankItem::scrollToElement(v6, 0, 0);
    }
    Instance = HomeMode::getInstance();
    Progress = LogicClaimRankUpRewardCommand::getProgress(*(Instance + 48), *(a1 + 420), *(a1 + 424));
    v11 = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(v11 + 48));
    v13 = *(LogicClientHome::getPlayerData(Home) + 8);
    MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 392), "bar_ath");
    v15 = MovieClip::getMovieClipByName(*(a1 + 392), "bar");
    ScaleX = DisplayObject::getScaleX(MovieClipByName);
    RankPopup::getTrackPoint(a1, Progress);
    v18 = v17 * ScaleX;
    Width = DisplayObject::getWidth(MovieClipByName);
    DisplayObject::setScaleX(MovieClipByName, v18 / *&Width);
    *(v15 + 8) = v13 > 0;
    if ( v13 >= 1 )
    {
      v20 = DisplayObject::getScaleX(v15);
      RankPopup::getTrackPoint(a1, v13);
      v22 = v21 * v20;
      v23 = DisplayObject::getWidth(v15);
      DisplayObject::setScaleX(v15, v22 / *&v23);
    }
    v24 = *(a1 + 400);
    v25 = HomeMode::getInstance();
    v26 = LogicHomeMode::getHome(*(v25 + 48));
    PlayerData = LogicClientHome::getPlayerData(v26);
    v28 = -10.0;
    if ( !*(PlayerData + 8) )
      v28 = 2.0;
    v29 = (v28 + *(a1 + 428)) + (*(***(a1 + 376) + 376LL) * -0.33);
    RankPopup::getTrackPoint(a1, v13);
    DisplayObject::setX(v24, v29 + v30);
    GUI::getInstance();
    v31 = MovieClip::getMovieClipByName(*(a1 + 400), "icon");
    v32 = *(a1 + 400);
    v33 = v31;
    TextFieldByName = MovieClip::getTextFieldByName(v32, "txt");
    String::format(v36, "%i", v35);
    GUI::setValueWithIcon(v33, TextFieldByName, v36);
    String::~String(v36);
  }
}
// 253E80: variable 'v17' is possibly undefined
// 253EC4: variable 'v21' is possibly undefined
// 253F34: variable 'v30' is possibly undefined
// 253F80: variable 'v35' is possibly undefined

//----- (0000000000289384) ----------------------------------------------------
__int64 __fastcall RankPopup::touchPressed(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  Instance = GUI::getInstance();
  GUI::removePopover(Instance);
  return PopupBase::touchPressed(a1, a2);
}

//----- (00000000002C0318) ----------------------------------------------------
void __fastcall RankPopup::createRanks(__int64 a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x0
  __int64 MovieClip; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  float v11; // s10
  float v12; // s8
  float v13; // s9
  __int64 v14; // x27
  __int64 v15; // x0
  __int64 v16; // x8
  int v17; // w8
  __int64 v18; // x21
  __int64 v19; // x20
  char v20; // w25
  __int64 v21; // x28
  __int64 v22; // x23
  __int64 v23; // x26
  int v24; // w22
  int v25; // w24
  __int64 v26; // x0
  unsigned __int64 v27; // x0
  __int64 *v28; // x8
  __int64 v29; // x9
  __int64 v30; // x11
  int v31; // w9
  _QWORD *v32; // x10
  __int64 v33; // x9
  bool v34; // cc
  __int64 v35; // x10
  _OWORD *v36; // x14
  __int64 *v37; // x13
  __int128 *v38; // x8
  __int64 v39; // x15
  __int128 v40; // q0
  __int128 v41; // q1
  __int64 v42; // t1
  unsigned __int64 v43; // x22
  __int64 *v44; // x8
  float v45; // s9
  float v46; // s0
  int League; // w25
  int v48; // w26
  int Tier; // w24
  int v50; // w0
  char *v51; // x1
  __int64 v52; // x24
  __int64 TextFieldByName; // x25
  __int64 v54; // x26
  int v55; // w22
  int v56; // w25
  __int64 v57; // x0
  unsigned __int64 v58; // x0
  __int64 *v59; // x8
  __int64 v60; // x9
  __int64 v61; // x11
  int v62; // w9
  _QWORD *v63; // x10
  __int64 v64; // x9
  __int64 v65; // x10
  _OWORD *v66; // x14
  __int64 *v67; // x13
  __int128 *v68; // x8
  __int64 v69; // x15
  __int128 v70; // q0
  __int128 v71; // q1
  __int64 v72; // t1
  unsigned __int64 v73; // x22
  __int64 *v74; // x8
  float v75; // s0
  int v76; // w25
  bool v77; // w22
  __int64 v78; // x0
  __int64 v79; // x25
  int v80; // w26
  __int64 *v81; // x20
  int Index; // w0
  _DWORD *v83; // x8
  float v84; // s0
  __int64 v85; // x20
  float v86; // s1
  float v87; // s0
  float v88; // s2
  float v89; // s10
  float v90; // s9
  float v91; // s0
  __int64 v92; // x20
  __int64 v93; // x21
  float v94; // s9
  long double Width; // q0
  float v96; // s9
  long double v97; // q0
  __int64 v98; // x0
  __int64 v99; // x8
  __int64 v100; // x20
  float v101; // s0
  float *ContentBounds; // x20
  float *v103; // x0
  float v104; // s0
  float v105; // s1
  float v106; // s2
  float v107; // s3
  float32x2_t *v108; // x20
  __int64 Instance; // x19
  int32x2_t v110; // d1
  __int64 v111; // [xsp+0h] [xbp-C0h]
  __int64 v112; // [xsp+8h] [xbp-B8h]
  __int64 v113; // [xsp+18h] [xbp-A8h]
  __int64 MovieClipByName; // [xsp+20h] [xbp-A0h]
  _BYTE v115[16]; // [xsp+28h] [xbp-98h] BYREF
  _QWORD v116[3]; // [xsp+38h] [xbp-88h] BYREF

  v116[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  RankPopup::destructRanks(a1);
  RankIndices::refresh((a1 + 408), *(a1 + 420), *(a1 + 424));
  v2 = ___Znwm(0x10u);
  *v2 = 0;
  v2[1] = 0;
  *(a1 + 376) = v2;
  v3 = ___Znwm(0x10u);
  *v3 = 0;
  v3[1] = 0;
  *(a1 + 384) = v3;
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "reward_item_ph");
  *(MovieClipByName + 8) = 0;
  v5 = GUIContainer::getMovieClip(a1);
  v113 = MovieClip::getMovieClipByName(v5, "divider_placeholder");
  *(v113 + 8) = 0;
  v6 = GUIContainer::getMovieClip(a1);
  v7 = MovieClip::getMovieClipByName(v6, "season_reward_divider_placeholder");
  if ( v7 )
    *(v7 + 8) = 0;
  v8 = GUIContainer::getMovieClip(a1);
  v111 = MovieClip::getMovieClipByName(v8, "progress_bar");
  *(v111 + 8) = 0;
  v9 = GUIContainer::getMovieClip(a1);
  v10 = MovieClip::getMovieClipByName(v9, "trophy_pointer");
  *(v10 + 8) = 0;
  v112 = v10;
  if ( *(a1 + 420) == 10 )
    v11 = 250.0;
  else
    v11 = 0.0;
  v12 = DisplayObject::getY(*(a1 + 368));
  v13 = v11 + 60.0;
  *(a1 + 428) = v11 + 60.0;
  v14 = *(*(HomeMode::getInstance() + 48) + 88LL);
  *(*(a1 + 472) + 8LL) = 1;
  v15 = ResourceManager::getMovieClip("sc/ui.sc", "rankup_progress_bar");
  v16 = *(a1 + 368);
  *(a1 + 392) = v15;
  ScrollArea::addContentDontUpdateBounds(v16, v15);
  v17 = *(v14 + 12);
  if ( v17 >= 1 )
  {
    v18 = 0;
    v19 = 0;
    v20 = 1;
    while ( 1 )
    {
      v21 = *(*v14 + 8 * v18);
      if ( *(v21 + 84) == *(a1 + 420) && *(v21 + 88) == *(a1 + 424) )
        break;
      v21 = v19;
LABEL_9:
      ++v18;
      v19 = v21;
      if ( v18 >= v17 )
        goto LABEL_75;
    }
    v22 = ___Znwm(0x198u);
    RankItem::RankItem(v22, a1, v21);
    v23 = *(a1 + 376);
    v24 = *(v23 + 12);
    if ( v24 != *(v23 + 8) || (2 * v24 ? (v25 = 2 * v24) : (v25 = 5), v24 >= v25) )
    {
LABEL_33:
      v44 = *v23;
      *(v23 + 12) = v24 + 1;
      v44[v24] = v22;
      v45 = v13 + (*(v22 + 376) * 0.5);
      if ( (v20 & 1) != 0 )
        *(a1 + 428) = v45;
      v46 = DisplayObject::getY(MovieClipByName);
      DisplayObject::setXY(v22, v45, v46 - v12);
      if ( !v19
        || ((League = LogicMilestone::getLeague(v19),
             v48 = LogicMilestone::getLeague(v21),
             Tier = LogicMilestone::getTier(v19),
             v50 = LogicMilestone::getTier(v21),
             League == v48)
          ? (v51 = "trophy_bar_divider_new_tier")
          : (v51 = "trophy_bar_divider_new_league"),
            League == v48 && Tier == v50) )
      {
        if ( *(a1 + 420) == 10 )
          v51 = "brawlpass_bar_divider";
        else
          v51 = "trophy_bar_divider";
      }
      v52 = ResourceManager::getMovieClip("sc/ui.sc", v51);
      TextFieldByName = MovieClip::getTextFieldByName(v52, "txt");
      LogicMilestone::getProgressStart(v21);
      LogicMilestone::getProgress(v21);
      String::format(v116, "%i", v111);
      TextField::setText(TextFieldByName, v116);
      String::~String(v116);
      v54 = *(a1 + 384);
      v55 = *(v54 + 12);
      if ( v55 != *(v54 + 8) )
        goto LABEL_65;
      v56 = 2 * v55 ? 2 * v55 : 5;
      if ( v55 >= v56 )
        goto LABEL_65;
      if ( v56 >> 61 )
        v57 = -1;
      else
        v57 = 8LL * v56;
      v58 = ___Znam(v57);
      v59 = *v54;
      v60 = (v55 - 1);
      if ( v55 < 1 )
      {
LABEL_62:
        if ( v59 )
        {
          v73 = v58;
          ___ZdaPv(v59);
          v58 = v73;
          v55 = *(v54 + 12);
        }
        *v54 = v58;
        *(v54 + 8) = v56;
LABEL_65:
        v74 = *v54;
        *(v54 + 12) = v55 + 1;
        v74[v55] = v52;
        v75 = DisplayObject::getY(v113);
        DisplayObject::setXY(v52, v45, v75 - v12);
        if ( v19 )
        {
          v76 = LogicMilestone::getLeague(v21);
          v77 = v76 != LogicMilestone::getLeague(v19);
        }
        else
        {
          v77 = 0;
        }
        v78 = MovieClip::getMovieClipByName(v52, "league_icon");
        if ( v78 )
        {
          v79 = v78;
          if ( v19 && (v77 || (v80 = LogicMilestone::getTier(v21), v80 != LogicMilestone::getTier(v19))) )
          {
            v81 = *(*(HomeMode::getInstance() + 48) + 88LL);
            Index = LogicMilestone::getIndex(v21);
            GoalList::setupRankIcon(v81, 6, v79, Index + 2);
          }
          else
          {
            *(v79 + 8) = 0;
          }
        }
        ScrollArea::addContentDontUpdateBounds(*(a1 + 368), v52);
        ScrollArea::addContentDontUpdateBounds(*(a1 + 368), v22);
        v17 = *(v14 + 12);
        v20 = 0;
        v13 = v45 + (*(v22 + 376) * 0.5);
        goto LABEL_9;
      }
      v61 = v60 + 1;
      if ( (v60 + 1) >= 4 )
      {
        v64 = v60;
        if ( v58 >= &v59[v64 + 1] || (v34 = v58 + v64 * 8 + 8 > v59, v62 = v55, v63 = v58, !v34) )
        {
          v65 = v61 & 0x1FFFFFFFCLL;
          v66 = (v58 + 16);
          v62 = v55 - (v61 & 0xFFFFFFFC);
          v67 = &v59[v65];
          v63 = (v58 + v65 * 8);
          v68 = (v59 + 2);
          v69 = v61 & 0x1FFFFFFFCLL;
          do
          {
            v70 = *(v68 - 1);
            v71 = *v68;
            v69 -= 4;
            v68 += 2;
            *(v66 - 1) = v70;
            *v66 = v71;
            v66 += 2;
          }
          while ( v69 );
          v59 = v67;
          if ( v61 == (v61 & 0x1FFFFFFFCLL) )
            goto LABEL_61;
        }
      }
      else
      {
        v62 = v55;
        v63 = v58;
      }
      do
      {
        v72 = *v59++;
        --v62;
        *v63++ = v72;
      }
      while ( v62 > 0 );
LABEL_61:
      v59 = *v54;
      goto LABEL_62;
    }
    if ( v25 >> 61 )
      v26 = -1;
    else
      v26 = 8LL * v25;
    v27 = ___Znam(v26);
    v28 = *v23;
    v29 = (v24 - 1);
    if ( v24 < 1 )
    {
LABEL_30:
      if ( v28 )
      {
        v43 = v27;
        ___ZdaPv(v28);
        v27 = v43;
        v24 = *(v23 + 12);
      }
      *v23 = v27;
      *(v23 + 8) = v25;
      goto LABEL_33;
    }
    v30 = v29 + 1;
    if ( (v29 + 1) >= 4 )
    {
      v33 = v29;
      if ( v27 >= &v28[v33 + 1] || (v34 = v27 + v33 * 8 + 8 > v28, v31 = v24, v32 = v27, !v34) )
      {
        v35 = v30 & 0x1FFFFFFFCLL;
        v36 = (v27 + 16);
        v31 = v24 - (v30 & 0xFFFFFFFC);
        v37 = &v28[v35];
        v32 = (v27 + v35 * 8);
        v38 = (v28 + 2);
        v39 = v30 & 0x1FFFFFFFCLL;
        do
        {
          v40 = *(v38 - 1);
          v41 = *v38;
          v39 -= 4;
          v38 += 2;
          *(v36 - 1) = v40;
          *v36 = v41;
          v36 += 2;
        }
        while ( v39 );
        v28 = v37;
        if ( v30 == (v30 & 0x1FFFFFFFCLL) )
          goto LABEL_29;
      }
    }
    else
    {
      v31 = v24;
      v32 = v27;
    }
    do
    {
      v42 = *v28++;
      --v31;
      *v32++ = v42;
    }
    while ( v31 > 0 );
LABEL_29:
    v28 = *v23;
    goto LABEL_30;
  }
LABEL_75:
  v83 = *(a1 + 376);
  if ( v83[3] )
  {
    v84 = *(a1 + 428);
    v85 = *(a1 + 392);
    v86 = (v13 + v11) - v84;
    v87 = v84 - v11;
    v88 = *(**v83 + 376LL) * 0.33;
    v89 = v86 + v88;
    v90 = v87 - v88;
    v91 = DisplayObject::getY(v111);
    DisplayObject::setXY(v85, v90, v91 - v12);
    v92 = MovieClip::getMovieClipByName(*(a1 + 392), "bar_bg");
    v93 = MovieClip::getMovieClipByName(*(a1 + 392), "bar_outline");
    v94 = DisplayObject::getScaleX(v92) * v89;
    Width = DisplayObject::getWidth(v92);
    DisplayObject::setScaleX(v92, v94 / *&Width);
    v96 = DisplayObject::getScaleX(v93) * (v89 + 10.0);
    v97 = DisplayObject::getWidth(v93);
    DisplayObject::setScaleX(v93, v96 / *&v97);
    v98 = ResourceManager::getMovieClip("sc/ui.sc", "rankup_progress_pointer");
    v99 = *(a1 + 368);
    *(a1 + 400) = v98;
    ScrollArea::addContentDontUpdateBounds(v99, v98);
    v100 = *(a1 + 400);
    v101 = DisplayObject::getY(v112);
    DisplayObject::setXY(v100, 0.0, v101 - v12);
    ScrollArea::setForcedContentBounds(*(a1 + 368), 0);
    ScrollArea::updateBounds(*(a1 + 368));
    ContentBounds = ScrollArea::getContentBounds(*(a1 + 368));
    v103 = ___Znwm(0x10u);
    v104 = *ContentBounds;
    v105 = ContentBounds[1];
    v106 = ContentBounds[2];
    v107 = ContentBounds[3];
    v108 = v103;
    Rect::Rect(v103, v104, v105, v106, v107);
    v108[1].n64_u64[0] = vadd_f32(v108[1], 0x42C8000043FA0000LL).n64_u64[0];
    ScrollArea::setForcedContentBounds(*(a1 + 368), v108);
  }
  else
  {
    Instance = GUI::getInstance();
    String::String(v115, "NO SEASON DATA");
    GUI::showCenteredFloaterText(Instance, v115, -1, 0.0, v110);
    String::~String(v115);
  }
}
// 2C06F4: variable 'v111' is possibly undefined
// 2C0A94: variable 'v110' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002C2068) ----------------------------------------------------
__int64 __fastcall RankPopup::heroSelected(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v4; // x22
  __int64 v5; // x20

  v2 = *(a1 + 376);
  if ( *(v2 + 12) < 1 )
    return 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(*v2 + 8 * v4);
    if ( RankItem::resolveState(v5) == 3 )
      break;
    if ( ++v4 >= *(v2 + 12) )
      return 0;
  }
  if ( v5 )
    return RankItem::heroSelected(v5, a2);
  else
    return 0;
}

//----- (00000000003247C4) ----------------------------------------------------
void __fastcall RankPopup::update(__int64 *a1, long double a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 Instance; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x20
  __int64 v11; // x8
  __int64 v12; // x22
  __int64 v13; // x20
  __int64 v14; // x8
  __int64 v15; // x22
  __int64 v16; // x8
  float ScreenMidX; // s8
  float v18; // s0
  bool v19; // w9
  float v20; // s0
  bool v21; // w8

  PopupBase::update(a1, *&a2);
  if ( *(a1[47] + 12) )
  {
    v4 = a1[60];
    if ( v4 && ((*(*v4 + 16LL))(v4, a2) & 1) != 0 )
    {
      v5 = a1[60];
      if ( v5 )
        (*(*v5 + 8LL))(v5);
      a1[60] = 0;
    }
    Instance = GUI::getInstance();
    if ( GUI::getTopPopup(Instance) == a1 )
    {
      v7 = a1[46];
      if ( v7 )
      {
        (*(*v7 + 288LL))(v7, a2);
        if ( (ScrollArea::isPanning(a1[46]) & 1) != 0 )
        {
          v8 = HomeMode::getInstance();
          HomeMode::closeCustomPopovers(v8, 0);
        }
      }
      v9 = a1[47];
      if ( *(v9 + 12) >= 1 )
      {
        v10 = 0;
        do
        {
          RankItem::update(*(*v9 + 8 * v10), a2);
          v9 = a1[47];
          ++v10;
          v11 = *(v9 + 12);
        }
        while ( v10 < v11 );
        if ( v11 >= 1 )
        {
          v12 = 0;
          while ( 1 )
          {
            v13 = *(*v9 + 8 * v12);
            if ( RankItem::resolveState(v13) == 3 )
              break;
            v14 = *(v9 + 12);
            if ( ++v12 >= v14 )
            {
              if ( v14 < 1 )
                goto LABEL_29;
              goto LABEL_24;
            }
          }
          if ( v13 )
            goto LABEL_30;
          if ( *(v9 + 12) < 1 )
            goto LABEL_29;
LABEL_24:
          v15 = 0;
          while ( 1 )
          {
            v13 = *(*v9 + 8 * v15);
            if ( RankItem::resolveState(v13) == 2 )
              break;
            if ( ++v15 >= *(v9 + 12) )
              goto LABEL_29;
          }
          if ( v13 )
            goto LABEL_30;
        }
      }
LABEL_29:
      v13 = *(*a1[47] + 8LL * *(a1[47] + 12) - 8);
LABEL_30:
      v16 = a1[57];
      if ( v16 )
      {
        if ( v13 )
        {
          ScreenMidX = DragHandler::getScreenMidX(a1[46] + 128);
          v18 = DisplayObject::getX(v13);
          v16 = a1[57];
          v19 = ScreenMidX < v18;
        }
        else
        {
          v19 = 0;
        }
        *(v16 + 8) = v19;
      }
      if ( a1[56] )
      {
        v21 = v13
           && (v20 = DragHandler::getScreenMidX(a1[46] + 128), v20 > DisplayObject::getX(v13))
           && DragHandler::getScreenMidX(a1[46] + 128) > 700.0;
        *(a1[56] + 8) = v21;
      }
      RankPopup::updateSeasonEndTime(a1);
    }
  }
  else
  {
    (*(*a1 + 392))(a1);
  }
}

//----- (00000000003E4FE0) ----------------------------------------------------
__int64 __fastcall RankPopup::scrollTo(__int64 a1, float a2, float a3)
{
  __int64 v3; // x19
  float v5; // s9
  __int64 DragHandler; // x0
  float v7; // s10
  __int64 v8; // x0
  float v9; // s2

  v3 = *(a1 + 368);
  v5 = fmaxf(a2, 540.0);
  DragHandler = ScrollArea::getDragHandler(v3);
  LODWORD(v7) = COERCE_UNSIGNED_INT128((*(*DragHandler + 144LL))(DragHandler));
  v8 = ScrollArea::getDragHandler(v3);
  v9 = (*(*v8 + 152LL))(v8);
  return ScrollArea::scrollTo(v3, v5, v7, v9, a3);
}

//----- (00000000003F85C0) ----------------------------------------------------
__int64 RankPopup::getConfData()
{
  __int64 Instance; // x0
  __int64 Home; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  return LogicClientHome::getConfData(Home);
}

//----- (00000000004659A8) ----------------------------------------------------
// Alternative name is '_ZN9RankPopupD1Ev'
double __fastcall RankPopup::~RankPopup(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  *a1 = off_D511A8;
  *(a1 + 96) = &off_D51418;
  Instance = HomeMode::getInstance();
  *(HomeMode::getHomeScreen(Instance) + 456) = 1;
  v3 = *(a1 + 480);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 472);
  *(a1 + 480) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 464);
  *(a1 + 472) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 432);
  *(a1 + 464) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 440);
  *(a1 + 432) = 0;
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  *(a1 + 440) = 0;
  RankPopup::destructRanks(a1);
  *(a1 + 400) = 0;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 432) = 0u;
  *(a1 + 448) = 0u;
  *(a1 + 464) = 0u;
  *(a1 + 476) = 0u;
  return GenericPopup::~GenericPopup(a1);
}
// D511A8: using guessed type void (__fastcall *off_D511A8[2])(RankPopup *__hidden this);
// D51418: using guessed type __int64 (__fastcall *off_D51418)(GUIContainer *__hidden this);

//----- (0000000000508158) ----------------------------------------------------
__int64 RankPopup::getPopupType()
{
  return 31;
}

//----- (00000000005119B8) ----------------------------------------------------
__int64 __fastcall RankPopup::getFirstCollectable(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x20

  if ( *(a1 + 12) < 1 )
    return 0;
  v2 = 0;
  while ( 1 )
  {
    v3 = *(*a1 + 8 * v2);
    if ( RankItem::resolveState(v3) == 3 )
      break;
    if ( ++v2 >= *(a1 + 12) )
      return 0;
  }
  return v3;
}

//----- (00000000005138BC) ----------------------------------------------------
__int64 RankPopup::getHome()
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  return LogicHomeMode::getHome(*(Instance + 48));
}

//----- (0000000000573888) ----------------------------------------------------
float __fastcall RankPopup::getBarStartExtraWidth(__int64 a1)
{
  float result; // s0

  result = 250.0;
  if ( *(a1 + 420) != 10 )
    return 0.0;
  return result;
}

//----- (0000000000576420) ----------------------------------------------------
__int64 __fastcall RankPopup::getFirstCollectable(__int64 a1)
{
  __int64 v1; // x20
  __int64 v2; // x21
  __int64 v3; // x19

  v1 = *(a1 + 376);
  if ( *(v1 + 12) < 1 )
    return 0;
  v2 = 0;
  while ( 1 )
  {
    v3 = *(*v1 + 8 * v2);
    if ( RankItem::resolveState(v3) == 3 )
      break;
    if ( ++v2 >= *(v1 + 12) )
      return 0;
  }
  return v3;
}

//----- (00000000005971E8) ----------------------------------------------------
__int64 __fastcall RankPopup::isAffectedByScoreDecay(__int64 a1)
{
  __int64 PlayerAvatar; // x19
  __int64 Home; // x0
  __int64 ConfData; // x20
  __int64 v5; // x0
  __int64 v6; // x23
  int HeroScore; // w21
  unsigned int v8; // w19
  void *v9; // x0
  void *v11; // [xsp+8h] [xbp-48h] BYREF
  __int64 v12; // [xsp+10h] [xbp-40h]
  __int64 v13; // [xsp+18h] [xbp-38h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1);
  Home = LogicHomeMode::getHome(a1);
  ConfData = LogicClientHome::getConfData(Home);
  v11 = 0;
  v12 = 0;
  v5 = LogicHomeMode::getPlayerAvatar(a1);
  LogicDataTables::getHeroes(&v11, v5, 0);
  if ( SHIDWORD(v12) < 1 )
  {
LABEL_5:
    v8 = 0;
    v9 = v11;
    if ( !v11 )
      return v8;
LABEL_6:
    ___ZdaPv(v9);
    return v8;
  }
  v6 = 0;
  while ( 1 )
  {
    HeroScore = LogicClientAvatar::getHeroScore(PlayerAvatar, *(v11 + v6));
    if ( HeroScore > LogicConfData::getIntValue(ConfData, 10008) )
      break;
    if ( ++v6 >= SHIDWORD(v12) )
      goto LABEL_5;
  }
  v8 = 1;
  v9 = v11;
  if ( v11 )
    goto LABEL_6;
  return v8;
}

//----- (00000000005C8484) ----------------------------------------------------
RankItem *__fastcall RankPopup::getNextItem(__int64 a1, __int64 a2, char a3)
{
  int v3; // w8
  __int64 v5; // x21
  RankItem *v6; // x20
  __int64 v7; // x21
  __int64 v8; // x21
  __int64 v9; // x21

  v3 = *(a2 + 12);
  if ( (a3 & 1) != 0 )
  {
    if ( v3 >= 1 )
    {
      v5 = 0;
      while ( 1 )
      {
        v6 = *(*a2 + 8 * v5);
        RankItem::refresh(v6);
        if ( RankItem::resolveState(v6) == 3 )
          break;
        if ( ++v5 >= *(a2 + 12) )
        {
          v6 = 0;
          break;
        }
      }
      if ( v6 )
        return v6;
      if ( *(a2 + 12) >= 1 )
      {
        v7 = 0;
        while ( 1 )
        {
          v6 = *(*a2 + 8 * v7);
          RankItem::refresh(v6);
          if ( RankItem::resolveState(v6) == 2 )
            goto LABEL_24;
          if ( ++v7 >= *(a2 + 12) )
            goto LABEL_23;
        }
      }
    }
    return 0;
  }
  if ( v3 < 1 )
    return 0;
  v8 = 0;
  while ( 1 )
  {
    v6 = *(*a2 + 8 * v8);
    if ( RankItem::resolveState(v6) == 3 )
      break;
    if ( ++v8 >= *(a2 + 12) )
    {
      v6 = 0;
      break;
    }
  }
  if ( v6 )
    return v6;
  if ( *(a2 + 12) < 1 )
    return 0;
  v9 = 0;
  while ( 1 )
  {
    v6 = *(*a2 + 8 * v9);
    if ( RankItem::resolveState(v6) == 2 )
      break;
    if ( ++v9 >= *(a2 + 12) )
    {
LABEL_23:
      v6 = 0;
      break;
    }
  }
LABEL_24:
  if ( !v6 )
    return 0;
  return v6;
}
// 8915F0: using guessed type _QWORD RankItem::refresh(RankItem *__hidden this);

//----- (00000000005D2FFC) ----------------------------------------------------
__int64 __fastcall RankPopup::getTargetIcon(__int64 a1)
{
  return MovieClip::getMovieClipByName(*(a1 + 400), "icon");
}

//----- (0000000000606844) ----------------------------------------------------
RankItem *__fastcall RankPopup::getNextItem(__int64 a1, char a2)
{
  return RankPopup::getNextItem(a1, *(a1 + 376), a2 & 1);
}

//----- (0000000000608358) ----------------------------------------------------
__int64 RankPopup::setData()
{
  return 0;
}

//----- (00000000006AC7D8) ----------------------------------------------------
__int64 __fastcall RankPopup::scrollToBegin(__int64 a1)
{
  __int64 v1; // x19
  __int64 DragHandler; // x0
  float v3; // s8
  __int64 v4; // x0
  float v5; // s0

  v1 = *(a1 + 368);
  DragHandler = ScrollArea::getDragHandler(v1);
  LODWORD(v3) = COERCE_UNSIGNED_INT128((*(*DragHandler + 144LL))(DragHandler));
  v4 = ScrollArea::getDragHandler(v1);
  v5 = (*(*v4 + 152LL))(v4);
  return ScrollArea::scrollTo(v1, 0.0, v3, v5, 0.5);
}

//----- (000000000074C3DC) ----------------------------------------------------
__int64 RankPopup::getPlayerData()
{
  __int64 Instance; // x0
  __int64 Home; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  return LogicClientHome::getPlayerData(Home);
}

//----- (00000000008740D8) ----------------------------------------------------
void __fastcall RankPopup::updateSeasonEndTime(__int64 a1)
{
  __int64 v1; // x20
  __int64 Instance; // x0
  __int64 Home; // x0
  int v4; // w21
  unsigned __int64 v5; // x19
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0
  int v8; // w19
  char *v9; // x1
  __int64 TextFieldByName; // x20
  void *String; // x21
  int v12[4]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v13[16]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v14[2]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v15[16]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v16[16]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v17; // [xsp+58h] [xbp-28h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 472);
  if ( *(v1 + 8) )
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    v4 = *(LogicClientHome::getPlayerData(Home) + 176);
    v5 = *(MessageManager::sm_pInstance + 216);
    NativeTime = xTimer::getNativeTime();
    PassedTimeMs = xTimer::getPassedTimeMs(v5, NativeTime);
    v8 = (v4 - (PassedTimeMs * 0.001)) & ~((v4 - (PassedTimeMs * 0.001)) >> 31);
    String::String(v16, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5018);
    if ( v8 >= 86400 )
    {
      if ( v8 > 259199 )
      {
LABEL_7:
        TextFieldByName = MovieClip::getTextFieldByName(*(v1 + 96), "timer_txt");
        operator+("TID_EVENTS_TIME", v16, v14);
        String = StringTable::getString(v14);
        String::String(v13, "<TIME>");
        TimeUtil::getTimeString(v8, 1, 0, v12);
        String::replace(String, v13, v12, v15);
        TextField::setText(TextFieldByName, v15);
        String::~String(v15);
        String::~String(v12);
        String::~String(v13);
        String::~String(v14);
        String::~String(v16);
        return;
      }
      v9 = "_ENDING";
    }
    else
    {
      v9 = "_ENDING_SOON";
    }
    String::operator=(v16, v9);
    goto LABEL_7;
  }
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000896ED0) ----------------------------------------------------
void __fastcall RankPopup::~RankPopup(void *a1)
{
  RankPopup::~RankPopup(a1);
  ___ZdlPv(a1);
}

//----- (00000000008B23EC) ----------------------------------------------------
RankItem *__fastcall RankPopup::getNextItemWithFallback(__int64 a1, char a2)
{
  RankItem *result; // x0

  result = RankPopup::getNextItem(a1, *(a1 + 376), a2 & 1);
  if ( !result )
    return *(**(a1 + 376) + 8LL * *(*(a1 + 376) + 12LL) - 8);
  return result;
}

//----- (00000000008C0F30) ----------------------------------------------------
// Alternative name is '_ZN9RankPopupC1Ev'
_QWORD *__fastcall RankPopup::RankPopup(__int64 a1)
{
  _DWORD *Instance; // x0
  float v3; // s1
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x21
  __int64 v6; // x22
  float v7; // s1
  float v8; // s8
  float Height; // s0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x22
  float v13; // s1
  float v14; // s8
  float v15; // s0
  float v16; // s0
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x21
  void *String; // x0
  __int64 v21; // x0
  float v22; // s1
  __int64 v23; // x22
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x0
  float v27; // s1
  __int64 v28; // x0
  float v29; // s1
  __int64 v30; // x0
  __int64 v31; // x23
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 v34; // x0
  float v35; // s1
  __int64 v36; // x0
  float v37; // s1
  __int64 v38; // x0
  UnbotifyTitan *v39; // x0
  _BYTE v41[16]; // [xsp+8h] [xbp-128h] BYREF
  _BYTE v42[16]; // [xsp+18h] [xbp-118h] BYREF
  _BYTE v43[16]; // [xsp+28h] [xbp-108h] BYREF
  _BYTE v44[16]; // [xsp+38h] [xbp-F8h] BYREF
  _BYTE v45[16]; // [xsp+48h] [xbp-E8h] BYREF
  long double v46; // [xsp+58h] [xbp-D8h] BYREF
  _BYTE v47[16]; // [xsp+68h] [xbp-C8h] BYREF
  _BYTE v48[16]; // [xsp+78h] [xbp-B8h] BYREF
  _BYTE v49[16]; // [xsp+88h] [xbp-A8h] BYREF
  _BYTE v50[16]; // [xsp+98h] [xbp-98h] BYREF
  _BYTE v51[16]; // [xsp+A8h] [xbp-88h] BYREF
  _BYTE v52[16]; // [xsp+B8h] [xbp-78h] BYREF
  __int64 v53; // [xsp+C8h] [xbp-68h]

  v53 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v52, "homescreen_rankup_progress_popup");
  String::String(v51, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5018);
  String::String(v50, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5018);
  String::String(v49, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5018);
  GenericPopup::GenericPopup(a1, v52, 1, 0, v51, v50, v49);
  String::~String(v49);
  String::~String(v50);
  String::~String(v51);
  String::~String(v52);
  *a1 = off_D511A8;
  *(a1 + 96) = &off_D51418;
  *(a1 + 448) = 0u;
  *(a1 + 464) = 0u;
  *(a1 + 476) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 432) = 0u;
  *(a1 + 420) = 6;
  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    GUI::removeAllDataGained(Instance);
  }
  (*(*a1 + 584LL))(a1);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v3 = 0.1;
  else
    v3 = *(Stage::sm_pInstance + 324);
  PopupBase::setBackgroundY(
    a1,
    (((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v3) - *(Stage::sm_pInstance + 488)) * 0.5);
  String::String(v48, "TID_RANK_POPUP_TITLE");
  GenericPopup::setTitleTid(a1, v48);
  String::~String(v48);
  String::String(v47, "TID_RANK_POPUP_TOTAL_INFO");
  GenericPopup::setTitle2Tid(a1, v47);
  String::~String(v47);
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "scroll_area");
  Rect::Rect(&v46);
  TextField::getTextFieldBounds(TextFieldByName, &v46);
  v6 = ___Znwm(0x230u);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v7 = 0.1;
  else
    v7 = *(Stage::sm_pInstance + 324);
  v8 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v7)) + 2.0;
  Height = Rect::getHeight(&v46);
  ScrollArea::ScrollArea(v6, 1, v8, Height);
  *(a1 + 368) = v6;
  ScrollArea::enablePinching(v6, 0);
  ScrollArea::enableHorizontalDrag(*(a1 + 368), 1);
  ScrollArea::enableVerticalDrag(*(a1 + 368), 0);
  v10 = *(a1 + 368);
  *(v10 + 552) = 0;
  ScrollArea::setAlignment(v10, 12);
  v11 = GUIContainer::getMovieClip(a1);
  MovieClip::changeTimelineChild(v11, TextFieldByName, *(a1 + 368));
  v12 = *(a1 + 368);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v13 = 0.1;
  else
    v13 = *(Stage::sm_pInstance + 324);
  v14 = ((((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v13) - *(Stage::sm_pInstance + 484)) * 0.5)
      + -1.0;
  v15 = DisplayObject::getY(TextFieldByName);
  v16 = DisplayObject::setPixelSnappedXY(v12, v14, *(&v46 + 1) + v15);
  if ( TextFieldByName )
    (*(*TextFieldByName + 8LL))(TextFieldByName, v16);
  v17 = GUIContainer::getMovieClip(a1);
  String::String(v45, "season_end_container");
  *(a1 + 464) = DropGUIContainer::createContainer(v17, v45);
  String::~String(v45);
  v18 = DropGUIContainer::addGameButton(*(a1 + 464), "season_end_button", 1);
  *(a1 + 472) = v18;
  v19 = MovieClip::getTextFieldByName(*(v18 + 96), "season_end_txt");
  String = StringTable::getString("TID_RANK_POPUP_SEASON_END_TITLE");
  TextField::setText(v19, String);
  TextField::setAutoAdjustFontSize(v19, 1);
  v21 = GUIContainer::getMovieClip(*(a1 + 464));
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v22 = 0.1;
  else
    v22 = *(Stage::sm_pInstance + 324);
  DisplayObject::setY(
    v21,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v22)) * 0.5);
  CustomButton::setButtonListener(*(a1 + 472), a1 + 96);
  v23 = ___Znwm(0xB8u);
  String::String(v44, "sc/ui.sc");
  String::String(v43, "trophy_quick_button_right");
  DropGUIContainer::DropGUIContainer(v23, v44, v43);
  *(a1 + 440) = v23;
  String::~String(v43);
  String::~String(v44);
  v24 = DropGUIContainer::addGameButton(*(a1 + 440), "button", 1);
  v25 = *(a1 + 440);
  *(a1 + 456) = v24;
  v26 = GUIContainer::getMovieClip(v25);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v27 = 0.1;
  else
    v27 = *(Stage::sm_pInstance + 324);
  DisplayObject::setX(
    v26,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v27)) * 0.5);
  v28 = GUIContainer::getMovieClip(*(a1 + 440));
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v29 = 0.1;
  else
    v29 = *(Stage::sm_pInstance + 324);
  DisplayObject::setY(
    v28,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v29)) * -0.5);
  v30 = GUIContainer::getMovieClip(a1);
  Sprite::addChild(v30, *(a1 + 440));
  CustomButton::setButtonListener(*(a1 + 456), a1 + 96);
  v31 = ___Znwm(0xB8u);
  String::String(v42, "sc/ui.sc");
  String::String(v41, "trophy_quick_button_left");
  DropGUIContainer::DropGUIContainer(v31, v42, v41);
  *(a1 + 432) = v31;
  String::~String(v41);
  String::~String(v42);
  v32 = DropGUIContainer::addGameButton(*(a1 + 432), "button", 1);
  v33 = *(a1 + 432);
  *(a1 + 448) = v32;
  v34 = GUIContainer::getMovieClip(v33);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v35 = 0.1;
  else
    v35 = *(Stage::sm_pInstance + 324);
  DisplayObject::setX(
    v34,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v35)) * -0.5);
  v36 = GUIContainer::getMovieClip(*(a1 + 432));
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v37 = 0.1;
  else
    v37 = *(Stage::sm_pInstance + 324);
  DisplayObject::setY(
    v36,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v37)) * -0.5);
  v38 = GUIContainer::getMovieClip(a1);
  Sprite::addChild(v38, *(a1 + 432));
  CustomButton::setButtonListener(*(a1 + 448), a1 + 96);
  v39 = GameStateManager::getInstance();
  GameStateManager::setGameStateIdToTrack(v39, 13);
  RankPopup::createRanks(a1);
  RankPopup::refresh(a1, 0);
  return Rect::~Rect(&v46);
}
// D511A8: using guessed type void (__fastcall *off_D511A8[2])(RankPopup *__hidden this);
// D51418: using guessed type __int64 (__fastcall *off_D51418)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000008D2A7C) ----------------------------------------------------
float __fastcall RankPopup::getStartOffset(__int64 a1)
{
  return *(***(a1 + 376) + 376LL) * 0.33;
}

//----- (0000000000910A94) ----------------------------------------------------
__int64 __fastcall RankPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (0000000000954624) ----------------------------------------------------
__int64 __fastcall RankPopup::destructRanks(_QWORD *a1)
{
  void **v1; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8
  void **v8; // x20
  __int64 v9; // x8
  void *v10; // x0
  __int64 v11; // x22
  __int64 v12; // x9
  void *v13; // x21
  void **v14; // x8
  void *v15; // x20
  void *v16; // x20
  __int64 result; // x0

  v1 = a1[47];
  if ( v1 )
  {
    v3 = *(v1 + 3);
    if ( v3 <= 0 )
    {
      *(v1 + 3) = 0;
      v4 = *v1;
      if ( !*v1 )
        goto LABEL_11;
      goto LABEL_10;
    }
    do
    {
      v5 = v3 - 1;
      v6 = *(*v1 + v3 - 1);
      if ( v6 )
        (*(*v6 + 8LL))(v6);
      v3 = v5;
    }
    while ( v5 > 0 );
    v7 = a1[47];
    *(v1 + 3) = 0;
    v1 = v7;
    if ( v7 )
    {
      v4 = *v7;
      if ( !*v7 )
      {
LABEL_11:
        ___ZdlPv(v1);
        goto LABEL_12;
      }
LABEL_10:
      ___ZdaPv(v4);
      goto LABEL_11;
    }
  }
LABEL_12:
  v8 = a1[48];
  a1[47] = 0;
  if ( !v8 )
    goto LABEL_23;
  v9 = *(v8 + 3);
  if ( v9 <= 0 )
  {
    *(v8 + 3) = 0;
    v10 = *v8;
    if ( !*v8 )
      goto LABEL_22;
    goto LABEL_21;
  }
  do
  {
    v11 = v9 - 1;
    v12 = *v8 + 8 * v9;
    v13 = *(v12 - 8);
    if ( v13 )
    {
      MovieClip::~MovieClip(*(v12 - 8));
      ___ZdlPv(v13);
    }
    v9 = v11;
  }
  while ( v11 > 0 );
  v14 = a1[48];
  *(v8 + 3) = 0;
  v8 = v14;
  if ( v14 )
  {
    v10 = *v14;
    if ( !*v14 )
    {
LABEL_22:
      ___ZdlPv(v8);
      goto LABEL_23;
    }
LABEL_21:
    ___ZdaPv(v10);
    goto LABEL_22;
  }
LABEL_23:
  v15 = a1[50];
  a1[48] = 0;
  if ( v15 )
  {
    MovieClip::~MovieClip(v15);
    ___ZdlPv(v15);
  }
  v16 = a1[49];
  a1[50] = 0;
  if ( v16 )
  {
    MovieClip::~MovieClip(v16);
    ___ZdlPv(v16);
  }
  result = a1[46];
  a1[49] = 0;
  if ( result )
    return ScrollArea::removeAllContent(result);
  return result;
}

//----- (000000000095BC7C) ----------------------------------------------------
void __fastcall RankPopup::getTrackPoint(__int64 a1, signed int a2)
{
  __int64 v2; // x8
  __int64 v5; // x24
  __int64 *v6; // x8
  __int64 v7; // x25
  __int64 v8; // x20
  __int64 v9; // x22
  int ProgressStart; // w23
  __int64 Rank; // x22
  __int64 v12; // x9
  __int64 v13; // x21
  __int64 v14; // x22
  __int64 v15; // x24
  __int64 v16; // x22

  v2 = *(a1 + 376);
  v5 = *(v2 + 12);
  v6 = *v2;
  if ( v5 < 1 )
  {
LABEL_5:
    Rank = RankItem::getRank(*v6);
    LogicMilestone::getProgressStart(Rank);
    LogicMilestone::getProgress(Rank);
  }
  else
  {
    v7 = v5 << 32;
    while ( 1 )
    {
      v8 = v6[v5 - 1];
      v9 = RankItem::getRank(v8);
      ProgressStart = LogicMilestone::getProgressStart(v9);
      if ( (LogicMilestone::getProgress(v9) + ProgressStart) <= a2 )
        break;
      --v5;
      v7 -= 0x100000000LL;
      v6 = **(a1 + 376);
      if ( v5 <= 0 )
        goto LABEL_5;
    }
    v12 = *(a1 + 376);
    if ( *(v12 + 12) > v5 )
    {
      v13 = *(*v12 + (v7 >> 29));
      v14 = RankItem::getRank(v13);
      LogicMilestone::getProgressStart(v14);
      LogicMilestone::getProgress(v14);
      v15 = RankItem::getRank(v8);
      LogicMilestone::getProgressStart(v15);
      LogicMilestone::getProgress(v15);
      v16 = RankItem::getRank(v8);
      LogicMilestone::getProgressStart(v16);
      LogicMilestone::getProgress(v16);
      DisplayObject::getX(v13);
      DisplayObject::getX(v8);
    }
    DisplayObject::getX(v8);
  }
}
