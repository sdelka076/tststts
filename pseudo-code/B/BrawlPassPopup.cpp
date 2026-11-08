//
// Group: BrawlPassPopup
// Total functions: 49
//

//----- (00000000001C5CC4) ----------------------------------------------------
_QWORD *__fastcall BrawlPassPopup::getFadeIn(__int64 a1, __int64 a2)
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

//----- (00000000001CFE9C) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::scrollToLatestUnlocked(__int64 a1)
{
  __int64 result; // x0
  float ScrollAreaX; // s8
  float v4; // s0
  __int64 v5; // x19
  float v6; // s8
  __int64 DragHandler; // x0
  float v8; // s9
  __int64 v9; // x0
  float v10; // s0

  result = *(a1 + 672);
  if ( result )
  {
    ScrollAreaX = RankItem::getScrollAreaX(result);
    v4 = (*(**(*(a1 + 672) + 48LL) + 88LL))(*(*(a1 + 672) + 48LL));
    v5 = *(a1 + 368);
    v6 = fmaxf(ScrollAreaX + (v4 * -0.4), 540.0);
    DragHandler = ScrollArea::getDragHandler(v5);
    LODWORD(v8) = COERCE_UNSIGNED_INT128((*(*DragHandler + 144LL))(DragHandler));
    v9 = ScrollArea::getDragHandler(v5);
    v10 = (*(*v9 + 152LL))(v9);
    return ScrollArea::scrollTo(v5, v6, v8, v10, 0.5);
  }
  return result;
}

//----- (000000000023FD58) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::getFirstCollectable(__int64 a1, char a2)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x19

  v2 = 376;
  if ( (a2 & 1) != 0 )
    v2 = 384;
  v3 = *(a1 + v2);
  if ( *(v3 + 12) < 1 )
    return 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(*v3 + 8 * v4);
    if ( RankItem::resolveState(v5) == 3 )
      break;
    if ( ++v4 >= *(v3 + 12) )
      return 0;
  }
  return v5;
}

//----- (0000000000254674) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::getNextBigItem(_QWORD *a1)
{
  __int64 NextItem; // x0
  __int64 v3; // x19
  float v4; // s11
  float v5; // s9
  float v6; // s0
  float ScreenMidX; // s0
  __int64 v8; // x0
  float v9; // s10
  float ScrollAreaX; // s0
  __int64 v11; // x8
  __int64 v12; // x23
  __int64 v13; // x21
  __int64 v14; // x22
  _DWORD *RewardForTrackDisplay; // x0
  float v16; // s0
  float v17; // s0

  NextItem = BrawlPassPopup::getNextItem(a1, 0, -1);
  v3 = NextItem;
  v4 = 0.0;
  v5 = 0.0;
  if ( NextItem )
  {
    v6 = DisplayObject::getX(*(NextItem + 48));
    v5 = v6 + ((*(**(v3 + 48) + 88LL))(*(v3 + 48)) * 0.2);
  }
  ScreenMidX = DragHandler::getScreenMidX(a1[46] + 128LL);
  v8 = a1[84];
  v9 = ScreenMidX + (*(a1[46] + 92LL) * 0.5);
  if ( v8 )
  {
    ScrollAreaX = RankItem::getScrollAreaX(v8);
    v4 = ScrollAreaX + ((*(**(a1[84] + 48LL) + 88LL))(*(a1[84] + 48LL)) * -0.2);
  }
  if ( v5 < v9 && v4 > v9 )
  {
    v3 = a1[84];
    v5 = v4;
  }
  v11 = a1[48];
  if ( *(v11 + 12) < 1 )
    return 0;
  v12 = 0;
  while ( 1 )
  {
    v13 = *(*v11 + 8 * v12);
    v14 = *(RankItem::getRank(v13) + 96);
    HomeMode::getInstance();
    RewardForTrackDisplay = LogicRewards::getRewardForTrackDisplay(v14);
    if ( RewardForTrackDisplay )
    {
      if ( (*RewardForTrackDisplay - 3) <= 1 )
      {
        v16 = DisplayObject::getX(*(v13 + 48));
        v17 = v16 + ((*(**(v13 + 48) + 88LL))(*(v13 + 48)) * 0.2);
        if ( v17 > v9 && v17 > v5 )
          break;
      }
    }
    v11 = a1[48];
    if ( ++v12 >= *(v11 + 12) )
      return 0;
  }
  if ( v5 <= v9 )
    return v13;
  return v3;
}

//----- (0000000000257BD8) ----------------------------------------------------
void __fastcall BrawlPassPopup::updateSeasonEndTime(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  int v4; // w21
  unsigned __int64 v5; // x19
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0
  int v8; // w19
  char *v9; // x1
  int v10; // w22
  __int64 MovieClip; // x0
  __int64 v12; // x21
  __int64 v13; // x21
  _QWORD *v14; // x20
  void *String; // x0
  void *v16; // x22
  _BYTE *v17; // x0
  __int64 TextFieldByName; // x21
  void *v19; // x22
  int v20[4]; // [xsp+8h] [xbp-F8h] BYREF
  _BYTE v21[16]; // [xsp+18h] [xbp-E8h] BYREF
  _QWORD v22[2]; // [xsp+28h] [xbp-D8h] BYREF
  _BYTE v23[16]; // [xsp+38h] [xbp-C8h] BYREF
  int v24[4]; // [xsp+48h] [xbp-B8h] BYREF
  _BYTE v25[16]; // [xsp+58h] [xbp-A8h] BYREF
  _QWORD v26[2]; // [xsp+68h] [xbp-98h] BYREF
  _DWORD v27[4]; // [xsp+78h] [xbp-88h] BYREF
  _QWORD v28[2]; // [xsp+88h] [xbp-78h] BYREF
  _QWORD v29[2]; // [xsp+98h] [xbp-68h] BYREF
  _BYTE v30[16]; // [xsp+A8h] [xbp-58h] BYREF
  _BYTE v31[16]; // [xsp+B8h] [xbp-48h] BYREF
  __int64 v32; // [xsp+C8h] [xbp-38h]

  v32 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  v4 = *(LogicClientHome::getPlayerData(Home) + 184);
  v5 = *(MessageManager::sm_pInstance + 240);
  NativeTime = xTimer::getNativeTime();
  PassedTimeMs = xTimer::getPassedTimeMs(v5, NativeTime);
  v8 = (v4 - (PassedTimeMs * 0.001)) & ~((v4 - (PassedTimeMs * 0.001)) >> 31);
  String::String(v31, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3497);
  if ( v8 >= 86400 )
  {
    if ( v8 > 259199 )
      goto LABEL_6;
    v9 = "_ENDING";
  }
  else
  {
    v9 = "_ENDING_SOON";
  }
  String::operator=(v31, v9);
LABEL_6:
  v10 = *(StringTable::getLocale() + 124);
  MovieClip = GUIContainer::getMovieClip(*(a1 + 504));
  v12 = MovieClip;
  if ( v10 )
  {
    String::String(v30, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3497);
    MovieClip::setText(v12, "season_end_txt", v30);
    String::~String(v30);
    v13 = GUIContainer::getMovieClip(*(a1 + 504));
    v14 = v28;
    String = StringTable::getString("TID_BRAWL_PASS_SEASON_END_TITLE");
    operator+(String, " ", v28);
    operator+("TID_EVENTS_TIME", v31, v26);
    v16 = StringTable::getString(v26);
    String::String(v25, "<TIME>");
    TimeUtil::getTimeString(v8, 1, 0, v24);
    String::replace(v16, v25, v24, v27);
    operator+(v28, v27, v29);
    MovieClip::setText(v13, "timer_2_txt", v29);
    String::~String(v29);
    String::~String(v27);
    String::~String(v24);
    String::~String(v25);
    v17 = v26;
  }
  else
  {
    TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "timer_txt");
    v14 = v22;
    operator+("TID_EVENTS_TIME", v31, v22);
    v19 = StringTable::getString(v22);
    String::String(v21, "<TIME>");
    TimeUtil::getTimeString(v8, 1, 0, v20);
    String::replace(v19, v21, v20, v23);
    TextField::setText(TextFieldByName, v23);
    String::~String(v23);
    String::~String(v20);
    v17 = v21;
  }
  String::~String(v17);
  String::~String(v14);
  String::~String(v31);
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000025CE28) ----------------------------------------------------
__int64 BrawlPassPopup::getPopupType()
{
  return 98;
}

//----- (0000000000262F08) ----------------------------------------------------
float __fastcall BrawlPassPopup::getScrollX(__int64 a1)
{
  return DragHandler::getScreenMidX(*(a1 + 368) + 128LL);
}

//----- (0000000000287124) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::getButtonByName(__int64 a1, __int64 a2)
{
  int v4; // w21
  __int64 Button; // x0
  __int64 v6; // x22

  if ( GUIContainer::getButtonCount(a1) < 1 )
    return 0;
  v4 = 0;
  while ( 1 )
  {
    Button = GUIContainer::getButton(a1, v4);
    if ( Button )
    {
      v6 = Button;
      if ( String::equals(a2, Button + 304) )
        break;
    }
    if ( ++v4 >= GUIContainer::getButtonCount(a1) )
      return 0;
  }
  return v6;
}

//----- (00000000002883A8) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::beforeQuestsChanged(__int64 a1)
{
  return QuestsPopup::beforeQuestsChanged(*(a1 + 680));
}
// 76E758: using guessed type _QWORD QuestsPopup::beforeQuestsChanged(QuestsPopup *__hidden this);

//----- (00000000002BF390) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::scrollToBegin(__int64 a1)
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

//----- (00000000002E1F54) ----------------------------------------------------
void __fastcall BrawlPassPopup::createRanks(__int64 a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x0
  _QWORD *v4; // x0
  __int64 *v5; // x8
  __int64 *v6; // x9
  __int64 v7; // x21
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 MovieClipByName; // x0
  __int64 *v11; // x8
  __int64 *v12; // x9
  __int64 v13; // x22
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x20
  float v17; // s8
  float v18; // s9
  __int64 *v19; // x8
  __int64 *v20; // x9
  __int64 v21; // x22
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x20
  __int64 *v25; // x8
  __int64 *v26; // x9
  __int64 v27; // x22
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x20
  __int64 *v31; // x8
  __int64 *v32; // x9
  __int64 v33; // x20
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x22
  float v37; // s13
  float v38; // s0
  float v39; // s8
  float v40; // s0
  float v41; // s0
  float v42; // s2
  float v43; // s9
  __int64 v44; // x20
  __int64 Instance; // x0
  int Progress; // w0
  int v47; // w8
  int v48; // w28
  __int64 v49; // x26
  __int64 v50; // x22
  char v51; // w25
  __int64 v52; // x27
  __int64 MovieClip; // x23
  __int64 v54; // x24
  char v55; // w20
  int v56; // w25
  int v57; // w8
  char *v58; // x1
  int ProgressStart; // w0
  __int64 v60; // x28
  __int64 v61; // x24
  int v62; // w21
  int TotalFrames; // w0
  __int64 v64; // x24
  __int64 v65; // x21
  int v66; // w28
  char v67; // w20
  int v68; // w25
  __int64 v69; // x0
  unsigned __int64 v70; // x0
  __int64 *v71; // x8
  __int64 v72; // x9
  unsigned __int64 v73; // x22
  __int64 v74; // x11
  int v75; // w9
  _QWORD *v76; // x10
  __int64 v77; // x9
  bool v78; // cc
  __int64 v79; // x10
  _OWORD *v80; // x14
  __int64 *v81; // x13
  __int128 *v82; // x8
  __int64 v83; // x15
  __int128 v84; // q0
  __int128 v85; // q1
  __int64 v86; // t1
  __int64 *v87; // x8
  __int64 v88; // x0
  int v89; // w22
  __int64 v90; // x21
  int v91; // w28
  int v92; // w0
  __int64 GoalByTotalProgress; // x0
  __int64 v94; // x21
  __int64 v95; // x28
  __int64 v96; // x21
  __int64 v97; // x22
  __int64 v98; // x21
  int v99; // w28
  int v100; // w25
  __int64 v101; // x0
  unsigned __int64 v102; // x0
  __int64 *v103; // x8
  __int64 v104; // x9
  __int64 v105; // x11
  int v106; // w9
  _QWORD *v107; // x10
  __int64 v108; // x9
  __int64 v109; // x10
  _OWORD *v110; // x14
  __int64 *v111; // x13
  __int128 *v112; // x8
  __int64 v113; // x15
  __int128 v114; // q0
  __int128 v115; // q1
  __int64 v116; // t1
  unsigned __int64 v117; // x28
  __int64 *v118; // x8
  __int64 v119; // x21
  int v120; // w24
  int v121; // w25
  __int64 v122; // x0
  unsigned __int64 v123; // x0
  __int64 *v124; // x8
  __int64 v125; // x9
  unsigned __int64 v126; // x22
  __int64 v127; // x11
  int v128; // w9
  _QWORD *v129; // x10
  __int64 v130; // x9
  __int64 v131; // x10
  _OWORD *v132; // x14
  __int64 *v133; // x13
  __int128 *v134; // x8
  __int64 v135; // x15
  __int128 v136; // q0
  __int128 v137; // q1
  __int64 v138; // t1
  __int64 *v139; // x8
  __int64 v140; // x21
  void *String; // x0
  void *v142; // x22
  __int64 v143; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  __int64 v146; // x0
  char *v147; // x1
  __int64 v148; // x22
  __int64 v149; // x23
  __int64 v150; // x0
  __int64 v151; // x0
  double BrawlPassTailReward; // d0
  __int64 v153; // x8
  __int64 v154; // x0
  float v155; // s10
  float v156; // s0
  __int64 v157; // x20
  int v158; // w23
  int v159; // w24
  __int64 v160; // x0
  unsigned __int64 v161; // x0
  __int64 *v162; // x8
  __int64 v163; // x9
  unsigned __int64 v164; // x22
  __int64 v165; // x11
  int v166; // w9
  _QWORD *v167; // x10
  __int64 v168; // x9
  __int64 v169; // x10
  _OWORD *v170; // x14
  __int64 *v171; // x13
  __int128 *v172; // x8
  __int64 v173; // x15
  __int128 v174; // q0
  __int128 v175; // q1
  __int64 v176; // t1
  __int64 *v177; // x8
  __int64 v178; // x8
  __int64 v179; // x20
  __int64 v180; // x20
  float v181; // s9
  float v182; // s0
  float v183; // s2
  float v184; // s9
  __int64 v185; // x0
  __int64 v186; // x19
  int32x2_t v187; // d1
  int v188; // [xsp+0h] [xbp-170h]
  __int64 v189; // [xsp+8h] [xbp-168h]
  char v190; // [xsp+1Ch] [xbp-154h]
  __int64 v191; // [xsp+20h] [xbp-150h]
  __int64 v192; // [xsp+28h] [xbp-148h]
  __int64 v193; // [xsp+30h] [xbp-140h]
  signed int v194; // [xsp+3Ch] [xbp-134h]
  _BYTE v195[16]; // [xsp+40h] [xbp-130h] BYREF
  _QWORD v196[2]; // [xsp+50h] [xbp-120h] BYREF
  _BYTE v197[16]; // [xsp+60h] [xbp-110h] BYREF
  _BYTE v198[16]; // [xsp+70h] [xbp-100h] BYREF
  _QWORD v199[2]; // [xsp+80h] [xbp-F0h] BYREF
  _BYTE v200[16]; // [xsp+90h] [xbp-E0h] BYREF
  _BYTE v201[16]; // [xsp+A0h] [xbp-D0h] BYREF
  _BYTE v202[16]; // [xsp+B0h] [xbp-C0h] BYREF
  _BYTE v203[16]; // [xsp+C0h] [xbp-B0h] BYREF
  _BYTE v204[16]; // [xsp+D0h] [xbp-A0h] BYREF
  __int64 v205; // [xsp+E0h] [xbp-90h]

  v205 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  BrawlPassPopup::destructRanks(a1);
  RankIndices::refresh((a1 + 408), *(a1 + 428), *(a1 + 432));
  if ( *(a1 + 428) == 10 )
    RankIndices::refresh((a1 + 416), 9, *(a1 + 432));
  v2 = ___Znwm(0x10u);
  *v2 = 0;
  v2[1] = 0;
  *(a1 + 376) = v2;
  v3 = ___Znwm(0x10u);
  *v3 = 0;
  v3[1] = 0;
  *(a1 + 384) = v3;
  v4 = ___Znwm(0x10u);
  *v4 = 0;
  v4[1] = 0;
  *(a1 + 392) = v4;
  String::String(v204, "tier_1");
  v5 = *(a1 + 600);
  v6 = *(a1 + 592);
  v7 = 0;
  if ( v5 != v6 )
  {
    v8 = 0;
    v9 = *v6;
    if ( *v6 )
      goto LABEL_7;
    while ( 1 )
    {
      do
      {
        if ( ++v8 >= (v5 - v6) )
        {
          v7 = 0;
          goto LABEL_11;
        }
        v9 = v6[v8];
      }
      while ( !v9 );
LABEL_7:
      MovieClipByName = MovieClip::getMovieClipByName(v9, v204);
      if ( MovieClipByName )
        break;
      v5 = *(a1 + 600);
      v6 = *(a1 + 592);
    }
    v7 = MovieClipByName;
  }
LABEL_11:
  String::~String(v204);
  *(v7 + 8) = 0;
  String::String(v203, "tier_2");
  v11 = *(a1 + 600);
  v12 = *(a1 + 592);
  if ( v11 != v12 )
  {
    v13 = 0;
    v14 = *v12;
    if ( *v12 )
      goto LABEL_15;
    while ( ++v13 < (v11 - v12) )
    {
      v14 = v12[v13];
      if ( v14 )
      {
LABEL_15:
        v15 = MovieClip::getMovieClipByName(v14, v203);
        if ( v15 )
        {
          v16 = v15;
          goto LABEL_18;
        }
        v11 = *(a1 + 600);
        v12 = *(a1 + 592);
      }
    }
  }
  v16 = 0;
LABEL_18:
  String::~String(v203);
  v17 = DisplayObject::getX(v16);
  v18 = DisplayObject::getX(v7);
  *(v16 + 8) = 0;
  String::String(v202, "tier_3");
  v19 = *(a1 + 600);
  v20 = *(a1 + 592);
  if ( v19 != v20 )
  {
    v21 = 0;
    v22 = *v20;
    if ( *v20 )
      goto LABEL_22;
    while ( ++v21 < (v19 - v20) )
    {
      v22 = v20[v21];
      if ( v22 )
      {
LABEL_22:
        v23 = MovieClip::getMovieClipByName(v22, v202);
        if ( v23 )
        {
          v24 = v23;
          goto LABEL_25;
        }
        v19 = *(a1 + 600);
        v20 = *(a1 + 592);
      }
    }
  }
  v24 = 0;
LABEL_25:
  String::~String(v202);
  *(v24 + 8) = 0;
  String::String(v201, "tail");
  v25 = *(a1 + 600);
  v26 = *(a1 + 592);
  if ( v25 != v26 )
  {
    v27 = 0;
    v28 = *v26;
    if ( *v26 )
      goto LABEL_29;
    while ( ++v27 < (v25 - v26) )
    {
      v28 = v26[v27];
      if ( v28 )
      {
LABEL_29:
        v29 = MovieClip::getMovieClipByName(v28, v201);
        if ( v29 )
        {
          v30 = v29;
          goto LABEL_32;
        }
        v25 = *(a1 + 600);
        v26 = *(a1 + 592);
      }
    }
  }
  v30 = 0;
LABEL_32:
  String::~String(v201);
  *(v30 + 8) = 0;
  String::String(v200, "head");
  v31 = *(a1 + 600);
  v32 = *(a1 + 592);
  if ( v31 != v32 )
  {
    v33 = 0;
    v34 = *v32;
    if ( *v32 )
      goto LABEL_36;
    while ( ++v33 < (v31 - v32) )
    {
      v34 = v32[v33];
      if ( v34 )
      {
LABEL_36:
        v35 = MovieClip::getMovieClipByName(v34, v200);
        if ( v35 )
        {
          v36 = v35;
          goto LABEL_39;
        }
        v31 = *(a1 + 600);
        v32 = *(a1 + 592);
      }
    }
  }
  v36 = 0;
LABEL_39:
  v37 = v17 - v18;
  String::~String(v200);
  v189 = v36;
  *(v36 + 8) = 0;
  v38 = DisplayObject::getY(v7);
  v39 = v38 - DisplayObject::getY(*(a1 + 368));
  v40 = DisplayObject::getX(v7);
  v41 = v40 - DisplayObject::getX(*(a1 + 368));
  v42 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v42 = *(Stage::sm_pInstance + 324);
  v43 = v41
      + (((*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v42)) - 1024.0)
       * -0.5);
  *(a1 + 436) = v43;
  v44 = *(*(HomeMode::getInstance() + 48) + 88LL);
  *(*(a1 + 504) + 8LL) = 1;
  Instance = HomeMode::getInstance();
  Progress = LogicClaimRankUpRewardCommand::getProgress(*(Instance + 48), 10, *(a1 + 432));
  v47 = *(v44 + 12);
  if ( v47 >= 1 )
  {
    v48 = Progress;
    v49 = 0;
    v50 = 0;
    v51 = 1;
    v190 = 1;
    v194 = Progress;
    v191 = v44;
    while ( 1 )
    {
      v52 = *(*v44 + 8 * v49);
      if ( *(v52 + 84) == *(a1 + 428) && *(v52 + 88) == *(a1 + 432) )
        break;
      v52 = v50;
LABEL_44:
      ++v49;
      v50 = v52;
      if ( v49 >= v47 )
        goto LABEL_133;
    }
    MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "brawlpass_reward_tier");
    MovieClip::setInteractiveRecursive(MovieClip, 1);
    v54 = MovieClip::getMovieClipByName(MovieClip, "tier_progress");
    MovieClip::stop(v54);
    if ( LogicMilestone::getProgressStart(v52) > v48
      || (v55 = v51,
          v56 = LogicMilestone::getProgressStart(v52),
          v57 = LogicMilestone::getProgress(v52) + v56,
          v51 = v55,
          v44 = v191,
          v57 <= v48) )
    {
      ProgressStart = LogicMilestone::getProgressStart(v52);
      v58 = "complete";
      if ( ProgressStart >= v48 )
        goto LABEL_52;
    }
    else
    {
      v190 = 0;
      v58 = "inprogress";
    }
    MovieClip::gotoAndStop(v54, v58);
LABEL_52:
    v60 = MovieClip::getMovieClipByName(MovieClip, "reward_small");
    v193 = MovieClip::getMovieClipByName(MovieClip, "reward_big");
    v192 = MovieClip::getMovieClipByName(MovieClip, "reward_medium");
    if ( LogicMilestone::getIndex(v52) < 1 )
    {
      MovieClip::setChildVisible(MovieClip, "tier_node", 0);
    }
    else
    {
      MovieClip::setChildVisible(MovieClip, "tier_0_node", 0);
      LogicMilestone::getIndex(v52);
      String::format(v199, "%i", v188);
      MovieClip::setText(MovieClip, "tier_number_txt", v199);
      String::~String(v199);
      v61 = MovieClip::getMovieClipByName(MovieClip, "tier_node");
      MovieClip::stop(v61);
      v62 = LogicMilestone::getProgressStart(v52);
      if ( (LogicMilestone::getProgress(v52) + v62) <= v194 )
      {
        TotalFrames = MovieClip::getTotalFrames(v61);
        MovieClip::gotoAndStopFrameIndex(v61, TotalFrames - 1);
      }
    }
    v64 = ___Znwm(0x198u);
    RankItem::RankItem(v64, v60, a1, v52);
    v65 = *(a1 + 376);
    v66 = *(v65 + 12);
    if ( v66 != *(v65 + 8) )
    {
LABEL_78:
      v87 = *v65;
      *(v65 + 12) = v66 + 1;
      v87[v66] = v64;
      if ( (v51 & 1) == 0 )
        v43 = v43 + v37;
      if ( *(a1 + 428) != 10 )
        goto LABEL_96;
      v88 = HomeMode::getInstance();
      v89 = *(a1 + 432);
      v90 = *(*(v88 + 48) + 88LL);
      v91 = LogicMilestone::getProgressStart(v52);
      v92 = LogicMilestone::getProgress(v52);
      GoalByTotalProgress = LogicGoals::getGoalByTotalProgress(v90, 9, v89, v92 + v91);
      *(v193 + 8) = 0;
      *(v192 + 8) = 0;
      if ( !GoalByTotalProgress )
      {
LABEL_96:
        v97 = 0;
        goto LABEL_108;
      }
      v94 = *(GoalByTotalProgress + 96);
      v95 = GoalByTotalProgress;
      HomeMode::getInstance();
      if ( *LogicRewards::getRewardForTrackDisplay(v94) == 19 )
        v96 = v192;
      else
        v96 = v193;
      *(v96 + 8) = 1;
      v97 = ___Znwm(0x198u);
      RankItem::RankItem(v97, v96, a1, v95);
      v98 = *(a1 + 384);
      v99 = *(v98 + 12);
      if ( v99 != *(v98 + 8) || (2 * v99 ? (v100 = 2 * v99) : (v100 = 5), v99 >= v100) )
      {
LABEL_107:
        v118 = *v98;
        *(v98 + 12) = v99 + 1;
        v118[v99] = v97;
LABEL_108:
        DisplayObject::setXY(MovieClip, v43, v39);
        Sprite::addChild(MovieClip, v64);
        v48 = v194;
        if ( v97 )
          Sprite::addChild(MovieClip, v97);
        v119 = *(a1 + 392);
        v120 = *(v119 + 12);
        if ( v120 != *(v119 + 8) )
          goto LABEL_131;
        v121 = 2 * v120 ? 2 * v120 : 5;
        if ( v120 >= v121 )
          goto LABEL_131;
        if ( v121 >> 61 )
          v122 = -1;
        else
          v122 = 8LL * v121;
        v123 = ___Znam(v122);
        v124 = *v119;
        v125 = (v120 - 1);
        v126 = v123;
        if ( v120 < 1 )
        {
LABEL_128:
          if ( v124 )
          {
            ___ZdaPv(v124);
            v120 = *(v119 + 12);
          }
          *v119 = v126;
          *(v119 + 8) = v121;
LABEL_131:
          v139 = *v119;
          *(v119 + 12) = v120 + 1;
          v51 = 0;
          v139[v120] = MovieClip;
          v47 = *(v44 + 12);
          goto LABEL_44;
        }
        v127 = v125 + 1;
        if ( (v125 + 1) >= 4 )
        {
          v130 = v125;
          if ( v123 >= &v124[v130 + 1] || (v78 = v123 + v130 * 8 + 8 > v124, v128 = v120, v129 = v123, !v78) )
          {
            v131 = v127 & 0x1FFFFFFFCLL;
            v132 = (v123 + 16);
            v128 = v120 - (v127 & 0xFFFFFFFC);
            v133 = &v124[v131];
            v129 = (v123 + v131 * 8);
            v134 = (v124 + 2);
            v135 = v127 & 0x1FFFFFFFCLL;
            do
            {
              v136 = *(v134 - 1);
              v137 = *v134;
              v135 -= 4;
              v134 += 2;
              *(v132 - 1) = v136;
              *v132 = v137;
              v132 += 2;
            }
            while ( v135 );
            v124 = v133;
            if ( v127 == (v127 & 0x1FFFFFFFCLL) )
              goto LABEL_127;
          }
        }
        else
        {
          v128 = v120;
          v129 = v123;
        }
        do
        {
          v138 = *v124++;
          --v128;
          *v129++ = v138;
        }
        while ( v128 > 0 );
LABEL_127:
        v124 = *v119;
        goto LABEL_128;
      }
      if ( v100 >> 61 )
        v101 = -1;
      else
        v101 = 8LL * v100;
      v102 = ___Znam(v101);
      v103 = *v98;
      v104 = (v99 - 1);
      if ( v99 < 1 )
      {
LABEL_104:
        if ( v103 )
        {
          v117 = v102;
          ___ZdaPv(v103);
          v102 = v117;
          v99 = *(v98 + 12);
        }
        *v98 = v102;
        *(v98 + 8) = v100;
        goto LABEL_107;
      }
      v105 = v104 + 1;
      if ( (v104 + 1) >= 4 )
      {
        v108 = v104;
        if ( v102 >= &v103[v108 + 1] || (v78 = v102 + v108 * 8 + 8 > v103, v106 = v99, v107 = v102, !v78) )
        {
          v109 = v105 & 0x1FFFFFFFCLL;
          v110 = (v102 + 16);
          v106 = v99 - (v105 & 0xFFFFFFFC);
          v111 = &v103[v109];
          v107 = (v102 + v109 * 8);
          v112 = (v103 + 2);
          v113 = v105 & 0x1FFFFFFFCLL;
          do
          {
            v114 = *(v112 - 1);
            v115 = *v112;
            v113 -= 4;
            v112 += 2;
            *(v110 - 1) = v114;
            *v110 = v115;
            v110 += 2;
          }
          while ( v113 );
          v103 = v111;
          if ( v105 == (v105 & 0x1FFFFFFFCLL) )
            goto LABEL_103;
        }
      }
      else
      {
        v106 = v99;
        v107 = v102;
      }
      do
      {
        v116 = *v103++;
        --v106;
        *v107++ = v116;
      }
      while ( v106 > 0 );
LABEL_103:
      v103 = *v98;
      goto LABEL_104;
    }
    v67 = v51;
    if ( 2 * v66 )
      v68 = 2 * v66;
    else
      v68 = 5;
    if ( v66 >= v68 )
    {
LABEL_77:
      v51 = v67;
      v44 = v191;
      goto LABEL_78;
    }
    if ( v68 >> 61 )
      v69 = -1;
    else
      v69 = 8LL * v68;
    v70 = ___Znam(v69);
    v71 = *v65;
    v72 = (v66 - 1);
    v73 = v70;
    if ( v66 < 1 )
    {
LABEL_74:
      if ( v71 )
      {
        ___ZdaPv(v71);
        v66 = *(v65 + 12);
      }
      *v65 = v73;
      *(v65 + 8) = v68;
      goto LABEL_77;
    }
    v74 = v72 + 1;
    if ( (v72 + 1) >= 4 )
    {
      v77 = v72;
      if ( v70 >= &v71[v77 + 1] || (v78 = v70 + v77 * 8 + 8 > v71, v75 = v66, v76 = v70, !v78) )
      {
        v79 = v74 & 0x1FFFFFFFCLL;
        v80 = (v70 + 16);
        v75 = v66 - (v74 & 0xFFFFFFFC);
        v81 = &v71[v79];
        v76 = (v70 + v79 * 8);
        v82 = (v71 + 2);
        v83 = v74 & 0x1FFFFFFFCLL;
        do
        {
          v84 = *(v82 - 1);
          v85 = *v82;
          v83 -= 4;
          v82 += 2;
          *(v80 - 1) = v84;
          *v80 = v85;
          v80 += 2;
        }
        while ( v83 );
        v71 = v81;
        if ( v74 == (v74 & 0x1FFFFFFFCLL) )
          goto LABEL_73;
      }
    }
    else
    {
      v75 = v66;
      v76 = v70;
    }
    do
    {
      v86 = *v71++;
      --v75;
      *v76++ = v86;
    }
    while ( v75 > 0 );
LABEL_73:
    v71 = *v65;
    goto LABEL_74;
  }
  v190 = 1;
LABEL_133:
  v140 = ResourceManager::getMovieClip("sc/ui.sc", "brawlpass_track_end");
  String = StringTable::getString("TID_BRAWL_PASS_TAIL_TITLE");
  MovieClip::setText(v140, "title_txt", String);
  v142 = StringTable::getString("TID_BRAWL_PASS_TAIL_INFO");
  String::String(v197, "<NUM>");
  v143 = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(v143 + 48));
  ConfData = LogicClientHome::getConfData(Home);
  LogicConfData::getIntValue(ConfData, 39);
  String::format(v196, "%i", v188);
  String::replace(v142, v197, v196, v198);
  MovieClip::setText(v140, "txt", v198);
  String::~String(v198);
  String::~String(v196);
  String::~String(v197);
  v146 = MovieClip::getMovieClipByName(v140, "tail_unlock");
  if ( (v190 & 1) != 0 )
    v147 = "complete";
  else
    v147 = "start";
  MovieClip::gotoAndStop(v146, v147);
  v148 = MovieClip::getMovieClipByName(v140, "reward_big");
  MovieClip::setChildVisible(v148, "icon_lock", 0);
  v149 = ___Znwm(0x178u);
  GameButton::GameButton(v149);
  *v149 = off_D73268;
  *(v149 + 352) = 0;
  *(v149 + 360) = 0;
  *(v149 + 368) = 0;
  *(v149 + 336) = a1;
  *(v149 + 344) = 10;
  v150 = HomeMode::getInstance();
  v151 = LogicHomeMode::getHome(*(v150 + 48));
  LogicClientHome::getConfData(v151);
  BrawlPassTailReward = LogicConfData::createBrawlPassTailReward();
  v153 = *v149;
  *(v149 + 352) = v154;
  (*(v153 + 296))(v149, v148, 1, BrawlPassTailReward);
  TailItem::refresh(v149);
  *(a1 + 576) = v149;
  v155 = DisplayObject::getX(v148);
  v156 = DisplayObject::getY(v148);
  DisplayObject::setXY(v149, v155, v156);
  Sprite::addChild(v140, *(a1 + 576));
  DisplayObject::setPixelSnappedXY(v140, v43 + v37, v39);
  v157 = *(a1 + 392);
  v158 = *(v157 + 12);
  if ( v158 == *(v157 + 8) )
  {
    v159 = 2 * v158 ? 2 * v158 : 5;
    if ( v158 < v159 )
    {
      if ( v159 >> 61 )
        v160 = -1;
      else
        v160 = 8LL * v159;
      v161 = ___Znam(v160);
      v162 = *v157;
      v163 = (v158 - 1);
      v164 = v161;
      if ( v158 < 1 )
        goto LABEL_158;
      v165 = v163 + 1;
      if ( (v163 + 1) >= 4 )
      {
        v168 = 8 * v163 + 8;
        if ( v161 >= v162 + v168 || (v78 = v161 + v168 > v162, v166 = v158, v167 = v161, !v78) )
        {
          v169 = v165 & 0x1FFFFFFFCLL;
          v170 = (v161 + 16);
          v166 = v158 - (v165 & 0xFFFFFFFC);
          v171 = &v162[v169];
          v167 = (v161 + v169 * 8);
          v172 = (v162 + 2);
          v173 = v165 & 0x1FFFFFFFCLL;
          do
          {
            v174 = *(v172 - 1);
            v175 = *v172;
            v173 -= 4;
            v172 += 2;
            *(v170 - 1) = v174;
            *v170 = v175;
            v170 += 2;
          }
          while ( v173 );
          v162 = v171;
          if ( v165 == (v165 & 0x1FFFFFFFCLL) )
            goto LABEL_157;
        }
      }
      else
      {
        v166 = v158;
        v167 = v161;
      }
      do
      {
        v176 = *v162++;
        --v166;
        *v167++ = v176;
      }
      while ( v166 > 0 );
LABEL_157:
      v162 = *v157;
LABEL_158:
      if ( v162 )
      {
        ___ZdaPv(v162);
        v158 = *(v157 + 12);
      }
      *v157 = v164;
      *(v157 + 8) = v159;
    }
  }
  v177 = *v157;
  *(v157 + 12) = v158 + 1;
  v177[v158] = v140;
  MovieClip::setInteractiveRecursive(v140, 1);
  v178 = *(a1 + 392);
  v179 = *(v178 + 12);
  if ( v179 >= 1 )
  {
    ScrollArea::addContentDontUpdateBounds(*(a1 + 368), *(*v178 + 8 * (v179 - 1)));
    if ( v179 - 1 >= 1 )
    {
      v180 = v179 - 2;
      do
      {
        ScrollArea::addContentDontUpdateBounds(*(a1 + 368), *(**(a1 + 392) + 8 * v180));
        v78 = v180-- <= 0;
      }
      while ( !v78 );
    }
  }
  if ( *(*(a1 + 376) + 12LL) )
  {
    v181 = DisplayObject::getX(v189);
    v182 = DisplayObject::getX(*(a1 + 368));
    v183 = 0.1;
    if ( *(Stage::sm_pInstance + 324) != 0.0 )
      v183 = *(Stage::sm_pInstance + 324);
    v184 = (v181 - v182)
         + (((*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v183))
           - 1024.0)
          * -0.5);
    v185 = ResourceManager::getMovieClip("sc/ui.sc", "brawlpass_track_start");
    *(a1 + 400) = v185;
    DisplayObject::setXY(v185, v184, v39);
    ScrollArea::updateBounds(*(a1 + 368));
    ScrollArea::addContentDontUpdateBounds(*(a1 + 368), *(a1 + 400));
  }
  else
  {
    v186 = GUI::getInstance();
    String::String(v195, "NO SEASON DATA");
    GUI::showCenteredFloaterText(v186, v195, -1, 0.0, v187);
    String::~String(v195);
  }
}
// 2E2474: variable 'v188' is possibly undefined
// 2E2AC0: variable 'v154' is possibly undefined
// 2E2D80: variable 'v187' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D73268: using guessed type void (__fastcall *off_D73268[2])(TailItem *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000321AD0) ----------------------------------------------------
void __fastcall BrawlPassPopup::refresh(__int64 a1, char a2, int a3, int a4)
{
  int v5; // w9
  __int64 v6; // x0
  char *v8; // x1
  char *v11; // x1
  int v12; // w24
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int CurrentBrawlPassSeason; // w25
  __int64 TextFieldByName; // x23
  char *v18; // x0
  void *String; // x0
  __int64 *v20; // x8
  __int64 *v21; // x9
  __int64 v22; // x24
  __int64 v23; // x0
  __int64 MovieClipByName; // x0
  __int64 v25; // x23
  int FrameIndex; // w24
  __int64 *v27; // x8
  __int64 *v28; // x9
  __int64 v29; // x24
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x23
  int v33; // w24
  __int64 NextItem; // x0
  __int64 *v35; // x20
  __int64 Rank; // x0
  __int64 v37; // x8
  __int64 v38; // x8
  __int64 v39; // x0
  __int64 v40; // x23
  int Progress; // w20
  __int64 v42; // x0
  int TotalPendingDataGainedByTarget; // w0
  signed int v44; // w22
  int v45; // w24
  __int64 NextGoal; // x21
  __int64 v47; // x20
  __int64 v48; // x25
  __int64 v49; // x26
  __int64 v50; // x0
  int v51; // w23
  int v52; // w0
  __int64 v53; // x24
  int v54; // w25
  __int64 v55; // x24
  int TotalFrames; // w0
  __int64 v57; // x23
  __int64 v58; // x0
  __int64 v59; // x20
  _QWORD *SoundByName; // x0
  __int64 v61; // x0
  __int64 v62; // x8
  __int64 i; // x23
  __int64 v64; // x28
  __int64 v65; // x0
  __int64 v66; // x28
  int v67; // w0
  __int64 v68; // x0
  __int64 v69; // x28
  __int64 v70; // x20
  __int64 v71; // x20
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 ConfData; // x0
  __int64 v75; // x9
  __int64 v76; // x20
  __int64 v77; // x0
  __int64 v78; // x20
  __int64 v79; // x0
  __int64 v80; // x0
  float ScrollAreaX; // s9
  float v82; // s0
  __int64 v83; // x20
  float v84; // s9
  __int64 v85; // x0
  float v86; // s10
  __int64 v87; // x0
  float v88; // s0
  __int64 v89; // x8
  __int64 v90; // x20
  __int64 v91; // x0
  __int64 v92; // x0
  __int64 v93; // x0
  int IntValue; // w25
  int ProgressTowardsNextReward; // w0
  __int64 v96; // x23
  int v97; // w24
  __int64 v98; // x23
  int v99; // w0
  __int64 v100; // x0
  __int64 v101; // x0
  __int64 v102; // x0
  _DWORD *BrawlPassSeasonData; // x0
  bool v104; // w8
  __int64 *v105; // x8
  __int64 *v106; // x9
  __int64 v107; // x22
  __int64 v108; // x0
  __int64 v109; // x0
  __int64 v110; // x20
  void *v111; // x0
  __int64 *v112; // x8
  __int64 *v113; // x9
  __int64 v114; // x22
  __int64 v115; // x0
  __int64 v116; // x0
  __int64 v117; // x20
  void *v118; // x22
  __int64 v119; // x8
  __int64 v120; // x0
  unsigned int PointDiffToLastGoal; // w0
  unsigned int v122; // w9
  int v123; // w8
  __int64 v124; // x0
  __int64 v125; // x0
  int v126; // w8
  float v127; // s0
  __int64 v128; // x20
  float v129; // s8
  __int64 DragHandler; // x0
  float v131; // s9
  __int64 v132; // x0
  float v133; // s0
  int v134; // [xsp+0h] [xbp-1C0h]
  int v135; // [xsp+0h] [xbp-1C0h]
  int v136; // [xsp+0h] [xbp-1C0h]
  int v137; // [xsp+0h] [xbp-1C0h]
  int v138; // [xsp+0h] [xbp-1C0h]
  int v139; // [xsp+0h] [xbp-1C0h]
  int v140; // [xsp+0h] [xbp-1C0h]
  signed int v141; // [xsp+4h] [xbp-1BCh]
  int v142; // [xsp+8h] [xbp-1B8h]
  bool v143; // [xsp+34h] [xbp-18Ch]
  int v144; // [xsp+38h] [xbp-188h]
  int v145; // [xsp+3Ch] [xbp-184h]
  _QWORD v146[2]; // [xsp+40h] [xbp-180h] BYREF
  _BYTE v147[16]; // [xsp+50h] [xbp-170h] BYREF
  _BYTE v148[16]; // [xsp+60h] [xbp-160h] BYREF
  _BYTE v149[16]; // [xsp+70h] [xbp-150h] BYREF
  _QWORD v150[2]; // [xsp+80h] [xbp-140h] BYREF
  _BYTE v151[16]; // [xsp+90h] [xbp-130h] BYREF
  _QWORD v152[2]; // [xsp+A0h] [xbp-120h] BYREF
  _QWORD v153[2]; // [xsp+B0h] [xbp-110h] BYREF
  _QWORD v154[2]; // [xsp+C0h] [xbp-100h] BYREF
  _BYTE v155[16]; // [xsp+D0h] [xbp-F0h] BYREF
  _QWORD v156[2]; // [xsp+E0h] [xbp-E0h] BYREF
  _QWORD v157[2]; // [xsp+F0h] [xbp-D0h] BYREF
  _QWORD v158[2]; // [xsp+100h] [xbp-C0h] BYREF
  _BYTE v159[16]; // [xsp+110h] [xbp-B0h] BYREF
  _BYTE v160[16]; // [xsp+120h] [xbp-A0h] BYREF
  _QWORD v161[4]; // [xsp+130h] [xbp-90h] BYREF

  v161[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = *(a1 + 648);
  v6 = *(*(a1 + 488) + 96LL);
  if ( v5 )
    v8 = "inactive";
  else
    v8 = "active";
  MovieClip::gotoAndStop(v6, v8);
  if ( *(a1 + 648) == 1 )
    v11 = "active";
  else
    v11 = "inactive";
  MovieClip::gotoAndStop(*(*(a1 + 496) + 96LL), v11);
  v12 = *(a1 + 432);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
  TextFieldByName = MovieClip::getTextFieldByName(*(*(a1 + 512) + 96LL), "txt");
  if ( v12 == CurrentBrawlPassSeason )
    v18 = "TID_BRAWL_PASS_PREVIOUS_SEASON";
  else
    v18 = "TID_BRAWL_PASS_BACK_TO_CURRENT_SEASON";
  v144 = CurrentBrawlPassSeason;
  v145 = v12;
  v143 = v12 == CurrentBrawlPassSeason;
  String = StringTable::getString(v18);
  MovieClipHelper::setAndScaleMultilineText(TextFieldByName, String);
  String::format(v161, "%i", v134);
  String::String(v160, "season_banner");
  v20 = *(a1 + 600);
  v21 = *(a1 + 592);
  if ( v20 != v21 )
  {
    v22 = 0;
    v23 = *v21;
    if ( *v21 )
      goto LABEL_14;
    while ( ++v22 < (v20 - v21) )
    {
      v23 = v21[v22];
      if ( v23 )
      {
LABEL_14:
        MovieClipByName = MovieClip::getMovieClipByName(v23, v160);
        if ( MovieClipByName )
        {
          v25 = MovieClipByName;
          goto LABEL_17;
        }
        v20 = *(a1 + 600);
        v21 = *(a1 + 592);
      }
    }
  }
  v25 = 0;
LABEL_17:
  String::~String(v160);
  if ( v25 )
  {
    FrameIndex = MovieClip::getFrameIndex(v25, v161);
    if ( FrameIndex >= MovieClip::getTotalFrames(v25) )
      MovieClip::stop(v25);
    else
      MovieClip::gotoAndStopFrameIndex(v25, FrameIndex);
  }
  String::String(v159, "bg_pattern");
  v27 = *(a1 + 600);
  v28 = *(a1 + 592);
  if ( v27 != v28 )
  {
    v29 = 0;
    v30 = *v28;
    if ( *v28 )
      goto LABEL_25;
    while ( ++v29 < (v27 - v28) )
    {
      v30 = v28[v29];
      if ( v30 )
      {
LABEL_25:
        v31 = MovieClip::getMovieClipByName(v30, v159);
        if ( v31 )
        {
          v32 = v31;
          goto LABEL_28;
        }
        v27 = *(a1 + 600);
        v28 = *(a1 + 592);
      }
    }
  }
  v32 = 0;
LABEL_28:
  String::~String(v159);
  if ( v32 )
  {
    v33 = MovieClip::getFrameIndex(v32, v161);
    if ( v33 >= MovieClip::getTotalFrames(v32) )
      MovieClip::stop(v32);
    else
      MovieClip::gotoAndStopFrameIndex(v32, v33);
  }
  BrawlPassPopup::refreshOldBoxes(a1);
  if ( *(*(a1 + 376) + 12LL) )
  {
    RankIndices::refresh((a1 + 408), *(a1 + 428), *(a1 + 432));
    if ( *(a1 + 428) == 10 )
      RankIndices::refresh((a1 + 416), 9, *(a1 + 432));
    if ( (a2 & 1) == 0 )
    {
      NextItem = BrawlPassPopup::getNextItem(a1, 1, a3);
      v35 = NextItem;
      if ( a4 == -1 || !NextItem )
      {
        if ( !NextItem )
        {
          v127 = DisplayObject::getX(*(*(**(a1 + 376) + 8LL * *(*(a1 + 376) + 12LL) - 8) + 48LL));
          v128 = *(a1 + 368);
          v129 = fmaxf(v127 + 100.0, 540.0);
          DragHandler = ScrollArea::getDragHandler(v128);
          LODWORD(v131) = COERCE_UNSIGNED_INT128((*(*DragHandler + 144LL))(DragHandler));
          v132 = ScrollArea::getDragHandler(v128);
          v133 = (*(*v132 + 152LL))(v132);
          ScrollArea::scrollTo(v128, v129, v131, v133, 0.5);
          if ( a4 == -1 )
            goto LABEL_51;
          goto LABEL_45;
        }
      }
      else
      {
        Rank = RankItem::getRank(NextItem);
        if ( LogicMilestone::getIndex(Rank) <= a4 )
          goto LABEL_44;
      }
      RankItem::scrollToElement(v35, 0, 0);
      v37 = *(a1 + 368);
      *(a1 + 692) = 1;
      *(v37 + 64) = 0;
    }
LABEL_44:
    if ( a4 == -1 )
      goto LABEL_51;
LABEL_45:
    if ( a4 == 10000 )
    {
      TailItem::refresh(*(a1 + 576));
    }
    else
    {
      v38 = 376;
      if ( a3 == 9 )
        v38 = 384;
      v39 = *(**(a1 + v38) + 8LL * a4);
      if ( v39 )
        RankItem::refresh(v39);
    }
LABEL_51:
    v40 = *(HomeMode::getInstance() + 48);
    Progress = LogicClaimRankUpRewardCommand::getProgress(v40, *(a1 + 428), *(a1 + 432));
    v42 = GUI::getInstance();
    TotalPendingDataGainedByTarget = GUI::getTotalPendingDataGainedByTarget(v42, 6);
    v44 = Progress - TotalPendingDataGainedByTarget;
    v45 = TotalPendingDataGainedByTarget;
    NextGoal = LogicGoals::getNextGoal(*(v40 + 88), *(a1 + 428), *(a1 + 432), v44, v44);
    v47 = LogicGoals::getNextGoal(*(v40 + 88), *(a1 + 428), *(a1 + 432), *(a1 + 584), *(a1 + 584));
    v48 = MovieClip::getTextFieldByName(*(a1 + 656), "tier_number_txt");
    v49 = MovieClip::getMovieClipByName(*(a1 + 656), "tier_node");
    v50 = MovieClip::getMovieClipByName(*(a1 + 656), "icon_big_box");
    *(v48 + 8) = 0;
    *(v49 + 8) = 0;
    *(v50 + 8) = 0;
    *(*(a1 + 664) + 8LL) = v143;
    if ( NextGoal )
    {
      *(v48 + 8) = 1;
      *(v49 + 8) = 1;
      v51 = v44 - LogicMilestone::getProgressStart(NextGoal);
      v52 = LogicMilestone::getProgress(NextGoal);
      v53 = *(a1 + 656);
      v54 = v52;
      String::format(v158, "%i/%i", v135, v142);
      MovieClip::setText(v53, "progress_txt", v158);
      String::~String(v158);
      v55 = MovieClip::getMovieClipByName(*(a1 + 656), "bar");
      TotalFrames = MovieClip::getTotalFrames(v55);
      MovieClip::gotoAndStopFrameIndex(v55, TotalFrames * v51 / v54);
      v57 = *(a1 + 656);
      LogicMilestone::getIndex(NextGoal);
      String::format(v157, "%i", v136);
      MovieClip::setText(v57, "tier_number_txt", v157);
      String::~String(v157);
      if ( v47 != NextGoal )
      {
LABEL_53:
        if ( (*(a1 + 584) & 0x80000000) == 0 )
        {
          v58 = MovieClip::getMovieClipByName(*(a1 + 656), "tier_node");
          MovieClip::playOnce(v58);
          v59 = SoundManager::sm_pInstance;
          String::String(v155, "Brawl_Pass_tier_up");
          SoundByName = LogicDataTables::getSoundByName(v155, 0);
          SoundManager::playSound(v59, SoundByName, -1, -1, 1.0, 0.0, 1.0);
          String::~String(v155);
        }
        v61 = *(a1 + 528);
        v141 = v44;
        if ( v61 )
          (*(*v61 + 8LL))(v61);
        v62 = *(a1 + 376);
        *(a1 + 528) = 0;
        if ( *(v62 + 12) >= 1 )
        {
          for ( i = 0; i < *(v62 + 12); ++i )
          {
            RankItem::refresh(*(*v62 + 8 * i));
            if ( !NextGoal || i < LogicMilestone::getIndex(NextGoal) )
            {
              v64 = *(**(a1 + 392) + 8 * i);
              v65 = MovieClip::getMovieClipByName(v64, "tier_progress");
              MovieClip::gotoAndStop(v65, "complete");
              v66 = MovieClip::getMovieClipByName(v64, "tier_node");
              if ( NextGoal && (*(a1 + 584) & 0x80000000) == 0 && i == LogicMilestone::getIndex(NextGoal) - 1 )
              {
                MovieClip::playOnce(v66);
LABEL_69:
                if ( i == LogicMilestone::getIndex(NextGoal) )
                {
                  v68 = MovieClip::getMovieClipByName(*(**(a1 + 392) + 8 * i), "tier_progress");
                  v69 = v68;
                  if ( v145 == v144 )
                  {
                    MovieClip::gotoAndStop(v68, "inprogress");
                    v70 = ___Znwm(0x150u);
                    GameButton::GameButton(v70);
                    *(a1 + 528) = v70;
                    v71 = MovieClip::getMovieClipByName(v69, "button_buy_progress");
                    v72 = HomeMode::getInstance();
                    v73 = LogicHomeMode::getHome(*(v72 + 48));
                    ConfData = LogicClientHome::getConfData(v73);
                    LogicConfData::getIntValue(ConfData, 41);
                    String::format(v154, "%i", v137);
                    MovieClip::setText(v71, "amount_txt", v154);
                    String::~String(v154);
                    MovieClip::changeTimelineChild(v69, v71, *(a1 + 528));
                    *(v71 + 32) = 0;
                    *(v71 + 16) = xmmword_B99510;
                    (*(**(a1 + 528) + 304LL))(*(a1 + 528), v71, 1);
                    CustomButton::setButtonListener(*(a1 + 528), a1 + 96);
                    v75 = *(a1 + 456);
                    *(a1 + 672) = *(**(a1 + 376) + 8 * i);
                    v76 = MovieClip::getMovieClipByName(*(v75 + 96), "tier");
                    v77 = RankItem::getRank(*(a1 + 672));
                    LogicMilestone::getIndex(v77);
                    String::format(v153, "%i", v138);
                    MovieClip::setText(v76, "tier_number_txt", v153);
                    String::~String(v153);
                    v78 = MovieClip::getMovieClipByName(*(*(a1 + 464) + 96LL), "tier");
                    v79 = RankItem::getRank(*(a1 + 672));
                    LogicMilestone::getIndex(v79);
                    String::format(v152, "%i", v139);
                    MovieClip::setText(v78, "tier_number_txt", v152);
                    String::~String(v152);
                    if ( (*(a1 + 584) & 0x80000000) == 0 )
                    {
                      v80 = *(a1 + 672);
                      if ( v80 )
                      {
                        ScrollAreaX = RankItem::getScrollAreaX(v80);
                        v82 = (*(**(*(a1 + 672) + 48LL) + 88LL))(*(*(a1 + 672) + 48LL));
                        v83 = *(a1 + 368);
                        v84 = fmaxf(ScrollAreaX + (v82 * -0.4), 540.0);
                        v85 = ScrollArea::getDragHandler(v83);
                        LODWORD(v86) = COERCE_UNSIGNED_INT128((*(*v85 + 144LL))(v85));
                        v87 = ScrollArea::getDragHandler(v83);
                        v88 = (*(*v87 + 152LL))(v87);
                        ScrollArea::scrollTo(v83, v84, v86, v88, 0.5);
                      }
                    }
                  }
                  else
                  {
                    MovieClip::gotoAndStop(v68, "old_season");
                  }
                }
                goto LABEL_60;
              }
              v67 = MovieClip::getTotalFrames(v66);
              MovieClip::gotoAndStopFrameIndex(v66, v67 - 1);
            }
            if ( NextGoal )
              goto LABEL_69;
LABEL_60:
            v62 = *(a1 + 376);
          }
        }
        v89 = *(a1 + 384);
        v44 = v141;
        if ( *(v89 + 12) >= 1 )
        {
          v90 = 0;
          do
          {
            RankItem::refresh(*(*v89 + 8 * v90));
            v89 = *(a1 + 384);
            ++v90;
          }
          while ( v90 < *(v89 + 12) );
        }
      }
    }
    else
    {
      *(v50 + 8) = 1;
      v91 = HomeMode::getInstance();
      v92 = LogicHomeMode::getHome(*(v91 + 48));
      v93 = LogicClientHome::getConfData(v92);
      IntValue = LogicConfData::getIntValue(v93, 39);
      ProgressTowardsNextReward = LogicClaimTailRewardCommand::getProgressTowardsNextReward(v40, 10, *(a1 + 432), -v45);
      v96 = *(a1 + 656);
      v97 = ProgressTowardsNextReward;
      String::format(v156, "%i/%i", v135, v142);
      MovieClip::setText(v96, "progress_txt", v156);
      String::~String(v156);
      v98 = MovieClip::getMovieClipByName(*(a1 + 656), "bar");
      v99 = MovieClip::getTotalFrames(v98);
      MovieClip::gotoAndStopFrameIndex(v98, v99 * v97 / IntValue);
      if ( v47 )
        goto LABEL_53;
    }
    *(*(a1 + 656) + 8LL) = v143;
    *(*(a1 + 504) + 8LL) = v143;
    *(a1 + 584) = v44;
    v100 = HomeMode::getInstance();
    v101 = LogicHomeMode::getHome(*(v100 + 48));
    v102 = LogicClientHome::getPlayerData(v101);
    BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(v102, *(a1 + 432));
    if ( BrawlPassSeasonData )
      v104 = v145 == v144 && *(BrawlPassSeasonData + 24) == 0;
    else
      v104 = 0;
    *(*(a1 + 520) + 8LL) = v104;
    String::String(v151, "season_name_txt");
    v105 = *(a1 + 600);
    v106 = *(a1 + 592);
    if ( v105 != v106 )
    {
      v107 = 0;
      v108 = *v106;
      if ( *v106 )
        goto LABEL_86;
      while ( ++v107 < (v105 - v106) )
      {
        v108 = v106[v107];
        if ( v108 )
        {
LABEL_86:
          v109 = MovieClip::getTextFieldByName(v108, v151);
          if ( v109 )
          {
            v110 = v109;
            goto LABEL_89;
          }
          v105 = *(a1 + 600);
          v106 = *(a1 + 592);
        }
      }
    }
    v110 = 0;
LABEL_89:
    String::format(v150, "TID_BRAWL_PASS_SEASON_%i", v137);
    v111 = StringTable::getString(v150);
    MovieClipHelper::setAndScaleMultilineText(v110, v111);
    String::~String(v150);
    String::~String(v151);
    String::String(v149, "season_txt");
    v112 = *(a1 + 600);
    v113 = *(a1 + 592);
    if ( v112 != v113 )
    {
      v114 = 0;
      v115 = *v113;
      if ( *v113 )
        goto LABEL_93;
      while ( ++v114 < (v112 - v113) )
      {
        v115 = v113[v114];
        if ( v115 )
        {
LABEL_93:
          v116 = MovieClip::getTextFieldByName(v115, v149);
          if ( v116 )
          {
            v117 = v116;
            goto LABEL_96;
          }
          v112 = *(a1 + 600);
          v113 = *(a1 + 592);
        }
      }
    }
    v117 = 0;
LABEL_96:
    v118 = StringTable::getString("TID_BRAWL_PASS_POPUP_INFO");
    String::String(v147, "<SEASON>");
    String::format(v146, "%i", v140);
    String::replace(v118, v147, v146, v148);
    MovieClipHelper::setAndScaleMultilineText(v117, v148);
    String::~String(v148);
    String::~String(v146);
    String::~String(v147);
    String::~String(v149);
    *(*(a1 + 504) + 8LL) = v143;
    *(MovieClip::getTextFieldByName(*(*(a1 + 520) + 96LL), "txt") + 8) = v143;
    BrawlPassPopup::refreshQuestButton(a1);
    v119 = *(a1 + 528);
    if ( v119 )
    {
      if ( v145 == v144 )
      {
        v120 = HomeMode::getInstance();
        PointDiffToLastGoal = LogicClaimTailRewardCommand::getPointDiffToLastGoal(
                                *(v120 + 48),
                                *(a1 + 428),
                                *(a1 + 432),
                                0);
        v119 = *(a1 + 528);
        v122 = PointDiffToLastGoal >> 31;
      }
      else
      {
        LOBYTE(v122) = 0;
      }
      *(v119 + 8) = v122;
    }
    v123 = *(a1 + 648);
    v124 = *(a1 + 680);
    *(v124 + 8) = v123 == 1;
    *(*(a1 + 368) + 8LL) = v123 == 0;
    *(*(*(a1 + 592) + 40LL) + 8LL) = v123 == 0;
    if ( v123 == 1 )
      QuestsPopup::refresh(v124);
    if ( !NextGoal )
    {
      v125 = MovieClip::getMovieClipByName(*(**(a1 + 392) + 8LL * *(*(a1 + 392) + 12LL) - 8), "tail_unlock");
      MovieClip::gotoAndStop(v125, "complete");
    }
    TailItem::refresh(*(a1 + 576));
    if ( *(a1 + 693) )
    {
      if ( *(a1 + 648) )
        v126 = 2;
      else
        v126 = 1;
      *(SessionStatics::sm_pInstance + 24) = v126;
    }
  }
  String::~String(v161);
}
// 322128: conditional instruction was optimized away because x21.8!=0
// 321BD4: variable 'v134' is possibly undefined
// 321F20: variable 'v135' is possibly undefined
// 321F20: variable 'v142' is possibly undefined
// 321F84: variable 'v136' is possibly undefined
// 3221D8: variable 'v137' is possibly undefined
// 322280: variable 'v138' is possibly undefined
// 3222CC: variable 'v139' is possibly undefined
// 322384: variable 'v141' is possibly undefined
// 3225E8: variable 'v140' is possibly undefined
// B99510: using guessed type __int128 xmmword_B99510;
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000035BF34) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::refreshTab(__int64 a1, int a2, __int64 a3)
{
  char *v3; // x1

  if ( *(a1 + 648) == a2 )
    v3 = "active";
  else
    v3 = "inactive";
  return MovieClip::gotoAndStop(*(a3 + 96), v3);
}

//----- (000000000035CF20) ----------------------------------------------------
void __fastcall BrawlPassPopup::openPreviewFor(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 v5; // x24
  __int64 *v6; // x22
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x24
  __int64 Rank; // x0
  __int64 RewardForTrackDisplay; // x23
  __int64 v14; // x0

  HomeMode::getInstance();
  v4 = *(a1 + 384);
  if ( *(v4 + 12) < 1 )
  {
LABEL_10:
    v10 = *(a1 + 376);
    if ( *(v10 + 12) < 1 )
      return;
    v11 = 0;
    while ( 1 )
    {
      v6 = *(*v10 + 8 * v11);
      Rank = RankItem::getRank(v6);
      RewardForTrackDisplay = LogicRewards::getRewardForTrackDisplay(*(Rank + 96));
      if ( LogicGemOffer::getSkin(RewardForTrackDisplay) )
      {
        if ( LogicGemOffer::getSkin(RewardForTrackDisplay) == a2 )
          break;
      }
      if ( !LogicGemOffer::getSkin(RewardForTrackDisplay) )
      {
        v14 = *(RewardForTrackDisplay + 8);
        if ( v14 == *(*(a2 + 168) + 88LL) && LogicCharacterData::getDefaultSkin(v14) == a2 )
          break;
      }
      v10 = *(a1 + 376);
      if ( ++v11 >= *(v10 + 12) )
        return;
    }
  }
  else
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = *(*v4 + 8 * v5);
      v7 = RankItem::getRank(v6);
      v8 = LogicRewards::getRewardForTrackDisplay(*(v7 + 96));
      if ( LogicGemOffer::getSkin(v8) )
      {
        if ( LogicGemOffer::getSkin(v8) == a2 )
          break;
      }
      if ( !LogicGemOffer::getSkin(v8) )
      {
        v9 = *(v8 + 8);
        if ( v9 == *(*(a2 + 168) + 88LL) && LogicCharacterData::getDefaultSkin(v9) == a2 )
          break;
      }
      v4 = *(a1 + 384);
      if ( ++v5 >= *(v4 + 12) )
        goto LABEL_10;
    }
  }
  RankItem::scrollToElement(v6, 1, 0);
  RankItem::showRewardPreview(v6);
}

//----- (00000000003618EC) ----------------------------------------------------
RankItem *__fastcall BrawlPassPopup::getNextItem(__int64 a1, char a2, char a3)
{
  __int64 v3; // x8

  v3 = 376;
  if ( (a2 & 1) != 0 )
    v3 = 384;
  return BrawlPassPopup::getNextItem(a1, *(a1 + v3), a3 & 1);
}

//----- (0000000000392F74) ----------------------------------------------------
void __fastcall BrawlPassPopup::~BrawlPassPopup(void *a1)
{
  BrawlPassPopup::~BrawlPassPopup(a1);
  ___ZdlPv(a1);
}

//----- (000000000039550C) ----------------------------------------------------
_DWORD *__fastcall BrawlPassPopup::isPremiumUnlocked(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  _DWORD *result; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  result = LogicDailyData::getBrawlPassSeasonData(PlayerData, *(a1 + 432));
  if ( result )
    return (*(result + 24) != 0);
  return result;
}

//----- (0000000000396A6C) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::heroSelected(__int64 a1, char a2, __int64 a3, int a4)
{
  __int64 v4; // x8
  __int64 result; // x0

  v4 = 376;
  if ( (a2 & 1) != 0 )
    v4 = 384;
  result = *(**(a1 + v4) + 8LL * a4);
  if ( result )
    return RankItem::heroSelected(result, a3);
  return result;
}

//----- (000000000039910C) ----------------------------------------------------
void __fastcall BrawlPassPopup::buttonClicked(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  __int64 v40; // x0
  __int64 NextItem; // x0
  __int64 *v42; // x20
  __int64 v43; // x0
  float ScrollAreaX; // s0
  float v45; // s8
  __int64 *NextBigItem; // x0
  __int64 *v47; // x8
  float v48; // s8
  float v49; // s0
  __int64 v50; // x19
  float v51; // s8
  __int64 DragHandler; // x0
  float v53; // s9
  __int64 v54; // x0
  float v55; // s0
  int v56; // w21
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int CurrentBrawlPassSeason; // w20
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x0
  bool v64; // zf
  __int64 v65; // x20
  __int64 v66; // x0
  int v67; // w20
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x0
  int v71; // w19
  __int64 v72; // x0
  __int64 v73; // x19
  __int64 v74; // x20
  void *String; // x1
  int32x2_t v76; // d1
  __int64 v77; // x20
  _QWORD *v78; // x21
  __int64 v79; // x20
  _QWORD *v80; // x21
  _DWORD *v81; // x0
  __int64 v82; // x8
  _DWORD *v83; // x19
  __int64 MovieClipByName; // x1

  if ( *(a1 + 456) == a2 )
  {
    NextItem = BrawlPassPopup::getNextItem(a1, 0, -1);
    if ( !NextItem )
      return;
    v42 = NextItem;
    v43 = *(a1 + 672);
    if ( v43 )
    {
      if ( v43 == v42 )
      {
LABEL_21:
        NextBigItem = v42;
        goto LABEL_25;
      }
      ScrollAreaX = RankItem::getScrollAreaX(v43);
      v45 = ScrollAreaX - (*(**(*(a1 + 672) + 48LL) + 88LL))(*(*(a1 + 672) + 48LL));
      if ( v45 < (DragHandler::getScreenMidX(*(a1 + 368) + 128LL) + (*(*(a1 + 368) + 92LL) * -0.5)) )
      {
        v42 = *(a1 + 672);
        if ( !v42 )
          return;
        goto LABEL_21;
      }
    }
    NextBigItem = v42;
    goto LABEL_31;
  }
  if ( *(a1 + 464) == a2 )
  {
    NextBigItem = BrawlPassPopup::getNextBigItem(a1);
    if ( !NextBigItem )
      return;
    v47 = *(a1 + 672);
    if ( v47 && v47 == NextBigItem )
    {
LABEL_25:
      v48 = RankItem::getScrollAreaX(NextBigItem);
      v49 = (*(**(*(a1 + 672) + 48LL) + 88LL))(*(*(a1 + 672) + 48LL));
      v50 = *(a1 + 368);
      v51 = fmaxf(v48 + (v49 * -0.4), 540.0);
      DragHandler = ScrollArea::getDragHandler(v50);
      LODWORD(v53) = COERCE_UNSIGNED_INT128((*(*DragHandler + 144LL))(DragHandler));
      v54 = ScrollArea::getDragHandler(v50);
      v55 = (*(*v54 + 152LL))(v54);
      ScrollArea::scrollTo(v50, v51, v53, v55, 0.5);
      return;
    }
LABEL_31:
    RankItem::scrollToElement(NextBigItem, 0, 0);
    return;
  }
  if ( *(a1 + 512) == a2 )
  {
    v56 = *(a1 + 432);
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    PlayerData = LogicClientHome::getPlayerData(Home);
    CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
    v61 = HomeMode::getInstance();
    v62 = LogicHomeMode::getHome(*(v61 + 48));
    v63 = LogicClientHome::getPlayerData(v62);
    v64 = v56 == CurrentBrawlPassSeason;
    v65 = v63;
    if ( v64 )
    {
      v66 = HomeMode::getInstance();
      *(a1 + 432) = LogicDailyData::getPastSeasonToShow(v65, *(v66 + 48));
      HomeMode::getInstance();
    }
    else
    {
      *(a1 + 432) = LogicDailyData::getCurrentBrawlPassSeason(v63);
    }
    *(a1 + 584) = -1;
    BrawlPassPopup::createRanks(a1);
LABEL_36:
    BrawlPassPopup::refresh(a1, 0, -1, -1);
    return;
  }
  if ( *(a1 + 520) == a2 )
  {
    v67 = *(a1 + 432);
    v68 = HomeMode::getInstance();
    v69 = LogicHomeMode::getHome(*(v68 + 48));
    v70 = LogicClientHome::getPlayerData(v69);
    v71 = LogicDailyData::getCurrentBrawlPassSeason(v70);
    v72 = GUI::getInstance();
    v64 = v67 == v71;
    v73 = v72;
    if ( !v64 )
    {
      String = StringTable::getString("TID_BRAWL_PASS_CANNOT_PURCHASE_BRAWL_PASS_FOR_PAST_SEASON");
      GUI::showCenteredFloaterText(v73, String, -1, 0.0, v76);
      return;
    }
    v74 = ___Znwm(0x170u);
    PurchaseBrawlPassPopup::PurchaseBrawlPassPopup(v74);
    goto LABEL_38;
  }
  if ( *(a1 + 528) == a2 )
  {
    (*(*a1 + 360LL))(a1, 0.0);
    v73 = GUI::getInstance();
    v74 = ___Znwm(0x170u);
    PurchaseBrawlPassProgressPopup::PurchaseBrawlPassProgressPopup(v74);
LABEL_38:
    GUI::showPopup(v73, v74, 1, 0, 1);
    return;
  }
  if ( *(a1 + 536) == a2 )
  {
    *(a1 + 568) = 1;
LABEL_41:
    BrawlPassPopup::refreshOldBoxes(a1);
    return;
  }
  if ( *(a1 + 544) == a2 )
  {
    *(a1 + 568) = 0;
    goto LABEL_41;
  }
  v40 = *(a1 + 552);
  if ( v40 && *(v40 + 24) == a2 || (v40 = *(a1 + 560)) != 0 && *(v40 + 24) == a2 )
  {
    OldBoxHandler::buttonClicked(v40);
    return;
  }
  if ( *(a1 + 496) == a2 )
  {
    if ( *(a1 + 648) == 1 && HomeMode::getInstance() )
    {
      v77 = HomeMode::getInstance();
      v78 = ___Znwm(0x20u);
      LogicQuestsSeenCommand::LogicQuestsSeenCommand(v78);
      HomeMode::addCommand(v77, v78);
    }
    *(a1 + 648) = 1;
    goto LABEL_36;
  }
  if ( *(a1 + 488) == a2 )
  {
    if ( *(a1 + 648) == 1 && HomeMode::getInstance() )
    {
      v79 = HomeMode::getInstance();
      v80 = ___Znwm(0x20u);
      LogicQuestsSeenCommand::LogicQuestsSeenCommand(v80);
      HomeMode::addCommand(v79, v80);
    }
    *(a1 + 648) = 0;
    goto LABEL_36;
  }
  if ( *(a1 + 664) == a2 )
  {
    v81 = StringTable::getString("TID_BRAWL_PASS_TIER_INFO");
    v82 = *(a1 + 656);
    v83 = v81;
    MovieClipByName = MovieClip::getMovieClipByName(v82, "tier_node");
    MainHUD::showTextPopover(v83, MovieClipByName, 33, 1076, 0, 0, 0, -1.0);
  }
  else
  {
    GenericPopup::buttonClicked(
      a1,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8,
      a9,
      a10,
      a11,
      a12,
      a13,
      a14,
      a15,
      a16,
      a17,
      a18,
      a19,
      a20,
      a21,
      a22,
      a23,
      a24,
      a25,
      a26,
      a27,
      a28,
      a29,
      a30,
      a31,
      a32,
      a33,
      a34,
      a35,
      a36,
      a37,
      a38,
      a39);
  }
}
// 39948C: variable 'v76' is possibly undefined

//----- (00000000003F5F98) ----------------------------------------------------
// Alternative name is '_ZN14BrawlPassPopupD1Ev'
double __fastcall BrawlPassPopup::~BrawlPassPopup(__int64 a1)
{
  __int64 Instance; // x20
  _QWORD *v3; // x21
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  void *v9; // x20
  void *v10; // x20
  void *v11; // x20
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  _QWORD *v19; // x0
  __int64 v20; // x9
  unsigned __int64 v21; // x10
  unsigned __int64 v22; // x21
  void *v23; // x20
  void *v24; // x8

  *a1 = off_D4D878;
  *(a1 + 96) = &off_D4DAE8;
  if ( HomeMode::getInstance() && *(a1 + 648) == 1 )
  {
    Instance = HomeMode::getInstance();
    v3 = ___Znwm(0x20u);
    LogicQuestsSeenCommand::LogicQuestsSeenCommand(v3);
    HomeMode::addCommand(Instance, v3);
  }
  v4 = HomeMode::getInstance();
  *(HomeMode::getHomeScreen(v4) + 456) = 1;
  v5 = *(a1 + 528);
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 552);
  *(a1 + 528) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 560);
  *(a1 + 552) = 0;
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v8 = *(a1 + 664);
  *(a1 + 560) = 0;
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  v9 = *(a1 + 480);
  *(a1 + 664) = 0;
  if ( v9 )
  {
    MovieClip::~MovieClip(v9);
    ___ZdlPv(v9);
  }
  v10 = *(a1 + 472);
  *(a1 + 480) = 0;
  if ( v10 )
  {
    MovieClip::~MovieClip(v10);
    ___ZdlPv(v10);
  }
  v11 = *(a1 + 696);
  *(a1 + 472) = 0;
  if ( v11 )
  {
    MovieClip::~MovieClip(v11);
    ___ZdlPv(v11);
  }
  *(a1 + 696) = 0;
  GUIContainer::destructButtons(a1);
  v12 = *(a1 + 680);
  if ( v12 )
    (*(*v12 + 8LL))(v12);
  v13 = *(a1 + 504);
  *(a1 + 680) = 0;
  if ( v13 )
    (*(*v13 + 8LL))(v13);
  v14 = *(a1 + 440);
  *(a1 + 504) = 0;
  if ( v14 )
    (*(*v14 + 8LL))(v14);
  v15 = *(a1 + 448);
  *(a1 + 440) = 0;
  if ( v15 )
    (*(*v15 + 8LL))(v15);
  v16 = *(a1 + 576);
  *(a1 + 448) = 0;
  if ( v16 )
    (*(*v16 + 8LL))(v16);
  *(a1 + 576) = 0;
  BrawlPassPopup::destructRanks(a1);
  v17 = *(a1 + 368);
  if ( v17 )
    (*(*v17 + 8LL))(v17);
  v18 = *(a1 + 600);
  v19 = *(a1 + 592);
  *(a1 + 368) = 0;
  v20 = v18 - v19;
  v21 = (v18 - v19) >> 3;
  if ( v21 >= 1 )
  {
    v22 = 0;
    do
    {
      if ( v21 <= v22 )
        goto LABEL_44;
      v23 = v19[v22];
      if ( v23 )
      {
        MovieClip::~MovieClip(v19[v22]);
        ___ZdlPv(v23);
        v18 = *(a1 + 600);
        v19 = *(a1 + 592);
      }
      if ( v22 >= (v18 - v19) >> 3 )
LABEL_44:
        __abort();
      v19[v22] = 0;
      v18 = *(a1 + 600);
      v19 = *(a1 + 592);
      ++v22;
      v20 = v18 - v19;
      v21 = (v18 - v19) >> 3;
    }
    while ( v22 < ((v18 - v19) >> 3) );
  }
  if ( v20 )
    *(a1 + 600) = v19;
  *(a1 + 576) = 0;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 440) = 0u;
  *(a1 + 456) = 0u;
  *(a1 + 424) = 0u;
  *(a1 + 488) = 0u;
  *(a1 + 504) = 0u;
  *(a1 + 520) = 0u;
  *(a1 + 536) = 0u;
  *(a1 + 552) = 0u;
  *(a1 + 568) = 0;
  *(a1 + 584) = -1;
  *(a1 + 640) = 0;
  *(a1 + 648) = 0;
  *(a1 + 400) = 0;
  *(a1 + 696) = 0;
  *(a1 + 472) = 0;
  *(a1 + 480) = 0;
  *(a1 + 686) = 0;
  v24 = *(a1 + 616);
  *(a1 + 656) = 0u;
  *(a1 + 672) = 0u;
  if ( v24 )
  {
    *(a1 + 624) = v24;
    ___ZdlPv(v24);
    v19 = *(a1 + 592);
  }
  if ( v19 )
  {
    *(a1 + 600) = v19;
    ___ZdlPv(v19);
  }
  return GenericPopup::~GenericPopup(a1);
}
// D4D878: using guessed type void (__fastcall *off_D4D878[2])(BrawlPassPopup *__hidden this);
// D4DAE8: using guessed type __int64 (__fastcall *off_D4DAE8)(GUIContainer *__hidden this);

//----- (0000000000454510) ----------------------------------------------------
void __fastcall BrawlPassPopup::update(__int64 a1, long double a2)
{
  __int64 Instance; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  int Progress; // w20
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x20
  __int64 v13; // x8
  __int64 v14; // x20
  __int64 NextItem; // x20
  __int64 NextBigItem; // x0
  __int64 v17; // x8
  int v18; // w9
  __int64 v19; // x21
  __int64 v20; // x22
  __int64 RewardForTrackDisplay; // x22
  __int64 v22; // x8
  __int64 v23; // x9
  __int64 v24; // x10
  __int64 v25; // x8
  const char *v26; // x1
  __int64 PictoEmoteForCharacter; // x21
  void *v28; // x22
  void *v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x21
  __int64 v33; // x22
  float v34; // s9
  float v35; // s0
  __int64 v36; // x21
  float v37; // s0
  __int64 v38; // x8
  __int64 Skin; // x0
  __int64 PictoEmoteForSkin; // x21
  void *FileName; // x22
  void *ExportName; // x0
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  __int64 v45; // x21
  __int64 v46; // x22
  float v47; // s9
  float v48; // s0
  __int64 v49; // x21
  float ScaleX; // s0
  bool v51; // w9
  float v52; // s11
  float v53; // s9
  float v54; // s0
  __int64 v55; // x0
  float ScrollAreaX; // s0
  float v57; // s9
  float ScreenMidX; // s0
  __int64 v59; // x8
  int v60; // w8

  PopupBase::update(a1, *&a2);
  if ( !*(*(a1 + 376) + 12LL) )
  {
    (*(*a1 + 392LL))(a1);
    return;
  }
  Instance = GUI::getInstance();
  GUI::getTopPopup(Instance);
  v5 = *(a1 + 368);
  if ( !*(v5 + 64) && *(a1 + 692) && (ScrollArea::isInScrollMode(v5) & 1) == 0 )
  {
    *(*(a1 + 368) + 64LL) = 1;
    *(a1 + 692) = 0;
  }
  v6 = HomeMode::getInstance();
  Progress = LogicClaimRankUpRewardCommand::getProgress(*(v6 + 48), *(a1 + 428), *(a1 + 432));
  v8 = GUI::getInstance();
  if ( Progress - GUI::getTotalPendingDataGainedByTarget(v8, 6) != *(a1 + 584) )
    BrawlPassPopup::refresh(a1, 1, -1, -1);
  if ( *(a1 + 368) )
  {
    v9 = GUI::getInstance();
    if ( GUI::getTopPopup(v9) == a1 )
    {
      (*(**(a1 + 368) + 288LL))(*(a1 + 368), a2);
      if ( (ScrollArea::isPanning(*(a1 + 368)) & 1) != 0 )
      {
        v10 = HomeMode::getInstance();
        HomeMode::closeCustomPopovers(v10, 0);
      }
    }
  }
  v11 = *(a1 + 376);
  if ( *(v11 + 12) >= 1 )
  {
    v12 = 0;
    do
    {
      RankItem::update(*(*v11 + 8 * v12), a2);
      v11 = *(a1 + 376);
      ++v12;
    }
    while ( v12 < *(v11 + 12) );
  }
  v13 = *(a1 + 384);
  if ( *(v13 + 12) >= 1 )
  {
    v14 = 0;
    do
    {
      RankItem::update(*(*v13 + 8 * v14), a2);
      v13 = *(a1 + 384);
      ++v14;
    }
    while ( v14 < *(v13 + 12) );
  }
  NextItem = BrawlPassPopup::getNextItem(a1, 0, -1);
  NextBigItem = BrawlPassPopup::getNextBigItem(a1);
  v17 = *(a1 + 464);
  if ( v17 )
  {
    v18 = *(a1 + 648);
    v19 = NextBigItem;
    *(v17 + 8) = NextBigItem != 0 && v18 == 0;
    if ( NextBigItem )
    {
      if ( !v18 )
      {
        v20 = *(RankItem::getRank(NextBigItem) + 96);
        HomeMode::getInstance();
        RewardForTrackDisplay = LogicRewards::getRewardForTrackDisplay(v20);
        MovieClip::setChildVisible(*(*(a1 + 464) + 96LL), "icon_token", 0);
        MovieClip::setChildVisible(*(*(a1 + 464) + 96LL), "tier", 0);
        MovieClip::setChildVisible(*(*(a1 + 464) + 96LL), "icon_reward", 0);
        v22 = *(a1 + 480);
        if ( v22 )
          *(v22 + 8) = 0;
        v23 = *(a1 + 472);
        if ( v23 )
          *(v23 + 8) = 0;
        v24 = *(a1 + 672);
        if ( v24 && v24 == v19 )
        {
          v25 = *(a1 + 464);
          v26 = "tier";
        }
        else
        {
          if ( *RewardForTrackDisplay == 4 )
          {
            if ( !v22 )
            {
              Skin = LogicGemOffer::getSkin(RewardForTrackDisplay);
              PictoEmoteForSkin = LogicDataTables::getPictoEmoteForSkin(Skin);
              FileName = LogicEmoteData::getFileName(PictoEmoteForSkin);
              ExportName = LogicEmoteData::getExportName(PictoEmoteForSkin);
              MovieClip = ResourceManager::getMovieClip(FileName, ExportName);
              *(a1 + 480) = MovieClip;
              EmoteIcon::setStillFrameForEmote(MovieClip);
              Sprite::addChild(*(a1 + 464), *(a1 + 480));
              MovieClipByName = MovieClip::getMovieClipByName(*(*(a1 + 464) + 96LL), "icon_ph");
              v45 = *(a1 + 480);
              v46 = MovieClipByName;
              v47 = DisplayObject::getX(MovieClipByName);
              v48 = DisplayObject::getY(a1);
              DisplayObject::setXY(v45, v47, v48);
              v49 = *(a1 + 480);
              ScaleX = DisplayObject::getScaleX(v46);
              DisplayObject::setScale(v49, ScaleX);
              v22 = *(a1 + 480);
            }
            *(v22 + 8) = 1;
            v38 = *(a1 + 456);
            if ( !v38 )
              goto LABEL_52;
            goto LABEL_42;
          }
          if ( *RewardForTrackDisplay == 3 )
          {
            if ( !v23 )
            {
              PictoEmoteForCharacter = LogicDataTables::getPictoEmoteForCharacter(*(RewardForTrackDisplay + 8));
              v28 = LogicEmoteData::getFileName(PictoEmoteForCharacter);
              v29 = LogicEmoteData::getExportName(PictoEmoteForCharacter);
              v30 = ResourceManager::getMovieClip(v28, v29);
              *(a1 + 472) = v30;
              EmoteIcon::setStillFrameForEmote(v30);
              Sprite::addChild(*(a1 + 464), *(a1 + 472));
              v31 = MovieClip::getMovieClipByName(*(*(a1 + 464) + 96LL), "icon_ph");
              v32 = *(a1 + 472);
              v33 = v31;
              v34 = DisplayObject::getX(v31);
              v35 = DisplayObject::getY(a1);
              DisplayObject::setXY(v32, v34, v35);
              v36 = *(a1 + 472);
              v37 = DisplayObject::getScaleX(v33);
              DisplayObject::setScale(v36, v37);
              v23 = *(a1 + 472);
            }
            *(v23 + 8) = 1;
            v38 = *(a1 + 456);
            if ( !v38 )
              goto LABEL_52;
            goto LABEL_42;
          }
          v25 = *(a1 + 464);
          v26 = "icon_reward";
        }
        MovieClip::setChildVisible(*(v25 + 96), v26, 1);
      }
    }
  }
  v38 = *(a1 + 456);
  if ( v38 )
  {
LABEL_42:
    v51 = 0;
    if ( NextItem && !*(a1 + 648) )
    {
      v52 = DragHandler::getScreenMidX(*(a1 + 368) + 128LL) + (*(*(a1 + 368) + 92LL) * -0.5);
      v53 = DisplayObject::getX(*(NextItem + 48));
      v54 = (*(**(NextItem + 48) + 88LL))(*(NextItem + 48));
      v38 = *(a1 + 456);
      v51 = v52 > (v53 + (v54 * -0.75));
    }
    *(v38 + 8) = v51;
    if ( NextItem )
    {
      v55 = *(a1 + 672);
      if ( v55 )
      {
        if ( NextItem == v55 )
        {
          LOBYTE(NextItem) = 1;
        }
        else
        {
          ScrollAreaX = RankItem::getScrollAreaX(v55);
          v57 = ScrollAreaX - (*(**(*(a1 + 672) + 48LL) + 88LL))(*(*(a1 + 672) + 48LL));
          ScreenMidX = DragHandler::getScreenMidX(*(a1 + 368) + 128LL);
          v38 = *(a1 + 456);
          LOBYTE(NextItem) = v57 < (ScreenMidX + (*(*(a1 + 368) + 92LL) * -0.5));
        }
      }
      else
      {
        LOBYTE(NextItem) = 0;
      }
    }
    MovieClip::setChildVisible(*(v38 + 96), "icon_reward", NextItem ^ 1);
    MovieClip::setChildVisible(*(*(a1 + 456) + 96LL), "tier", NextItem);
  }
LABEL_52:
  BrawlPassPopup::updateSeasonEndTime(a1);
  BrawlPassPopup::refreshQuestButton(a1);
  v59 = *(a1 + 576);
  if ( v59 )
    GemOfferItem::update(*(v59 + 360), a2);
  if ( *(a1 + 648) == 1 )
    (*(**(a1 + 680) + 360LL))(*(a1 + 680), a2);
  if ( *(a1 + 693) )
  {
    if ( *(a1 + 648) )
      v60 = 2;
    else
      v60 = 1;
    *(SessionStatics::sm_pInstance + 24) = v60;
  }
}
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;

//----- (0000000000455368) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::getFirstCollectable(__int64 a1)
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

//----- (000000000045CDD4) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::brawlPassPremiumUnlocked(__int64 a1)
{
  __int64 v2; // x0
  float32x4_t *MovieClipByName; // x0
  float v4; // s3
  float v5; // s0
  float v6; // s1
  float v7; // s1
  __int64 v8; // x0
  __int64 v9; // x21
  void *String; // x0
  __int64 v11; // x20
  _QWORD *SoundByName; // x0
  _BYTE v14[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v15[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v16[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v17; // [xsp+38h] [xbp-38h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 696);
  if ( !v2 )
  {
    String::String(v16, "sc/ui.sc");
    String::String(v15, "brawlpass_purchase_ani");
    *(a1 + 696) = StringTable::getMovieClip(v16, v15);
    String::~String(v15);
    String::~String(v16);
    Sprite::addChild(a1, *(a1 + 696));
    MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 696), "bgr");
    v4 = *(Stage::sm_pInstance + 324);
    if ( v4 == 0.0 )
      v4 = 0.1;
    v6 = *(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68);
    v5 = *(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60);
    DisplayObject::setSize(
      MovieClipByName,
      (*(Stage::sm_pInstance + 484) - (v5 / v4)) + (v5 * 2.0),
      (*(Stage::sm_pInstance + 488) - (v6 / v4)) + (v6 * 2.0));
    v7 = *(Stage::sm_pInstance + 324);
    if ( v7 == 0.0 )
      v7 = 0.1;
    DisplayObject::setXY(
      *(a1 + 696),
      (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v7)) * 0.5,
      (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v7)) * 0.5);
    v8 = *(a1 + 696);
    *(v8 + 64) = 0;
    v9 = MovieClip::getMovieClipByName(v8, "txt");
    String = StringTable::getString("TID_BRAWLPASS_POPUP_UNLOCKED");
    MovieClip::setText(v9, "txt", String);
    v11 = SoundManager::sm_pInstance;
    String::String(v14, "Brawl_Pass_Vfx");
    SoundByName = LogicDataTables::getSoundByName(v14, 0);
    SoundManager::playSound(v11, SoundByName, -1, -1, 1.0, 0.0, 1.0);
    String::~String(v14);
    v2 = *(a1 + 696);
  }
  return MovieClip::playOnce(v2);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000051B2DC) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::getNextItem(__int64 a1, char a2, int a3)
{
  char v3; // w20
  RankItem *NextItem; // x0
  __int64 v7; // x1
  __int64 v8; // x19
  RankItem *v9; // x0
  __int64 v10; // x20
  int v11; // w22
  int v12; // w8
  __int64 result; // x0
  __int64 Rank; // x21
  int ProgressStart; // w22
  signed int v16; // w23
  __int64 v17; // x21
  int v18; // w22
  __int64 v19; // x21
  int v20; // w22
  signed int v21; // w23
  __int64 v22; // x21
  int v23; // w22

  v3 = a2 & 1;
  NextItem = BrawlPassPopup::getNextItem(a1, *(a1 + 384), a2 & 1);
  v7 = *(a1 + 376);
  v8 = NextItem;
  v9 = BrawlPassPopup::getNextItem(NextItem, v7, v3);
  v10 = v9;
  if ( !v8 )
    return v10;
  if ( !v9 )
    return v8;
  v11 = RankItem::resolveState(v8);
  v12 = RankItem::resolveState(v10);
  if ( v11 != 3 || v12 != 3 )
  {
    if ( v11 == 3 )
      result = v8;
    else
      result = v10;
    if ( v11 != 3 && v12 != 3 )
    {
      Rank = RankItem::getRank(v10);
      ProgressStart = LogicMilestone::getProgressStart(Rank);
      v16 = LogicMilestone::getProgress(Rank) + ProgressStart;
      v17 = RankItem::getRank(v8);
      v18 = LogicMilestone::getProgressStart(v17);
      if ( v16 >= (LogicMilestone::getProgress(v17) + v18) )
        return v8;
      else
        return v10;
    }
    return result;
  }
  if ( a3 == 10 )
    return v10;
  if ( a3 == 9 )
    return v8;
  v19 = RankItem::getRank(v8);
  v20 = LogicMilestone::getProgressStart(v19);
  v21 = LogicMilestone::getProgress(v19) + v20;
  v22 = RankItem::getRank(v10);
  v23 = LogicMilestone::getProgressStart(v22);
  if ( v21 >= (LogicMilestone::getProgress(v22) + v23) )
    return v10;
  else
    return v8;
}

//----- (0000000000551218) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::destructRanks(__int64 *a1)
{
  void *v1; // x20
  void *v3; // x20
  _QWORD *v4; // x1
  void **v5; // x20
  __int64 v6; // x8
  void *v7; // x0
  __int64 v8; // x21
  __int64 v9; // x0
  void **v10; // x8
  void **v11; // x20
  __int64 v12; // x8
  void *v13; // x0
  __int64 v14; // x21
  __int64 v15; // x0
  void **v16; // x8
  __int64 v17; // x0
  void **v18; // x20
  __int64 v19; // x8
  void *v20; // x0
  __int64 v21; // x22
  __int64 v22; // x9
  void *v23; // x21
  void **v24; // x8
  void *v25; // x20
  __int64 result; // x0

  v1 = a1[59];
  if ( v1 )
  {
    MovieClip::~MovieClip(a1[59]);
    ___ZdlPv(v1);
  }
  v3 = a1[60];
  a1[59] = 0;
  if ( v3 )
  {
    MovieClip::~MovieClip(v3);
    ___ZdlPv(v3);
  }
  v4 = a1[66];
  a1[60] = 0;
  if ( v4 )
  {
    if ( !v4[6] || (Sprite::removeChild(a1[6], v4), (v4 = a1[66]) != 0) )
      (*(*v4 + 8LL))(v4);
  }
  v5 = a1[47];
  a1[66] = 0;
  if ( v5 )
  {
    v6 = *(v5 + 3);
    if ( v6 <= 0 )
    {
      *(v5 + 3) = 0;
      v7 = *v5;
      if ( !*v5 )
        goto LABEL_19;
      goto LABEL_18;
    }
    do
    {
      v8 = v6 - 1;
      v9 = *(*v5 + v6 - 1);
      if ( v9 )
        (*(*v9 + 8LL))(v9);
      v6 = v8;
    }
    while ( v8 > 0 );
    v10 = a1[47];
    *(v5 + 3) = 0;
    v5 = v10;
    if ( v10 )
    {
      v7 = *v10;
      if ( !*v10 )
      {
LABEL_19:
        ___ZdlPv(v5);
        goto LABEL_20;
      }
LABEL_18:
      ___ZdaPv(v7);
      goto LABEL_19;
    }
  }
LABEL_20:
  v11 = a1[48];
  a1[47] = 0;
  a1[84] = 0;
  if ( !v11 )
    goto LABEL_31;
  v12 = *(v11 + 3);
  if ( v12 <= 0 )
  {
    *(v11 + 3) = 0;
    v13 = *v11;
    if ( !*v11 )
      goto LABEL_30;
    goto LABEL_29;
  }
  do
  {
    v14 = v12 - 1;
    v15 = *(*v11 + v12 - 1);
    if ( v15 )
      (*(*v15 + 8LL))(v15);
    v12 = v14;
  }
  while ( v14 > 0 );
  v16 = a1[48];
  *(v11 + 3) = 0;
  v11 = v16;
  if ( v16 )
  {
    v13 = *v16;
    if ( !*v16 )
    {
LABEL_30:
      ___ZdlPv(v11);
      goto LABEL_31;
    }
LABEL_29:
    ___ZdaPv(v13);
    goto LABEL_30;
  }
LABEL_31:
  v17 = a1[72];
  a1[48] = 0;
  if ( v17 )
    (*(*v17 + 8LL))(v17);
  v18 = a1[49];
  a1[72] = 0;
  if ( v18 )
  {
    v19 = *(v18 + 3);
    if ( v19 <= 0 )
    {
      *(v18 + 3) = 0;
      v20 = *v18;
      if ( !*v18 )
        goto LABEL_43;
      goto LABEL_42;
    }
    do
    {
      v21 = v19 - 1;
      v22 = *v18 + 8 * v19;
      v23 = *(v22 - 8);
      if ( v23 )
      {
        MovieClip::~MovieClip(*(v22 - 8));
        ___ZdlPv(v23);
      }
      v19 = v21;
    }
    while ( v21 > 0 );
    v24 = a1[49];
    *(v18 + 3) = 0;
    v18 = v24;
    if ( v24 )
    {
      v20 = *v24;
      if ( !*v24 )
      {
LABEL_43:
        ___ZdlPv(v18);
        goto LABEL_44;
      }
LABEL_42:
      ___ZdaPv(v20);
      goto LABEL_43;
    }
  }
LABEL_44:
  v25 = a1[50];
  a1[49] = 0;
  if ( v25 )
  {
    MovieClip::~MovieClip(v25);
    ___ZdlPv(v25);
  }
  result = a1[46];
  a1[50] = 0;
  if ( result )
    return ScrollArea::removeAllContent(result);
  return result;
}

//----- (000000000056840C) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::getTextFieldFromContainers(__int64 a1, __int64 a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 result; // x0

  v2 = *(a1 + 600);
  v3 = *(a1 + 592);
  if ( v2 != v3 )
  {
    v6 = 0;
    v7 = *v3;
    if ( *v3 )
      goto LABEL_7;
    while ( ++v6 < (v2 - v3) )
    {
      v7 = v3[v6];
      if ( v7 )
      {
LABEL_7:
        result = MovieClip::getTextFieldByName(v7, a2);
        if ( result )
          return result;
        v2 = *(a1 + 600);
        v3 = *(a1 + 592);
      }
    }
  }
  return 0;
}

//----- (0000000000573508) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::getTargetIcon(__int64 a1)
{
  return MovieClip::getMovieClipByName(*(a1 + 656), "icon_token");
}

//----- (000000000062A648) ----------------------------------------------------
bool __fastcall BrawlPassPopup::shouldShowResource(__int64 a1, int a2)
{
  return a2 == 3 && *(a1 + 648) == 0;
}

//----- (000000000063098C) ----------------------------------------------------
// Alternative name is '_ZN14BrawlPassPopupC1Ei'
void __fastcall BrawlPassPopup::BrawlPassPopup(__int64 a1, int a2)
{
  __int64 **v4; // x21
  _DWORD *Instance; // x0
  float v6; // s1
  __int64 MovieClip; // x20
  __int64 *v8; // x8
  __int64 *v9; // x9
  __int64 **v10; // x25
  __int64 v11; // x22
  __int64 v12; // x0
  __int64 MovieClipByName; // x0
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 *v21; // x8
  __int64 *v22; // x9
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x0
  float v26; // s8
  __int64 *v27; // x8
  __int64 *v28; // x9
  __int64 v29; // x20
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 *v32; // x9
  __int64 *v33; // x8
  unsigned __int64 v34; // x20
  __int64 v35; // x0
  _QWORD *v36; // x8
  unsigned __int64 v37; // x20
  __int64 v38; // x0
  __int64 v39; // x20
  __int64 v40; // x0
  __int64 v41; // x20
  __int64 v42; // x22
  __int64 v43; // x0
  int ChildIndex; // w0
  float v45; // s1
  int v46; // w20
  __int64 Button; // x0
  __int64 v48; // x22
  int v49; // w20
  __int64 v50; // x0
  __int64 v51; // x22
  __int64 v52; // x20
  __int64 v53; // x20
  int v54; // w20
  __int64 v55; // x0
  __int64 v56; // x22
  int v57; // w20
  __int64 v58; // x0
  __int64 v59; // x22
  __int64 v60; // x20
  __int64 v61; // x20
  __int64 v62; // x0
  __int64 TextFieldByName; // x22
  void *String; // x0
  __int64 v65; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int CurrentBrawlPassSeason; // w0
  int v69; // w27
  int v70; // w22
  __int64 *v71; // x8
  __int64 *v72; // x9
  __int64 v73; // x23
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x20
  __int64 *v77; // x26
  void *v78; // x23
  int v79; // w23
  __int64 v80; // x0
  __int64 v81; // x0
  __int64 ConfData; // x0
  int IntValue; // w20
  __int64 *v84; // x8
  __int64 v85; // x24
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x23
  char *v89; // x0
  void *v90; // x0
  __int64 v91; // x0
  __int64 v92; // x22
  void *v93; // x0
  __int64 v94; // x20
  void *v95; // x0
  __int64 *v96; // x8
  __int64 *v97; // x9
  __int64 v98; // x20
  __int64 v99; // x22
  __int64 v100; // x0
  __int64 v101; // x0
  void *v102; // x0
  __int64 *v103; // x8
  __int64 *v104; // x9
  __int64 v105; // x22
  __int64 v106; // x0
  __int64 v107; // x0
  __int64 v108; // x20
  void *v109; // x0
  __int64 *v110; // x8
  __int64 *v111; // x9
  __int64 v112; // x22
  __int64 v113; // x0
  __int64 v114; // x0
  __int64 v115; // x20
  void *v116; // x0
  __int64 *v117; // x8
  __int64 *v118; // x9
  __int64 v119; // x20
  __int64 v120; // x0
  __int64 v121; // x0
  __int64 v122; // x0
  __int64 v123; // x20
  __int64 v124; // x8
  int32x2_t v125; // d0
  float32x2_t v126; // d1
  float32x2_t v127; // d3
  float32x2_t v128; // d3
  float32x2_t v129; // d1
  __int64 *v130; // x8
  __int64 *v131; // x9
  __int64 v132; // x22
  __int64 v133; // x0
  __int64 v134; // x0
  __int64 v135; // x20
  float32x2_t *v136; // x22
  unsigned __int64 v137; // d1
  __int64 v138; // x20
  float Width; // s8
  float Height; // s0
  __int64 v141; // x0
  __int64 *v142; // x8
  __int64 *v143; // x9
  __int64 v144; // x23
  __int64 v145; // x0
  __int64 v146; // x0
  float32x4_t *v147; // x20
  __int64 *v148; // x8
  __int64 *v149; // x9
  __int64 v150; // x24
  __int64 v151; // x0
  __int64 v152; // x0
  float32x4_t *v153; // x23
  long double v154; // q0
  float v155; // s8
  long double v156; // q0
  long double v157; // q0
  float v158; // s8
  long double v159; // q0
  __int64 *v160; // x8
  __int64 *v161; // x9
  __int64 v162; // x22
  __int64 v163; // x0
  __int64 v164; // x0
  __int64 v165; // x20
  __int64 v166; // x21
  void *v167; // x0
  _QWORD *v168; // x8
  __int64 v169; // x23
  __int64 v170; // x21
  __int64 v171; // x22
  __int64 v172; // x20
  __int64 v173; // x23
  __int64 v174; // x0
  __int64 v175; // x0
  float v176; // s1
  __int64 v177; // x20
  float v178; // s1
  float v179; // s12
  long double v180; // q0
  float v181; // s8
  float v182; // s0
  __int64 v183; // x20
  __int64 v184; // x0
  __int64 v185; // x0
  float v186; // s1
  __int64 v187; // x20
  float v188; // s1
  float v189; // s10
  float v190; // s8
  float v191; // s0
  float32x4_t *v192; // x0
  __int64 v193; // x20
  float v194; // s0
  float v195; // s1
  float v196; // s0
  UnbotifyTitan *v197; // x0
  int v198; // [xsp+0h] [xbp-370h]
  int v199; // [xsp+0h] [xbp-370h]
  int v200; // [xsp+0h] [xbp-370h]
  float v201; // [xsp+0h] [xbp-370h]
  float v202; // [xsp+10h] [xbp-360h]
  float v203; // [xsp+24h] [xbp-34Ch]
  float v204; // [xsp+30h] [xbp-340h]
  __int64 v205; // [xsp+40h] [xbp-330h]
  float32x2_t v206; // [xsp+50h] [xbp-320h]
  void *v207; // [xsp+68h] [xbp-308h] BYREF
  _BYTE *v208; // [xsp+70h] [xbp-300h]
  __int64 v209; // [xsp+78h] [xbp-2F8h]
  _BYTE v210[16]; // [xsp+80h] [xbp-2F0h] BYREF
  _BYTE v211[16]; // [xsp+90h] [xbp-2E0h] BYREF
  _BYTE v212[16]; // [xsp+A0h] [xbp-2D0h] BYREF
  _BYTE v213[16]; // [xsp+B0h] [xbp-2C0h] BYREF
  _BYTE v214[16]; // [xsp+C0h] [xbp-2B0h] BYREF
  _BYTE v215[16]; // [xsp+D0h] [xbp-2A0h] BYREF
  _BYTE v216[16]; // [xsp+E0h] [xbp-290h] BYREF
  _BYTE v217[16]; // [xsp+F0h] [xbp-280h] BYREF
  _BYTE v218[16]; // [xsp+100h] [xbp-270h] BYREF
  _BYTE v219[16]; // [xsp+110h] [xbp-260h] BYREF
  _QWORD v220[2]; // [xsp+120h] [xbp-250h] BYREF
  _BYTE v221[16]; // [xsp+130h] [xbp-240h] BYREF
  _BYTE v222[16]; // [xsp+140h] [xbp-230h] BYREF
  _BYTE v223[16]; // [xsp+150h] [xbp-220h] BYREF
  _BYTE v224[16]; // [xsp+160h] [xbp-210h] BYREF
  _QWORD v225[2]; // [xsp+170h] [xbp-200h] BYREF
  _BYTE v226[16]; // [xsp+180h] [xbp-1F0h] BYREF
  _QWORD v227[2]; // [xsp+190h] [xbp-1E0h] BYREF
  _BYTE v228[16]; // [xsp+1A0h] [xbp-1D0h] BYREF
  _BYTE v229[16]; // [xsp+1B0h] [xbp-1C0h] BYREF
  _BYTE v230[16]; // [xsp+1C0h] [xbp-1B0h] BYREF
  _BYTE v231[16]; // [xsp+1D0h] [xbp-1A0h] BYREF
  _BYTE v232[16]; // [xsp+1E0h] [xbp-190h] BYREF
  _BYTE v233[16]; // [xsp+1F0h] [xbp-180h] BYREF
  _BYTE v234[16]; // [xsp+200h] [xbp-170h] BYREF
  _BYTE v235[16]; // [xsp+210h] [xbp-160h] BYREF
  _BYTE v236[16]; // [xsp+220h] [xbp-150h] BYREF
  _BYTE v237[16]; // [xsp+230h] [xbp-140h] BYREF
  _BYTE v238[16]; // [xsp+240h] [xbp-130h] BYREF
  _BYTE v239[16]; // [xsp+250h] [xbp-120h] BYREF
  _BYTE v240[16]; // [xsp+260h] [xbp-110h] BYREF
  _BYTE v241[16]; // [xsp+270h] [xbp-100h] BYREF
  _BYTE v242[16]; // [xsp+280h] [xbp-F0h] BYREF
  _BYTE v243[16]; // [xsp+290h] [xbp-E0h] BYREF
  _BYTE v244[16]; // [xsp+2A0h] [xbp-D0h] BYREF
  _BYTE v245[16]; // [xsp+2B0h] [xbp-C0h] BYREF
  _BYTE v246[16]; // [xsp+2C0h] [xbp-B0h] BYREF
  _BYTE v247[16]; // [xsp+2D0h] [xbp-A0h] BYREF
  __int64 v248; // [xsp+2E0h] [xbp-90h]

  v248 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v247, "screen_area");
  String::String(v246, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3497);
  String::String(v245, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3497);
  String::String(v244, "brawlpass_screen_header");
  GenericPopup::GenericPopup(a1, v247, 1, 0, v246, v245, v244);
  String::~String(v244);
  String::~String(v245);
  String::~String(v246);
  String::~String(v247);
  *a1 = off_D4D878;
  *(a1 + 96) = &off_D4DAE8;
  *(a1 + 576) = 0;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 488) = 0u;
  *(a1 + 504) = 0u;
  *(a1 + 520) = 0u;
  *(a1 + 536) = 0u;
  *(a1 + 552) = 0u;
  *(a1 + 568) = 0;
  *(a1 + 408) = 0u;
  *(a1 + 424) = 0u;
  *(a1 + 440) = 0u;
  *(a1 + 456) = 0u;
  *(a1 + 584) = -1;
  v4 = (a1 + 592);
  *(a1 + 592) = 0u;
  *(a1 + 608) = 0u;
  *(a1 + 624) = 0u;
  *(a1 + 640) = 0;
  *(a1 + 648) = 0;
  *(a1 + 400) = 0;
  *(a1 + 696) = 0;
  *(a1 + 472) = 0;
  *(a1 + 480) = 0;
  *(a1 + 656) = 0u;
  *(a1 + 672) = 0u;
  *(a1 + 686) = 0;
  *(a1 + 428) = 10;
  *(a1 + 432) = a2;
  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    GUI::removeAllDataGained(Instance);
  }
  (*(*a1 + 584LL))(a1);
  v6 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v6 = *(Stage::sm_pInstance + 324);
  PopupBase::setBackgroundX(
    a1,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v6)) * 0.5);
  MovieClip = GUIContainer::getMovieClip(a1);
  String::String(v243, "brawlpass_");
  MovieClipHelper::initScreenContainers(MovieClip, v243, (a1 + 592));
  String::~String(v243);
  String::String(v242, "old_boxes_claim");
  v8 = *(a1 + 600);
  v9 = *(a1 + 592);
  v10 = (a1 + 600);
  if ( v8 != v9 )
  {
    v11 = 0;
    v12 = *v9;
    if ( *v9 )
      goto LABEL_9;
    while ( ++v11 < (v8 - v9) )
    {
      v12 = v9[v11];
      if ( v12 )
      {
LABEL_9:
        MovieClipByName = MovieClip::getMovieClipByName(v12, v242);
        if ( MovieClipByName )
        {
          v14 = MovieClipByName;
          goto LABEL_12;
        }
        v8 = *v10;
        v9 = *v4;
      }
    }
  }
  v14 = 0;
LABEL_12:
  String::~String(v242);
  v15 = MovieClip::getMovieClipByName(v14, "old_small_box_button");
  v16 = MovieClip::getMovieClipByName(v15, "item_ph");
  v17 = MovieClip::getMovieClipByName(v16, "shop_popupitem_ph");
  *(MovieClip::getMovieClipByName(v17, "icon_ph") + 8) = 0;
  v18 = MovieClip::getMovieClipByName(v14, "old_medium_box_button");
  v19 = MovieClip::getMovieClipByName(v18, "item_ph");
  v20 = MovieClip::getMovieClipByName(v19, "shop_popupitem_ph");
  *(MovieClip::getMovieClipByName(v20, "icon_ph") + 8) = 0;
  String::String(v241, "button_previous_rewards");
  v21 = *v10;
  v22 = *v4;
  if ( *v10 != *v4 )
  {
    v23 = 0;
    v24 = *v22;
    if ( *v22 )
      goto LABEL_16;
    while ( ++v23 < (v21 - v22) )
    {
      v24 = v22[v23];
      if ( v24 )
      {
LABEL_16:
        v25 = MovieClip::getMovieClipByName(v24, v241);
        if ( v25 )
          goto LABEL_19;
        v21 = *v10;
        v22 = *v4;
      }
    }
  }
  v25 = 0;
LABEL_19:
  v26 = DisplayObject::getX(v25);
  String::String(v240, "button_old_boxes");
  v27 = *v10;
  v28 = *v4;
  if ( *v10 != *v4 )
  {
    v29 = 0;
    v30 = *v28;
    if ( *v28 )
      goto LABEL_23;
    while ( ++v29 < (v27 - v28) )
    {
      v30 = v28[v29];
      if ( v30 )
      {
LABEL_23:
        v31 = MovieClip::getMovieClipByName(v30, v240);
        if ( v31 )
          goto LABEL_26;
        v27 = *v10;
        v28 = *v4;
      }
    }
  }
  v31 = 0;
LABEL_26:
  *(a1 + 688) = v26 - DisplayObject::getX(v31);
  String::~String(v240);
  String::~String(v241);
  v208 = 0;
  v209 = 0;
  v207 = 0;
  v32 = *(a1 + 600);
  v33 = *(a1 + 592);
  if ( v32 != v33 )
  {
    v34 = 0;
LABEL_30:
    v35 = v33[v34];
    if ( v35 )
    {
      MovieClipHelper::autoCreateButtons(v35, a1 + 96, &v207);
      if ( v34 >= *v10 - *v4 )
        __abort();
      MovieClipHelper::autoAdjustChildTexts((*v4)[v34], 1, 0, 1);
      v32 = *v10;
      v33 = *v4;
    }
    while ( ++v34 < v32 - v33 )
    {
      if ( v34 != 1 )
        goto LABEL_30;
    }
  }
  DisplayObject::setX(v33[7], -*(Stage::sm_pInstance + 60) / *(Stage::sm_pInstance + 324));
  v36 = v207;
  if ( v208 != v207 )
  {
    v37 = 0;
    do
    {
      GUIContainer::addButtonManually(a1, v36[v37]);
      v36 = v207;
      ++v37;
    }
    while ( v37 < (v208 - v207) >> 3 );
  }
  DisplayObject::removeFromParent(*(a1 + 208));
  v38 = GUIContainer::getMovieClip(a1);
  Sprite::addChild(v38, *(a1 + 208));
  v39 = ___Znwm(0x110u);
  QuestsPopup::QuestsPopup(v39);
  *(a1 + 680) = v39;
  v40 = GUIContainer::getMovieClip(a1);
  v41 = *(a1 + 680);
  v42 = v40;
  v43 = GUIContainer::getMovieClip(a1);
  ChildIndex = Sprite::getChildIndex(v43, *(*(a1 + 592) + 8LL));
  Sprite::addChildAt(v42, v41, ChildIndex + 1);
  v45 = *(Stage::sm_pInstance + 324);
  if ( v45 == 0.0 )
    v45 = 0.1;
  DisplayObject::setXY(
    *(a1 + 680),
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v45)) * 0.5,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v45)) * 0.5);
  String::String(v239, "button_previous_rewards");
  if ( GUIContainer::getButtonCount(a1) < 1 )
  {
LABEL_44:
    v48 = 0;
  }
  else
  {
    v46 = 0;
    while ( 1 )
    {
      Button = GUIContainer::getButton(a1, v46);
      if ( Button )
      {
        v48 = Button;
        if ( String::equals(v239, Button + 304) )
          break;
      }
      if ( ++v46 >= GUIContainer::getButtonCount(a1) )
        goto LABEL_44;
    }
  }
  *(a1 + 512) = v48;
  String::~String(v239);
  String::String(v238, "button_purchase");
  if ( GUIContainer::getButtonCount(a1) < 1 )
  {
LABEL_51:
    v51 = 0;
  }
  else
  {
    v49 = 0;
    while ( 1 )
    {
      v50 = GUIContainer::getButton(a1, v49);
      if ( v50 )
      {
        v51 = v50;
        if ( String::equals(v238, v50 + 304) )
          break;
      }
      if ( ++v49 >= GUIContainer::getButtonCount(a1) )
        goto LABEL_51;
    }
  }
  *(a1 + 520) = v51;
  String::~String(v238);
  v52 = MovieClip::getMovieClipByName(*(a1 + 208), "tabs");
  *(a1 + 640) = v52;
  *(v52 + 64) = 1;
  String::String(v237, "button_rewards");
  *(a1 + 488) = DropGUIContainer::addGameButton(a1, v52, v237);
  String::~String(v237);
  v53 = *(a1 + 640);
  String::String(v236, "button_quests");
  *(a1 + 496) = DropGUIContainer::addGameButton(a1, v53, v236);
  String::~String(v236);
  String::String(v235, "button_old_boxes");
  if ( GUIContainer::getButtonCount(a1) < 1 )
  {
LABEL_58:
    v56 = 0;
  }
  else
  {
    v54 = 0;
    while ( 1 )
    {
      v55 = GUIContainer::getButton(a1, v54);
      if ( v55 )
      {
        v56 = v55;
        if ( String::equals(v235, v55 + 304) )
          break;
      }
      if ( ++v54 >= GUIContainer::getButtonCount(a1) )
        goto LABEL_58;
    }
  }
  *(a1 + 536) = v56;
  String::~String(v235);
  String::String(v234, "old_boxes_close_button");
  if ( GUIContainer::getButtonCount(a1) < 1 )
  {
LABEL_65:
    v59 = 0;
  }
  else
  {
    v57 = 0;
    while ( 1 )
    {
      v58 = GUIContainer::getButton(a1, v57);
      if ( v58 )
      {
        v59 = v58;
        if ( String::equals(v234, v58 + 304) )
          break;
      }
      if ( ++v57 >= GUIContainer::getButtonCount(a1) )
        goto LABEL_65;
    }
  }
  *(a1 + 544) = v59;
  String::~String(v234);
  v60 = ___Znwm(0x30u);
  String::String(v233, "old_small_box_button");
  OldBoxHandler::OldBoxHandler(v60, a1, v233, 5);
  *(a1 + 552) = v60;
  String::~String(v233);
  v61 = ___Znwm(0x30u);
  String::String(v232, "old_medium_box_button");
  OldBoxHandler::OldBoxHandler(v61, a1, v232, 4);
  *(a1 + 560) = v61;
  String::~String(v232);
  v62 = MovieClip::getMovieClipByName(*(*(a1 + 536) + 96LL), "notification");
  MovieClip::gotoAndStop(v62, "attention");
  TextFieldByName = MovieClip::getTextFieldByName(*(*(a1 + 488) + 96LL), "txt");
  String = StringTable::getString("TID_BRAWL_PASS_TAB_REWARDS");
  MovieClipHelper::setAndScaleMultilineText(TextFieldByName, String);
  *(MovieClip::getMovieClipByName(*(*(a1 + 488) + 96LL), "icon_lock") + 8) = 0;
  *(MovieClip::getMovieClipByName(*(*(a1 + 488) + 96LL), "notification") + 8) = 0;
  v65 = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(v65 + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
  v69 = *(a1 + 432);
  v70 = CurrentBrawlPassSeason;
  String::String(v231, "old_rewards_txt");
  v71 = *(a1 + 600);
  v72 = *(a1 + 592);
  if ( v71 != v72 )
  {
    v73 = 0;
    v74 = *v72;
    if ( *v72 )
      goto LABEL_72;
    while ( ++v73 < (v71 - v72) )
    {
      v74 = v72[v73];
      if ( v74 )
      {
LABEL_72:
        v75 = MovieClip::getTextFieldByName(v74, v231);
        if ( v75 )
        {
          v76 = v75;
          goto LABEL_75;
        }
        v71 = *v10;
        v72 = *v4;
      }
    }
  }
  v76 = 0;
LABEL_75:
  v77 = (a1 + 368);
  v78 = StringTable::getString("TID_BRAWL_PASS_AUTOCOLLECT_INFO");
  String::String(v228, "<OLD>");
  String::format(v227, "%i", v198);
  String::replace(v78, v228, v227, v229);
  String::String(v226, "<CURRENT>");
  String::format(v225, "%i", v199);
  String::replace(v229, v226, v225, v230);
  MovieClipHelper::setAndScaleMultilineText(v76, v230);
  String::~String(v230);
  String::~String(v225);
  String::~String(v226);
  String::~String(v229);
  String::~String(v227);
  String::~String(v228);
  String::~String(v231);
  v79 = v70 - *(a1 + 432);
  v80 = HomeMode::getInstance();
  v81 = LogicHomeMode::getHome(*(v80 + 48));
  ConfData = LogicClientHome::getConfData(v81);
  IntValue = LogicConfData::getIntValue(ConfData, 65, 1u);
  String::String(v224, "old_rewards_txt");
  v84 = *(a1 + 592);
  v85 = 0;
  v86 = *v84;
  if ( *v84 )
    goto LABEL_77;
  while ( 1 )
  {
    do
      v86 = v84[++v85];
    while ( !v86 );
LABEL_77:
    v87 = MovieClip::getTextFieldByName(v86, v224);
    if ( v87 )
      break;
    v84 = *v4;
  }
  *(v87 + 8) = v79 >= IntValue;
  String::~String(v224);
  v88 = MovieClip::getTextFieldByName(*(*(a1 + 512) + 96LL), "txt");
  if ( v69 == v70 )
    v89 = "TID_BRAWL_PASS_PREVIOUS_SEASON";
  else
    v89 = "TID_BRAWL_PASS_BACK_TO_CURRENT_SEASON";
  v90 = StringTable::getString(v89);
  MovieClipHelper::setAndScaleMultilineText(v88, v90);
  v91 = MovieClip::getMovieClipByName(*(*(a1 + 512) + 96LL), "notification");
  MovieClip::gotoAndStop(v91, "attention");
  v92 = MovieClip::getTextFieldByName(*(*(a1 + 520) + 96LL), "txt");
  v93 = StringTable::getString("TID_BRAWL_PASS_BUY");
  MovieClipHelper::setAndScaleMultilineText(v92, v93);
  v94 = MovieClip::getTextFieldByName(*(*(a1 + 496) + 96LL), "txt");
  v95 = StringTable::getString("TID_BRAWL_PASS_QUESTS_LABEL");
  MovieClipHelper::setTextAndScaleIfNecessary(v94, v95, 0, 0);
  String::String(v223, "premium_pass_txt");
  v96 = *(a1 + 600);
  v97 = *(a1 + 592);
  if ( v96 == v97 )
  {
    v98 = 0;
  }
  else
  {
    v99 = 0;
    v100 = *v97;
    if ( *v97 )
      goto LABEL_89;
    while ( ++v99 < (v96 - v97) )
    {
      v100 = v97[v99];
      if ( v100 )
      {
LABEL_89:
        v101 = MovieClip::getTextFieldByName(v100, v223);
        if ( v101 )
        {
          v98 = v101;
          goto LABEL_92;
        }
        v96 = *v10;
        v97 = *v4;
      }
    }
    v98 = 0;
  }
LABEL_92:
  v102 = StringTable::getString("TID_BRAWL_PASS_PREMIUM");
  MovieClipHelper::setAndScaleMultilineText(v98, v102);
  String::~String(v223);
  String::String(v222, "free_pass_txt");
  v103 = *v10;
  v104 = *v4;
  if ( *v10 != *v4 )
  {
    v105 = 0;
    v106 = *v104;
    if ( *v104 )
      goto LABEL_98;
    while ( ++v105 < (v103 - v104) )
    {
      v106 = v104[v105];
      if ( v106 )
      {
LABEL_98:
        v107 = MovieClip::getTextFieldByName(v106, v222);
        if ( v107 )
        {
          v108 = v107;
          goto LABEL_101;
        }
        v103 = *v10;
        v104 = *v4;
      }
    }
  }
  v108 = 0;
LABEL_101:
  v109 = StringTable::getString("TID_BRAWL_PASS_FREE");
  MovieClipHelper::setAndScaleMultilineText(v108, v109);
  String::~String(v222);
  String::String(v221, "season_name_txt");
  v110 = *v10;
  v111 = *v4;
  if ( *v10 != *v4 )
  {
    v112 = 0;
    v113 = *v111;
    if ( *v111 )
      goto LABEL_107;
    while ( ++v112 < (v110 - v111) )
    {
      v113 = v111[v112];
      if ( v113 )
      {
LABEL_107:
        v114 = MovieClip::getTextFieldByName(v113, v221);
        if ( v114 )
        {
          v115 = v114;
          goto LABEL_110;
        }
        v110 = *v10;
        v111 = *v4;
      }
    }
  }
  v115 = 0;
LABEL_110:
  String::format(v220, "TID_BRAWL_PASS_SEASON_%i", v200);
  v116 = StringTable::getString(v220);
  MovieClipHelper::setAndScaleMultilineText(v115, v116);
  String::~String(v220);
  String::~String(v221);
  String::String(v219, "tier_progress_bar");
  v117 = *(a1 + 600);
  v118 = *(a1 + 592);
  if ( v117 != v118 )
  {
    v119 = 0;
    v120 = *v118;
    if ( *v118 )
      goto LABEL_116;
    while ( ++v119 < (v117 - v118) )
    {
      v120 = v118[v119];
      if ( v120 )
      {
LABEL_116:
        v121 = MovieClip::getMovieClipByName(v120, v219);
        if ( v121 )
          goto LABEL_119;
        v117 = *v10;
        v118 = *v4;
      }
    }
  }
  v121 = 0;
LABEL_119:
  *(a1 + 656) = v121;
  String::~String(v219);
  v122 = MovieClip::getMovieClipByName(*(a1 + 656), "tier_node");
  MovieClip::stop(v122);
  v123 = ___Znwm(0x150u);
  GameButton::GameButton(v123);
  v124 = *(a1 + 656);
  *(a1 + 664) = v123;
  Sprite::addChild(*(v124 + 48), v123);
  (*(**(a1 + 664) + 296LL))(*(a1 + 664), *(a1 + 656), 1);
  CustomButton::setButtonListener(*(a1 + 664), a1 + 96);
  v125.n64_u32[0] = 1036831949;
  v126.n64_u32[0] = 1149239296;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v125.n64_u32[0] = *(Stage::sm_pInstance + 324);
  v127.n64_u32[1] = *(Stage::sm_pInstance + 72);
  v127.n64_u32[0] = *(Stage::sm_pInstance + 60);
  v128.n64_u64[0] = vadd_f32(*(Stage::sm_pInstance + 64), v127).n64_u64[0];
  v126.n64_u32[1] = 1141899264;
  v129.n64_u64[0] = vsub_f32(
                      vcvt_f32_s32(vsub_s32(*(Stage::sm_pInstance + 484), vcvt_s32_f32(vdiv_f32(v128, vdup_lane_s32(v125, 0))))),
                      v126).n64_u64[0];
  LODWORD(v203) = HIDWORD(*(Stage::sm_pInstance + 64));
  v204 = *(Stage::sm_pInstance + 72);
  v201 = v129.n64_f32[0];
  v202 = v128.n64_f32[0];
  v206.n64_u64[0] = vmul_f32(v129, 0x3F0000003F000000LL).n64_u64[0];
  String::String(v218, "scroll_area");
  v130 = *(a1 + 600);
  v131 = *(a1 + 592);
  if ( v130 != v131 )
  {
    v132 = 0;
    v133 = *v131;
    if ( *v131 )
      goto LABEL_127;
    while ( ++v132 < (v130 - v131) )
    {
      v133 = v131[v132];
      if ( v133 )
      {
LABEL_127:
        v134 = MovieClip::getTextFieldByName(v133, v218);
        if ( v134 )
        {
          v135 = v134;
          goto LABEL_130;
        }
        v130 = *v10;
        v131 = *v4;
      }
    }
  }
  v135 = 0;
LABEL_130:
  String::~String(v218);
  v136 = ___Znwm(0x10u);
  Rect::Rect(v136);
  DisplayObject::getBounds(v135, (*v4)[1], v136, 0);
  v137 = vadd_f32(v136[1], v206).n64_u64[0];
  v136->n64_u64[0] = vsub_f32(v136->n64_u64[0], v206).n64_u64[0];
  v136[1].n64_u64[0] = v137;
  v138 = ___Znwm(0x230u);
  Width = Rect::getWidth(v136);
  Height = Rect::getHeight(v136);
  ScrollArea::ScrollArea(v138, 1, Width, Height);
  *v77 = v138;
  ScrollArea::enablePinching(v138, 0);
  ScrollArea::enableHorizontalDrag(*v77, 1);
  ScrollArea::enableVerticalDrag(*v77, 0);
  v141 = *v77;
  *(v141 + 552) = 0;
  ScrollArea::setAlignment(v141, 12);
  ScrollArea::includeLeadingEmptySpace(*v77, 1);
  String::String(v217, "center_bg_top");
  v142 = *v10;
  v143 = *v4;
  if ( *v10 != *v4 )
  {
    v144 = 0;
    v145 = *v143;
    if ( *v143 )
      goto LABEL_136;
    while ( ++v144 < (v142 - v143) )
    {
      v145 = v143[v144];
      if ( v145 )
      {
LABEL_136:
        v146 = MovieClip::getMovieClipByName(v145, v217);
        if ( v146 )
        {
          v147 = v146;
          goto LABEL_139;
        }
        v142 = *v10;
        v143 = *v4;
      }
    }
  }
  v147 = 0;
LABEL_139:
  String::~String(v217);
  String::String(v216, "center_bg_bottom");
  v148 = *v10;
  v149 = *v4;
  if ( *v10 != *v4 )
  {
    v150 = 0;
    v151 = *v149;
    if ( *v149 )
      goto LABEL_145;
    while ( ++v150 < (v148 - v149) )
    {
      v151 = v149[v150];
      if ( v151 )
      {
LABEL_145:
        v152 = MovieClip::getMovieClipByName(v151, v216);
        if ( v152 )
        {
          v153 = v152;
          goto LABEL_148;
        }
        v148 = *v10;
        v149 = *v4;
      }
    }
  }
  v153 = 0;
LABEL_148:
  String::~String(v216);
  v154 = DisplayObject::getWidth(v147);
  v155 = (v202 + v201) + *&v154;
  v156 = DisplayObject::getHeight(v147);
  DisplayObject::setSize(v147, v155, v206.n64_f32[1] + (v203 + *&v156));
  v157 = DisplayObject::getWidth(v153);
  v158 = (v202 + v201) + *&v157;
  v159 = DisplayObject::getHeight(v153);
  DisplayObject::setSize(v153, v158, (v206.n64_f32[1] + v204) + *&v159);
  DisplayObject::setPixelSnappedXY(*v77, v136->n64_f32[0], v136->n64_f32[1]);
  Sprite::addChild((*v4)[1], *v77);
  Rect::~Rect(v136);
  ___ZdlPv(v136);
  String::String(v215, "season_timer");
  v160 = *v10;
  v161 = *v4;
  v205 = a1 + 96;
  if ( *v10 != *v4 )
  {
    v162 = 0;
    v163 = *v161;
    if ( *v161 )
      goto LABEL_154;
    while ( ++v162 < (v160 - v161) )
    {
      v163 = v161[v162];
      if ( v163 )
      {
LABEL_154:
        v164 = MovieClip::getMovieClipByName(v163, v215);
        if ( v164 )
        {
          v165 = v164;
          goto LABEL_157;
        }
        v160 = *v10;
        v161 = *v4;
      }
    }
  }
  v165 = 0;
LABEL_157:
  String::~String(v215);
  v166 = *(v165 + 48);
  String::String(v214, "season_timer");
  *(a1 + 504) = DropGUIContainer::createContainer(v166, v214);
  String::~String(v214);
  v167 = StringTable::getString("TID_BRAWL_PASS_SEASON_END_TITLE");
  MovieClip::setText(v165, "season_end_txt", v167);
  v168 = *(a1 + 592);
  v169 = v168[5];
  v171 = v168[1];
  v170 = v168[2];
  v172 = ___Znwm(0x10u);
  Rect::Rect(v172);
  DisplayObject::getBounds(v169, 0, v172, 0);
  v173 = ___Znwm(0xB8u);
  String::String(v213, "sc/ui.sc");
  String::String(v212, "brawlpass_quick_button_left");
  DropGUIContainer::DropGUIContainer(v173, v213, v212);
  *(a1 + 440) = v173;
  String::~String(v212);
  String::~String(v213);
  v174 = DropGUIContainer::addGameButton(*(a1 + 440), "button", 1);
  *(a1 + 456) = v174;
  MovieClip::setChildVisible(*(v174 + 96), "icon_ph", 0);
  MovieClip::setChildVisible(*(*(a1 + 456) + 96LL), "icon_reward", 1);
  MovieClip::setChildVisible(*(*(a1 + 456) + 96LL), "icon_token", 0);
  MovieClip::setChildVisible(*(*(a1 + 456) + 96LL), "tier", 0);
  v175 = GUIContainer::getMovieClip(*(a1 + 440));
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v176 = 0.1;
  else
    v176 = *(Stage::sm_pInstance + 324);
  DisplayObject::setX(
    v175,
    *(v172 + 8)
  - ((*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v176)) * 0.5));
  Rect::~Rect(v172);
  ___ZdlPv(v172);
  v177 = GUIContainer::getMovieClip(*(a1 + 440));
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v178 = 0.1;
  else
    v178 = *(Stage::sm_pInstance + 324);
  v179 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v178));
  v180 = DisplayObject::getHeight(v170);
  v181 = *&v180;
  v182 = (*(**(a1 + 440) + 96LL))(*(a1 + 440));
  DisplayObject::setY(v177, (v182 + v181) + (v179 * -0.5));
  Sprite::addChild(v171, *(a1 + 440));
  CustomButton::setButtonListener(*(a1 + 456), v205);
  v183 = ___Znwm(0xB8u);
  String::String(v211, "sc/ui.sc");
  String::String(v210, "brawlpass_quick_button_right");
  DropGUIContainer::DropGUIContainer(v183, v211, v210);
  *(a1 + 448) = v183;
  String::~String(v210);
  String::~String(v211);
  v184 = DropGUIContainer::addGameButton(*(a1 + 448), "button", 1);
  *(a1 + 464) = v184;
  MovieClip::setChildVisible(*(v184 + 96), "icon_ph", 0);
  MovieClip::setChildVisible(*(*(a1 + 464) + 96LL), "icon_token", 0);
  MovieClip::setChildVisible(*(*(a1 + 464) + 96LL), "icon_reward", 0);
  MovieClip::setChildVisible(*(*(a1 + 464) + 96LL), "tier", 0);
  v185 = GUIContainer::getMovieClip(*(a1 + 448));
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v186 = 0.1;
  else
    v186 = *(Stage::sm_pInstance + 324);
  DisplayObject::setX(
    v185,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v186)) * 0.5);
  v187 = GUIContainer::getMovieClip(*(a1 + 448));
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v188 = 0.1;
  else
    v188 = *(Stage::sm_pInstance + 324);
  v189 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v188));
  v190 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(DisplayObject::getHeight(v170)));
  v191 = (*(**(a1 + 448) + 96LL))(*(a1 + 448));
  DisplayObject::setY(v187, (v191 + v190) + (v189 * -0.5));
  Sprite::addChild(v171, *(a1 + 448));
  CustomButton::setButtonListener(*(a1 + 464), v205);
  v192 = MovieClip::getMovieClipByName(v170, "bg");
  if ( v192 )
  {
    v193 = v192;
    v195 = 0.1;
    if ( *(Stage::sm_pInstance + 324) != 0.0 )
      v195 = *(Stage::sm_pInstance + 324);
    v194 = *(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60);
    DisplayObject::setWidth(v192, v194 + ((*(Stage::sm_pInstance + 484) - (v194 / v195)) + 2.0));
    v196 = DisplayObject::getX(v193);
    DisplayObject::setX(v193, v196 + ((*(Stage::sm_pInstance + 64) - *(Stage::sm_pInstance + 60)) * 0.5));
  }
  v197 = GameStateManager::getInstance();
  GameStateManager::setGameStateIdToTrack(v197, 12);
  BrawlPassPopup::createRanks(a1);
  BrawlPassPopup::refresh(a1, 0, -1, -1);
  if ( v207 )
  {
    v208 = v207;
    ___ZdlPv(v207);
  }
}
// 6312CC: variable 'v198' is possibly undefined
// 631300: variable 'v199' is possibly undefined
// 631634: variable 'v200' is possibly undefined
// 631770: variable 'v125' is possibly undefined
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D4D878: using guessed type void (__fastcall *off_D4D878[2])(BrawlPassPopup *__hidden this);
// D4DAE8: using guessed type __int64 (__fastcall *off_D4DAE8)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000069DF98) ----------------------------------------------------
bool __fastcall BrawlPassPopup::isCurrentSeason(__int64 a1)
{
  int v1; // w19
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0

  v1 = *(a1 + 432);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  return v1 == LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
}

//----- (000000000071B2DC) ----------------------------------------------------
__int64 BrawlPassPopup::getPlayerData()
{
  __int64 Instance; // x0
  __int64 Home; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  return LogicClientHome::getPlayerData(Home);
}

//----- (000000000073B524) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::touchPressed(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  Instance = GUI::getInstance();
  GUI::removePopover(Instance);
  return PopupBase::touchPressed(a1, a2);
}

//----- (0000000000747258) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::refreshOldBoxes(__int64 result)
{
  __int64 v1; // x20
  __int64 v2; // x19
  __int64 Instance; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int CurrentBrawlPassSeason; // w0
  int v10; // w25
  int v11; // w20
  bool v12; // w26
  __int64 *v13; // x8
  __int64 *v14; // x9
  __int64 v15; // x22
  __int64 v16; // x0
  __int64 TextFieldByName; // x0
  __int64 v18; // x21
  void *String; // x22
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x0
  int PastSeasonToShow; // w21
  bool v25; // w8
  __int64 v26; // x26
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  _DWORD *BrawlPassSeasonData; // x21
  __int64 v31; // x0
  bool v32; // w21
  int v33; // w22
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 ConfData; // x0
  int v37; // w21
  __int64 *v38; // x8
  __int64 v39; // x22
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x21
  __int64 v46; // x22
  __int64 v47; // x21
  __int64 v48; // x22
  __int64 v49; // x21
  __int64 v50; // x0
  _BOOL4 v51; // w22
  __int64 v52; // x21
  __int64 v53; // x0
  __int64 *v54; // x8
  __int64 *v55; // x9
  __int64 v56; // x23
  __int64 v57; // x0
  __int64 MovieClipByName; // x0
  __int64 v59; // x21
  bool v60; // w8
  _BOOL4 v61; // w10
  __int64 v62; // x23
  __int64 v63; // x0
  int RewardCount; // w20
  __int64 v65; // x22
  __int64 v66; // x22
  __int64 v67; // x0
  int v68; // w20
  __int64 v69; // x21
  __int64 v70; // x0
  float v71; // s0
  int v72; // [xsp+0h] [xbp-120h]
  int v73; // [xsp+0h] [xbp-120h]
  int v74; // [xsp+0h] [xbp-120h]
  _BYTE v75[16]; // [xsp+8h] [xbp-118h] BYREF
  _QWORD v76[2]; // [xsp+18h] [xbp-108h] BYREF
  _BYTE v77[16]; // [xsp+28h] [xbp-F8h] BYREF
  _QWORD v78[2]; // [xsp+38h] [xbp-E8h] BYREF
  _BYTE v79[16]; // [xsp+48h] [xbp-D8h] BYREF
  _QWORD v80[2]; // [xsp+58h] [xbp-C8h] BYREF
  _BYTE v81[16]; // [xsp+68h] [xbp-B8h] BYREF
  _BYTE v82[16]; // [xsp+78h] [xbp-A8h] BYREF
  _BYTE v83[16]; // [xsp+88h] [xbp-98h] BYREF
  _BYTE v84[16]; // [xsp+98h] [xbp-88h] BYREF
  _QWORD v85[2]; // [xsp+A8h] [xbp-78h] BYREF
  _QWORD v86[3]; // [xsp+B8h] [xbp-68h] BYREF

  v86[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(result + 536) )
    return result;
  v1 = *(result + 552);
  v2 = result;
  Instance = HomeMode::getInstance();
  if ( !LogicGatchaCommand::getRewardCount(*(Instance + 48), *(v1 + 16)) )
  {
    v4 = *(v2 + 560);
    v5 = HomeMode::getInstance();
    if ( !LogicGatchaCommand::getRewardCount(*(v5 + 48), *(v4 + 16)) )
      *(v2 + 568) = 0;
  }
  v6 = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(v6 + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
  v10 = *(v2 + 432);
  v11 = CurrentBrawlPassSeason;
  v12 = v10 == CurrentBrawlPassSeason;
  String::String(v84, "old_rewards_txt");
  v13 = *(v2 + 600);
  v14 = *(v2 + 592);
  if ( v13 != v14 )
  {
    v15 = 0;
    v16 = *v14;
    if ( *v14 )
      goto LABEL_9;
    while ( ++v15 < (v13 - v14) )
    {
      v16 = v14[v15];
      if ( v16 )
      {
LABEL_9:
        TextFieldByName = MovieClip::getTextFieldByName(v16, v84);
        if ( TextFieldByName )
        {
          v18 = TextFieldByName;
          goto LABEL_12;
        }
        v13 = *(v2 + 600);
        v14 = *(v2 + 592);
      }
    }
  }
  v18 = 0;
LABEL_12:
  String = StringTable::getString("TID_BRAWL_PASS_AUTOCOLLECT_INFO");
  String::String(v81, "<OLD>");
  String::format(v80, "%i", v72);
  String::replace(String, v81, v80, v82);
  String::String(v79, "<CURRENT>");
  String::format(v78, "%i", v73);
  String::replace(v82, v79, v78, v83);
  MovieClipHelper::setAndScaleMultilineText(v18, v83);
  String::~String(v83);
  String::~String(v78);
  String::~String(v79);
  String::~String(v82);
  String::~String(v80);
  String::~String(v81);
  String::~String(v84);
  *(*(v2 + 640) + 8LL) = v12;
  v20 = HomeMode::getInstance();
  v21 = LogicHomeMode::getHome(*(v20 + 48));
  v22 = LogicClientHome::getPlayerData(v21);
  v23 = HomeMode::getInstance();
  PastSeasonToShow = LogicDailyData::getPastSeasonToShow(v22, *(v23 + 48));
  if ( *(v2 + 648) || *(v2 + 568) )
  {
    v25 = 0;
  }
  else
  {
    if ( v10 == v11 && PastSeasonToShow != -1 )
    {
      v26 = v2 + 512;
      *(*(v2 + 512) + 8LL) = 1;
      goto LABEL_16;
    }
    v25 = v10 != v11;
  }
  v26 = v2 + 512;
  *(*(v2 + 512) + 8LL) = v25;
  if ( PastSeasonToShow == -1 )
  {
    v32 = 0;
    goto LABEL_18;
  }
LABEL_16:
  v27 = HomeMode::getInstance();
  v28 = LogicHomeMode::getHome(*(v27 + 48));
  v29 = LogicClientHome::getPlayerData(v28);
  BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(v29, PastSeasonToShow);
  v31 = HomeMode::getInstance();
  v32 = BrawlPassSeasonData::getUnclaimedRewardCount(BrawlPassSeasonData, *(v31 + 48)) > 0;
LABEL_18:
  *(MovieClip::getMovieClipByName(*(*v26 + 96LL), "notification") + 8) = v10 == v11 && v32;
  v33 = v11 - *(v2 + 432);
  v34 = HomeMode::getInstance();
  v35 = LogicHomeMode::getHome(*(v34 + 48));
  ConfData = LogicClientHome::getConfData(v35);
  v37 = v32 & (v33 >= LogicConfData::getIntValue(ConfData, 65, 1u));
  String::String(v77, "old_rewards_txt");
  v38 = *(v2 + 592);
  v39 = 0;
  v40 = *v38;
  if ( *v38 )
    goto LABEL_22;
  while ( 1 )
  {
    do
      v40 = v38[++v39];
    while ( !v40 );
LABEL_22:
    v41 = MovieClip::getTextFieldByName(v40, v77);
    if ( v41 )
      break;
    v38 = *(v2 + 592);
  }
  *(v41 + 8) = v37;
  String::~String(v77);
  if ( v37 )
  {
    v42 = HomeMode::getInstance();
    v43 = LogicHomeMode::getHome(*(v42 + 48));
    v44 = LogicClientHome::getPlayerData(v43);
    if ( !*(LogicDailyData::getBrawlPassSeasonData(v44, *(v2 + 432)) + 32) )
    {
      v45 = GUI::getInstance();
      v46 = ___Znwm(0x200u);
      String::format(v76, "%i", v74);
      QuestionPopUp::QuestionPopUp(v46, 117, v76);
      GUI::showPopup(v45, v46, 1, 0, 1);
      String::~String(v76);
      v47 = HomeMode::getInstance();
      v48 = ___Znwm(0x20u);
      LogicBrawlPassAutoCollectWarningSeenCommand::LogicBrawlPassAutoCollectWarningSeenCommand(v48, *(v2 + 432));
      HomeMode::addCommand(v47, v48);
    }
  }
  v49 = *(v2 + 552);
  v50 = HomeMode::getInstance();
  if ( LogicGatchaCommand::getRewardCount(*(v50 + 48), *(v49 + 16)) <= 0 )
  {
    v52 = *(v2 + 560);
    v53 = HomeMode::getInstance();
    v51 = LogicGatchaCommand::getRewardCount(*(v53 + 48), *(v52 + 16)) < 1;
  }
  else
  {
    v51 = 0;
  }
  String::String(v75, "old_boxes_claim");
  v54 = *(v2 + 600);
  v55 = *(v2 + 592);
  if ( v54 != v55 )
  {
    v56 = 0;
    v57 = *v55;
    if ( *v55 )
      goto LABEL_33;
    while ( ++v56 < (v54 - v55) )
    {
      v57 = v55[v56];
      if ( v57 )
      {
LABEL_33:
        MovieClipByName = MovieClip::getMovieClipByName(v57, v75);
        if ( MovieClipByName )
        {
          v59 = MovieClipByName;
          goto LABEL_36;
        }
        v54 = *(v2 + 600);
        v55 = *(v2 + 592);
      }
    }
  }
  v59 = 0;
LABEL_36:
  String::~String(v75);
  v60 = 0;
  v61 = *(v2 + 568) != 0;
  *(v59 + 8) = *(v2 + 568);
  if ( !v51 && !v61 && !*(v2 + 648) )
  {
    if ( *(*v26 + 8LL) )
      v60 = v10 != v11;
    else
      v60 = 1;
  }
  *(*(v2 + 536) + 8LL) = v60;
  v62 = *(v2 + 552);
  v63 = HomeMode::getInstance();
  RewardCount = LogicGatchaCommand::getRewardCount(*(v63 + 48), *(v62 + 16));
  v65 = MovieClip::getTextFieldByName(*(*(v62 + 24) + 96LL), "count_txt");
  *(*(v62 + 24) + 8LL) = RewardCount > 0;
  String::format(v85, "%i", v74);
  TextField::setText(v65, v85);
  String::~String(v85);
  v66 = *(v2 + 560);
  v67 = HomeMode::getInstance();
  v68 = LogicGatchaCommand::getRewardCount(*(v67 + 48), *(v66 + 16));
  v69 = MovieClip::getTextFieldByName(*(*(v66 + 24) + 96LL), "count_txt");
  *(*(v66 + 24) + 8LL) = v68 > 0;
  String::format(v86, "%i");
  TextField::setText(v69, v86);
  String::~String(v86);
  v70 = *(v2 + 536);
  v71 = 0.0;
  if ( *(v70 + 8) )
  {
    if ( !*(*v26 + 8LL) )
      v71 = *(v2 + 688);
  }
  return DisplayObject::setX(v70, v71);
}
// 747380: variable 'v72' is possibly undefined
// 7473B4: variable 'v73' is possibly undefined
// 747590: variable 'v74' is possibly undefined
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];

//----- (000000000075FEB8) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::displayQuests(__int64 a1)
{
  *(a1 + 648) = 1;
  BrawlPassPopup::refresh(a1, 0, -1, -1);
  return *(a1 + 680);
}

//----- (0000000000770E2C) ----------------------------------------------------
RankItem *__fastcall BrawlPassPopup::getNextItem(__int64 a1, __int64 a2, char a3)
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

//----- (00000000007CBD3C) ----------------------------------------------------
void __fastcall BrawlPassPopup::selectTab(__int64 a1, int a2)
{
  __int64 Instance; // x21
  _QWORD *v5; // x22

  if ( *(a1 + 648) == 1 && HomeMode::getInstance() )
  {
    Instance = HomeMode::getInstance();
    v5 = ___Znwm(0x20u);
    LogicQuestsSeenCommand::LogicQuestsSeenCommand(v5);
    HomeMode::addCommand(Instance, v5);
  }
  *(a1 + 648) = a2;
  BrawlPassPopup::refresh(a1, 0, -1, -1);
}

//----- (00000000007FF954) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (000000000086491C) ----------------------------------------------------
float __fastcall BrawlPassPopup::getBarStartExtraWidth(__int64 a1)
{
  float result; // s0

  result = 250.0;
  if ( *(a1 + 428) != 10 )
    return 0.0;
  return result;
}

//----- (00000000008919C0) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::onDrop(__int64 result)
{
  __int64 v1; // x8

  v1 = *(result + 576);
  if ( v1 )
  {
    *(v1 + 368) = 0;
    *(v1 + 64) = 1;
  }
  return result;
}

//----- (00000000008A1C6C) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::refreshIndices(_DWORD *a1)
{
  __int64 result; // x0

  result = RankIndices::refresh(a1 + 102, a1[107], a1[108]);
  if ( a1[107] == 10 )
    return RankIndices::refresh(a1 + 104, 9, a1[108]);
  return result;
}

//----- (00000000008B930C) ----------------------------------------------------
__int64 BrawlPassPopup::getHome()
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  return LogicHomeMode::getHome(*(Instance + 48));
}

//----- (00000000008BA1E8) ----------------------------------------------------
void __fastcall BrawlPassPopup::refreshQuestButton(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 Home; // x0
  __int64 PlayerData; // x21
  int v6; // w22
  int TrophiesToUnlockQuests; // w0
  int v8; // w24
  char v9; // w20
  char *v10; // x0
  void *String; // x0
  __int64 v12; // x21
  void *v13; // x0
  char v14; // w20
  __int64 MovieClipByName; // x20
  __int64 TextFieldByName; // x21
  void *v17; // x0
  bool v18; // w8
  int v19; // [xsp+0h] [xbp-80h]
  _QWORD v20[2]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v21[16]; // [xsp+18h] [xbp-68h] BYREF
  int v22[4]; // [xsp+28h] [xbp-58h] BYREF
  int v23[4]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v24; // [xsp+48h] [xbp-38h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(HomeMode::getInstance() + 48);
  v3 = *(v2 + 88);
  Home = LogicHomeMode::getHome(v2);
  PlayerData = LogicClientHome::getPlayerData(Home);
  v6 = *(PlayerData + 20) - 2;
  TrophiesToUnlockQuests = LogicGoals::getTrophiesToUnlockQuests(v3);
  v8 = *(PlayerData + 12);
  LODWORD(PlayerData) = TrophiesToUnlockQuests;
  v9 = LogicGoals::areQuestsLocked(v3, v6);
  if ( v8 >= PlayerData )
    v10 = "TID_BRAWL_PASS_QUESTS_UNCLAIMED_FLOATER";
  else
    v10 = "TID_BRAWL_PASS_QUESTS_INFO_LOCKED";
  String = StringTable::getString(v10);
  String::String(v23, String);
  String::String(v21, "<TROPHIES>");
  String::format(v20, "%i", v19);
  String::replace(v23, v21, v20, v22);
  String::operator=(v23, v22);
  String::~String(v22);
  String::~String(v20);
  String::~String(v21);
  v12 = *(a1 + 496);
  v13 = StringTable::getString(v23);
  v14 = v9 & 1;
  GameButton::setDisabledWithHUDPrint(v12, v14, v13, 0);
  *(MovieClip::getMovieClipByName(*(*(a1 + 496) + 96LL), "icon_lock") + 8) = v14;
  MovieClipByName = MovieClip::getMovieClipByName(*(*(a1 + 496) + 96LL), "notification");
  MovieClip::gotoAndStop(MovieClipByName, "new");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt_new");
  v17 = StringTable::getString("TID_HERO_LIST_NEW");
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, v17, 0, 0);
  v18 = QuestsPopup::getTickerCount() >= 1 && *(a1 + 648) != 1;
  *(MovieClipByName + 8) = v18;
  String::~String(v23);
}
// 8BA298: variable 'v19' is possibly undefined

//----- (00000000008BB0B8) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::getClipFromContainers(__int64 a1, __int64 a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 result; // x0

  v2 = *(a1 + 600);
  v3 = *(a1 + 592);
  if ( v2 != v3 )
  {
    v6 = 0;
    v7 = *v3;
    if ( *v3 )
      goto LABEL_7;
    while ( ++v6 < (v2 - v3) )
    {
      v7 = v3[v6];
      if ( v7 )
      {
LABEL_7:
        result = MovieClip::getMovieClipByName(v7, a2);
        if ( result )
          return result;
        v2 = *(a1 + 600);
        v3 = *(a1 + 592);
      }
    }
  }
  return 0;
}

//----- (0000000000917928) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::scrollTo(__int64 a1, float a2, float a3)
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

//----- (0000000000931DE4) ----------------------------------------------------
__int64 BrawlPassPopup::getConfData()
{
  __int64 Instance; // x0
  __int64 Home; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  return LogicClientHome::getConfData(Home);
}

//----- (00000000009343C8) ----------------------------------------------------
void __fastcall BrawlPassPopup::rankUpRewardClaimed(__int64 a1, int a2, _DWORD *a3, int a4)
{
  __int64 Instance; // x0

  if ( a3 && *a3 == 16 )
  {
    Instance = GUI::getInstance();
    GUI::addDataGained(Instance, *(**(a1 + 376) + 8LL * a4), 2, a3[1], 0, 0, 0, 0.0, 0.0, 0.0);
  }
  BrawlPassPopup::refresh(a1, 0, a2, a4);
}

//----- (0000000000947E20) ----------------------------------------------------
__int64 BrawlPassPopup::setData()
{
  return 0;
}

//----- (0000000000961420) ----------------------------------------------------
__int64 __fastcall BrawlPassPopup::getItemByGoal(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x21
  __int64 v5; // x22
  __int64 v6; // x20

  v2 = 376;
  if ( *(a2 + 84) != 10 )
    v2 = 384;
  v3 = *(a1 + v2);
  if ( *(v3 + 12) < 1 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*v3 + 8 * v5);
    if ( RankItem::getRank(v6) == a2 )
      break;
    if ( ++v5 >= *(v3 + 12) )
      return 0;
  }
  return v6;
}

//----- (00000000009DD18C) ----------------------------------------------------
__int64 BrawlPassPopup::showResourceHUD()
{
  return 1;
}
