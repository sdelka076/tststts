//
// Group: QuestsPopup
// Total functions: 19
//

//----- (00000000001B8C1C) ----------------------------------------------------
__int64 __fastcall QuestsPopup::scrollTo(__int64 a1, float a2)
{
  float v2; // s8
  __int64 v3; // x19
  __int64 DragHandler; // x0
  float v5; // s9
  __int64 v6; // x0
  float v7; // s0

  v2 = fmaxf(a2, 0.0);
  v3 = *(*(a1 + 184) + 8LL);
  DragHandler = ScrollArea::getDragHandler(v3);
  LODWORD(v5) = COERCE_UNSIGNED_INT128((*(*DragHandler + 144LL))(DragHandler));
  v6 = ScrollArea::getDragHandler(v3);
  v7 = (*(*v6 + 152LL))(v6);
  return ScrollArea::scrollTo(v3, v2, v5, v7, 1.0);
}

//----- (00000000001C2EC0) ----------------------------------------------------
_DWORD *__fastcall QuestsPopup::isPremiumUnlocked(__int64 a1, int a2)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  _DWORD *result; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  result = LogicDailyData::getBrawlPassSeasonData(PlayerData, a2);
  if ( result )
    return (*(result + 24) != 0);
  return result;
}

//----- (00000000002676D8) ----------------------------------------------------
void __fastcall QuestsPopup::~QuestsPopup(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x0
  __int64 v4; // x0

  *a1 = off_D31DF8;
  *(a1 + 96) = &off_D31F80;
  QuestsPopup::destroyItems(a1);
  v2 = *(a1 + 264);
  if ( v2 )
  {
    QuestData::destruct(v2);
    v3 = *(a1 + 264);
    if ( v3 )
      ___ZdlPv(v3);
    *(a1 + 264) = 0;
  }
  v4 = *(a1 + 184);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *(a1 + 232) = 0;
  *(a1 + 240) = 0;
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *(a1 + 252) = 0;
  *(a1 + 248) = -1;
  *(a1 + 200) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 256) = 0;
  *(a1 + 264) = 0;
  DropGUIContainer::~DropGUIContainer(a1);
  ___ZdlPv(a1);
}
// D31DF8: using guessed type void (__fastcall *off_D31DF8[2])(QuestsPopup *__hidden this);
// D31F80: using guessed type __int64 (__fastcall *off_D31F80)(GUIContainer *__hidden this);

//----- (0000000000267FD8) ----------------------------------------------------
__int64 __fastcall QuestsPopup::displayQuestWithGmv(__int64 a1, int a2, char a3)
{
  __int64 v3; // x8
  char v4; // w20
  __int64 v7; // x23
  __int64 *v8; // x26
  __int64 MovieClipByName; // x0
  __int64 v10; // x8
  __int64 v11; // x9
  int v12; // w9
  int v13; // w10
  int v14; // w8
  __int64 result; // x0
  __int64 v16; // x19
  float v17; // s8
  __int64 v18; // x19
  __int64 DragHandler; // x0
  float v20; // s9
  __int64 v21; // x0
  float v22; // s0

  v3 = *(a1 + 192);
  v4 = a3 & 1;
  *(a1 + 240) = 0;
  *(a1 + 248) = a2;
  *(a1 + 252) = a3 & 1;
  if ( *(v3 + 12) >= 1 )
  {
    v7 = 0;
    do
    {
      v8 = *(*v3 + 8 * v7);
      MovieClipByName = MovieClip::getMovieClipByName(v8[12], "highlight");
      if ( MovieClipByName )
      {
        *(MovieClipByName + 8) = 0;
        v10 = v8[43];
        v11 = *(v10 + 240);
        if ( v11 && v11 == *(v8[42] + 48) )
          *(MovieClipByName + 8) = 1;
        v12 = *(v10 + 248);
        if ( v12 != -1 )
        {
          v13 = *(v8[42] + 56);
          if ( v13 != -1 )
          {
            if ( v12 == v13 || *(v10 + 252) && (v12 != 6 ? (v14 = -1) : (v14 = 9), v14 == v13) )
              *(MovieClipByName + 8) = 1;
          }
        }
      }
      v3 = *(a1 + 192);
      ++v7;
    }
    while ( v7 < *(v3 + 12) );
  }
  result = QuestsPopup::findQuestWithGmv(a1, a2, v4);
  if ( result )
  {
    v16 = *(result + 344);
    v17 = fmaxf(DisplayObject::getX(result), 0.0);
    v18 = *(*(v16 + 184) + 8LL);
    DragHandler = ScrollArea::getDragHandler(v18);
    LODWORD(v20) = COERCE_UNSIGNED_INT128((*(*DragHandler + 144LL))(DragHandler));
    v21 = ScrollArea::getDragHandler(v18);
    v22 = (*(*v21 + 152LL))(v21);
    return ScrollArea::scrollTo(v18, v17, v20, v22, 1.0);
  }
  return result;
}

//----- (000000000026D790) ----------------------------------------------------
__int64 __fastcall QuestsPopup::findQuestWithGmv(__int64 a1, int a2, char a3)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int CurrentBrawlPassSeason; // w22
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  _DWORD *BrawlPassSeasonData; // x0
  bool v14; // w11
  __int64 *v15; // x9
  int v16; // w10
  __int64 v17; // x8
  __int64 v18; // x9
  __int64 v19; // x11
  __int64 result; // x0
  __int64 v21; // x12
  int v22; // w12
  __int64 v24; // x10
  __int64 v25; // x11
  __int64 v26; // x11
  __int64 v27; // x11
  __int64 v28; // x12
  int v29; // w13
  bool v30; // zf

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
  v10 = HomeMode::getInstance();
  v11 = LogicHomeMode::getHome(*(v10 + 48));
  v12 = LogicClientHome::getPlayerData(v11);
  BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(v12, CurrentBrawlPassSeason);
  if ( BrawlPassSeasonData )
    v14 = *(BrawlPassSeasonData + 24) != 0;
  else
    v14 = 0;
  v15 = *(a1 + 192);
  if ( a2 == 6 )
    v16 = 9;
  else
    v16 = -1;
  v17 = *(v15 + 3);
  if ( v17 < 1 )
    return 0;
  v18 = *v15;
  if ( a2 == 6 && (a3 & 1) != 0 )
  {
    if ( v14 )
    {
      v19 = 0;
      while ( 1 )
      {
        result = *(v18 + 8 * v19);
        v21 = *(result + 336);
        if ( v21 )
        {
          v22 = *(v21 + 56);
          if ( v22 == 6 || v22 == v16 )
            break;
        }
        if ( ++v19 >= v17 )
          return 0;
      }
    }
    else
    {
      v27 = 0;
      while ( 1 )
      {
        result = *(v18 + 8 * v27);
        v28 = *(result + 336);
        if ( v28 )
        {
          v29 = *(v28 + 56);
          v30 = v29 == 6 || v29 == v16;
          if ( v30 && !*(v28 + 40) )
            break;
        }
        if ( ++v27 >= v17 )
          return 0;
      }
    }
  }
  else
  {
    v24 = 0;
    if ( v14 )
    {
      while ( 1 )
      {
        result = *(v18 + 8 * v24);
        v26 = *(result + 336);
        if ( v26 )
        {
          if ( *(v26 + 56) == a2 )
            break;
        }
        if ( ++v24 >= v17 )
          return 0;
      }
    }
    else
    {
      while ( 1 )
      {
        result = *(v18 + 8 * v24);
        v25 = *(result + 336);
        if ( v25 )
        {
          if ( *(v25 + 56) == a2 && !*(v25 + 40) )
            break;
        }
        if ( ++v24 >= v17 )
          return 0;
      }
    }
  }
  return result;
}

//----- (00000000002A8768) ----------------------------------------------------
__int64 __fastcall QuestsPopup::refresh(_QWORD *a1)
{
  __int64 v2; // x8
  __int64 v3; // x21
  __int64 *v4; // x24
  __int64 MovieClipByName; // x0
  __int64 v6; // x8
  __int64 v7; // x9
  int v8; // w9
  int v9; // w10
  int v10; // w8

  QuestsPopup::refreshItems(a1);
  v2 = a1[24];
  if ( *(v2 + 12) >= 1 )
  {
    v3 = 0;
    do
    {
      v4 = *(*v2 + 8 * v3);
      MovieClipByName = MovieClip::getMovieClipByName(v4[12], "highlight");
      if ( MovieClipByName )
      {
        *(MovieClipByName + 8) = 0;
        v6 = v4[43];
        v7 = *(v6 + 240);
        if ( v7 && v7 == *(v4[42] + 48) )
          *(MovieClipByName + 8) = 1;
        v8 = *(v6 + 248);
        if ( v8 != -1 )
        {
          v9 = *(v4[42] + 56);
          if ( v9 != -1 )
          {
            if ( v8 == v9 || *(v6 + 252) && (v8 != 6 ? (v10 = -1) : (v10 = 9), v10 == v9) )
              *(MovieClipByName + 8) = 1;
          }
        }
      }
      v2 = a1[24];
      ++v3;
    }
    while ( v3 < *(v2 + 12) );
  }
  return ListContainer::refreshBounds(a1[23], 0.0);
}

//----- (00000000003F9900) ----------------------------------------------------
void __fastcall QuestsPopup::refreshItems(_QWORD *a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x22
  __int64 v5; // x0
  __int64 v6; // x0
  unsigned __int64 v7; // x20
  unsigned __int64 NativeTime; // x0
  unsigned __int64 v9; // x20
  unsigned __int64 v10; // x0
  float PassedTimeMs; // s9
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x22
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x23
  void *String; // x0
  __int64 v19; // x0
  __int64 v20; // x26
  void *v21; // x23
  __int64 v22; // x0
  __int64 v23; // x26
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x27
  void *v28; // x0
  __int64 v29; // x0
  __int64 v30; // x26
  void *v31; // x27
  __int64 v32; // x0
  __int64 v33; // x27
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x28
  void *v38; // x0
  __int64 v39; // x0
  __int64 v40; // x28
  void *v41; // x25
  __int64 v42; // x0
  __int64 v43; // x25
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x21
  void *v48; // x0
  __int64 v49; // x0
  __int64 v50; // x20
  void *v51; // x21
  _QWORD *v52; // x0
  __int64 v53; // x0
  __int64 v54; // x0
  float v55; // s8
  float v56; // s10
  int *v57; // x0
  int *v58; // x22
  int *v59; // x20
  __int64 *v60; // x21
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x0
  _DWORD *BrawlPassSeasonData; // x0
  char v68; // w5
  __int64 v69; // x27
  __int64 v70; // x0
  __int64 v71; // x20
  __int64 v72; // x28
  float v73; // s0
  float v74; // s8
  int *v75; // x21
  int v76; // w8
  __int64 v77; // x22
  float v78; // s9
  float v79; // s9
  float v80; // s0
  __int64 v81; // x23
  __int64 *v82; // x0
  __int64 v83; // x8
  __int64 v84; // x21
  __int64 v85; // x24
  int v86; // w26
  int v87; // w25
  __int64 v88; // x0
  unsigned __int64 v89; // x0
  __int64 *v90; // x8
  __int64 v91; // x9
  unsigned __int64 v92; // x23
  __int64 v93; // x11
  int v94; // w9
  _QWORD *v95; // x10
  __int64 v96; // x9
  bool v97; // cc
  __int64 v98; // x10
  _OWORD *v99; // x14
  __int64 *v100; // x13
  __int128 *v101; // x8
  __int64 v102; // x15
  __int128 v103; // q0
  __int128 v104; // q1
  __int64 v105; // t1
  __int64 *v106; // x8
  float v107; // s0
  int v108; // w8
  char v109; // w21
  int v110; // w0
  int v111; // w20
  int v112; // w22
  float v113; // s9
  float v114; // s9
  float v115; // s0
  __int64 v116; // x21
  __int64 v117; // x24
  int v118; // w26
  int v119; // w25
  __int64 v120; // x0
  unsigned __int64 v121; // x0
  __int64 *v122; // x8
  __int64 v123; // x9
  unsigned __int64 v124; // x23
  __int64 v125; // x11
  int v126; // w9
  _QWORD *v127; // x10
  __int64 v128; // x9
  __int64 v129; // x10
  _OWORD *v130; // x14
  __int64 *v131; // x13
  __int128 *v132; // x8
  __int64 v133; // x15
  __int128 v134; // q0
  __int128 v135; // q1
  __int64 v136; // t1
  __int64 *v137; // x8
  float v138; // s0
  __int64 v139; // x0
  __int64 v140; // x0
  long double Width; // q0
  float v142; // s1
  float v143; // s8
  __int64 v144; // x20
  float v145; // s0
  __int64 v146; // x20
  __int64 *v147; // x21
  __int64 v148; // x22
  float v149; // s11
  float v150; // s9
  float v151; // s9
  float v152; // s0
  int v153; // w24
  __int64 *v154; // x0
  __int64 v155; // x8
  __int64 v156; // x21
  __int64 v157; // x24
  int v158; // w28
  int v159; // w25
  __int64 v160; // x0
  unsigned __int64 v161; // x0
  __int64 *v162; // x8
  __int64 v163; // x9
  unsigned __int64 v164; // x26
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
  float v178; // s0
  __int64 v179; // x0
  float32x4_t *v180; // x21
  long double v181; // q0
  __int64 v182; // x0
  __int64 v183; // x0
  int *v184; // x20
  __int64 v185; // x22
  char v186; // w24
  __int64 v187; // x26
  const char *v188; // x25
  float v189; // s9
  float v190; // s9
  float v191; // s0
  long double v192; // q0
  float v193; // s1
  float v194; // s8
  __int64 v195; // x20
  float v196; // s0
  __int64 v197; // x0
  float v198; // s9
  __int64 *v199; // x21
  __int64 v200; // x24
  int v201; // w28
  __int64 v202; // x27
  const char *v203; // x26
  int v204; // w25
  __int64 v205; // x0
  unsigned __int64 v206; // x0
  __int64 *v207; // x8
  __int64 v208; // x9
  unsigned __int64 v209; // x20
  __int64 v210; // x11
  int v211; // w9
  _QWORD *v212; // x10
  __int64 v213; // x9
  __int64 v214; // x10
  _OWORD *v215; // x14
  __int64 *v216; // x13
  __int128 *v217; // x8
  __int64 v218; // x15
  __int128 v219; // q0
  __int128 v220; // q1
  __int64 v221; // t1
  __int64 *v222; // x8
  float v223; // s0
  int *v224; // x22
  long double v225; // q0
  float v226; // s1
  float v227; // s8
  __int64 v228; // x20
  float v229; // s0
  __int64 v230; // x25
  __int64 v231; // x23
  __int64 v232; // x26
  float v233; // s9
  float v234; // s9
  float v235; // s0
  float v236; // s0
  int v237; // w21
  __int64 *v238; // x21
  __int64 v239; // x24
  int v240; // w28
  int v241; // w22
  __int64 v242; // x0
  unsigned __int64 v243; // x0
  __int64 *v244; // x8
  __int64 v245; // x9
  unsigned __int64 v246; // x23
  __int64 v247; // x11
  int v248; // w9
  _QWORD *v249; // x10
  __int64 v250; // x9
  __int64 v251; // x10
  _OWORD *v252; // x14
  __int64 *v253; // x13
  __int128 *v254; // x8
  __int64 v255; // x15
  __int128 v256; // q0
  __int128 v257; // q1
  __int64 v258; // t1
  __int64 *v259; // x8
  float v260; // s0
  int v261; // w22
  float v262; // s9
  float v263; // s9
  float v264; // s0
  unsigned int v265; // w21
  __int64 v266; // x20
  char v267; // w23
  bool isBrawlPassPremiumUnlocked; // w0
  __int64 v269; // x23
  int v270; // w24
  int v271; // w28
  __int64 v272; // x0
  unsigned __int64 v273; // x0
  __int64 *v274; // x8
  __int64 v275; // x9
  unsigned __int64 v276; // x21
  __int64 v277; // x11
  int v278; // w9
  _QWORD *v279; // x10
  __int64 v280; // x9
  __int64 v281; // x10
  _OWORD *v282; // x14
  __int64 *v283; // x13
  __int128 *v284; // x8
  __int64 v285; // x15
  __int128 v286; // q0
  __int128 v287; // q1
  __int64 v288; // t1
  __int64 *v289; // x8
  float v290; // s0
  __int64 v291; // x0
  float32x4_t *v292; // x20
  long double v293; // q0
  __int64 v294; // x0
  __int64 v295; // x0
  __int64 v296; // x20
  float v297; // s1
  float v298; // s0
  float v299; // s9
  __int64 FutureEventForSlot; // x0
  __int64 v301; // x24
  long double v302; // q0
  float v303; // s1
  float v304; // s8
  __int64 v305; // x20
  float v306; // s0
  __int64 v307; // x20
  __int64 v308; // x0
  float v309; // s0
  __int64 v310; // x0
  float v311; // s9
  void *v312; // x0
  __int64 v313; // x23
  __int64 v314; // x0
  __int64 v315; // x0
  __int64 v316; // x0
  int CurrentBrawlPassSeason; // w0
  __int64 *v318; // x21
  __int64 v319; // x22
  int v320; // w24
  int v321; // w25
  __int64 v322; // x0
  unsigned __int64 v323; // x0
  __int64 *v324; // x8
  __int64 v325; // x9
  unsigned __int64 v326; // x23
  __int64 v327; // x11
  int v328; // w9
  _QWORD *v329; // x10
  long double v330; // q0
  __int64 v331; // x9
  __int64 v332; // x10
  _OWORD *v333; // x14
  __int64 *v334; // x13
  __int128 *v335; // x8
  __int64 v336; // x15
  __int128 v337; // q0
  __int128 v338; // q1
  __int64 v339; // t1
  __int64 *v340; // x8
  float v341; // s0
  float v342; // s8
  __int64 v343; // x0
  __int64 TextFieldByName; // x20
  void *v345; // x21
  int v346; // [xsp+0h] [xbp-230h]
  int v347; // [xsp+0h] [xbp-230h]
  int IntValue; // [xsp+10h] [xbp-220h]
  __int64 v349; // [xsp+10h] [xbp-220h]
  int *v350; // [xsp+18h] [xbp-218h]
  __int64 PlayerData; // [xsp+20h] [xbp-210h]
  int *v352; // [xsp+28h] [xbp-208h]
  __int64 *v353; // [xsp+30h] [xbp-200h]
  int *v354; // [xsp+38h] [xbp-1F8h]
  __int64 v355; // [xsp+40h] [xbp-1F0h]
  int v356; // [xsp+48h] [xbp-1E8h]
  __int64 v357; // [xsp+48h] [xbp-1E8h]
  int v358; // [xsp+50h] [xbp-1E0h]
  __int64 ActiveEventForSlot; // [xsp+50h] [xbp-1E0h]
  char v360; // [xsp+50h] [xbp-1E0h]
  _QWORD v361[2]; // [xsp+58h] [xbp-1D8h] BYREF
  _BYTE v362[16]; // [xsp+68h] [xbp-1C8h] BYREF
  _QWORD v363[2]; // [xsp+78h] [xbp-1B8h] BYREF
  _BYTE v364[16]; // [xsp+88h] [xbp-1A8h] BYREF
  _BYTE v365[16]; // [xsp+98h] [xbp-198h] BYREF
  _BYTE v366[16]; // [xsp+A8h] [xbp-188h] BYREF
  _BYTE v367[16]; // [xsp+B8h] [xbp-178h] BYREF
  _BYTE v368[16]; // [xsp+C8h] [xbp-168h] BYREF
  __int64 v369; // [xsp+D8h] [xbp-158h] BYREF
  _BYTE v370[16]; // [xsp+E0h] [xbp-150h] BYREF
  _BYTE v371[16]; // [xsp+F0h] [xbp-140h] BYREF
  _BYTE v372[16]; // [xsp+100h] [xbp-130h] BYREF
  _BYTE v373[16]; // [xsp+110h] [xbp-120h] BYREF
  _BYTE v374[16]; // [xsp+120h] [xbp-110h] BYREF
  _BYTE v375[16]; // [xsp+130h] [xbp-100h] BYREF
  _BYTE v376[16]; // [xsp+140h] [xbp-F0h] BYREF
  _BYTE v377[16]; // [xsp+150h] [xbp-E0h] BYREF
  _BYTE v378[16]; // [xsp+160h] [xbp-D0h] BYREF
  _BYTE v379[16]; // [xsp+170h] [xbp-C0h] BYREF
  _BYTE v380[16]; // [xsp+180h] [xbp-B0h] BYREF
  _BYTE v381[16]; // [xsp+190h] [xbp-A0h] BYREF
  __int64 v382; // [xsp+1A0h] [xbp-90h]

  v382 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ListContainer::clearEntries(a1[23]);
  QuestsPopup::destroyItems(a1);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  v5 = HomeMode::getInstance();
  v6 = LogicHomeMode::getHome(*(v5 + 48));
  PlayerData = LogicClientHome::getPlayerData(v6);
  v7 = *(MessageManager::sm_pInstance + 240);
  v358 = *(PlayerData + 184);
  NativeTime = xTimer::getNativeTime();
  v356 = (xTimer::getPassedTimeMs(v7, NativeTime) * 0.001);
  v355 = ConfData;
  IntValue = LogicConfData::getIntValue(ConfData, 47, 0);
  v9 = *(MessageManager::sm_pInstance + 216);
  v10 = xTimer::getNativeTime();
  PassedTimeMs = xTimer::getPassedTimeMs(v9, v10);
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "quest_container");
  a1[25] = MovieClip;
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "quest_category");
  v14 = MovieClip::getMovieClipByName(MovieClipByName, "group_header");
  v15 = MovieClip::getMovieClipByName(v14, "quest_header");
  MovieClip::gotoAndStop(v15, "daily");
  v16 = MovieClip::getMovieClipByName(MovieClipByName, "group_header");
  v17 = MovieClip::getMovieClipByName(v16, "quest_header");
  String = StringTable::getString("TID_QUESTS_DAILY");
  MovieClip::setText(v17, "label_txt", String);
  v19 = MovieClip::getMovieClipByName(MovieClipByName, "group_header");
  v20 = MovieClip::getMovieClipByName(v19, "quest_timer");
  v21 = StringTable::getString("TID_QUESTS_DAILY_REFRESH_IN");
  String::String(v380, "<time>");
  String::String(v379, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7729);
  String::replace(v21, v380, v379, v381);
  MovieClip::setText(v20, "timer_label_txt", v381);
  String::~String(v381);
  String::~String(v379);
  String::~String(v380);
  v22 = ResourceManager::getMovieClip("sc/ui.sc", "quest_container");
  a1[27] = v22;
  v23 = MovieClip::getMovieClipByName(v22, "quest_category");
  v24 = MovieClip::getMovieClipByName(v23, "group_header");
  v25 = MovieClip::getMovieClipByName(v24, "quest_header");
  MovieClip::gotoAndStop(v25, "season");
  v26 = MovieClip::getMovieClipByName(v23, "group_header");
  v27 = MovieClip::getMovieClipByName(v26, "quest_header");
  v28 = StringTable::getString("TID_QUESTS_SEASON");
  MovieClip::setText(v27, "label_txt", v28);
  v29 = MovieClip::getMovieClipByName(v23, "group_header");
  v30 = MovieClip::getMovieClipByName(v29, "quest_timer");
  v31 = StringTable::getString("TID_QUESTS_NEXT_BATCH_IN");
  String::String(v377, "<time>");
  String::String(v376, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7729);
  String::replace(v31, v377, v376, v378);
  MovieClip::setText(v30, "timer_label_txt", v378);
  String::~String(v378);
  String::~String(v376);
  String::~String(v377);
  v32 = ResourceManager::getMovieClip("sc/ui.sc", "quest_container");
  a1[26] = v32;
  v33 = MovieClip::getMovieClipByName(v32, "quest_category");
  v34 = MovieClip::getMovieClipByName(v33, "group_header");
  v35 = MovieClip::getMovieClipByName(v34, "quest_header");
  MovieClip::gotoAndStop(v35, "events");
  v36 = MovieClip::getMovieClipByName(v33, "group_header");
  v37 = MovieClip::getMovieClipByName(v36, "quest_header");
  v38 = StringTable::getString("TID_QUESTS_SPECIAL");
  MovieClip::setText(v37, "label_txt", v38);
  v39 = MovieClip::getMovieClipByName(v33, "group_header");
  v40 = MovieClip::getMovieClipByName(v39, "quest_timer");
  v41 = StringTable::getString("TID_QUESTS_THIS_BATCH_IN");
  String::String(v374, "<time>");
  String::String(v373, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7729);
  String::replace(v41, v374, v373, v375);
  MovieClip::setText(v40, "timer_label_txt", v375);
  String::~String(v375);
  String::~String(v373);
  String::~String(v374);
  v42 = ResourceManager::getMovieClip("sc/ui.sc", "quest_container");
  a1[28] = v42;
  v43 = MovieClip::getMovieClipByName(v42, "quest_category");
  v44 = MovieClip::getMovieClipByName(v43, "group_header");
  v45 = MovieClip::getMovieClipByName(v44, "quest_header");
  MovieClip::gotoAndStop(v45, "events");
  v46 = MovieClip::getMovieClipByName(v43, "group_header");
  v47 = MovieClip::getMovieClipByName(v46, "quest_header");
  v48 = StringTable::getString("TID_QUESTS_CHRONOS");
  MovieClip::setText(v47, "label_txt", v48);
  v49 = MovieClip::getMovieClipByName(v43, "group_header");
  v50 = MovieClip::getMovieClipByName(v49, "quest_timer");
  v51 = StringTable::getString("TID_QUESTS_THIS_BATCH_IN");
  String::String(v371, "<time>");
  String::String(v370, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7729);
  String::replace(v51, v371, v370, v372);
  MovieClip::setText(v50, "timer_label_txt", v372);
  String::~String(v372);
  String::~String(v370);
  String::~String(v371);
  v52 = ___Znwm(0x10u);
  *v52 = 0;
  v52[1] = 0;
  a1[24] = v52;
  v53 = GUIContainer::getMovieClip(a1);
  v54 = MovieClip::getMovieClipByName(v53, "container_ph");
  *(v54 + 8) = 0;
  v55 = DisplayObject::getY(v54);
  v56 = v55 - DisplayObject::getY(*(a1[23] + 8LL));
  v57 = ___Znwm(0x10u);
  *v57 = 0;
  *(v57 + 1) = 0;
  v352 = v57;
  v58 = ___Znwm(0x10u);
  *v58 = 0;
  *(v58 + 1) = 0;
  v59 = ___Znwm(0x10u);
  *v59 = 0;
  *(v59 + 1) = 0;
  v60 = ___Znwm(0x10u);
  *v60 = 0;
  v60[1] = 0;
  v61 = HomeMode::getInstance();
  v62 = LogicHomeMode::getHome(*(v61 + 48));
  v63 = LogicClientHome::getPlayerData(v62);
  LODWORD(v21) = LogicDailyData::getCurrentBrawlPassSeason(v63);
  v64 = HomeMode::getInstance();
  v65 = LogicHomeMode::getHome(*(v64 + 48));
  v66 = LogicClientHome::getPlayerData(v65);
  BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(v66, v21);
  if ( BrawlPassSeasonData )
    v68 = *(BrawlPassSeasonData + 24) != 0;
  else
    v68 = 0;
  v346 = v358 - v356;
  v354 = v59;
  QuestsPopup::sortQuestsByType(BrawlPassSeasonData, v352, v58, v59, v60, v68);
  v69 = MovieClip::getMovieClipByName(a1[25], "quest_item_top");
  v70 = MovieClip::getMovieClipByName(a1[25], "quest_item_bottom");
  *(v69 + 8) = 0;
  *(v70 + 8) = 0;
  v71 = a1[25];
  v72 = v70;
  v73 = DisplayObject::getY(v71);
  DisplayObject::setXY(v71, 0.0, v73 + v56);
  v74 = DisplayObject::getX(v69);
  v353 = v60;
  v350 = v58;
  if ( v352[3] <= 0 )
  {
    v108 = IntValue - (PassedTimeMs * 0.001);
    if ( v346 <= v108 || v346 <= 86400 && v108 < 1 )
    {
      v109 = 0;
      LODWORD(v81) = 0;
      goto LABEL_66;
    }
  }
  ListContainer::addEntry(a1[23], a1[25]);
  v75 = v352;
  *(v69 + 8) = 0;
  *(v72 + 8) = 0;
  v76 = v352[3];
  if ( !v76 )
  {
    v110 = LogicConfData::getIntValue(v355, 49);
    if ( v110 < 1 )
      goto LABEL_64;
    v111 = v110;
    v112 = 0;
    while ( 1 )
    {
      v116 = ___Znwm(0x168u);
      QuestItem::QuestItem(v116, a1, 100, 0, 0);
      v117 = a1[24];
      v118 = *(v117 + 12);
      if ( v118 == *(v117 + 8) )
      {
        v119 = 2 * v118 ? 2 * v118 : 5;
        if ( v118 < v119 )
          break;
      }
LABEL_62:
      v137 = *v117;
      *(v117 + 12) = v118 + 1;
      v137[v118] = v116;
      ListContainer::addEntry(a1[23], v116);
      if ( (v112 & 1) != 0 )
      {
        v113 = DisplayObject::getX(v72) + v74;
        v114 = v113 - DisplayObject::getX(v69);
        v115 = DisplayObject::getY(v72);
        DisplayObject::setXY(v116, v114, v115 + v56);
        LODWORD(v81) = 0;
        v74 = (*(*v116 + 88LL))(v116) + v74;
      }
      else
      {
        v138 = DisplayObject::getY(v69);
        DisplayObject::setXY(v116, v74, v138 + v56);
        LODWORD(v81) = 1;
      }
      if ( ++v112 == v111 )
        goto LABEL_65;
    }
    if ( v119 >> 61 )
      v120 = -1;
    else
      v120 = 8LL * v119;
    v121 = ___Znam(v120);
    v122 = *v117;
    v123 = (v118 - 1);
    v124 = v121;
    if ( v118 < 1 )
    {
LABEL_59:
      if ( v122 )
      {
        ___ZdaPv(v122);
        v118 = *(v117 + 12);
      }
      *v117 = v124;
      *(v117 + 8) = v119;
      goto LABEL_62;
    }
    v125 = v123 + 1;
    if ( (v123 + 1) >= 4 )
    {
      v128 = v123;
      if ( v121 >= &v122[v128 + 1] || (v97 = v121 + v128 * 8 + 8 > v122, v126 = v118, v127 = v121, !v97) )
      {
        v129 = v125 & 0x1FFFFFFFCLL;
        v130 = (v121 + 16);
        v126 = v118 - (v125 & 0xFFFFFFFC);
        v131 = &v122[v129];
        v127 = (v121 + v129 * 8);
        v132 = (v122 + 2);
        v133 = v125 & 0x1FFFFFFFCLL;
        do
        {
          v134 = *(v132 - 1);
          v135 = *v132;
          v133 -= 4;
          v132 += 2;
          *(v130 - 1) = v134;
          *v130 = v135;
          v130 += 2;
        }
        while ( v133 );
        v122 = v131;
        if ( v125 == (v125 & 0x1FFFFFFFCLL) )
          goto LABEL_58;
      }
    }
    else
    {
      v126 = v118;
      v127 = v121;
    }
    do
    {
      v136 = *v122++;
      --v126;
      *v127++ = v136;
    }
    while ( v126 > 0 );
LABEL_58:
    v122 = *v117;
    goto LABEL_59;
  }
  if ( v76 >= 1 )
  {
    v77 = 0;
    while ( 1 )
    {
      v82 = ___Znwm(0x168u);
      v83 = *v75;
      v84 = v82;
      QuestItem::QuestItem(v82, a1, *(v83 + 8 * v77));
      CustomButton::setButtonListener(v84, (a1 + 12));
      v85 = a1[24];
      v86 = *(v85 + 12);
      if ( v86 == *(v85 + 8) )
      {
        v87 = 2 * v86 ? 2 * v86 : 5;
        if ( v86 < v87 )
          break;
      }
LABEL_31:
      v106 = *v85;
      *(v85 + 12) = v86 + 1;
      v106[v86] = v84;
      ListContainer::addEntry(a1[23], v84);
      if ( (v77 & 1) != 0 )
      {
        v78 = DisplayObject::getX(v72) + v74;
        v79 = v78 - DisplayObject::getX(v69);
        v80 = DisplayObject::getY(v72);
        DisplayObject::setXY(v84, v79, v80 + v56);
        LODWORD(v81) = 0;
        v74 = (*(*v84 + 88LL))(v84) + v74;
      }
      else
      {
        v107 = DisplayObject::getY(v69);
        DisplayObject::setXY(v84, v74, v107 + v56);
        LODWORD(v81) = 1;
      }
      v75 = v352;
      if ( ++v77 >= v352[3] )
        goto LABEL_65;
    }
    if ( v87 >> 61 )
      v88 = -1;
    else
      v88 = 8LL * v87;
    v89 = ___Znam(v88);
    v90 = *v85;
    v91 = (v86 - 1);
    v92 = v89;
    if ( v86 < 1 )
    {
LABEL_28:
      if ( v90 )
      {
        ___ZdaPv(v90);
        v86 = *(v85 + 12);
      }
      *v85 = v92;
      *(v85 + 8) = v87;
      goto LABEL_31;
    }
    v93 = v91 + 1;
    if ( (v91 + 1) >= 4 )
    {
      v96 = v91;
      if ( v89 >= &v90[v96 + 1] || (v97 = v89 + v96 * 8 + 8 > v90, v94 = v86, v95 = v89, !v97) )
      {
        v98 = v93 & 0x1FFFFFFFCLL;
        v99 = (v89 + 16);
        v94 = v86 - (v93 & 0xFFFFFFFC);
        v100 = &v90[v98];
        v95 = (v89 + v98 * 8);
        v101 = (v90 + 2);
        v102 = v93 & 0x1FFFFFFFCLL;
        do
        {
          v103 = *(v101 - 1);
          v104 = *v101;
          v102 -= 4;
          v101 += 2;
          *(v99 - 1) = v103;
          *v99 = v104;
          v99 += 2;
        }
        while ( v102 );
        v90 = v100;
        if ( v93 == (v93 & 0x1FFFFFFFCLL) )
          goto LABEL_27;
      }
    }
    else
    {
      v94 = v86;
      v95 = v89;
    }
    do
    {
      v105 = *v90++;
      --v94;
      *v95++ = v105;
    }
    while ( v94 > 0 );
LABEL_27:
    v90 = *v85;
    goto LABEL_28;
  }
LABEL_64:
  LODWORD(v81) = 0;
LABEL_65:
  v109 = 1;
LABEL_66:
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(v355, 7);
  v139 = HomeMode::getInstance();
  v140 = LogicHomeMode::getHome(*(v139 + 48));
  v357 = LogicClientHome::getPlayerData(v140);
  if ( *(v353 + 3) < 1 )
  {
    v149 = 0.0;
  }
  else
  {
    Width = DisplayObject::getWidth(v69);
    v142 = -0.5;
    if ( v81 )
      v142 = 0.5;
    v143 = v74 + (*&Width * v142);
    ListContainer::addEntry(a1[23], a1[28]);
    v144 = a1[28];
    v145 = DisplayObject::getY(v144);
    DisplayObject::setXY(v144, v143, v145 + v56);
    v69 = MovieClip::getMovieClipByName(a1[28], "quest_item_top");
    v146 = MovieClip::getMovieClipByName(a1[28], "quest_item_bottom");
    *(v69 + 8) = 0;
    *(v146 + 8) = 0;
    v74 = DisplayObject::getX(v69) + v143;
    if ( *(v353 + 3) >= 1 )
    {
      v147 = v353;
      v148 = 0;
      v149 = 0.0;
      while ( 1 )
      {
        v154 = ___Znwm(0x168u);
        v155 = *v147;
        v156 = v154;
        QuestItem::QuestItem(v154, a1, *(v155 + 8 * v148));
        CustomButton::setButtonListener(v156, (a1 + 12));
        v157 = a1[24];
        v158 = *(v157 + 12);
        if ( v158 == *(v157 + 8) )
        {
          v159 = 2 * v158 ? 2 * v158 : 5;
          if ( v158 < v159 )
            break;
        }
LABEL_94:
        v177 = *v157;
        *(v157 + 12) = v158 + 1;
        v177[v158] = v156;
        ListContainer::addEntry(a1[23], v156);
        if ( (v148 & 1) != 0 )
        {
          v150 = DisplayObject::getX(v146) + v74;
          v151 = v150 - DisplayObject::getX(v69);
          v152 = DisplayObject::getY(v146);
          DisplayObject::setXY(v156, v151, v152 + v56);
          v153 = 0;
          v74 = (*(*v156 + 88LL))(v156) + v74;
        }
        else
        {
          if ( v148 )
            v149 = (*(*v156 + 88LL))(v156) + v149;
          v178 = DisplayObject::getY(v69);
          DisplayObject::setXY(v156, v74, v178 + v56);
          v153 = 1;
        }
        v147 = v353;
        if ( ++v148 >= *(v353 + 3) )
          goto LABEL_100;
      }
      if ( v159 >> 61 )
        v160 = -1;
      else
        v160 = 8LL * v159;
      v161 = ___Znam(v160);
      v162 = *v157;
      v163 = (v158 - 1);
      v164 = v161;
      if ( v158 < 1 )
      {
LABEL_91:
        if ( v162 )
        {
          ___ZdaPv(v162);
          v158 = *(v157 + 12);
        }
        *v157 = v164;
        *(v157 + 8) = v159;
        goto LABEL_94;
      }
      v165 = v163 + 1;
      if ( (v163 + 1) >= 4 )
      {
        v168 = v163;
        if ( v161 >= &v162[v168 + 1] || (v97 = v161 + v168 * 8 + 8 > v162, v166 = v158, v167 = v161, !v97) )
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
            goto LABEL_90;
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
LABEL_90:
      v162 = *v157;
      goto LABEL_91;
    }
    v153 = 0;
    v149 = 0.0;
LABEL_100:
    v179 = MovieClip::getMovieClipByName(a1[28], "quest_category");
    v180 = MovieClip::getMovieClipByName(v179, "bgr");
    v181 = DisplayObject::getWidth(v180);
    DisplayObject::setWidth(v180, *&v181 + v149);
    v182 = MovieClip::getMovieClipByName(a1[28], "quest_category");
    v183 = MovieClip::getMovieClipByName(v182, "group_header");
    LOBYTE(v81) = v153 != 0;
    v109 = 1;
    *(MovieClip::getMovieClipByName(v183, "quest_timer") + 8) = 0;
  }
  v184 = v354;
  if ( v354[3] >= 1 )
  {
    v185 = 0;
    v186 = 0;
    v187 = (a1 + 12);
    v188 = "quest_item_top";
    while ( (LogicDailyData::hasRelatedQuest(v357, ActiveEventForSlot) & 1) == 0 )
    {
LABEL_104:
      if ( ++v185 >= v184[3] )
        goto LABEL_136;
    }
    v192 = DisplayObject::getWidth(v69);
    if ( (v81 & 1) != 0 )
      v193 = 0.5;
    else
      v193 = -0.5;
    v194 = v74 + (*&v192 * v193);
    ListContainer::addEntry(a1[23], a1[26]);
    v195 = a1[26];
    v196 = DisplayObject::getY(v195);
    v197 = v195;
    v184 = v354;
    DisplayObject::setXY(v197, v194, v196 + v56);
    v69 = MovieClip::getMovieClipByName(a1[26], v188);
    v81 = MovieClip::getMovieClipByName(a1[26], "quest_item_bottom");
    *(v69 + 8) = 0;
    *(v81 + 8) = 0;
    v198 = DisplayObject::getX(v69);
    v199 = ___Znwm(0x168u);
    QuestItem::QuestItem(v199, a1, *(*v354 + 8 * v185));
    CustomButton::setButtonListener(v199, v187);
    v200 = a1[24];
    v201 = *(v200 + 12);
    if ( v201 != *(v200 + 8) )
    {
LABEL_131:
      v222 = *v200;
      *(v200 + 12) = v201 + 1;
      v222[v201] = v199;
      v74 = v198 + v194;
      ListContainer::addEntry(a1[23], v199);
      if ( (v185 & 1) != 0 )
      {
        v189 = DisplayObject::getX(v81) + v74;
        v190 = v189 - DisplayObject::getX(v69);
        v191 = DisplayObject::getY(v81);
        DisplayObject::setXY(v199, v190, v191 + v56);
        LOBYTE(v81) = 0;
        v74 = (*(*v199 + 88))(v199) + v74;
        v186 = 1;
        v109 = 1;
      }
      else
      {
        if ( v185 )
          v149 = (*(*v199 + 88))(v199) + v149;
        v223 = DisplayObject::getY(v69);
        DisplayObject::setXY(v199, v74, v223 + v56);
        v186 = 1;
        v109 = 1;
        LOBYTE(v81) = 1;
      }
      goto LABEL_104;
    }
    v349 = v69;
    v202 = v187;
    v203 = v188;
    if ( 2 * v201 )
      v204 = 2 * v201;
    else
      v204 = 5;
    if ( v201 >= v204 )
    {
LABEL_130:
      v188 = v203;
      v187 = v202;
      v69 = v349;
      goto LABEL_131;
    }
    if ( v204 >> 61 )
      v205 = -1;
    else
      v205 = 8LL * v204;
    v206 = ___Znam(v205);
    v207 = *v200;
    v208 = (v201 - 1);
    v209 = v206;
    if ( v201 < 1 )
    {
LABEL_127:
      if ( v207 )
      {
        ___ZdaPv(v207);
        v201 = *(v200 + 12);
      }
      *v200 = v209;
      v184 = v354;
      *(v200 + 8) = v204;
      goto LABEL_130;
    }
    v210 = v208 + 1;
    if ( (v208 + 1) >= 4 )
    {
      v213 = v208;
      if ( v206 >= &v207[v213 + 1] || (v97 = v206 + v213 * 8 + 8 > v207, v211 = v201, v212 = v206, !v97) )
      {
        v214 = v210 & 0x1FFFFFFFCLL;
        v215 = (v206 + 16);
        v211 = v201 - (v210 & 0xFFFFFFFC);
        v216 = &v207[v214];
        v212 = (v206 + v214 * 8);
        v217 = (v207 + 2);
        v218 = v210 & 0x1FFFFFFFCLL;
        do
        {
          v219 = *(v217 - 1);
          v220 = *v217;
          v218 -= 4;
          v217 += 2;
          *(v215 - 1) = v219;
          *v215 = v220;
          v215 += 2;
        }
        while ( v218 );
        v207 = v216;
        if ( v210 == (v210 & 0x1FFFFFFFCLL) )
          goto LABEL_126;
      }
    }
    else
    {
      v211 = v201;
      v212 = v206;
    }
    do
    {
      v221 = *v207++;
      --v211;
      *v212++ = v221;
    }
    while ( v211 > 0 );
LABEL_126:
    v207 = *v200;
    goto LABEL_127;
  }
  v186 = 0;
LABEL_136:
  v224 = v350;
  if ( v350[3] > 0 || LogicConfData::getIntValue(v355, 50, 0) >= 1 )
  {
    v360 = v186;
    v225 = DisplayObject::getWidth(v69);
    v226 = -0.5;
    if ( (v81 & 1) != 0 )
      v226 = 0.5;
    v227 = v74 + (*&v225 * v226);
    ListContainer::addEntry(a1[23], a1[27]);
    v228 = a1[27];
    v229 = DisplayObject::getY(v228);
    DisplayObject::setXY(v228, v227, v229 + v56);
    v69 = MovieClip::getMovieClipByName(a1[27], "quest_item_top");
    v230 = MovieClip::getMovieClipByName(a1[27], "quest_item_bottom");
    *(v69 + 8) = 0;
    *(v230 + 8) = 0;
    v74 = DisplayObject::getX(v69) + v227;
    if ( v350[3] >= 1 )
    {
      v231 = v355;
      v232 = 0;
      v149 = 0.0;
      while ( 1 )
      {
        v238 = ___Znwm(0x168u);
        QuestItem::QuestItem(v238, a1, *(*v224 + 8 * v232));
        CustomButton::setButtonListener(v238, (a1 + 12));
        v239 = a1[24];
        v240 = *(v239 + 12);
        if ( v240 == *(v239 + 8) )
        {
          if ( 2 * v240 )
            v241 = 2 * v240;
          else
            v241 = 5;
          if ( v240 < v241 )
          {
            if ( v241 >> 61 )
              v242 = -1;
            else
              v242 = 8LL * v241;
            v243 = ___Znam(v242);
            v244 = *v239;
            v245 = (v240 - 1);
            v246 = v243;
            if ( v240 >= 1 )
            {
              v247 = v245 + 1;
              if ( (v245 + 1) < 4 )
              {
                v248 = v240;
                v249 = v243;
                goto LABEL_161;
              }
              v250 = v245;
              if ( v243 < &v244[v250 + 1] )
              {
                v97 = v243 + v250 * 8 + 8 > v244;
                v248 = v240;
                v249 = v243;
                if ( v97 )
                  goto LABEL_255;
              }
              v251 = v247 & 0x1FFFFFFFCLL;
              v252 = (v243 + 16);
              v248 = v240 - (v247 & 0xFFFFFFFC);
              v253 = &v244[v251];
              v249 = (v243 + v251 * 8);
              v254 = (v244 + 2);
              v255 = v247 & 0x1FFFFFFFCLL;
              do
              {
                v256 = *(v254 - 1);
                v257 = *v254;
                v255 -= 4;
                v254 += 2;
                *(v252 - 1) = v256;
                *v252 = v257;
                v252 += 2;
              }
              while ( v255 );
              v244 = v253;
              if ( v247 != (v247 & 0x1FFFFFFFCLL) )
              {
LABEL_255:
                do
                {
LABEL_161:
                  v258 = *v244++;
                  --v248;
                  *v249++ = v258;
                }
                while ( v248 > 0 );
              }
              v244 = *v239;
            }
            if ( v244 )
            {
              ___ZdaPv(v244);
              v240 = *(v239 + 12);
            }
            *v239 = v246;
            *(v239 + 8) = v241;
            v224 = v350;
            v231 = v355;
            goto LABEL_166;
          }
          v224 = v350;
        }
LABEL_166:
        v259 = *v239;
        *(v239 + 12) = v240 + 1;
        v259[v240] = v238;
        ListContainer::addEntry(a1[23], v238);
        if ( (v232 & 1) != 0 )
        {
          v233 = DisplayObject::getX(v230) + v74;
          v234 = v233 - DisplayObject::getX(v69);
          v235 = DisplayObject::getY(v230);
          DisplayObject::setXY(v238, v234, v235 + v56);
          v236 = (*(*v238 + 88))(v238);
          v237 = 0;
          v74 = v236 + v74;
        }
        else
        {
          v260 = DisplayObject::getY(v69);
          DisplayObject::setXY(v238, v74, v260 + v56);
          if ( v232 )
            v149 = (*(*v238 + 88))(v238) + v149;
          v237 = 1;
        }
        if ( ++v232 >= v224[3] )
          goto LABEL_171;
      }
    }
    v231 = v355;
    LODWORD(v232) = 0;
    v237 = 0;
    v149 = 0.0;
LABEL_171:
    if ( LogicConfData::getIntValue(v231, 50, 0) && LogicConfData::getIntValue(v231, 50, 0) >= 1 )
    {
      v261 = 0;
      while ( 1 )
      {
        v265 = LogicConfData::getIntValue(v231, v261 + 1100, 0) < 1
             ? 250
             : LogicConfData::getIntValue(v231, v261 + 1100, 0);
        v266 = ___Znwm(0x168u);
        v267 = LogicConfData::getIntValue(v231, v261 + 1000, 0) == 1;
        isBrawlPassPremiumUnlocked = LogicDailyData::isBrawlPassPremiumUnlocked(PlayerData);
        QuestItem::QuestItem(v266, a1, v265, v267, isBrawlPassPremiumUnlocked);
        v269 = a1[24];
        v270 = *(v269 + 12);
        if ( v270 == *(v269 + 8) )
        {
          v271 = 2 * v270 ? 2 * v270 : 5;
          if ( v270 < v271 )
            break;
        }
LABEL_200:
        v289 = *v269;
        *(v269 + 12) = v270 + 1;
        v289[v270] = v266;
        ListContainer::addEntry(a1[23], v266);
        if ( ((v261 + v232) & 1) != 0 )
        {
          v262 = DisplayObject::getX(v230) + v74;
          v263 = v262 - DisplayObject::getX(v69);
          v264 = DisplayObject::getY(v230);
          DisplayObject::setXY(v266, v263, v264 + v56);
          v231 = v355;
          v237 = 0;
          v74 = (*(*v266 + 88LL))(v266) + v74;
        }
        else
        {
          v231 = v355;
          if ( v261 + v232 )
            v149 = (*(*v266 + 88LL))(v266) + v149;
          v290 = DisplayObject::getY(v69);
          DisplayObject::setXY(v266, v74, v290 + v56);
          v237 = 1;
        }
        if ( ++v261 >= LogicConfData::getIntValue(v231, 50, 0) )
          goto LABEL_204;
      }
      if ( v271 >> 61 )
        v272 = -1;
      else
        v272 = 8LL * v271;
      v273 = ___Znam(v272);
      v274 = *v269;
      v275 = (v270 - 1);
      v276 = v273;
      if ( v270 < 1 )
      {
LABEL_197:
        if ( v274 )
        {
          ___ZdaPv(v274);
          v270 = *(v269 + 12);
        }
        *v269 = v276;
        *(v269 + 8) = v271;
        goto LABEL_200;
      }
      v277 = v275 + 1;
      if ( (v275 + 1) >= 4 )
      {
        v280 = v275;
        if ( v273 >= &v274[v280 + 1] || (v97 = v273 + v280 * 8 + 8 > v274, v278 = v270, v279 = v273, !v97) )
        {
          v281 = v277 & 0x1FFFFFFFCLL;
          v282 = (v273 + 16);
          v278 = v270 - (v277 & 0xFFFFFFFC);
          v283 = &v274[v281];
          v279 = (v273 + v281 * 8);
          v284 = (v274 + 2);
          v285 = v277 & 0x1FFFFFFFCLL;
          do
          {
            v286 = *(v284 - 1);
            v287 = *v284;
            v285 -= 4;
            v284 += 2;
            *(v282 - 1) = v286;
            *v282 = v287;
            v282 += 2;
          }
          while ( v285 );
          v274 = v283;
          if ( v277 == (v277 & 0x1FFFFFFFCLL) )
            goto LABEL_196;
        }
      }
      else
      {
        v278 = v270;
        v279 = v273;
      }
      do
      {
        v288 = *v274++;
        --v278;
        *v279++ = v288;
      }
      while ( v278 > 0 );
LABEL_196:
      v274 = *v269;
      goto LABEL_197;
    }
LABEL_204:
    v224 = v350;
    v186 = v360;
    LOBYTE(v81) = v237 != 0;
    v109 = 1;
  }
  v291 = MovieClip::getMovieClipByName(a1[27], "quest_category");
  v292 = MovieClip::getMovieClipByName(v291, "bgr");
  v293 = DisplayObject::getWidth(v292);
  DisplayObject::setWidth(v292, *&v293 + v149);
  if ( v149 > 0.0 )
  {
    v294 = MovieClip::getMovieClipByName(a1[27], "quest_category");
    v295 = MovieClip::getMovieClipByName(v294, "group_header");
    v296 = MovieClip::getMovieClipByName(v295, "quest_timer");
    v369 = 0;
    DisplayObject::localToGlobal(v296, &v369 + 1, &v369, 1, 0.0, 0.0);
    v297 = 0.1;
    if ( *(Stage::sm_pInstance + 324) != 0.0 )
      v297 = *(Stage::sm_pInstance + 324);
    *(&v369 + 1) = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v297))
                 - *(&v369 + 1);
    v298 = DisplayObject::getX(v296);
    DisplayObject::setX(v296, v298 + (*(&v369 + 1) + -10.0));
  }
  v299 = -0.5;
  if ( (v186 & 1) == 0 )
  {
    FutureEventForSlot = LogicConfData::getFutureEventForSlot(v355, 7);
    if ( FutureEventForSlot )
    {
      v301 = FutureEventForSlot;
      if ( v346 > *(FutureEventForSlot + 8) )
      {
        v302 = DisplayObject::getWidth(v69);
        if ( (v81 & 1) != 0 )
          v303 = 0.5;
        else
          v303 = -0.5;
        v304 = v74 + (*&v302 * v303);
        ListContainer::addEntry(a1[23], a1[26]);
        v305 = a1[26];
        v306 = DisplayObject::getY(v305);
        DisplayObject::setXY(v305, v304, v306 + v56);
        v307 = MovieClip::getMovieClipByName(a1[26], "quest_item_top");
        v308 = MovieClip::getMovieClipByName(a1[26], "quest_item_bottom");
        *(v307 + 8) = 0;
        *(v308 + 8) = 0;
        v309 = DisplayObject::getX(v307);
        v310 = a1[33];
        v311 = v309;
        if ( v310 )
        {
          QuestData::destruct(v310);
          v312 = a1[33];
          if ( v312 )
            ___ZdlPv(v312);
          a1[33] = 0;
        }
        v74 = v311 + v304;
        v313 = ___Znwm(0x48u);
        v314 = HomeMode::getInstance();
        v315 = LogicHomeMode::getHome(*(v314 + 48));
        v316 = LogicClientHome::getPlayerData(v315);
        CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(v316);
        *(v313 + 44) = -1;
        *(v313 + 56) = 0xFFFFFFFFLL;
        *v313 = 1000;
        *(v313 + 4) = CurrentBrawlPassSeason;
        *(v313 + 24) = 0;
        *(v313 + 32) = 0;
        *(v313 + 48) = 0;
        *(v313 + 64) = 0;
        *(v313 + 40) = 256;
        *(v313 + 8) = xmmword_B99FF0;
        a1[33] = v313;
        *(v313 + 56) = EventData::getGameModeVariation(v301);
        v318 = ___Znwm(0x168u);
        QuestItem::QuestItem(v318, a1, a1[33]);
        CustomButton::setButtonListener(v318, (a1 + 12));
        MovieClip::setChildVisible(v318[12], "progress_bar", 0);
        MovieClip::setChildVisible(v318[12], "txt", 0);
        v319 = a1[24];
        v320 = *(v319 + 12);
        if ( v320 != *(v319 + 8) )
          goto LABEL_242;
        v321 = 2 * v320 ? 2 * v320 : 5;
        if ( v320 >= v321 )
          goto LABEL_242;
        if ( v321 >> 61 )
          v322 = -1;
        else
          v322 = 8LL * v321;
        v323 = ___Znam(v322);
        v324 = *v319;
        v325 = (v320 - 1);
        v326 = v323;
        if ( v320 < 1 )
        {
LABEL_239:
          if ( v324 )
          {
            ___ZdaPv(v324);
            v320 = *(v319 + 12);
          }
          *v319 = v326;
          *(v319 + 8) = v321;
LABEL_242:
          v340 = *v319;
          *(v319 + 12) = v320 + 1;
          v340[v320] = v318;
          ListContainer::addEntry(a1[23], v318);
          v341 = DisplayObject::getY(v307);
          DisplayObject::setXY(v318, v74, v341 + v56);
          v330 = DisplayObject::getWidth(v307);
          v224 = v350;
          v109 = 1;
          goto LABEL_243;
        }
        v327 = v325 + 1;
        if ( (v325 + 1) >= 4 )
        {
          v331 = 8 * v325 + 8;
          if ( v323 >= v324 + v331 || (v97 = v323 + v331 > v324, v328 = v320, v329 = v323, !v97) )
          {
            v332 = v327 & 0x1FFFFFFFCLL;
            v333 = (v323 + 16);
            v328 = v320 - (v327 & 0xFFFFFFFC);
            v334 = &v324[v332];
            v329 = (v323 + v332 * 8);
            v335 = (v324 + 2);
            v336 = v327 & 0x1FFFFFFFCLL;
            do
            {
              v337 = *(v335 - 1);
              v338 = *v335;
              v336 -= 4;
              v335 += 2;
              *(v333 - 1) = v337;
              *v333 = v338;
              v333 += 2;
            }
            while ( v336 );
            v324 = v334;
            if ( v327 == (v327 & 0x1FFFFFFFCLL) )
              goto LABEL_238;
          }
        }
        else
        {
          v328 = v320;
          v329 = v323;
        }
        do
        {
          v339 = *v324++;
          --v328;
          *v329++ = v339;
        }
        while ( v328 > 0 );
LABEL_238:
        v324 = *v319;
        goto LABEL_239;
      }
    }
  }
  v330 = DisplayObject::getWidth(v69);
  if ( (v81 & 1) != 0 )
LABEL_243:
    v299 = 0.5;
  v342 = v74 + (v299 * *&v330);
  String::String(v368, "sc/ui.sc");
  String::String(v367, "quest_group_offset");
  a1[32] = StringTable::getMovieClip(v368, v367);
  String::~String(v367);
  String::~String(v368);
  DisplayObject::setX(a1[32], v342);
  ListContainer::addEntry(a1[23], a1[32]);
  v343 = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(v343, "no_quest_txt");
  *(TextFieldByName + 8) = (v109 & 1) == 0;
  v345 = StringTable::getString("TID_QUESTS_MORE_NEXT_SEASON");
  String::String(v364, "<THIS_SEASON>");
  String::format(v363, "%i", v346);
  String::replace(v345, v364, v363, v365);
  String::String(v362, "<NEXT_SEASON>");
  String::format(v361, "%i", v347);
  String::replace(v365, v362, v361, v366);
  TextField::setText(TextFieldByName, v366);
  String::~String(v366);
  String::~String(v361);
  String::~String(v362);
  String::~String(v365);
  String::~String(v363);
  String::~String(v364);
  if ( *v352 )
    ___ZdaPv(*v352);
  ___ZdlPv(v352);
  if ( *v224 )
    ___ZdaPv(*v224);
  ___ZdlPv(v224);
  if ( *v354 )
    ___ZdaPv(*v354);
  ___ZdlPv(v354);
  if ( *v353 )
    ___ZdaPv(*v353);
  ___ZdlPv(v353);
  ListContainer::populateList(a1[23]);
}
// 3FB390: variable 'v347' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B99FF0: using guessed type __int128 xmmword_B99FF0;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000042C0D4) ----------------------------------------------------
void __fastcall QuestsPopup::destroyItems(_QWORD *a1)
{
  __int64 **v1; // x20
  int v3; // w9
  char *v4; // x12
  int v5; // w8
  __int64 v6; // x0
  unsigned __int64 v7; // x10
  char *v8; // x9
  _OWORD *v9; // x12
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x9
  __int64 v13; // x0
  void *v14; // x20
  void *v15; // x20
  void *v16; // x20
  void *v17; // x20

  v1 = a1[24];
  if ( !v1 )
    goto LABEL_20;
  v3 = *(v1 + 3);
  if ( !v3 )
  {
LABEL_16:
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
    goto LABEL_19;
  }
  do
  {
    v4 = *v1;
    v5 = v3 - 1;
    v6 = **v1;
    *(v1 + 3) = v3 - 1;
    if ( v3 - 1 < 1 )
      goto LABEL_13;
    v7 = (v3 - 2) + 1LL;
    if ( v7 < 4 )
    {
      v8 = v4;
LABEL_11:
      v12 = v8 + 8;
      do
      {
        --v5;
        *(v12 - 1) = *v12;
        ++v12;
      }
      while ( v5 > 0 );
      goto LABEL_13;
    }
    v5 -= (v3 - 1) & 0xFFFFFFFC;
    v8 = &v4[8 * (v7 & 0x1FFFFFFFCLL)];
    v9 = v4 + 16;
    v10 = v7 & 0x1FFFFFFFCLL;
    do
    {
      v11 = *(v9 + 8);
      v10 -= 4;
      *(v9 - 1) = *(v9 - 8);
      *v9 = v11;
      v9 += 2;
    }
    while ( v10 );
    if ( v7 != (v7 & 0x1FFFFFFFCLL) )
      goto LABEL_11;
LABEL_13:
    if ( v6 )
      (*(*v6 + 8LL))(v6);
    v1 = a1[24];
    v3 = *(v1 + 3);
  }
  while ( v3 );
  if ( v1 )
    goto LABEL_16;
LABEL_19:
  a1[24] = 0;
LABEL_20:
  v13 = a1[32];
  if ( v13 )
    (*(*v13 + 8LL))(v13);
  v14 = a1[25];
  a1[32] = 0;
  if ( v14 )
  {
    MovieClip::~MovieClip(v14);
    ___ZdlPv(v14);
  }
  v15 = a1[26];
  a1[25] = 0;
  if ( v15 )
  {
    MovieClip::~MovieClip(v15);
    ___ZdlPv(v15);
  }
  v16 = a1[27];
  a1[26] = 0;
  if ( v16 )
  {
    MovieClip::~MovieClip(v16);
    ___ZdlPv(v16);
  }
  v17 = a1[28];
  a1[27] = 0;
  if ( v17 )
  {
    MovieClip::~MovieClip(v17);
    ___ZdlPv(v17);
  }
  a1[28] = 0;
}

//----- (0000000000461710) ----------------------------------------------------
__int64 QuestsPopup::getPlayerData()
{
  __int64 Instance; // x0
  __int64 Home; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  return LogicClientHome::getPlayerData(Home);
}

//----- (000000000048C550) ----------------------------------------------------
__int64 QuestsPopup::getTickerCount()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  bool v3; // zf
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 *v7; // x9
  signed __int64 v8; // x8
  __int64 v9; // x9
  signed __int64 v10; // x10
  int v11; // w11
  int v12; // w12
  __int64 *v13; // x13
  unsigned __int64 v14; // x14
  __int64 v15; // x15
  __int64 v16; // x16
  __int64 v17; // x11

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  v3 = LogicDailyData::getIntValue(PlayerData, 6, 0) == 1;
  result = 0;
  if ( !v3 )
  {
    v5 = HomeMode::getInstance();
    v6 = LogicHomeMode::getHome(*(v5 + 48));
    v7 = *(LogicClientHome::getPlayerData(v6) + 384);
    v8 = *(v7 + 3);
    if ( v8 < 1 )
      return 0;
    v9 = *v7;
    if ( v8 == 1 )
    {
      v10 = 0;
      LODWORD(result) = 0;
      do
      {
LABEL_9:
        v17 = *(v9 + 8 * v10++);
        result = result + (*(v17 + 41) ^ 1);
      }
      while ( v10 < v8 );
      return result;
    }
    v10 = v8 & 0xFFFFFFFFFFFFFFFELL;
    v11 = 0;
    v12 = 0;
    v13 = (v9 + 8);
    v14 = v8 & 0xFFFFFFFFFFFFFFFELL;
    do
    {
      v15 = *(v13 - 1);
      v16 = *v13;
      v14 -= 2LL;
      v13 += 2;
      v11 += *(v15 + 41) ^ 1;
      v12 += *(v16 + 41) ^ 1;
    }
    while ( v14 );
    result = (v12 + v11);
    if ( v10 != v8 )
      goto LABEL_9;
  }
  return result;
}

//----- (00000000005D888C) ----------------------------------------------------
__int64 __fastcall QuestsPopup::displayQuestWithBrawler(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v5; // x22
  __int64 *v6; // x25
  __int64 MovieClipByName; // x0
  __int64 v8; // x8
  __int64 v9; // x9
  int v10; // w9
  int v11; // w10
  int v12; // w8
  __int64 result; // x0
  __int64 v14; // x19
  float v15; // s8
  __int64 v16; // x19
  __int64 DragHandler; // x0
  float v18; // s9
  __int64 v19; // x0
  float v20; // s0

  v2 = *(a1 + 192);
  *(a1 + 240) = a2;
  *(a1 + 248) = -1;
  *(a1 + 252) = 0;
  if ( *(v2 + 12) >= 1 )
  {
    v5 = 0;
    do
    {
      v6 = *(*v2 + 8 * v5);
      MovieClipByName = MovieClip::getMovieClipByName(v6[12], "highlight");
      if ( MovieClipByName )
      {
        *(MovieClipByName + 8) = 0;
        v8 = v6[43];
        v9 = *(v8 + 240);
        if ( v9 && v9 == *(v6[42] + 48) )
          *(MovieClipByName + 8) = 1;
        v10 = *(v8 + 248);
        if ( v10 != -1 )
        {
          v11 = *(v6[42] + 56);
          if ( v11 != -1 )
          {
            if ( v10 == v11 || *(v8 + 252) && (v10 != 6 ? (v12 = -1) : (v12 = 9), v12 == v11) )
              *(MovieClipByName + 8) = 1;
          }
        }
      }
      v2 = *(a1 + 192);
      ++v5;
    }
    while ( v5 < *(v2 + 12) );
  }
  result = QuestsPopup::findQuestWithHero(a1, a2);
  if ( result )
  {
    v14 = *(result + 344);
    v15 = fmaxf(DisplayObject::getX(result), 0.0);
    v16 = *(*(v14 + 184) + 8LL);
    DragHandler = ScrollArea::getDragHandler(v16);
    LODWORD(v18) = COERCE_UNSIGNED_INT128((*(*DragHandler + 144LL))(DragHandler));
    v19 = ScrollArea::getDragHandler(v16);
    v20 = (*(*v19 + 152LL))(v19);
    return ScrollArea::scrollTo(v16, v15, v18, v20, 1.0);
  }
  return result;
}

//----- (0000000000626F2C) ----------------------------------------------------
__int64 QuestsPopup::getHome()
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  return LogicHomeMode::getHome(*(Instance + 48));
}

//----- (0000000000636D34) ----------------------------------------------------
void __fastcall QuestsPopup::sortQuestsByType(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  int v11; // w1
  __int64 v12; // x20
  __int128 v13; // q0
  __int128 v14; // q1
  __int128 v15; // q2
  __int128 v16; // q3
  __int64 v17; // x21
  __int64 *v18; // x8
  __int64 v19; // x8
  _DWORD *v20; // x24
  int v21; // w27
  int v22; // w28
  __int64 v23; // x0
  unsigned __int64 v24; // x0
  __int64 *v25; // x8
  __int64 v26; // x9
  unsigned __int64 v27; // x25
  __int64 v28; // x11
  int v29; // w9
  _QWORD *v30; // x10
  __int64 v31; // x9
  __int64 v32; // x10
  _OWORD *v33; // x14
  __int64 *v34; // x13
  __int128 *v35; // x8
  __int64 v36; // x15
  __int64 v37; // t1
  __int64 v38; // x21
  __int64 *v39; // x8
  __int64 v40; // x24
  int v41; // w26
  int v42; // w27
  __int64 v43; // x0
  unsigned __int64 v44; // x0
  __int64 *v45; // x8
  __int64 v46; // x9
  unsigned __int64 v47; // x25
  __int64 v48; // x11
  int v49; // w9
  _QWORD *v50; // x10
  __int64 v51; // x16
  int v52; // w27
  __int64 v53; // x0
  unsigned __int64 v54; // x0
  __int64 v55; // x9
  unsigned __int64 v56; // x25
  __int64 *v57; // x8
  __int64 v58; // x11
  int v59; // w9
  _QWORD *v60; // x10
  int v61; // s8
  int v62; // s9
  void **v63; // x8
  _BYTE *v64; // x8
  _BYTE *v65; // x19
  signed __int64 v66; // x27
  char *v67; // x0
  char *v68; // x26
  char *v69; // x15
  const void *v70; // x1
  char *v71; // x19
  char *v72; // x25
  __int64 v73; // x9
  __int64 v74; // x10
  _OWORD *v75; // x14
  __int64 *v76; // x13
  __int128 *v77; // x8
  __int64 v78; // x15
  __int64 v79; // t1
  float v80; // s8
  int v81; // w8
  int v82; // w28
  float v83; // s9
  unsigned __int64 v84; // x8
  __int64 v85; // x11
  __int64 v86; // x9
  char *v87; // x12
  __int64 v88; // x10
  int v89; // w13
  char *v90; // x11
  int v91; // w12
  char *v92; // x11
  __int64 v93; // x12
  int v94; // w13
  __int64 v95; // x0
  char *v96; // x27
  char *v97; // x19
  __int64 UnlockCardFor; // x0
  int v99; // w26
  char *v100; // x28
  __int64 ConfData; // x0
  char *v102; // x19
  int v103; // w26
  __int64 v104; // x27
  __int64 v105; // x0
  __int64 *v106; // x0
  int v107; // w1
  __int64 AvailableEventByGmv; // x0
  int v109; // w14
  bool v110; // w28
  __int64 v111; // x8
  __int64 v112; // x9
  char v113; // w27
  __int64 v114; // x11
  __int64 v115; // x12
  int v116; // w11
  char *v117; // x27
  char v118; // w8
  __int16 v119; // w9
  char *v120; // x11
  signed __int64 v121; // x26
  unsigned __int64 v122; // x25
  unsigned __int64 v123; // x9
  int v124; // w19
  __int64 v125; // x0
  __int64 v126; // x8
  char v127; // w9
  __int16 v128; // w10
  char *v129; // x28
  void **v130; // x0
  __int64 v131; // x9
  __int64 v132; // x10
  _OWORD *v133; // x14
  __int64 *v134; // x13
  __int128 *v135; // x8
  __int64 v136; // x15
  __int64 v137; // t1
  char *v138; // x13
  _BYTE *v139; // x14
  char *v140; // x9
  _BYTE *v141; // x11
  __int64 v142; // x15
  __int64 v143; // x9
  __int64 v144; // x10
  char *v145; // x17
  __int64 v146; // x21
  int v147; // w1
  int v148; // w7
  char v149; // w3
  int v150; // w22
  int v151; // w2
  char v152; // w4
  __int64 v153; // x5
  unsigned __int64 v154; // x16
  __int64 v155; // x17
  unsigned __int64 v156; // x0
  char *v157; // x13
  __int64 v158; // x27
  char *v159; // x13
  __int64 v160; // x1
  char v161; // w25
  __int64 v162; // x6
  int v163; // w23
  int v164; // w20
  char v165; // w24
  int v166; // w5
  int v167; // w26
  __int64 v168; // x30
  bool v169; // cc
  __int64 v170; // x15
  __int64 v171; // x10
  __int64 v172; // x12
  char *v173; // x17
  __int64 v174; // x5
  int v175; // w4
  int v176; // w7
  char v177; // w3
  int v178; // w21
  int v179; // w2
  char v180; // w1
  __int64 v181; // x6
  unsigned __int64 v182; // x16
  __int64 v183; // x17
  unsigned __int64 v184; // x0
  char *v185; // x9
  __int64 v186; // x27
  char *v187; // x9
  __int64 v188; // x1
  char v189; // w26
  __int64 v190; // x22
  int v191; // w23
  int v192; // w20
  char v193; // w24
  int v194; // w6
  int v195; // w25
  __int64 v196; // x30
  bool v197; // cc
  void *v198; // x22
  signed __int64 v199; // x23
  char *v200; // x0
  char *v201; // x21
  char *v202; // x8
  int v203; // w22
  void *v204; // x21
  signed __int64 v205; // x24
  char *v206; // x0
  char *v207; // x23
  char *v208; // x8
  int v209; // w21
  void *v210; // x24
  signed __int64 v211; // x25
  char *v212; // x0
  char *v213; // x23
  char *v214; // x8
  int v215; // w20
  void *v216; // x24
  signed __int64 v217; // x25
  char *v218; // x0
  char *v219; // x23
  char *v220; // x8
  __int64 v221; // x24
  unsigned __int64 v222; // x25
  int v223; // w8
  int v224; // w20
  int v225; // w21
  __int64 *v226; // x9
  __int64 v227; // x26
  __int64 v228; // x0
  unsigned __int64 v229; // x0
  __int64 *v230; // x8
  __int64 v231; // x9
  unsigned __int64 v232; // x22
  __int64 v233; // x11
  int v234; // w9
  _QWORD *v235; // x10
  __int64 v236; // x9
  __int64 v237; // x10
  _OWORD *v238; // x14
  __int64 *v239; // x13
  __int128 *v240; // x8
  __int64 v241; // x15
  __int128 v242; // q0
  __int128 v243; // q1
  __int64 v244; // t1
  void *v245; // x23
  signed __int64 v246; // x24
  char *v247; // x0
  char *v248; // x22
  char *v249; // x8
  __int64 v250; // x23
  unsigned __int64 v251; // x24
  int v252; // w8
  int v253; // w20
  int v254; // w28
  __int64 *v255; // x9
  __int64 v256; // x26
  __int64 v257; // x0
  unsigned __int64 v258; // x0
  __int64 *v259; // x8
  __int64 v260; // x9
  unsigned __int64 v261; // x21
  __int64 v262; // x11
  int v263; // w9
  _QWORD *v264; // x10
  __int64 v265; // x9
  __int64 v266; // x10
  _OWORD *v267; // x14
  __int64 *v268; // x13
  __int128 *v269; // x8
  __int64 v270; // x15
  __int128 v271; // q0
  __int128 v272; // q1
  __int64 v273; // t1
  void *v274; // x22
  signed __int64 v275; // x23
  char *v276; // x0
  char *v277; // x21
  char *v278; // x8
  __int64 v279; // x22
  unsigned __int64 v280; // x23
  int v281; // w8
  int v282; // w27
  int v283; // w28
  __int64 *v284; // x9
  __int64 v285; // x26
  __int64 v286; // x0
  unsigned __int64 v287; // x0
  __int64 *v288; // x8
  __int64 v289; // x9
  unsigned __int64 v290; // x20
  __int64 v291; // x11
  int v292; // w9
  _QWORD *v293; // x10
  __int64 v294; // x9
  __int64 v295; // x10
  _OWORD *v296; // x14
  __int64 *v297; // x13
  __int128 *v298; // x8
  __int64 v299; // x15
  __int128 v300; // q0
  __int128 v301; // q1
  __int64 v302; // t1
  char *v303; // [xsp+0h] [xbp-1A0h]
  int v304; // [xsp+0h] [xbp-1A0h]
  unsigned __int64 StatusReg; // [xsp+8h] [xbp-198h]
  int v306; // [xsp+8h] [xbp-198h]
  __int64 v307; // [xsp+10h] [xbp-190h]
  bool v308; // [xsp+1Ch] [xbp-184h]
  int v309; // [xsp+20h] [xbp-180h]
  int v310; // [xsp+20h] [xbp-180h]
  int v313; // [xsp+30h] [xbp-170h]
  char *v314; // [xsp+38h] [xbp-168h] BYREF
  char *v315; // [xsp+40h] [xbp-160h]
  char *v316; // [xsp+48h] [xbp-158h]
  char *v317; // [xsp+50h] [xbp-150h] BYREF
  char *v318; // [xsp+58h] [xbp-148h]
  char *v319; // [xsp+60h] [xbp-140h]
  char *v320; // [xsp+68h] [xbp-138h] BYREF
  char *v321; // [xsp+70h] [xbp-130h]
  char *v322; // [xsp+78h] [xbp-128h]
  _QWORD v323[2]; // [xsp+80h] [xbp-120h] BYREF
  void *v324[2]; // [xsp+90h] [xbp-110h] BYREF
  void *v325; // [xsp+A0h] [xbp-100h] BYREF
  _BYTE *v326; // [xsp+A8h] [xbp-F8h]
  __int64 v327; // [xsp+B0h] [xbp-F0h]
  void *v328; // [xsp+B8h] [xbp-E8h] BYREF
  _BYTE *v329; // [xsp+C0h] [xbp-E0h]
  __int64 v330; // [xsp+C8h] [xbp-D8h]
  void *v331; // [xsp+D0h] [xbp-D0h] BYREF
  _BYTE *v332; // [xsp+D8h] [xbp-C8h]
  __int64 v333; // [xsp+E0h] [xbp-C0h]
  __int16 v334; // [xsp+ECh] [xbp-B4h]
  char v335; // [xsp+EEh] [xbp-B2h]
  _QWORD v336[2]; // [xsp+F0h] [xbp-B0h]
  _QWORD v337[2]; // [xsp+100h] [xbp-A0h]
  _QWORD v338[2]; // [xsp+110h] [xbp-90h]
  _QWORD v339[4]; // [xsp+120h] [xbp-80h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v339[2] = *(StatusReg + 40);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  v12 = *(LogicClientHome::getPlayerData(Home) + 384);
  v332 = 0;
  v333 = 0;
  v330 = 0;
  v331 = 0;
  v328 = 0;
  v329 = 0;
  v326 = 0;
  v327 = 0;
  v325 = 0;
  if ( *(v12 + 12) < 1 )
    goto LABEL_158;
  v17 = 0;
  do
  {
    v20 = *(*v12 + 8 * v17);
    if ( (QuestData::isDailyQuest(v20, v11) & 1) != 0 )
    {
      v21 = *(a2 + 12);
      if ( v21 != *(a2 + 8) || (2 * v21 ? (v22 = 2 * v21) : (v22 = 5), v21 >= v22) )
      {
LABEL_4:
        v18 = *a2;
        *(a2 + 12) = v21 + 1;
        v18[v21] = v20;
        goto LABEL_5;
      }
      if ( v22 >> 61 )
        v23 = -1;
      else
        v23 = 8LL * v22;
      v24 = ___Znam(v23);
      v25 = *a2;
      v26 = (v21 - 1);
      v27 = v24;
      if ( v21 < 1 )
      {
LABEL_25:
        if ( v25 )
        {
          ___ZdaPv(v25);
          v21 = *(a2 + 12);
        }
        *a2 = v27;
        *(a2 + 8) = v22;
        goto LABEL_4;
      }
      v28 = v26 + 1;
      if ( (v26 + 1) >= 4 )
      {
        v31 = v26;
        if ( v24 >= &v25[v31 + 1] || (v169 = v24 + v31 * 8 + 8 > v25, v29 = v21, v30 = v24, !v169) )
        {
          v32 = v28 & 0x1FFFFFFFCLL;
          v33 = (v24 + 16);
          v29 = v21 - (v28 & 0xFFFFFFFC);
          v34 = &v25[v32];
          v30 = (v24 + v32 * 8);
          v35 = (v25 + 2);
          v36 = v28 & 0x1FFFFFFFCLL;
          do
          {
            v13 = *(v35 - 1);
            v14 = *v35;
            v36 -= 4;
            v35 += 2;
            *(v33 - 1) = v13;
            *v33 = v14;
            v33 += 2;
          }
          while ( v36 );
          v25 = v34;
          if ( v28 == (v28 & 0x1FFFFFFFCLL) )
            goto LABEL_24;
        }
      }
      else
      {
        v29 = v21;
        v30 = v24;
      }
      do
      {
        v37 = *v25++;
        --v29;
        *v30++ = v37;
      }
      while ( v29 > 0 );
LABEL_24:
      v25 = *a2;
      goto LABEL_25;
    }
LABEL_5:
    v19 = *(v12 + 12);
    ++v17;
  }
  while ( v17 < v19 );
  if ( v19 >= 1 )
  {
    v38 = 0;
    v307 = a3;
    do
    {
      v40 = *(*v12 + 8 * v38);
      if ( (QuestData::isSpecialEventQuest(v40, v11) & 1) != 0 )
      {
        v41 = *(a4 + 12);
        if ( v41 == *(a4 + 8) )
        {
          v42 = 2 * v41 ? 2 * v41 : 5;
          if ( v41 < v42 )
          {
            if ( v42 >> 61 )
              v43 = -1;
            else
              v43 = 8LL * v42;
            v44 = ___Znam(v43);
            v45 = *a4;
            v46 = (v41 - 1);
            v47 = v44;
            if ( v41 >= 1 )
            {
              v48 = v46 + 1;
              if ( (v46 + 1) < 4 )
              {
                v49 = v41;
                v50 = v44;
                goto LABEL_72;
              }
              v73 = v46;
              if ( v44 < &v45[v73 + 1] )
              {
                v169 = v44 + v73 * 8 + 8 > v45;
                v49 = v41;
                v50 = v44;
                if ( v169 )
                  goto LABEL_350;
              }
              v74 = v48 & 0x1FFFFFFFCLL;
              v75 = (v44 + 16);
              v49 = v41 - (v48 & 0xFFFFFFFC);
              v76 = &v45[v74];
              v50 = (v44 + v74 * 8);
              v77 = (v45 + 2);
              v78 = v48 & 0x1FFFFFFFCLL;
              do
              {
                v13 = *(v77 - 1);
                v14 = *v77;
                v78 -= 4;
                v77 += 2;
                *(v75 - 1) = v13;
                *v75 = v14;
                v75 += 2;
              }
              while ( v78 );
              v45 = v76;
              if ( v48 != (v48 & 0x1FFFFFFFCLL) )
              {
LABEL_350:
                do
                {
LABEL_72:
                  v79 = *v45++;
                  --v49;
                  *v50++ = v79;
                }
                while ( v49 > 0 );
              }
              v45 = *a4;
            }
            if ( v45 )
            {
              ___ZdaPv(v45);
              v41 = *(a4 + 12);
            }
            *a4 = v47;
            *(a4 + 8) = v42;
          }
        }
        v39 = *a4;
        *(a4 + 12) = v41 + 1;
        goto LABEL_31;
      }
      if ( QuestData::isChronosQuest(v40) )
      {
        v51 = a5;
        v41 = *(a5 + 12);
        if ( v41 == *(a5 + 8) )
        {
          v52 = 2 * v41 ? 2 * v41 : 5;
          if ( v41 < v52 )
          {
            if ( v52 >> 61 )
              v53 = -1;
            else
              v53 = 8LL * v52;
            v54 = ___Znam(v53);
            v51 = a5;
            v55 = (v41 - 1);
            v56 = v54;
            v57 = *a5;
            if ( v41 >= 1 )
            {
              v58 = v55 + 1;
              if ( (v55 + 1) < 4 )
              {
                v59 = v41;
                v60 = v54;
                goto LABEL_147;
              }
              v131 = v55;
              if ( v54 < &v57[v131 + 1] )
              {
                v169 = v54 + v131 * 8 + 8 > v57;
                v59 = v41;
                v60 = v54;
                if ( v169 )
                  goto LABEL_351;
              }
              v132 = v58 & 0x1FFFFFFFCLL;
              v133 = (v54 + 16);
              v59 = v41 - (v58 & 0xFFFFFFFC);
              v134 = &v57[v132];
              v60 = (v54 + v132 * 8);
              v135 = (v57 + 2);
              v136 = v58 & 0x1FFFFFFFCLL;
              do
              {
                v13 = *(v135 - 1);
                v14 = *v135;
                v136 -= 4;
                v135 += 2;
                *(v133 - 1) = v13;
                *v133 = v14;
                v133 += 2;
              }
              while ( v136 );
              v57 = v134;
              if ( v58 != (v58 & 0x1FFFFFFFCLL) )
              {
LABEL_351:
                do
                {
LABEL_147:
                  v137 = *v57++;
                  --v59;
                  *v60++ = v137;
                }
                while ( v59 > 0 );
              }
              v57 = *a5;
            }
            if ( v57 )
            {
              ___ZdaPv(v57);
              v51 = a5;
              v41 = *(a5 + 12);
            }
            *v51 = v56;
            *(v51 + 8) = v52;
          }
        }
        v39 = *v51;
        *(v51 + 12) = v41 + 1;
LABEL_31:
        v39[v41] = v40;
        goto LABEL_32;
      }
      if ( (QuestData::isDailyQuest(v40, v11) & 1) != 0 )
        goto LABEL_32;
      v62 = *(v40 + 12);
      v61 = *(v40 + 16);
      if ( *(v40 + 48) )
      {
        v63 = &v331;
      }
      else
      {
        v63 = &v328;
        if ( *(v40 + 56) == -1 )
          v63 = &v325;
      }
      v65 = *v63;
      v64 = v63[1];
      v66 = v64 - v65;
      if ( v64 == v65 )
      {
        v68 = 0;
        v72 = 0;
        v69 = 0;
      }
      else
      {
        if ( 0xCCCCCCCCCCCCCCCDLL * (v66 >> 3) > 0x666666666666666LL )
          goto LABEL_347;
        v67 = ___Znwm(v66);
        v68 = v67;
        v69 = &v67[8 * (v66 >> 3)];
        if ( v66 < 1 )
        {
          v72 = v67;
        }
        else
        {
          v70 = v65;
          v71 = &v67[8 * (v66 >> 3)];
          __memcpy(v67, v70, v66);
          v69 = v71;
          v72 = &v68[40 * (v66 / 0x28uLL)];
        }
      }
      v80 = v62 / v61;
      if ( (a6 & 1) == 0 && *(v40 + 40) )
      {
        v81 = 1;
        v82 = 1;
        v83 = v80;
        goto LABEL_107;
      }
      v84 = 0xCCCCCCCCCCCCCCCDLL * ((v72 - v68) >> 3);
      if ( v84 < 1 )
      {
LABEL_93:
        v82 = 1;
        v83 = v80;
        goto LABEL_94;
      }
      v85 = 0;
      v86 = -858993459 * ((v72 - v68) >> 3);
      v87 = v68;
      if ( !v84 )
        goto LABEL_347;
      while ( 1 )
      {
        if ( (v87[28] & 1) == 0 )
        {
          v88 = *(v40 + 48);
          if ( v88 )
          {
            if ( v88 == *(*v87 + 48LL) )
              break;
            goto LABEL_84;
          }
          v89 = *(v40 + 56);
          if ( v89 != -1 && v89 == *(*v87 + 56LL) )
            break;
        }
LABEL_84:
        ++v85;
        v87 += 40;
        if ( v86 == v85 )
          goto LABEL_93;
        if ( v84 == v85 )
          goto LABEL_347;
      }
      v90 = &v68[40 * v85];
      v91 = *(v90 + 2);
      v82 = v91 + 1;
      v83 = fmaxf(*(v90 + 4), v80);
      if ( v91 >= 1 )
      {
        v92 = v68 + 16;
        if ( !v84 )
          goto LABEL_347;
        while ( 2 )
        {
          if ( (v92[12] & 1) == 0 )
          {
            v93 = *(v92 - 2);
            if ( v88 )
            {
              if ( v88 == *(v93 + 48) )
                goto LABEL_96;
            }
            else
            {
              v94 = *(v40 + 56);
              if ( v94 != -1 && v94 == *(v93 + 56) )
              {
LABEL_96:
                *(v92 - 2) = v82;
                *v92 = v83;
              }
            }
          }
          --v86;
          v92 += 40;
          --v84;
          if ( !v86 )
            break;
          if ( !v84 )
            goto LABEL_347;
          continue;
        }
      }
LABEL_94:
      if ( (a6 & 1) != 0 )
      {
        v308 = 0;
        goto LABEL_108;
      }
      v81 = *(v40 + 40);
LABEL_107:
      v308 = v81 != 0;
LABEL_108:
      v95 = *(v40 + 48);
      v309 = v82;
      if ( v95 )
      {
        v96 = v69;
        v97 = v68;
        UnlockCardFor = LogicDataTables::getUnlockCardFor(v95);
        if ( *(UnlockCardFor + 132) )
          v99 = 6;
        else
          v99 = *(UnlockCardFor + 128);
        v109 = LogicData::getInstanceID(*(v40 + 48)) + 1000 * v99;
        v110 = 1;
        v68 = v97;
        v69 = v96;
      }
      else if ( *(v40 + 56) == -1 )
      {
        v109 = *(v40 + 8);
        v110 = 1;
      }
      else
      {
        v100 = v69;
        HomeMode::getInstance();
        ConfData = HomeMode::getConfData();
        v102 = v68;
        v103 = *(v40 + 56);
        v104 = ConfData;
        v105 = HomeMode::getInstance();
        v106 = LogicHomeMode::getHome(*(v105 + 48));
        v107 = v103;
        v68 = v102;
        AvailableEventByGmv = LogicConfData::findAvailableEventByGmv(v104, v107, v106);
        v109 = *(v40 + 56);
        v69 = v100;
        v110 = AvailableEventByGmv != 0;
      }
      v111 = *(a2 + 12);
      a3 = v307;
      if ( v111 < 1 )
      {
        v113 = 0;
      }
      else
      {
        v112 = 0;
        v113 = 0;
        do
        {
          v114 = *(*a2 + 8 * v112);
          v115 = *(v114 + 48);
          if ( v115 && v115 == *(v40 + 48) || (v116 = *(v114 + 56), v116 != -1) && v116 == *(v40 + 56) )
            v113 = 1;
          ++v112;
        }
        while ( v112 < v111 );
      }
      if ( v72 == v69 )
      {
        v120 = v68;
        v121 = v72 - v68;
        v122 = 0xCCCCCCCCCCCCCCCDLL * (v121 >> 3);
        if ( v122 + 1 > 0x666666666666666LL )
          goto LABEL_347;
        v123 = 0x666666666666666LL;
        v303 = v120;
        if ( 0xCCCCCCCCCCCCCCCDLL * ((v69 - v120) >> 3) > 0x333333333333332LL )
          goto LABEL_132;
        v123 = 0x999999999999999ALL * ((v69 - v120) >> 3);
        if ( v123 < v122 + 1 )
          v123 = v122 + 1;
        if ( v123 )
        {
LABEL_132:
          v124 = v109;
          v125 = ___Znwm(40 * v123);
          v109 = v124;
        }
        else
        {
          v125 = 0;
        }
        v126 = v125 + 8 * (v121 >> 3);
        *(v126 + 12) = v80;
        *(v126 + 16) = v83;
        *(v126 + 8) = v309;
        *v126 = v40;
        *(v126 + 20) = v110;
        *(v126 + 21) = v113;
        *(v126 + 24) = v109;
        *(v126 + 28) = v308;
        v127 = v335;
        v128 = v334;
        v117 = (v126 + 40);
        v129 = (v126 - v121);
        *(v126 + 32) = v38;
        *(v126 + 31) = v127;
        *(v126 + 29) = v128;
        if ( v121 >= 1 )
          __memcpy((v126 - v121), v303, v121);
        if ( v303 )
          ___ZdlPv(v303);
        a3 = v307;
        v68 = v129;
      }
      else
      {
        *(v72 + 3) = v80;
        *(v72 + 4) = v83;
        *v72 = v40;
        v72[20] = v110;
        *(v72 + 2) = v309;
        v72[21] = v113;
        *(v72 + 6) = v109;
        v117 = v72 + 40;
        v72[28] = v308;
        v118 = v335;
        v119 = v334;
        *(v72 + 8) = v38;
        v72[31] = v118;
        *(v72 + 29) = v119;
      }
      if ( *(v40 + 48) )
      {
        v130 = &v331;
      }
      else if ( *(v40 + 56) == -1 )
      {
        v130 = &v325;
      }
      else
      {
        v130 = &v328;
      }
      std::vector<QuestSortData>::assign<QuestSortData*>(v130, v68, v117);
      if ( v68 )
        ___ZdlPv(v68);
LABEL_32:
      ++v38;
    }
    while ( v38 < *(v12 + 12) );
  }
LABEL_158:
  v138 = v331;
  v139 = v332;
  v140 = v328;
  v141 = v329;
  if ( 0xCCCCCCCCCCCCCCCDLL * ((v332 - v331) >> 3) - 0x3333333333333333LL * ((v329 - v328) >> 3) != 0x3333333333333333LL * ((v326 - v325) >> 3) )
  {
    if ( v332 == v331 )
      goto LABEL_187;
    v142 = 0;
    v143 = 1;
    v144 = 69;
    while ( 2 )
    {
      v145 = &v138[40 * v142];
      v146 = *v145;
      v147 = *(v145 + 2);
      LODWORD(v15) = *(v145 + 3);
      LODWORD(v13) = *(v145 + 4);
      v148 = v145[20];
      v149 = v145[21];
      v150 = *(v145 + 11);
      v151 = *(v145 + 6);
      v152 = v145[28];
      v153 = *(v145 + 29);
      v154 = v142 + 1;
      *(v339 + 7) = *(v145 + 9);
      v339[0] = v153;
      if ( 0xCCCCCCCCCCCCCCCDLL * ((v139 - v138) >> 3) > v142 + 1 )
      {
        v155 = v144;
        v156 = v143;
        do
        {
          v161 = v138[v155 - 1];
          v162 = *&v138[v155 - 29];
          v163 = *&v138[v155 - 21];
          LODWORD(v14) = *&v138[v155 - 17];
          LODWORD(v16) = *&v138[v155 - 13];
          v164 = v138[v155 - 9];
          v165 = v138[v155 - 8];
          v166 = *&v138[v155 - 7];
          v167 = *&v138[v155 - 5];
          v168 = *&v138[v155];
          *(v338 + 7) = *&v138[v155 + 7];
          v338[0] = v168;
          if ( (v161 & 1) != (v152 & 1) )
          {
            if ( (v161 & 1) != 0 )
              goto LABEL_173;
            goto LABEL_165;
          }
          if ( (v164 & 1) != 0 )
          {
            if ( (v148 & 1) == 0 )
              goto LABEL_165;
            if ( (v165 & 1) == (v149 & 1) )
            {
              v169 = *&v16 <= *&v13;
              if ( *&v16 != *&v13 )
                goto LABEL_180;
              v169 = v163 <= v147;
              if ( v163 != v147 )
                goto LABEL_180;
              if ( v167 == v151 )
              {
                v169 = *&v14 <= *&v15;
LABEL_180:
                if ( v169 )
                  goto LABEL_173;
                goto LABEL_165;
              }
              if ( v167 >= v151 )
                goto LABEL_173;
            }
            else if ( (v165 & 1) == 0 )
            {
              goto LABEL_173;
            }
          }
          else if ( (v148 & 1) != 0 || v167 >= v151 )
          {
LABEL_173:
            v166 = v150;
            v162 = v146;
            v14 = v15;
            v16 = v13;
            v164 = v148;
            goto LABEL_166;
          }
LABEL_165:
          v157 = &v138[40 * v142];
          *v157 = v162;
          *(v157 + 2) = v163;
          *(v157 + 3) = v14;
          *(v157 + 4) = v16;
          v157[20] = v164;
          v157[21] = v165;
          *(v157 + 11) = v166;
          *(v157 + 6) = v167;
          v157[28] = v161;
          v158 = v338[0];
          *(v157 + 9) = *(v338 + 7);
          *(v157 + 29) = v158;
          v159 = v331 + v155;
          *(v159 - 29) = v146;
          *(v159 - 21) = v147;
          *(v159 - 17) = v15;
          *(v159 - 13) = v13;
          *(v159 - 9) = v148;
          *(v159 - 8) = v149;
          *(v159 - 7) = v150;
          *(v159 - 5) = v151;
          *(v159 - 1) = v152;
          v160 = v339[0];
          v149 = v165;
          v152 = v161;
          *(v159 + 7) = *(v339 + 7);
          *v159 = v160;
          v138 = v331;
          v139 = v332;
          v339[0] = v338[0];
          *(v339 + 7) = *(v338 + 7);
          v147 = v163;
          v151 = v167;
LABEL_166:
          ++v156;
          v155 += 40;
          v148 = v164;
          v13 = v16;
          v15 = v14;
          v146 = v162;
          v150 = v166;
        }
        while ( 0xCCCCCCCCCCCCCCCDLL * ((v139 - v138) >> 3) > v156 );
      }
      ++v143;
      v144 += 40;
      ++v142;
      if ( 0xCCCCCCCCCCCCCCCDLL * ((v139 - v138) >> 3) > v154 )
        continue;
      break;
    }
    v140 = v328;
    v141 = v329;
LABEL_187:
    if ( v141 != v140 )
    {
      v170 = 0;
      v171 = 1;
      v172 = 69;
      while ( 1 )
      {
        v173 = &v140[40 * v170];
        v174 = *v173;
        v175 = *(v173 + 2);
        LODWORD(v13) = *(v173 + 3);
        LODWORD(v14) = *(v173 + 4);
        v176 = v173[20];
        v177 = v173[21];
        v178 = *(v173 + 11);
        v179 = *(v173 + 6);
        v180 = v173[28];
        v181 = *(v173 + 29);
        v182 = v170 + 1;
        *(v337 + 7) = *(v173 + 9);
        v337[0] = v181;
        if ( 0xCCCCCCCCCCCCCCCDLL * ((v141 - v140) >> 3) > v170 + 1 )
          break;
LABEL_189:
        ++v171;
        v172 += 40;
        ++v170;
        if ( 0xCCCCCCCCCCCCCCCDLL * ((v141 - v140) >> 3) <= v182 )
          goto LABEL_214;
      }
      v183 = v172;
      v184 = v171;
      while ( 2 )
      {
        v189 = v140[v183 - 1];
        v190 = *&v140[v183 - 29];
        v191 = *&v140[v183 - 21];
        LODWORD(v16) = *&v140[v183 - 17];
        LODWORD(v15) = *&v140[v183 - 13];
        v192 = v140[v183 - 9];
        v193 = v140[v183 - 8];
        v194 = *&v140[v183 - 7];
        v195 = *&v140[v183 - 5];
        v196 = *&v140[v183];
        *(v336 + 7) = *&v140[v183 + 7];
        v336[0] = v196;
        if ( (v189 & 1) == (v180 & 1) )
        {
          if ( (v192 & 1) != 0 )
          {
            if ( (v176 & 1) != 0 )
            {
              if ( (v193 & 1) == (v177 & 1) )
              {
                v197 = *&v15 <= *&v14;
                if ( *&v15 == *&v14 )
                {
                  v197 = v191 <= v175;
                  if ( v191 == v175 )
                  {
                    if ( v195 != v179 )
                    {
                      if ( v195 >= v179 )
                        goto LABEL_200;
                      break;
                    }
                    v197 = *&v16 <= *&v13;
                  }
                }
                if ( v197 )
                  goto LABEL_200;
              }
              else if ( (v193 & 1) == 0 )
              {
                goto LABEL_200;
              }
            }
          }
          else if ( (v176 & 1) != 0 || v195 >= v179 )
          {
LABEL_200:
            v194 = v178;
            v192 = v176;
            v15 = v14;
            v16 = v13;
            v190 = v174;
LABEL_193:
            ++v184;
            v183 += 40;
            v174 = v190;
            v13 = v16;
            v14 = v15;
            v176 = v192;
            v178 = v194;
            if ( 0xCCCCCCCCCCCCCCCDLL * ((v141 - v140) >> 3) <= v184 )
              goto LABEL_189;
            continue;
          }
        }
        else if ( (v189 & 1) != 0 )
        {
          goto LABEL_200;
        }
        break;
      }
      v185 = &v140[40 * v170];
      *v185 = v190;
      *(v185 + 2) = v191;
      *(v185 + 3) = v16;
      *(v185 + 4) = v15;
      v185[20] = v192;
      v185[21] = v193;
      *(v185 + 11) = v194;
      *(v185 + 6) = v195;
      v185[28] = v189;
      v186 = v336[0];
      *(v185 + 9) = *(v336 + 7);
      *(v185 + 29) = v186;
      v187 = v328 + v183;
      *(v187 - 29) = v174;
      *(v187 - 21) = v175;
      *(v187 - 17) = v13;
      *(v187 - 13) = v14;
      *(v187 - 9) = v176;
      *(v187 - 8) = v177;
      *(v187 - 7) = v178;
      *(v187 - 5) = v179;
      *(v187 - 1) = v180;
      v188 = v337[0];
      v177 = v193;
      v175 = v191;
      *(v187 + 7) = *(v337 + 7);
      *v187 = v188;
      v140 = v328;
      v141 = v329;
      v337[0] = v336[0];
      *(v337 + 7) = *(v336 + 7);
      v180 = v189;
      v179 = v195;
      goto LABEL_193;
    }
LABEL_214:
    v198 = v325;
    v321 = 0;
    v322 = 0;
    v199 = v326 - v325;
    v320 = 0;
    if ( v326 == v325 )
    {
      v203 = addAll(&v320, 0, a3, a6 & 1);
      goto LABEL_221;
    }
    if ( 0xCCCCCCCCCCCCCCCDLL * (v199 >> 3) > 0x666666666666666LL )
      goto LABEL_347;
    v200 = ___Znwm(v326 - v325);
    v201 = v200;
    v321 = v200;
    v322 = &v200[8 * (v199 >> 3)];
    v320 = v200;
    if ( v199 < 1 )
    {
      v202 = v200;
    }
    else
    {
      __memcpy(v200, v198, v199);
      v202 = &v201[40 * (v199 / 0x28uLL)];
    }
    v321 = v202;
    v203 = addAll(&v320, 0, a3, a6 & 1);
    v321 = v201;
    ___ZdlPv(v201);
LABEL_221:
    v204 = v331;
    v318 = 0;
    v319 = 0;
    v317 = 0;
    v205 = v332 - v331;
    if ( v332 == v331 )
    {
      v209 = addAll(&v317, 0, a3, a6 & 1);
      goto LABEL_228;
    }
    if ( 0xCCCCCCCCCCCCCCCDLL * (v205 >> 3) > 0x666666666666666LL )
      goto LABEL_347;
    v206 = ___Znwm(v332 - v331);
    v207 = v206;
    v318 = v206;
    v319 = &v206[8 * (v205 >> 3)];
    v317 = v206;
    if ( v205 < 1 )
    {
      v208 = v206;
    }
    else
    {
      __memcpy(v206, v204, v205);
      v208 = &v207[40 * (v205 / 0x28uLL)];
    }
    v318 = v208;
    v209 = addAll(&v317, 0, a3, a6 & 1);
    v318 = v207;
    ___ZdlPv(v207);
LABEL_228:
    v210 = v328;
    v315 = 0;
    v316 = 0;
    v314 = 0;
    v211 = v329 - v328;
    if ( v329 == v328 )
    {
      v215 = addAll(&v314, 0, a3, a6 & 1);
      goto LABEL_235;
    }
    if ( 0xCCCCCCCCCCCCCCCDLL * (v211 >> 3) > 0x666666666666666LL )
      goto LABEL_347;
    v212 = ___Znwm(v329 - v328);
    v213 = v212;
    v315 = v212;
    v316 = &v212[8 * (v211 >> 3)];
    v314 = v212;
    if ( v211 < 1 )
    {
      v214 = v212;
    }
    else
    {
      __memcpy(v212, v210, v211);
      v214 = &v213[40 * (v211 / 0x28uLL)];
    }
    v315 = v214;
    v215 = addAll(&v314, 0, a3, a6 & 1);
    v315 = v213;
    ___ZdlPv(v213);
LABEL_235:
    v216 = v325;
    v313 = v215;
    v310 = v209;
    v217 = v326 - v325;
    if ( v326 == v325 )
    {
      v219 = 0;
      v220 = 0;
      goto LABEL_241;
    }
    if ( 0xCCCCCCCCCCCCCCCDLL * (v217 >> 3) > 0x666666666666666LL )
LABEL_347:
      __abort();
    v218 = ___Znwm(v326 - v325);
    v219 = v218;
    if ( v217 < 1 )
    {
      v220 = v218;
    }
    else
    {
      __memcpy(v218, v216, v217);
      v220 = &v219[40 * (v217 / 0x28uLL)];
    }
LABEL_241:
    v221 = v203;
    v222 = 0xCCCCCCCCCCCCCCCDLL * ((v220 - v219) >> 3);
    if ( v222 > v203 )
    {
      v224 = *(a3 + 8);
      v223 = *(a3 + 12);
      while ( 1 )
      {
        v227 = *&v219[40 * v221];
        if ( v223 == v224 )
          break;
        v225 = v224;
LABEL_244:
        v226 = *a3;
        ++v221;
        *(a3 + 12) = v223 + 1;
        v226[v223] = v227;
        v224 = v225;
        ++v223;
        if ( v221 == v222 )
          goto LABEL_268;
      }
      if ( 2 * v224 )
        v225 = 2 * v224;
      else
        v225 = 5;
      if ( v224 >= v225 )
      {
        v225 = v224;
      }
      else
      {
        if ( v225 >> 61 )
          v228 = -1;
        else
          v228 = 8LL * v225;
        v229 = ___Znam(v228);
        v230 = *a3;
        v231 = (v224 - 1);
        v232 = v229;
        if ( v224 >= 1 )
        {
          v233 = v231 + 1;
          if ( (v231 + 1) < 4 )
          {
            v234 = v224;
            v235 = v229;
            goto LABEL_262;
          }
          v236 = v231;
          if ( v229 < &v230[v236 + 1] )
          {
            v169 = v229 + v236 * 8 + 8 > v230;
            v234 = v224;
            v235 = v229;
            if ( v169 )
              goto LABEL_352;
          }
          v237 = v233 & 0x1FFFFFFFCLL;
          v238 = (v229 + 16);
          v234 = v224 - (v233 & 0xFFFFFFFC);
          v239 = &v230[v237];
          v235 = (v229 + v237 * 8);
          v240 = (v230 + 2);
          v241 = v233 & 0x1FFFFFFFCLL;
          do
          {
            v242 = *(v240 - 1);
            v243 = *v240;
            v241 -= 4;
            v240 += 2;
            *(v238 - 1) = v242;
            *v238 = v243;
            v238 += 2;
          }
          while ( v241 );
          v230 = v239;
          if ( v233 != (v233 & 0x1FFFFFFFCLL) )
          {
LABEL_352:
            do
            {
LABEL_262:
              v244 = *v230++;
              --v234;
              *v235++ = v244;
            }
            while ( v234 > 0 );
          }
          v230 = *a3;
        }
        if ( v230 )
        {
          ___ZdaPv(v230);
          v224 = *(a3 + 12);
        }
        *a3 = v232;
        *(a3 + 8) = v225;
      }
      v223 = v224;
      goto LABEL_244;
    }
LABEL_268:
    if ( v219 )
      ___ZdlPv(v219);
    v245 = v331;
    v246 = v332 - v331;
    if ( v332 == v331 )
    {
      v248 = 0;
      v249 = 0;
    }
    else
    {
      if ( 0xCCCCCCCCCCCCCCCDLL * (v246 >> 3) > 0x666666666666666LL )
        goto LABEL_347;
      v247 = ___Znwm(v332 - v331);
      v248 = v247;
      if ( v246 < 1 )
      {
        v249 = v247;
      }
      else
      {
        __memcpy(v247, v245, v246);
        v249 = &v248[40 * (v246 / 0x28uLL)];
      }
    }
    v250 = v310;
    v251 = 0xCCCCCCCCCCCCCCCDLL * ((v249 - v248) >> 3);
    if ( v251 > v310 )
    {
      v253 = *(a3 + 8);
      v252 = *(a3 + 12);
      while ( 1 )
      {
        v256 = *&v248[40 * v250];
        if ( v252 == v253 )
          break;
        v254 = v253;
LABEL_279:
        v255 = *a3;
        ++v250;
        *(a3 + 12) = v252 + 1;
        v255[v252] = v256;
        v253 = v254;
        ++v252;
        if ( v250 == v251 )
          goto LABEL_303;
      }
      if ( 2 * v253 )
        v254 = 2 * v253;
      else
        v254 = 5;
      if ( v253 >= v254 )
      {
        v254 = v253;
      }
      else
      {
        if ( v254 >> 61 )
          v257 = -1;
        else
          v257 = 8LL * v254;
        v258 = ___Znam(v257);
        v259 = *a3;
        v260 = (v253 - 1);
        v261 = v258;
        if ( v253 >= 1 )
        {
          v262 = v260 + 1;
          if ( (v260 + 1) < 4 )
          {
            v263 = v253;
            v264 = v258;
            goto LABEL_297;
          }
          v265 = v260;
          if ( v258 < &v259[v265 + 1] )
          {
            v169 = v258 + v265 * 8 + 8 > v259;
            v263 = v253;
            v264 = v258;
            if ( v169 )
              goto LABEL_353;
          }
          v266 = v262 & 0x1FFFFFFFCLL;
          v267 = (v258 + 16);
          v263 = v253 - (v262 & 0xFFFFFFFC);
          v268 = &v259[v266];
          v264 = (v258 + v266 * 8);
          v269 = (v259 + 2);
          v270 = v262 & 0x1FFFFFFFCLL;
          do
          {
            v271 = *(v269 - 1);
            v272 = *v269;
            v270 -= 4;
            v269 += 2;
            *(v267 - 1) = v271;
            *v267 = v272;
            v267 += 2;
          }
          while ( v270 );
          v259 = v268;
          if ( v262 != (v262 & 0x1FFFFFFFCLL) )
          {
LABEL_353:
            do
            {
LABEL_297:
              v273 = *v259++;
              --v263;
              *v264++ = v273;
            }
            while ( v263 > 0 );
          }
          v259 = *a3;
        }
        if ( v259 )
        {
          ___ZdaPv(v259);
          v253 = *(a3 + 12);
        }
        *a3 = v261;
        *(a3 + 8) = v254;
      }
      v252 = v253;
      goto LABEL_279;
    }
LABEL_303:
    if ( v248 )
      ___ZdlPv(v248);
    v274 = v328;
    v275 = v329 - v328;
    if ( v329 == v328 )
    {
      v277 = 0;
      v278 = 0;
    }
    else
    {
      if ( 0xCCCCCCCCCCCCCCCDLL * (v275 >> 3) > 0x666666666666666LL )
        goto LABEL_347;
      v276 = ___Znwm(v329 - v328);
      v277 = v276;
      if ( v275 < 1 )
      {
        v278 = v276;
      }
      else
      {
        __memcpy(v276, v274, v275);
        v278 = &v277[40 * (v275 / 0x28uLL)];
      }
    }
    v279 = v313;
    v280 = 0xCCCCCCCCCCCCCCCDLL * ((v278 - v277) >> 3);
    if ( v280 > v313 )
    {
      v282 = *(a3 + 8);
      v281 = *(a3 + 12);
      while ( 1 )
      {
        v285 = *&v277[40 * v279];
        if ( v281 == v282 )
          break;
        v283 = v282;
LABEL_314:
        v284 = *a3;
        ++v279;
        *(a3 + 12) = v281 + 1;
        v284[v281] = v285;
        v282 = v283;
        ++v281;
        if ( v279 == v280 )
          goto LABEL_338;
      }
      if ( 2 * v282 )
        v283 = 2 * v282;
      else
        v283 = 5;
      if ( v282 >= v283 )
      {
        v283 = v282;
      }
      else
      {
        if ( v283 >> 61 )
          v286 = -1;
        else
          v286 = 8LL * v283;
        v287 = ___Znam(v286);
        v288 = *a3;
        v289 = (v282 - 1);
        v290 = v287;
        if ( v282 >= 1 )
        {
          v291 = v289 + 1;
          if ( (v289 + 1) < 4 )
          {
            v292 = v282;
            v293 = v287;
            goto LABEL_332;
          }
          v294 = v289;
          if ( v287 < &v288[v294 + 1] )
          {
            v169 = v287 + v294 * 8 + 8 > v288;
            v292 = v282;
            v293 = v287;
            if ( v169 )
              goto LABEL_354;
          }
          v295 = v291 & 0x1FFFFFFFCLL;
          v296 = (v287 + 16);
          v292 = v282 - (v291 & 0xFFFFFFFC);
          v297 = &v288[v295];
          v293 = (v287 + v295 * 8);
          v298 = (v288 + 2);
          v299 = v291 & 0x1FFFFFFFCLL;
          do
          {
            v300 = *(v298 - 1);
            v301 = *v298;
            v299 -= 4;
            v298 += 2;
            *(v296 - 1) = v300;
            *v296 = v301;
            v296 += 2;
          }
          while ( v299 );
          v288 = v297;
          if ( v291 != (v291 & 0x1FFFFFFFCLL) )
          {
LABEL_354:
            do
            {
LABEL_332:
              v302 = *v288++;
              --v292;
              *v293++ = v302;
            }
            while ( v292 > 0 );
          }
          v288 = *a3;
        }
        if ( v288 )
        {
          ___ZdaPv(v288);
          v282 = *(a3 + 12);
        }
        *a3 = v290;
        *(a3 + 8) = v283;
      }
      v281 = v282;
      goto LABEL_314;
    }
LABEL_338:
    if ( v277 )
      ___ZdlPv(v277);
  }
  String::format(v324, "Regular Quests by type: Heroes: %i, GameModes: %i", v303, StatusReg);
  String::~String(v324);
  String::format(v323, "Premium Quests by type: Heroes: %i, GameModes: %i", v304, v306);
  String::~String(v323);
  if ( v325 )
  {
    v326 = v325;
    ___ZdlPv(v325);
  }
  if ( v328 )
  {
    v329 = v328;
    ___ZdlPv(v328);
  }
  if ( v331 )
  {
    v332 = v331;
    ___ZdlPv(v331);
  }
}
// 636DF0: variable 'v11' is possibly undefined
// 6377AC: variable 'v16' is possibly undefined
// 6377B0: variable 'v14' is possibly undefined
// 637828: variable 'v15' is possibly undefined
// 63782C: variable 'v13' is possibly undefined
// 63831C: variable 'v303' is possibly undefined
// 63833C: variable 'v304' is possibly undefined
// 63833C: variable 'v306' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000065164C) ----------------------------------------------------
__int64 __fastcall QuestsPopup::findQuestWithHero(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int CurrentBrawlPassSeason; // w21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  _DWORD *BrawlPassSeasonData; // x0
  bool v12; // w10
  __int64 *v13; // x9
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x10
  __int64 result; // x0
  __int64 v18; // x11
  __int64 v19; // x10
  __int64 v20; // x11

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
  v8 = HomeMode::getInstance();
  v9 = LogicHomeMode::getHome(*(v8 + 48));
  v10 = LogicClientHome::getPlayerData(v9);
  BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(v10, CurrentBrawlPassSeason);
  if ( BrawlPassSeasonData )
    v12 = *(BrawlPassSeasonData + 24) != 0;
  else
    v12 = 0;
  v13 = *(a1 + 192);
  v14 = *(v13 + 3);
  if ( v14 < 1 )
    return 0;
  v15 = *v13;
  if ( v12 )
  {
    v16 = 0;
    while ( 1 )
    {
      result = *(v15 + 8 * v16);
      v18 = *(result + 336);
      if ( v18 )
      {
        if ( *(v18 + 48) == a2 )
          break;
      }
      if ( ++v16 >= v14 )
        return 0;
    }
  }
  else
  {
    v19 = 0;
    while ( 1 )
    {
      result = *(v15 + 8 * v19);
      v20 = *(result + 336);
      if ( v20 )
      {
        if ( *(v20 + 48) == a2 && !*(v20 + 40) )
          break;
      }
      if ( ++v19 >= v14 )
        return 0;
    }
  }
  return result;
}

//----- (0000000000680CD8) ----------------------------------------------------
// Alternative name is '_ZN11QuestsPopupC1Ev'
__int64 __fastcall QuestsPopup::QuestsPopup(__int64 a1)
{
  __int64 v2; // x20
  __int64 MovieClip; // x21
  __int64 v4; // x20
  float v5; // s0
  float v6; // s2
  __int64 v7; // x0
  float32x4_t *MovieClipByName; // x0
  __int64 v9; // x20
  float v10; // s2
  float v11; // s0
  float v12; // s0
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int CurrentBrawlPassSeason; // w21
  _DWORD v20[4]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v21[16]; // [xsp+18h] [xbp-88h] BYREF
  _DWORD v22[4]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v23[16]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v24[16]; // [xsp+48h] [xbp-58h] BYREF
  __int64 v25; // [xsp+58h] [xbp-48h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v24, "sc/ui.sc");
  String::String(v23, "quests_popup");
  DropGUIContainer::DropGUIContainer(a1, v24, v23);
  String::~String(v23);
  String::~String(v24);
  *(a1 + 248) = -1;
  *a1 = off_D31DF8;
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *(a1 + 232) = 0;
  *(a1 + 240) = 0;
  *(a1 + 252) = 0;
  *(a1 + 200) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 96) = &off_D31F80;
  *(a1 + 256) = 0;
  *(a1 + 264) = 0;
  v2 = ___Znwm(0x58u);
  MovieClip = GUIContainer::getMovieClip(a1);
  String::String(v22, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7729);
  String::String(v21, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7729);
  String::String(v20, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7729);
  ListContainer::ListContainer(v2, MovieClip, 2, 3, 2, v22, v21, v20);
  *(a1 + 184) = v2;
  String::~String(v20);
  String::~String(v21);
  String::~String(v22);
  ScrollArea::includeLeadingEmptySpace(*(*(a1 + 184) + 8LL), 1);
  v4 = *(*(a1 + 184) + 8LL);
  v5 = DisplayObject::getY(v4);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v6 = 0.1;
  else
    v6 = *(Stage::sm_pInstance + 324);
  DisplayObject::setY(
    v4,
    v5
  + ((576.0 - (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v6))) * 0.5));
  *(*(*(a1 + 184) + 8LL) + 552LL) = 0;
  v7 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v7, "center_bg_bottom");
  v9 = MovieClipByName;
  v10 = *(Stage::sm_pInstance + 324);
  if ( v10 == 0.0 )
    v10 = 0.1;
  v11 = *(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60);
  DisplayObject::setSize(
    MovieClipByName,
    v11 + ((*(Stage::sm_pInstance + 484) - (v11 / v10)) + 2.0),
    *(Stage::sm_pInstance + 488));
  v12 = DisplayObject::getX(v9);
  DisplayObject::setX(v9, v12 + ((*(Stage::sm_pInstance + 64) - *(Stage::sm_pInstance + 60)) * 0.5));
  v13 = GUIContainer::getMovieClip(a1);
  v14 = MovieClip::getMovieClipByName(v13, "bg_pattern");
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
  if ( CurrentBrawlPassSeason >= MovieClip::getTotalFrames(v14) )
    MovieClip::stop(v14);
  else
    MovieClip::gotoAndStopFrameIndex(v14, CurrentBrawlPassSeason);
  return QuestsPopup::refresh(a1);
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D31DF8: using guessed type void (__fastcall *off_D31DF8[2])(QuestsPopup *__hidden this);
// D31F80: using guessed type __int64 (__fastcall *off_D31F80)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000006B6F48) ----------------------------------------------------
__int64 __fastcall QuestsPopup::refreshHiliteStates(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x21
  __int64 *v4; // x24
  __int64 v5; // x8
  __int64 v6; // x9
  int v7; // w9
  int v8; // w10
  int v9; // w8

  v1 = *(result + 192);
  if ( *(v1 + 12) >= 1 )
  {
    v2 = result;
    v3 = 0;
    do
    {
      v4 = *(*v1 + 8 * v3);
      result = MovieClip::getMovieClipByName(v4[12], "highlight");
      if ( result )
      {
        *(result + 8) = 0;
        v5 = v4[43];
        v6 = *(v5 + 240);
        if ( v6 && v6 == *(v4[42] + 48) )
          *(result + 8) = 1;
        v7 = *(v5 + 248);
        if ( v7 != -1 )
        {
          v8 = *(v4[42] + 56);
          if ( v8 != -1 )
          {
            if ( v7 == v8 || *(v5 + 252) && (v7 != 6 ? (v9 = -1) : (v9 = 9), v9 == v8) )
              *(result + 8) = 1;
          }
        }
      }
      v1 = *(v2 + 192);
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
  }
  return result;
}

//----- (00000000006B8B34) ----------------------------------------------------
// Alternative name is '_ZN11QuestsPopupD1Ev'
double __fastcall QuestsPopup::~QuestsPopup(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x0
  __int64 v4; // x0

  *a1 = off_D31DF8;
  *(a1 + 96) = &off_D31F80;
  QuestsPopup::destroyItems(a1);
  v2 = *(a1 + 264);
  if ( v2 )
  {
    QuestData::destruct(v2);
    v3 = *(a1 + 264);
    if ( v3 )
      ___ZdlPv(v3);
    *(a1 + 264) = 0;
  }
  v4 = *(a1 + 184);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *(a1 + 232) = 0;
  *(a1 + 240) = 0;
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *(a1 + 252) = 0;
  *(a1 + 248) = -1;
  *(a1 + 200) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 256) = 0;
  *(a1 + 264) = 0;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D31DF8: using guessed type void (__fastcall *off_D31DF8[2])(QuestsPopup *__hidden this);
// D31F80: using guessed type __int64 (__fastcall *off_D31F80)(GUIContainer *__hidden this);

//----- (000000000072DA50) ----------------------------------------------------
__int64 __fastcall QuestsPopup::setHiliteStates(__int64 result, __int64 a2, int a3, char a4)
{
  __int64 v4; // x8
  __int64 v5; // x19
  __int64 v6; // x21
  __int64 *v7; // x24
  __int64 v8; // x8
  __int64 v9; // x9
  int v10; // w9
  int v11; // w10
  int v12; // w8

  v4 = *(result + 192);
  *(result + 240) = a2;
  *(result + 248) = a3;
  *(result + 252) = a4 & 1;
  if ( *(v4 + 12) >= 1 )
  {
    v5 = result;
    v6 = 0;
    do
    {
      v7 = *(*v4 + 8 * v6);
      result = MovieClip::getMovieClipByName(v7[12], "highlight");
      if ( result )
      {
        *(result + 8) = 0;
        v8 = v7[43];
        v9 = *(v8 + 240);
        if ( v9 && v9 == *(v7[42] + 48) )
          *(result + 8) = 1;
        v10 = *(v8 + 248);
        if ( v10 != -1 )
        {
          v11 = *(v7[42] + 56);
          if ( v11 != -1 )
          {
            if ( v10 == v11 || *(v8 + 252) && (v10 != 6 ? (v12 = -1) : (v12 = 9), v12 == v11) )
              *(result + 8) = 1;
          }
        }
      }
      v4 = *(v5 + 192);
      ++v6;
    }
    while ( v6 < *(v4 + 12) );
  }
  return result;
}

//----- (0000000000947324) ----------------------------------------------------
void __fastcall QuestsPopup::update(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x20
  __int64 v7; // x0
  __int64 v8; // x0
  int v9; // w22
  unsigned __int64 v10; // x21
  unsigned __int64 NativeTime; // x0
  int v12; // w27
  int IntValue; // w22
  unsigned __int64 v14; // x21
  unsigned __int64 v15; // x0
  float PassedTimeMs; // s9
  int v17; // w21
  unsigned __int64 v18; // x23
  unsigned __int64 v19; // x0
  float v20; // s0
  __int64 v21; // x0
  float v22; // s8
  int v23; // w23
  __int64 MovieClipByName; // x0
  __int64 v25; // x0
  __int64 v26; // x22
  bool v27; // w22
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  int v31; // w24
  __int64 v32; // x0
  __int64 v33; // x21
  __int64 v34; // x23
  char v35; // w2
  __int64 v36; // x24
  __int64 v37; // x23
  __int64 v38; // x22
  __int64 v39; // x0
  __int64 v40; // x0
  float v41; // s2
  float v42; // s9
  float v43; // s8
  long double Width; // q0
  float v45; // s9
  long double v46; // q0
  long double v47; // q0
  float v48; // s10
  long double v49; // q0
  long double v50; // q0
  float v51; // s8
  long double v52; // q0
  long double v53; // q0
  float v54; // s9
  long double v55; // q0
  __int64 ActiveEventForSlot; // x21
  __int64 v57; // x19
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 PlayerData; // x0
  int v61; // w21
  unsigned __int64 v62; // x20
  unsigned __int64 v63; // x0
  int v64; // w24
  __int64 v65; // x0
  __int64 v66; // x20
  void *String; // x21
  __int64 FutureEventForSlot; // x0
  __int64 v69; // x0
  __int64 v70; // x22
  void *v71; // x23
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 v74; // x19
  int v75[4]; // [xsp+8h] [xbp-118h] BYREF
  _BYTE v76[16]; // [xsp+18h] [xbp-108h] BYREF
  _BYTE v77[16]; // [xsp+28h] [xbp-F8h] BYREF
  _BYTE v78[16]; // [xsp+38h] [xbp-E8h] BYREF
  _BYTE v79[16]; // [xsp+48h] [xbp-D8h] BYREF
  _BYTE v80[16]; // [xsp+58h] [xbp-C8h] BYREF
  _BYTE v81[16]; // [xsp+68h] [xbp-B8h] BYREF
  __int64 v82; // [xsp+78h] [xbp-A8h] BYREF
  int v83[4]; // [xsp+80h] [xbp-A0h] BYREF
  int v84[4]; // [xsp+90h] [xbp-90h] BYREF
  __int64 v85; // [xsp+A0h] [xbp-80h]

  v85 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  (*(**(a1 + 184) + 16LL))(*(a1 + 184));
  v2 = *(a1 + 192);
  if ( v2 && *(v2 + 12) >= 1 )
  {
    v3 = 0;
    do
    {
      QuestItem::update(*(*v2 + 8 * v3));
      v2 = *(a1 + 192);
      ++v3;
    }
    while ( v3 < *(v2 + 12) );
  }
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  v7 = HomeMode::getInstance();
  v8 = LogicHomeMode::getHome(*(v7 + 48));
  v9 = *(LogicClientHome::getPlayerData(v8) + 184);
  v10 = *(MessageManager::sm_pInstance + 240);
  NativeTime = xTimer::getNativeTime();
  v12 = v9 - (xTimer::getPassedTimeMs(v10, NativeTime) * 0.001);
  IntValue = LogicConfData::getIntValue(ConfData, 47, 0);
  v14 = *(MessageManager::sm_pInstance + 216);
  v15 = xTimer::getNativeTime();
  PassedTimeMs = xTimer::getPassedTimeMs(v14, v15);
  v17 = LogicConfData::getIntValue(ConfData, 48, 0);
  v18 = *(MessageManager::sm_pInstance + 216);
  v19 = xTimer::getNativeTime();
  v20 = xTimer::getPassedTimeMs(v18, v19);
  v21 = *(a1 + 200);
  v22 = v20;
  if ( v21 )
  {
    v23 = IntValue - (PassedTimeMs * 0.001);
    MovieClipByName = MovieClip::getMovieClipByName(v21, "quest_category");
    v25 = MovieClip::getMovieClipByName(MovieClipByName, "group_header");
    v26 = MovieClip::getMovieClipByName(v25, "quest_timer");
    TimeUtil::getTimeString(v23 & ~(v23 >> 31), 1, 0, v84);
    MovieClip::setText(v26, "timer_txt", v84);
    String::~String(v84);
    v27 = 0;
    if ( v12 > v23 )
      v27 = v12 > 86400 || v23 > 0;
    v28 = MovieClip::getMovieClipByName(*(a1 + 200), "quest_category");
    v29 = MovieClip::getMovieClipByName(v28, "group_header");
    *(MovieClip::getMovieClipByName(v29, "quest_timer") + 8) = v27;
  }
  v30 = *(a1 + 216);
  if ( v30 )
  {
    v31 = v17 - (v22 * 0.001);
    v32 = MovieClip::getMovieClipByName(v30, "quest_category");
    v33 = MovieClip::getMovieClipByName(v32, "group_header");
    v34 = MovieClip::getMovieClipByName(v33, "quest_timer");
    TimeUtil::getTimeString(v31 & ~(v31 >> 31), 1, 0, v83);
    MovieClip::setText(v34, "timer_txt", v83);
    String::~String(v83);
    v35 = LogicConfData::getIntValue(ConfData, 50, 0) > 0;
    MovieClip::setChildVisible(v33, "quest_timer", v35);
    v36 = MovieClip::getMovieClipByName(v33, "quest_header");
    v37 = MovieClip::getMovieClipByName(v33, "quest_timer");
    v38 = ___Znwm(0x10u);
    Rect::Rect(v38);
    v39 = MovieClip::getMovieClipByName(*(a1 + 216), "quest_category");
    v40 = MovieClip::getMovieClipByName(v39, "bgr");
    DisplayObject::getGlobalBounds(v40, v38, 0);
    v41 = 0.1;
    if ( *(Stage::sm_pInstance + 324) != 0.0 )
      v41 = *(Stage::sm_pInstance + 324);
    v42 = fmaxf(*v38, 20.0);
    v43 = fminf(
            *(v38 + 8),
            (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v41)) + -20.0);
    if ( v42 == 20.0 )
    {
      Width = DisplayObject::getWidth(v37);
      v45 = v43 - *&Width;
      v46 = DisplayObject::getWidth(v36);
      if ( (v45 - *&v46) <= 20.0 )
      {
        v53 = DisplayObject::getWidth(v37);
        v54 = v43 - *&v53;
        v55 = DisplayObject::getWidth(v36);
        v42 = v54 - *&v55;
      }
      else
      {
        v42 = 20.0;
      }
    }
    else
    {
      v47 = DisplayObject::getWidth(v36);
      v48 = *&v47 + v42;
      v49 = DisplayObject::getWidth(v37);
      if ( v43 <= (v48 + *&v49) )
      {
        v50 = DisplayObject::getWidth(v36);
        v51 = *&v50 + v42;
        v52 = DisplayObject::getWidth(v37);
        v43 = v51 + *&v52;
      }
    }
    v82 = 0;
    DisplayObject::globalToLocal(v33, &v82 + 1, &v82, v42, 0.0);
    DisplayObject::setX(v36, *(&v82 + 1));
    DisplayObject::globalToLocal(v33, &v82 + 1, &v82, v43, 0.0);
    DisplayObject::setX(v37, *(&v82 + 1));
    Rect::~Rect(v38);
    ___ZdlPv(v38);
  }
  if ( *(a1 + 208) )
  {
    ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, 7);
    v57 = MovieClip::getMovieClipByName(*(a1 + 208), "quest_category");
    v58 = HomeMode::getInstance();
    v59 = LogicHomeMode::getHome(*(v58 + 48));
    PlayerData = LogicClientHome::getPlayerData(v59);
    if ( ActiveEventForSlot && (LogicDailyData::hasRelatedQuest(PlayerData, ActiveEventForSlot) & 1) != 0 )
    {
      v61 = *(ActiveEventForSlot + 12);
      v62 = *(MessageManager::sm_pInstance + 216);
      v63 = xTimer::getNativeTime();
      v64 = v61 - (xTimer::getPassedTimeMs(v62, v63) * 0.001);
      v65 = MovieClip::getMovieClipByName(v57, "group_header");
      v66 = MovieClip::getMovieClipByName(v65, "quest_timer");
      String = StringTable::getString("TID_QUESTS_BATCH_EXPIRES_IN");
      String::String(v80, "<time>");
      String::String(v79, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7729);
      String::replace(String, v80, v79, v81);
      MovieClip::setText(v66, "timer_label_txt", v81);
      String::~String(v81);
      String::~String(v79);
      String::~String(v80);
    }
    else
    {
      FutureEventForSlot = LogicConfData::getFutureEventForSlot(ConfData, 7);
      if ( FutureEventForSlot )
      {
        v64 = *(FutureEventForSlot + 8);
        v69 = MovieClip::getMovieClipByName(v57, "group_header");
        v70 = MovieClip::getMovieClipByName(v69, "quest_timer");
        v71 = StringTable::getString("TID_QUESTS_THIS_BATCH_IN");
        String::String(v77, "<time>");
        String::String(v76, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7729);
        String::replace(v71, v77, v76, v78);
        MovieClip::setText(v70, "timer_label_txt", v78);
        String::~String(v78);
        String::~String(v76);
        String::~String(v77);
        v72 = MovieClip::getMovieClipByName(v57, "group_header");
        *(MovieClip::getMovieClipByName(v72, "quest_timer") + 8) = v12 > v64;
      }
      else
      {
        v64 = 0;
      }
    }
    v73 = MovieClip::getMovieClipByName(v57, "group_header");
    v74 = MovieClip::getMovieClipByName(v73, "quest_timer");
    TimeUtil::getTimeString(v64 & ~(v64 >> 31), 1, 0, v75);
    MovieClip::setText(v74, "timer_txt", v75);
    String::~String(v75);
  }
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
