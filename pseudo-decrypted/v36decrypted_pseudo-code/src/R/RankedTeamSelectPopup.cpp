//
// Group: RankedTeamSelectPopup
// Total functions: 21
//

//----- (00000000001ACEA4) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectPopup::touchReleased(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  return PopupBase::touchReleased(a1, a2);
}

//----- (000000000021DE8C) ----------------------------------------------------
// Alternative name is '_ZN21RankedTeamSelectPopupC1Ev'
__int64 __fastcall RankedTeamSelectPopup::RankedTeamSelectPopup(__int64 a1)
{
  __int64 v2; // x22
  __int64 **v3; // x21
  float v4; // s1
  __int64 *v5; // x8
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 *v15; // x9
  __int64 v16; // x23
  __int64 v17; // x0
  __int64 MovieClip; // x0
  __int64 *v19; // x8
  __int64 *v20; // x9
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 MovieClipByName; // x0
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 *v26; // x8
  __int64 *v27; // x9
  __int64 v28; // x20
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 *v33; // x8
  __int64 *v34; // x9
  __int64 v35; // x20
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 *v39; // x8
  __int64 *v40; // x9
  __int64 v41; // x21
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x20
  __int64 *v46; // x8
  __int64 *v47; // x9
  __int64 v48; // x22
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x21
  __int64 *v53; // x8
  __int64 *v54; // x9
  __int64 v55; // x23
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x22
  __int64 *v60; // x8
  __int64 *v61; // x9
  __int64 v62; // x25
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x23
  float v67; // s8
  float v68; // s8
  long double Width; // q0
  float v70; // s0
  float v71; // s8
  long double Height; // q0
  __int64 *v73; // x8
  __int64 *v74; // x9
  __int64 v75; // x20
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 v78; // x0
  __int64 v79; // x20
  _QWORD *MusicByName; // x0
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  void (__fastcall ***v83)(_QWORD); // x0
  void (__fastcall ***v84)(_QWORD); // x0
  _QWORD *v85; // x20
  _BYTE v87[16]; // [xsp+8h] [xbp-138h] BYREF
  _BYTE v88[16]; // [xsp+18h] [xbp-128h] BYREF
  _BYTE v89[16]; // [xsp+28h] [xbp-118h] BYREF
  _BYTE v90[16]; // [xsp+38h] [xbp-108h] BYREF
  _BYTE v91[16]; // [xsp+48h] [xbp-F8h] BYREF
  _BYTE v92[16]; // [xsp+58h] [xbp-E8h] BYREF
  _BYTE v93[16]; // [xsp+68h] [xbp-D8h] BYREF
  _BYTE v94[16]; // [xsp+78h] [xbp-C8h] BYREF
  _BYTE v95[16]; // [xsp+88h] [xbp-B8h] BYREF
  _BYTE v96[16]; // [xsp+98h] [xbp-A8h] BYREF
  _BYTE v97[16]; // [xsp+A8h] [xbp-98h] BYREF
  _BYTE v98[16]; // [xsp+B8h] [xbp-88h] BYREF
  _BYTE v99[16]; // [xsp+C8h] [xbp-78h] BYREF
  _BYTE v100[16]; // [xsp+D8h] [xbp-68h] BYREF
  __int64 v101; // [xsp+E8h] [xbp-58h]

  v101 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v100, "screen_area");
  String::String(v99, "sc/ui.sc");
  String::String(v98, "bgr_pick_ban");
  String::String(v97, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5232);
  GenericPopup::GenericPopup(a1, v100, 1, 0, v99, v98, v97);
  String::~String(v97);
  String::~String(v98);
  String::~String(v99);
  String::~String(v100);
  *a1 = off_D5AE50;
  *(a1 + 96) = &off_D5B0C0;
  *(a1 + 472) = 0;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 432) = 0;
  *(a1 + 480) = -1;
  *(a1 + 440) = 0u;
  *(a1 + 456) = 0u;
  *(a1 + 492) = 0;
  *(a1 + 484) = 0;
  *(a1 + 500) = -1;
  *(a1 + 508) = -1;
  *(a1 + 512) = 0;
  *(a1 + 536) = 0;
  *(a1 + 542) = 0;
  v2 = *(a1 + 112);
  v3 = (a1 + 392);
  *(a1 + 520) = 0;
  *(a1 + 528) = 0;
  String::String(v96, "ranked_team_selection_screen_");
  MovieClipHelper::initScreenContainers(v2, v96, (a1 + 392));
  String::~String(v96);
  v4 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v4 = *(Stage::sm_pInstance + 324);
  PopupBase::setBackgroundX(
    a1,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v4)) * 0.5);
  v5 = *(a1 + 392);
  if ( *v5 )
  {
    MovieClip::stop(*v5);
    v5 = *v3;
  }
  v6 = v5[1];
  if ( v6 )
  {
    MovieClip::stop(v6);
    v5 = *v3;
  }
  v7 = v5[2];
  if ( v7 )
  {
    MovieClip::stop(v7);
    v5 = *v3;
  }
  v8 = v5[3];
  if ( v8 )
  {
    MovieClip::stop(v8);
    v5 = *v3;
  }
  v9 = v5[4];
  if ( v9 )
  {
    MovieClip::stop(v9);
    v5 = *v3;
  }
  v10 = v5[5];
  if ( v10 )
  {
    MovieClip::stop(v10);
    v5 = *v3;
  }
  v11 = v5[6];
  if ( v11 )
  {
    MovieClip::stop(v11);
    v5 = *v3;
  }
  v12 = v5[7];
  if ( v12 )
  {
    MovieClip::stop(v12);
    v5 = *v3;
  }
  v13 = v5[8];
  if ( v13 )
  {
    MovieClip::stop(v13);
    v5 = *v3;
  }
  v14 = v5[9];
  if ( v14 )
  {
    MovieClip::stop(v14);
    v5 = *v3;
  }
  v15 = *(a1 + 400);
  if ( v15 != v5 )
  {
    v16 = 0;
    v17 = *v5;
    if ( *v5 )
      goto LABEL_27;
    while ( 1 )
    {
      v5 = *v3;
      if ( ++v16 >= (v15 - *v3) )
        break;
      v17 = v5[v16];
      if ( v17 )
      {
LABEL_27:
        MovieClipHelper::autoCreateButtons(v17, a1 + 96, a1 + 368);
        v15 = *(a1 + 400);
      }
    }
  }
  Sprite::addChild(*(a1 + 112), v5[1]);
  Sprite::addChild(*(a1 + 112), *(*(a1 + 392) + 24LL));
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(MovieClip, 1, 0, 1);
  String::String(v95, "ranked_pick_ban_header_anim");
  v19 = *(a1 + 392);
  v20 = *(a1 + 400);
  if ( v20 != v19 )
  {
    v21 = 0;
    v22 = *v19;
    if ( *v19 )
      goto LABEL_32;
    while ( ++v21 < (v20 - v19) )
    {
      v22 = v19[v21];
      if ( v22 )
      {
LABEL_32:
        MovieClipByName = MovieClip::getMovieClipByName(v22, v95);
        if ( MovieClipByName )
          goto LABEL_35;
        v19 = *(a1 + 392);
        v20 = *(a1 + 400);
      }
    }
  }
  v24 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v24, v95);
LABEL_35:
  v25 = MovieClip::getMovieClipByName(MovieClipByName, "ranked_pick_ban_header");
  String::~String(v95);
  *(MovieClip::getTextFieldByName(v25, "turn_info_text") + 78) = 1;
  MovieClip::setChildVisible(v25, "timer_icon", 0);
  MovieClip::setFrameSkippingRecursive(v25, 1);
  String::String(v94, "ranked_pick_ban_header_anim_your_turn");
  v26 = *(a1 + 392);
  v27 = *(a1 + 400);
  if ( v27 != v26 )
  {
    v28 = 0;
    v29 = *v26;
    if ( *v26 )
      goto LABEL_39;
    while ( ++v28 < (v27 - v26) )
    {
      v29 = v26[v28];
      if ( v29 )
      {
LABEL_39:
        v30 = MovieClip::getMovieClipByName(v29, v94);
        if ( v30 )
          goto LABEL_42;
        v26 = *(a1 + 392);
        v27 = *(a1 + 400);
      }
    }
  }
  v31 = GUIContainer::getMovieClip(a1);
  v30 = MovieClip::getMovieClipByName(v31, v94);
LABEL_42:
  v32 = MovieClip::getMovieClipByName(v30, "ranked_pick_ban_header");
  String::~String(v94);
  *(MovieClip::getTextFieldByName(v32, "turn_info_text") + 78) = 1;
  MovieClip::setChildVisible(v32, "timer_icon", 0);
  MovieClip::setFrameSkippingRecursive(v32, 1);
  String::String(v93, "turn_progress_bar");
  v33 = *(a1 + 392);
  v34 = *(a1 + 400);
  if ( v34 != v33 )
  {
    v35 = 0;
    v36 = *v33;
    if ( *v33 )
      goto LABEL_46;
    while ( ++v35 < (v34 - v33) )
    {
      v36 = v33[v35];
      if ( v36 )
      {
LABEL_46:
        v37 = MovieClip::getMovieClipByName(v36, v93);
        if ( v37 )
          goto LABEL_49;
        v33 = *(a1 + 392);
        v34 = *(a1 + 400);
      }
    }
  }
  v38 = GUIContainer::getMovieClip(a1);
  v37 = MovieClip::getMovieClipByName(v38, v93);
LABEL_49:
  MovieClip::gotoAndStopFrameIndex(v37, 0);
  String::~String(v93);
  String::String(v92, "brawler_ph_top_1");
  v39 = *(a1 + 392);
  v40 = *(a1 + 400);
  if ( v40 != v39 )
  {
    v41 = 0;
    v42 = *v39;
    if ( *v39 )
      goto LABEL_53;
    while ( ++v41 < (v40 - v39) )
    {
      v42 = v39[v41];
      if ( v42 )
      {
LABEL_53:
        v43 = MovieClip::getMovieClipByName(v42, v92);
        if ( v43 )
          goto LABEL_56;
        v39 = *(a1 + 392);
        v40 = *(a1 + 400);
      }
    }
  }
  v44 = GUIContainer::getMovieClip(a1);
  v43 = MovieClip::getMovieClipByName(v44, v92);
LABEL_56:
  v45 = v43;
  String::~String(v92);
  String::String(v91, "brawler_ph_top_2");
  v46 = *(a1 + 392);
  v47 = *(a1 + 400);
  if ( v47 != v46 )
  {
    v48 = 0;
    v49 = *v46;
    if ( *v46 )
      goto LABEL_60;
    while ( ++v48 < (v47 - v46) )
    {
      v49 = v46[v48];
      if ( v49 )
      {
LABEL_60:
        v50 = MovieClip::getMovieClipByName(v49, v91);
        if ( v50 )
          goto LABEL_63;
        v46 = *(a1 + 392);
        v47 = *(a1 + 400);
      }
    }
  }
  v51 = GUIContainer::getMovieClip(a1);
  v50 = MovieClip::getMovieClipByName(v51, v91);
LABEL_63:
  v52 = v50;
  String::~String(v91);
  String::String(v90, "brawler_ph_bottom_1");
  v53 = *(a1 + 392);
  v54 = *(a1 + 400);
  if ( v54 != v53 )
  {
    v55 = 0;
    v56 = *v53;
    if ( *v53 )
      goto LABEL_67;
    while ( ++v55 < (v54 - v53) )
    {
      v56 = v53[v55];
      if ( v56 )
      {
LABEL_67:
        v57 = MovieClip::getMovieClipByName(v56, v90);
        if ( v57 )
          goto LABEL_70;
        v53 = *(a1 + 392);
        v54 = *(a1 + 400);
      }
    }
  }
  v58 = GUIContainer::getMovieClip(a1);
  v57 = MovieClip::getMovieClipByName(v58, v90);
LABEL_70:
  v59 = v57;
  String::~String(v90);
  String::String(v89, "brawler_ph_bottom_2");
  v60 = *(a1 + 392);
  v61 = *(a1 + 400);
  if ( v61 != v60 )
  {
    v62 = 0;
    v63 = *v60;
    if ( *v60 )
      goto LABEL_74;
    while ( ++v62 < (v61 - v60) )
    {
      v63 = v60[v62];
      if ( v63 )
      {
LABEL_74:
        v64 = MovieClip::getMovieClipByName(v63, v89);
        if ( v64 )
          goto LABEL_77;
        v60 = *(a1 + 392);
        v61 = *(a1 + 400);
      }
    }
  }
  v65 = GUIContainer::getMovieClip(a1);
  v64 = MovieClip::getMovieClipByName(v65, v89);
LABEL_77:
  v66 = v64;
  String::~String(v89);
  *(a1 + 496) = DisplayObject::getY(v45);
  v67 = DisplayObject::getX(v52);
  v68 = v67 - DisplayObject::getX(v45);
  Width = DisplayObject::getWidth(v45);
  *(a1 + 488) = v68 - *&Width;
  v70 = DisplayObject::getY(v59);
  v71 = v70 - DisplayObject::getY(v45);
  Height = DisplayObject::getHeight(v45);
  *(a1 + 492) = v71 - *&Height;
  *(v45 + 8) = 0;
  *(v52 + 8) = 0;
  *(v59 + 8) = 0;
  *(v66 + 8) = 0;
  String::String(v88, "vs");
  v73 = *(a1 + 392);
  v74 = *(a1 + 400);
  if ( v74 != v73 )
  {
    v75 = 0;
    v76 = *v73;
    if ( *v73 )
      goto LABEL_81;
    while ( ++v75 < (v74 - v73) )
    {
      v76 = v73[v75];
      if ( v76 )
      {
LABEL_81:
        v77 = MovieClip::getMovieClipByName(v76, v88);
        if ( v77 )
          goto LABEL_84;
        v73 = *(a1 + 392);
        v74 = *(a1 + 400);
      }
    }
  }
  v78 = GUIContainer::getMovieClip(a1);
  v77 = MovieClip::getMovieClipByName(v78, v88);
LABEL_84:
  TeamPopup::enableLocaleBasedClipVariant(v77, 0);
  String::~String(v88);
  RankedTeamSelectPopup::setInfo(a1);
  SoundManager::stopMusic(SoundManager::sm_pInstance);
  v79 = SoundManager::sm_pInstance;
  String::String(v87, "Ranked_pick");
  MusicByName = LogicDataTables::getMusicByName(v87, 0);
  SoundManager::playMusic(v79, MusicByName);
  String::~String(v87);
  Instance = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(Instance);
  if ( HomeScreen )
    *(HomeScreen + 457) = 0;
  v83 = scHapticFeedback::newFeedbackGenerator(3);
  *(a1 + 520) = v83;
  (**v83)(v83);
  v84 = scHapticFeedback::newFeedbackGenerator(5);
  *(a1 + 528) = v84;
  (**v84)(v84);
  v85 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v85);
  *(a1 + 536) = v85;
  return RankedTeamSelectPopup::refreshData(a1);
}
// D5AE50: using guessed type void (__fastcall *off_D5AE50[2])(RankedTeamSelectPopup *__hidden this);
// D5B0C0: using guessed type __int64 (__fastcall *off_D5B0C0)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000023CA88) ----------------------------------------------------
void __fastcall RankedTeamSelectPopup::sortAndSetItems(__int64 a1, char a2)
{
  __int64 v4; // x21
  int isOwnBanOrPreBan; // w21
  __int64 v6; // x0
  int v7; // w2
  __int64 v8; // x8
  __int64 v9; // x24
  __int64 v10; // x22
  float v11; // s10
  float v12; // s0
  float v13; // s0
  float v14; // s0
  int v15; // w8
  __int64 v16; // x22
  float v17; // s0
  int v18; // w8
  __int64 v19; // x21
  float v20; // s8
  float v21; // s0
  long double v22; // q2
  __int64 v23; // x21
  float v24; // s8
  float v25; // s0
  __int64 v26; // x8
  __int64 v27; // x22
  __int64 v28; // x21
  float v29; // s1
  float v30; // s2
  float v31; // s0
  __int64 v32; // x19
  _QWORD *SoundByName; // x0
  _BYTE v34[16]; // [xsp+8h] [xbp-78h] BYREF
  __int64 v35; // [xsp+18h] [xbp-68h]

  v35 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = RankedTeamSelectionManager::sm_pInstance;
  if ( !RankedTeamSelectionManager::sm_pInstance )
  {
    v4 = ___Znwm(0x60u);
    RankedTeamSelectionManager::RankedTeamSelectionManager(v4);
    RankedTeamSelectionManager::sm_pInstance = v4;
  }
  isOwnBanOrPreBan = RankedTeamSelectionManager::isOwnBanOrPreBan(v4);
  v6 = ListContainer::clearEntries(*(a1 + 472));
  if ( (isOwnBanOrPreBan & 1) != 0 )
    v7 = 0;
  else
    v7 = *(a1 + 484);
  RankedTeamSelectPopup::sortHeroItems(v6, *(a1 + 432), v7);
  v8 = *(a1 + 432);
  if ( *(v8 + 12) >= 1 )
  {
    v9 = 0;
    if ( (a2 & 1) != 0 )
    {
      do
      {
        v10 = *(*v8 + 8 * v9);
        v11 = *(*(*(a1 + 472) + 8LL) + 92LL) + DragHandler::getScreenMidX(*(*(a1 + 472) + 8LL) + 128LL);
        v12 = (*(*v10 + 88LL))(v10);
        DisplayObject::setX(v10, v11 + ((v9 + v9) * v12));
        v13 = (*(*v10 + 96LL))(v10);
        DisplayObject::setY(v10, v13 * ((v9 & 1) + 0.5));
        *(v10 + 336) = DisplayObject::getX(v10);
        v14 = DisplayObject::getY(v10);
        v15 = *(v10 + 372);
        *(v10 + 340) = v14;
        *(v10 + 352) = 1083179008;
        *(v10 + 356) = (v9 * 0.01) + 1.0;
        if ( ((v15 != 0) & ~isOwnBanOrPreBan) == 0 )
          ListContainer::addEntry(*(a1 + 472), v10);
        v8 = *(a1 + 432);
        ++v9;
      }
      while ( v9 < *(v8 + 12) );
    }
    else
    {
      do
      {
        v16 = *(*v8 + 8 * v9);
        *(v16 + 336) = DisplayObject::getX(v16);
        v17 = DisplayObject::getY(v16);
        v18 = *(v16 + 372);
        *(v16 + 340) = v17;
        *(v16 + 352) = 1083179008;
        *(v16 + 356) = (v9 * 0.01) + 1.0;
        if ( ((v18 != 0) & ~isOwnBanOrPreBan) == 0 )
          ListContainer::addEntry(*(a1 + 472), v16);
        v8 = *(a1 + 432);
        ++v9;
      }
      while ( v9 < *(v8 + 12) );
    }
  }
  v19 = *(a1 + 472);
  v20 = *(a1 + 496);
  v21 = DisplayObject::getX(*(v19 + 8));
  LODWORD(v22) = 0;
  ListContainer::refreshEntryPositions(v19, 2, 0, 0, v20 - v21, *(a1 + 488), v22);
  v23 = *(a1 + 472);
  v24 = *(a1 + 496);
  v25 = DisplayObject::getX(*(v23 + 8));
  ListContainer::refreshBounds(v23, v24 - v25);
  v26 = *(a1 + 432);
  if ( *(v26 + 12) >= 1 )
  {
    v27 = 0;
    do
    {
      v28 = *(*v26 + 8 * v27);
      *(v28 + 344) = DisplayObject::getX(v28);
      v29 = DisplayObject::getY(v28);
      v30 = *(v28 + 344);
      v31 = *(v28 + 336);
      *(v28 + 348) = v29;
      if ( v30 == v31 && v29 == *(v28 + 340) )
        *(v28 + 352) = 0;
      DisplayObject::setX(v28, v31);
      DisplayObject::setY(v28, *(v28 + 340));
      v26 = *(a1 + 432);
      ++v27;
    }
    while ( v27 < *(v26 + 12) );
  }
  if ( (a2 & 1) != 0 )
  {
    v32 = SoundManager::sm_pInstance;
    String::String(v34, "Ranked_Brawler_List_Appear");
    SoundByName = LogicDataTables::getSoundByName(v34, 0);
    SoundManager::playSound(v32, SoundByName, -1, -1, 1.0, 0.0, 1.0);
    String::~String(v34);
  }
}
// 23CCBC: variable 'v22' is possibly undefined
// 11F7A98: using guessed type __int64 RankedTeamSelectionManager::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000026E1C8) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectPopup::getChildTF(__int64 a1, __int64 a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 result; // x0
  __int64 MovieClip; // x0

  v2 = *(a1 + 392);
  v3 = *(a1 + 400);
  if ( v3 != v2 )
  {
    v6 = 0;
    v7 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( ++v6 < (v3 - v2) )
    {
      v7 = v2[v6];
      if ( v7 )
      {
LABEL_5:
        result = MovieClip::getTextFieldByName(v7, a2);
        if ( result )
          return result;
        v2 = *(a1 + 392);
        v3 = *(a1 + 400);
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  return MovieClip::getTextFieldByName(MovieClip, a2);
}

//----- (0000000000283270) ----------------------------------------------------
void __fastcall RankedTeamSelectPopup::setStateTexts(__int64 a1, char a2, int a3, __int64 a4)
{
  char v4; // w28
  __int64 MovieClipByName; // x0
  __int64 v10; // x20
  __int64 v11; // x19
  _BOOL4 isMyPick; // w20
  unsigned int v13; // w25
  __int64 v14; // x23
  __int64 v15; // x24
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x25
  __int64 v19; // x21
  __int64 CurrentPlayer; // x0
  __int64 *v21; // x22
  __int64 v22; // x21
  int OwnTeamIndex; // w23
  __int64 v24; // x22
  char *v25; // x0
  __int64 TextFieldByName; // x20
  char *v27; // x0
  void *v28; // x0
  void *String; // x20
  __int64 v30; // x0
  _BYTE v31[16]; // [xsp+8h] [xbp-A8h] BYREF
  _BYTE v32[16]; // [xsp+18h] [xbp-98h] BYREF
  _BYTE v33[16]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v34[16]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v35[16]; // [xsp+48h] [xbp-68h] BYREF
  __int64 v36; // [xsp+58h] [xbp-58h]

  v36 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a1 )
    return;
  v4 = *(a1 + 8);
  *(a1 + 8) = 1;
  MovieClipByName = MovieClip::getMovieClipByName(a1, "ranked_pick_ban_header");
  v10 = RankedTeamSelectionManager::sm_pInstance;
  v11 = MovieClipByName;
  if ( !RankedTeamSelectionManager::sm_pInstance )
  {
    v10 = ___Znwm(0x60u);
    RankedTeamSelectionManager::RankedTeamSelectionManager(v10);
    RankedTeamSelectionManager::sm_pInstance = v10;
  }
  isMyPick = RankedTeamSelectionManager::isMyPick(v10);
  if ( RankedTeamSelectionManager::sm_pInstance )
  {
    v13 = *(RankedTeamSelectionManager::sm_pInstance + 8);
    if ( (a2 & 1) != 0 )
      goto LABEL_6;
LABEL_12:
    MovieClip::gotoAndStopFrameIndex(a1, 0);
    goto LABEL_13;
  }
  v18 = ___Znwm(0x60u);
  RankedTeamSelectionManager::RankedTeamSelectionManager(v18);
  RankedTeamSelectionManager::sm_pInstance = v18;
  v13 = *(v18 + 8);
  if ( (a2 & 1) == 0 )
    goto LABEL_12;
LABEL_6:
  if ( !a4 )
  {
    if ( (isMyPick & a3 & 1) != 0 )
    {
      MovieClip::gotoAndPlay(a1, "entry_anim", "3_sec_countdown");
      if ( v13 > 3 )
        return;
    }
    else
    {
      MovieClip::playOnce(a1);
      if ( v13 > 3 )
        return;
    }
    goto LABEL_13;
  }
  MovieClip::gotoAndStopFrameIndex(a1, 0);
  *(a1 + 8) = 0;
  v14 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v14);
  ParallelExecution::add(a4, v14);
  v15 = ___Znwm(0x30u);
  *(v15 + 16) = 0;
  *(v15 + 18) = 0;
  *(v15 + 40) = 0;
  *(v15 + 20) = 0xFFFFFFFFLL;
  *(v15 + 36) = -1;
  *(v15 + 28) = 3212836864LL;
  *v15 = off_D3E3C0;
  *(v15 + 8) = a1;
  String::String(v35, "entry_anim");
  PlayAnimation::setStartFrame(v15, v35);
  String::~String(v35);
  if ( (isMyPick & a3 & 1) != 0 )
  {
    v16 = ___Znwm(0x10u);
    *v16 = off_D49330;
    *(v16 + 8) = 1065353216;
    SequencedExecution::add(v14, v16);
    String::String(v34, "3_sec_countdown");
    PlayAnimation::setEndFrame(v15, v34);
    String::~String(v34);
  }
  v17 = ___Znwm(0x18u);
  *v17 = off_D52200;
  *(v17 + 8) = 0;
  *(v17 + 16) = 0;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  *(v17 + 8) = a1;
  *(v17 + 16) = 1;
  SequencedExecution::add(v14, v17);
  SequencedExecution::add(v14, v15);
  if ( v13 <= 3 )
  {
LABEL_13:
    switch ( v13 )
    {
      case 0u:
        *(a1 + 8) = 0;
        break;
      case 1u:
        *(a1 + 8) = v4;
        *(MovieClip::getMovieClipByName(v11, "timer_icon") + 8) = 1;
        TextFieldByName = MovieClip::getTextFieldByName(v11, "turn_info_text");
        v27 = "TID_RANKED_BAN_TURN";
        goto LABEL_27;
      case 2u:
        if ( v11 )
        {
          v19 = RankedTeamSelectionManager::sm_pInstance;
          if ( !RankedTeamSelectionManager::sm_pInstance )
          {
            v19 = ___Znwm(0x60u);
            RankedTeamSelectionManager::RankedTeamSelectionManager(v19);
            RankedTeamSelectionManager::sm_pInstance = v19;
          }
          CurrentPlayer = RankedTeamSelectionManager::getCurrentPlayer(v19);
          v21 = RankedTeamSelectionManager::sm_pInstance;
          v22 = CurrentPlayer;
          if ( !RankedTeamSelectionManager::sm_pInstance )
          {
            v21 = ___Znwm(0x60u);
            RankedTeamSelectionManager::RankedTeamSelectionManager(v21);
            RankedTeamSelectionManager::sm_pInstance = v21;
          }
          OwnTeamIndex = RankedTeamSelectionManager::getOwnTeamIndex(v21);
          *(MovieClip::getMovieClipByName(v11, "timer_icon") + 8) = 1;
          v24 = MovieClip::getTextFieldByName(v11, "turn_info_text");
          if ( isMyPick )
          {
            v25 = "TID_RANKED_OWN_PICK_TURN";
          }
          else if ( *(v22 + 28) == OwnTeamIndex )
          {
            v25 = "TID_RANKED_OWN_TEAM_PICK_TURN";
          }
          else
          {
            v25 = "TID_RANKED_ENEMY_TEAM_PICK_TURN";
          }
          String = StringTable::getString(v25);
          String::String(v32, "<PLAYER>");
          GUI::formatPlayerName(*(v22 + 16), *(v22 + 32), v31);
          String::replace(String, v32, v31, v33);
          TextField::setText(v24, v33);
          String::~String(v33);
          String::~String(v31);
          String::~String(v32);
          v30 = MovieClip::getTextFieldByName(v11, "turn_info_text");
          MovieClipHelper::scaleSingleLineText(v30, 0, 1, 1);
          *(v11 + 8) = 1;
        }
        break;
      case 3u:
        *(MovieClip::getMovieClipByName(v11, "timer_icon") + 8) = 1;
        TextFieldByName = MovieClip::getTextFieldByName(v11, "turn_info_text");
        v27 = "TID_RANKED_FINAL_TURN";
LABEL_27:
        v28 = StringTable::getString(v27);
        TextField::setText(TextFieldByName, v28);
        *(v11 + 8) = 1;
        break;
      default:
        return;
    }
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);
// D52200: using guessed type void (__fastcall *off_D52200[2])(SetVisible *__hidden this);
// 11F7A98: using guessed type __int64 RankedTeamSelectionManager::sm_pInstance;

//----- (0000000000440A8C) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectPopup::update(__int64 a1, long double a2)
{
  __int64 result; // x0
  __int64 v5; // x20
  int v6; // w21
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x8
  unsigned __int64 v10; // x9
  unsigned __int64 v11; // x22
  _BYTE *v12; // x21
  __int64 v13; // x9
  bool v14; // cc
  __int64 Instance; // x0
  __int64 TopPopup; // x0
  __int64 v17; // x22
  _QWORD *v18; // x0
  __int64 v19; // x24
  _QWORD *v20; // x23
  __int64 v21; // x0
  float v22; // s0
  __int64 OwnPlayer; // x0
  _BOOL4 v24; // w27
  __int64 v25; // x23
  __int64 v26; // x22
  __int64 CoinFlipClip; // x0
  _QWORD *v28; // x22
  void (*v29)(void); // x8
  __int64 v30; // x21
  __int64 v31; // x0
  __int64 v32; // x21
  __int64 v33; // x0
  __int64 v34; // x0
  float v35; // s0
  _QWORD *v36; // x22
  void (*v37)(void); // x8
  __int64 v38; // x0
  __int64 *v39; // x8
  __int64 *v40; // x9
  __int64 v41; // x24
  __int64 v42; // x0
  __int64 MovieClipByName; // x0
  __int64 MovieClip; // x0
  __int64 v45; // x22
  __int64 v46; // x24
  __int64 v47; // x25
  __int64 v48; // x0
  _QWORD *v49; // x22
  __int64 *v50; // x8
  __int64 *v51; // x9
  __int64 v52; // x24
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x23
  __int64 v57; // x24
  __int64 v58; // x0
  __int64 v59; // x25
  __int64 *v60; // x8
  __int64 *v61; // x9
  __int64 v62; // x24
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x23
  __int64 v67; // x24
  __int64 v68; // x0
  __int64 v69; // x25
  __int64 *v70; // x8
  __int64 *v71; // x9
  __int64 v72; // x24
  __int64 v73; // x0
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x23
  __int64 v77; // x0
  __int64 *v78; // x8
  __int64 *v79; // x9
  __int64 v80; // x25
  __int64 v81; // x0
  __int64 v82; // x0
  __int64 v83; // x0
  __int64 v84; // x23
  void *String; // x0
  __int64 v86; // x0
  __int64 v87; // x23
  __int64 v88; // x0
  __int64 v89; // x0
  __int64 v90; // x0
  __int64 v91; // x22
  float v92; // s0
  float v93; // s9
  float v94; // s0
  __int64 v95; // x0
  __int64 v96; // x0
  _BYTE *v97; // x21
  int v98; // w8
  bool v99; // zf
  int v100; // w25
  bool isMyPick; // w23
  char *v102; // x1
  __int64 *v103; // x8
  __int64 *v104; // x9
  __int64 v105; // x21
  __int64 v106; // x0
  __int64 v107; // x0
  __int64 v108; // x0
  __int64 v109; // x22
  __int64 v110; // x21
  float StateTime; // s9
  float CurrentFrame; // s10
  float MSPerFrame; // s0
  int StateTimeRemainingSeconds; // w21
  __int64 v115; // x24
  _BYTE *v116; // x23
  char *v117; // x1
  _BYTE *v118; // x0
  _QWORD *SoundByName; // x0
  __int64 *v120; // x8
  __int64 *v121; // x9
  __int64 v122; // x24
  __int64 v123; // x0
  __int64 v124; // x0
  __int64 v125; // x0
  __int64 v126; // x23
  int FrameIndex; // w24
  int TotalFrames; // w0
  __int64 v129; // x0
  __int64 v130; // x0
  __int64 v131; // x0
  __int64 v132; // x22
  __int64 RankedTimeClip; // x0
  __int64 v134; // x23
  __int64 v135; // x0
  __int64 v136; // x0
  __int64 v137; // x24
  __int64 v138; // x0
  __int64 v139; // x21
  float v140; // s9
  float v141; // s10
  float v142; // s0
  __int64 v143; // x0
  __int64 v144; // x8
  __int64 v145; // x21
  float v146; // s0
  float v147; // s1
  __int64 v148; // x20
  float v149; // s0
  float v150; // s1
  float v151; // s0
  float v152; // s1
  float v153; // s10
  __int64 *v154; // x8
  __int64 *v155; // x9
  __int64 v156; // x20
  __int64 v157; // x0
  __int64 v158; // x0
  __int64 v159; // x0
  __int64 *v160; // x8
  __int64 *v161; // x9
  __int64 v162; // x20
  __int64 v163; // x0
  __int64 v164; // x0
  __int64 v165; // x0
  __int64 *v166; // x8
  __int64 *v167; // x9
  __int64 v168; // x21
  __int64 v169; // x0
  __int64 v170; // x0
  __int64 v171; // x0
  __int64 v172; // x20
  __int64 *v173; // x8
  __int64 *v174; // x9
  __int64 v175; // x21
  __int64 v176; // x0
  __int64 v177; // x0
  __int64 v178; // x0
  __int64 v179; // x20
  __int64 v180; // x8
  __int64 v181; // x20
  _BYTE v182[16]; // [xsp+10h] [xbp-230h] BYREF
  _BYTE v183[16]; // [xsp+20h] [xbp-220h] BYREF
  _BYTE v184[16]; // [xsp+30h] [xbp-210h] BYREF
  _BYTE v185[16]; // [xsp+40h] [xbp-200h] BYREF
  _BYTE v186[16]; // [xsp+50h] [xbp-1F0h] BYREF
  _BYTE v187[16]; // [xsp+60h] [xbp-1E0h] BYREF
  int v188[4]; // [xsp+70h] [xbp-1D0h] BYREF
  int v189[4]; // [xsp+80h] [xbp-1C0h] BYREF
  int v190[4]; // [xsp+90h] [xbp-1B0h] BYREF
  _BYTE v191[16]; // [xsp+A0h] [xbp-1A0h] BYREF
  _BYTE v192[16]; // [xsp+B0h] [xbp-190h] BYREF
  _BYTE v193[16]; // [xsp+C0h] [xbp-180h] BYREF
  _BYTE v194[16]; // [xsp+D0h] [xbp-170h] BYREF
  _BYTE v195[16]; // [xsp+E0h] [xbp-160h] BYREF
  _BYTE v196[16]; // [xsp+F0h] [xbp-150h] BYREF
  _BYTE v197[16]; // [xsp+100h] [xbp-140h] BYREF
  _BYTE v198[16]; // [xsp+110h] [xbp-130h] BYREF
  _BYTE v199[16]; // [xsp+120h] [xbp-120h] BYREF
  _BYTE v200[16]; // [xsp+130h] [xbp-110h] BYREF
  _BYTE v201[16]; // [xsp+140h] [xbp-100h] BYREF
  _BYTE v202[16]; // [xsp+150h] [xbp-F0h] BYREF
  _QWORD v203[4]; // [xsp+160h] [xbp-E0h] BYREF
  _QWORD *v204; // [xsp+180h] [xbp-C0h]
  _QWORD v205[4]; // [xsp+190h] [xbp-B0h] BYREF
  _QWORD *v206; // [xsp+1B0h] [xbp-90h]
  __int64 v207; // [xsp+1C0h] [xbp-80h]

  v207 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = (*(*a1 + 400LL))(a1);
  if ( (result & 1) != 0 )
    return result;
  result = (*(*a1 + 408LL))(a1);
  if ( (result & 1) != 0 )
    return result;
  v5 = RankedTeamSelectionManager::sm_pInstance;
  v6 = *(a1 + 480);
  if ( !RankedTeamSelectionManager::sm_pInstance )
  {
    v5 = ___Znwm(0x60u);
    RankedTeamSelectionManager::RankedTeamSelectionManager(v5);
    RankedTeamSelectionManager::sm_pInstance = v5;
  }
  if ( v6 < *(v5 + 56) )
  {
    RankedTeamSelectPopup::refreshData(a1);
    v7 = RankedTeamSelectionManager::sm_pInstance;
    if ( !RankedTeamSelectionManager::sm_pInstance )
    {
      v7 = ___Znwm(0x60u);
      RankedTeamSelectionManager::RankedTeamSelectionManager(v7);
      RankedTeamSelectionManager::sm_pInstance = v7;
    }
    *(a1 + 480) = *(v7 + 56);
  }
  (*(**(a1 + 416) + 360LL))(*(a1 + 416), a2);
  v8 = RankedTeamSelectionManager::sm_pInstance;
  if ( RankedTeamSelectionManager::sm_pInstance )
  {
    if ( *(a1 + 549) )
      goto LABEL_93;
  }
  else
  {
    v8 = ___Znwm(0x60u);
    RankedTeamSelectionManager::RankedTeamSelectionManager(v8);
    RankedTeamSelectionManager::sm_pInstance = v8;
    if ( *(a1 + 549) )
      goto LABEL_93;
  }
  String::String(v202, "button_filter");
  v9 = *(a1 + 368);
  v10 = (*(a1 + 376) - v9) >> 3;
  if ( v10 < 1 )
  {
LABEL_18:
    v12 = 0;
  }
  else
  {
    v11 = 0;
    while ( 1 )
    {
      if ( v10 <= v11 )
        __abort();
      v12 = *(v9 + 8 * v11);
      if ( String::equals((v12 + 304), v202) )
        break;
      v9 = *(a1 + 368);
      ++v11;
      v13 = *(a1 + 376) - v9;
      v14 = v11 < (v13 >> 3);
      v10 = v13 >> 3;
      if ( !v14 )
        goto LABEL_18;
    }
  }
  String::~String(v202);
  v12[8] = 0;
  *(a1 + 544) = *(a1 + 544) - *&a2;
  Instance = GUI::getInstance();
  TopPopup = GUI::getTopPopup(Instance);
  v17 = TopPopup;
  if ( TopPopup && (*(*TopPopup + 376LL))(TopPopup) != 62 )
  {
    v18 = ___Znwm(0x1C0u);
    v19 = RankedTeamSelectionManager::sm_pInstance;
    v20 = v18;
    if ( !RankedTeamSelectionManager::sm_pInstance )
    {
      v19 = ___Znwm(0x60u);
      RankedTeamSelectionManager::RankedTeamSelectionManager(v19);
      RankedTeamSelectionManager::sm_pInstance = v19;
    }
    EventDetailsPopup::EventDetailsPopup(v20, *(*v19 + 32LL), 0, 0, 0);
    EventDetailsPopup::setAutoCloseState(v20, 1u);
    v21 = GUI::getInstance();
    GUI::showPopup(v21, v20, 1, 0, 1);
    *(a1 + 544) = 1077936128;
  }
  if ( *(v8 + 8) > 0 || (v22 = *(a1 + 544), v22 < 0.0) )
  {
    OwnPlayer = RankedTeamSelectionManager::getOwnPlayer(v8);
    if ( OwnPlayer )
    {
      v24 = *(OwnPlayer + 32) == 0;
      if ( !v17 )
        goto LABEL_32;
    }
    else
    {
      v24 = 0;
      if ( !v17 )
        goto LABEL_32;
    }
    if ( (*(*v17 + 376LL))(v17) == 62 )
      (*(*v17 + 392LL))(v17);
LABEL_32:
    Sprite::addChild(a1, *(a1 + 416));
    v25 = ___Znwm(0x18u);
    SequencedExecution::SequencedExecution(v25);
    ParallelExecution::add(*(a1 + 536), v25);
    v26 = ___Znwm(0x30u);
    CoinFlipClip = RankedCoinFlipOverlay::getCoinFlipClip(*(a1 + 416));
    *(v26 + 16) = 256;
    *v26 = off_D3E3C0;
    *(v26 + 8) = CoinFlipClip;
    *(v26 + 18) = 0;
    *(v26 + 20) = 0xFFFFFFFFLL;
    *(v26 + 40) = 0;
    *(v26 + 36) = -1;
    *(v26 + 28) = 3212836864LL;
    SequencedExecution::add(v25, v26);
    if ( !v24 )
      goto LABEL_46;
    v28 = ___Znwm(0x50u);
    v205[0] = off_D532B8;
    v205[1] = a1;
    v206 = v205;
    RuntimeGeneratedExecution::RuntimeGeneratedExecution(v28, v205);
    SequencedExecution::add(v25, v28);
    if ( v205 == v206 )
    {
      v29 = *(*v206 + 32LL);
    }
    else
    {
      if ( !v206 )
        goto LABEL_46;
      v29 = *(*v206 + 40LL);
    }
    v29();
LABEL_46:
    v34 = ___Znwm(0x10u);
    v35 = 1.0;
    if ( !v24 )
      v35 = 0.2;
    *v34 = off_D49330;
    *(v34 + 8) = v35;
    SequencedExecution::add(v25, v34);
    v36 = ___Znwm(0x50u);
    v203[0] = off_D65A20;
    v203[1] = a1;
    v204 = v203;
    RuntimeGeneratedExecution::RuntimeGeneratedExecution(v36, v203);
    SequencedExecution::add(v25, v36);
    if ( v203 == v204 )
    {
      v37 = *(*v204 + 32LL);
    }
    else
    {
      if ( !v204 )
      {
LABEL_53:
        v38 = ___Znwm(0x10u);
        *v38 = off_D49330;
        *(v38 + 8) = 1045220557;
        SequencedExecution::add(v25, v38);
        String::String(v201, "turn_progress_bar");
        v39 = *(a1 + 392);
        v40 = *(a1 + 400);
        if ( v40 != v39 )
        {
          v41 = 0;
          v42 = *v39;
          if ( *v39 )
            goto LABEL_57;
          while ( ++v41 < (v40 - v39) )
          {
            v42 = v39[v41];
            if ( v42 )
            {
LABEL_57:
              MovieClipByName = MovieClip::getMovieClipByName(v42, v201);
              if ( MovieClipByName )
                goto LABEL_60;
              v39 = *(a1 + 392);
              v40 = *(a1 + 400);
            }
          }
        }
        MovieClip = GUIContainer::getMovieClip(a1);
        MovieClipByName = MovieClip::getMovieClipByName(MovieClip, v201);
LABEL_60:
        v45 = MovieClipByName;
        String::~String(v201);
        v46 = ___Znwm(0x30u);
        *(v46 + 16) = 0;
        *(v46 + 18) = 0;
        *(v46 + 28) = 3212836864LL;
        *(v46 + 40) = 0;
        *(v46 + 20) = 0xFFFFFFFFLL;
        *(v46 + 36) = -1;
        *v46 = off_D3E3C0;
        *(v46 + 8) = v45;
        String::String(v200, "no_turn");
        PlayAnimation::setStartFrame(v46, v200);
        String::~String(v200);
        String::String(v199, "turn_ban");
        PlayAnimation::setEndFrame(v46, v199);
        String::~String(v199);
        v47 = ___Znwm(0x30u);
        v48 = MovieClip::getMovieClipByName(v45, "sparkle");
        *v47 = off_D3E3C0;
        *(v47 + 8) = v48;
        *(v47 + 16) = 0;
        *(v47 + 18) = 0;
        *(v47 + 20) = 0xFFFFFFFFLL;
        *(v47 + 28) = 3212836864LL;
        *(v47 + 36) = -1;
        *(v47 + 40) = 0;
        SequencedExecution::add(v25, v46);
        SequencedExecution::add(v25, v47);
        v49 = ___Znwm(0x10u);
        ParallelExecution::ParallelExecution(v49);
        SequencedExecution::add(v25, v49);
        String::String(v198, "team_blue_ban");
        v50 = *(a1 + 392);
        v51 = *(a1 + 400);
        if ( v51 != v50 )
        {
          v52 = 0;
          v53 = *v50;
          if ( *v50 )
            goto LABEL_64;
          while ( ++v52 < (v51 - v50) )
          {
            v53 = v50[v52];
            if ( v53 )
            {
LABEL_64:
              v54 = MovieClip::getMovieClipByName(v53, v198);
              if ( v54 )
                goto LABEL_67;
              v50 = *(a1 + 392);
              v51 = *(a1 + 400);
            }
          }
        }
        v55 = GUIContainer::getMovieClip(a1);
        v54 = MovieClip::getMovieClipByName(v55, v198);
LABEL_67:
        v56 = v54;
        v57 = ___Znwm(0x18u);
        SequencedExecution::SequencedExecution(v57);
        ParallelExecution::add(v49, v57);
        v58 = ___Znwm(0x10u);
        *v58 = off_D49330;
        *(v58 + 8) = 1060320051;
        SequencedExecution::add(v57, v58);
        v59 = ___Znwm(0x30u);
        *(v59 + 24) = (*(*v56 + 64LL))(v56);
        *(v59 + 32) = 0;
        *v59 = off_D70708;
        *(v59 + 8) = 0x3F00000000000003LL;
        *(v59 + 16) = v56;
        *(v59 + 28) = 1067030938;
        *(v59 + 36) = 0x400000005LL;
        *(v59 + 44) = 0;
        SequencedExecution::add(v57, v59);
        String::~String(v198);
        String::String(v197, "team_red_ban");
        v60 = *(a1 + 392);
        v61 = *(a1 + 400);
        if ( v61 != v60 )
        {
          v62 = 0;
          v63 = *v60;
          if ( *v60 )
            goto LABEL_71;
          while ( ++v62 < (v61 - v60) )
          {
            v63 = v60[v62];
            if ( v63 )
            {
LABEL_71:
              v64 = MovieClip::getMovieClipByName(v63, v197);
              if ( v64 )
                goto LABEL_74;
              v60 = *(a1 + 392);
              v61 = *(a1 + 400);
            }
          }
        }
        v65 = GUIContainer::getMovieClip(a1);
        v64 = MovieClip::getMovieClipByName(v65, v197);
LABEL_74:
        v66 = v64;
        v67 = ___Znwm(0x18u);
        SequencedExecution::SequencedExecution(v67);
        ParallelExecution::add(v49, v67);
        v68 = ___Znwm(0x10u);
        *v68 = off_D49330;
        *(v68 + 8) = 1060320051;
        SequencedExecution::add(v67, v68);
        v69 = ___Znwm(0x30u);
        *(v69 + 24) = (*(*v66 + 64LL))(v66);
        *(v69 + 32) = 0;
        *(v69 + 36) = 0x400000005LL;
        *v69 = off_D70708;
        *(v69 + 8) = 0x3F00000000000003LL;
        *(v69 + 16) = v66;
        *(v69 + 28) = 1067030938;
        *(v69 + 44) = 0;
        SequencedExecution::add(v67, v69);
        String::~String(v197);
        String::String(v196, "ranked_pick_ban_header_anim");
        v70 = *(a1 + 392);
        v71 = *(a1 + 400);
        if ( v71 != v70 )
        {
          v72 = 0;
          v73 = *v70;
          if ( *v70 )
            goto LABEL_78;
          while ( ++v72 < (v71 - v70) )
          {
            v73 = v70[v72];
            if ( v73 )
            {
LABEL_78:
              v74 = MovieClip::getMovieClipByName(v73, v196);
              if ( v74 )
                goto LABEL_81;
              v70 = *(a1 + 392);
              v71 = *(a1 + 400);
            }
          }
        }
        v75 = GUIContainer::getMovieClip(a1);
        v74 = MovieClip::getMovieClipByName(v75, v196);
LABEL_81:
        v76 = v74;
        String::~String(v196);
        *(v76 + 8) = 0;
        v77 = ___Znwm(0x18u);
        *v77 = off_D52200;
        *(v77 + 8) = 0;
        *(v77 + 16) = 0;
        if ( ZN6Assert7g_falseE )
        {
          while ( 1 )
            ;
        }
        *(v77 + 8) = v76;
        *(v77 + 16) = 1;
        ParallelExecution::add(v49, v77);
        String::String(v195, "turn_sub_text");
        v78 = *(a1 + 392);
        v79 = *(a1 + 400);
        if ( v79 != v78 )
        {
          v80 = 0;
          v81 = *v78;
          if ( *v78 )
            goto LABEL_87;
          while ( ++v80 < (v79 - v78) )
          {
            v81 = v78[v80];
            if ( v81 )
            {
LABEL_87:
              v82 = MovieClip::getMovieClipByName(v81, v195);
              if ( v82 )
                goto LABEL_90;
              v78 = *(a1 + 392);
              v79 = *(a1 + 400);
            }
          }
        }
        v83 = GUIContainer::getMovieClip(a1);
        v82 = MovieClip::getMovieClipByName(v83, v195);
LABEL_90:
        v84 = v82;
        String::~String(v195);
        String = StringTable::getString("TID_RANKED_TEAM_SELECT_HINT_BAN");
        MovieClip::setText(v84, "turn_sub_text", String);
        *(v84 + 8) = 0;
        v86 = ___Znwm(0x18u);
        *v86 = off_D52200;
        *(v86 + 8) = v84;
        *(v86 + 16) = v24;
        ParallelExecution::add(v49, v86);
        v87 = ___Znwm(0x18u);
        SequencedExecution::SequencedExecution(v87);
        ParallelExecution::add(v49, v87);
        v88 = ___Znwm(0x10u);
        *v88 = off_D49330;
        *(v88 + 8) = 1050253722;
        SequencedExecution::add(v87, v88);
        if ( !v24 )
        {
          v89 = ___Znwm(0x10u);
          *v89 = off_D49330;
          *(v89 + 8) = 1050253722;
          SequencedExecution::add(v87, v89);
          v90 = ___Znwm(0x18u);
          *v90 = off_D52200;
          *(v90 + 8) = v12;
          *(v90 + 16) = 1;
          SequencedExecution::add(v87, v90);
          v91 = ___Znwm(0x30u);
          v92 = DisplayObject::getX(v12);
          v93 = (*(*v12 + 88LL))(v12) + v92;
          v94 = DisplayObject::getX(v12);
          *(v91 + 24) = v93;
          *(v91 + 28) = v94;
          *(v91 + 32) = 0;
          *v91 = off_D70708;
          *(v91 + 8) = 0x3E99999A00000001LL;
          *(v91 + 16) = v12;
          *(v91 + 36) = 0x400000003LL;
          *(v91 + 44) = 0;
          SequencedExecution::add(v87, v91);
        }
        *(a1 + 549) = 1;
        goto LABEL_93;
      }
      v37 = *(*v204 + 40LL);
    }
    v37();
    goto LABEL_53;
  }
  if ( v22 < 0.2 && !*(a1 + 548) )
  {
    if ( v17 && (*(*v17 + 376LL))(v17) == 62 )
    {
      v30 = *(a1 + 536);
      v31 = ___Znwm(0x30u);
      *(v31 + 32) = 0;
      *v31 = off_D70708;
      *(v31 + 8) = 0x3E4CCCCD00000003LL;
      *(v31 + 16) = v17;
      *(v31 + 24) = 0x3ECCCCCD3F800000LL;
      *(v31 + 36) = 0x200000005LL;
      *(v31 + 44) = 0;
      ParallelExecution::add(v30, v31);
      v32 = *(a1 + 536);
      v33 = ___Znwm(0x30u);
      *(v33 + 32) = 0;
      *(v33 + 36) = 0x200000005LL;
      *v33 = off_D70708;
      *(v33 + 8) = 0x3E4CCCCD00000006LL;
      *(v33 + 16) = v17;
      *(v33 + 24) = 1065353216;
      *(v33 + 44) = 0;
      ParallelExecution::add(v32, v33);
    }
    *(a1 + 548) = 1;
  }
  if ( *(a1 + 549) )
  {
LABEL_93:
    v95 = GUI::getInstance();
    v96 = GUI::getTopPopup(v95);
    if ( v96 )
    {
      v97 = v96;
      if ( (*(*v96 + 376LL))(v96) == 62 )
      {
        if ( v97[444] )
          (*(*v97 + 392LL))(v97);
      }
    }
  }
  v98 = *(v8 + 8);
  if ( v98 == 2 )
  {
    v99 = *(RankedTeamSelectionManager::getCurrentPlayer(v8) + 80) == 0;
  }
  else
  {
    if ( v98 != 1 || !RankedTeamSelectionManager::getBannedCharacter(v8, 0) )
    {
      v100 = 0;
      if ( *v8 )
        goto LABEL_108;
      goto LABEL_159;
    }
    v99 = RankedTeamSelectionManager::getBannedCharacter(v8, 1) == 0;
  }
  v100 = !v99;
  if ( *v8 )
  {
LABEL_108:
    isMyPick = RankedTeamSelectionManager::isMyPick(v8);
    if ( isMyPick )
      v102 = "ranked_pick_ban_header_anim_your_turn";
    else
      v102 = "ranked_pick_ban_header_anim";
    String::String(v194, v102);
    v103 = *(a1 + 392);
    v104 = *(a1 + 400);
    if ( v104 != v103 )
    {
      v105 = 0;
      v106 = *v103;
      if ( *v103 )
        goto LABEL_115;
      while ( ++v105 < (v104 - v103) )
      {
        v106 = v103[v105];
        if ( v106 )
        {
LABEL_115:
          v107 = MovieClip::getMovieClipByName(v106, v194);
          if ( v107 )
            goto LABEL_118;
          v103 = *(a1 + 392);
          v104 = *(a1 + 400);
        }
      }
    }
    v108 = GUIContainer::getMovieClip(a1);
    v107 = MovieClip::getMovieClipByName(v108, v194);
LABEL_118:
    v109 = MovieClip::getMovieClipByName(v107, "ranked_pick_ban_header");
    String::~String(v194);
    v110 = MovieClip::getMovieClipByName(v109, "timer_icon");
    StateTime = RankedTeamSelectionManager::getStateTime(v8);
    CurrentFrame = MovieClip::getCurrentFrame(v110);
    MSPerFrame = MovieClip::getMSPerFrame(v110);
    MovieClip::setFrameTime(v110, StateTime - (MSPerFrame * CurrentFrame));
    StateTimeRemainingSeconds = RankedTeamSelectionManager::getStateTimeRemainingSeconds(v8);
    if ( (v100 & 1) == 0 && *(a1 + 508) > StateTimeRemainingSeconds )
    {
      v115 = SoundManager::sm_pInstance;
      if ( isMyPick )
      {
        v116 = v192;
        v117 = "Ranked_Clock_Tick_Own";
        v118 = v192;
      }
      else
      {
        v116 = v193;
        v117 = "Ranked_Clock_Tick";
        v118 = v193;
      }
      String::String(v118, v117);
      SoundByName = LogicDataTables::getSoundByName(v116, 0);
      SoundManager::playSound(v115, SoundByName, -1, -1, 1.0, 0.0, 1.0);
      String::~String(v116);
      if ( (RankedTeamSelectionManager::isMyPickOrBan(v8) & 1) != 0 )
      {
        if ( StateTimeRemainingSeconds == 3 )
        {
          String::String(v191, "ranked_pick_ban_header_anim_your_turn");
          v120 = *(a1 + 392);
          v121 = *(a1 + 400);
          if ( v121 != v120 )
          {
            v122 = 0;
            v123 = *v120;
            if ( *v120 )
              goto LABEL_129;
            while ( ++v122 < (v121 - v120) )
            {
              v123 = v120[v122];
              if ( v123 )
              {
LABEL_129:
                v124 = MovieClip::getMovieClipByName(v123, v191);
                if ( v124 )
                  goto LABEL_132;
                v120 = *(a1 + 392);
                v121 = *(a1 + 400);
              }
            }
          }
          v125 = GUIContainer::getMovieClip(a1);
          v124 = MovieClip::getMovieClipByName(v125, v191);
LABEL_132:
          v126 = v124;
          String::~String(v191);
          FrameIndex = MovieClip::getFrameIndex(v126, "3_sec_countdown");
          TotalFrames = MovieClip::getTotalFrames(v126);
          MovieClip::gotoAndPlayFrameIndex(v126, FrameIndex, TotalFrames - 1);
        }
        if ( StateTimeRemainingSeconds < 6 || (StateTimeRemainingSeconds & 1) == 0 )
        {
          v129 = *(a1 + 528);
          if ( v129 )
            (*(*v129 + 8LL))(v129);
        }
      }
    }
    if ( *(v8 + 8) < 1 )
      goto LABEL_146;
    *(a1 + 508) = StateTimeRemainingSeconds;
    MovieClip::setChildVisible(v109, "turn_time", 1);
    TimeUtil::getTimeString(StateTimeRemainingSeconds, 1, 0, v190);
    MovieClip::setText(v109, "turn_time", v190);
    String::~String(v190);
    v130 = GUI::getInstance();
    v131 = GUI::getTopPopup(v130);
    if ( !v131 )
      goto LABEL_146;
    v132 = v131;
    if ( (*(*v131 + 376LL))(v131) == 62 )
    {
      RankedTimeClip = EventDetailsPopup::getRankedTimeClip(v132);
      v134 = MovieClip::getMovieClipByName(RankedTimeClip, "ranked_pick_ban_header");
      TimeUtil::getTimeString(StateTimeRemainingSeconds, 1, 0, v189);
      MovieClip::setText(v134, "turn_time", v189);
      String::~String(v189);
      if ( ((*(*v132 + 400LL))(v132) & 1) == 0 )
        EventDetailsPopup::setAutoCloseState(v132, 0);
      v135 = EventDetailsPopup::getRankedTimeClip(v132);
    }
    else
    {
      if ( (*(*v132 + 376LL))(v132) != 73 )
      {
LABEL_146:
        v143 = *(a1 + 472);
        if ( v143 )
          (*(*v143 + 16LL))(v143, a2);
        v144 = *(a1 + 432);
        if ( *(v144 + 12) >= 1 )
        {
          v145 = 0;
          do
          {
            v148 = *(*v144 + 8 * v145);
            v149 = *(v148 + 356);
            if ( v149 > 0.0 )
            {
              v150 = *(v148 + 352);
              v151 = v149 - (v150 * *&a2);
              *(v148 + 356) = v151;
              if ( v150 == 0.0 || v151 <= 0.0 )
              {
                v146 = *(v148 + 344);
                v147 = *(v148 + 348);
                *(v148 + 352) = 0;
                DisplayObject::setXY(v148, v146, v147);
                *(v148 + 8) = 1;
              }
              else
              {
                v152 = 0.0;
                if ( v151 >= 0.0 )
                {
                  v152 = 1.0;
                  if ( v151 <= 1.0 )
                    v152 = v151;
                }
                v153 = 1.0 - (v152 * v152);
                DisplayObject::setX(v148, *(v148 + 336) + ((*(v148 + 344) - *(v148 + 336)) * v153));
                DisplayObject::setY(v148, *(v148 + 340) + ((*(v148 + 348) - *(v148 + 340)) * v153));
              }
            }
            v144 = *(a1 + 432);
            ++v145;
          }
          while ( v145 < *(v144 + 12) );
        }
        goto LABEL_159;
      }
      v136 = ItemsPopup::getRankedTimeClip(v132);
      v137 = MovieClip::getMovieClipByName(v136, "ranked_pick_ban_header");
      TimeUtil::getTimeString(StateTimeRemainingSeconds, 1, 0, v188);
      MovieClip::setText(v137, "turn_time", v188);
      String::~String(v188);
      v135 = ItemsPopup::getRankedTimeClip(v132);
    }
    v138 = MovieClip::getMovieClipByName(v135, "ranked_pick_ban_header");
    v139 = MovieClip::getMovieClipByName(v138, "timer_icon");
    v140 = RankedTeamSelectionManager::getStateTime(v8);
    v141 = MovieClip::getCurrentFrame(v139);
    v142 = MovieClip::getMSPerFrame(v139);
    MovieClip::setFrameTime(v139, v140 - (v142 * v141));
    goto LABEL_146;
  }
LABEL_159:
  if ( v100 )
  {
    String::String(v187, "ranked_pick_ban_header_anim_your_turn");
    v154 = *(a1 + 392);
    v155 = *(a1 + 400);
    if ( v155 != v154 )
    {
      v156 = 0;
      v157 = *v154;
      if ( *v154 )
        goto LABEL_164;
      while ( ++v156 < (v155 - v154) )
      {
        v157 = v154[v156];
        if ( v157 )
        {
LABEL_164:
          v158 = MovieClip::getMovieClipByName(v157, v187);
          if ( v158 )
            goto LABEL_167;
          v154 = *(a1 + 392);
          v155 = *(a1 + 400);
        }
      }
    }
    v159 = GUIContainer::getMovieClip(a1);
    v158 = MovieClip::getMovieClipByName(v159, v187);
LABEL_167:
    *(v158 + 8) = 0;
    String::~String(v187);
    String::String(v186, "ranked_pick_ban_header_anim");
    v160 = *(a1 + 392);
    v161 = *(a1 + 400);
    if ( v161 != v160 )
    {
      v162 = 0;
      v163 = *v160;
      if ( *v160 )
        goto LABEL_171;
      while ( ++v162 < (v161 - v160) )
      {
        v163 = v160[v162];
        if ( v163 )
        {
LABEL_171:
          v164 = MovieClip::getMovieClipByName(v163, v186);
          if ( v164 )
            goto LABEL_174;
          v160 = *(a1 + 392);
          v161 = *(a1 + 400);
        }
      }
    }
    v165 = GUIContainer::getMovieClip(a1);
    v164 = MovieClip::getMovieClipByName(v165, v186);
LABEL_174:
    *(v164 + 8) = 0;
    String::~String(v186);
    String::String(v185, "final_prep_sub_text");
    v166 = *(a1 + 392);
    v167 = *(a1 + 400);
    if ( v167 != v166 )
    {
      v168 = 0;
      v169 = *v166;
      if ( *v166 )
        goto LABEL_178;
      while ( ++v168 < (v167 - v166) )
      {
        v169 = v166[v168];
        if ( v169 )
        {
LABEL_178:
          v170 = MovieClip::getMovieClipByName(v169, v185);
          if ( v170 )
            goto LABEL_181;
          v166 = *(a1 + 392);
          v167 = *(a1 + 400);
        }
      }
    }
    v171 = GUIContainer::getMovieClip(a1);
    v170 = MovieClip::getMovieClipByName(v171, v185);
LABEL_181:
    v172 = v170;
    String::String(v184, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5232);
    MovieClip::setText(v172, "final_prep_sub_text", v184);
    String::~String(v184);
    String::~String(v185);
    String::String(v183, "turn_sub_text");
    v173 = *(a1 + 392);
    v174 = *(a1 + 400);
    if ( v174 != v173 )
    {
      v175 = 0;
      v176 = *v173;
      if ( *v173 )
        goto LABEL_185;
      while ( ++v175 < (v174 - v173) )
      {
        v176 = v173[v175];
        if ( v176 )
        {
LABEL_185:
          v177 = MovieClip::getMovieClipByName(v176, v183);
          if ( v177 )
            goto LABEL_188;
          v173 = *(a1 + 392);
          v174 = *(a1 + 400);
        }
      }
    }
    v178 = GUIContainer::getMovieClip(a1);
    v177 = MovieClip::getMovieClipByName(v178, v183);
LABEL_188:
    v179 = v177;
    String::String(v182, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5232);
    MovieClip::setText(v179, "turn_sub_text", v182);
    String::~String(v182);
    String::~String(v183);
  }
  v180 = *(a1 + 424);
  if ( *(v180 + 12) >= 1 )
  {
    v181 = 0;
    do
    {
      (*(**(*v180 + 8 * v181) + 360LL))(*(*v180 + 8 * v181), a2);
      v180 = *(a1 + 424);
      ++v181;
    }
    while ( v181 < *(v180 + 12) );
  }
  result = *(a1 + 536);
  if ( result )
    return (*(*result + 16LL))(result, a2);
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);
// D52200: using guessed type void (__fastcall *off_D52200[2])(SetVisible *__hidden this);
// D532B8: using guessed type __int64 (__fastcall *off_D532B8[9])();
// D65A20: using guessed type __int64 (__fastcall *off_D65A20[9])();
// D70708: using guessed type void (__fastcall *off_D70708[2])(TweenClip *__hidden this);
// 11F7A98: using guessed type __int64 RankedTeamSelectionManager::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000004529C0) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectPopup::getChildClip(__int64 a1, __int64 a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 result; // x0
  __int64 MovieClip; // x0

  v2 = *(a1 + 392);
  v3 = *(a1 + 400);
  if ( v3 != v2 )
  {
    v6 = 0;
    v7 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( ++v6 < (v3 - v2) )
    {
      v7 = v2[v6];
      if ( v7 )
      {
LABEL_5:
        result = MovieClip::getMovieClipByName(v7, a2);
        if ( result )
          return result;
        v2 = *(a1 + 392);
        v3 = *(a1 + 400);
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  return MovieClip::getMovieClipByName(MovieClip, a2);
}

//----- (0000000000475F54) ----------------------------------------------------
void __fastcall RankedTeamSelectPopup::~RankedTeamSelectPopup(void *a1)
{
  RankedTeamSelectPopup::~RankedTeamSelectPopup(a1);
  ___ZdlPv(a1);
}

//----- (000000000049BD2C) ----------------------------------------------------
double __fastcall RankedTeamSelectPopup::~RankedTeamSelectPopup(__int64 a1)
{
  __int64 v2; // x0
  void **v3; // x20
  __int64 v4; // x8
  void *v5; // x0
  __int64 v6; // x21
  __int64 v7; // x0
  void **v8; // x8
  void **v9; // x20
  __int64 v10; // x8
  void *v11; // x0
  __int64 v12; // x21
  __int64 v13; // x0
  void **v14; // x8
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x9
  __int64 v23; // x10
  unsigned __int64 v24; // x11
  unsigned __int64 v25; // x20
  __int64 v26; // x0
  _QWORD *v27; // x0
  __int64 v28; // x8
  __int64 v29; // x9
  unsigned __int64 v30; // x10
  unsigned __int64 v31; // x21
  void *v32; // x20
  void *v33; // x0

  v2 = *(a1 + 416);
  *a1 = off_D5AE50;
  *(a1 + 96) = &off_D5B0C0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 432);
  *(a1 + 416) = 0;
  if ( v3 )
  {
    v4 = *(v3 + 3);
    if ( v4 <= 0 )
    {
      *(v3 + 3) = 0;
      v5 = *v3;
      if ( !*v3 )
        goto LABEL_13;
      goto LABEL_12;
    }
    do
    {
      v6 = v4 - 1;
      v7 = *(*v3 + v4 - 1);
      if ( v7 )
        (*(*v7 + 8LL))(v7);
      v4 = v6;
    }
    while ( v6 > 0 );
    v8 = *(a1 + 432);
    *(v3 + 3) = 0;
    v3 = v8;
    if ( v8 )
    {
      v5 = *v8;
      if ( !*v8 )
      {
LABEL_13:
        ___ZdlPv(v3);
        goto LABEL_14;
      }
LABEL_12:
      ___ZdaPv(v5);
      goto LABEL_13;
    }
  }
LABEL_14:
  v9 = *(a1 + 424);
  *(a1 + 432) = 0;
  if ( !v9 )
    goto LABEL_25;
  v10 = *(v9 + 3);
  if ( v10 <= 0 )
  {
    *(v9 + 3) = 0;
    v11 = *v9;
    if ( !*v9 )
      goto LABEL_24;
    goto LABEL_23;
  }
  do
  {
    v12 = v10 - 1;
    v13 = *(*v9 + v10 - 1);
    if ( v13 )
      (*(*v13 + 8LL))(v13);
    v10 = v12;
  }
  while ( v12 > 0 );
  v14 = *(a1 + 424);
  *(v9 + 3) = 0;
  v9 = v14;
  if ( v14 )
  {
    v11 = *v14;
    if ( !*v14 )
    {
LABEL_24:
      ___ZdlPv(v9);
      goto LABEL_25;
    }
LABEL_23:
    ___ZdaPv(v11);
    goto LABEL_24;
  }
LABEL_25:
  v15 = *(a1 + 440);
  *(a1 + 424) = 0;
  if ( v15 )
    (*(*v15 + 8LL))(v15);
  v16 = *(a1 + 448);
  *(a1 + 440) = 0;
  if ( v16 )
    (*(*v16 + 8LL))(v16);
  v17 = *(a1 + 520);
  *(a1 + 448) = 0;
  if ( v17 )
    (*(*v17 + 24LL))(v17);
  v18 = *(a1 + 528);
  *(a1 + 520) = 0;
  if ( v18 )
    (*(*v18 + 24LL))(v18);
  v19 = *(a1 + 536);
  *(a1 + 528) = 0;
  if ( v19 )
    (*(*v19 + 8LL))(v19);
  v20 = *(a1 + 472);
  *(a1 + 536) = 0;
  if ( v20 )
    (*(*v20 + 8LL))(v20);
  v21 = *(a1 + 368);
  v22 = *(a1 + 376);
  *(a1 + 472) = 0;
  v23 = v22 - v21;
  v24 = (v22 - v21) >> 3;
  if ( v24 >= 1 )
  {
    v25 = 0;
    while ( v24 > v25 )
    {
      v26 = *(v21 + 8 * v25);
      if ( v26 )
      {
        (*(*v26 + 8LL))(v26);
        v21 = *(a1 + 368);
        v22 = *(a1 + 376);
      }
      if ( v25 >= (v22 - v21) >> 3 )
        break;
      *(v21 + 8 * v25) = 0;
      v21 = *(a1 + 368);
      v22 = *(a1 + 376);
      ++v25;
      v23 = v22 - v21;
      v24 = (v22 - v21) >> 3;
      if ( v25 >= ((v22 - v21) >> 3) )
        goto LABEL_44;
    }
LABEL_60:
    __abort();
  }
LABEL_44:
  if ( v23 )
    *(a1 + 376) = v21;
  v27 = *(a1 + 392);
  v28 = *(a1 + 400);
  v29 = v28 - v27;
  v30 = (v28 - v27) >> 3;
  if ( v30 >= 1 )
  {
    v31 = 0;
    while ( v30 > v31 )
    {
      v32 = v27[v31];
      if ( v32 )
      {
        MovieClip::~MovieClip(v27[v31]);
        ___ZdlPv(v32);
        v27 = *(a1 + 392);
        v28 = *(a1 + 400);
      }
      if ( v31 >= (v28 - v27) >> 3 )
        break;
      v27[v31] = 0;
      v27 = *(a1 + 392);
      v28 = *(a1 + 400);
      ++v31;
      v29 = v28 - v27;
      v30 = (v28 - v27) >> 3;
      if ( v31 >= ((v28 - v27) >> 3) )
        goto LABEL_53;
    }
    goto LABEL_60;
  }
LABEL_53:
  if ( v29 )
    *(a1 + 400) = v27;
  *(a1 + 472) = 0;
  *(a1 + 416) = 0;
  *(a1 + 424) = 0;
  *(a1 + 432) = 0;
  *(a1 + 480) = -1;
  *(a1 + 440) = 0u;
  *(a1 + 456) = 0u;
  *(a1 + 492) = 0;
  *(a1 + 484) = 0;
  *(a1 + 500) = -1;
  *(a1 + 508) = -1;
  *(a1 + 512) = 0;
  *(a1 + 542) = 0;
  *(a1 + 520) = 0;
  *(a1 + 528) = 0;
  *(a1 + 536) = 0;
  if ( v27 )
  {
    *(a1 + 400) = v27;
    ___ZdlPv(v27);
  }
  v33 = *(a1 + 368);
  if ( v33 )
  {
    *(a1 + 376) = v33;
    ___ZdlPv(v33);
  }
  return GenericPopup::~GenericPopup(a1);
}
// D5AE50: using guessed type void (__fastcall *off_D5AE50[2])(RankedTeamSelectPopup *__hidden this);
// D5B0C0: using guessed type __int64 (__fastcall *off_D5B0C0)(GUIContainer *__hidden this);

//----- (000000000050CC20) ----------------------------------------------------
void __fastcall RankedTeamSelectPopup::setInfo(__int64 a1)
{
  __int64 v2; // x8
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x21
  __int64 v5; // x20
  __int64 v6; // x9
  bool v7; // cc
  void *HeroRankedSortingName; // x0
  __int64 v9; // x8
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 *v12; // x21
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x21
  __int64 v16; // x22
  __int64 v17; // x21
  _QWORD *v18; // x0
  _QWORD *v19; // x0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x21
  __int64 PlayerAvatar; // x22
  __int64 v24; // x0
  __int64 v25; // x28
  __int64 *v26; // x8
  __int64 v27; // x25
  __int64 UnlockCardFor; // x0
  int CardCount; // w24
  _QWORD *ReleaseEntry; // x26
  char v31; // w26
  int HeroFlag; // w0
  char v33; // w27
  __int64 v34; // x24
  __int64 v35; // x26
  int v36; // w27
  int v37; // w20
  __int64 v38; // x0
  unsigned __int64 v39; // x0
  __int64 *v40; // x8
  __int64 v41; // x9
  unsigned __int64 v42; // x25
  __int64 v43; // x11
  int v44; // w9
  _QWORD *v45; // x10
  __int64 v46; // x9
  __int64 v47; // x10
  _OWORD *v48; // x14
  __int64 *v49; // x13
  __int128 *v50; // x8
  __int64 v51; // x15
  __int128 v52; // q0
  __int128 v53; // q1
  __int64 v54; // t1
  __int64 v55; // x21
  float v56; // s8
  float v57; // s0
  __int64 *v58; // x8
  __int64 *v59; // x9
  __int64 v60; // x20
  __int64 v61; // x0
  __int64 MovieClipByName; // x0
  __int64 MovieClip; // x0
  __int64 v64; // x21
  __int64 v65; // x0
  __int64 v66; // x0
  __int64 *v67; // x8
  __int64 *v68; // x9
  __int64 v69; // x20
  __int64 v70; // x0
  __int64 v71; // x0
  __int64 v72; // x0
  __int64 v73; // x21
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 *v76; // x8
  __int64 *v77; // x9
  __int64 v78; // x20
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 v81; // x0
  __int64 *v82; // [xsp+0h] [xbp-110h]
  void *v83; // [xsp+10h] [xbp-100h] BYREF
  __int64 v84; // [xsp+18h] [xbp-F8h]
  _BYTE v85[16]; // [xsp+20h] [xbp-F0h] BYREF
  _BYTE v86[16]; // [xsp+30h] [xbp-E0h] BYREF
  _BYTE v87[16]; // [xsp+40h] [xbp-D0h] BYREF
  _DWORD v88[4]; // [xsp+50h] [xbp-C0h] BYREF
  _BYTE v89[16]; // [xsp+60h] [xbp-B0h] BYREF
  _DWORD v90[4]; // [xsp+70h] [xbp-A0h] BYREF
  _BYTE v91[16]; // [xsp+80h] [xbp-90h] BYREF
  _BYTE v92[16]; // [xsp+90h] [xbp-80h] BYREF
  __int64 v93; // [xsp+A0h] [xbp-70h]

  v93 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( Settings::sm_pInstance )
    *(a1 + 484) = Settings::getRankedSorting();
  String::String(v92, "button_filter");
  v2 = *(a1 + 368);
  v3 = (*(a1 + 376) - v2) >> 3;
  if ( v3 >= 1 )
  {
    v4 = 0;
    while ( v3 > v4 )
    {
      v5 = *(v2 + 8 * v4);
      if ( String::equals(v5 + 304, v92) )
        goto LABEL_9;
      v2 = *(a1 + 368);
      ++v4;
      v6 = *(a1 + 376) - v2;
      v7 = v4 < (v6 >> 3);
      v3 = v6 >> 3;
      if ( !v7 )
        goto LABEL_8;
    }
LABEL_13:
    __abort();
  }
LABEL_8:
  v5 = 0;
LABEL_9:
  HeroRankedSortingName = getHeroRankedSortingName(*(a1 + 484));
  GameButton::setText(v5, "filter_text", HeroRankedSortingName);
  String::~String(v92);
  String::String(v91, "button_filter");
  v9 = *(a1 + 368);
  if ( *(a1 + 376) == v9 )
    goto LABEL_13;
  v10 = 0;
  while ( 1 )
  {
    v11 = *(v9 + 8 * v10);
    if ( String::equals(v11 + 304, v91) )
      break;
    v9 = *(a1 + 368);
    if ( ++v10 >= ((*(a1 + 376) - v9) >> 3) )
      goto LABEL_13;
  }
  *(v11 + 8) = 0;
  String::~String(v91);
  v12 = RankedTeamSelectionManager::sm_pInstance;
  if ( !RankedTeamSelectionManager::sm_pInstance )
  {
    v12 = ___Znwm(0x60u);
    RankedTeamSelectionManager::RankedTeamSelectionManager(v12);
    RankedTeamSelectionManager::sm_pInstance = v12;
  }
  v13 = ___Znwm(0x100u);
  v14 = *v12;
  v82 = v12;
  v15 = v13;
  RankedCoinFlipOverlay::RankedCoinFlipOverlay(v13, v14);
  *(a1 + 416) = v15;
  v16 = ___Znwm(0x58u);
  v17 = *(*(a1 + 392) + 8LL);
  String::String(v90, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5232);
  String::String(v89, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5232);
  String::String(v88, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5232);
  ListContainer::ListContainer(v16, v17, 2, 1, 2, v90, v89, v88);
  *(a1 + 472) = v16;
  String::~String(v88);
  String::~String(v89);
  String::~String(v90);
  *(*(*(a1 + 472) + 8LL) + 552LL) = 0;
  v18 = ___Znwm(0x10u);
  *v18 = 0;
  v18[1] = 0;
  *(a1 + 432) = v18;
  v19 = ___Znwm(0x10u);
  *v19 = 0;
  v19[1] = 0;
  *(a1 + 424) = v19;
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  v83 = 0;
  v84 = 0;
  v24 = HomeMode::getInstance();
  HeroList::getVisibleHeroes(*(v24 + 48), &v83);
  if ( SHIDWORD(v84) >= 1 )
  {
    v25 = 0;
    while ( 1 )
    {
      v27 = *(v83 + v25);
      UnlockCardFor = LogicDataTables::getUnlockCardFor(v27);
      CardCount = LogicClientAvatar::getCardCount(PlayerAvatar, UnlockCardFor);
      ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, v27);
      if ( LogicCharacterData::isLockedForChronos(v27) )
      {
        if ( ReleaseEntry )
          v31 = *(ReleaseEntry + 2) > 0;
        else
          v31 = 1;
      }
      else
      {
        v31 = 0;
      }
      HeroFlag = LogicConfData::getHeroFlag(ConfData, v27);
      if ( ((CardCount < 1) & v31) != 0 || HeroFlag == 1 )
        goto LABEL_20;
      v33 = CardCount < 1;
      v34 = ___Znwm(0x190u);
      RankedHeroItem::RankedHeroItem(v34, v27, v33, v31);
      CustomButton::setButtonListener(v34, a1 + 96);
      v35 = *(a1 + 432);
      v36 = *(v35 + 12);
      if ( v36 == *(v35 + 8) )
      {
        v37 = 2 * v36 ? 2 * v36 : 5;
        if ( v36 < v37 )
          break;
      }
LABEL_19:
      v26 = *v35;
      *(v35 + 12) = v36 + 1;
      v26[v36] = v34;
LABEL_20:
      if ( ++v25 >= SHIDWORD(v84) )
        goto LABEL_48;
    }
    if ( v37 >> 61 )
      v38 = -1;
    else
      v38 = 8LL * v37;
    v39 = ___Znam(v38);
    v40 = *v35;
    v41 = (v36 - 1);
    v42 = v39;
    if ( v36 < 1 )
    {
LABEL_46:
      if ( v40 )
      {
        ___ZdaPv(v40);
        v36 = *(v35 + 12);
      }
      *v35 = v42;
      *(v35 + 8) = v37;
      goto LABEL_19;
    }
    v43 = v41 + 1;
    if ( (v41 + 1) >= 4 )
    {
      v46 = v41;
      if ( v39 >= &v40[v46 + 1] || (v7 = v39 + v46 * 8 + 8 > v40, v44 = v36, v45 = v39, !v7) )
      {
        v47 = v43 & 0x1FFFFFFFCLL;
        v48 = (v39 + 16);
        v44 = v36 - (v43 & 0xFFFFFFFC);
        v49 = &v40[v47];
        v45 = (v39 + v47 * 8);
        v50 = (v40 + 2);
        v51 = v43 & 0x1FFFFFFFCLL;
        do
        {
          v52 = *(v50 - 1);
          v53 = *v50;
          v51 -= 4;
          v50 += 2;
          *(v48 - 1) = v52;
          *v48 = v53;
          v48 += 2;
        }
        while ( v51 );
        v40 = v49;
        if ( v43 == (v43 & 0x1FFFFFFFCLL) )
          goto LABEL_45;
      }
    }
    else
    {
      v44 = v36;
      v45 = v39;
    }
    do
    {
      v54 = *v40++;
      --v44;
      *v45++ = v54;
    }
    while ( v44 > 0 );
LABEL_45:
    v40 = *v35;
    goto LABEL_46;
  }
LABEL_48:
  v55 = *(a1 + 472);
  v56 = *(a1 + 496);
  v57 = DisplayObject::getX(*(v55 + 8));
  ListContainer::refreshBounds(v55, v56 - v57);
  String::String(v87, "team_blue_ban");
  v58 = *(a1 + 392);
  v59 = *(a1 + 400);
  if ( v59 != v58 )
  {
    v60 = 0;
    v61 = *v58;
    if ( *v58 )
      goto LABEL_52;
    while ( ++v60 < (v59 - v58) )
    {
      v61 = v58[v60];
      if ( v61 )
      {
LABEL_52:
        MovieClipByName = MovieClip::getMovieClipByName(v61, v87);
        if ( MovieClipByName )
          goto LABEL_55;
        v58 = *(a1 + 392);
        v59 = *(a1 + 400);
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, v87);
LABEL_55:
  v64 = MovieClipByName;
  String::~String(v87);
  MovieClip::setChildVisible(v64, "portrait_ph", 0);
  v65 = MovieClip::getMovieClipByName(v64, "selected_glow_anim");
  MovieClip::stop(v65);
  v66 = MovieClip::getMovieClipByName(v64, "highlight_anim");
  MovieClip::stop(v66);
  String::String(v86, "team_red_ban");
  v67 = *(a1 + 392);
  v68 = *(a1 + 400);
  if ( v68 != v67 )
  {
    v69 = 0;
    v70 = *v67;
    if ( *v67 )
      goto LABEL_59;
    while ( ++v69 < (v68 - v67) )
    {
      v70 = v67[v69];
      if ( v70 )
      {
LABEL_59:
        v71 = MovieClip::getMovieClipByName(v70, v86);
        if ( v71 )
          goto LABEL_62;
        v67 = *(a1 + 392);
        v68 = *(a1 + 400);
      }
    }
  }
  v72 = GUIContainer::getMovieClip(a1);
  v71 = MovieClip::getMovieClipByName(v72, v86);
LABEL_62:
  v73 = v71;
  String::~String(v86);
  MovieClip::setChildVisible(v73, "portrait_ph", 0);
  v74 = MovieClip::getMovieClipByName(v73, "selected_glow_anim");
  MovieClip::stop(v74);
  v75 = MovieClip::getMovieClipByName(v73, "highlight_anim");
  MovieClip::stop(v75);
  String::String(v85, "others_turn_overlay");
  v76 = *(a1 + 392);
  v77 = *(a1 + 400);
  if ( v77 != v76 )
  {
    v78 = 0;
    v79 = *v76;
    if ( *v76 )
      goto LABEL_66;
    while ( ++v78 < (v77 - v76) )
    {
      v79 = v76[v78];
      if ( v79 )
      {
LABEL_66:
        v80 = MovieClip::getMovieClipByName(v79, v85);
        if ( v80 )
          goto LABEL_69;
        v76 = *(a1 + 392);
        v77 = *(a1 + 400);
      }
    }
  }
  v81 = GUIContainer::getMovieClip(a1);
  v80 = MovieClip::getMovieClipByName(v81, v85);
LABEL_69:
  *(v80 + 64) = 0;
  String::~String(v85);
  RankedTeamSelectPopup::setEventItem(a1, *(*v82 + 32));
  if ( v83 )
    ___ZdaPv(v83);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;
// 11F7A98: using guessed type __int64 RankedTeamSelectionManager::sm_pInstance;

//----- (0000000000565C7C) ----------------------------------------------------
void __fastcall RankedTeamSelectPopup::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  RankedTeamSelectionManager *v5; // x21
  _QWORD *v6; // x0
  __int64 v7; // x21
  _QWORD *v8; // x20
  __int64 RankedTimeClip; // x0
  __int64 v10; // x0
  __int64 v11; // x22
  char isMyPickOrBan; // w0
  char v13; // w22
  const LogicCharacterData *v14; // x1
  int v15; // w1
  bool isMyPick; // w23
  char canPrePick; // w0
  const LogicCharacterData *v18; // x1
  char v19; // w2
  char v20; // w3
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x21
  __int64 v24; // x0

  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  v5 = RankedTeamSelectionManager::sm_pInstance;
  if ( RankedTeamSelectionManager::sm_pInstance )
  {
    if ( !*RankedTeamSelectionManager::sm_pInstance )
      return;
  }
  else
  {
    v5 = ___Znwm(0x60u);
    RankedTeamSelectionManager::RankedTeamSelectionManager(v5);
    RankedTeamSelectionManager::sm_pInstance = v5;
    if ( !*v5 )
      return;
  }
  if ( String::equals(a2 + 304, "button_filter") )
  {
    RankedTeamSelectPopup::toggleSorting(a1);
    return;
  }
  if ( String::equals(a2 + 304, "button_info") )
  {
    if ( *v5 )
    {
      v6 = ___Znwm(0x1C0u);
      v7 = RankedTeamSelectionManager::sm_pInstance;
      v8 = v6;
      if ( !RankedTeamSelectionManager::sm_pInstance )
      {
        v7 = ___Znwm(0x60u);
        RankedTeamSelectionManager::RankedTeamSelectionManager(v7);
        RankedTeamSelectionManager::sm_pInstance = v7;
      }
      EventDetailsPopup::EventDetailsPopup(v8, *(*v7 + 32LL), 0, 0, 0);
      EventDetailsPopup::hideQuests(v8);
      RankedTimeClip = EventDetailsPopup::getRankedTimeClip(v8);
      RankedTeamSelectPopup::setStateTexts(RankedTimeClip, 0, 0, *(a1 + 536));
      v10 = GUI::getInstance();
      GUI::showPopup(v10, v8, 1, 0, 1);
    }
    return;
  }
  v11 = RankedTeamSelectionManager::sm_pInstance;
  if ( !RankedTeamSelectionManager::sm_pInstance )
  {
    v11 = ___Znwm(0x60u);
    RankedTeamSelectionManager::RankedTeamSelectionManager(v11);
    RankedTeamSelectionManager::sm_pInstance = v11;
  }
  isMyPickOrBan = RankedTeamSelectionManager::isMyPickOrBan(v11);
  if ( a2 )
  {
    v13 = isMyPickOrBan;
    if ( (isMyPickOrBan & 1) != 0 && *(v5 + 2) == 1 )
    {
      v14 = *(a2 + 360);
      if ( *(a2 + 368) == 2 )
      {
        if ( (RankedTeamSelectionManager::tryBan(v5, v14, 0) & 1) == 0 )
          return;
        v15 = 3;
      }
      else
      {
        if ( (RankedTeamSelectionManager::tryBan(v5, v14, 1) & 1) == 0 )
          return;
        v15 = 2;
      }
      v19 = 1;
    }
    else
    {
      isMyPick = RankedTeamSelectionManager::isMyPick(v5);
      canPrePick = RankedTeamSelectionManager::canPrePick(v5, *(a2 + 360));
      if ( !isMyPick )
      {
        if ( (canPrePick & 1) != 0 )
          RankedTeamSelectionManager::prePickHero(v5, *(a2 + 360));
        goto LABEL_33;
      }
      if ( (canPrePick & 1) == 0 )
      {
LABEL_33:
        v22 = *(a1 + 432);
        if ( *(v22 + 12) >= 1 )
        {
          v23 = 0;
          do
          {
            v24 = *(*v22 + 8 * v23);
            if ( v24 != a2 )
            {
              RankedHeroItem::resetHeroState(v24);
              v22 = *(a1 + 432);
            }
            ++v23;
          }
          while ( v23 < *(v22 + 12) );
        }
        return;
      }
      v18 = *(a2 + 360);
      if ( *(a2 + 368) == 4 )
      {
        if ( (RankedTeamSelectionManager::tryPick(v5, v18) & 1) == 0 )
          goto LABEL_33;
        v19 = v13 & 1;
        v15 = 5;
        v20 = 1;
        v21 = a2;
        goto LABEL_32;
      }
      RankedTeamSelectionManager::prePickHero(v5, v18);
      v19 = v13 & 1;
      v15 = 4;
    }
    v21 = a2;
    v20 = 0;
LABEL_32:
    RankedHeroItem::setHeroState(v21, v15, v19, v20);
    goto LABEL_33;
  }
}
// 19A20C: using guessed type _QWORD RankedTeamSelectionManager::tryPick(RankedTeamSelectionManager *__hidden this, const LogicCharacterData *);
// 2A51DC: using guessed type _QWORD RankedTeamSelectionManager::tryBan(RankedTeamSelectionManager *__hidden this, const LogicCharacterData *, bool);
// 539588: using guessed type _QWORD RankedTeamSelectionManager::prePickHero(RankedTeamSelectionManager *__hidden this, const LogicCharacterData *);
// 11F7A98: using guessed type __int64 RankedTeamSelectionManager::sm_pInstance;

//----- (00000000005EA334) ----------------------------------------------------
void __fastcall RankedTeamSelectPopup::sortHeroItems(__int64 a1, int *a2, int a3)
{
  __int64 v4; // x26
  int8x16_t *v5; // x28
  int8x16_t *v6; // x22
  _BYTE *v7; // x20
  __int64 v8; // x21
  signed __int64 v9; // x23
  __int64 v10; // x22
  unsigned __int64 v11; // x28
  char *v12; // x24
  char *v13; // x22
  int v14; // w8
  __int64 v15; // x9
  __int64 v16; // x11
  __int64 v17; // x12
  __int64 (__fastcall *v19[2])(unsigned __int64, unsigned __int64); // [xsp+10h] [xbp-60h] BYREF

  v19[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2[3] >= 1 )
  {
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    while ( 1 )
    {
      v8 = *a2;
      if ( v6 == v5 )
        break;
      v6->n128_u64[0] = *(v8 + 8 * v4);
      v6 = (v6 + 8);
LABEL_4:
      if ( ++v4 >= a2[3] )
        goto LABEL_23;
    }
    v9 = v6 - v7;
    v10 = (v6 - v7) >> 3;
    if ( (v10 + 1) >> 61 )
      goto LABEL_30;
    if ( ((v5 - v7) >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v11 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      if ( (v5 - v7) >> 2 >= (v10 + 1) )
        v11 = (v5 - v7) >> 2;
      else
        v11 = v10 + 1;
      if ( !v11 )
      {
        v12 = 0;
        goto LABEL_16;
      }
      if ( v11 >> 61 )
        goto LABEL_30;
    }
    v12 = ___Znwm(8 * v11);
LABEL_16:
    v13 = &v12[8 * v10];
    v5 = &v12[8 * v11];
    *v13 = *(v8 + 8 * v4);
    v6 = (v13 + 8);
    if ( v9 >= 1 )
      __memcpy(v12, v7, v9);
    if ( v7 )
      ___ZdlPv(v7);
    v7 = v12;
    goto LABEL_4;
  }
  v7 = 0;
  v6 = 0;
LABEL_23:
  v19[0] = heroRankedSort_functionLookup[a3];
  std::__sort<bool (*&)(RankedHeroItem *,RankedHeroItem *),RankedHeroItem **>(v7, v6, v19);
  v14 = a2[3];
  if ( v14 >= 1 )
  {
    v15 = 0;
    while ( (v6 - v7) >> 3 != v15 )
    {
      v16 = 8 * v15;
      v17 = *&v7[8 * v15++];
      *(*a2 + v16) = v17;
      if ( v14 <= v15 )
        goto LABEL_27;
    }
LABEL_30:
    __abort();
  }
LABEL_27:
  if ( v7 )
    ___ZdlPv(v7);
}
// 10622C8: using guessed type __int64 (__fastcall *heroRankedSort_functionLookup[2])();

//----- (000000000062A668) ----------------------------------------------------
void __fastcall RankedTeamSelectPopup::setupPlayerItemTween(__int64 a1, int a2, __int64 a3, float a4)
{
  float v4; // s9
  float v7; // s8
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x21
  int v11; // s0
  int v12; // w8
  __int64 v13; // x21
  __int64 v14; // x1
  __int64 v15; // x0
  float v16; // s2
  float v17; // s1
  __int64 v18; // x0
  int v19; // w8
  __int64 v20; // x0

  v4 = a4 + 0.7;
  v7 = a4 + 0.3;
  switch ( a2 )
  {
    case 0:
      v8 = ___Znwm(0x18u);
      SequencedExecution::SequencedExecution(v8);
      ParallelExecution::add(a3, v8);
      v9 = ___Znwm(0x10u);
      *v9 = off_D49330;
      *(v9 + 8) = v4;
      SequencedExecution::add(v8, v9);
      v10 = ___Znwm(0x30u);
      (*(*a1 + 64LL))(a1);
      v12 = 1067030938;
      goto LABEL_5;
    case 1:
      v8 = ___Znwm(0x18u);
      SequencedExecution::SequencedExecution(v8);
      ParallelExecution::add(a3, v8);
      v13 = ___Znwm(0x20u);
      *(v13 + 24) = 0;
      *v13 = off_D60FF0;
      *(v13 + 8) = a1;
      *(v13 + 28) = DisplayObject::getY(a1);
      *(v13 + 16) = 0x40E000003E4CCCCDLL;
      SequencedExecution::add(v8, v13);
      v14 = ___Znwm(0x10u);
      *v14 = off_D49330;
      *(v14 + 8) = 1036831949;
      goto LABEL_7;
    case 2:
      v8 = ___Znwm(0x18u);
      SequencedExecution::SequencedExecution(v8);
      ParallelExecution::add(a3, v8);
      v15 = ___Znwm(0x10u);
      *v15 = off_D49330;
      *(v15 + 8) = v4;
      SequencedExecution::add(v8, v15);
      v10 = ___Znwm(0x30u);
      (*(*a1 + 64LL))(a1);
      v12 = 1063675494;
LABEL_5:
      v16 = 0.5;
      v17 = *&v12;
      goto LABEL_11;
    case 3:
      v8 = ___Znwm(0x18u);
      SequencedExecution::SequencedExecution(v8);
      ParallelExecution::add(a3, v8);
      v14 = ___Znwm(0x10u);
      *v14 = off_D49330;
      *(v14 + 8) = v7;
LABEL_7:
      SequencedExecution::add(v8, v14);
      v10 = ___Znwm(0x30u);
      (*(*a1 + 64LL))(a1);
      v17 = 1.0;
      v16 = 0.4;
      goto LABEL_11;
    case 4:
      v8 = ___Znwm(0x18u);
      SequencedExecution::SequencedExecution(v8);
      ParallelExecution::add(a3, v8);
      v18 = ___Znwm(0x10u);
      *v18 = off_D49330;
      *(v18 + 8) = v7;
      SequencedExecution::add(v8, v18);
      v10 = ___Znwm(0x30u);
      (*(*a1 + 64LL))(a1);
      v19 = 1066192077;
      goto LABEL_10;
    case 5:
      v8 = ___Znwm(0x18u);
      SequencedExecution::SequencedExecution(v8);
      ParallelExecution::add(a3, v8);
      v20 = ___Znwm(0x10u);
      *v20 = off_D49330;
      *(v20 + 8) = v7;
      SequencedExecution::add(v8, v20);
      v10 = ___Znwm(0x30u);
      (*(*a1 + 64LL))(a1);
      v19 = 1063675494;
LABEL_10:
      v17 = *&v19;
      v16 = 0.3;
LABEL_11:
      *(v10 + 12) = v16;
      *(v10 + 16) = a1;
      *(v10 + 24) = v11;
      *(v10 + 28) = v17;
      *(v10 + 32) = 0;
      *v10 = off_D70708;
      *(v10 + 8) = 3;
      *(v10 + 36) = 0x400000005LL;
      *(v10 + 44) = 0;
      SequencedExecution::add(v8, v10);
      break;
    default:
      return;
  }
}
// 62A990: variable 'v11' is possibly undefined
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);
// D60FF0: using guessed type void (__fastcall *off_D60FF0[2])(BounceTween *__hidden this);
// D70708: using guessed type void (__fastcall *off_D70708[2])(TweenClip *__hidden this);

//----- (000000000070029C) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectPopup::setPlayerData(__int64 result, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  __int64 v6; // x21
  __int64 v7; // x24
  __int64 v8; // x20
  __int64 v9; // x23
  _QWORD *v10; // x24
  __int64 v11; // x22
  int v12; // w23
  int v13; // w24
  __int64 v14; // x0
  unsigned __int64 v15; // x0
  __int64 *v16; // x8
  __int64 v17; // x9
  unsigned __int64 v18; // x21
  __int64 v19; // x11
  int v20; // w9
  _QWORD *v21; // x10
  __int64 v22; // x9
  bool v23; // cc
  __int64 v24; // x10
  _OWORD *v25; // x14
  __int64 *v26; // x13
  __int128 *v27; // x8
  __int64 v28; // x15
  __int128 v29; // q0
  __int128 v30; // q1
  __int64 v31; // t1
  __int64 *v32; // x8

  if ( a3 )
  {
    v3 = *(result + 424);
    v6 = result;
    if ( *(v3 + 12) >= 1 )
    {
      v7 = 0;
      while ( 1 )
      {
        v8 = *(*v3 + 8 * v7);
        if ( LogicLong::equals((a3 + 8), *(v8 + 184)) )
          break;
        v3 = *(v6 + 424);
        if ( ++v7 >= *(v3 + 12) )
          goto LABEL_9;
      }
      if ( v8 )
        return RankedPlayerItem::setPlayerData(v8, a3);
    }
LABEL_9:
    v9 = *(a2 + 48);
    v8 = ___Znwm(0x120u);
    DropGUIContainer::DropGUIContainer(v8);
    *(v8 + 192) = 0u;
    *(v8 + 208) = 0u;
    *v8 = off_D3B810;
    *(v8 + 240) = 0;
    *(v8 + 248) = 0;
    *(v8 + 232) = 0;
    *(v8 + 256) = 0;
    *(v8 + 272) = 0;
    *(v8 + 280) = 0;
    *(v8 + 96) = &off_D3B998;
    *(v8 + 260) = -1;
    *(v8 + 268) = -1;
    *(v8 + 224) = 0;
    *(v8 + 184) = LogicLong::clone((a3 + 8));
    v10 = ___Znwm(0x10u);
    ParallelExecution::ParallelExecution(v10);
    *(v8 + 280) = v10;
    MovieClip::changeTimelineChild(v9, a2, v8);
    *(a2 + 32) = 0;
    *(a2 + 9) = -1;
    *(a2 + 13) = 0;
    *(a2 + 16) = xmmword_B99510;
    *(a2 + 15) = 0;
    (*(*v8 + 288LL))(v8, a2);
    v11 = *(v6 + 424);
    v12 = *(v11 + 12);
    if ( v12 != *(v11 + 8) || (2 * v12 ? (v13 = 2 * v12) : (v13 = 5), v12 >= v13) )
    {
LABEL_30:
      v32 = *v11;
      *(v11 + 12) = v12 + 1;
      v32[v12] = v8;
      return RankedPlayerItem::setPlayerData(v8, a3);
    }
    if ( v13 >> 61 )
      v14 = -1;
    else
      v14 = 8LL * v13;
    v15 = ___Znam(v14);
    v16 = *v11;
    v17 = (v12 - 1);
    v18 = v15;
    if ( v12 < 1 )
    {
LABEL_27:
      if ( v16 )
      {
        ___ZdaPv(v16);
        v12 = *(v11 + 12);
      }
      *v11 = v18;
      *(v11 + 8) = v13;
      goto LABEL_30;
    }
    v19 = v17 + 1;
    if ( (v17 + 1) >= 4 )
    {
      v22 = 8 * v17 + 8;
      if ( v15 >= v16 + v22 || (v23 = v15 + v22 > v16, v20 = v12, v21 = v15, !v23) )
      {
        v24 = v19 & 0x1FFFFFFFCLL;
        v25 = (v15 + 16);
        v20 = v12 - (v19 & 0xFFFFFFFC);
        v26 = &v16[v24];
        v21 = (v15 + v24 * 8);
        v27 = (v16 + 2);
        v28 = v19 & 0x1FFFFFFFCLL;
        do
        {
          v29 = *(v27 - 1);
          v30 = *v27;
          v28 -= 4;
          v27 += 2;
          *(v25 - 1) = v29;
          *v25 = v30;
          v25 += 2;
        }
        while ( v28 );
        v16 = v26;
        if ( v19 == (v19 & 0x1FFFFFFFCLL) )
          goto LABEL_26;
      }
    }
    else
    {
      v20 = v12;
      v21 = v15;
    }
    do
    {
      v31 = *v16++;
      --v20;
      *v21++ = v31;
    }
    while ( v20 > 0 );
LABEL_26:
    v16 = *v11;
    goto LABEL_27;
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B99510: using guessed type __int128 xmmword_B99510;
// D3B810: using guessed type void (__fastcall *off_D3B810[2])(RankedPlayerItem *__hidden this);
// D3B998: using guessed type __int64 (__fastcall *off_D3B998)(GUIContainer *__hidden this);

//----- (0000000000703568) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectPopup::getButtonByName(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  unsigned __int64 v3; // x9
  unsigned __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x9
  bool v9; // cc

  v2 = *(a1 + 368);
  v3 = (*(a1 + 376) - v2) >> 3;
  if ( v3 < 1 )
    return 0;
  v6 = 0;
  while ( 1 )
  {
    if ( v3 <= v6 )
      __abort();
    v7 = *(v2 + 8 * v6);
    if ( String::equals(v7 + 304, a2) )
      break;
    v2 = *(a1 + 368);
    ++v6;
    v8 = *(a1 + 376) - v2;
    v9 = v6 < (v8 >> 3);
    v3 = v8 >> 3;
    if ( !v9 )
      return 0;
  }
  return v7;
}

//----- (000000000074F0AC) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectPopup::resetButtonStates(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 v5; // x21

  v2 = *(result + 432);
  if ( *(v2 + 12) >= 1 )
  {
    v3 = result;
    v5 = 0;
    do
    {
      result = *(*v2 + 8 * v5);
      if ( result != a2 )
      {
        result = RankedHeroItem::resetHeroState(result);
        v2 = *(v3 + 432);
      }
      ++v5;
    }
    while ( v5 < *(v2 + 12) );
  }
  return result;
}

//----- (000000000076A494) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectPopup::refreshData(__int64 a1)
{
  __int64 v2; // x25
  __int64 v3; // x23
  int OwnTeamIndex; // w0
  _BOOL4 v5; // w22
  int v6; // w24
  __int64 Player; // x25
  __int64 *v8; // x8
  __int64 *v9; // x9
  __int64 v10; // x20
  __int64 v11; // x0
  __int64 MovieClipByName; // x0
  __int64 MovieClip; // x0
  __int64 v14; // x26
  __int64 v15; // x25
  __int64 v16; // x25
  __int64 *v17; // x8
  __int64 *v18; // x9
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x26
  __int64 v24; // x21
  __int64 v25; // x25
  __int64 *v26; // x8
  __int64 *v27; // x9
  __int64 v28; // x20
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x26
  __int64 v33; // x21
  int v34; // w24
  __int64 v35; // x25
  __int64 *v36; // x8
  __int64 *v37; // x9
  __int64 v38; // x20
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x26
  __int64 v43; // x25
  __int64 v44; // x25
  __int64 *v45; // x8
  __int64 *v46; // x9
  __int64 v47; // x20
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x26
  __int64 v52; // x21
  __int64 v53; // x23
  __int64 *v54; // x8
  __int64 *v55; // x9
  __int64 v56; // x20
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x25
  __int64 v61; // x21
  __int64 CurrentPlayer; // x26
  __int64 *v63; // x8
  __int64 *v64; // x9
  __int64 **v65; // x23
  __int64 **v66; // x20
  __int64 v67; // x21
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x24
  bool v72; // w21
  bool v73; // w22
  __int64 Instance; // x0
  __int64 TopPopup; // x0
  __int64 v76; // x24
  __int64 RankedTimeClip; // x0
  __int64 v78; // x26
  __int64 *v79; // x8
  __int64 *v80; // x9
  __int64 v81; // x21
  __int64 v82; // x0
  __int64 v83; // x0
  __int64 v84; // x0
  __int64 v85; // x28
  __int64 *v86; // x8
  __int64 *v87; // x9
  __int64 v88; // x21
  __int64 v89; // x0
  __int64 v90; // x0
  __int64 v91; // x0
  __int64 v92; // x24
  bool isMyPick; // w0
  int v94; // w8
  bool v95; // w25
  __int64 v96; // x27
  _BOOL4 v97; // w21
  __int64 *v98; // x8
  __int64 *v99; // x9
  __int64 v100; // x22
  __int64 v101; // x0
  __int64 v102; // x0
  __int64 v103; // x0
  __int64 v104; // x28
  __int64 v105; // x24
  __int64 v106; // x22
  __int64 v107; // x0
  __int64 v108; // x28
  __int64 *v109; // x8
  __int64 *v110; // x9
  __int64 v111; // x22
  __int64 v112; // x0
  __int64 v113; // x0
  __int64 v114; // x0
  __int64 v115; // x22
  __int64 v116; // x24
  __int64 v117; // x28
  __int64 v118; // x0
  __int64 v119; // x22
  bool v120; // w8
  int v121; // w8
  __int64 v122; // x22
  void *String; // x0
  __int64 v124; // x24
  _BYTE *v125; // x28
  char *v126; // x1
  _BYTE *v127; // x0
  _QWORD *SoundByName; // x0
  char v129; // w22
  __int64 v130; // x3
  int v131; // w8
  __int64 v132; // x8
  unsigned __int64 v133; // x9
  unsigned __int64 v134; // x22
  _BYTE *v135; // x24
  __int64 v136; // x9
  bool v137; // cc
  __int64 v138; // x22
  __int64 v139; // x26
  float v140; // s0
  float v141; // s8
  float v142; // s0
  __int64 *v143; // x8
  __int64 *v144; // x9
  __int64 v145; // x22
  __int64 v146; // x0
  __int64 v147; // x0
  __int64 *v148; // x8
  __int64 *v149; // x9
  __int64 v150; // x21
  __int64 v151; // x0
  __int64 v152; // x0
  __int64 v153; // x0
  __int64 v154; // x24
  __int64 PlayerAvatar; // x0
  int ItemCount; // w24
  __int64 v157; // x0
  int v158; // w0
  __int64 *v159; // x8
  __int64 *v160; // x9
  __int64 v161; // x21
  char *v162; // x25
  __int64 v163; // x0
  _BYTE *v164; // x26
  __int64 v165; // x0
  __int64 v166; // x0
  __int64 v167; // x26
  void *v168; // x0
  __int64 *v169; // x8
  __int64 *v170; // x9
  __int64 v171; // x22
  __int64 v172; // x0
  __int64 v173; // x0
  __int64 v174; // x0
  __int64 v175; // x27
  __int64 v176; // x22
  __int64 v177; // x0
  _QWORD *v178; // x28
  __int64 v179; // x24
  __int64 v180; // x0
  __int64 v181; // x0
  __int64 *v182; // x8
  __int64 *v183; // x9
  __int64 v184; // x21
  __int64 v185; // x0
  __int64 v186; // x0
  __int64 v187; // x27
  __int64 v188; // x22
  __int64 v189; // x0
  __int64 *v190; // x8
  __int64 *v191; // x9
  __int64 v192; // x22
  __int64 v193; // x0
  __int64 v194; // x0
  __int64 v195; // x0
  __int64 v196; // x22
  __int64 v197; // x24
  float v198; // s8
  __int64 v199; // x25
  __int64 v200; // x0
  __int64 v201; // x22
  __int64 *v202; // x8
  __int64 *v203; // x9
  __int64 v204; // x22
  __int64 v205; // x0
  __int64 v206; // x0
  __int64 v207; // x0
  __int64 v208; // x22
  __int64 v209; // x24
  __int64 v210; // x25
  __int64 v211; // x0
  __int64 v212; // x22
  __int64 *v213; // x8
  __int64 *v214; // x9
  __int64 v215; // x21
  __int64 v216; // x0
  __int64 *v217; // x8
  __int64 *v218; // x9
  __int64 v219; // x21
  __int64 v220; // x0
  __int64 v221; // x0
  __int64 v222; // x0
  __int64 v223; // x0
  void *v224; // x0
  __int64 *v225; // x8
  __int64 *v226; // x9
  __int64 v227; // x21
  __int64 v228; // x0
  __int64 v229; // x0
  __int64 v230; // x0
  __int64 v231; // x24
  __int64 v232; // x0
  __int64 v233; // x25
  __int64 v234; // x26
  __int64 *v235; // x8
  __int64 *v236; // x9
  __int64 v237; // x21
  __int64 v238; // x0
  __int64 v239; // x0
  __int64 v240; // x0
  __int64 v241; // x22
  __int64 v242; // x24
  __int64 v243; // x25
  __int64 v244; // x26
  __int64 *v245; // x8
  __int64 *v246; // x9
  __int64 v247; // x21
  __int64 v248; // x0
  __int64 v249; // x0
  __int64 v250; // x0
  __int64 v251; // x25
  __int64 v252; // x26
  __int64 v253; // x8
  unsigned __int64 v254; // x9
  unsigned __int64 v255; // x21
  __int64 v256; // x24
  __int64 v257; // x9
  __int64 v258; // x25
  __int64 v259; // x26
  __int64 *v260; // x8
  __int64 *v261; // x9
  __int64 v262; // x21
  __int64 v263; // x0
  __int64 v264; // x0
  __int64 v265; // x0
  __int64 v266; // x25
  __int64 v267; // x26
  __int64 *v268; // x8
  __int64 *v269; // x9
  __int64 v270; // x21
  __int64 v271; // x0
  __int64 v272; // x0
  __int64 v273; // x0
  __int64 v274; // x25
  __int64 v275; // x26
  __int64 *v276; // x8
  __int64 *v277; // x9
  __int64 v278; // x21
  __int64 v279; // x0
  __int64 v280; // x0
  __int64 v281; // x0
  __int64 v282; // x25
  __int64 v283; // x26
  __int64 *v284; // x8
  __int64 *v285; // x9
  __int64 v286; // x21
  __int64 v287; // x0
  __int64 TextFieldByName; // x0
  __int64 v289; // x0
  __int64 v290; // x25
  __int64 v291; // x26
  __int64 *v292; // x8
  __int64 *v293; // x9
  __int64 v294; // x21
  __int64 v295; // x0
  __int64 v296; // x0
  __int64 v297; // x0
  __int64 v298; // x22
  __int64 v299; // x25
  __int64 v300; // x24
  float v301; // s8
  float v302; // s0
  int v303; // w8
  float v304; // s1
  float v305; // s2
  __int64 v306; // x22
  __int64 v307; // x25
  __int64 v308; // x24
  float ScaleY; // s8
  float v310; // s0
  __int64 *v311; // x8
  __int64 *v312; // x9
  __int64 v313; // x21
  __int64 v314; // x0
  __int64 v315; // x0
  __int64 v316; // x0
  __int64 v317; // x25
  __int64 BannedCharacter; // x26
  char isPreBanOwnTeam; // w0
  _QWORD *v320; // x22
  __int64 IconSWF; // x24
  char *IconExportName; // x0
  __int64 v323; // x22
  char *v324; // x0
  void *v325; // x0
  __int64 v326; // x0
  __int64 v327; // x22
  _QWORD *v328; // x0
  __int64 *v329; // x8
  __int64 *v330; // x9
  __int64 v331; // x21
  __int64 v332; // x0
  __int64 v333; // x0
  __int64 v334; // x0
  __int64 v335; // x27
  __int64 v336; // x22
  _QWORD *v337; // x24
  __int64 v338; // x21
  char *v339; // x0
  __int64 v340; // x21
  void *v341; // x0
  __int64 v342; // x0
  __int64 v343; // x21
  _QWORD *v344; // x0
  __int64 v345; // x0
  char *v346; // x1
  __int64 v347; // x0
  char *v348; // x1
  char v349; // w21
  __int64 *v350; // x8
  __int64 *v351; // x9
  __int64 v352; // x22
  __int64 v353; // x0
  __int64 v354; // x0
  __int64 v355; // x0
  int v356; // w9
  __int64 v357; // x22
  int CurrentFrame; // w21
  int FrameIndex; // w23
  __int64 result; // x0
  __int64 v361; // x0
  char *v362; // x1
  __int64 v363; // x0
  int v364; // w9
  __int64 v365; // x8
  __int64 v366; // x20
  int v367; // [xsp+0h] [xbp-3A0h]
  int v368; // [xsp+0h] [xbp-3A0h]
  int v369; // [xsp+0h] [xbp-3A0h]
  int v370; // [xsp+0h] [xbp-3A0h]
  int v371; // [xsp+0h] [xbp-3A0h]
  int v372; // [xsp+0h] [xbp-3A0h]
  _BOOL4 v373; // [xsp+0h] [xbp-3A0h]
  int v374; // [xsp+0h] [xbp-3A0h]
  int v375; // [xsp+4h] [xbp-39Ch]
  __int64 OwnPlayer; // [xsp+10h] [xbp-390h]
  __int64 v377; // [xsp+18h] [xbp-388h]
  int v378; // [xsp+24h] [xbp-37Ch]
  __int64 v379; // [xsp+28h] [xbp-378h]
  _BYTE v380[16]; // [xsp+30h] [xbp-370h] BYREF
  _BYTE v381[16]; // [xsp+40h] [xbp-360h] BYREF
  _BYTE v382[16]; // [xsp+50h] [xbp-350h] BYREF
  _BYTE v383[16]; // [xsp+60h] [xbp-340h] BYREF
  _QWORD v384[2]; // [xsp+70h] [xbp-330h] BYREF
  _QWORD v385[2]; // [xsp+80h] [xbp-320h] BYREF
  _BYTE v386[16]; // [xsp+90h] [xbp-310h] BYREF
  _BYTE v387[16]; // [xsp+A0h] [xbp-300h] BYREF
  _BYTE v388[16]; // [xsp+B0h] [xbp-2F0h] BYREF
  _BYTE v389[16]; // [xsp+C0h] [xbp-2E0h] BYREF
  _QWORD v390[2]; // [xsp+D0h] [xbp-2D0h] BYREF
  _QWORD v391[2]; // [xsp+E0h] [xbp-2C0h] BYREF
  _BYTE v392[16]; // [xsp+F0h] [xbp-2B0h] BYREF
  _BYTE v393[16]; // [xsp+100h] [xbp-2A0h] BYREF
  _BYTE v394[16]; // [xsp+110h] [xbp-290h] BYREF
  _BYTE v395[16]; // [xsp+120h] [xbp-280h] BYREF
  _BYTE v396[16]; // [xsp+130h] [xbp-270h] BYREF
  _BYTE v397[16]; // [xsp+140h] [xbp-260h] BYREF
  _BYTE v398[16]; // [xsp+150h] [xbp-250h] BYREF
  _BYTE v399[16]; // [xsp+160h] [xbp-240h] BYREF
  _BYTE v400[16]; // [xsp+170h] [xbp-230h] BYREF
  _BYTE v401[16]; // [xsp+180h] [xbp-220h] BYREF
  _BYTE v402[16]; // [xsp+190h] [xbp-210h] BYREF
  _BYTE v403[16]; // [xsp+1A0h] [xbp-200h] BYREF
  _BYTE v404[16]; // [xsp+1B0h] [xbp-1F0h] BYREF
  _BYTE v405[16]; // [xsp+1C0h] [xbp-1E0h] BYREF
  _BYTE v406[16]; // [xsp+1D0h] [xbp-1D0h] BYREF
  _BYTE v407[16]; // [xsp+1E0h] [xbp-1C0h] BYREF
  _BYTE v408[16]; // [xsp+1F0h] [xbp-1B0h] BYREF
  _BYTE v409[16]; // [xsp+200h] [xbp-1A0h] BYREF
  _QWORD v410[2]; // [xsp+210h] [xbp-190h] BYREF
  _QWORD v411[2]; // [xsp+220h] [xbp-180h] BYREF
  _QWORD v412[2]; // [xsp+230h] [xbp-170h] BYREF
  _BYTE v413[16]; // [xsp+240h] [xbp-160h] BYREF
  _BYTE v414[16]; // [xsp+250h] [xbp-150h] BYREF
  _BYTE v415[16]; // [xsp+260h] [xbp-140h] BYREF
  _BYTE v416[16]; // [xsp+270h] [xbp-130h] BYREF
  _BYTE v417[16]; // [xsp+280h] [xbp-120h] BYREF
  _BYTE v418[16]; // [xsp+290h] [xbp-110h] BYREF
  _BYTE v419[16]; // [xsp+2A0h] [xbp-100h] BYREF
  _BYTE v420[16]; // [xsp+2B0h] [xbp-F0h] BYREF
  _BYTE v421[16]; // [xsp+2C0h] [xbp-E0h] BYREF
  _BYTE v422[16]; // [xsp+2D0h] [xbp-D0h] BYREF
  _BYTE v423[16]; // [xsp+2E0h] [xbp-C0h] BYREF
  _BYTE v424[16]; // [xsp+2F0h] [xbp-B0h] BYREF
  __int64 v425; // [xsp+300h] [xbp-A0h] BYREF
  _QWORD v426[2]; // [xsp+308h] [xbp-98h] BYREF
  __int64 v427; // [xsp+318h] [xbp-88h] BYREF
  _QWORD v428[4]; // [xsp+320h] [xbp-80h] BYREF

  v428[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = RankedTeamSelectionManager::sm_pInstance;
  if ( !RankedTeamSelectionManager::sm_pInstance )
  {
    v2 = ___Znwm(0x60u);
    RankedTeamSelectionManager::RankedTeamSelectionManager(v2);
    RankedTeamSelectionManager::sm_pInstance = v2;
  }
  v3 = *v2;
  OwnTeamIndex = RankedTeamSelectionManager::getOwnTeamIndex(v2);
  v5 = OwnTeamIndex == 0;
  v378 = OwnTeamIndex;
  v379 = v2;
  if ( v3 )
  {
    v6 = OwnTeamIndex + 1000;
    Player = LogicRankedMatch::getPlayer(v3, OwnTeamIndex, 0);
    String::format(v428, "team_blue_%i", v367);
    v8 = *(a1 + 392);
    v9 = *(a1 + 400);
    if ( v9 != v8 )
    {
      v10 = 0;
      v11 = *v8;
      if ( *v8 )
        goto LABEL_8;
      while ( ++v10 < (v9 - v8) )
      {
        v11 = v8[v10];
        if ( v11 )
        {
LABEL_8:
          MovieClipByName = MovieClip::getMovieClipByName(v11, v428);
          if ( MovieClipByName )
            goto LABEL_11;
          v8 = *(a1 + 392);
          v9 = *(a1 + 400);
        }
      }
    }
    MovieClip = GUIContainer::getMovieClip(a1);
    MovieClipByName = MovieClip::getMovieClipByName(MovieClip, v428);
LABEL_11:
    v14 = MovieClipByName;
    String::~String(v428);
    if ( Player )
    {
      RankedTeamSelectPopup::setPlayerData(a1, v14, Player);
    }
    else
    {
      v15 = ___Znwm(0x58u);
      LogicRankedMatchPlayer::LogicRankedMatchPlayer(v15);
      LogicLong::LogicLong(&v427, v6, 0);
      LogicRankedMatchPlayer::setAccountId(v15, &v427);
      RankedTeamSelectPopup::setPlayerData(a1, v14, v15);
      LogicRankedMatchPlayer::destruct(v15);
      (*(*v15 + 8LL))(v15);
    }
    v16 = LogicRankedMatch::getPlayer(v3, v378, 1);
    String::format(v428, "team_blue_%i", v368);
    v17 = *(a1 + 392);
    v18 = *(a1 + 400);
    if ( v18 != v17 )
    {
      v19 = 0;
      v20 = *v17;
      if ( *v17 )
        goto LABEL_18;
      while ( ++v19 < (v18 - v17) )
      {
        v20 = v17[v19];
        if ( v20 )
        {
LABEL_18:
          v21 = MovieClip::getMovieClipByName(v20, v428);
          if ( v21 )
            goto LABEL_21;
          v17 = *(a1 + 392);
          v18 = *(a1 + 400);
        }
      }
    }
    v22 = GUIContainer::getMovieClip(a1);
    v21 = MovieClip::getMovieClipByName(v22, v428);
LABEL_21:
    v23 = v21;
    String::~String(v428);
    if ( v16 )
    {
      RankedTeamSelectPopup::setPlayerData(a1, v23, v16);
    }
    else
    {
      v24 = ___Znwm(0x58u);
      LogicRankedMatchPlayer::LogicRankedMatchPlayer(v24);
      LogicLong::LogicLong(&v427, v6, 1);
      LogicRankedMatchPlayer::setAccountId(v24, &v427);
      RankedTeamSelectPopup::setPlayerData(a1, v23, v24);
      LogicRankedMatchPlayer::destruct(v24);
      (*(*v24 + 8LL))(v24);
    }
    v25 = LogicRankedMatch::getPlayer(v3, v378, 2);
    String::format(v428, "team_blue_%i", v369);
    v26 = *(a1 + 392);
    v27 = *(a1 + 400);
    if ( v27 != v26 )
    {
      v28 = 0;
      v29 = *v26;
      if ( *v26 )
        goto LABEL_28;
      while ( ++v28 < (v27 - v26) )
      {
        v29 = v26[v28];
        if ( v29 )
        {
LABEL_28:
          v30 = MovieClip::getMovieClipByName(v29, v428);
          if ( v30 )
            goto LABEL_31;
          v26 = *(a1 + 392);
          v27 = *(a1 + 400);
        }
      }
    }
    v31 = GUIContainer::getMovieClip(a1);
    v30 = MovieClip::getMovieClipByName(v31, v428);
LABEL_31:
    v32 = v30;
    String::~String(v428);
    if ( v25 )
    {
      RankedTeamSelectPopup::setPlayerData(a1, v32, v25);
    }
    else
    {
      v33 = ___Znwm(0x58u);
      LogicRankedMatchPlayer::LogicRankedMatchPlayer(v33);
      LogicLong::LogicLong(&v427, v6, 2);
      LogicRankedMatchPlayer::setAccountId(v33, &v427);
      RankedTeamSelectPopup::setPlayerData(a1, v32, v33);
      LogicRankedMatchPlayer::destruct(v33);
      (*(*v33 + 8LL))(v33);
    }
    if ( v378 )
      v34 = 1000;
    else
      v34 = 1001;
    v35 = LogicRankedMatch::getPlayer(v3, v5, 0);
    String::format(v426, "team_red_%i", v370);
    v36 = *(a1 + 392);
    v37 = *(a1 + 400);
    if ( v37 != v36 )
    {
      v38 = 0;
      v39 = *v36;
      if ( *v36 )
        goto LABEL_41;
      while ( ++v38 < (v37 - v36) )
      {
        v39 = v36[v38];
        if ( v39 )
        {
LABEL_41:
          v40 = MovieClip::getMovieClipByName(v39, v426);
          if ( v40 )
            goto LABEL_44;
          v36 = *(a1 + 392);
          v37 = *(a1 + 400);
        }
      }
    }
    v41 = GUIContainer::getMovieClip(a1);
    v40 = MovieClip::getMovieClipByName(v41, v426);
LABEL_44:
    v42 = v40;
    String::~String(v426);
    if ( v35 )
    {
      RankedTeamSelectPopup::setPlayerData(a1, v42, v35);
    }
    else
    {
      v43 = ___Znwm(0x58u);
      LogicRankedMatchPlayer::LogicRankedMatchPlayer(v43);
      LogicLong::LogicLong(&v425, v34, 0);
      LogicRankedMatchPlayer::setAccountId(v43, &v425);
      RankedTeamSelectPopup::setPlayerData(a1, v42, v43);
      LogicRankedMatchPlayer::destruct(v43);
      (*(*v43 + 8LL))(v43);
    }
    v44 = LogicRankedMatch::getPlayer(v3, v5, 1);
    String::format(v426, "team_red_%i", v371);
    v45 = *(a1 + 392);
    v46 = *(a1 + 400);
    if ( v46 != v45 )
    {
      v47 = 0;
      v48 = *v45;
      if ( *v45 )
        goto LABEL_51;
      while ( ++v47 < (v46 - v45) )
      {
        v48 = v45[v47];
        if ( v48 )
        {
LABEL_51:
          v49 = MovieClip::getMovieClipByName(v48, v426);
          if ( v49 )
            goto LABEL_54;
          v45 = *(a1 + 392);
          v46 = *(a1 + 400);
        }
      }
    }
    v50 = GUIContainer::getMovieClip(a1);
    v49 = MovieClip::getMovieClipByName(v50, v426);
LABEL_54:
    v51 = v49;
    String::~String(v426);
    if ( v44 )
    {
      RankedTeamSelectPopup::setPlayerData(a1, v51, v44);
    }
    else
    {
      v52 = ___Znwm(0x58u);
      LogicRankedMatchPlayer::LogicRankedMatchPlayer(v52);
      LogicLong::LogicLong(&v425, v34, 1);
      LogicRankedMatchPlayer::setAccountId(v52, &v425);
      RankedTeamSelectPopup::setPlayerData(a1, v51, v52);
      LogicRankedMatchPlayer::destruct(v52);
      (*(*v52 + 8LL))(v52);
    }
    v53 = LogicRankedMatch::getPlayer(v3, v5, 2);
    String::format(v426, "team_red_%i", v372);
    v54 = *(a1 + 392);
    v55 = *(a1 + 400);
    if ( v55 != v54 )
    {
      v56 = 0;
      v57 = *v54;
      if ( *v54 )
        goto LABEL_61;
      while ( ++v56 < (v55 - v54) )
      {
        v57 = v54[v56];
        if ( v57 )
        {
LABEL_61:
          v58 = MovieClip::getMovieClipByName(v57, v426);
          if ( v58 )
            goto LABEL_64;
          v54 = *(a1 + 392);
          v55 = *(a1 + 400);
        }
      }
    }
    v59 = GUIContainer::getMovieClip(a1);
    v58 = MovieClip::getMovieClipByName(v59, v426);
LABEL_64:
    v60 = v58;
    String::~String(v426);
    if ( v53 )
    {
      RankedTeamSelectPopup::setPlayerData(a1, v60, v53);
    }
    else
    {
      v61 = ___Znwm(0x58u);
      LogicRankedMatchPlayer::LogicRankedMatchPlayer(v61);
      LogicLong::LogicLong(&v425, v34, 2);
      LogicRankedMatchPlayer::setAccountId(v61, &v425);
      RankedTeamSelectPopup::setPlayerData(a1, v60, v61);
      LogicRankedMatchPlayer::destruct(v61);
      (*(*v61 + 8LL))(v61);
    }
    v2 = v379;
  }
  CurrentPlayer = RankedTeamSelectionManager::getCurrentPlayer(v2);
  OwnPlayer = RankedTeamSelectionManager::getOwnPlayer(v2);
  String::String(v424, "teams_bg");
  v64 = *(a1 + 392);
  v63 = *(a1 + 400);
  v65 = (a1 + 392);
  v66 = (a1 + 400);
  if ( v63 != v64 )
  {
    v67 = 0;
    v68 = *v64;
    if ( *v64 )
      goto LABEL_72;
    while ( ++v67 < (v63 - v64) )
    {
      v68 = v64[v67];
      if ( v68 )
      {
LABEL_72:
        v69 = MovieClip::getMovieClipByName(v68, v424);
        if ( v69 )
          goto LABEL_75;
        v63 = *v66;
        v64 = *v65;
      }
    }
  }
  v70 = GUIContainer::getMovieClip(a1);
  v69 = MovieClip::getMovieClipByName(v70, v424);
LABEL_75:
  v71 = v69;
  String::~String(v424);
  v72 = 0;
  *(MovieClip::getMovieClipByName(v71, "your_turn_overlay") + 8) = 0;
  v375 = v5;
  if ( CurrentPlayer && *(v2 + 8) == 2 )
    v72 = *(CurrentPlayer + 28) == v378;
  v73 = 0;
  *(MovieClip::getMovieClipByName(v71, "red_team_dark_overlay") + 8) = v72;
  if ( CurrentPlayer && *(v2 + 8) == 2 )
    v73 = *(CurrentPlayer + 28) != v378;
  *(MovieClip::getMovieClipByName(v71, "blue_team_dark_overlay") + 8) = v73;
  Instance = GUI::getInstance();
  TopPopup = GUI::getTopPopup(Instance);
  v377 = CurrentPlayer;
  if ( TopPopup )
  {
    v76 = TopPopup;
    if ( (*(*TopPopup + 376LL))(TopPopup) == 62 )
    {
      RankedTimeClip = EventDetailsPopup::getRankedTimeClip(v76);
LABEL_86:
      v78 = RankedTimeClip;
      goto LABEL_88;
    }
    if ( (*(*v76 + 376LL))(v76) == 73 )
    {
      RankedTimeClip = ItemsPopup::getRankedTimeClip(v76);
      goto LABEL_86;
    }
  }
  v78 = 0;
LABEL_88:
  String::String(v423, "ranked_pick_ban_header_anim_your_turn");
  v79 = *v66;
  v80 = *v65;
  if ( *v66 != *v65 )
  {
    v81 = 0;
    v82 = *v80;
    if ( *v80 )
      goto LABEL_92;
    while ( ++v81 < (v79 - v80) )
    {
      v82 = v80[v81];
      if ( v82 )
      {
LABEL_92:
        v83 = MovieClip::getMovieClipByName(v82, v423);
        if ( v83 )
          goto LABEL_95;
        v79 = *v66;
        v80 = *v65;
      }
    }
  }
  v84 = GUIContainer::getMovieClip(a1);
  v83 = MovieClip::getMovieClipByName(v84, v423);
LABEL_95:
  v85 = v83;
  String::~String(v423);
  String::String(v422, "ranked_pick_ban_header_anim");
  v86 = *v66;
  v87 = *v65;
  if ( *v66 != *v65 )
  {
    v88 = 0;
    v89 = *v87;
    if ( *v87 )
      goto LABEL_99;
    while ( ++v88 < (v86 - v87) )
    {
      v89 = v87[v88];
      if ( v89 )
      {
LABEL_99:
        v90 = MovieClip::getMovieClipByName(v89, v422);
        if ( v90 )
          goto LABEL_102;
        v86 = *v66;
        v87 = *v65;
      }
    }
  }
  v91 = GUIContainer::getMovieClip(a1);
  v90 = MovieClip::getMovieClipByName(v91, v422);
LABEL_102:
  v92 = v90;
  String::~String(v422);
  isMyPick = RankedTeamSelectionManager::isMyPick(v2);
  v94 = *(v2 + 8);
  v95 = isMyPick;
  if ( isMyPick )
    v96 = v85;
  else
    v96 = v92;
  if ( v94 >= 2 )
  {
    *(v85 + 8) = isMyPick;
    *(v92 + 8) = !isMyPick;
  }
  if ( *(a1 + 500) == v94 )
  {
    v97 = *(a1 + 504) != *(v379 + 28);
    if ( !v377 )
      goto LABEL_128;
  }
  else
  {
    v97 = 1;
    if ( !v377 )
      goto LABEL_128;
  }
  if ( !*(a1 + 512) && *(v377 + 80) )
  {
    String::String(v421, "team_blue_ban");
    v98 = *v66;
    v99 = *v65;
    if ( *v66 != *v65 )
    {
      v100 = 0;
      v101 = *v99;
      if ( *v99 )
        goto LABEL_115;
      while ( ++v100 < (v98 - v99) )
      {
        v101 = v99[v100];
        if ( v101 )
        {
LABEL_115:
          v102 = MovieClip::getMovieClipByName(v101, v421);
          if ( v102 )
            goto LABEL_120;
          v98 = *v66;
          v99 = *v65;
        }
      }
    }
    v103 = GUIContainer::getMovieClip(a1);
    v102 = MovieClip::getMovieClipByName(v103, v421);
LABEL_120:
    v104 = *(a1 + 536);
    v105 = v102;
    v106 = ___Znwm(0x18u);
    SequencedExecution::SequencedExecution(v106);
    ParallelExecution::add(v104, v106);
    v107 = ___Znwm(0x10u);
    *v107 = off_D49330;
    *(v107 + 8) = 1050253722;
    SequencedExecution::add(v106, v107);
    v108 = ___Znwm(0x30u);
    *(v108 + 24) = (*(*v105 + 64LL))(v105);
    *(v108 + 32) = 0;
    *v108 = off_D70708;
    *(v108 + 8) = 0x3ECCCCCD00000003LL;
    *(v108 + 16) = v105;
    *(v108 + 28) = 1065353216;
    *(v108 + 36) = 0x400000005LL;
    *(v108 + 44) = 0;
    SequencedExecution::add(v106, v108);
    String::~String(v421);
    String::String(v420, "team_red_ban");
    v110 = *(a1 + 392);
    v109 = *(a1 + 400);
    if ( v109 != v110 )
    {
      v111 = 0;
      v112 = *v110;
      if ( *v110 )
        goto LABEL_124;
      while ( ++v111 < (v109 - v110) )
      {
        v112 = v110[v111];
        if ( v112 )
        {
LABEL_124:
          v113 = MovieClip::getMovieClipByName(v112, v420);
          if ( v113 )
            goto LABEL_127;
          v109 = *v66;
          v110 = *v65;
        }
      }
    }
    v114 = GUIContainer::getMovieClip(a1);
    v113 = MovieClip::getMovieClipByName(v114, v420);
LABEL_127:
    v115 = *(a1 + 536);
    v116 = v113;
    v117 = ___Znwm(0x18u);
    SequencedExecution::SequencedExecution(v117);
    ParallelExecution::add(v115, v117);
    v118 = ___Znwm(0x10u);
    *v118 = off_D49330;
    *(v118 + 8) = 1050253722;
    SequencedExecution::add(v117, v118);
    v119 = ___Znwm(0x30u);
    *(v119 + 24) = (*(*v116 + 64LL))(v116);
    *(v119 + 32) = 0;
    *(v119 + 36) = 0x400000005LL;
    *v119 = off_D70708;
    *(v119 + 8) = 0x3ECCCCCD00000003LL;
    *(v119 + 16) = v116;
    *(v119 + 28) = 1065353216;
    *(v119 + 44) = 0;
    SequencedExecution::add(v117, v119);
    String::~String(v420);
  }
LABEL_128:
  v120 = v377;
  if ( v377 )
    v120 = *(v377 + 80) != 0;
  *(a1 + 512) = v120;
  v373 = v97;
  if ( !v97 )
    goto LABEL_301;
  v121 = *(v379 + 8);
  if ( v121 == 3 )
  {
    v124 = SoundManager::sm_pInstance;
    v125 = v417;
    v126 = "Turn_Change_Ranked_Final";
    v127 = v417;
  }
  else
  {
    if ( v121 != 2 )
      goto LABEL_138;
    if ( v95 )
    {
      v122 = GUI::getInstance();
      String = StringTable::getString("TID_RANKED_PICK_YOUR_TURN");
      GUI::showFullScreenFloaterText(v122, String);
      v124 = SoundManager::sm_pInstance;
      v125 = v419;
      v126 = "Player_Turn_Ranked";
      v127 = v419;
    }
    else
    {
      v124 = SoundManager::sm_pInstance;
      v125 = v418;
      v126 = "Turn_Change_Ranked";
      v127 = v418;
    }
  }
  String::String(v127, v126);
  SoundByName = LogicDataTables::getSoundByName(v125, 0);
  SoundManager::playSound(v124, SoundByName, -1, -1, 1.0, 0.0, 1.0);
  String::~String(v125);
  v121 = *(v379 + 8);
LABEL_138:
  v129 = *(v96 + 8);
  if ( v121 == 1 )
    v130 = 0;
  else
    v130 = *(a1 + 536);
  RankedTeamSelectPopup::setStateTexts(v96, 1, 1, v130);
  RankedTeamSelectPopup::setStateTexts(v78, 1, 0, *(a1 + 536));
  v131 = *(v379 + 8);
  if ( v131 != 3 )
  {
    if ( v131 != 2 )
    {
      if ( v131 == 1 )
        *(v96 + 8) = v129;
      goto LABEL_301;
    }
    String::String(v416, "button_filter");
    v132 = *(a1 + 368);
    v133 = (*(a1 + 376) - v132) >> 3;
    if ( v133 >= 1 )
    {
      v134 = 0;
      while ( v133 > v134 )
      {
        v135 = *(v132 + 8 * v134);
        if ( String::equals((v135 + 304), v416) )
          goto LABEL_151;
        v132 = *(a1 + 368);
        ++v134;
        v136 = *(a1 + 376) - v132;
        v137 = v134 < (v136 >> 3);
        v133 = v136 >> 3;
        if ( !v137 )
          goto LABEL_150;
      }
      goto LABEL_366;
    }
LABEL_150:
    v135 = 0;
LABEL_151:
    String::~String(v416);
    if ( !v135[8] )
    {
      RankedTeamSelectPopup::sortAndSetItems(a1, 1);
      v135[8] = 1;
      v138 = *(a1 + 536);
      v139 = ___Znwm(0x30u);
      v140 = DisplayObject::getX(v135);
      v141 = (*(*v135 + 88LL))(v135) + v140;
      v142 = DisplayObject::getX(v135);
      *(v139 + 24) = v141;
      *(v139 + 28) = v142;
      *(v139 + 32) = 0;
      *v139 = off_D70708;
      *(v139 + 8) = 0x3E99999A00000001LL;
      *(v139 + 16) = v135;
      *(v139 + 36) = 0x400000003LL;
      *(v139 + 44) = 0;
      ParallelExecution::add(v138, v139);
    }
    if ( v95 )
      vibrateDevice();
    String::String(v415, "turn_sub_text");
    v143 = *v66;
    v144 = *v65;
    if ( *v66 != *v65 )
    {
      v145 = 0;
      v146 = *v144;
      if ( *v144 )
        goto LABEL_159;
      while ( ++v145 < (v143 - v144) )
      {
        v146 = v144[v145];
        if ( v146 )
        {
LABEL_159:
          v147 = MovieClip::getMovieClipByName(v146, v415);
          if ( v147 )
            goto LABEL_178;
          v143 = *v66;
          v144 = *v65;
        }
      }
    }
    v166 = GUIContainer::getMovieClip(a1);
    v147 = MovieClip::getMovieClipByName(v166, v415);
LABEL_178:
    v167 = v147;
    String::~String(v415);
    if ( v95 )
    {
      v168 = StringTable::getString("TID_RANKED_TEAM_SELECT_HINT_PICK");
      String::String(v414, v168);
    }
    else
    {
      String::String(v414, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5232);
    }
    MovieClip::setText(v167, "turn_sub_text", v414);
    String::~String(v414);
    String::String(v413, "turn_progress_bar");
    v169 = *v66;
    v170 = *v65;
    if ( *v66 != *v65 )
    {
      v171 = 0;
      v172 = *v170;
      if ( *v170 )
        goto LABEL_185;
      while ( ++v171 < (v169 - v170) )
      {
        v172 = v170[v171];
        if ( v172 )
        {
LABEL_185:
          v173 = MovieClip::getMovieClipByName(v172, v413);
          if ( v173 )
            goto LABEL_188;
          v169 = *v66;
          v170 = *v65;
        }
      }
    }
    v174 = GUIContainer::getMovieClip(a1);
    v173 = MovieClip::getMovieClipByName(v174, v413);
LABEL_188:
    v175 = v173;
    String::~String(v413);
    if ( v95 )
    {
      v176 = ___Znwm(0x18u);
      SequencedExecution::SequencedExecution(v176);
      ParallelExecution::add(*(a1 + 536), v176);
      v177 = ___Znwm(0x10u);
      *v177 = off_D49330;
      *(v177 + 8) = 1065353216;
      SequencedExecution::add(v176, v177);
      v178 = ___Znwm(0x10u);
      ParallelExecution::ParallelExecution(v178);
      SequencedExecution::add(v176, v178);
      v179 = ___Znwm(0x30u);
      *(v179 + 16) = 0;
      *(v179 + 18) = 0;
      *(v179 + 40) = 0;
      *(v179 + 20) = 0xFFFFFFFFLL;
      *(v179 + 36) = -1;
      *v179 = off_D3E3C0;
      *(v179 + 8) = v175;
      *(v179 + 28) = 3212836864LL;
      *(v167 + 8) = 0;
      v180 = ___Znwm(0x18u);
      *v180 = off_D52200;
      *(v180 + 8) = 0;
      *(v180 + 16) = 0;
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      *(v180 + 8) = v167;
      *(v180 + 16) = 1;
      ParallelExecution::add(v178, v180);
      String::format(v412, "turn_0%i", v97);
      PlayAnimation::setStartFrame(v179, v412);
      String::~String(v412);
      String::format(v411, "turn_0%i", v374);
      PlayAnimation::setEndFrame(v179, v411);
      String::~String(v411);
      ParallelExecution::add(v178, v179);
      v188 = ___Znwm(0x30u);
      v189 = MovieClip::getMovieClipByName(v175, "sparkle");
      *v188 = off_D3E3C0;
      *(v188 + 8) = v189;
      *(v188 + 18) = 0;
      *(v188 + 20) = 0xFFFFFFFFLL;
      *(v188 + 28) = 3212836864LL;
      *(v188 + 36) = -1;
      *(v188 + 40) = 0;
      *(v188 + 16) = 256;
      ParallelExecution::add(v178, v188);
    }
    else
    {
      String::format(v410, "turn_0%i", v97);
      MovieClip::gotoAndStop(v175, v410);
      String::~String(v410);
      v181 = MovieClip::getMovieClipByName(v175, "sparkle");
      MovieClip::playOnce(v181);
    }
    String::String(v409, "team_blue_ban");
    v190 = *v66;
    v191 = *v65;
    if ( *v66 != *v65 )
    {
      v192 = 0;
      v193 = *v191;
      if ( *v191 )
        goto LABEL_205;
      while ( ++v192 < (v190 - v191) )
      {
        v193 = v191[v192];
        if ( v193 )
        {
LABEL_205:
          v194 = MovieClip::getMovieClipByName(v193, v409);
          if ( v194 )
            goto LABEL_208;
          v190 = *v66;
          v191 = *v65;
        }
      }
    }
    v195 = GUIContainer::getMovieClip(a1);
    v194 = MovieClip::getMovieClipByName(v195, v409);
LABEL_208:
    v196 = *(a1 + 536);
    v197 = v194;
    if ( v95 )
      v198 = 1.7;
    else
      v198 = 0.7;
    v199 = ___Znwm(0x18u);
    SequencedExecution::SequencedExecution(v199);
    ParallelExecution::add(v196, v199);
    v200 = ___Znwm(0x10u);
    *v200 = off_D49330;
    *(v200 + 8) = v198;
    SequencedExecution::add(v199, v200);
    v201 = ___Znwm(0x30u);
    *(v201 + 24) = (*(*v197 + 64LL))(v197);
    *v201 = off_D70708;
    *(v201 + 8) = 0x3F00000000000003LL;
    *(v201 + 16) = v197;
    strcpy((v201 + 28), "fff?");
    *(v201 + 36) = 0x400000005LL;
    *(v201 + 44) = 0;
    SequencedExecution::add(v199, v201);
    String::~String(v409);
    String::String(v408, "team_red_ban");
    v203 = *(a1 + 392);
    v202 = *(a1 + 400);
    if ( v202 != v203 )
    {
      v204 = 0;
      v205 = *v203;
      if ( *v203 )
        goto LABEL_215;
      while ( ++v204 < (v202 - v203) )
      {
        v205 = v203[v204];
        if ( v205 )
        {
LABEL_215:
          v206 = MovieClip::getMovieClipByName(v205, v408);
          if ( v206 )
            goto LABEL_218;
          v202 = *v66;
          v203 = *v65;
        }
      }
    }
    v207 = GUIContainer::getMovieClip(a1);
    v206 = MovieClip::getMovieClipByName(v207, v408);
LABEL_218:
    v208 = *(a1 + 536);
    v209 = v206;
    v210 = ___Znwm(0x18u);
    SequencedExecution::SequencedExecution(v210);
    ParallelExecution::add(v208, v210);
    v211 = ___Znwm(0x10u);
    *v211 = off_D49330;
    *(v211 + 8) = v198;
    SequencedExecution::add(v210, v211);
    v212 = ___Znwm(0x30u);
    *(v212 + 24) = (*(*v209 + 64LL))(v209);
    *(v212 + 36) = 0x400000005LL;
    *v212 = off_D70708;
    *(v212 + 8) = 0x3F00000000000003LL;
    *(v212 + 16) = v209;
    strcpy((v212 + 28), "fff?");
    *(v212 + 44) = 0;
    SequencedExecution::add(v210, v212);
    String::~String(v408);
    goto LABEL_301;
  }
  String::String(v407, "turn_sub_text");
  v148 = *v66;
  v149 = *v65;
  if ( *v66 != *v65 )
  {
    v150 = 0;
    v151 = *v149;
    if ( *v149 )
      goto LABEL_165;
    while ( ++v150 < (v148 - v149) )
    {
      v151 = v149[v150];
      if ( v151 )
      {
LABEL_165:
        v152 = MovieClip::getMovieClipByName(v151, v407);
        if ( v152 )
          goto LABEL_168;
        v148 = *v66;
        v149 = *v65;
      }
    }
  }
  v153 = GUIContainer::getMovieClip(a1);
  v152 = MovieClip::getMovieClipByName(v153, v407);
LABEL_168:
  v154 = v152;
  String::String(v406, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5232);
  MovieClip::setText(v154, "turn_sub_text", v406);
  String::~String(v406);
  String::~String(v407);
  if ( !OwnPlayer )
    goto LABEL_226;
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  ItemCount = LogicClientAvatar::getItemCount(PlayerAvatar, 4, *(OwnPlayer + 40));
  HomeMode::getInstance();
  v157 = HomeMode::getPlayerAvatar();
  v158 = LogicClientAvatar::getItemCount(v157, 5, *(OwnPlayer + 40));
  if ( ItemCount < 2 || v158 < 2 )
  {
    if ( v158 >= 2 )
    {
      String::String(v404, "final_prep_sub_text");
      v182 = *v66;
      v183 = *v65;
      if ( *v66 != *v65 )
      {
        v184 = 0;
        v162 = "TID_RANKED_TEAM_SELECT_HINT_GADGET";
        v185 = *v183;
        if ( *v183 )
          goto LABEL_197;
        while ( ++v184 < (v182 - v183) )
        {
          v185 = v183[v184];
          if ( v185 )
          {
LABEL_197:
            v164 = v404;
            v165 = MovieClip::getMovieClipByName(v185, v404);
            if ( v165 )
              goto LABEL_233;
            v182 = *v66;
            v183 = *v65;
          }
        }
      }
      v164 = v404;
      v222 = GUIContainer::getMovieClip(a1);
      v187 = MovieClip::getMovieClipByName(v222, v404);
      v162 = "TID_RANKED_TEAM_SELECT_HINT_GADGET";
      goto LABEL_236;
    }
    if ( ItemCount >= 2 )
    {
      String::String(v403, "final_prep_sub_text");
      v213 = *v66;
      v214 = *v65;
      if ( *v66 != *v65 )
      {
        v215 = 0;
        v162 = "TID_RANKED_TEAM_SELECT_HINT_SP";
        v216 = *v214;
        if ( *v214 )
          goto LABEL_224;
        while ( ++v215 < (v213 - v214) )
        {
          v216 = v214[v215];
          if ( v216 )
          {
LABEL_224:
            v164 = v403;
            v165 = MovieClip::getMovieClipByName(v216, v403);
            if ( v165 )
              goto LABEL_233;
            v213 = *v66;
            v214 = *v65;
          }
        }
      }
      v164 = v403;
      v223 = GUIContainer::getMovieClip(a1);
      v187 = MovieClip::getMovieClipByName(v223, v403);
      v162 = "TID_RANKED_TEAM_SELECT_HINT_SP";
      goto LABEL_236;
    }
LABEL_226:
    String::String(v402, "final_prep_sub_text");
    v217 = *v66;
    v218 = *v65;
    if ( *v66 != *v65 )
    {
      v219 = 0;
      v162 = "TID_RANKED_TEAM_SELECT_HINT_NO_SP_NO_GADGET";
      v220 = *v218;
      if ( *v218 )
        goto LABEL_230;
      while ( ++v219 < (v217 - v218) )
      {
        v220 = v218[v219];
        if ( v220 )
        {
LABEL_230:
          v164 = v402;
          v165 = MovieClip::getMovieClipByName(v220, v402);
          if ( v165 )
          {
LABEL_233:
            v187 = v165;
            goto LABEL_236;
          }
          v217 = *v66;
          v218 = *v65;
        }
      }
    }
    v164 = v402;
    v221 = GUIContainer::getMovieClip(a1);
    v187 = MovieClip::getMovieClipByName(v221, v402);
    v162 = "TID_RANKED_TEAM_SELECT_HINT_NO_SP_NO_GADGET";
    goto LABEL_236;
  }
  String::String(v405, "final_prep_sub_text");
  v159 = *v66;
  v160 = *v65;
  if ( *v66 != *v65 )
  {
    v161 = 0;
    v162 = "TID_RANKED_TEAM_SELECT_HINT_SP_GADGET";
    v163 = *v160;
    if ( *v160 )
      goto LABEL_175;
    while ( ++v161 < (v159 - v160) )
    {
      v163 = v160[v161];
      if ( v163 )
      {
LABEL_175:
        v164 = v405;
        v165 = MovieClip::getMovieClipByName(v163, v405);
        if ( v165 )
          goto LABEL_233;
        v159 = *v66;
        v160 = *v65;
      }
    }
  }
  v164 = v405;
  v186 = GUIContainer::getMovieClip(a1);
  v187 = MovieClip::getMovieClipByName(v186, v405);
  v162 = "TID_RANKED_TEAM_SELECT_HINT_SP_GADGET";
LABEL_236:
  v224 = StringTable::getString(v162);
  MovieClip::setText(v187, "final_prep_sub_text", v224);
  String::~String(v164);
  String::String(v401, "turn_progress_bar");
  v225 = *v66;
  v226 = *v65;
  if ( *v66 != *v65 )
  {
    v227 = 0;
    v228 = *v226;
    if ( *v226 )
      goto LABEL_240;
    while ( ++v227 < (v225 - v226) )
    {
      v228 = v226[v227];
      if ( v228 )
      {
LABEL_240:
        v229 = MovieClip::getMovieClipByName(v228, v401);
        if ( v229 )
          goto LABEL_243;
        v225 = *v66;
        v226 = *v65;
      }
    }
  }
  v230 = GUIContainer::getMovieClip(a1);
  v229 = MovieClip::getMovieClipByName(v230, v401);
LABEL_243:
  v231 = v229;
  String::~String(v401);
  MovieClip::gotoAndStop(v231, "turn_sp");
  v232 = MovieClip::getMovieClipByName(v231, "sparkle");
  MovieClip::playOnce(v232);
  v233 = *(a1 + 536);
  v234 = ___Znwm(0x20u);
  String::String(v400, "header_bgr");
  v236 = *(a1 + 392);
  v235 = *(a1 + 400);
  if ( v235 != v236 )
  {
    v237 = 0;
    v238 = *v236;
    if ( *v236 )
      goto LABEL_247;
    while ( ++v237 < (v235 - v236) )
    {
      v238 = v236[v237];
      if ( v238 )
      {
LABEL_247:
        v239 = MovieClip::getMovieClipByName(v238, v400);
        if ( v239 )
          goto LABEL_250;
        v235 = *v66;
        v236 = *v65;
      }
    }
  }
  v240 = GUIContainer::getMovieClip(a1);
  v239 = MovieClip::getMovieClipByName(v240, v400);
LABEL_250:
  FadeOut::FadeOut(v234, v239, 0.3);
  ParallelExecution::add(v233, v234);
  String::~String(v400);
  v241 = *(a1 + 536);
  v242 = ___Znwm(0x20u);
  FadeOut::FadeOut(v242, *(*(a1 + 472) + 8LL), 0.3);
  ParallelExecution::add(v241, v242);
  v243 = *(a1 + 536);
  v244 = ___Znwm(0x20u);
  String::String(v399, "others_turn_overlay");
  v246 = *(a1 + 392);
  v245 = *(a1 + 400);
  if ( v245 != v246 )
  {
    v247 = 0;
    v248 = *v246;
    if ( *v246 )
      goto LABEL_254;
    while ( ++v247 < (v245 - v246) )
    {
      v248 = v246[v247];
      if ( v248 )
      {
LABEL_254:
        v249 = MovieClip::getMovieClipByName(v248, v399);
        if ( v249 )
          goto LABEL_257;
        v245 = *v66;
        v246 = *v65;
      }
    }
  }
  v250 = GUIContainer::getMovieClip(a1);
  v249 = MovieClip::getMovieClipByName(v250, v399);
LABEL_257:
  FadeOut::FadeOut(v244, v249, 0.3);
  ParallelExecution::add(v243, v244);
  String::~String(v399);
  v251 = *(a1 + 536);
  v252 = ___Znwm(0x20u);
  String::String(v398, "button_filter");
  v253 = *(a1 + 368);
  v254 = (*(a1 + 376) - v253) >> 3;
  if ( v254 >= 1 )
  {
    v255 = 0;
    while ( v254 > v255 )
    {
      v256 = *(v253 + 8 * v255);
      if ( String::equals(v256 + 304, v398) )
        goto LABEL_263;
      v253 = *(a1 + 368);
      ++v255;
      v257 = *(a1 + 376) - v253;
      v137 = v255 < (v257 >> 3);
      v254 = v257 >> 3;
      if ( !v137 )
        goto LABEL_262;
    }
LABEL_366:
    __abort();
  }
LABEL_262:
  v256 = 0;
LABEL_263:
  FadeOut::FadeOut(v252, v256, 0.3);
  ParallelExecution::add(v251, v252);
  String::~String(v398);
  v258 = *(a1 + 536);
  v259 = ___Znwm(0x20u);
  String::String(v397, "teams_bg");
  v261 = *(a1 + 392);
  v260 = *(a1 + 400);
  if ( v260 != v261 )
  {
    v262 = 0;
    v263 = *v261;
    if ( *v261 )
      goto LABEL_267;
    while ( ++v262 < (v260 - v261) )
    {
      v263 = v261[v262];
      if ( v263 )
      {
LABEL_267:
        v264 = MovieClip::getMovieClipByName(v263, v397);
        if ( v264 )
          goto LABEL_270;
        v260 = *v66;
        v261 = *v65;
      }
    }
  }
  v265 = GUIContainer::getMovieClip(a1);
  v264 = MovieClip::getMovieClipByName(v265, v397);
LABEL_270:
  FadeOut::FadeOut(v259, v264, 0.2);
  ParallelExecution::add(v258, v259);
  String::~String(v397);
  v266 = *(a1 + 536);
  v267 = ___Znwm(0x20u);
  String::String(v396, "team_red_ban");
  v269 = *(a1 + 392);
  v268 = *(a1 + 400);
  if ( v268 != v269 )
  {
    v270 = 0;
    v271 = *v269;
    if ( *v269 )
      goto LABEL_274;
    while ( ++v270 < (v268 - v269) )
    {
      v271 = v269[v270];
      if ( v271 )
      {
LABEL_274:
        v272 = MovieClip::getMovieClipByName(v271, v396);
        if ( v272 )
          goto LABEL_277;
        v268 = *v66;
        v269 = *v65;
      }
    }
  }
  v273 = GUIContainer::getMovieClip(a1);
  v272 = MovieClip::getMovieClipByName(v273, v396);
LABEL_277:
  FadeOut::FadeOut(v267, v272, 0.2);
  ParallelExecution::add(v266, v267);
  String::~String(v396);
  v274 = *(a1 + 536);
  v275 = ___Znwm(0x20u);
  String::String(v395, "team_blue_ban");
  v277 = *(a1 + 392);
  v276 = *(a1 + 400);
  if ( v276 != v277 )
  {
    v278 = 0;
    v279 = *v277;
    if ( *v277 )
      goto LABEL_281;
    while ( ++v278 < (v276 - v277) )
    {
      v279 = v277[v278];
      if ( v279 )
      {
LABEL_281:
        v280 = MovieClip::getMovieClipByName(v279, v395);
        if ( v280 )
          goto LABEL_284;
        v276 = *v66;
        v277 = *v65;
      }
    }
  }
  v281 = GUIContainer::getMovieClip(a1);
  v280 = MovieClip::getMovieClipByName(v281, v395);
LABEL_284:
  FadeOut::FadeOut(v275, v280, 0.2);
  ParallelExecution::add(v274, v275);
  String::~String(v395);
  v282 = *(a1 + 536);
  v283 = ___Znwm(0x20u);
  String::String(v394, "TID_OWN_TEAM");
  v285 = *(a1 + 392);
  v284 = *(a1 + 400);
  if ( v284 != v285 )
  {
    v286 = 0;
    v287 = *v285;
    if ( *v285 )
      goto LABEL_288;
    while ( ++v286 < (v284 - v285) )
    {
      v287 = v285[v286];
      if ( v287 )
      {
LABEL_288:
        TextFieldByName = MovieClip::getTextFieldByName(v287, v394);
        if ( TextFieldByName )
          goto LABEL_291;
        v284 = *v66;
        v285 = *v65;
      }
    }
  }
  v289 = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(v289, v394);
LABEL_291:
  FadeOut::FadeOut(v283, TextFieldByName, 0.2);
  ParallelExecution::add(v282, v283);
  String::~String(v394);
  v290 = *(a1 + 536);
  v291 = ___Znwm(0x20u);
  String::String(v393, "TID_ENEMY_TEAM");
  v293 = *(a1 + 392);
  v292 = *(a1 + 400);
  if ( v292 != v293 )
  {
    v294 = 0;
    v295 = *v293;
    if ( *v293 )
      goto LABEL_295;
    while ( ++v294 < (v292 - v293) )
    {
      v295 = v293[v294];
      if ( v295 )
      {
LABEL_295:
        v296 = MovieClip::getTextFieldByName(v295, v393);
        if ( v296 )
          goto LABEL_298;
        v292 = *v66;
        v293 = *v65;
      }
    }
  }
  v297 = GUIContainer::getMovieClip(a1);
  v296 = MovieClip::getTextFieldByName(v297, v393);
LABEL_298:
  FadeOut::FadeOut(v291, v296, 0.2);
  ParallelExecution::add(v290, v291);
  String::~String(v393);
  v298 = *(a1 + 536);
  v299 = ___Znwm(0x30u);
  v300 = *(*(a1 + 392) + 24LL);
  v301 = DisplayObject::getY(v300);
  v302 = DisplayObject::getY(*(*(a1 + 392) + 24LL));
  v303 = *(Stage::sm_pInstance + 488);
  v304 = *(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68);
  v305 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v305 = *(Stage::sm_pInstance + 324);
  *(v299 + 8) = 0x3F00000000000002LL;
  *(v299 + 16) = v300;
  *v299 = off_D70708;
  *(v299 + 32) = 0;
  *(v299 + 36) = 0x300000006LL;
  *(v299 + 24) = v301;
  *(v299 + 28) = v302 + ((v303 - (v304 / v305)) * -0.25);
  *(v299 + 44) = 0;
  ParallelExecution::add(v298, v299);
  v306 = *(a1 + 536);
  v307 = ___Znwm(0x30u);
  v308 = *(*(a1 + 392) + 24LL);
  ScaleY = DisplayObject::getScaleY(v308);
  v310 = DisplayObject::getScaleY(*(*(a1 + 392) + 24LL));
  *(v307 + 32) = 0;
  *(v307 + 36) = 0x300000006LL;
  *v307 = off_D70708;
  *(v307 + 8) = 0x3F00000000000003LL;
  *(v307 + 16) = v308;
  *(v307 + 24) = ScaleY;
  *(v307 + 28) = v310 * 1.3;
  *(v307 + 44) = 0;
  ParallelExecution::add(v306, v307);
LABEL_301:
  String::String(v392, "team_blue_ban");
  v311 = *v66;
  v312 = *v65;
  if ( *v66 != *v65 )
  {
    v313 = 0;
    v314 = *v312;
    if ( *v312 )
      goto LABEL_305;
    while ( ++v313 < (v311 - v312) )
    {
      v314 = v312[v313];
      if ( v314 )
      {
LABEL_305:
        v315 = MovieClip::getMovieClipByName(v314, v392);
        if ( v315 )
          goto LABEL_308;
        v311 = *v66;
        v312 = *v65;
      }
    }
  }
  v316 = GUIContainer::getMovieClip(a1);
  v315 = MovieClip::getMovieClipByName(v316, v392);
LABEL_308:
  v317 = v315;
  String::~String(v392);
  MovieClip::setChildVisible(v317, "player_dimmed", 0);
  MovieClip::setChildVisible(v317, "banned_icon", 0);
  BannedCharacter = RankedTeamSelectionManager::getBannedCharacter(v379, v378);
  if ( BannedCharacter )
  {
    isPreBanOwnTeam = RankedTeamSelectionManager::isPreBanOwnTeam(v379);
    MovieClip::setChildVisible(v317, "banned_icon", (isPreBanOwnTeam & 1) == 0);
    MovieClip::setChildVisible(v317, "portrait_ph", 1);
    MovieClip::setChildVisible(v317, "hidden_hero", 0);
    v320 = ___Znwm(0x80u);
    DataIcon::DataIcon(v320, 0);
    *(a1 + 440) = v320;
    IconSWF = LogicData::getIconSWF(BannedCharacter);
    IconExportName = LogicData::getIconExportName(BannedCharacter);
    String::substring(IconExportName, 10, v389);
    operator+("hero_icon_", v389, v390);
    operator+(v390, "_small", v391);
    DataIcon::setIconClip(v320, IconSWF, v391);
    String::~String(v391);
    String::~String(v390);
    String::~String(v389);
    v323 = *(a1 + 440);
    String::String(v388, "portrait_ph");
    DataIcon::replaceTimelineChildWithIcon(v323, v317, v388, 3, 1);
    String::~String(v388);
    if ( (RankedTeamSelectionManager::isPreBanOwnTeam(v379) & 1) != 0 )
      v324 = "TID_RANKED2_BAN";
    else
      v324 = "TID_RANKED2_BANNED";
    v325 = StringTable::getString(v324);
    MovieClip::setText(v317, "TID_RANKED2_BAN", v325);
  }
  if ( *(a1 + 456) != BannedCharacter )
  {
    v326 = MovieClip::getMovieClipByName(v317, "selected_glow_anim");
    MovieClip::playOnce(v326);
    v327 = SoundManager::sm_pInstance;
    String::String(v387, "Ban_Brawler_Ranked");
    v328 = LogicDataTables::getSoundByName(v387, 0);
    SoundManager::playSound(v327, v328, -1, -1, 1.0, 0.0, 1.0);
    String::~String(v387);
  }
  String::String(v386, "team_red_ban");
  v329 = *v66;
  v330 = *v65;
  if ( *v66 != *v65 )
  {
    v331 = 0;
    v332 = *v330;
    if ( *v330 )
      goto LABEL_319;
    while ( ++v331 < (v329 - v330) )
    {
      v332 = v330[v331];
      if ( v332 )
      {
LABEL_319:
        v333 = MovieClip::getMovieClipByName(v332, v386);
        if ( v333 )
          goto LABEL_322;
        v329 = *v66;
        v330 = *v65;
      }
    }
  }
  v334 = GUIContainer::getMovieClip(a1);
  v333 = MovieClip::getMovieClipByName(v334, v386);
LABEL_322:
  v335 = v333;
  String::~String(v386);
  MovieClip::setChildVisible(v335, "player_dimmed", 0);
  MovieClip::setChildVisible(v335, "banned_icon", 0);
  v336 = RankedTeamSelectionManager::getBannedCharacter(v379, v375);
  if ( v336 )
  {
    MovieClip::setChildVisible(v335, "banned_icon", 1);
    MovieClip::setChildVisible(v335, "portrait_ph", 1);
    MovieClip::setChildVisible(v335, "hidden_hero", 0);
    v337 = ___Znwm(0x80u);
    DataIcon::DataIcon(v337, 0);
    *(a1 + 448) = v337;
    v338 = LogicData::getIconSWF(v336);
    v339 = LogicData::getIconExportName(v336);
    String::substring(v339, 10, v383);
    operator+("hero_icon_", v383, v384);
    operator+(v384, "_small", v385);
    DataIcon::setIconClip(v337, v338, v385);
    String::~String(v385);
    String::~String(v384);
    String::~String(v383);
    v340 = *(a1 + 448);
    String::String(v382, "portrait_ph");
    DataIcon::replaceTimelineChildWithIcon(v340, v335, v382, 3, 1);
    String::~String(v382);
    v341 = StringTable::getString("TID_RANKED2_BANNED");
    MovieClip::setText(v335, "TID_RANKED2_BAN", v341);
  }
  if ( *(a1 + 464) != v336 )
  {
    v342 = MovieClip::getMovieClipByName(v335, "selected_glow_anim");
    MovieClip::playOnce(v342);
    v343 = SoundManager::sm_pInstance;
    String::String(v381, "Ban_Brawler_Ranked");
    v344 = LogicDataTables::getSoundByName(v381, 0);
    SoundManager::playSound(v343, v344, -1, -1, 1.0, 0.0, 1.0);
    String::~String(v381);
  }
  *(a1 + 456) = BannedCharacter;
  *(a1 + 464) = v336;
  MovieClip::setChildVisible(v317, "highlight_anim", *(v379 + 8) == 1);
  MovieClip::setChildVisible(v335, "highlight_anim", *(v379 + 8) == 1);
  MovieClip::setChildVisible(v317, "player_dimmed", *(v379 + 8) != 1);
  MovieClip::setChildVisible(v335, "player_dimmed", *(v379 + 8) != 1);
  v345 = MovieClip::getMovieClipByName(v317, "banned_icon");
  if ( *(v379 + 8) == 1 )
    v346 = "active";
  else
    v346 = "dimmed";
  MovieClip::gotoAndStop(v345, v346);
  v347 = MovieClip::getMovieClipByName(v335, "banned_icon");
  if ( *(v379 + 8) == 1 )
    v348 = "active";
  else
    v348 = "dimmed";
  MovieClip::gotoAndStop(v347, v348);
  if ( OwnPlayer )
    v349 = *(OwnPlayer + 80);
  else
    v349 = 1;
  String::String(v380, "others_turn_overlay");
  v350 = *v66;
  v351 = *v65;
  if ( *v66 != *v65 )
  {
    v352 = 0;
    v353 = *v351;
    if ( *v351 )
      goto LABEL_339;
    while ( ++v352 < (v350 - v351) )
    {
      v353 = v351[v352];
      if ( v353 )
      {
LABEL_339:
        v354 = MovieClip::getMovieClipByName(v353, v380);
        if ( v354 )
          goto LABEL_342;
        v350 = *v66;
        v351 = *v65;
      }
    }
  }
  v355 = GUIContainer::getMovieClip(a1);
  v354 = MovieClip::getMovieClipByName(v355, v380);
LABEL_342:
  *(v354 + 8) = v349;
  String::~String(v380);
  v356 = *(v379 + 8);
  v357 = *(a1 + 304);
  if ( v356 == 3 )
  {
    CurrentFrame = MovieClip::getCurrentFrame(*(a1 + 304));
    FrameIndex = MovieClip::getFrameIndex(v357, "blue_team_turn");
    result = MovieClip::getFrameIndex(v357, "red_team_turn");
    if ( CurrentFrame == FrameIndex )
    {
      MovieClip::gotoAndStop(v357, "final_prep_after_blue_turn");
      v361 = MovieClip::getMovieClipByName(v357, "bg_final_prep_red_half");
      result = MovieClip::playOnce(v361);
    }
    else if ( CurrentFrame == result )
    {
      MovieClip::gotoAndStop(v357, "final_prep_after_red_turn");
      v363 = MovieClip::getMovieClipByName(v357, "bg_final_prep_blue_half");
      result = MovieClip::playOnce(v363);
    }
  }
  else
  {
    if ( v356 >= 2 )
      v362 = "red_team_turn";
    else
      v362 = "ban_turn";
    if ( v356 >= 2 && v377 )
    {
      if ( *(v377 + 28) == v378 )
        v362 = "blue_team_turn";
      else
        v362 = "red_team_turn";
    }
    result = MovieClip::gotoAndStop(*(a1 + 304), v362);
  }
  v364 = *(v379 + 8);
  if ( v364 == 2 || v364 == 1 && v373 )
  {
    v365 = *(a1 + 432);
    if ( *(v365 + 12) >= 1 )
    {
      v366 = 0;
      do
      {
        result = *(*v365 + 8 * v366);
        if ( result )
        {
          result = RankedHeroItem::resetHeroState(result);
          v365 = *(a1 + 432);
        }
        ++v366;
      }
      while ( v366 < *(v365 + 12) );
      v364 = *(v379 + 8);
    }
  }
  *(a1 + 500) = v364;
  *(a1 + 504) = *(v379 + 28);
  return result;
}
// 76A534: variable 'v367' is possibly undefined
// 76A628: variable 'v368' is possibly undefined
// 76A71C: variable 'v369' is possibly undefined
// 76A820: variable 'v370' is possibly undefined
// 76A914: variable 'v371' is possibly undefined
// 76AA08: variable 'v372' is possibly undefined
// 76B6F4: variable 'v374' is possibly undefined
// 76C530: variable 'v375' is possibly undefined
// 76C92C: variable 'v373' is possibly undefined
// 1A7854: using guessed type _QWORD vibrateDevice();
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);
// D52200: using guessed type void (__fastcall *off_D52200[2])(SetVisible *__hidden this);
// D70708: using guessed type void (__fastcall *off_D70708[2])(TweenClip *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11F7A98: using guessed type __int64 RankedTeamSelectionManager::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000771224) ----------------------------------------------------
void __fastcall RankedTeamSelectPopup::toggleSorting(__int64 a1)
{
  __int64 v2; // x8
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x22
  __int64 v5; // x20
  __int64 v6; // x9
  bool v7; // cc
  void *HeroRankedSortingName; // x0
  _BYTE v9[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v10; // [xsp+18h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 484) = getNextHeroRankedSortingMode(*(a1 + 484));
  String::String(v9, "button_filter");
  v2 = *(a1 + 368);
  v3 = (*(a1 + 376) - v2) >> 3;
  if ( v3 < 1 )
  {
LABEL_6:
    v5 = 0;
  }
  else
  {
    v4 = 0;
    while ( 1 )
    {
      if ( v3 <= v4 )
        __abort();
      v5 = *(v2 + 8 * v4);
      if ( String::equals(v5 + 304, v9) )
        break;
      v2 = *(a1 + 368);
      ++v4;
      v6 = *(a1 + 376) - v2;
      v7 = v4 < (v6 >> 3);
      v3 = v6 >> 3;
      if ( !v7 )
        goto LABEL_6;
    }
  }
  HeroRankedSortingName = getHeroRankedSortingName(*(a1 + 484));
  GameButton::setText(v5, "filter_text", HeroRankedSortingName);
  String::~String(v9);
  if ( Settings::sm_pInstance )
    Settings::setRankedSorting(Settings::sm_pInstance, *(a1 + 484));
  RankedTeamSelectPopup::sortAndSetItems(a1, 0);
}
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;

//----- (0000000000905BB4) ----------------------------------------------------
void __fastcall RankedTeamSelectPopup::setEventItem(__int64 a1, __int64 a2)
{
  __int64 *v4; // x8
  __int64 *v5; // x9
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 MovieClipByName; // x0
  __int64 MovieClip; // x0
  __int64 v10; // x22
  void *v11; // x20
  void *GameModeRoomIconName; // x0
  __int64 v13; // x0
  __int64 *v14; // x8
  __int64 *v15; // x9
  __int64 v16; // x24
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x22
  __int64 TextFieldByName; // x0
  __int64 v22; // x21
  int GameModeVariation; // w0
  __int64 GameModeVariationData; // x0
  void *Color; // x0
  int v26; // w0
  void *TID; // x0
  void *String; // x0
  void *v29; // x0
  int v30; // [xsp+0h] [xbp-80h]
  _QWORD v31[2]; // [xsp+8h] [xbp-78h] BYREF
  _DWORD v32[4]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v33[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v34[16]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v35; // [xsp+48h] [xbp-38h]

  v35 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v34, "event_mode");
  v4 = *(a1 + 392);
  v5 = *(a1 + 400);
  if ( v5 != v4 )
  {
    v6 = 0;
    v7 = *v4;
    if ( *v4 )
      goto LABEL_5;
    while ( ++v6 < (v5 - v4) )
    {
      v7 = v4[v6];
      if ( v7 )
      {
LABEL_5:
        MovieClipByName = MovieClip::getMovieClipByName(v7, v34);
        if ( MovieClipByName )
          goto LABEL_8;
        v4 = *(a1 + 392);
        v5 = *(a1 + 400);
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, v34);
LABEL_8:
  v10 = MovieClipByName;
  String::~String(v34);
  if ( v10 )
  {
    v11 = MovieClip::getMovieClipByName(v10, "event_ph");
    GameModeRoomIconName = LogicGameModeVariationData::getGameModeRoomIconName(*(a2 + 96));
    v13 = ResourceManager::getMovieClip("sc/ui.sc", GameModeRoomIconName);
    MovieClip::changeTimelineChild(v10, v11, v13);
    String::String(v33, "details_container");
    v14 = *(a1 + 392);
    v15 = *(a1 + 400);
    if ( v15 != v14 )
    {
      v16 = 0;
      v17 = *v14;
      if ( *v14 )
        goto LABEL_13;
      while ( ++v16 < (v15 - v14) )
      {
        v17 = v14[v16];
        if ( v17 )
        {
LABEL_13:
          v18 = MovieClip::getMovieClipByName(v17, v33);
          if ( v18 )
            goto LABEL_16;
          v14 = *(a1 + 392);
          v15 = *(a1 + 400);
        }
      }
    }
    v19 = GUIContainer::getMovieClip(a1);
    v18 = MovieClip::getMovieClipByName(v19, v33);
LABEL_16:
    v20 = v18;
    String::~String(v33);
    if ( v20 )
    {
      TextFieldByName = MovieClip::getTextFieldByName(v20, "location_txt");
      if ( TextFieldByName )
      {
        v22 = TextFieldByName;
        GameModeVariation = LogicLocationData::getGameModeVariation(a2);
        GameModeVariationData = LogicDataTables::getGameModeVariationData(GameModeVariation);
        Color = LogicGameModeVariationData::getColor(GameModeVariationData);
        String::String(v32, Color);
        if ( v32[0] )
          v26 = LogicStringUtil::strHexToInt(v32);
        else
          v26 = 0;
        *(v22 + 64) = v26;
        TID = LogicData::getTID(a2);
        String = StringTable::getString(TID);
        TextField::setText(v22, String);
        String::~String(v32);
      }
      LogicLocationData::getGameModeVariation(a2);
      String::format(v31, "TID_GAME_MODE_%i", v30);
      v29 = StringTable::getString(v31);
      MovieClip::setText(v20, "gamemode_txt", v29);
      String::~String(v31);
    }
    if ( v11 )
    {
      MovieClip::~MovieClip(v11);
      ___ZdlPv(v11);
    }
  }
}
// 905D90: variable 'v30' is possibly undefined

//----- (0000000000A2D3F0) ----------------------------------------------------
__int64 RankedTeamSelectPopup::getPopupType()
{
  return 114;
}

//----- (0000000000A5DF00) ----------------------------------------------------
__int64 RankedTeamSelectPopup::showOnlinePlayers()
{
  return 0;
}
