//
// Group: HomePage
// Total functions: 117
//

//----- (000000000018F10C) ----------------------------------------------------
bool __fastcall HomePage::isChampionshipChallenge(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 560);
  return v1 && (*(v1 + 4) - 20) < 5;
}

//----- (000000000019021C) ----------------------------------------------------
__int64 HomePage::getOwnAvatar()
{
  HomeMode::getInstance();
  return HomeMode::getPlayerAvatar();
}

//----- (0000000000194B5C) ----------------------------------------------------
__int64 __fastcall HomePage::refreshTeamMemberSpeechBubbles(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  bool isSpeechBubbleClickable; // w8
  __int64 v7; // x0
  bool v8; // w8
  __int64 result; // x0
  char v10; // w8

  v2 = a1[41];
  if ( v2 )
    HomePageTeamMember::refreshSpeechBubbleInternal(v2, 0);
  v3 = a1[42];
  if ( v3 )
    HomePageTeamMember::refreshSpeechBubbleInternal(v3, 0);
  v4 = a1[43];
  if ( v4 )
    HomePageTeamMember::refreshSpeechBubbleInternal(v4, 0);
  v5 = a1[41];
  if ( v5 )
    isSpeechBubbleClickable = HomePageTeamMember::isSpeechBubbleClickable(v5);
  else
    isSpeechBubbleClickable = 0;
  *(a1[54] + 64LL) = isSpeechBubbleClickable;
  v7 = a1[42];
  if ( v7 )
    v8 = HomePageTeamMember::isSpeechBubbleClickable(v7);
  else
    v8 = 0;
  *(a1[55] + 64LL) = v8;
  result = a1[43];
  if ( result )
  {
    result = HomePageTeamMember::isSpeechBubbleClickable(result);
    v10 = result & 1;
  }
  else
  {
    v10 = 0;
  }
  *(a1[56] + 64LL) = v10;
  return result;
}

//----- (00000000001A2E5C) ----------------------------------------------------
__int64 HomePage::isBattlePreventedDueMaintenance()
{
  __int64 Instance; // x0
  __int64 v1; // x19
  float v2; // s1
  void *String; // x0
  float v5[2]; // [xsp+8h] [xbp-8h] BYREF

  Instance = GameStateManager::getInstance();
  if ( (GameStateManager::isServerShuttingDown(Instance) & 1) == 0 )
    return 0;
  if ( GUI::getInstance() )
  {
    v1 = GUI::getInstance();
    v5[0] = GUI::getDefaultFloaterPos();
    v5[1] = v2;
    String = StringTable::getString("TID_SHUTDOWN_BATTLE_DISABLED");
    GUI::showFloaterTextAt(v1, v5, String, -1, 0.0);
  }
  return 1;
}
// 1A2E90: variable 'v2' is possibly undefined

//----- (00000000001A853C) ----------------------------------------------------
void __fastcall HomePage::deleteAllPages(__int64 a1)
{
  __int64 v1; // x20
  int v3; // w22
  int v4; // w23
  __int64 v5; // x0
  unsigned __int64 v6; // x0
  __int64 *v7; // x8
  __int64 v8; // x9
  unsigned __int64 v9; // x21
  __int64 v10; // x11
  int v11; // w9
  _QWORD *v12; // x10
  __int64 v13; // x9
  bool v14; // cc
  __int64 v15; // x10
  _OWORD *v16; // x14
  __int64 *v17; // x13
  __int128 *v18; // x8
  __int64 v19; // x15
  __int128 v20; // q0
  __int128 v21; // q1
  __int64 v22; // t1
  __int64 v23; // x8
  __int64 v24; // x20
  int v25; // w22
  int v26; // w23
  __int64 v27; // x0
  unsigned __int64 v28; // x0
  __int64 *v29; // x8
  __int64 v30; // x9
  unsigned __int64 v31; // x21
  __int64 v32; // x11
  int v33; // w9
  _QWORD *v34; // x10
  __int64 v35; // x9
  __int64 v36; // x10
  _OWORD *v37; // x14
  __int64 *v38; // x13
  __int128 *v39; // x8
  __int64 v40; // x15
  __int128 v41; // q0
  __int128 v42; // q1
  __int64 v43; // t1
  __int64 v44; // x8

  v1 = *(a1 + 192);
  if ( v1 )
  {
    Sprite::removeChild(a1, *(a1 + 192));
    *(v1 + 8) = 0;
    v3 = *(a1 + 228);
    if ( v3 != *(a1 + 224) || (2 * v3 ? (v4 = 2 * v3) : (v4 = 5), v3 >= v4) )
    {
LABEL_23:
      v23 = *(a1 + 216);
      *(a1 + 228) = v3 + 1;
      *(v23 + 8LL * v3) = v1;
      goto LABEL_24;
    }
    if ( v4 >> 61 )
      v5 = -1;
    else
      v5 = 8LL * v4;
    v6 = ___Znam(v5);
    v7 = *(a1 + 216);
    v8 = (v3 - 1);
    v9 = v6;
    if ( v3 < 1 )
    {
LABEL_20:
      if ( v7 )
      {
        ___ZdaPv(v7);
        v3 = *(a1 + 228);
      }
      *(a1 + 216) = v9;
      *(a1 + 224) = v4;
      goto LABEL_23;
    }
    v10 = v8 + 1;
    if ( (v8 + 1) >= 4 )
    {
      v13 = 8 * v8 + 8;
      if ( v6 >= v7 + v13 || (v14 = v6 + v13 > v7, v11 = v3, v12 = v6, !v14) )
      {
        v15 = v10 & 0x1FFFFFFFCLL;
        v16 = (v6 + 16);
        v11 = v3 - (v10 & 0xFFFFFFFC);
        v17 = &v7[v15];
        v12 = (v6 + v15 * 8);
        v18 = (v7 + 2);
        v19 = v10 & 0x1FFFFFFFCLL;
        do
        {
          v20 = *(v18 - 1);
          v21 = *v18;
          v19 -= 4;
          v18 += 2;
          *(v16 - 1) = v20;
          *v16 = v21;
          v16 += 2;
        }
        while ( v19 );
        v7 = v17;
        if ( v10 == (v10 & 0x1FFFFFFFCLL) )
          goto LABEL_19;
      }
    }
    else
    {
      v11 = v3;
      v12 = v6;
    }
    do
    {
      v22 = *v7++;
      --v11;
      *v12++ = v22;
    }
    while ( v11 > 0 );
LABEL_19:
    v7 = *(a1 + 216);
    goto LABEL_20;
  }
LABEL_24:
  v24 = *(a1 + 200);
  *(a1 + 192) = 0;
  if ( v24 )
  {
    Sprite::removeChild(a1, v24);
    *(v24 + 8) = 0;
    v25 = *(a1 + 228);
    if ( v25 != *(a1 + 224) || (2 * v25 ? (v26 = 2 * v25) : (v26 = 5), v25 >= v26) )
    {
LABEL_46:
      v44 = *(a1 + 216);
      *(a1 + 228) = v25 + 1;
      *(v44 + 8LL * v25) = v24;
      goto LABEL_47;
    }
    if ( v26 >> 61 )
      v27 = -1;
    else
      v27 = 8LL * v26;
    v28 = ___Znam(v27);
    v29 = *(a1 + 216);
    v30 = (v25 - 1);
    v31 = v28;
    if ( v25 < 1 )
    {
LABEL_43:
      if ( v29 )
      {
        ___ZdaPv(v29);
        v25 = *(a1 + 228);
      }
      *(a1 + 216) = v31;
      *(a1 + 224) = v26;
      goto LABEL_46;
    }
    v32 = v30 + 1;
    if ( (v30 + 1) >= 4 )
    {
      v35 = 8 * v30 + 8;
      if ( v28 >= v29 + v35 || (v14 = v28 + v35 > v29, v33 = v25, v34 = v28, !v14) )
      {
        v36 = v32 & 0x1FFFFFFFCLL;
        v37 = (v28 + 16);
        v33 = v25 - (v32 & 0xFFFFFFFC);
        v38 = &v29[v36];
        v34 = (v28 + v36 * 8);
        v39 = (v29 + 2);
        v40 = v32 & 0x1FFFFFFFCLL;
        do
        {
          v41 = *(v39 - 1);
          v42 = *v39;
          v40 -= 4;
          v39 += 2;
          *(v37 - 1) = v41;
          *v37 = v42;
          v37 += 2;
        }
        while ( v40 );
        v29 = v38;
        if ( v32 == (v32 & 0x1FFFFFFFCLL) )
          goto LABEL_42;
      }
    }
    else
    {
      v33 = v25;
      v34 = v28;
    }
    do
    {
      v43 = *v29++;
      --v33;
      *v34++ = v43;
    }
    while ( v33 > 0 );
LABEL_42:
    v29 = *(a1 + 216);
    goto LABEL_43;
  }
LABEL_47:
  *(a1 + 200) = 0;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000001AD490) ----------------------------------------------------
__int64 __fastcall HomePage::getPlayerScoreContainer(_QWORD *a1, int a2)
{
  if ( a2 == 1 )
    return a1[45];
  if ( a2 )
    return a1[46];
  return *(a1[69] + 96LL);
}

//----- (00000000001B42DC) ----------------------------------------------------
_BYTE *__fastcall HomePage::toggleMemberPopup(__int64 a1, __int64 a2, __int64 a3, float a4, float a5)
{
  _BYTE *result; // x0
  _BYTE *v11; // x22
  char v12; // w23
  bool v13; // w22
  _DWORD *v14; // x0
  _QWORD *v15; // x22

  result = HomePage::getOwnMember();
  if ( result )
  {
    v11 = result;
    v12 = *result;
    *(ContextMenu::findButton(*(a1 + 688), 8002) + 8) = v12;
    if ( *v11 )
    {
      if ( HomePage::isFriendlyTvst() )
      {
        v13 = 1;
LABEL_13:
        *(ContextMenu::findButton(*(a1 + 688), 8003) + 8) = v13;
        return ContextMenu::toggleMemberPopup(*(a1 + 688), a2, a3, 0, 1, 1, a4, a5);
      }
      if ( TeamManager::sm_pInstance )
      {
        v14 = *TeamManager::sm_pInstance;
        if ( !*TeamManager::sm_pInstance )
          goto LABEL_12;
      }
      else
      {
        v15 = ___Znwm(0xB8u);
        TeamManager::TeamManager(v15);
        TeamManager::sm_pInstance = v15;
        v14 = *v15;
        if ( !*v15 )
          goto LABEL_12;
      }
      if ( *v14 == 1 )
      {
        v13 = TeamEntry::getGameModeVariation(v14) == 9;
        goto LABEL_13;
      }
    }
LABEL_12:
    v13 = 0;
    goto LABEL_13;
  }
  return result;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000001B8B44) ----------------------------------------------------
void __fastcall HomePage::addSubpage(__int64 a1, __int64 a2)
{
  Sprite::addChildAt(a1, a2, 1);
}

//----- (00000000001D11D8) ----------------------------------------------------
__int64 __fastcall HomePage::getChampionshipChallengeType(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 560);
  if ( v1 && (*(v1 + 4) - 20) <= 4 )
    return *(v1 + 92);
  else
    return 0;
}

//----- (0000000000214178) ----------------------------------------------------
__int64 __fastcall HomePage::refreshTeam(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  HomePage::refreshSelectedEvent(a1);
  HomePage::refreshSelectedCharacters(a1, 0);
  result = *(a1 + 192);
  if ( result )
    return TeamPopup::setTeam(result, a2);
  return result;
}
// 329594: using guessed type __int64 __fastcall TeamPopup::setTeam(_QWORD, _QWORD);

//----- (0000000000214EFC) ----------------------------------------------------
void __fastcall HomePage::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 *v4; // x21
  DisplayObject *v5; // x2
  __int64 v6; // x0
  HomePageTeamMember *v7; // x0
  __int64 v8; // x19
  __int64 v9; // x0
  EsportTournamentsPopup *v10; // x20
  char v11; // w1
  __int64 v12; // x0
  __int64 v13; // x1
  char v14; // w2
  char v15; // w3
  char v16; // w4
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  void *v22; // x23
  _BYTE *v23; // x21
  __int64 *v24; // x22
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  _BYTE *v28; // x1
  __int64 *v29; // x2
  __int64 v30; // x20
  __int64 v31; // x8
  __int64 v32; // x9
  float v33; // s8
  __int64 v34; // x21
  __int64 v35; // x22
  float v36; // s9
  float v37; // s8
  float MidY; // s0
  float v39; // s10
  float v40; // s9
  float v41; // s0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 Instance; // x19
  char *v48; // x0
  void *String; // x0
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x0
  EventData *v53; // x20
  const LogicLocationData *Location; // x2
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 ConfData; // x0
  __int64 *v58; // x19
  __int64 BattlingPlayer; // x0
  AllianceManager *v60; // x20
  __int64 v61; // x19
  LogicLong *v62; // x0
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x0
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 Cooldown; // x0
  unsigned __int64 v71; // x20
  __int64 v72; // x19
  unsigned __int64 NativeTime; // x0
  int v74; // w8
  __int64 v75; // x20
  void *v76; // x21
  __int64 *v77; // x20
  __int64 v78; // x20
  __int64 OwnMember; // x0
  int v80; // w8
  __int64 v81; // x21
  __int64 *v82; // x0
  __int64 v83; // x19
  __int64 v84; // x19
  _QWORD *v85; // x20
  EventData *v86; // x1
  __int64 v87; // x19
  __int64 v88; // x19
  __int64 PlayerAvatar; // x0
  _QWORD *Id; // x0
  _QWORD *v91; // x0
  __int64 Popup; // x0
  int v93; // w3
  __int64 v94; // x22
  __int64 v95; // x20
  __int64 v96; // x0
  int v97; // w2
  __int64 v98; // x19
  __int64 v99; // x2
  __int64 v100; // x3
  __int64 v101; // x4
  __int64 v102; // x5
  __int64 v103; // x6
  __int64 v104; // x7
  int GameModeVariation; // w0
  __int64 v106; // x0
  ProLeagueScreen *v107; // x19
  __int64 v108; // x0
  __int64 v109; // x19
  __int64 v110; // x20
  __int64 v111; // x2
  __int64 v112; // x3
  __int64 v113; // x4
  __int64 v114; // x5
  __int64 v115; // x6
  __int64 v116; // x7
  __int64 v117; // x20
  __int64 v118; // x0
  __int64 v119; // x0
  __int64 v120; // x0
  int CurrentBrawlPassSeason; // w0
  __int64 v122; // x0
  __int64 v123; // x0
  __int64 v124; // x0
  int v125; // w8
  __int64 v126; // x0
  __int64 OnlineTeamupPopup; // x20
  __int64 v128; // x0
  __int64 v129; // x19
  __int64 v130; // x19
  __int64 v131; // x20
  __int64 *v132; // x20
  __int64 v133; // x21
  __int64 v134; // x0
  __int64 v135; // x20
  __int64 v136; // x20
  __int64 v137; // x21
  __int64 v138; // x20
  __int64 v139; // x0
  __int64 v140; // x0
  __int64 v141; // x0
  __int64 v142; // x0
  __int64 v143; // x0
  __int64 v144; // x0
  _QWORD *v145; // x19
  void *v146; // x0
  __int64 v147; // x0
  _QWORD *v148; // x19
  char v149; // w19
  __int64 v150; // x0
  __int64 v151; // x0
  __int64 v152; // x19
  __int64 v153; // x0
  __int64 v154; // x0
  __int64 v155; // x0
  __int64 v156; // x8
  __int64 *v157; // x21
  __int64 v158; // x8
  __int64 v159; // x0
  __int64 v160; // x0
  __int64 v161; // x20
  __int64 *v162; // x21
  __int64 v163; // x8
  __int64 v164; // x19
  __int64 v165; // x0
  __int64 v166; // x21
  __int64 v167; // x19
  int v168; // w8
  __int64 v169; // x0
  __int64 v170; // x0
  int v171; // w1
  __int64 v172; // x0
  __int64 v173; // x22
  _QWORD *v174; // x23
  __int64 v175; // x8
  __int64 v176; // x0
  __int64 v177; // x19
  __int64 v178; // x8
  __int64 v179; // x0
  __int64 v180; // x0
  __int64 v181; // x0
  int v182; // w0
  __int64 v183; // x21
  int v184; // w1
  __int64 v185; // x0
  __int64 v186; // x0
  __int64 *v187; // x20
  __int64 v188; // x20
  __int64 v189; // x19
  void *v190; // x0
  __int64 v191; // x0
  __int64 v192; // x0
  __int64 v193; // x0
  int v194; // w0
  __int64 v195; // x0
  __int64 v196; // x0
  __int64 v197; // x0
  __int64 v198; // x0
  int IntValue; // w21
  __int64 v200; // x0
  __int64 v201; // x0
  __int64 v202; // x0
  int v203; // w0
  const char *v204; // x8
  char *v205; // x0
  _DWORD *v206; // x0
  __int64 v207; // x8
  _DWORD *v208; // x20
  __int64 MovieClipByName; // x1
  float v210; // s0
  _DWORD *v211; // x0
  __int64 v212; // x0
  __int64 v213; // x1
  __int64 v214; // x19
  __int64 *v215; // x20
  __int64 v216; // x21
  __int64 v217; // x20
  __int64 v218; // x19
  __int64 v219; // x21
  _QWORD *MapId; // x0
  __int64 v221; // x2
  __int64 v222; // x3
  __int64 v223; // x4
  __int64 v224; // x5
  __int64 v225; // x6
  __int64 v226; // x7
  __int64 v227; // x1
  __int64 v228; // x2
  __int64 v229; // x3
  __int64 v230; // x4
  __int64 v231; // x5
  __int64 v232; // x6
  __int64 v233; // x7
  __int64 v234; // x19
  __int64 v235; // x19
  char *v236; // x0
  void *v237; // x0
  int32x2_t v238; // d1
  __int64 v239; // x0
  LogicBattleModeServer *v240; // x0
  int v241; // w1
  int *v242; // x8
  int v243; // w3
  __int64 v244; // x19
  int v245; // w2
  TeamManager *v246; // x0
  __int64 v247; // x19
  char *v248; // x0
  void *v249; // x0
  int32x2_t v250; // d1
  __int64 Button; // x0
  __int64 v252; // x8
  __int64 v253; // x0
  __int64 v254; // x0
  __int64 v255; // x0
  __int64 v256; // x0
  __int64 v257; // x0
  int v258; // w1
  __int64 v259; // x20
  __int64 v260; // x0
  __int64 v261; // x21
  __int64 v262; // x20
  __int64 v263; // x0
  unsigned int *v264; // x8
  int HigherInt; // w0
  __int64 v266; // x8
  int v267; // w19
  int LowerInt; // w0
  __int64 v269; // x20
  __int64 v270; // x20
  __int64 v271; // x2
  __int64 v272; // x3
  __int64 v273; // x4
  __int64 v274; // x5
  __int64 v275; // x6
  __int64 v276; // x7
  __int64 v277; // x8
  __int64 FallbackLocationForFriendlyTeam; // x0
  __int64 v279; // x0
  __int64 v280; // x0
  __int64 v281; // x19
  __int64 v282; // x0
  _QWORD *v283; // x8
  __int64 v284; // x19
  _QWORD *v285; // x0
  __int64 v286; // x0
  __int64 v287; // x0
  __int64 v288; // x0
  __int64 v289; // x20
  _QWORD *v290; // x0
  __int64 v291; // x8
  _QWORD *v292; // x21
  int v293; // w22
  __int64 ItemIcon; // x0
  __int64 StarPower; // x0
  __int64 Target; // x0
  __int64 v297; // x8
  __int64 v298; // x19
  __int64 v299; // x0
  __int64 v300; // x3
  int v301; // w4
  _QWORD *v302; // x0
  __int64 v303; // x8
  __int64 v304; // x0
  __int64 v305; // x0
  __int64 v306; // x0
  __int64 v307; // x8
  __int64 v308; // x0
  __int64 v309; // x0
  int v310; // w1
  __int64 v311; // x0
  __int64 v312; // x8
  int v313; // [xsp+0h] [xbp-1A0h]
  const char *v314; // [xsp+8h] [xbp-198h] BYREF
  int v315; // [xsp+10h] [xbp-190h]
  int v316; // [xsp+18h] [xbp-188h] BYREF
  int v317; // [xsp+20h] [xbp-180h]
  pthread_mutex_t *v318; // [xsp+28h] [xbp-178h] BYREF
  __int16 v319; // [xsp+30h] [xbp-170h]
  __int64 v320; // [xsp+38h] [xbp-168h] BYREF
  __int64 v321; // [xsp+40h] [xbp-160h]
  __int64 v322; // [xsp+48h] [xbp-158h] BYREF
  int v323; // [xsp+50h] [xbp-150h]
  int v324; // [xsp+58h] [xbp-148h] BYREF
  int v325; // [xsp+60h] [xbp-140h]
  int v326; // [xsp+68h] [xbp-138h] BYREF
  int v327; // [xsp+70h] [xbp-130h]
  int v328; // [xsp+78h] [xbp-128h] BYREF
  __int64 v329; // [xsp+80h] [xbp-120h]
  int v330; // [xsp+88h] [xbp-118h] BYREF
  __int64 v331; // [xsp+90h] [xbp-110h]
  int v332; // [xsp+98h] [xbp-108h] BYREF
  __int64 v333; // [xsp+A0h] [xbp-100h]
  int v334; // [xsp+A8h] [xbp-F8h] BYREF
  int v335; // [xsp+B0h] [xbp-F0h]
  int v336; // [xsp+B8h] [xbp-E8h] BYREF
  int v337; // [xsp+C0h] [xbp-E0h]
  int v338; // [xsp+C8h] [xbp-D8h] BYREF
  int v339; // [xsp+D0h] [xbp-D0h]
  int v340; // [xsp+D8h] [xbp-C8h] BYREF
  int v341; // [xsp+E0h] [xbp-C0h]
  __int64 v342; // [xsp+E8h] [xbp-B8h] BYREF
  int v343; // [xsp+F0h] [xbp-B0h]
  _BYTE v344[16]; // [xsp+F8h] [xbp-A8h] BYREF
  _QWORD v345[2]; // [xsp+108h] [xbp-98h] BYREF
  _BYTE v346[16]; // [xsp+118h] [xbp-88h] BYREF
  _DWORD v347[4]; // [xsp+128h] [xbp-78h] BYREF
  _BYTE v348[16]; // [xsp+138h] [xbp-68h] BYREF
  __int64 v349; // [xsp+148h] [xbp-58h]

  v349 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a2 )
    goto LABEL_25;
  HomePage::trackButton(a1, a2);
  String::String(v348, a2 + 304);
  v4 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v4 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v4);
    TeamManager::sm_pInstance = v4;
  }
  if ( (TeamManager::isPlayerReady(v4) & 1) != 0
    && !String::equals(v348, "brawl_button")
    && !String::equals(v348, "button_friends_online")
    && !String::equals(v348, "button_key_quota")
    && !String::equals(v348, "button_quest_icon")
    && !String::equals(v348, "button_chat_preview") )
  {
    Instance = GUI::getInstance();
    v48 = "TID_TEAM_FEATURE_BLOCKED_WHILE_READY";
LABEL_55:
    String = StringTable::getString(v48);
    GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
    goto LABEL_24;
  }
  if ( *(a1 + 408) == a2 )
  {
    v8 = GUI::getInstance();
    v9 = ___Znwm(0x198u);
    v10 = v9;
    v11 = 1;
LABEL_21:
    HeroPopup::HeroPopup(v9, v11);
LABEL_22:
    v12 = v8;
    v13 = v10;
    v14 = 0;
    v15 = 0;
    v16 = 0;
LABEL_23:
    GUI::showPopup(v12, v13, v14, v15, v16);
LABEL_24:
    String::~String(v348);
LABEL_25:
    v17 = HomeMode::getInstance();
    HomeMode::closeCustomPopovers(v17, 0);
    return;
  }
  if ( *(a1 + 552) == a2 )
  {
    v18 = *(a1 + 560);
    if ( v18 && (*(v18 + 4) | 1) == 0xF )
    {
      v19 = HomeMode::getInstance();
      Home = LogicHomeMode::getHome(*(v19 + 48));
      PlayerData = LogicClientHome::getPlayerData(Home);
      if ( PlayerData && *(PlayerData + 400) )
      {
        if ( *(*(a1 + 560) + 4LL) == 14 )
        {
          v22 = StringTable::getString("TID_HOMESCREEN_INFO_RANKED_SOLO");
          v23 = v346;
          String::String(v346, "<RANK>");
          v24 = v345;
          v25 = HomeMode::getInstance();
          v26 = LogicHomeMode::getHome(*(v25 + 48));
          v27 = LogicClientHome::getPlayerData(v26);
          RankedGoalItem::getRankTextWithColorTags(*(*(v27 + 400) + 12LL), v345, v313, v314);
          v28 = v346;
          v29 = v345;
        }
        else
        {
          v22 = StringTable::getString("TID_HOMESCREEN_INFO_RANKED_TEAM");
          v23 = v344;
          String::String(v344, "<RANK>");
          v24 = &v342;
          v50 = HomeMode::getInstance();
          v51 = LogicHomeMode::getHome(*(v50 + 48));
          v52 = LogicClientHome::getPlayerData(v51);
          RankedGoalItem::getRankTextWithColorTags(*(*(v52 + 400) + 20LL), &v342, v313, v314);
          v28 = v344;
          v29 = &v342;
        }
        String::replace(v22, v28, v29, v347);
        String::~String(v24);
        String::~String(v23);
        MainHUD::showTextPopover(v347, a2, 33, 1009, 2, 0, 0, -1.0);
        String::~String(v347);
      }
    }
    else
    {
      EntryInfo::displayTrophyInfo(*(a1 + 576), a2, v5);
    }
    goto LABEL_39;
  }
  if ( *(a1 + 416) == a2 )
  {
    if ( !*(a1 + 336) )
      goto LABEL_24;
    v30 = ___Znwm(0x10u);
    Rect::Rect(v30);
    DisplayObject::getGlobalBounds(*(*(a1 + 416) + 96LL), v30, 0);
    v31 = *(a1 + 336);
    v32 = *(a1 + 416);
    goto LABEL_38;
  }
  if ( *(a1 + 424) == a2 )
  {
    if ( !*(a1 + 344) )
      goto LABEL_24;
    v30 = ___Znwm(0x10u);
    Rect::Rect(v30);
    DisplayObject::getGlobalBounds(*(*(a1 + 424) + 96LL), v30, 0);
    v31 = *(a1 + 344);
    v32 = *(a1 + 424);
LABEL_38:
    v33 = *v30;
    v34 = *(v31 + 216);
    v35 = *(v32 + 96);
    v36 = *(v30 + 8);
    v37 = v33 + ((v36 - Rect::getMidX(v30)) * 0.3);
    MidY = Rect::getMidY(v30);
    v39 = *(v30 + 12);
    v40 = MidY;
    v41 = Rect::getMidY(v30);
    HomePage::toggleMemberPopup(a1, v34, v35, v37, v40 + ((v39 - v41) * 0.1));
    Rect::~Rect(v30);
    ___ZdlPv(v30);
    goto LABEL_39;
  }
  if ( *(a1 + 432) == a2 )
  {
    v44 = *(a1 + 328);
    if ( !v44 )
      goto LABEL_24;
    goto LABEL_49;
  }
  if ( *(a1 + 440) == a2 )
  {
    v44 = *(a1 + 336);
    if ( !v44 )
      goto LABEL_24;
    goto LABEL_49;
  }
  if ( *(a1 + 448) == a2 )
  {
    v44 = *(a1 + 344);
    if ( !v44 )
      goto LABEL_24;
LABEL_49:
    HomePageTeamMember::onSpeechBubblePressed(v44);
    goto LABEL_24;
  }
  v6 = *(a1 + 328);
  if ( v6 && HomePageTeamMember::handlesChatButton(v6, a2) )
  {
    v7 = *(a1 + 328);
LABEL_53:
    HomePageTeamMember::onChatBubbleButtonPressed(v7, a2);
    goto LABEL_24;
  }
  v45 = *(a1 + 336);
  if ( v45 && HomePageTeamMember::handlesChatButton(v45, a2) )
  {
    v7 = *(a1 + 336);
    goto LABEL_53;
  }
  v46 = *(a1 + 344);
  if ( v46 && HomePageTeamMember::handlesChatButton(v46, a2) )
  {
    v7 = *(a1 + 344);
    goto LABEL_53;
  }
  if ( String::equals(v348, "brawl_button") )
  {
    HomeMode::getInstance();
    if ( *(HomeMode::getPlayerAvatar() + 200) <= 1 )
    {
      v53 = *(a1 + 560);
      if ( v53 )
      {
        Location = EventData::getLocation(*(a1 + 560));
        HomePage::startGame(a1, v53, Location, 3, 0, 0, 0, 0, 1);
        goto LABEL_24;
      }
    }
    v55 = HomeMode::getInstance();
    v56 = LogicHomeMode::getHome(*(v55 + 48));
    ConfData = LogicClientHome::getConfData(v56);
    if ( LogicConfData::getHeroFlag(ConfData, *(a1 + 576)) == 1 )
    {
      Instance = GUI::getInstance();
      v48 = "TID_HERO_DISABLED_CURRENTLY_START_GAME";
      goto LABEL_55;
    }
    if ( *(a1 + 560) )
    {
      v64 = HomeMode::getInstance();
      v65 = LogicHomeMode::getHome(*(v64 + 48));
      v66 = LogicClientHome::getPlayerData(v65);
      if ( LogicDailyData::hasEventCoolDown(v66, *(a1 + 560)) )
      {
        v67 = HomeMode::getInstance();
        v68 = LogicHomeMode::getHome(*(v67 + 48));
        v69 = LogicClientHome::getPlayerData(v68);
        Cooldown = LogicDailyData::getCooldown(v69, 2, 0);
        if ( Cooldown )
        {
          v71 = *(Cooldown + 24);
          v72 = Cooldown;
          NativeTime = xTimer::getNativeTime();
          v74 = *(v72 + 16) - (xTimer::getPassedTimeMs(v71, NativeTime) * 0.001);
          LODWORD(v72) = v74 & ~(v74 >> 31);
          v75 = GUI::getInstance();
          v76 = StringTable::getString("TID_RANKED_COOLDOWN_FLOATER");
          String::String(&v338, "<TIME>");
          TimeUtil::getTimeString(v72, 1, 0, &v336);
          String::replace(v76, &v338, &v336, &v340);
          GUI::showFloaterTextAtDefaultPos(v75, &v340, -1, 0.0);
          String::~String(&v340);
          String::~String(&v336);
          String::~String(&v338);
        }
        goto LABEL_24;
      }
    }
    v77 = TeamManager::sm_pInstance;
    if ( !TeamManager::sm_pInstance )
    {
      v77 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v77);
      TeamManager::sm_pInstance = v77;
    }
    v78 = *v77;
    if ( !v78 )
    {
      v86 = *(a1 + 560);
      if ( !v86 || *(v86 + 1) != 15 )
      {
        if ( v86 )
          v93 = 1;
        else
          v93 = 4;
        HomePage::startGame(a1, v86, 0, v93, *(a1 + 592), *(a1 + 576), 0, 0, 1);
        goto LABEL_24;
      }
      String::String(&v334, "button_invite_player_2");
      HomePage::handleTeamButton(a1, &v334, 1, 1, 0);
      String::~String(&v334);
      String::String(&v332, "button_search_player_2");
      HomePage::handleTeamButton(a1, &v332, 1, 1, 0);
      String::~String(&v332);
      String::String(&v330, "button_invite_player_3");
      HomePage::handleTeamButton(a1, &v330, 1, 1, 0);
      String::~String(&v330);
      String::String(&v328, "button_search_player_3");
      HomePage::handleTeamButton(a1, &v328, 1, 1, 0);
      v82 = &v328;
      goto LABEL_98;
    }
    OwnMember = HomePage::getOwnMember();
    v80 = *(v78 + 32);
    v81 = OwnMember;
    if ( v80 != 14 )
    {
      if ( v80 == 15 && *(*(v78 + 48) + 12LL) != 3 )
      {
        String::String(&v326, "button_invite_player_2");
        HomePage::handleTeamButton(a1, &v326, 1, 1, 0);
        String::~String(&v326);
        String::String(&v324, "button_search_player_2");
        HomePage::handleTeamButton(a1, &v324, 1, 1, 0);
        String::~String(&v324);
        String::String(&v322, "button_invite_player_3");
        HomePage::handleTeamButton(a1, &v322, 1, 1, 0);
        String::~String(&v322);
        String::String(&v320, "button_search_player_3");
        HomePage::handleTeamButton(a1, &v320, 1, 1, 0);
        v82 = &v320;
LABEL_98:
        String::~String(v82);
        Instance = GUI::getInstance();
        v48 = "TID_RANKED_START_MATCH_WARNING_TEXT_TEAMS";
        goto LABEL_55;
      }
      goto LABEL_109;
    }
    if ( *(*(v78 + 48) + 12LL) == 1 )
    {
LABEL_109:
      if ( !TeamManager::sm_pInstance )
      {
        v94 = ___Znwm(0xB8u);
        TeamManager::TeamManager(v94);
        TeamManager::sm_pInstance = v94;
      }
      if ( (TeamManager::validateDisabledSlots(v78) & 1) == 0 )
      {
        GameModeVariation = TeamEntry::getGameModeVariation(v78);
        if ( LogicGameModeUtil::isDuoMode(GameModeVariation) || TeamEntry::getGameModeVariation(v78) == 20 )
        {
          Instance = GUI::getInstance();
          v48 = "TID_FRIENDLY_MIN_TEAMS";
        }
        else
        {
          Instance = GUI::getInstance();
          v48 = "TID_FRIENDLY_MIN_PLAYERS";
        }
        goto LABEL_55;
      }
      if ( !v81 )
        goto LABEL_24;
      if ( *(v81 + 1) )
      {
        v95 = MessageManager::sm_pInstance;
        v96 = ___Znwm(0x90u);
        v97 = *(a1 + 592);
        v98 = v96;
        TeamSetMemberReadyMessage::TeamSetMemberReadyMessage(v96, 0, v97);
        MessageManager::sendMessage(
          v95,
          v98,
          v99,
          v100,
          v101,
          v102,
          v103,
          v104,
          v313,
          v314,
          v315,
          v316,
          v317,
          v318,
          v319,
          v320,
          v321,
          v322,
          v323,
          v324,
          v325,
          v326,
          v327,
          v328,
          v329,
          v330,
          v331,
          v332,
          v333,
          v334,
          v335,
          v336,
          v337,
          v338,
          v339,
          v340,
          v341,
          v342,
          v343);
        goto LABEL_24;
      }
      if ( (HomePage::isBattlePreventedDueMaintenance() & 1) != 0 )
        goto LABEL_24;
      v109 = MessageManager::sm_pInstance;
      v110 = ___Znwm(0x90u);
      TeamSetMemberReadyMessage::TeamSetMemberReadyMessage(v110, 1, 0);
LABEL_128:
      MessageManager::sendMessage(
        v109,
        v110,
        v111,
        v112,
        v113,
        v114,
        v115,
        v116,
        v313,
        v314,
        v315,
        v316,
        v317,
        v318,
        v319,
        v320,
        v321,
        v322,
        v323,
        v324,
        v325,
        v326,
        v327,
        v328,
        v329,
        v330,
        v331,
        v332,
        v333,
        v334,
        v335,
        v336,
        v337,
        v338,
        v339,
        v340,
        v341,
        v342,
        v343);
      goto LABEL_24;
    }
LABEL_237:
    Instance = GUI::getInstance();
    v48 = "TID_RANKED_START_MATCH_WARNING_TEXT_SOLO";
    goto LABEL_55;
  }
  if ( String::equals(v348, "button_alliance_war") )
  {
    v8 = GUI::getInstance();
    v10 = ___Znwm(0x190u);
    AllianceWarPopup::AllianceWarPopup(v10);
    goto LABEL_22;
  }
  if ( String::equals(v348, "button_spectate") )
  {
    v58 = TeamManager::sm_pInstance;
    if ( !TeamManager::sm_pInstance )
    {
      v58 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v58);
      TeamManager::sm_pInstance = v58;
    }
    if ( *v58 )
    {
      BattlingPlayer = TeamEntry::getBattlingPlayer(*v58);
      if ( BattlingPlayer )
      {
        v60 = AllianceManager::sm_pInstance;
        v61 = BattlingPlayer;
        if ( !AllianceManager::sm_pInstance )
        {
          v60 = ___Znwm(0xB0u);
          AllianceManager::AllianceManager(v60);
          AllianceManager::sm_pInstance = v60;
        }
        v62 = LogicLong::clone(*(v61 + 8));
        AllianceManager::doStartSpectate(v60, v62);
      }
      v63 = HomeMode::getInstance();
      HomeMode::closeCustomPopovers(v63, 0);
    }
    goto LABEL_24;
  }
  if ( String::equals(v348, "button_mode") )
  {
    HomePage::handleModeButtonPress(a1);
    goto LABEL_24;
  }
  if ( String::equals(v348, "button_trophy_road") )
  {
    if ( !TeamManager::sm_pInstance )
    {
      v83 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v83);
      TeamManager::sm_pInstance = v83;
    }
    if ( (TeamManager::checkIsReadyAndPrint() & 1) != 0 )
      goto LABEL_24;
    v84 = GUI::getInstance();
    v85 = ___Znwm(0x1F0u);
    RankPopup::RankPopup(v85);
    goto LABEL_93;
  }
  if ( String::equals(v348, "button_player_card") )
  {
    if ( !TeamManager::sm_pInstance )
    {
      v87 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v87);
      TeamManager::sm_pInstance = v87;
    }
    if ( (TeamManager::checkIsReadyAndPrint() & 1) == 0 )
    {
      v88 = ___Znwm(0x188u);
      HomeMode::getInstance();
      PlayerAvatar = HomeMode::getPlayerAvatar();
      Id = LogicClientAvatar::getId(PlayerAvatar);
      v91 = LogicLong::clone(Id);
      PlayerInfo::PlayerInfo(v88, v91, 1, 0, 0);
      Popup = AllianceManager::createPopup();
      AlliancePopup::pushScreen(Popup, v88);
    }
    goto LABEL_24;
  }
  if ( String::equals(v348, "button_pro_league") )
  {
    v106 = HomeMode::getInstance();
    HomeMode::getHomeScreen(v106);
    if ( (HomeScreen::checkAndPromptForDemoAccount() & 1) == 0 )
    {
      v107 = ___Znwm(0x118u);
      ProLeagueScreen::ProLeagueScreen(v107);
LABEL_121:
      AllianceManager::showPopup(v107);
      goto LABEL_24;
    }
    goto LABEL_124;
  }
  if ( String::equals(v348, "button_championship_challenge") )
  {
    v108 = HomeMode::getInstance();
    HomeMode::getHomeScreen(v108);
    if ( (HomeScreen::checkAndPromptForDemoAccount() & 1) != 0 )
      goto LABEL_124;
    v84 = GUI::getInstance();
    v85 = ___Znwm(0x1C8u);
    ChampionshipChallengePopup::ChampionshipChallengePopup(v85);
LABEL_93:
    v14 = 1;
    v16 = 1;
    v12 = v84;
    v13 = v85;
LABEL_94:
    v15 = 0;
    goto LABEL_23;
  }
  if ( String::equals(v348, "button_brawl_pass") )
  {
    v117 = ___Znwm(0x2C0u);
    v118 = HomeMode::getInstance();
    v119 = LogicHomeMode::getHome(*(v118 + 48));
    v120 = LogicClientHome::getPlayerData(v119);
    CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(v120);
    BrawlPassPopup::BrawlPassPopup(v117, CurrentBrawlPassSeason);
    v122 = HomeMode::getInstance();
    v123 = LogicHomeMode::getHome(*(v122 + 48));
    v124 = LogicClientHome::getConfData(v123);
    if ( !LogicConfData::getIntValue(v124, 51, 0) )
    {
      v125 = *(SessionStatics::sm_pInstance + 24);
      if ( v125 == 3 )
      {
        BrawlPassPopup::scrollToLatestUnlocked(v117);
      }
      else if ( v125 == 2 )
      {
        BrawlPassPopup::displayQuests(v117);
      }
      *(v117 + 693) = 1;
    }
    goto LABEL_153;
  }
  if ( String::equals(v348, "button_friends_online") )
  {
    v126 = GUI::getInstance();
    OnlineTeamupPopup = GUI::getOnlineTeamupPopup(v126);
    v128 = GUI::getInstance();
    v129 = v128;
    if ( OnlineTeamupPopup )
    {
      if ( GUI::getTopPopup(v128) == OnlineTeamupPopup )
        goto LABEL_24;
      (*(*OnlineTeamupPopup + 392LL))(OnlineTeamupPopup);
      v130 = GUI::getInstance();
      v131 = ___Znwm(0x1C8u);
      OnlineTeamupPopup::OnlineTeamupPopup(v131, 0, 0);
      v15 = 1;
      v16 = 1;
      v12 = v130;
      v13 = v131;
      v14 = 0;
      goto LABEL_23;
    }
    v138 = ___Znwm(0x1C8u);
    OnlineTeamupPopup::OnlineTeamupPopup(v138, 0, 0);
    goto LABEL_149;
  }
  if ( String::equals(v348, "button_hamburger") )
  {
    HomePage::toggleHamburgerSlider(a1, 0, 0);
    goto LABEL_124;
  }
  if ( String::equals(v348, "button_navi_chat") )
  {
    v132 = TeamManager::sm_pInstance;
    if ( !TeamManager::sm_pInstance )
    {
      v132 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v132);
      TeamManager::sm_pInstance = v132;
    }
    v133 = *v132;
    v134 = GUI::getInstance();
    v135 = v134;
    if ( v133 )
    {
      if ( GUI::getChatOptionsPopup(v134) )
        goto LABEL_39;
      v136 = GUI::getInstance();
      v137 = ___Znwm(0x160u);
      ChatOptionsPopup::ChatOptionsPopup(v137);
      goto LABEL_147;
    }
    v146 = StringTable::getString("TID_TEAM_CHAT_NOT_AVAILABLE_NO_TEAM");
    GUI::showFloaterTextAtDefaultPos(v135, v146, -1, 0.0);
LABEL_39:
    String::~String(v348);
    v42 = *(a1 + 648);
    if ( v42 )
    {
      MovieClip::getFrameIndex(v42, "disappear");
      MovieClip::getTotalFrames(*(a1 + 648));
      v43 = *(a1 + 648);
      *(a1 + 656) = 0;
      MovieClip::setInteractiveRecursive(v43, 0);
      MovieClip::gotoAndStopFrameIndex(*(a1 + 648), 0);
    }
    return;
  }
  if ( String::equals(v348, "button_settings") )
  {
    v140 = GUI::getInstance();
    GUI::openSettingsPopup(v140);
    goto LABEL_24;
  }
  if ( String::equals(v348, "button_scid") )
  {
    if ( (SettingsScreen::isSupercellIDEnabled() & 1) == 0 )
      goto LABEL_24;
    v141 = HomeMode::getInstance();
    HomeMode::getHomeScreen(v141);
    if ( (HomeScreen::checkAndPromptForDemoAccount() & 1) == 0 )
    {
      v142 = *(a1 + 648);
      if ( v142 )
      {
        MovieClip::getFrameIndex(v142, "disappear");
        MovieClip::getTotalFrames(*(a1 + 648));
        v143 = *(a1 + 648);
        *(a1 + 656) = 0;
        MovieClip::setInteractiveRecursive(v143, 0);
        MovieClip::gotoAndStopFrameIndex(*(a1 + 648), 0);
      }
      v144 = GUI::getInstance();
      GUI::closeAllPopups(v144);
      v145 = GameSCIDManager::sm_pInstance;
      String::String(&v318, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
      SCIDManager::openWindow(v145, &v318);
      String::~String(&v318);
      goto LABEL_24;
    }
    goto LABEL_124;
  }
  if ( String::equals(v348, "button_scid_switch") )
  {
    if ( (SettingsScreen::isSupercellIDEnabled() & 1) == 0 )
      goto LABEL_24;
    v147 = HomeMode::getInstance();
    HomeMode::getHomeScreen(v147);
    if ( (HomeScreen::checkAndPromptForDemoAccount() & 1) == 0 )
    {
      if ( GameSCIDManager::isFastSwitchingAvailable(GameSCIDManager::sm_pInstance) )
      {
        v148 = GameSCIDManager::sm_pInstance;
        String::String(&v316, "profile-selector");
        SCIDManager::openWindow(v148, &v316);
        String::~String(&v316);
      }
      goto LABEL_24;
    }
    goto LABEL_124;
  }
  if ( !String::equals(v348, "button_map_editor") )
  {
    if ( String::equals(v348, "button_navi_esports") )
    {
      if ( (EsportTournamentsPopup::isEsportsHubAvailable() & 1) == 0 )
        goto LABEL_24;
      v150 = GUI::getInstance();
      if ( GUI::getEsportTournamentsPopup(v150) )
        goto LABEL_24;
      v8 = GUI::getInstance();
      v10 = ___Znwm(0x160u);
      EsportTournamentsPopup::EsportTournamentsPopup(v10);
      goto LABEL_22;
    }
    if ( String::equals(v348, "button_navi_friends") )
    {
      v8 = GUI::getInstance();
      v10 = ___Znwm(0x158u);
      FriendsPopup::FriendsPopup(v10);
      goto LABEL_22;
    }
    if ( String::equals(v348, "button_navi_clan") )
    {
      v8 = GUI::getInstance();
      v10 = ___Znwm(0x160u);
      ClanPopup::ClanPopup(v10);
      goto LABEL_22;
    }
    if ( String::equals(v348, "button_chat_preview") )
    {
      v151 = GUI::getInstance();
      if ( !GUI::getOnlineTeamupPopup(v151) )
      {
        v152 = ___Znwm(0x1C8u);
        OnlineTeamupPopup::OnlineTeamupPopup(v152, 0, 0);
        v153 = GUI::getInstance();
        GUI::showPopup(v153, v152, 0, 0, 1);
        MovieClip::gotoAndStop(*(a2 + 96), "appear_start");
        *(a2 + 64) = 0;
      }
      goto LABEL_24;
    }
    if ( String::equals(v348, "button_navi_shop") )
    {
      v154 = HomeMode::getInstance();
      HomeMode::getHomeScreen(v154);
      HomeScreen::openShop();
      goto LABEL_24;
    }
    if ( String::equals(v348, "button_leaderboard") )
    {
      v155 = HomeMode::getInstance();
      HomeMode::getHomeScreen(v155);
      if ( (HomeScreen::checkAndPromptForDemoAccount() & 1) == 0 )
      {
        v107 = ___Znwm(0x130u);
        ScoresPage::ScoresPage(v107);
        goto LABEL_121;
      }
LABEL_124:
      String::~String(v348);
      return;
    }
    if ( String::equals(v348, "button_navi_brawlers") )
    {
      v8 = GUI::getInstance();
      v9 = ___Znwm(0x198u);
      v10 = v9;
      v11 = 0;
      goto LABEL_21;
    }
    if ( String::equals(v348, "button_info") )
    {
      v156 = *(a1 + 560);
      if ( v156 && *(v156 + 4) == 12 )
        goto LABEL_24;
      v157 = TeamManager::sm_pInstance;
      if ( !TeamManager::sm_pInstance )
      {
        v157 = ___Znwm(0xB8u);
        TeamManager::TeamManager(v157);
        TeamManager::sm_pInstance = v157;
      }
      v158 = *v157;
      if ( !*v157 || !*(v158 + 72) )
      {
        v159 = *(a1 + 560);
        if ( v159 )
        {
          v160 = EventData::getLocation(v159);
          v157 = TeamManager::sm_pInstance;
          v161 = v160;
          if ( !TeamManager::sm_pInstance )
          {
            v162 = ___Znwm(0xB8u);
            TeamManager::TeamManager(v162);
            TeamManager::sm_pInstance = v162;
            v163 = *v162;
            if ( !*v162 )
            {
LABEL_208:
              v166 = 0;
              v167 = *(a1 + 560);
              if ( !v167 )
                goto LABEL_209;
              goto LABEL_223;
            }
LABEL_222:
            v166 = *(v163 + 88);
            v167 = *(a1 + 560);
            if ( !v167 )
            {
LABEL_209:
              v168 = -1;
              if ( !v161 )
                goto LABEL_210;
              goto LABEL_226;
            }
LABEL_223:
            if ( !v166 )
            {
              if ( *(v167 + 120) )
              {
                v166 = *(v167 + 120);
              }
              else
              {
                v168 = *(v167 + 4);
                if ( !v161 )
                {
LABEL_210:
                  if ( !v166 )
                  {
                    if ( (v168 | 1) != 0xF )
                      goto LABEL_24;
                    v161 = 0;
                    v166 = 0;
                  }
                }
              }
            }
LABEL_226:
            v173 = GUI::getInstance();
            v174 = ___Znwm(0x1C0u);
            EventDetailsPopup::EventDetailsPopup(v174, v161, v167, 0, v166);
            v14 = 1;
            v16 = 1;
            v12 = v173;
            v13 = v174;
            goto LABEL_94;
          }
LABEL_221:
          v163 = *v157;
          if ( !*v157 )
            goto LABEL_208;
          goto LABEL_222;
        }
        if ( !v158 )
        {
          v161 = 0;
          goto LABEL_221;
        }
      }
      v161 = *(v158 + 40);
      v163 = *v157;
      if ( !*v157 )
        goto LABEL_208;
      goto LABEL_222;
    }
    if ( String::equals(v348, "button_news") )
    {
      v164 = GUI::getInstance();
      String::String(&v314, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
      v165 = NewsPage::create(0, &v314, 0);
      GUI::showPopup(v164, v165, 0, 0, 1);
      String::~String(&v314);
      goto LABEL_24;
    }
    if ( String::equals(v348, "button_brawltv") )
    {
      v84 = GUI::getInstance();
      v85 = ___Znwm(0x170u);
      BrawlTvIntroPopup::BrawlTvIntroPopup(v85);
      goto LABEL_93;
    }
    if ( String::equals(v348, "button_battlelog") )
    {
      v8 = GUI::getInstance();
      v10 = ___Znwm(0x1B0u);
      BattleLogPopup::BattleLogPopup(v10);
      goto LABEL_22;
    }
    if ( String::equals(v348, "button_inbox") )
    {
      v169 = HomeMode::getInstance();
      HomeMode::getHomeScreen(v169);
      if ( (HomeScreen::checkAndPromptForDemoAccount() & 1) != 0 )
        goto LABEL_124;
      v8 = GUI::getInstance();
      v170 = ___Znwm(0x188u);
      v171 = -1;
LABEL_219:
      v10 = v170;
      InboxPopup::InboxPopup(v170, v171);
      goto LABEL_22;
    }
    if ( String::equals(v348, "button_pending_donation") )
    {
      v172 = HomeMode::getInstance();
      HomeMode::getHomeScreen(v172);
      if ( (HomeScreen::checkAndPromptForDemoAccount() & 1) != 0 )
        goto LABEL_124;
      v8 = GUI::getInstance();
      v170 = ___Znwm(0x188u);
      v171 = 1;
      goto LABEL_219;
    }
    if ( String::startsWith(v348, "button_invite_player") )
    {
      v175 = *(a1 + 560);
      if ( v175 && *(v175 + 4) == 14 )
        goto LABEL_237;
      v176 = GUI::getInstance();
      if ( GUI::getOnlineTeamupPopup(v176) )
        goto LABEL_24;
      v177 = ___Znwm(0x1C8u);
      OnlineTeamupPopup::OnlineTeamupPopup(v177, 0, 0);
      v12 = GUI::getInstance();
      v16 = 1;
      v13 = v177;
      goto LABEL_150;
    }
    if ( String::startsWith(v348, "button_search_player") )
    {
      v178 = *(a1 + 560);
      if ( v178 && *(v178 + 4) == 14 )
        goto LABEL_237;
      v185 = GUI::getInstance();
      if ( GUI::getPopupByType(v185, 91) )
        goto LABEL_24;
      v186 = GUI::getInstance();
      if ( GUI::getPopupByType(v186, 0) || !*(a1 + 560) )
        goto LABEL_24;
      v187 = TeamManager::sm_pInstance;
      if ( !TeamManager::sm_pInstance )
      {
        v187 = ___Znwm(0xB8u);
        TeamManager::TeamManager(v187);
        TeamManager::sm_pInstance = v187;
      }
      v188 = *v187;
      if ( !v188 )
        goto LABEL_268;
      if ( !HomePage::getOwnMember() || *HomePage::getOwnMember() )
      {
        if ( *(*(v188 + 48) + 12LL) >= 2 && EventData::getGameModeVariation(*(a1 + 560)) == 9 )
        {
          v189 = GUI::getInstance();
          v190 = StringTable::getString("TID_LFG_NO_ROOM_FOR_PLAYERS");
          GUI::showFloaterTextAtDefaultPos(v189, v190, -1, 0.0);
          goto LABEL_124;
        }
LABEL_268:
        v212 = ___Znwm(0x188u);
        v213 = *(a1 + 560);
        v214 = v212;
        LookForATeamMemberConfirmPopup::LookForATeamMemberConfirmPopup(v212, v213);
        v12 = GUI::getInstance();
        v14 = 1;
        v16 = 1;
        v13 = v214;
        goto LABEL_94;
      }
      v235 = GUI::getInstance();
      v236 = "TID_TEAM_CREATOR_ONLY_FEATURE";
LABEL_281:
      v237 = StringTable::getString(v236);
      GUI::showCenteredFloaterText(v235, v237, -1, 0.0, v238);
      goto LABEL_124;
    }
    if ( String::equals(v348, "button_quest_icon") )
    {
      v117 = ___Znwm(0x2C0u);
      v179 = HomeMode::getInstance();
      v180 = LogicHomeMode::getHome(*(v179 + 48));
      v181 = LogicClientHome::getPlayerData(v180);
      v182 = LogicDailyData::getCurrentBrawlPassSeason(v181);
      BrawlPassPopup::BrawlPassPopup(v117, v182);
      v183 = BrawlPassPopup::displayQuests(v117);
      if ( *(a1 + 560) )
        v184 = EventData::getGameModeVariation(*(a1 + 560));
      else
        v184 = -1;
      QuestsPopup::displayQuestWithGmv(v183, v184, 0);
      goto LABEL_153;
    }
    if ( String::equals(v348, "button_brawler_quest") )
    {
      v117 = ___Znwm(0x2C0u);
      v191 = HomeMode::getInstance();
      v192 = LogicHomeMode::getHome(*(v191 + 48));
      v193 = LogicClientHome::getPlayerData(v192);
      v194 = LogicDailyData::getCurrentBrawlPassSeason(v193);
      BrawlPassPopup::BrawlPassPopup(v117, v194);
      v195 = BrawlPassPopup::displayQuests(v117);
      QuestsPopup::displayQuestWithBrawler(v195, *(a1 + 576));
LABEL_153:
      v139 = GUI::getInstance();
      GUI::showPopup(v139, v117, 0, 0, 1);
      goto LABEL_39;
    }
    if ( String::equals(v348, "button_key_quota") )
    {
      v196 = HomeMode::getInstance();
      v197 = LogicHomeMode::getHome(*(v196 + 48));
      v198 = LogicClientHome::getConfData(v197);
      IntValue = LogicConfData::getIntValue(v198, 14, 0);
      v200 = HomeMode::getInstance();
      v201 = LogicHomeMode::getHome(*(v200 + 48));
      v202 = LogicClientHome::getConfData(v201);
      v203 = LogicConfData::getIntValue(v202, 31, 0);
      v204 = "TID_KEY_BAR_INFO";
      if ( IntValue == 1 )
        v204 = "TID_KEY_BAR_INFO_DOUBLE_TOKEN_EVENT";
      if ( v203 == 1 )
        v205 = "TID_KEY_BAR_INFO_COIN_SHOWER_EVENT";
      else
        v205 = v204;
      v206 = StringTable::getString(v205);
      v207 = *(a2 + 96);
      v208 = v206;
      MovieClipByName = MovieClip::getMovieClipByName(v207, "icon_key");
      v210 = -1.0;
      v211 = v208;
      goto LABEL_265;
    }
    if ( String::equals(v348, "button_challenge") )
    {
      v211 = StringTable::getString("TID_RAID_BOSS_DIFFICULTY_CAP");
      v210 = -1.0;
      MovieClipByName = a2;
LABEL_265:
      MainHUD::showTextPopover(v211, MovieClipByName, 17, 1026, 0, 0, 0, v210);
      goto LABEL_39;
    }
    if ( String::equals(v348, "button_ranked") )
    {
      v136 = GUI::getInstance();
      v137 = ___Znwm(0x210u);
      RankedRewardsTrackPopup::RankedRewardsTrackPopup(v137);
LABEL_147:
      GUI::showPopup(v136, v137, 0, 0, 0);
      goto LABEL_39;
    }
    if ( String::equals(v348, "button_party_mode") )
    {
      v215 = TeamManager::sm_pInstance;
      if ( !TeamManager::sm_pInstance )
      {
        v215 = ___Znwm(0xB8u);
        TeamManager::TeamManager(v215);
        TeamManager::sm_pInstance = v215;
      }
      v216 = *v215;
      if ( !*v215 )
      {
        v239 = *(a1 + 560);
        if ( !v239
          || (v240 = EventData::getGameModeVariation(v239), (LogicBattleModeServer::isSpecialEvent(v240, v241) & 1) != 0)
          || (v242 = *(a1 + 560), v243 = v242[1], (v243 | 1) == 0xD) )
        {
          v244 = TeamManager::sm_pInstance;
          if ( !TeamManager::sm_pInstance )
          {
            v244 = ___Znwm(0xB8u);
            TeamManager::TeamManager(v244);
            TeamManager::sm_pInstance = v244;
          }
          v245 = -1;
          v243 = -1;
          v246 = v244;
        }
        else
        {
          v269 = TeamManager::sm_pInstance;
          if ( !TeamManager::sm_pInstance )
          {
            v269 = ___Znwm(0xB8u);
            TeamManager::TeamManager(v269);
            TeamManager::sm_pInstance = v269;
            v242 = *(a1 + 560);
            v243 = v242[1];
          }
          v245 = *v242;
          v246 = v269;
        }
        TeamManager::createTeam(v246, 1, v245, v243, 0);
        goto LABEL_24;
      }
      if ( TeamManager::getCurrentTeamSize(v215) == 1 )
      {
        v217 = *(v216 + 88);
        if ( v217 )
        {
          v218 = MessageManager::sm_pInstance;
          v219 = ___Znwm(0x98u);
          MapId = LogicBattlePlayerMap::getMapId(v217);
          TeamSetPlayerMapMessage::TeamSetPlayerMapMessage(v219, MapId);
        }
        else
        {
          v259 = *(v216 + 40);
          if ( !v259 )
          {
            v277 = *(a1 + 560);
            if ( !v277 || (*(v277 + 4) | 1) != 0xF )
              goto LABEL_24;
            v109 = MessageManager::sm_pInstance;
            v110 = ___Znwm(0xA0u);
            FallbackLocationForFriendlyTeam = LogicLocationData::getFallbackLocationForFriendlyTeam(1);
            TeamSetLocationMessage::TeamSetLocationMessage(v110, FallbackLocationForFriendlyTeam, 0);
            goto LABEL_128;
          }
          v218 = MessageManager::sm_pInstance;
          v219 = ___Znwm(0xA0u);
          TeamSetLocationMessage::TeamSetLocationMessage(v219, v259, 0);
        }
        v260 = v218;
LABEL_318:
        MessageManager::sendMessage(
          v260,
          v219,
          v221,
          v222,
          v223,
          v224,
          v225,
          v226,
          v313,
          v314,
          v315,
          v316,
          v317,
          v318,
          v319,
          v320,
          v321,
          v322,
          v323,
          v324,
          v325,
          v326,
          v327,
          v328,
          v329,
          v330,
          v331,
          v332,
          v333,
          v334,
          v335,
          v336,
          v337,
          v338,
          v339,
          v340,
          v341,
          v342,
          v343);
        goto LABEL_24;
      }
      v247 = GUI::getInstance();
      v248 = "TID_TEAM_ERROR_10";
      goto LABEL_292;
    }
    if ( String::equals(v348, "back_button") )
    {
      v234 = TeamManager::sm_pInstance;
      if ( !TeamManager::sm_pInstance )
      {
        v234 = ___Znwm(0xB8u);
        TeamManager::TeamManager(v234);
        TeamManager::sm_pInstance = v234;
      }
      TeamManager::leaveTeam(
        v234,
        v227,
        v228,
        v229,
        v230,
        v231,
        v232,
        v233,
        v313,
        v314,
        v315,
        v316,
        v317,
        v318,
        v319,
        v320,
        v321,
        v322,
        v323,
        v324,
        v325,
        v326,
        v327,
        v328,
        v329,
        v330,
        v331,
        v332,
        v333,
        v334,
        v335,
        v336,
        v337,
        v338,
        v339,
        v340,
        v341,
        v342,
        v343);
      goto LABEL_24;
    }
    if ( String::equals(v348, "button_connection") )
    {
      v129 = GUI::getInstance();
      v138 = ___Znwm(0x198u);
      LatencyTestsPopup::LatencyTestsPopup(v138);
LABEL_149:
      v16 = 1;
      v12 = v129;
      v13 = v138;
LABEL_150:
      v14 = 0;
      goto LABEL_94;
    }
    if ( ContextMenu::findButton(*(a1 + 688), 8002) == a2 )
    {
      if ( !HomePage::getOwnMember() || *HomePage::getOwnMember() )
      {
        v261 = *(a1 + 688);
        if ( !v261 || !*(v261 + 240) )
          goto LABEL_24;
        v262 = MessageManager::sm_pInstance;
        v263 = ___Znwm(0x90u);
        v264 = *(v261 + 240);
        v219 = v263;
        HigherInt = LogicLong::getHigherInt(v264);
        v266 = *(a1 + 688);
        v267 = HigherInt;
        LowerInt = LogicLong::getLowerInt(*(v266 + 240));
        TeamKickMessage::TeamKickMessage(v219, v267, LowerInt);
        v260 = v262;
        goto LABEL_318;
      }
      v247 = GUI::getInstance();
      v248 = "TID_TEAM_CREATOR_ONLY_FEATURE";
LABEL_292:
      v249 = StringTable::getString(v248);
      GUI::showCenteredFloaterText(v247, v249, -1, 0.0, v250);
      goto LABEL_24;
    }
    Button = ContextMenu::findButton(*(a1 + 688), 8004);
    v252 = *(a1 + 688);
    if ( Button == a2 )
    {
      if ( v252 && *(v252 + 240) )
      {
        v270 = ___Znwm(0x98u);
        AddFriendMessage::AddFriendMessage(v270);
        AddFriendMessage::setReason(v270, 2);
        FriendAvatarBaseMessage::setAvatarId(v270, *(*(a1 + 688) + 240LL));
        MessageManager::sendMessage(
          MessageManager::sm_pInstance,
          v270,
          v271,
          v272,
          v273,
          v274,
          v275,
          v276,
          v313,
          v314,
          v315,
          v316,
          v317,
          v318,
          v319,
          v320,
          v321,
          v322,
          v323,
          v324,
          v325,
          v326,
          v327,
          v328,
          v329,
          v330,
          v331,
          v332,
          v333,
          v334,
          v335,
          v336,
          v337,
          v338,
          v339,
          v340,
          v341,
          v342,
          v343);
      }
      goto LABEL_124;
    }
    if ( ContextMenu::findButton(*(a1 + 688), 8000) == a2 )
    {
      v279 = HomePage::getOwnMember();
      if ( v279 && *(v279 + 1) )
      {
        v235 = GUI::getInstance();
        v236 = "TID_TEAM_PROFILE_BLOCKED";
        goto LABEL_281;
      }
      v281 = *(a1 + 688);
      if ( v281 && *(v281 + 240) )
      {
        v282 = ___Znwm(0x188u);
        v283 = *(v281 + 240);
        v284 = v282;
        v285 = LogicLong::clone(v283);
        PlayerInfo::PlayerInfo(v284, v285, 2, 0, 0);
        v286 = AllianceManager::createPopup();
        AlliancePopup::pushScreen(v286, v284);
      }
    }
    else
    {
      if ( ContextMenu::findButton(*(a1 + 688), 8009) != a2 )
      {
        if ( *(a1 + 608) == a2 )
          goto LABEL_24;
        if ( HomePageTeamMember::getItemIcon(*(a1 + 328), 4)
          && *(HomePageTeamMember::getItemIcon(*(a1 + 328), 4) + 16) == a2 )
        {
          v289 = GUI::getInstance();
          v290 = ___Znwm(0x180u);
          v291 = *(a1 + 560);
          v292 = v290;
          v293 = 8;
          if ( v291 )
          {
            if ( (*(v291 + 4) - 20) >= 5 )
              v293 = 8;
            else
              v293 = 5;
          }
          ItemIcon = HomePageTeamMember::getItemIcon(*(a1 + 328), 4);
          StarPower = ItemIcon::getStarPower(ItemIcon);
          Target = LogicCardData::getTarget(StarPower);
          v297 = *(a1 + 328);
          v298 = Target;
          v299 = HomePageTeamMember::getItemIcon(v297, 4);
          v300 = ItemIcon::getStarPower(v299);
          v301 = 4;
        }
        else
        {
          v253 = *(a1 + 336);
          if ( v253
            && HomePageTeamMember::getItemIcon(v253, 4)
            && *(HomePageTeamMember::getItemIcon(*(a1 + 336), 4) + 16) == a2 )
          {
            v309 = *(a1 + 336);
            v310 = 4;
            goto LABEL_361;
          }
          v254 = *(a1 + 344);
          if ( v254
            && HomePageTeamMember::getItemIcon(v254, 4)
            && *(HomePageTeamMember::getItemIcon(*(a1 + 344), 4) + 16) == a2 )
          {
            v257 = *(a1 + 344);
            v258 = 4;
LABEL_359:
            v311 = HomePageTeamMember::getItemIcon(v257, v258);
            v312 = *(a1 + 344);
LABEL_362:
            ItemIcon::displayInfoPopover(v311, 0, *(v312 + 248), 1);
            goto LABEL_39;
          }
          if ( !HomePageTeamMember::getItemIcon(*(a1 + 328), 5)
            || *(HomePageTeamMember::getItemIcon(*(a1 + 328), 5) + 16) != a2 )
          {
            v255 = *(a1 + 336);
            if ( !v255
              || !HomePageTeamMember::getItemIcon(v255, 5)
              || *(HomePageTeamMember::getItemIcon(*(a1 + 336), 5) + 16) != a2 )
            {
              v256 = *(a1 + 344);
              if ( !v256
                || !HomePageTeamMember::getItemIcon(v256, 5)
                || *(HomePageTeamMember::getItemIcon(*(a1 + 344), 5) + 16) != a2 )
              {
                goto LABEL_24;
              }
              v257 = *(a1 + 344);
              v258 = 5;
              goto LABEL_359;
            }
            v309 = *(a1 + 336);
            v310 = 5;
LABEL_361:
            v311 = HomePageTeamMember::getItemIcon(v309, v310);
            v312 = *(a1 + 336);
            goto LABEL_362;
          }
          v289 = GUI::getInstance();
          v302 = ___Znwm(0x180u);
          v303 = *(a1 + 560);
          v292 = v302;
          v293 = 8;
          if ( v303 )
          {
            if ( (*(v303 + 4) - 20) >= 5 )
              v293 = 8;
            else
              v293 = 5;
          }
          v304 = HomePageTeamMember::getItemIcon(*(a1 + 328), 5);
          v305 = ItemIcon::getStarPower(v304);
          v306 = LogicCardData::getTarget(v305);
          v307 = *(a1 + 328);
          v298 = v306;
          v308 = HomePageTeamMember::getItemIcon(v307, 5);
          v300 = ItemIcon::getStarPower(v308);
          v301 = 5;
        }
        ItemsPopup::ItemsPopup(v292, v293, v298, v300, v301);
        v14 = 1;
        v16 = 1;
        v12 = v289;
        v13 = v292;
        goto LABEL_94;
      }
      v280 = HomePage::getOwnMember();
      if ( v280 && *(v280 + 1) )
      {
        v235 = GUI::getInstance();
        v236 = "TID_TEAM_FEATURE_BLOCKED_WHILE_READY";
        goto LABEL_281;
      }
      v287 = *(a1 + 688);
      if ( v287 )
        ContextMenu::suggestBrawlerToTarget(v287);
    }
    v288 = HomeMode::getInstance();
    HomeMode::closeCustomPopovers(v288, 0);
    goto LABEL_124;
  }
  v149 = HomePage::tryOpenMapEditorPopup(a1);
  String::~String(v348);
  if ( (v149 & 1) != 0 )
    goto LABEL_25;
}
// 215150: variable 'v313' is possibly undefined
// 21516C: variable 'v5' is possibly undefined
// 2159B4: variable 'v99' is possibly undefined
// 2159B4: variable 'v100' is possibly undefined
// 2159B4: variable 'v101' is possibly undefined
// 2159B4: variable 'v102' is possibly undefined
// 2159B4: variable 'v103' is possibly undefined
// 2159B4: variable 'v104' is possibly undefined
// 215AA4: variable 'v111' is possibly undefined
// 215AA4: variable 'v112' is possibly undefined
// 215AA4: variable 'v113' is possibly undefined
// 215AA4: variable 'v114' is possibly undefined
// 215AA4: variable 'v115' is possibly undefined
// 215AA4: variable 'v116' is possibly undefined
// 21666C: variable 'v227' is possibly undefined
// 21666C: variable 'v228' is possibly undefined
// 21666C: variable 'v229' is possibly undefined
// 21666C: variable 'v230' is possibly undefined
// 21666C: variable 'v231' is possibly undefined
// 21666C: variable 'v232' is possibly undefined
// 21666C: variable 'v233' is possibly undefined
// 216698: variable 'v238' is possibly undefined
// 2166DC: variable 'v241' is possibly undefined
// 216754: variable 'v250' is possibly undefined
// 2168F8: variable 'v221' is possibly undefined
// 2168F8: variable 'v222' is possibly undefined
// 2168F8: variable 'v223' is possibly undefined
// 2168F8: variable 'v224' is possibly undefined
// 2168F8: variable 'v225' is possibly undefined
// 2168F8: variable 'v226' is possibly undefined
// 2169E8: variable 'v271' is possibly undefined
// 2169E8: variable 'v272' is possibly undefined
// 2169E8: variable 'v273' is possibly undefined
// 2169E8: variable 'v274' is possibly undefined
// 2169E8: variable 'v275' is possibly undefined
// 2169E8: variable 'v276' is possibly undefined
// 220DB0: using guessed type _QWORD HomePage::startGame(HomePage *__hidden this, EventData *, const LogicLocationData *, int, int, const LogicCharacterData *, bool, const LogicSkinData *, bool);
// 26B508: using guessed type BattleLogPopup *BattleLogPopup::BattleLogPopup(BattleLogPopup *__hidden this);
// 32631C: using guessed type ProLeagueScreen *ProLeagueScreen::ProLeagueScreen(ProLeagueScreen *__hidden this);
// 56BEBC: using guessed type _QWORD HomePageTeamMember::onChatBubbleButtonPressed(HomePageTeamMember *__hidden this, GameButton *);
// 5F0A9C: using guessed type EsportTournamentsPopup *EsportTournamentsPopup::EsportTournamentsPopup(EsportTournamentsPopup *__hidden this);
// 66282C: using guessed type _QWORD AllianceManager::doStartSpectate(AllianceManager *__hidden this, LogicLong *);
// 6D6714: using guessed type __int64 __fastcall LogicBattlePlayerMap::getMapId(_QWORD);
// 7674B0: using guessed type _QWORD HomePage::trackButton(HomePage *__hidden this, GameButton *);
// 8F10D0: using guessed type _QWORD LogicBattleModeServer::isSpecialEvent(LogicBattleModeServer *__hidden this, int);
// 93F16C: using guessed type _QWORD TeamManager::createTeam(TeamManager *__hidden this, int, int, int, const LogicLong *);
// 944BD4: using guessed type _QWORD EntryInfo::displayTrophyInfo(EntryInfo *__hidden this, const LogicCharacterData *, DisplayObject *);
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (0000000000220AFC) ----------------------------------------------------
bool HomePage::isTutorial()
{
  HomeMode::getInstance();
  return *(HomeMode::getPlayerAvatar() + 200) < 2;
}

//----- (0000000000228BA4) ----------------------------------------------------
void __fastcall HomePage::refreshPlayerXp(__int64 a1)
{
  __int64 v2; // x8
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x21
  __int64 v5; // x19
  __int64 v6; // x9
  bool v7; // cc
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  char v11; // w23
  void *String; // x21
  int v13; // [xsp+0h] [xbp-80h]
  _QWORD v14[2]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v15[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v16[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v17[16]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v18; // [xsp+48h] [xbp-38h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v17, "button_party_mode");
  v2 = *(a1 + 272);
  v3 = (*(a1 + 280) - v2) >> 3;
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
      if ( String::equals(v5 + 304, v17) )
        break;
      v2 = *(a1 + 272);
      ++v4;
      v6 = *(a1 + 280) - v2;
      v7 = v4 < (v6 >> 3);
      v3 = v6 >> 3;
      if ( !v7 )
        goto LABEL_6;
    }
  }
  String::~String(v17);
  if ( v5 )
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    ConfData = LogicClientHome::getConfData(Home);
    LogicConfData::getIntValue(ConfData, 3, 3u);
    v11 = ~HomePage::isFriendlyGameAvailable();
    String = StringTable::getString("TID_FRIENDLY_GAME_ROOM_LOCKED");
    String::String(v15, "<NUM>");
    String::format(v14, "%i", v13);
    String::replace(String, v15, v14, v16);
    GameButton::setDisabledWithHUDPrint(v5, v11 & 1, v16, 1);
    String::~String(v16);
    String::~String(v14);
    String::~String(v15);
  }
}
// 228C94: variable 'v13' is possibly undefined

//----- (0000000000243CA8) ----------------------------------------------------
__int64 __fastcall HomePage::setSubMenuButtonTicker(__int64 a1, int a2, int a3, _DWORD *a4, _BYTE *a5, int a6)
{
  __int64 result; // x0
  _BOOL4 v12; // w8
  int v13; // w27
  __int64 v14; // x24
  __int64 TextFieldByName; // x25
  const char *v16; // x8
  char *v17; // x1
  int v18; // [xsp+0h] [xbp-70h]
  _QWORD v19[3]; // [xsp+8h] [xbp-68h] BYREF

  v19[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = MovieClip::getMovieClipByName(*(a1 + 96), "notification");
  if ( result )
  {
    v12 = a2 == 0;
    v13 = v12 & a3;
    v14 = result;
    *(result + 8) = (a2 > 0) | v12 & a3 & a6;
    TextFieldByName = MovieClip::getTextFieldByName(result, "count_txt");
    String::format(v19, "%i", v18);
    TextField::setText(TextFieldByName, v19);
    String::~String(v19);
    v16 = "green";
    if ( (a3 & 1) != 0 )
      v16 = "red";
    if ( (v13 & a6) != 0 )
      v17 = "attention";
    else
      v17 = v16;
    result = MovieClip::gotoAndStop(v14, v17);
    if ( a4 )
      *a4 += a2;
    if ( a5 && (a3 & 1) != 0 )
    {
      if ( (a2 > 0) | a6 & 1 )
        *a5 = 1;
    }
  }
  return result;
}
// 243D3C: variable 'v18' is possibly undefined

//----- (00000000002464B8) ----------------------------------------------------
void __fastcall HomePage::refreshScore(__int64 a1, char a2)
{
  _DWORD *v2; // x0

  v2 = *(a1 + 392);
  if ( v2 )
    TrophyRoadButton::refreshScore(v2, a2 & 1);
}

//----- (0000000000253264) ----------------------------------------------------
bool __fastcall HomePage::isFriendlyGameRoomOpen(__int64 a1)
{
  return *(a1 + 192) != 0;
}

//----- (00000000002533E0) ----------------------------------------------------
__int64 __fastcall HomePage::getEvent(int a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  return LogicConfData::getActiveEventForSlot(ConfData, a1);
}

//----- (0000000000254818) ----------------------------------------------------
void __fastcall HomePage::setUpRankedModeElement(__int64 a1, char a2)
{
  __int64 MovieClipByName; // x0
  __int64 v4; // x19
  char *v5; // x0
  const char *v6; // x20
  void *String; // x0

  MovieClipByName = MovieClip::getMovieClipByName(a1, "rank_mode_label");
  if ( MovieClipByName )
  {
    v4 = MovieClipByName;
    MovieClip::gotoAndStopFrameIndex(MovieClipByName, (a2 & 1) == 0);
    if ( (a2 & 1) != 0 )
      v5 = "TID_RANKED_SOLO_MODE";
    else
      v5 = "TID_RANKED_TEAM_MODE";
    if ( (a2 & 1) != 0 )
      v6 = "rank_solo_txt";
    else
      v6 = "rank_team_txt";
    String = StringTable::getString(v5);
    MovieClip::setText(v4, v6, String);
    *(v4 + 8) = 1;
  }
}

//----- (000000000027D138) ----------------------------------------------------
__int64 __fastcall HomePage::refreshKeyQuota(__int64 a1, __int64 a2)
{
  __int64 MovieClipByName; // x25
  __int64 v5; // x0
  __int64 TextFieldByName; // x23
  __int64 Instance; // x0
  __int64 Home; // x0
  int v9; // w22
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 ConfData; // x0
  int IntValue; // w24
  __int64 v14; // x26
  __int64 v15; // x0
  void *String; // x25
  __int64 v17; // x25
  unsigned int v18; // w1
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  int v22; // w21
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  int v26; // w22
  _QWORD *ColorGradientByName; // x19
  __int64 v28; // x0
  __int64 v29; // x23
  char *v30; // x0
  void *v31; // x0
  __int64 v32; // x23
  void *CurrentLanguageCode; // x0
  __int64 result; // x0
  __int16 FontSize; // w0
  int v36; // [xsp+0h] [xbp-140h]
  __int64 v37; // [xsp+48h] [xbp-F8h]
  _BYTE v38[16]; // [xsp+50h] [xbp-F0h] BYREF
  _BYTE v39[16]; // [xsp+60h] [xbp-E0h] BYREF
  _BYTE v40[16]; // [xsp+70h] [xbp-D0h] BYREF
  _QWORD v41[2]; // [xsp+80h] [xbp-C0h] BYREF
  _BYTE v42[16]; // [xsp+90h] [xbp-B0h] BYREF
  _BYTE v43[16]; // [xsp+A0h] [xbp-A0h] BYREF
  _BYTE v44[16]; // [xsp+B0h] [xbp-90h] BYREF
  _BYTE v45[16]; // [xsp+C0h] [xbp-80h] BYREF
  _BYTE v46[16]; // [xsp+D0h] [xbp-70h] BYREF
  __int64 v47; // [xsp+E0h] [xbp-60h]

  v47 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(a2, "progress_bar");
  v37 = MovieClip::getMovieClipByName(a2, "key_quota_ani");
  v5 = MovieClip::getMovieClipByName(v37, "key_quota");
  TextFieldByName = MovieClip::getTextFieldByName(v5, "progress_txt");
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  v9 = *(LogicClientHome::getPlayerData(Home) + 256);
  v10 = HomeMode::getInstance();
  v11 = LogicHomeMode::getHome(*(v10 + 48));
  ConfData = LogicClientHome::getConfData(v11);
  IntValue = LogicConfData::getIntValue(ConfData, 10013);
  if ( MovieClipByName )
  {
    v14 = ___Znwm(0x98u);
    String::String(v46, "TID_KEYPOOL_KEYS_REMAINING");
    String::String(v45, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
    String::String(v44, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
    ProgressBarTween::ProgressBarTween(
      v14,
      MovieClipByName,
      TextFieldByName,
      v9,
      v9,
      IntValue,
      v46,
      v45,
      0.0,
      0,
      0,
      0,
      0,
      1,
      0,
      v44);
    String::~String(v44);
    String::~String(v45);
    String::~String(v46);
    v15 = (*(*v14 + 8LL))(v14);
  }
  else
  {
    *(TextFieldByName + 78) = 1;
    String = StringTable::getString("TID_KEY_COUNTER");
    String::String(v42, "<MAX>");
    String::format(v41, "%i", v36);
    String::replace(String, v42, v41, v43);
    String::~String(v41);
    String::~String(v42);
    v17 = ___Znwm(0x80u);
    String::String(v40, "<VALUE>");
    String::String(v39, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
    *v17 = off_D41260;
    String::String((v17 + 56));
    String::String((v17 + 72));
    String::String((v17 + 88));
    *(v17 + 104) = 0;
    *(v17 + 112) = 0;
    *(v17 + 32) = 0;
    *(v17 + 40) = 0;
    *(v17 + 16) = 0;
    *(v17 + 24) = 0;
    *(v17 + 48) = 0;
    *(v17 + 108) = 1;
    *(v17 + 8) = 0;
    String::operator=(v17 + 56, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
    String::operator=(v17 + 72, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
    *(v17 + 120) = 0;
    *(v17 + 109) = 1;
    *(v17 + 8) = TextFieldByName;
    *(v17 + 32) = v9;
    *(v17 + 36) = v9;
    *(v17 + 40) = IntValue;
    *(v17 + 44) = 0;
    String::operator=(v17 + 56, v43);
    String::operator=(v17 + 72, v40);
    String::operator=(v17 + 88, v39);
    v18 = *(v17 + 32);
    *(v17 + 104) = v9;
    *(v17 + 109) = 0;
    *(v17 + 16) = 0;
    *(v17 + 24) = 0;
    CounterTween::setState(v17, v18);
    String::~String(v39);
    String::~String(v40);
    (*(*v17 + 8LL))(v17);
    String::~String(v43);
  }
  HomePage::updateNextPatchTxt(v15, a2);
  v19 = HomeMode::getInstance();
  v20 = LogicHomeMode::getHome(*(v19 + 48));
  v21 = LogicClientHome::getConfData(v20);
  v22 = LogicConfData::getIntValue(v21, 14, 0);
  v23 = HomeMode::getInstance();
  v24 = LogicHomeMode::getHome(*(v23 + 48));
  v25 = LogicClientHome::getConfData(v24);
  v26 = LogicConfData::getIntValue(v25, 31, 0);
  String::String(v38, "DoubleTokenGold");
  ColorGradientByName = LogicDataTables::getColorGradientByName(v38, 0);
  String::~String(v38);
  v28 = MovieClip::getMovieClipByName(v37, "double_token_weekend");
  v29 = MovieClip::getTextFieldByName(v28, "txt");
  if ( v26 == 1 )
    v30 = "TID_COIN_SHOWER_EVENT";
  else
    v30 = "TID_DOUBLE_TOKEN_WEEKEND";
  v31 = StringTable::getString(v30);
  v32 = DecoratedTextField::setupDecoratedText(v29, v31, ColorGradientByName);
  MovieClipHelper::autoAdjustText(v32, 0, 1, 1);
  CurrentLanguageCode = StringTable::getCurrentLanguageCode();
  result = String::equals(CurrentLanguageCode, "TH");
  if ( (result & 1) != 0 )
  {
    FontSize = TextField::getFontSize(v32);
    result = TextField::setFontSize(v32, FontSize - 2);
  }
  if ( v22 == 1 || v26 == 1 )
  {
    if ( !*(a1 + 857) )
    {
      result = MovieClip::gotoAndPlayFrameIndex(v37, 0, -1);
      *(a1 + 857) = 1;
    }
  }
  else
  {
    result = MovieClip::gotoAndStopFrameIndex(v37, 0);
    *(a1 + 857) = 0;
  }
  return result;
}
// 27D2C8: variable 'v36' is possibly undefined
// 27D40C: variable 'v15' is possibly undefined
// D41260: using guessed type void (__fastcall *off_D41260[2])(CounterTween *__hidden this);

//----- (0000000000280CBC) ----------------------------------------------------
void __fastcall HomePage::inboxNotificationClaimed(__int64 a1, int *a2)
{
  __int64 v4; // x8
  __int64 v5; // x21
  __int64 v6; // x23
  __int64 v7; // x8
  __int64 v8; // x21
  __int64 v9; // x23
  __int64 v10; // x20
  __int64 Instance; // x0
  __int64 v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x10
  int v15; // w3
  __int64 v16; // x8
  __int64 v17; // x21
  __int64 v18; // x23
  __int64 v19; // x0
  int v20; // w2
  int v21; // w11
  int v22; // w12
  __int64 *v23; // x13
  unsigned __int64 v24; // x14
  __int64 v25; // x15
  __int64 v26; // x16
  __int64 v27; // x8
  __int64 *v28; // x9
  __int64 v29; // t1
  __int64 v30; // x8
  __int64 v31; // x21
  __int64 v32; // x23
  _DWORD *v33; // x8
  __int64 Resource; // x21
  __int64 v35; // x21
  __int64 v36; // x0
  __int64 v37; // x21
  __int64 v38; // x0
  _BYTE v39[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v40[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v41[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v42[16]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v43; // [xsp+48h] [xbp-38h]

  v43 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (*(*a2 + 16LL))(a2) == 79 )
  {
    String::String(v42, "button_navi_brawlers");
    v4 = *(a1 + 272);
    if ( *(a1 + 280) != v4 )
    {
      v5 = 0;
      while ( 1 )
      {
        v6 = *(v4 + 8 * v5);
        if ( String::equals(v6 + 304, v42) )
          break;
        v4 = *(a1 + 272);
        if ( ++v5 >= ((*(a1 + 280) - v4) >> 3) )
          goto LABEL_38;
      }
      v10 = *(v6 + 96);
      String::~String(v42);
      Instance = GUI::getInstance();
      v12 = a2[15];
      if ( v12 < 1 )
      {
        v15 = 0;
      }
      else
      {
        v13 = *(a2 + 6);
        if ( v12 == 1 )
        {
          v14 = 0;
          v15 = 0;
        }
        else
        {
          v14 = v12 & 0xFFFFFFFFFFFFFFFELL;
          v21 = 0;
          v22 = 0;
          v23 = (v13 + 8);
          v24 = v12 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            v25 = *(v23 - 1);
            v26 = *v23;
            v24 -= 2LL;
            v23 += 2;
            v21 += *(v25 + 12);
            v22 += *(v26 + 12);
          }
          while ( v24 );
          v15 = v22 + v21;
          if ( v14 == v12 )
            goto LABEL_45;
        }
        v27 = v12 - v14;
        v28 = (v13 + 8 * v14);
        do
        {
          v29 = *v28++;
          --v27;
          v15 += *(v29 + 12);
        }
        while ( v27 );
      }
LABEL_45:
      v20 = 16;
      goto LABEL_46;
    }
LABEL_38:
    __abort();
  }
  if ( (*(*a2 + 16LL))(a2) == 78 )
  {
    String::String(v41, "button_navi_brawlers");
    v7 = *(a1 + 272);
    if ( *(a1 + 280) == v7 )
      goto LABEL_38;
    v8 = 0;
    while ( 1 )
    {
      v9 = *(v7 + 8 * v8);
      if ( String::equals(v9 + 304, v41) )
        break;
      v7 = *(a1 + 272);
      if ( ++v8 >= ((*(a1 + 280) - v7) >> 3) )
        goto LABEL_38;
    }
    v10 = *(v9 + 96);
    String::~String(v41);
    if ( a2[12] >= 1 )
    {
      v19 = GUI::getInstance();
      GUI::addDataGained(v19, v10, 16, a2[12], 0, 0, 0, 0.0, 0.0, 0.0);
    }
    if ( a2[13] >= 1 )
    {
      Instance = GUI::getInstance();
      v15 = a2[13];
      v20 = 15;
LABEL_46:
      GUI::addDataGained(Instance, v10, v20, v15, 0, 0, 0, 0.0, 0.0, 0.0);
    }
  }
  else
  {
    if ( (*(*a2 + 16LL))(a2) == 80 )
    {
      String::String(v40, "button_navi_brawlers");
      v16 = *(a1 + 272);
      if ( *(a1 + 280) != v16 )
      {
        v17 = 0;
        while ( 1 )
        {
          v18 = *(v16 + 8 * v17);
          if ( String::equals(v18 + 304, v40) )
            break;
          v16 = *(a1 + 272);
          if ( ++v17 >= ((*(a1 + 280) - v16) >> 3) )
            goto LABEL_38;
        }
        v10 = *(v18 + 96);
        String::~String(v40);
        Instance = GUI::getInstance();
        v15 = a2[12];
        goto LABEL_45;
      }
      goto LABEL_38;
    }
    if ( (*(*a2 + 16LL))(a2) == 77 )
    {
      String::String(v39, "button_navi_brawlers");
      v30 = *(a1 + 272);
      if ( *(a1 + 280) != v30 )
      {
        v31 = 0;
        while ( 1 )
        {
          v32 = *(v30 + 8 * v31);
          if ( String::equals(v32 + 304, v39) )
            break;
          v30 = *(a1 + 272);
          if ( ++v31 >= ((*(a1 + 280) - v30) >> 3) )
            goto LABEL_38;
        }
        v10 = *(v32 + 96);
        String::~String(v39);
        Instance = GUI::getInstance();
        v15 = a2[16] + a2[14];
        goto LABEL_45;
      }
      goto LABEL_38;
    }
    if ( (*(*a2 + 16LL))(a2) != 68 )
    {
      if ( (*(*a2 + 16LL))(a2) != 90 )
        return;
      Resource = ResourceRewardNotification::getResource(a2);
      if ( Resource == LogicDataTables::getGoldData() )
      {
        v38 = GUI::getInstance();
        v10 = *(a1 + 488);
        v37 = v38;
        v15 = (*(*a2 + 48LL))(a2);
        v20 = 15;
      }
      else
      {
        v35 = ResourceRewardNotification::getResource(a2);
        if ( v35 != LogicDataTables::getFirstWinsData() )
          return;
        v36 = GUI::getInstance();
        v10 = *(a1 + 488);
        v37 = v36;
        v15 = (*(*a2 + 48LL))(a2);
        v20 = 6;
      }
      Instance = v37;
      goto LABEL_46;
    }
    v33 = *(a2 + 8);
    if ( v33 && *v33 == 17 )
      *(a1 + 888) = v33[1];
  }
}

//----- (00000000002826D0) ----------------------------------------------------
__int64 __fastcall HomePage::handleTeamButton(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  __int64 v5; // x8
  __int64 v11; // x24
  __int64 v12; // x25
  __int64 v13; // x22
  char *v14; // x1
  __int64 MovieClipByName; // x0

  v5 = *(a1 + 272);
  if ( *(a1 + 280) == v5 )
LABEL_5:
    __abort();
  v11 = 0;
  while ( 1 )
  {
    v12 = *(v5 + 8 * v11);
    if ( String::equals(v12 + 304, a2) )
      break;
    v5 = *(a1 + 272);
    if ( ++v11 >= ((*(a1 + 280) - v5) >> 3) )
      goto LABEL_5;
  }
  v13 = *(v12 + 96);
  if ( (a3 & 1) != 0 )
    v14 = "ranked_team";
  else
    v14 = "normal";
  MovieClip::gotoAndStop(*(v12 + 96), v14);
  MovieClipByName = MovieClip::getMovieClipByName(v13, "button_shine_anim");
  if ( MovieClipByName )
  {
    if ( (a4 & 1) != 0 )
      MovieClip::playOnce(MovieClipByName);
    else
      MovieClip::gotoAndStopFrameIndex(MovieClipByName, 0);
  }
  return DisplayObject::setGrayOut(v13, a5 & 1);
}

//----- (000000000029D730) ----------------------------------------------------
void __fastcall HomePage::checkChallengeChronosAssets(__int64 a1)
{
  _DWORD *ChronosScFile; // x0
  _DWORD *v3; // x20
  _OWORD *v4; // x21
  void *v5; // x20

  if ( !*(a1 + 912) )
  {
    ChronosScFile = ChampionshipChallengePopup::getChronosScFile();
    if ( ChronosScFile )
    {
      v3 = ChronosScFile;
      if ( (ChronosResourceManager::exists(ChronosResourceManager::sm_pInstance, 1, ChronosScFile) & 1) != 0 )
      {
        v4 = *(a1 + 904);
        *(a1 + 912) = 1;
        if ( !v4 )
        {
          v4 = ___Znwm(0x20u);
          ChronosResourceHelper::ChronosResourceHelper(v4);
          *(a1 + 904) = v4;
        }
        ChronosResourceHelper::loadSWF(v4, 1, v3);
        v5 = *(a1 + 864);
        if ( v5 )
        {
          MovieClip::~MovieClip(*(a1 + 864));
          ___ZdlPv(v5);
        }
        *(a1 + 864) = 0;
        HomePage::refreshChampionshipChallengeElement(a1);
      }
    }
    else
    {
      *(a1 + 912) = 1;
    }
  }
}
// 11FBF20: using guessed type __int64 ChronosResourceManager::sm_pInstance;

//----- (000000000029DF00) ----------------------------------------------------
void __fastcall HomePage::refreshPlayerName(__int64 a1)
{
  ProfileButton::refreshPlayerName(*(a1 + 384));
}

//----- (000000000029FE10) ----------------------------------------------------
__int64 __fastcall HomePage::showPlayerInfo(__int64 a1, __int64 a2, char a3)
{
  char v4; // w21
  __int64 result; // x0

  v4 = a3 & 1;
  MovieClip::setChildVisible(a2, "shadow", a3 & 1);
  result = MovieClip::setChildVisible(a2, "score_container", v4);
  if ( (a3 & 1) == 0 )
  {
    MovieClip::setChildVisible(a2, "upgrade_count_container", 0);
    MovieClip::setChildVisible(a2, "icon_roomleader", 0);
    MovieClip::setChildVisible(a2, "pro_league_points", 0);
    return MovieClip::setChildVisible(a2, "ranked_rank_icon", 0);
  }
  return result;
}

//----- (00000000002B0FC4) ----------------------------------------------------
void __fastcall HomePage::setNewFreeNotification(__int64 a1, __int64 a2, int a3, int a4)
{
  void *String; // x0
  void *v8; // x0

  String = StringTable::getString("TID_SHOP_FREE");
  MovieClip::setText(a2, "txt_free", String);
  v8 = StringTable::getString("TID_SHOP_OFFER_NEW");
  MovieClip::setText(a2, "txt_new", v8);
  if ( a4 < 1 )
  {
    *(a2 + 8) = a3 > 0;
    MovieClip::gotoAndStop(a2, "new");
  }
  else
  {
    MovieClip::gotoAndStop(a2, "free");
    *(a2 + 8) = 1;
  }
  MovieClipHelper::autoAdjustChildTexts(a2, 1, 0, 1);
}

//----- (00000000002BEF14) ----------------------------------------------------
void __fastcall HomePage::deletePage(__int64 a1, __int64 a2)
{
  int v4; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x8

  if ( a2 )
  {
    Sprite::removeChild(a1, a2);
    *(a2 + 8) = 0;
    v4 = *(a1 + 228);
    if ( v4 != *(a1 + 224) )
      goto LABEL_23;
    v5 = 2 * v4 ? 2 * v4 : 5;
    if ( v4 >= v5 )
      goto LABEL_23;
    if ( v5 >> 61 )
      v6 = -1;
    else
      v6 = 8LL * v5;
    v7 = ___Znam(v6);
    v8 = *(a1 + 216);
    v9 = (v4 - 1);
    v10 = v7;
    if ( v4 < 1 )
    {
LABEL_20:
      if ( v8 )
      {
        ___ZdaPv(v8);
        v4 = *(a1 + 228);
      }
      *(a1 + 216) = v10;
      *(a1 + 224) = v5;
LABEL_23:
      v24 = *(a1 + 216);
      *(a1 + 228) = v4 + 1;
      *(v24 + 8LL * v4) = a2;
      return;
    }
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v4, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v4 - (v11 & 0xFFFFFFFC);
        v18 = &v8[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v8 + 2);
        v20 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v8 = v18;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_19;
      }
    }
    else
    {
      v12 = v4;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_19:
    v8 = *(a1 + 216);
    goto LABEL_20;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002C3AA0) ----------------------------------------------------
void __fastcall HomePage::onInitialized(__int64 a1)
{
  if ( !*(a1 + 192) )
    HomePage::displayEventList(a1);
}

//----- (00000000002D4A44) ----------------------------------------------------
bool HomePage::isFriendlySurvival()
{
  __int64 *v0; // x19

  v0 = TeamManager::sm_pInstance;
  if ( TeamManager::sm_pInstance )
  {
    if ( !*TeamManager::sm_pInstance )
      return 0;
  }
  else
  {
    v0 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v0);
    TeamManager::sm_pInstance = v0;
    if ( !*v0 )
      return 0;
  }
  if ( **v0 == 1 )
    return TeamEntry::getGameModeVariation(*v0) == 6;
  return 0;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000002DEA8C) ----------------------------------------------------
void __fastcall HomePage::setTextToButton(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  unsigned __int64 v4; // x9
  unsigned __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x9
  bool v11; // cc

  v3 = *(a1 + 272);
  v4 = (*(a1 + 280) - v3) >> 3;
  if ( v4 >= 1 )
  {
    v8 = 0;
    while ( 1 )
    {
      if ( v4 <= v8 )
        __abort();
      v9 = *(v3 + 8 * v8);
      if ( String::equals(v9 + 304, a2) )
        break;
      v3 = *(a1 + 272);
      ++v8;
      v10 = *(a1 + 280) - v3;
      v11 = v8 < (v10 >> 3);
      v4 = v10 >> 3;
      if ( !v11 )
        return;
    }
    if ( v9 )
      GameButton::setTextByTID(v9, a3);
  }
}

//----- (00000000002E47D4) ----------------------------------------------------
bool HomePage::isPvpTeamVsTeam()
{
  _QWORD *v0; // x19
  _DWORD *v2; // x0

  v0 = TeamManager::sm_pInstance;
  if ( TeamManager::sm_pInstance )
  {
    if ( !*TeamManager::sm_pInstance )
      return 0;
  }
  else
  {
    v0 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v0);
    TeamManager::sm_pInstance = v0;
    if ( !*v0 )
      return 0;
  }
  if ( **v0 )
    return 0;
  v2 = *v0;
  return !*v0 || *v2 || TeamEntry::getGameModeVariation(v2) != 9;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000002E4858) ----------------------------------------------------
void __fastcall HomePage::refreshSelectedEventProLeague(_QWORD *a1, char a2)
{
  __int64 v4; // x8
  bool v5; // w23
  __int64 v6; // x8
  __int64 v7; // x21
  __int64 v8; // x24
  __int64 v9; // x21
  __int64 MovieClipByName; // x0
  __int64 *v11; // x8
  __int64 *v12; // x9
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x20
  MovieClipHelper *TextFieldRecursive; // x0
  __int64 v18; // x8
  int v19; // w1
  _BYTE v20[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v21[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v22[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v23; // [xsp+38h] [xbp-38h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = a1[70];
  if ( v4 )
    v5 = *(v4 + 4) == 9;
  else
    v5 = 0;
  String::String(v22, "button_mode");
  v6 = a1[34];
  if ( a1[35] == v6 )
LABEL_8:
    __abort();
  v7 = 0;
  while ( 1 )
  {
    v8 = *(v6 + 8 * v7);
    if ( String::equals(v8 + 304, v22) )
      break;
    v6 = a1[34];
    if ( ++v7 >= ((a1[35] - v6) >> 3) )
      goto LABEL_8;
  }
  v9 = *(v8 + 96);
  String::~String(v22);
  MovieClipByName = MovieClip::getMovieClipByName(v9, "pro_league");
  if ( MovieClipByName )
    *(MovieClipByName + 8) = v5 & a2;
  String::String(v21, "event_container");
  v11 = a1[31];
  v12 = a1[32];
  if ( v12 != v11 )
  {
    v13 = 0;
    v14 = *v11;
    if ( *v11 )
      goto LABEL_17;
    while ( ++v13 < (v12 - v11) )
    {
      v14 = v11[v13];
      if ( v14 )
      {
LABEL_17:
        v15 = MovieClip::getMovieClipByName(v14, v21);
        if ( v15 )
        {
          v16 = v15;
          goto LABEL_20;
        }
        v11 = a1[31];
        v12 = a1[32];
      }
    }
  }
  v16 = 0;
LABEL_20:
  String::String(v20, "info_txt");
  TextFieldRecursive = MovieClipHelper::getTextFieldRecursive(v16, v20);
  v18 = a1[70];
  if ( v18 )
    v19 = *(v18 + 4);
  else
    v19 = -1;
  HomePage::setProLeagueGamesLeft(TextFieldRecursive, v19);
  String::~String(v20);
  String::~String(v21);
}

//----- (00000000002E6CAC) ----------------------------------------------------
void __fastcall HomePage::setUpDefaultButtonNotification(__int64 a1, __int64 a2, int a3, int a4, char a5)
{
  __int64 v6; // x8
  unsigned __int64 v7; // x9
  unsigned __int64 v12; // x25
  __int64 v13; // x26
  __int64 v14; // x9
  bool v15; // cc
  _QWORD v16[3]; // [xsp+8h] [xbp-58h] BYREF

  v16[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *(a1 + 272);
  v7 = (*(a1 + 280) - v6) >> 3;
  if ( v7 < 1 )
    goto LABEL_9;
  v12 = 0;
  while ( 1 )
  {
    if ( v7 <= v12 )
      __abort();
    v13 = *(v6 + 8 * v12);
    if ( String::equals(v13 + 304, a2) )
      break;
    v6 = *(a1 + 272);
    ++v12;
    v14 = *(a1 + 280) - v6;
    v15 = v12 < (v14 >> 3);
    v7 = v14 >> 3;
    if ( !v15 )
      goto LABEL_9;
  }
  if ( v13 )
  {
    HomePage::setUpDefaultButtonClipNotification(*(v13 + 96), a3, a4, a5 & 1);
  }
  else
  {
LABEL_9:
    String::format(v16, "Button %s missing for setting notification");
    Debugger::error(v16);
    String::~String(v16);
  }
}

//----- (000000000035B734) ----------------------------------------------------
__int64 __fastcall HomePage::getCurrentEvent(__int64 a1)
{
  return *(a1 + 560);
}

//----- (00000000003670A8) ----------------------------------------------------
bool HomePage::isFriendlyTvst()
{
  _QWORD *v0; // x19
  _DWORD *v1; // x0
  _DWORD *v3; // x0

  v0 = TeamManager::sm_pInstance;
  if ( TeamManager::sm_pInstance )
  {
    if ( !*TeamManager::sm_pInstance )
      return 0;
  }
  else
  {
    v0 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v0);
    TeamManager::sm_pInstance = v0;
    if ( !*v0 )
      return 0;
  }
  if ( **v0 != 1 )
    return 0;
  v1 = *v0;
  if ( *v0 && *v1 == 1 )
  {
    if ( TeamEntry::getGameModeVariation(v1) == 6 )
      return 0;
    v0 = TeamManager::sm_pInstance;
    if ( !TeamManager::sm_pInstance )
    {
      v0 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v0);
      TeamManager::sm_pInstance = v0;
    }
  }
  v3 = *v0;
  return !*v0 || *v3 != 1 || TeamEntry::getGameModeVariation(v3) != 9;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (000000000038B0B4) ----------------------------------------------------
__int64 HomePage::getHome()
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  return LogicHomeMode::getHome(*(Instance + 48));
}

//----- (00000000003990B0) ----------------------------------------------------
__int64 __fastcall HomePage::getResourceHUDItem(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x11
  unsigned __int64 v4; // x9
  unsigned __int64 v5; // x10
  signed __int64 v6; // x11
  __int64 result; // x0

  v2 = *(a1 + 296);
  v3 = *(a1 + 304) - v2;
  v4 = v3 >> 3;
  if ( (v3 >> 3) < 1 )
    return 0;
  v5 = 0;
  v6 = (v3 >> 3);
  while ( 1 )
  {
    if ( v4 <= v5 )
      __abort();
    result = *(v2 + 8 * v5);
    if ( *(result + 8) == a2 )
      break;
    if ( ++v5 >= v6 )
      return 0;
  }
  return result;
}

//----- (000000000039A36C) ----------------------------------------------------
__int64 __fastcall HomePage::setNotificationCount(__int64 a1, int a2, int a3)
{
  char *v4; // x20
  __int64 result; // x0

  if ( a3 == -1 )
  {
    result = MovieClip::gotoAndStop(a1, "attention");
    *(a1 + 8) = 1;
  }
  else
  {
    if ( a3 > 0 )
    {
      v4 = "red";
    }
    else
    {
      a3 = a2;
      v4 = "green";
    }
    *(a1 + 8) = a3 > 0;
    MovieClip::setNumberText(a1, "count_txt", a3, 0);
    return MovieClip::gotoAndStop(a1, v4);
  }
  return result;
}

//----- (00000000003A7120) ----------------------------------------------------
float32x4_t *__fastcall HomePage::onBrawlPassProgressDonated(__int64 a1, int a2, int a3)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 v9; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  if ( LogicDailyData::getCurrentBrawlPassSeason(PlayerData) != a2 )
    return BrawlPassButton::refresh(*(a1 + 400), 0);
  v9 = GUI::getInstance();
  return GUI::addDataGained(v9, *(*(a1 + 488) + 96LL), 14, a3, 0, 0, 0, 0.0, 0.0, 0.0);
}

//----- (00000000003AAE28) ----------------------------------------------------
void __fastcall HomePage::~HomePage(void *a1)
{
  HomePage::~HomePage(a1);
  ___ZdlPv(a1);
}

//----- (00000000003EE13C) ----------------------------------------------------
void __fastcall HomePage::questsChanged(__int64 a1)
{
  HomePage::refreshSelectedCharacters(a1, 0);
}

//----- (00000000003F3C44) ----------------------------------------------------
void __fastcall HomePage::clearEventIfDisabled(__int64 a1, char a2, char a3)
{
  if ( *(a1 + 560) && (a3 & 1) != 0 && (a2 & 1) == 0 )
  {
    Settings::setLastPlayedEventSlot(Settings::sm_pInstance, 1);
    HomePageGuide::refresh();
    HomePage::refreshSelectedEvent(a1);
    HomePage::refreshSelectedCharacters(a1, 0);
  }
}
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;

//----- (00000000003FC524) ----------------------------------------------------
__int64 __fastcall HomePage::updateHamburgerTicker(__int64 a1)
{
  __int64 v2; // x8
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x9
  bool v7; // cc
  int TickerCount; // w20
  __int64 MovieClipByName; // x0
  __int64 v10; // x21
  __int64 TextFieldByName; // x22
  __int64 v12; // x8
  unsigned __int64 v13; // x9
  unsigned __int64 v14; // x20
  __int64 v15; // x21
  __int64 v16; // x9
  int NotificationCount; // w20
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x22
  int v21; // w1
  _BOOL4 v22; // w2
  __int64 v23; // x0
  int v24; // w10
  int v25; // w19
  _BOOL4 v26; // w22
  _BOOL4 v27; // w24
  __int64 v28; // x20
  const char *v29; // x25
  __int64 v30; // x21
  char *v31; // x1
  _DWORD v33[4]; // [xsp+0h] [xbp-A0h] BYREF
  _BYTE v34[16]; // [xsp+10h] [xbp-90h] BYREF
  unsigned __int8 v35[4]; // [xsp+20h] [xbp-80h] BYREF
  int v36; // [xsp+24h] [xbp-7Ch] BYREF
  _QWORD v37[2]; // [xsp+28h] [xbp-78h] BYREF
  _QWORD v38[2]; // [xsp+38h] [xbp-68h] BYREF
  _QWORD v39[3]; // [xsp+48h] [xbp-58h] BYREF

  v39[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v36 = 0;
  v35[0] = 0;
  String::String(v34, "button_inbox");
  v2 = *(a1 + 272);
  v3 = (*(a1 + 280) - v2) >> 3;
  if ( v3 >= 1 )
  {
    v4 = 0;
    while ( v3 > v4 )
    {
      v5 = *(v2 + 8 * v4);
      if ( String::equals(v5 + 304, v34) )
        goto LABEL_7;
      v2 = *(a1 + 272);
      ++v4;
      v6 = *(a1 + 280) - v2;
      v7 = v4 < (v6 >> 3);
      v3 = v6 >> 3;
      if ( !v7 )
        goto LABEL_6;
    }
LABEL_32:
    __abort();
  }
LABEL_6:
  v5 = 0;
LABEL_7:
  TickerCount = InboxPopup::getTickerCount();
  MovieClipByName = MovieClip::getMovieClipByName(*(v5 + 96), "notification");
  if ( MovieClipByName )
  {
    v10 = MovieClipByName;
    *(MovieClipByName + 8) = TickerCount > 0;
    TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "count_txt");
    String::format(v37, "%i", v33[0]);
    TextField::setText(TextFieldByName, v37);
    String::~String(v37);
    MovieClip::gotoAndStop(v10, "red");
    v36 += TickerCount;
    if ( TickerCount >= 1 )
      v35[0] = 1;
  }
  String::~String(v34);
  String::String(v33, "button_settings");
  v12 = *(a1 + 272);
  v13 = (*(a1 + 280) - v12) >> 3;
  if ( v13 >= 1 )
  {
    v14 = 0;
    while ( v13 > v14 )
    {
      v15 = *(v12 + 8 * v14);
      if ( String::equals(v15 + 304, v33) )
        goto LABEL_16;
      v12 = *(a1 + 272);
      ++v14;
      v16 = *(a1 + 280) - v12;
      v7 = v14 < (v16 >> 3);
      v13 = v16 >> 3;
      if ( !v7 )
        goto LABEL_15;
    }
    goto LABEL_32;
  }
LABEL_15:
  v15 = 0;
LABEL_16:
  NotificationCount = SettingsScreen::getNotificationCount();
  v18 = MovieClip::getMovieClipByName(*(v15 + 96), "notification");
  if ( v18 )
  {
    v19 = v18;
    *(v18 + 8) = NotificationCount > 0;
    v20 = MovieClip::getTextFieldByName(v18, "count_txt");
    String::format(v38, "%i", v33[0]);
    TextField::setText(v20, v38);
    String::~String(v38);
    MovieClip::gotoAndStop(v19, "red");
    v36 += NotificationCount;
    if ( NotificationCount >= 1 )
      v35[0] = 1;
  }
  String::~String(v33);
  if ( GameSCIDManager::sm_pInstance )
  {
    v21 = *(GameSCIDManager::sm_pInstance + 37);
    v22 = *(GameSCIDManager::sm_pInstance + 145) != 0;
  }
  else
  {
    v22 = 0;
    v21 = 0;
  }
  HomePage::setSubMenuButtonTicker(*(a1 + 800), v21, v22, &v36, v35, 1);
  v23 = MovieClip::getMovieClipByName(*(*(a1 + 488) + 96LL), "notification");
  v24 = v35[0];
  if ( *(a1 + 656) )
    v25 = 0;
  else
    v25 = v36;
  v26 = v25 == 0;
  v27 = v35[0] != 0;
  *(v23 + 8) = v25 > 0 || v26 && v27;
  v28 = v23;
  if ( v24 )
    v29 = "red";
  else
    v29 = "green";
  v30 = MovieClip::getTextFieldByName(v23, "count_txt");
  String::format(v39, "%i", v33[0]);
  TextField::setText(v30, v39);
  String::~String(v39);
  if ( v26 && v27 )
    v31 = "attention";
  else
    v31 = v29;
  return MovieClip::gotoAndStop(v28, v31);
}
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (000000000040FBA4) ----------------------------------------------------
void __fastcall HomePage::updateChampionshipChallenge(__int64 a1)
{
  __int64 v1; // x8
  _QWORD *v3; // x20
  __int64 PlayerAvatar; // x0
  __int64 Id; // x0
  __int64 *v6; // x21
  _DWORD *v7; // x20
  _BYTE *Owner; // x0
  __int64 CurrentMap; // x0
  int v10; // w1
  __int64 v11; // x0

  v1 = *(a1 + 560);
  if ( v1 && (*(v1 + 4) - 20) <= 4 )
  {
    if ( ChampionshipChallengePopup::getRemainingLives() <= 0 )
    {
      v11 = Settings::sm_pInstance;
      v10 = 1;
LABEL_17:
      Settings::setLastPlayedEventSlot(v11, v10);
      HomePageGuide::refresh();
      HomePage::refreshSelectedEvent(a1);
      HomePage::refreshSelectedCharacters(a1, 0);
      return;
    }
    if ( (ChampionshipChallengePopup::isCurrentMap(*(a1 + 560)) & 1) == 0 )
    {
      v3 = TeamManager::sm_pInstance;
      if ( !TeamManager::sm_pInstance )
      {
        v3 = ___Znwm(0xB8u);
        TeamManager::TeamManager(v3);
        TeamManager::sm_pInstance = v3;
      }
      if ( !*v3 )
        goto LABEL_11;
      HomeMode::getInstance();
      PlayerAvatar = HomeMode::getPlayerAvatar();
      Id = LogicClientAvatar::getId(PlayerAvatar);
      v6 = TeamManager::sm_pInstance;
      v7 = Id;
      if ( !TeamManager::sm_pInstance )
      {
        v6 = ___Znwm(0xB8u);
        TeamManager::TeamManager(v6);
        TeamManager::sm_pInstance = v6;
      }
      Owner = TeamEntry::getOwner(*v6);
      if ( LogicLong::equals(v7, *(Owner + 1)) )
      {
LABEL_11:
        CurrentMap = ChampionshipChallengePopup::getCurrentMap();
        if ( CurrentMap )
          v10 = *(CurrentMap + 4);
        else
          v10 = 1;
        v11 = Settings::sm_pInstance;
        goto LABEL_17;
      }
    }
  }
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;

//----- (000000000042B04C) ----------------------------------------------------
void __fastcall HomePage::refreshProLeagueElement(__int64 a1)
{
  __int64 v2; // x8
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x9
  bool v7; // cc
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x19
  int CurrentProLeagueSeason; // w0
  __int64 TextFieldByName; // x20
  void *String; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 MovieClipByName; // x0
  __int64 v19; // x8
  __int64 v20; // x21
  __int64 v21; // x22
  int v22; // [xsp+0h] [xbp-60h]
  _QWORD v23[2]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v24[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v25; // [xsp+28h] [xbp-38h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v24, "button_pro_league");
  v2 = *(a1 + 272);
  v3 = (*(a1 + 280) - v2) >> 3;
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
      if ( String::equals(v5 + 304, v24) )
        break;
      v2 = *(a1 + 272);
      ++v4;
      v6 = *(a1 + 280) - v2;
      v7 = v4 < (v6 >> 3);
      v3 = v6 >> 3;
      if ( !v7 )
        goto LABEL_6;
    }
  }
  String::~String(v24);
  if ( v5 )
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    PlayerData = LogicClientHome::getPlayerData(Home);
    CurrentProLeagueSeason = LogicDailyData::getCurrentProLeagueSeason(PlayerData);
    LogicDailyData::getProLeagueSeasonData(PlayerData, CurrentProLeagueSeason);
    TextFieldByName = MovieClip::getTextFieldByName(*(v5 + 96), "label_txt");
    String = StringTable::getString("TID_EVENT_LABEL_PRO_LEAGUE");
    MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 1, 1);
    v14 = HomeMode::getInstance();
    v15 = LogicHomeMode::getHome(*(v14 + 48));
    v16 = LogicClientHome::getPlayerData(v15);
    LogicDailyData::getIntValue(v16, 10, 0);
    v17 = GUI::getInstance();
    GUI::getTotalPendingDataGained(v17, 17, 0);
    GUI::getInstance();
    MovieClipByName = MovieClip::getMovieClipByName(*(v5 + 96), "icon");
    v19 = *(v5 + 96);
    v20 = MovieClipByName;
    v21 = MovieClip::getTextFieldByName(v19, "points_txt");
    String::format(v23, "%i", v22);
    GUI::setValueWithIcon(v20, v21, v23);
    String::~String(v23);
  }
}
// 42B1CC: variable 'v22' is possibly undefined

//----- (000000000043CC50) ----------------------------------------------------
__int64 HomePage::getOwnMember()
{
  __int64 *v0; // x19
  __int64 v1; // x21
  __int64 PlayerAvatar; // x0
  __int64 Id; // x0
  __int64 v4; // x8
  _DWORD *v5; // x19
  __int64 i; // x22
  __int64 v7; // x20

  v0 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v0 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v0);
    TeamManager::sm_pInstance = v0;
  }
  v1 = *v0;
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  if ( v1 )
  {
    v4 = *(v1 + 48);
    if ( *(v4 + 12) >= 1 )
    {
      v5 = Id;
      for ( i = 0; i < *(v4 + 12); ++i )
      {
        v7 = *(*v4 + 8 * i);
        if ( v7 )
        {
          if ( LogicLong::equals(*(v7 + 8), v5) )
            return v7;
          v4 = *(v1 + 48);
        }
      }
    }
  }
  return 0;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000004469F4) ----------------------------------------------------
__int64 __fastcall HomePage::refreshTeamMemberSpeechBubbleButtons(_QWORD *a1)
{
  __int64 v2; // x0
  bool isSpeechBubbleClickable; // w8
  __int64 v4; // x0
  bool v5; // w8
  __int64 result; // x0
  char v7; // w8

  v2 = a1[41];
  if ( v2 )
    isSpeechBubbleClickable = HomePageTeamMember::isSpeechBubbleClickable(v2);
  else
    isSpeechBubbleClickable = 0;
  *(a1[54] + 64LL) = isSpeechBubbleClickable;
  v4 = a1[42];
  if ( v4 )
    v5 = HomePageTeamMember::isSpeechBubbleClickable(v4);
  else
    v5 = 0;
  *(a1[55] + 64LL) = v5;
  result = a1[43];
  if ( result )
  {
    result = HomePageTeamMember::isSpeechBubbleClickable(result);
    v7 = result & 1;
  }
  else
  {
    v7 = 0;
  }
  *(a1[56] + 64LL) = v7;
  return result;
}

//----- (000000000044F9D0) ----------------------------------------------------
__int64 HomePage::getOwnTeam()
{
  __int64 v0; // x19

  v0 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v0 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v0);
    TeamManager::sm_pInstance = v0;
  }
  return *v0;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (000000000045EFF4) ----------------------------------------------------
_QWORD *__fastcall HomePage::addSpeechBubblePanelButton(_QWORD *a1, __int64 a2)
{
  __int64 MovieClipByName; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  int v6; // w22
  __int64 v7; // x23
  _QWORD *v8; // x21
  unsigned __int64 v9; // x8
  char *v10; // x9
  _BYTE *v11; // x23
  signed __int64 v12; // x24
  __int64 v13; // x26
  __int64 v14; // x8
  unsigned __int64 v15; // x8
  unsigned __int64 v16; // x27
  char *v17; // x25
  char *v18; // x28
  _QWORD *v19; // x28

  MovieClipByName = MovieClip::getMovieClipByName(a2, "bubble");
  v4 = MovieClip::getMovieClipByName(MovieClipByName, "status_panel");
  v5 = MovieClip::getMovieClipByName(v4, "bubble_hit_area");
  v6 = *(v5 + 56);
  v7 = v5;
  v8 = ___Znwm(0x150u);
  TeamMemberStatusButton::TeamMemberStatusButton(v8, v7);
  v10 = a1[35];
  v9 = a1[36];
  if ( v10 < v9 )
  {
    *v10 = v8;
    a1[35] = v10 + 8;
    goto LABEL_17;
  }
  v11 = a1[34];
  v12 = v10 - v11;
  v13 = (v10 - v11) >> 3;
  if ( (v13 + 1) >> 61 )
LABEL_10:
    __abort();
  v14 = v9 - v11;
  if ( (v14 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v16 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v15 = v14 >> 2;
    if ( v15 >= v13 + 1 )
      v16 = v15;
    else
      v16 = v13 + 1;
    if ( !v16 )
    {
      v17 = 0;
      goto LABEL_13;
    }
    if ( v16 >> 61 )
      goto LABEL_10;
  }
  v17 = ___Znwm(8 * v16);
LABEL_13:
  v18 = &v17[8 * v13];
  *v18 = v8;
  v19 = v18 + 8;
  if ( v12 >= 1 )
    __memcpy(v17, v11, v12);
  a1[34] = v17;
  a1[35] = v19;
  a1[36] = &v17[8 * v16];
  if ( v11 )
    ___ZdlPv(v11);
LABEL_17:
  Sprite::addChildAt(v4, v8, v6);
  CustomButton::setButtonListener(v8, (a1 + 12));
  return v8;
}

//----- (00000000004693E8) ----------------------------------------------------
__int64 HomePage::getNewEventCount()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x19
  __int64 v3; // x0
  __int64 *v4; // x1

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  v3 = HomeMode::getInstance();
  v4 = LogicHomeMode::getHome(*(v3 + 48));
  return LogicConfData::getNewEventCount(ConfData, v4);
}

//----- (000000000046A5F0) ----------------------------------------------------
void __fastcall HomePage::refreshEventList(__int64 a1)
{
  HomePageGuide::refresh();
  HomePage::refreshSelectedEvent(a1);
  HomePage::refreshSelectedCharacters(a1, 0);
}

//----- (0000000000481668) ----------------------------------------------------
__int64 __fastcall HomePage::isAnimating(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x11
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x11
  __int64 v6; // x12

  v1 = *(a1 + 296);
  v2 = *(a1 + 304) - v1;
  v3 = v2 >> 3;
  if ( (v2 >> 3) < 1 )
    return 0;
  v4 = 0;
  v5 = (v2 >> 3);
  if ( !v3 )
LABEL_10:
    __abort();
  while ( 1 )
  {
    v6 = *(v1 + 8 * v4);
    if ( *(v6 + 56) )
    {
      if ( *(v6 + 64) )
        return 1;
    }
    if ( ++v4 >= v5 )
      return 0;
    if ( v3 == v4 )
      goto LABEL_10;
  }
}

//----- (0000000000496B0C) ----------------------------------------------------
bool __fastcall HomePage::isOwnDifficultyHigherThanTeams(__int64 a1)
{
  __int64 v1; // x8
  int v2; // w20
  __int64 v3; // x0
  __int64 *v5; // x19

  v1 = *(a1 + 560);
  if ( v1 )
    v2 = *(v1 + 80);
  else
    v2 = 0;
  if ( !TeamManager::sm_pInstance )
  {
    v5 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v5);
    TeamManager::sm_pInstance = v5;
    v3 = *v5;
    if ( !*v5 )
      return v2 > v3;
    goto LABEL_6;
  }
  v3 = *TeamManager::sm_pInstance;
  if ( *TeamManager::sm_pInstance )
LABEL_6:
    LODWORD(v3) = TeamEntry::getLowestDifficultyLevel(v3);
  return v2 > v3;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (000000000049C438) ----------------------------------------------------
void __fastcall HomePage::refreshRankedElement(_QWORD *a1)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 MovieClipByName; // x0
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x8
  int v10; // w21
  __int64 v11; // x0
  bool v12; // zf
  _BOOL4 v13; // w1
  __int64 v14; // x20
  const char *v15; // x21
  char *v16; // x22
  void *String; // x0
  __int64 v18; // x8
  unsigned __int64 v19; // x9
  unsigned __int64 v20; // x21
  __int64 v21; // x20
  __int64 v22; // x9
  bool v23; // cc
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 v26; // x21
  __int64 v27; // x0
  __int64 v28; // x8
  _BYTE v29[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v30[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v31; // [xsp+28h] [xbp-38h]

  v31 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v30, "rank_mode_label");
  v2 = a1[31];
  v3 = a1[32];
  if ( v3 != v2 )
  {
    v4 = 0;
    v5 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( ++v4 < (v3 - v2) )
    {
      v5 = v2[v4];
      if ( v5 )
      {
LABEL_5:
        MovieClipByName = MovieClip::getMovieClipByName(v5, v30);
        if ( MovieClipByName )
        {
          v7 = MovieClipByName;
          goto LABEL_8;
        }
        v2 = a1[31];
        v3 = a1[32];
      }
    }
  }
  v7 = 0;
LABEL_8:
  String::~String(v30);
  if ( v7 )
  {
    v8 = *(v7 + 48);
    v9 = a1[70];
    if ( !v9 )
      goto LABEL_21;
  }
  else
  {
    v8 = 0;
    v9 = a1[70];
    if ( !v9 )
    {
LABEL_21:
      MovieClip::setChildVisible(v8, "rank_mode_label", 0);
      goto LABEL_22;
    }
  }
  v10 = *(v9 + 4);
  if ( (v10 | 1) != 0xF )
    goto LABEL_21;
  v11 = MovieClip::getMovieClipByName(v8, "rank_mode_label");
  if ( v11 )
  {
    v12 = v10 == 14;
    v13 = v10 != 14;
    v14 = v11;
    if ( v10 == 14 )
      v15 = "rank_solo_txt";
    else
      v15 = "rank_team_txt";
    if ( v12 )
      v16 = "TID_RANKED_SOLO_MODE";
    else
      v16 = "TID_RANKED_TEAM_MODE";
    MovieClip::gotoAndStopFrameIndex(v11, v13);
    String = StringTable::getString(v16);
    MovieClip::setText(v14, v15, String);
    *(v14 + 8) = 1;
  }
LABEL_22:
  String::String(v29, "button_ranked");
  v18 = a1[34];
  v19 = (a1[35] - v18) >> 3;
  if ( v19 < 1 )
  {
LABEL_27:
    v21 = 0;
  }
  else
  {
    v20 = 0;
    while ( 1 )
    {
      if ( v19 <= v20 )
        __abort();
      v21 = *(v18 + 8 * v20);
      if ( String::equals(v21 + 304, v29) )
        break;
      v18 = a1[34];
      ++v20;
      v22 = a1[35] - v18;
      v23 = v20 < (v22 >> 3);
      v19 = v22 >> 3;
      if ( !v23 )
        goto LABEL_27;
    }
  }
  String::~String(v29);
  if ( v21 )
  {
    if ( a1[70] )
    {
      Instance = HomeMode::getInstance();
      Home = LogicHomeMode::getHome(*(Instance + 48));
      v26 = *(LogicClientHome::getPlayerData(Home) + 400);
      if ( v26 )
      {
        v27 = MovieClip::getMovieClipByName(*(v21 + 96), "rank_icon");
        v28 = 20;
        if ( *(a1[70] + 4LL) != 15 )
          v28 = 12;
        PlayerInfo::setupRankIcon(v27, *(v26 + v28));
      }
    }
  }
}

//----- (000000000049D58C) ----------------------------------------------------
__int64 __fastcall HomePage::getFeaturedPlayerPlaceHolder(__int64 a1, char a2)
{
  unsigned __int64 StatusReg; // x21
  char *v4; // x1
  __int64 *v5; // x8
  __int64 *v6; // x9
  __int64 v7; // x22
  __int64 v8; // x0
  __int64 MovieClipByName; // x0
  __int64 v10; // x20
  _BYTE v12[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v13; // [xsp+18h] [xbp-28h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  if ( (a2 & 1) != 0 )
    v4 = "panel_player_online_ph_left";
  else
    v4 = "panel_player_online_ph_right";
  v13 = *(StatusReg + 40);
  String::String(v12, v4);
  v5 = *(a1 + 248);
  v6 = *(a1 + 256);
  if ( v6 != v5 )
  {
    v7 = 0;
    v8 = *v5;
    if ( *v5 )
      goto LABEL_8;
    while ( ++v7 < (v6 - v5) )
    {
      v8 = v5[v7];
      if ( v8 )
      {
LABEL_8:
        MovieClipByName = MovieClip::getMovieClipByName(v8, v12);
        if ( MovieClipByName )
        {
          v10 = MovieClipByName;
          goto LABEL_11;
        }
        v5 = *(a1 + 248);
        v6 = *(a1 + 256);
      }
    }
  }
  v10 = 0;
LABEL_11:
  String::~String(v12);
  return v10;
}

//----- (0000000000516B98) ----------------------------------------------------
__int64 __fastcall HomePage::touchPressed(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  return Sprite::touchPressed(a1, a2);
}

//----- (000000000051A64C) ----------------------------------------------------
void __fastcall HomePage::updateVisibleItems(__int64 a1)
{
  __int64 v2; // x20
  _BOOL4 v3; // w21
  bool v4; // w25
  int v5; // w24
  __int64 v6; // x8
  __int64 v7; // x26
  __int64 v8; // x27
  bool v9; // w25
  __int64 v10; // x8
  __int64 v11; // x26
  bool v12; // w25
  __int64 v13; // x27
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  bool v17; // w24
  _BOOL4 v18; // w25
  int v19; // w25
  __int64 v20; // x8
  __int64 v21; // x26
  __int64 v22; // x27
  bool v23; // w20
  __int64 v24; // x8
  __int64 v25; // x21
  __int64 v26; // x24
  __int64 v27; // x8
  unsigned __int64 v28; // x9
  unsigned __int64 v29; // x21
  __int64 v30; // x20
  __int64 v31; // x9
  bool v32; // cc
  float v33; // s1
  __int64 *v34; // x8
  __int64 *v35; // x9
  __int64 v36; // x21
  __int64 v37; // x0
  __int64 MovieClipByName; // x0
  __int64 v39; // x20
  char v40; // w21
  __int64 *v41; // x8
  __int64 *v42; // x9
  __int64 v43; // x21
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x20
  char v47; // w21
  bool v48; // w21
  __int64 *v49; // x8
  __int64 *v50; // x9
  __int64 v51; // x24
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x20
  bool v55; // w8
  __int64 v56; // x9
  _QWORD *v57; // x20
  __int64 v58; // x8
  __int64 v59; // x9
  __int64 v60; // x0
  __int64 TextFieldByName; // x0
  int v62; // w1
  __int64 v63; // x20
  __int64 v64; // x21
  __int64 v65; // x0
  char *v66; // x0
  void *String; // x0
  __int64 *v68; // x20
  void *v69; // x0
  __int64 v70; // x20
  char v71; // w21
  __int64 v72; // x8
  unsigned __int64 v73; // x9
  unsigned __int64 v74; // x23
  __int64 v75; // x20
  __int64 v76; // x9
  bool v77; // w8
  __int64 v78; // x9
  __int64 v79; // x10
  __int64 v80; // x9
  __int64 v81; // x10
  __int64 v82; // x9
  __int64 v83; // x10
  __int64 v84; // x20
  _BYTE v85[16]; // [xsp+0h] [xbp-100h] BYREF
  _BYTE v86[16]; // [xsp+10h] [xbp-F0h] BYREF
  _BYTE v87[16]; // [xsp+20h] [xbp-E0h] BYREF
  _BYTE v88[16]; // [xsp+30h] [xbp-D0h] BYREF
  _BYTE v89[16]; // [xsp+40h] [xbp-C0h] BYREF
  _BYTE v90[16]; // [xsp+50h] [xbp-B0h] BYREF
  _BYTE v91[16]; // [xsp+60h] [xbp-A0h] BYREF
  _BYTE v92[16]; // [xsp+70h] [xbp-90h] BYREF
  _BYTE v93[16]; // [xsp+80h] [xbp-80h] BYREF
  _BYTE v94[16]; // [xsp+90h] [xbp-70h] BYREF
  __int64 v95; // [xsp+A0h] [xbp-60h]

  v95 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v2 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v2);
    TeamManager::sm_pInstance = v2;
  }
  if ( TeamManager::getPendingRequestPlayerId(v2) || *(a1 + 192) )
    goto LABEL_8;
  if ( !*(a1 + 336) && !*(*(a1 + 456) + 8LL) )
  {
    v3 = 0;
    v5 = 0;
    v4 = HomePageGuide::sm_state != 0;
    goto LABEL_9;
  }
  if ( *(a1 + 344) )
  {
LABEL_8:
    v3 = 0;
    v4 = 0;
    v5 = 1;
  }
  else
  {
    v4 = 0;
    v5 = 1;
    v3 = *(*(a1 + 464) + 8LL) == 0;
  }
LABEL_9:
  String::String(v94, "button_invite_player_2");
  v6 = *(a1 + 272);
  if ( *(a1 + 280) == v6 )
    goto LABEL_134;
  v7 = 0;
  while ( 1 )
  {
    v8 = *(v6 + 8 * v7);
    if ( String::equals(v8 + 304, v94) )
      break;
    v6 = *(a1 + 272);
    if ( ++v7 >= ((*(a1 + 280) - v6) >> 3) )
      goto LABEL_134;
  }
  *(v8 + 8) = v4;
  String::~String(v94);
  v9 = HomePageGuide::sm_state != 0;
  String::String(v93, "button_invite_player_3");
  v10 = *(a1 + 272);
  if ( *(a1 + 280) == v10 )
    goto LABEL_134;
  v11 = 0;
  v12 = v3 && v9;
  while ( 1 )
  {
    v13 = *(v10 + 8 * v11);
    if ( String::equals(v13 + 304, v93) )
      break;
    v10 = *(a1 + 272);
    if ( ++v11 >= ((*(a1 + 280) - v10) >> 3) )
      goto LABEL_134;
  }
  *(v13 + 8) = v12;
  String::~String(v93);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  if ( LogicConfData::getIntValue(ConfData, 30, 0) == 1 )
  {
    v17 = 0;
    v18 = 1;
  }
  else
  {
    HomeMode::getInstance();
    v19 = *(HomeMode::getPlayerAvatar() + 136);
    v18 = v19 < *(LogicDataTables::getClientGlobals() + 1512);
    if ( ((v5 | v18) & 1) != 0 )
    {
      v17 = 0;
    }
    else
    {
      v18 = 0;
      v17 = HomePageGuide::sm_state != 0;
    }
  }
  String::String(v92, "button_search_player_2");
  v20 = *(a1 + 272);
  if ( *(a1 + 280) == v20 )
    goto LABEL_134;
  v21 = 0;
  while ( 1 )
  {
    v22 = *(v20 + 8 * v21);
    if ( String::equals(v22 + 304, v92) )
      break;
    v20 = *(a1 + 272);
    if ( ++v21 >= ((*(a1 + 280) - v20) >> 3) )
      goto LABEL_134;
  }
  *(v22 + 8) = v17;
  String::~String(v92);
  v23 = !v18 && v3 && HomePageGuide::sm_state != 0;
  String::String(v91, "button_search_player_3");
  v24 = *(a1 + 272);
  if ( *(a1 + 280) == v24 )
LABEL_134:
    __abort();
  v25 = 0;
  while ( 1 )
  {
    v26 = *(v24 + 8 * v25);
    if ( String::equals(v26 + 304, v91) )
      break;
    v24 = *(a1 + 272);
    if ( ++v25 >= ((*(a1 + 280) - v24) >> 3) )
      goto LABEL_134;
  }
  *(v26 + 8) = v23;
  String::~String(v91);
  String::String(v90, "button_search_player_3");
  v27 = *(a1 + 272);
  v28 = (*(a1 + 280) - v27) >> 3;
  if ( v28 >= 1 )
  {
    v29 = 0;
    while ( v28 > v29 )
    {
      v30 = *(v27 + 8 * v29);
      if ( String::equals(v30 + 304, v90) )
        goto LABEL_43;
      v27 = *(a1 + 272);
      ++v29;
      v31 = *(a1 + 280) - v27;
      v32 = v29 < (v31 >> 3);
      v28 = v31 >> 3;
      if ( !v32 )
        goto LABEL_42;
    }
    goto LABEL_134;
  }
LABEL_42:
  v30 = 0;
LABEL_43:
  String::~String(v90);
  if ( *(v30 + 8) )
  {
    v33 = 75.0;
    if ( !*(*(a1 + 480) + 8LL) )
      v33 = 0.0;
    DisplayObject::setY(v30, v33 + *(a1 + 872));
  }
  String::String(v89, "player_2_area");
  v34 = *(a1 + 248);
  v35 = *(a1 + 256);
  if ( v35 != v34 )
  {
    v36 = 0;
    v37 = *v34;
    if ( *v34 )
      goto LABEL_51;
    while ( ++v36 < (v35 - v34) )
    {
      v37 = v34[v36];
      if ( v37 )
      {
LABEL_51:
        MovieClipByName = MovieClip::getMovieClipByName(v37, v89);
        if ( MovieClipByName )
        {
          v39 = MovieClipByName;
          goto LABEL_54;
        }
        v34 = *(a1 + 248);
        v35 = *(a1 + 256);
      }
    }
  }
  v39 = 0;
LABEL_54:
  String::~String(v89);
  if ( *(a1 + 336) )
    v40 = *(a1 + 192) == 0;
  else
    v40 = 0;
  MovieClip::setChildVisible(v39, "shadow", v40);
  MovieClip::setChildVisible(v39, "score_container", v40);
  if ( (v40 & 1) == 0 )
  {
    MovieClip::setChildVisible(v39, "upgrade_count_container", 0);
    MovieClip::setChildVisible(v39, "icon_roomleader", 0);
    MovieClip::setChildVisible(v39, "pro_league_points", 0);
    MovieClip::setChildVisible(v39, "ranked_rank_icon", 0);
  }
  String::String(v88, "player_3_area");
  v41 = *(a1 + 248);
  v42 = *(a1 + 256);
  if ( v42 != v41 )
  {
    v43 = 0;
    v44 = *v41;
    if ( *v41 )
      goto LABEL_63;
    while ( ++v43 < (v42 - v41) )
    {
      v44 = v41[v43];
      if ( v44 )
      {
LABEL_63:
        v45 = MovieClip::getMovieClipByName(v44, v88);
        if ( v45 )
        {
          v46 = v45;
          goto LABEL_66;
        }
        v41 = *(a1 + 248);
        v42 = *(a1 + 256);
      }
    }
  }
  v46 = 0;
LABEL_66:
  String::~String(v88);
  if ( *(a1 + 344) )
    v47 = *(a1 + 192) == 0;
  else
    v47 = 0;
  MovieClip::setChildVisible(v46, "shadow", v47);
  MovieClip::setChildVisible(v46, "score_container", v47);
  if ( (v47 & 1) == 0 )
  {
    MovieClip::setChildVisible(v46, "upgrade_count_container", 0);
    MovieClip::setChildVisible(v46, "icon_roomleader", 0);
    MovieClip::setChildVisible(v46, "pro_league_points", 0);
    MovieClip::setChildVisible(v46, "ranked_rank_icon", 0);
  }
  v48 = *(a1 + 336) && *(a1 + 344) && *(a1 + 192) == 0;
  String::String(v87, "player_1_area");
  v49 = *(a1 + 248);
  v50 = *(a1 + 256);
  if ( v50 != v49 )
  {
    v51 = 0;
    v52 = *v49;
    if ( *v49 )
      goto LABEL_79;
    while ( ++v51 < (v50 - v49) )
    {
      v52 = v49[v51];
      if ( v52 )
      {
LABEL_79:
        v53 = MovieClip::getMovieClipByName(v52, v87);
        if ( v53 )
        {
          v54 = v53;
          goto LABEL_82;
        }
        v49 = *(a1 + 248);
        v50 = *(a1 + 256);
      }
    }
  }
  v54 = 0;
LABEL_82:
  String::String(v86, "player_name_txt");
  *(MovieClipHelper::getDisplayObjectRecursive(v54, v86) + 8) = v48;
  String::~String(v86);
  String::~String(v87);
  if ( *(a1 + 192) )
  {
    v55 = 0;
  }
  else
  {
    HomeMode::getInstance();
    v55 = *(HomeMode::getPlayerAvatar() + 200) > 1;
  }
  v56 = *(a1 + 248);
  if ( ((*(a1 + 256) - v56) >> 3) <= 1 )
    goto LABEL_134;
  *(*(v56 + 8) + 8LL) = v55;
  if ( TeamManager::sm_pInstance )
  {
    if ( !*TeamManager::sm_pInstance )
    {
LABEL_90:
      v58 = *(a1 + 192);
      if ( !v58 )
        goto LABEL_92;
    }
  }
  else
  {
    v57 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v57);
    TeamManager::sm_pInstance = v57;
    if ( !*v57 )
      goto LABEL_90;
  }
  LOBYTE(v58) = HomePage::shouldShowTeamItems(a1) & 1;
LABEL_92:
  v59 = *(a1 + 792);
  v60 = *(v59 + 96);
  *(v59 + 8) = v58;
  TextFieldByName = MovieClip::getTextFieldByName(v60, "title_txt");
  v62 = *(a1 + 720);
  v63 = TextFieldByName;
  if ( v62 != -1 )
  {
    TextField::setFontSize(TextFieldByName, v62);
    DisplayObject::setY(v63, *(a1 + 724));
    if ( *(a1 + 784) )
      goto LABEL_95;
    goto LABEL_94;
  }
  *(a1 + 720) = TextField::getFontSize(TextFieldByName);
  *(a1 + 724) = DisplayObject::getY(v63);
  if ( !*(a1 + 784) )
  {
LABEL_94:
    v64 = ___Znwm(0x10u);
    v65 = MovieClip::getTextFieldByName(*(*(a1 + 792) + 96LL), "leave_txt");
    DynamicTextFieldWrapper::DynamicTextFieldWrapper(v64, v65);
    *(a1 + 784) = v64;
  }
LABEL_95:
  if ( *(a1 + 192) )
    v66 = "TID_PARTY_MODE_TITLE";
  else
    v66 = "TID_LEAVE_TEAM_TITLE";
  String = StringTable::getString(v66);
  TextField::setText(v63, String);
  MovieClipHelper::scaleAndCenterText(v63);
  v68 = *(a1 + 784);
  v69 = StringTable::getString("TID_LEAVE_TEAM_TXT");
  DynamicTextFieldWrapper::setText(v68, v69);
  v70 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v70 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v70);
    TeamManager::sm_pInstance = v70;
  }
  if ( TeamManager::getCurrentTeamSize(v70) > 1 || *(a1 + 192) )
    goto LABEL_102;
  v84 = TeamManager::sm_pInstance;
  if ( TeamManager::sm_pInstance )
  {
    if ( !*TeamManager::sm_pInstance )
      goto LABEL_131;
  }
  else
  {
    v84 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v84);
    TeamManager::sm_pInstance = v84;
    if ( !*v84 )
      goto LABEL_131;
  }
  if ( *(*v84 + 72LL) )
  {
LABEL_102:
    v71 = 1;
    goto LABEL_103;
  }
LABEL_131:
  v71 = HomePage::isFriendlyGameAvailable() ^ 1;
LABEL_103:
  String::String(v85, "button_party_mode");
  v72 = *(a1 + 272);
  v73 = (*(a1 + 280) - v72) >> 3;
  if ( v73 >= 1 )
  {
    v74 = 0;
    while ( v73 > v74 )
    {
      v75 = *(v72 + 8 * v74);
      if ( String::equals(v75 + 304, v85) )
        goto LABEL_109;
      v72 = *(a1 + 272);
      ++v74;
      v76 = *(a1 + 280) - v72;
      v32 = v74 < (v76 >> 3);
      v73 = v76 >> 3;
      if ( !v32 )
        goto LABEL_108;
    }
    goto LABEL_134;
  }
LABEL_108:
  v75 = 0;
LABEL_109:
  MovieClipHelper::setDisabledGrayedOut(v75, v71 & 1, 0);
  String::~String(v85);
  v77 = 0;
  if ( !*(a1 + 192) )
    v77 = *(a1 + 200) == 0;
  v78 = *(a1 + 416);
  if ( v78 )
  {
    v79 = *(v78 + 336);
    *(v78 + 8) = v77;
    if ( v79 )
      *(v79 + 8) = v77;
  }
  v80 = *(a1 + 424);
  if ( v80 )
  {
    v81 = *(v80 + 336);
    *(v80 + 8) = v77;
    if ( v81 )
      *(v81 + 8) = v77;
  }
  v82 = *(a1 + 408);
  if ( v82 )
  {
    v83 = *(v82 + 336);
    *(v82 + 8) = v77;
    if ( v83 )
      *(v83 + 8) = v77;
  }
}
// D90C40: using guessed type int HomePageGuide::sm_state;
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000005239A8) ----------------------------------------------------
__int64 __fastcall HomePage::shouldShowTeamItems(__int64 a1)
{
  __int64 result; // x0
  int CurrentFrame; // w0
  __int64 Instance; // x0
  __int64 v5; // x0
  __int64 TopPopup; // x19

  result = *(a1 + 648);
  if ( result )
  {
    if ( *(a1 + 656) )
      return 0;
    CurrentFrame = MovieClip::getCurrentFrame(result);
    if ( CurrentFrame && CurrentFrame != MovieClip::getTotalFrames(*(a1 + 648)) - 1 )
    {
      return 0;
    }
    else if ( GUI::getInstance()
           && (Instance = GUI::getInstance(), GUI::getTopPopup(Instance))
           && (HomeMode::getInstance(), *(HomeMode::getPlayerAvatar() + 200) >= 2)
           && (v5 = GUI::getInstance(), TopPopup = GUI::getTopPopup(v5), ((*(*TopPopup + 496LL))(TopPopup) & 1) != 0) )
    {
      return (*(*TopPopup + 528LL))(TopPopup);
    }
    else
    {
      return 1;
    }
  }
  return result;
}

//----- (0000000000534ED4) ----------------------------------------------------
bool HomePage::isPvpTeamShowdown()
{
  __int64 *v0; // x19

  v0 = TeamManager::sm_pInstance;
  if ( TeamManager::sm_pInstance )
  {
    if ( !*TeamManager::sm_pInstance )
      return 0;
  }
  else
  {
    v0 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v0);
    TeamManager::sm_pInstance = v0;
    if ( !*v0 )
      return 0;
  }
  if ( **v0 )
    return 0;
  return TeamEntry::getGameModeVariation(*v0) == 9;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (0000000000562BB0) ----------------------------------------------------
void __fastcall HomePage::addPlayerScoreContainer(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // x8
  _QWORD v7[2]; // [xsp+0h] [xbp-30h] BYREF

  v7[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7[0] = 0;
  DisplayObject::localToLocal(a2, *(*(a1 + 248) + 8LL), v7 + 1, v7, 0.0, 0.0);
  DisplayObject::setPixelSnappedXY(a2, *(v7 + 1), *v7);
  Sprite::addChild(*(*(a1 + 248) + 8LL), a2);
  v6 = 368;
  if ( a3 == 1 )
    v6 = 360;
  *(a1 + v6) = a2;
}

//----- (000000000056C4B0) ----------------------------------------------------
__int64 __fastcall HomePage::refreshPlayerThumbnail(__int64 a1)
{
  return ProfileButton::refreshPlayerThumbnail(*(a1 + 384));
}

//----- (0000000000586B54) ----------------------------------------------------
__int64 __fastcall HomePage::getCurrentLocation(__int64 a1)
{
  __int64 v1; // x19
  __int64 v3; // x0

  v1 = TeamManager::sm_pInstance;
  if ( TeamManager::sm_pInstance )
  {
    if ( !*TeamManager::sm_pInstance )
      goto LABEL_6;
  }
  else
  {
    v1 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v1);
    TeamManager::sm_pInstance = v1;
    if ( !*v1 )
      goto LABEL_6;
  }
  if ( *(*v1 + 72LL) )
    return *(*v1 + 40LL);
LABEL_6:
  v3 = *(a1 + 560);
  if ( v3 )
    return EventData::getLocation(v3);
  if ( *v1 )
    return *(*v1 + 40LL);
  return 0;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (0000000000592A8C) ----------------------------------------------------
bool __fastcall HomePage::isEventInfoButtonAvailable(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 560);
  return !v1 || *(v1 + 4) != 12;
}

//----- (00000000005C20E0) ----------------------------------------------------
__int64 __fastcall HomePage::refreshMapEditorMenuVisibility(__int64 result)
{
  __int64 *v1; // x20
  __int64 v2; // x19
  __int64 v3; // x21
  __int64 OwnMember; // x0
  unsigned __int8 v5; // w20
  bool v6; // w8

  if ( !*(result + 512) )
    return result;
  v1 = TeamManager::sm_pInstance;
  v2 = result;
  if ( !TeamManager::sm_pInstance )
  {
    v1 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v1);
    TeamManager::sm_pInstance = v1;
  }
  v3 = *v1;
  OwnMember = HomePage::getOwnMember();
  if ( !OwnMember )
  {
    v5 = 0;
    if ( PlayerMapManager::isMapEditorAvailable() )
      goto LABEL_6;
LABEL_13:
    v5 = 1;
    goto LABEL_14;
  }
  v5 = *(OwnMember + 1) != 0;
  if ( !PlayerMapManager::isMapEditorAvailable() )
    goto LABEL_13;
LABEL_6:
  if ( v3 && (*(*(v3 + 48) + 12LL) > 1 || *(*(v3 + 56) + 12LL) || *v3 || *(v3 + 72)) )
    goto LABEL_13;
LABEL_14:
  MovieClipHelper::setDisabledGrayedOut(*(v2 + 512), v5, 1u);
  result = HomeMode::getConfData();
  if ( result )
  {
    result = LogicConfData::getIntValue(result, 10023);
    v6 = result == 1;
  }
  else
  {
    v6 = 0;
  }
  *(*(v2 + 512) + 8LL) = v6;
  return result;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000005CCA08) ----------------------------------------------------
__int64 __fastcall HomePage::isHamburgerSliderCompletelyClosed(__int64 a1)
{
  __int64 result; // x0
  int CurrentFrame; // w0

  result = *(a1 + 648);
  if ( result )
  {
    if ( *(a1 + 656) )
    {
      return 0;
    }
    else
    {
      CurrentFrame = MovieClip::getCurrentFrame(result);
      return !CurrentFrame || CurrentFrame == MovieClip::getTotalFrames(*(a1 + 648)) - 1;
    }
  }
  return result;
}

//----- (00000000005DC160) ----------------------------------------------------
// Alternative name is '_ZN8HomePageC1Ev'
__int64 __fastcall HomePage::HomePage(__int64 a1)
{
  __int64 **v2; // x20
  __int64 *v3; // x24
  int v4; // w21
  __int64 MovieClip; // x21
  __int64 *v6; // x8
  __int64 *v7; // x9
  __int64 v8; // x21
  __int64 **v9; // x28
  __int64 v10; // x22
  __int64 v11; // x0
  __int64 MovieClipByName; // x0
  float v13; // s0
  float v14; // s1
  float v15; // s4
  float v16; // s0
  float v17; // s1
  float v18; // s8
  long double Width; // q0
  float v20; // s8
  float ScaleX; // s0
  __int64 v22; // x23
  __int64 v23; // x21
  MovieClipHelper *MovieClipRecursive; // x0
  __int64 v25; // x0
  __int64 v26; // x21
  MovieClipHelper *v27; // x0
  __int64 v28; // x0
  __int64 v29; // x21
  MovieClipHelper *v30; // x0
  __int64 v31; // x0
  __int64 v32; // x24
  MovieClipHelper *v33; // x0
  __int64 v34; // x0
  __int64 *v35; // x21
  __int64 v36; // x26
  __int64 *v37; // x8
  __int64 *v38; // x9
  unsigned __int64 v39; // x23
  __int64 v40; // x0
  __int64 v41; // x8
  _QWORD *v42; // x27
  unsigned __int64 v43; // x9
  unsigned __int64 v44; // x22
  __int64 v45; // x23
  __int64 v46; // x9
  bool v47; // cc
  __int64 v48; // x8
  __int64 v49; // x23
  __int64 v50; // x24
  __int64 v51; // x23
  __int64 v52; // x8
  unsigned __int64 v53; // x9
  unsigned __int64 v54; // x22
  __int64 v55; // x24
  __int64 v56; // x9
  __int64 v57; // x23
  __int64 v58; // x8
  unsigned __int64 v59; // x9
  unsigned __int64 v60; // x22
  __int64 v61; // x24
  __int64 v62; // x9
  __int64 v63; // x23
  __int64 v64; // x8
  unsigned __int64 v65; // x9
  unsigned __int64 v66; // x22
  __int64 v67; // x24
  __int64 v68; // x9
  __int64 v69; // x8
  unsigned __int64 v70; // x9
  unsigned __int64 v71; // x22
  __int64 v72; // x23
  __int64 v73; // x9
  __int64 *v74; // x8
  __int64 v75; // x22
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 v78; // x23
  __int64 *v79; // x8
  __int64 *v80; // x9
  __int64 v81; // x22
  __int64 v82; // x0
  __int64 v83; // x0
  __int64 v84; // x23
  __int64 v85; // x0
  __int64 v86; // x23
  void *String; // x0
  __int64 *v88; // x8
  __int64 *v89; // x9
  __int64 v90; // x22
  __int64 v91; // x0
  __int64 v92; // x0
  __int64 v93; // x23
  __int64 *v94; // x8
  __int64 *v95; // x9
  __int64 v96; // x22
  __int64 v97; // x0
  __int64 v98; // x0
  __int64 v99; // x24
  __int64 v100; // x8
  unsigned __int64 v101; // x9
  unsigned __int64 v102; // x22
  __int64 v103; // x25
  __int64 v104; // x9
  __int64 DiamondData; // x0
  __int64 *v106; // x8
  __int64 *v107; // x9
  _BYTE *v108; // x24
  signed __int64 v109; // x2
  __int64 v110; // x22
  __int64 v111; // x8
  unsigned __int64 v112; // x8
  unsigned __int64 v113; // x23
  signed __int64 v114; // x25
  char *v115; // x26
  __int64 *v116; // x25
  char *v117; // x22
  _QWORD *v118; // x25
  __int64 v119; // x23
  __int64 *v120; // x8
  __int64 *v121; // x9
  __int64 v122; // x22
  __int64 v123; // x0
  __int64 v124; // x0
  __int64 v125; // x24
  __int64 v126; // x8
  unsigned __int64 v127; // x9
  unsigned __int64 v128; // x22
  __int64 v129; // x25
  __int64 v130; // x9
  __int64 HeroLvlUpMaterialData; // x0
  __int64 *v132; // x8
  __int64 *v133; // x9
  _BYTE *v134; // x24
  signed __int64 v135; // x2
  __int64 v136; // x22
  __int64 v137; // x8
  unsigned __int64 v138; // x8
  unsigned __int64 v139; // x23
  signed __int64 v140; // x25
  char *v141; // x26
  __int64 *v142; // x25
  char *v143; // x22
  _QWORD *v144; // x25
  __int64 v145; // x23
  __int64 *v146; // x8
  __int64 *v147; // x9
  __int64 v148; // x22
  __int64 v149; // x0
  __int64 v150; // x0
  __int64 v151; // x24
  __int64 v152; // x8
  unsigned __int64 v153; // x9
  unsigned __int64 v154; // x22
  __int64 v155; // x25
  __int64 v156; // x9
  __int64 StarPointsData; // x0
  long double v158; // q0
  __int64 *v159; // x8
  __int64 *v160; // x9
  _BYTE *v161; // x24
  signed __int64 v162; // x2
  __int64 v163; // x22
  __int64 v164; // x8
  unsigned __int64 v165; // x8
  unsigned __int64 v166; // x23
  signed __int64 v167; // x25
  char *v168; // x26
  __int64 *v169; // x25
  char *v170; // x22
  _QWORD *v171; // x25
  __int64 *v172; // x8
  __int64 *v173; // x9
  __int64 v174; // x22
  __int64 v175; // x0
  __int64 v176; // x0
  __int64 v177; // x23
  __int64 *v178; // x8
  __int64 *v179; // x9
  __int64 v180; // x22
  __int64 v181; // x0
  __int64 v182; // x0
  __int64 v183; // x23
  __int64 *v184; // x8
  __int64 *v185; // x9
  __int64 v186; // x22
  __int64 v187; // x0
  __int64 v188; // x0
  __int64 v189; // x23
  __int64 v190; // x24
  __int64 DefaultButtonClickSound; // x0
  __int64 v192; // x8
  unsigned __int64 v193; // x9
  unsigned __int64 v194; // x22
  __int64 v195; // x23
  __int64 v196; // x9
  __int64 v197; // x8
  unsigned __int64 v198; // x9
  unsigned __int64 v199; // x22
  __int64 v200; // x23
  __int64 v201; // x9
  __int64 v202; // x8
  unsigned __int64 v203; // x9
  unsigned __int64 v204; // x22
  __int64 v205; // x23
  __int64 v206; // x9
  __int64 v207; // x8
  unsigned __int64 v208; // x9
  unsigned __int64 v209; // x22
  __int64 v210; // x23
  __int64 v211; // x9
  __int64 v212; // x8
  unsigned __int64 v213; // x9
  unsigned __int64 v214; // x22
  __int64 v215; // x23
  __int64 v216; // x9
  __int64 v217; // x8
  unsigned __int64 v218; // x9
  unsigned __int64 v219; // x22
  __int64 v220; // x23
  __int64 v221; // x9
  __int64 v222; // x8
  unsigned __int64 v223; // x9
  unsigned __int64 v224; // x22
  __int64 v225; // x23
  __int64 v226; // x9
  __int64 v227; // x8
  unsigned __int64 v228; // x9
  unsigned __int64 v229; // x22
  __int64 v230; // x23
  __int64 v231; // x9
  __int64 v232; // x8
  unsigned __int64 v233; // x9
  unsigned __int64 v234; // x22
  __int64 v235; // x23
  __int64 v236; // x9
  char isSupercellIDEnabled; // w0
  __int64 v238; // x8
  __int64 v239; // x8
  unsigned __int64 v240; // x9
  unsigned __int64 v241; // x22
  __int64 v242; // x23
  __int64 v243; // x9
  __int64 v244; // x8
  unsigned __int64 v245; // x9
  unsigned __int64 v246; // x22
  __int64 v247; // x23
  __int64 v248; // x9
  bool v249; // w8
  __int64 v250; // x0
  __int64 v251; // x1
  __int64 v252; // x23
  __int64 v253; // x0
  __int64 v254; // x8
  unsigned __int64 v255; // x9
  unsigned __int64 v256; // x23
  __int64 v257; // x22
  __int64 v258; // x9
  __int64 BackButtonSound; // x0
  __int64 v260; // x8
  unsigned __int64 v261; // x9
  unsigned __int64 v262; // x22
  __int64 v263; // x23
  __int64 v264; // x9
  __int64 TextFieldByName; // x22
  __int64 v266; // x22
  __int64 v267; // x0
  __int64 v268; // x0
  float32x4_t *v269; // x0
  float v270; // s1
  float32x4_t *v271; // x22
  float v272; // s1
  __int64 v273; // x22
  __int64 v274; // x0
  __int64 v275; // x22
  void *v276; // x0
  __int64 *v277; // x8
  __int64 v278; // x22
  int v279; // w23
  __int64 Instance; // x0
  __int64 v281; // x0
  __int64 HomeScreen; // x0
  __int64 v283; // x24
  __int64 v284; // x0
  __int64 v285; // x0
  __int64 v286; // x0
  float v287; // s1
  __int64 v288; // x24
  __int64 v289; // x0
  __int64 v290; // x0
  __int64 v291; // x0
  float v292; // s1
  __int64 v293; // x0
  __int64 Home; // x0
  __int64 ConfData; // x23
  __int64 PlayerAvatar; // x0
  __int64 Id; // x0
  __int64 v298; // x0
  __int64 v299; // x0
  __int64 v300; // x0
  __int64 v301; // x0
  __int64 *v302; // x8
  __int64 *v303; // x9
  __int64 v304; // x23
  __int64 v305; // x0
  __int64 v306; // x0
  __int64 v307; // x22
  __int64 *v308; // x8
  __int64 *v309; // x9
  __int64 v310; // x23
  __int64 v311; // x0
  __int64 v312; // x0
  __int64 v313; // x22
  __int64 v314; // x8
  unsigned __int64 v315; // x9
  unsigned __int64 v316; // x22
  __int64 v317; // x20
  __int64 v318; // x9
  __int64 v319; // x8
  __int64 v320; // x20
  __int64 v321; // x22
  __int64 v322; // x0
  __int64 v323; // x0
  __int64 v324; // x0
  __int64 PlayerData; // x0
  int v326; // w8
  UnbotifyTitan *v327; // x0
  __int64 v328; // x8
  unsigned __int64 v329; // x9
  unsigned __int64 v330; // x20
  __int64 v331; // x19
  __int64 v332; // x9
  char v333; // w8
  __int64 result; // x0
  char v335; // w8
  __int64 v336; // [xsp+8h] [xbp-3D8h]
  __int64 v337; // [xsp+8h] [xbp-3D8h]
  __int64 v338; // [xsp+8h] [xbp-3D8h]
  _QWORD *v339; // [xsp+18h] [xbp-3C8h]
  __int64 v340; // [xsp+28h] [xbp-3B8h]
  _BYTE v341[16]; // [xsp+30h] [xbp-3B0h] BYREF
  _BYTE v342[16]; // [xsp+40h] [xbp-3A0h] BYREF
  _BYTE v343[16]; // [xsp+50h] [xbp-390h] BYREF
  _BYTE v344[16]; // [xsp+60h] [xbp-380h] BYREF
  _BYTE v345[16]; // [xsp+70h] [xbp-370h] BYREF
  _BYTE v346[16]; // [xsp+80h] [xbp-360h] BYREF
  _BYTE v347[16]; // [xsp+90h] [xbp-350h] BYREF
  _BYTE v348[16]; // [xsp+A0h] [xbp-340h] BYREF
  _BYTE v349[16]; // [xsp+B0h] [xbp-330h] BYREF
  _BYTE v350[16]; // [xsp+C0h] [xbp-320h] BYREF
  _BYTE v351[16]; // [xsp+D0h] [xbp-310h] BYREF
  _BYTE v352[16]; // [xsp+E0h] [xbp-300h] BYREF
  _BYTE v353[16]; // [xsp+F0h] [xbp-2F0h] BYREF
  _BYTE v354[16]; // [xsp+100h] [xbp-2E0h] BYREF
  _BYTE v355[16]; // [xsp+110h] [xbp-2D0h] BYREF
  _BYTE v356[16]; // [xsp+120h] [xbp-2C0h] BYREF
  _BYTE v357[16]; // [xsp+130h] [xbp-2B0h] BYREF
  _BYTE v358[16]; // [xsp+140h] [xbp-2A0h] BYREF
  _BYTE v359[16]; // [xsp+150h] [xbp-290h] BYREF
  _BYTE v360[16]; // [xsp+160h] [xbp-280h] BYREF
  _BYTE v361[16]; // [xsp+170h] [xbp-270h] BYREF
  _BYTE v362[16]; // [xsp+180h] [xbp-260h] BYREF
  _BYTE v363[16]; // [xsp+190h] [xbp-250h] BYREF
  _BYTE v364[16]; // [xsp+1A0h] [xbp-240h] BYREF
  _BYTE v365[16]; // [xsp+1B0h] [xbp-230h] BYREF
  _BYTE v366[16]; // [xsp+1C0h] [xbp-220h] BYREF
  _BYTE v367[16]; // [xsp+1D0h] [xbp-210h] BYREF
  _BYTE v368[16]; // [xsp+1E0h] [xbp-200h] BYREF
  _BYTE v369[16]; // [xsp+1F0h] [xbp-1F0h] BYREF
  _BYTE v370[16]; // [xsp+200h] [xbp-1E0h] BYREF
  _BYTE v371[16]; // [xsp+210h] [xbp-1D0h] BYREF
  _BYTE v372[16]; // [xsp+220h] [xbp-1C0h] BYREF
  _BYTE v373[16]; // [xsp+230h] [xbp-1B0h] BYREF
  _BYTE v374[16]; // [xsp+240h] [xbp-1A0h] BYREF
  _BYTE v375[16]; // [xsp+250h] [xbp-190h] BYREF
  _BYTE v376[16]; // [xsp+260h] [xbp-180h] BYREF
  _BYTE v377[16]; // [xsp+270h] [xbp-170h] BYREF
  _BYTE v378[16]; // [xsp+280h] [xbp-160h] BYREF
  _BYTE v379[16]; // [xsp+290h] [xbp-150h] BYREF
  _BYTE v380[16]; // [xsp+2A0h] [xbp-140h] BYREF
  _BYTE v381[16]; // [xsp+2B0h] [xbp-130h] BYREF
  _BYTE v382[16]; // [xsp+2C0h] [xbp-120h] BYREF
  _BYTE v383[16]; // [xsp+2D0h] [xbp-110h] BYREF
  _BYTE v384[16]; // [xsp+2E0h] [xbp-100h] BYREF
  _BYTE v385[16]; // [xsp+2F0h] [xbp-F0h] BYREF
  _BYTE v386[16]; // [xsp+300h] [xbp-E0h] BYREF
  _BYTE v387[16]; // [xsp+310h] [xbp-D0h] BYREF
  _BYTE v388[16]; // [xsp+320h] [xbp-C0h] BYREF
  _BYTE v389[16]; // [xsp+330h] [xbp-B0h] BYREF
  _BYTE v390[16]; // [xsp+340h] [xbp-A0h] BYREF
  _BYTE v391[16]; // [xsp+350h] [xbp-90h] BYREF
  _BYTE v392[16]; // [xsp+360h] [xbp-80h] BYREF
  __int64 v393; // [xsp+370h] [xbp-70h]

  v393 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v390, "sc/ui.sc");
  String::String(v389, "screen_area");
  DropGUIContainer::DropGUIContainer(a1, v390, v389);
  String::~String(v389);
  String::~String(v390);
  *a1 = off_D5DD38;
  *(a1 + 96) = &off_D5DEC8;
  *(a1 + 184) = &off_D5DEE8;
  *(a1 + 248) = 0u;
  v2 = (a1 + 248);
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 220) = 0u;
  *(a1 + 264) = 0u;
  *(a1 + 280) = 0u;
  *(a1 + 296) = 0u;
  *(a1 + 312) = 0;
  *(a1 + 236) = 0xFFFFFFFFLL;
  v3 = (a1 + 456);
  *(a1 + 244) = 0;
  *(a1 + 320) = 0u;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 432) = 0u;
  *(a1 + 448) = 0;
  *(a1 + 580) = 0u;
  *(a1 + 552) = 0u;
  *(a1 + 568) = 0u;
  *(a1 + 520) = 0u;
  *(a1 + 536) = 0u;
  *(a1 + 488) = 0u;
  *(a1 + 504) = 0u;
  *(a1 + 600) = 0u;
  *(a1 + 616) = 0u;
  *(a1 + 632) = 0u;
  *(a1 + 688) = 0;
  *(a1 + 672) = 0u;
  *(a1 + 712) = 0xFFFFFFFFLL;
  *(a1 + 720) = 0xFFFFFFFFLL;
  *(a1 + 728) = -1;
  *(a1 + 732) = 0;
  *(a1 + 376) = -3229614080LL;
  *(a1 + 456) = 0u;
  *(a1 + 472) = 0u;
  *(a1 + 804) = 0u;
  *(a1 + 776) = 0u;
  *(a1 + 792) = 0u;
  *(a1 + 744) = 0u;
  *(a1 + 760) = 0u;
  *(a1 + 820) = -1;
  *(a1 + 648) = 0;
  *(a1 + 656) = 0;
  *(a1 + 664) = 0;
  *(a1 + 848) = 0;
  *(a1 + 856) = 0;
  *(a1 + 888) = 0;
  *(a1 + 360) = 0u;
  *(a1 + 696) = 0u;
  *(a1 + 840) = 0;
  *(a1 + 824) = 0u;
  *(a1 + 878) = 0;
  *(a1 + 864) = 0u;
  *(a1 + 912) = 0;
  *(a1 + 896) = 0u;
  HomePageGuide::refresh();
  v4 = *(HomeScreen::getPlayerData() + 256);
  *(a1 + 244) = *(HomeScreen::getPlayerData() + 164) + v4;
  MovieClip = GUIContainer::getMovieClip(a1);
  String::String(v388, "mainscreen_");
  MovieClipHelper::initScreenContainers(MovieClip, v388, (a1 + 248));
  String::~String(v388);
  String::String(v387, "header_bgr");
  v6 = *(a1 + 256);
  v7 = *(a1 + 248);
  v8 = 0;
  v9 = (a1 + 256);
  if ( v6 != v7 )
  {
    v10 = 0;
    v11 = *v7;
    if ( *v7 )
      goto LABEL_5;
    while ( 1 )
    {
      do
      {
        if ( ++v10 >= (v6 - v7) )
        {
          v8 = 0;
          goto LABEL_9;
        }
        v11 = v7[v10];
      }
      while ( !v11 );
LABEL_5:
      MovieClipByName = MovieClip::getMovieClipByName(v11, v387);
      if ( MovieClipByName )
        break;
      v6 = *v9;
      v7 = *v2;
    }
    v8 = MovieClipByName;
  }
LABEL_9:
  String::~String(v387);
  if ( v8 )
  {
    v13 = *(Stage::sm_pInstance + 60);
    v14 = *(Stage::sm_pInstance + 64);
    v15 = v14 + v13;
    v16 = fmaxf(v14, v13);
    v17 = 0.1;
    if ( *(Stage::sm_pInstance + 324) != 0.0 )
      v17 = *(Stage::sm_pInstance + 324);
    v18 = ((v16 * 2.0) + 2.0) + (*(Stage::sm_pInstance + 484) - (v15 / v17));
    Width = DisplayObject::getWidth(v8);
    v20 = v18 / *&Width;
    if ( v20 > 1.0 )
    {
      ScaleX = DisplayObject::getScaleX(v8);
      DisplayObject::setScaleX(v8, ScaleX * v20);
    }
  }
  v340 = a1 + 96;
  if ( (*v9 - *v2) <= 1 )
    goto LABEL_365;
  v22 = (*v2)[1];
  v23 = ___Znwm(0xE0u);
  String::String(v386, "panel_invite");
  MovieClipRecursive = MovieClipHelper::getMovieClipRecursive(v22, v386);
  DropGUIContainer::DropGUIContainer(v23, MovieClipRecursive);
  *(v23 + 184) = 0;
  *(v23 + 192) = 0;
  *v23 = off_D5D1F0;
  *(v23 + 200) = -1;
  *(v23 + 96) = &off_D5D378;
  *(v23 + 208) = 0;
  *(v23 + 216) = 0;
  v25 = GUIContainer::getMovieClip(v23);
  if ( MovieClip::getMovieClipByName(v25, "button_cancel") )
    *(v23 + 208) = DropGUIContainer::addGameButton(v23, "button_cancel", 1);
  *v3 = v23;
  String::~String(v386);
  Sprite::addChild(v22, *v3);
  v26 = ___Znwm(0xE0u);
  String::String(v385, "panel_invite_2");
  v27 = MovieClipHelper::getMovieClipRecursive(v22, v385);
  DropGUIContainer::DropGUIContainer(v26, v27);
  *v26 = off_D5D1F0;
  *(v26 + 96) = &off_D5D378;
  *(v26 + 184) = 0;
  *(v26 + 192) = 0;
  *(v26 + 200) = -1;
  *(v26 + 208) = 0;
  *(v26 + 216) = 0;
  v28 = GUIContainer::getMovieClip(v26);
  if ( MovieClip::getMovieClipByName(v28, "button_cancel") )
    *(v26 + 208) = DropGUIContainer::addGameButton(v26, "button_cancel", 1);
  *(a1 + 464) = v26;
  String::~String(v385);
  Sprite::addChild(v22, *(a1 + 464));
  v29 = ___Znwm(0xE0u);
  String::String(v384, "panel_invite_3");
  v30 = MovieClipHelper::getMovieClipRecursive(v22, v384);
  DropGUIContainer::DropGUIContainer(v29, v30);
  *v29 = off_D5D1F0;
  *(v29 + 184) = 0;
  *(v29 + 192) = 0;
  *(v29 + 96) = &off_D5D378;
  *(v29 + 200) = -1;
  *(v29 + 208) = 0;
  *(v29 + 216) = 0;
  v31 = GUIContainer::getMovieClip(v29);
  if ( MovieClip::getMovieClipByName(v31, "button_cancel") )
    *(v29 + 208) = DropGUIContainer::addGameButton(v29, "button_cancel", 1);
  *(a1 + 472) = v29;
  String::~String(v384);
  Sprite::addChild(v22, *(a1 + 472));
  v32 = ___Znwm(0xE0u);
  String::String(v383, "panel_invite_4");
  v33 = MovieClipHelper::getMovieClipRecursive(v22, v383);
  DropGUIContainer::DropGUIContainer(v32, v33);
  *v32 = off_D5D1F0;
  *(v32 + 96) = &off_D5D378;
  *(v32 + 184) = 0;
  *(v32 + 192) = 0;
  *(v32 + 200) = -1;
  *(v32 + 208) = 0;
  *(v32 + 216) = 0;
  v34 = GUIContainer::getMovieClip(v32);
  if ( MovieClip::getMovieClipByName(v34, "button_cancel") )
    *(v32 + 208) = DropGUIContainer::addGameButton(v32, "button_cancel", 1);
  v35 = (a1 + 272);
  *(a1 + 480) = v32;
  String::~String(v383);
  Sprite::addChild(v22, *(a1 + 480));
  v36 = a1 + 96;
  *(*(a1 + 456) + 8LL) = 0;
  *(*(a1 + 464) + 8LL) = 0;
  *(*(a1 + 472) + 8LL) = 0;
  *(*(a1 + 480) + 8LL) = 0;
  v38 = *(a1 + 248);
  v37 = *(a1 + 256);
  if ( v37 != v38 )
  {
    v39 = 0;
    v40 = *v38;
    if ( *v38 )
      goto LABEL_27;
    while ( ++v39 < v37 - v38 )
    {
      v40 = v38[v39];
      if ( v40 )
      {
LABEL_27:
        MovieClipHelper::autoAdjustChildTexts(v40, 1, 0, 1);
        if ( v39 >= *v9 - *v2 )
          goto LABEL_365;
        MovieClipHelper::autoCreateButtons((*v2)[v39], v340, a1 + 272);
        v37 = *v9;
        v38 = *v2;
      }
    }
  }
  String::String(v382, "brawl_button");
  String::String(v381, "TID_BATTLE");
  v41 = *(a1 + 272);
  v42 = (a1 + 280);
  v43 = (*(a1 + 280) - v41) >> 3;
  if ( v43 >= 1 )
  {
    v44 = 0;
    while ( 1 )
    {
      if ( v43 <= v44 )
        goto LABEL_365;
      v45 = *(v41 + 8 * v44);
      if ( String::equals(v45 + 304, v382) )
        break;
      v41 = *v35;
      ++v44;
      v46 = *v42 - *v35;
      v47 = v44 < (v46 >> 3);
      v43 = v46 >> 3;
      if ( !v47 )
        goto LABEL_37;
    }
    if ( v45 )
      GameButton::setTextByTID(v45, v381);
  }
LABEL_37:
  String::~String(v381);
  String::~String(v382);
  String::String(v380, "button_key_quota");
  v48 = *v35;
  if ( *v42 == *v35 )
LABEL_365:
    __abort();
  v49 = 0;
  v339 = (a1 + 896);
  while ( 1 )
  {
    v50 = *(v48 + 8 * v49);
    if ( String::equals(v50 + 304, v380) )
      break;
    v48 = *v35;
    if ( ++v49 >= ((*v42 - *v35) >> 3) )
      goto LABEL_365;
  }
  *(a1 + 320) = *(v50 + 96);
  String::~String(v380);
  v51 = ___Znwm(0x18u);
  String::String(v379, "button_player_card");
  v52 = *v35;
  v53 = (*v42 - *v35) >> 3;
  if ( v53 >= 1 )
  {
    v54 = 0;
    while ( v53 > v54 )
    {
      v55 = *(v52 + 8 * v54);
      if ( String::equals(v55 + 304, v379) )
        goto LABEL_48;
      v52 = *v35;
      ++v54;
      v56 = *v42 - *v35;
      v47 = v54 < (v56 >> 3);
      v53 = v56 >> 3;
      if ( !v47 )
        goto LABEL_47;
    }
    goto LABEL_365;
  }
LABEL_47:
  v55 = 0;
LABEL_48:
  ProfileButton::ProfileButton(v51, v55);
  *(a1 + 384) = v51;
  String::~String(v379);
  v57 = ___Znwm(0x40u);
  String::String(v378, "button_trophy_road");
  v58 = *v35;
  v59 = (*v42 - *v35) >> 3;
  if ( v59 >= 1 )
  {
    v60 = 0;
    while ( v59 > v60 )
    {
      v61 = *(v58 + 8 * v60);
      if ( String::equals(v61 + 304, v378) )
        goto LABEL_54;
      v58 = *v35;
      ++v60;
      v62 = *v42 - *v35;
      v47 = v60 < (v62 >> 3);
      v59 = v62 >> 3;
      if ( !v47 )
        goto LABEL_53;
    }
    goto LABEL_365;
  }
LABEL_53:
  v61 = 0;
LABEL_54:
  TrophyRoadButton::TrophyRoadButton(v57, v61);
  *(a1 + 392) = v57;
  String::~String(v378);
  v63 = ___Znwm(0x20u);
  String::String(v377, "button_brawl_pass");
  v64 = *(a1 + 272);
  v65 = (*(a1 + 280) - v64) >> 3;
  if ( v65 >= 1 )
  {
    v66 = 0;
    while ( v65 > v66 )
    {
      v67 = *(v64 + 8 * v66);
      if ( String::equals(v67 + 304, v377) )
        goto LABEL_60;
      v64 = *v35;
      ++v66;
      v68 = *v42 - *v35;
      v47 = v66 < (v68 >> 3);
      v65 = v68 >> 3;
      if ( !v47 )
        goto LABEL_59;
    }
    goto LABEL_365;
  }
LABEL_59:
  v67 = 0;
LABEL_60:
  BrawlPassButton::BrawlPassButton(v63, v67);
  *(a1 + 400) = v63;
  String::~String(v377);
  String::String(v376, "button_player_progression");
  v69 = *(a1 + 272);
  v70 = (*(a1 + 280) - v69) >> 3;
  if ( v70 >= 1 )
  {
    v71 = 0;
    while ( v70 > v71 )
    {
      v72 = *(v69 + 8 * v71);
      if ( String::equals(v72 + 304, v376) )
        goto LABEL_66;
      v69 = *v35;
      ++v71;
      v73 = *v42 - *v35;
      v47 = v71 < (v73 >> 3);
      v70 = v73 >> 3;
      if ( !v47 )
        goto LABEL_65;
    }
    goto LABEL_365;
  }
LABEL_65:
  v72 = 0;
LABEL_66:
  String::~String(v376);
  if ( v72 )
    *(v72 + 8) = 0;
  String::String(v375, "panel_player_online");
  v74 = *v2;
  v75 = 0;
  v76 = **v2;
  if ( v76 )
    goto LABEL_72;
  while ( 1 )
  {
    do
      v76 = v74[++v75];
    while ( !v76 );
LABEL_72:
    v77 = MovieClip::getMovieClipByName(v76, v375);
    if ( v77 )
      break;
    v74 = *v2;
  }
  v78 = *(v77 + 48);
  String::String(v374, "panel_player_online");
  *(a1 + 624) = DropGUIContainer::addGameButton(a1, v78, v374);
  String::~String(v374);
  String::~String(v375);
  CustomButton::setButtonListener(*(a1 + 624), v340);
  (*(**(a1 + 624) + 104LL))(*(a1 + 624), 1);
  String::String(v373, "player_1_area");
  v80 = *(a1 + 248);
  v79 = *(a1 + 256);
  if ( v79 != v80 )
  {
    v81 = 0;
    v82 = *v80;
    if ( *v80 )
      goto LABEL_77;
    while ( ++v81 < (v79 - v80) )
    {
      v82 = v80[v81];
      if ( v82 )
      {
LABEL_77:
        v83 = MovieClip::getMovieClipByName(v82, v373);
        if ( v83 )
        {
          v84 = v83;
          goto LABEL_80;
        }
        v79 = *v9;
        v80 = *v2;
      }
    }
  }
  v84 = 0;
LABEL_80:
  String::String(v372, "score_container");
  *(a1 + 552) = DropGUIContainer::addGameButton(a1, v84, v372);
  String::~String(v372);
  String::~String(v373);
  CustomButton::setButtonListener(*(a1 + 552), v340);
  (*(**(a1 + 552) + 104LL))(*(a1 + 552), 1);
  v85 = *(*(a1 + 624) + 96LL);
  *(a1 + 616) = v85;
  v86 = MovieClip::getMovieClipByName(v85, "panel_player_online");
  String = StringTable::getString("TID_ONLINE");
  MovieClip::setText(v86, "player_online_txt", String);
  MovieClip::gotoAndStop(*(a1 + 616), "disappear_end");
  String::String(v371, "player_1_area");
  v89 = *(a1 + 248);
  v88 = *(a1 + 256);
  if ( v88 != v89 )
  {
    v90 = 0;
    v91 = *v89;
    if ( *v89 )
      goto LABEL_84;
    while ( ++v90 < (v88 - v89) )
    {
      v91 = v89[v90];
      if ( v91 )
      {
LABEL_84:
        v92 = MovieClip::getMovieClipByName(v91, v371);
        if ( v92 )
          goto LABEL_87;
        v88 = *v9;
        v89 = *v2;
      }
    }
  }
  v92 = 0;
LABEL_87:
  MovieClip::stop(v92);
  String::~String(v371);
  v93 = ___Znwm(0x58u);
  String::String(v370, "header_gem_resource");
  v94 = *v9;
  v95 = *v2;
  if ( *v9 != *v2 )
  {
    v96 = 0;
    v97 = *v95;
    if ( *v95 )
      goto LABEL_91;
    while ( ++v96 < (v94 - v95) )
    {
      v97 = v95[v96];
      if ( v97 )
      {
LABEL_91:
        v98 = MovieClip::getMovieClipByName(v97, v370);
        if ( v98 )
        {
          v99 = v98;
          goto LABEL_94;
        }
        v94 = *v9;
        v95 = *v2;
      }
    }
  }
  v99 = 0;
LABEL_94:
  String::String(v369, "button_gems");
  v100 = *v35;
  v101 = (*v42 - *v35) >> 3;
  if ( v101 >= 1 )
  {
    v102 = 0;
    while ( v101 > v102 )
    {
      v103 = *(v100 + 8 * v102);
      if ( String::equals(v103 + 304, v369) )
        goto LABEL_100;
      v100 = *v35;
      ++v102;
      v104 = *v42 - *v35;
      v47 = v102 < (v104 >> 3);
      v101 = v104 >> 3;
      if ( !v47 )
        goto LABEL_99;
    }
    goto LABEL_365;
  }
LABEL_99:
  v103 = 0;
LABEL_100:
  DiamondData = LogicDataTables::getDiamondData();
  TopResourceButton::TopResourceButton(v93, v99, v103, 3, DiamondData);
  String::~String(v369);
  String::~String(v370);
  v107 = *(a1 + 304);
  v106 = *(a1 + 312);
  if ( v107 != v106 )
  {
    *v107 = v93;
    *(a1 + 304) = v107 + 1;
    goto LABEL_118;
  }
  v108 = *(a1 + 296);
  v109 = v107 - v108;
  v110 = (v107 - v108) >> 3;
  if ( (v110 + 1) >> 61 )
    goto LABEL_365;
  v111 = v106 - v108;
  v336 = v93;
  if ( (v111 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v114 = v107 - v108;
    v113 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v112 = v111 >> 2;
    if ( v112 >= v110 + 1 )
      v113 = v112;
    else
      v113 = v110 + 1;
    if ( !v113 )
    {
      v115 = 0;
      goto LABEL_114;
    }
    v114 = v107 - v108;
    if ( v113 >> 61 )
      goto LABEL_365;
  }
  v115 = ___Znwm(8 * v113);
  v109 = v114;
LABEL_114:
  v116 = &v115[8 * v110];
  v117 = &v115[8 * v113];
  *v116 = v336;
  v118 = v116 + 1;
  if ( v109 >= 1 )
    __memcpy(v115, v108, v109);
  *(a1 + 296) = v115;
  *(a1 + 304) = v118;
  v36 = a1 + 96;
  *(a1 + 312) = v117;
  if ( v108 )
    ___ZdlPv(v108);
LABEL_118:
  v119 = ___Znwm(0x58u);
  String::String(v368, "header_craft_resource");
  v120 = *v9;
  v121 = *v2;
  if ( *v9 != *v2 )
  {
    v122 = 0;
    v123 = *v121;
    if ( *v121 )
      goto LABEL_122;
    while ( ++v122 < (v120 - v121) )
    {
      v123 = v121[v122];
      if ( v123 )
      {
LABEL_122:
        v124 = MovieClip::getMovieClipByName(v123, v368);
        if ( v124 )
        {
          v125 = v124;
          goto LABEL_125;
        }
        v120 = *v9;
        v121 = *v2;
      }
    }
  }
  v125 = 0;
LABEL_125:
  String::String(v367, "button_coins");
  v126 = *v35;
  v127 = (*v42 - *v35) >> 3;
  if ( v127 >= 1 )
  {
    v128 = 0;
    while ( v127 > v128 )
    {
      v129 = *(v126 + 8 * v128);
      if ( String::equals(v129 + 304, v367) )
        goto LABEL_131;
      v126 = *v35;
      ++v128;
      v130 = *v42 - *v35;
      v47 = v128 < (v130 >> 3);
      v127 = v130 >> 3;
      if ( !v47 )
        goto LABEL_130;
    }
    goto LABEL_365;
  }
LABEL_130:
  v129 = 0;
LABEL_131:
  HeroLvlUpMaterialData = LogicDataTables::getHeroLvlUpMaterialData();
  TopResourceButton::TopResourceButton(v119, v125, v129, 2, HeroLvlUpMaterialData);
  String::~String(v367);
  String::~String(v368);
  v133 = *(a1 + 304);
  v132 = *(a1 + 312);
  if ( v133 != v132 )
  {
    *v133 = v119;
    *(a1 + 304) = v133 + 1;
    goto LABEL_148;
  }
  v134 = *(a1 + 296);
  v135 = v133 - v134;
  v136 = (v133 - v134) >> 3;
  if ( (v136 + 1) >> 61 )
    goto LABEL_365;
  v137 = v132 - v134;
  v337 = v119;
  if ( (v137 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v140 = v133 - v134;
    v139 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v138 = v137 >> 2;
    if ( v138 >= v136 + 1 )
      v139 = v138;
    else
      v139 = v136 + 1;
    if ( !v139 )
    {
      v141 = 0;
      goto LABEL_144;
    }
    v140 = v133 - v134;
    if ( v139 >> 61 )
      goto LABEL_365;
  }
  v141 = ___Znwm(8 * v139);
  v135 = v140;
LABEL_144:
  v142 = &v141[8 * v136];
  v143 = &v141[8 * v139];
  *v142 = v337;
  v144 = v142 + 1;
  if ( v135 >= 1 )
    __memcpy(v141, v134, v135);
  *(a1 + 296) = v141;
  *(a1 + 304) = v144;
  v36 = a1 + 96;
  *(a1 + 312) = v143;
  if ( v134 )
    ___ZdlPv(v134);
LABEL_148:
  v145 = ___Znwm(0x58u);
  String::String(v366, "header_legendary_trophy_resource");
  v146 = *v9;
  v147 = *v2;
  if ( *v9 != *v2 )
  {
    v148 = 0;
    v149 = *v147;
    if ( *v147 )
      goto LABEL_152;
    while ( ++v148 < (v146 - v147) )
    {
      v149 = v147[v148];
      if ( v149 )
      {
LABEL_152:
        v150 = MovieClip::getMovieClipByName(v149, v366);
        if ( v150 )
        {
          v151 = v150;
          goto LABEL_155;
        }
        v146 = *v9;
        v147 = *v2;
      }
    }
  }
  v151 = 0;
LABEL_155:
  String::String(v365, "button_legendary_trophies");
  v152 = *v35;
  v153 = (*v42 - *v35) >> 3;
  if ( v153 >= 1 )
  {
    v154 = 0;
    while ( v153 > v154 )
    {
      v155 = *(v152 + 8 * v154);
      if ( String::equals(v155 + 304, v365) )
        goto LABEL_161;
      v152 = *v35;
      ++v154;
      v156 = *v42 - *v35;
      v47 = v154 < (v156 >> 3);
      v153 = v156 >> 3;
      if ( !v47 )
        goto LABEL_160;
    }
    goto LABEL_365;
  }
LABEL_160:
  v155 = 0;
LABEL_161:
  StarPointsData = LogicDataTables::getStarPointsData();
  TopResourceButton::TopResourceButton(v145, v151, v155, 5, StarPointsData);
  String::~String(v365);
  String::~String(v366);
  LODWORD(v158) = 0;
  TopResourceButton::update(v145, 0, 0, v158);
  v160 = *(a1 + 304);
  v159 = *(a1 + 312);
  if ( v160 != v159 )
  {
    *v160 = v145;
    *(a1 + 304) = v160 + 1;
    goto LABEL_178;
  }
  v161 = *(a1 + 296);
  v162 = v160 - v161;
  v163 = (v160 - v161) >> 3;
  if ( (v163 + 1) >> 61 )
    goto LABEL_365;
  v164 = v159 - v161;
  v338 = v145;
  if ( (v164 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v167 = v160 - v161;
    v166 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v165 = v164 >> 2;
    if ( v165 >= v163 + 1 )
      v166 = v165;
    else
      v166 = v163 + 1;
    if ( !v166 )
    {
      v168 = 0;
      goto LABEL_174;
    }
    v167 = v160 - v161;
    if ( v166 >> 61 )
      goto LABEL_365;
  }
  v168 = ___Znwm(8 * v166);
  v162 = v167;
LABEL_174:
  v169 = &v168[8 * v163];
  v170 = &v168[8 * v166];
  *v169 = v338;
  v171 = v169 + 1;
  if ( v162 >= 1 )
    __memcpy(v168, v161, v162);
  *(a1 + 296) = v168;
  *(a1 + 304) = v171;
  v36 = a1 + 96;
  *(a1 + 312) = v170;
  if ( v161 )
    ___ZdlPv(v161);
LABEL_178:
  String::String(v364, "player_3_area");
  v172 = *v9;
  v173 = *v2;
  if ( *v9 != *v2 )
  {
    v174 = 0;
    v175 = *v173;
    if ( *v173 )
      goto LABEL_182;
    while ( ++v174 < (v172 - v173) )
    {
      v175 = v173[v174];
      if ( v175 )
      {
LABEL_182:
        v176 = MovieClip::getMovieClipByName(v175, v364);
        if ( v176 )
        {
          v177 = v176;
          goto LABEL_185;
        }
        v172 = *v9;
        v173 = *v2;
      }
    }
  }
  v177 = 0;
LABEL_185:
  String::~String(v364);
  String::String(v363, "player_3");
  *(a1 + 424) = HomePage::addPlayerButton(a1, v177, v363);
  String::~String(v363);
  *(a1 + 448) = HomePage::addSpeechBubblePanelButton(a1, v177);
  String::String(v362, "player_2_area");
  v179 = *(a1 + 248);
  v178 = *(a1 + 256);
  if ( v178 != v179 )
  {
    v180 = 0;
    v181 = *v179;
    if ( *v179 )
      goto LABEL_189;
    while ( ++v180 < (v178 - v179) )
    {
      v181 = v179[v180];
      if ( v181 )
      {
LABEL_189:
        v182 = MovieClip::getMovieClipByName(v181, v362);
        if ( v182 )
        {
          v183 = v182;
          goto LABEL_192;
        }
        v178 = *v9;
        v179 = *v2;
      }
    }
  }
  v183 = 0;
LABEL_192:
  String::~String(v362);
  String::String(v361, "player_2");
  *(a1 + 416) = HomePage::addPlayerButton(a1, v183, v361);
  String::~String(v361);
  *(a1 + 440) = HomePage::addSpeechBubblePanelButton(a1, v183);
  String::String(v360, "player_1_area");
  v185 = *(a1 + 248);
  v184 = *(a1 + 256);
  if ( v184 != v185 )
  {
    v186 = 0;
    v187 = *v185;
    if ( *v185 )
      goto LABEL_196;
    while ( ++v186 < (v184 - v185) )
    {
      v187 = v185[v186];
      if ( v187 )
      {
LABEL_196:
        v188 = MovieClip::getMovieClipByName(v187, v360);
        if ( v188 )
        {
          v189 = v188;
          goto LABEL_199;
        }
        v184 = *v9;
        v185 = *v2;
      }
    }
  }
  v189 = 0;
LABEL_199:
  String::~String(v360);
  String::String(v359, "player_1");
  *(a1 + 408) = HomePage::addPlayerButton(a1, v189, v359);
  String::~String(v359);
  v190 = *(a1 + 408);
  DefaultButtonClickSound = LogicDataTables::getDefaultButtonClickSound();
  GameButton::setClickSound(v190, DefaultButtonClickSound);
  *(a1 + 432) = HomePage::addSpeechBubblePanelButton(a1, v189);
  String::String(v358, "button_friends_online");
  v192 = *(a1 + 272);
  v193 = (*(a1 + 280) - v192) >> 3;
  if ( v193 >= 1 )
  {
    v194 = 0;
    while ( v193 > v194 )
    {
      v195 = *(v192 + 8 * v194);
      if ( String::equals(v195 + 304, v358) )
        goto LABEL_205;
      v192 = *v35;
      ++v194;
      v196 = *v42 - *v35;
      v47 = v194 < (v196 >> 3);
      v193 = v196 >> 3;
      if ( !v47 )
        goto LABEL_204;
    }
    goto LABEL_365;
  }
LABEL_204:
  v195 = 0;
LABEL_205:
  *(a1 + 504) = v195;
  String::~String(v358);
  String::String(v357, "button_hamburger");
  v197 = *(a1 + 272);
  v198 = (*(a1 + 280) - v197) >> 3;
  if ( v198 >= 1 )
  {
    v199 = 0;
    while ( v198 > v199 )
    {
      v200 = *(v197 + 8 * v199);
      if ( String::equals(v200 + 304, v357) )
        goto LABEL_211;
      v197 = *v35;
      ++v199;
      v201 = *v42 - *v35;
      v47 = v199 < (v201 >> 3);
      v198 = v201 >> 3;
      if ( !v47 )
        goto LABEL_210;
    }
    goto LABEL_365;
  }
LABEL_210:
  v200 = 0;
LABEL_211:
  *(a1 + 488) = v200;
  String::~String(v357);
  String::String(v356, "button_pending_donation");
  v202 = *v35;
  v203 = (*v42 - *v35) >> 3;
  if ( v203 >= 1 )
  {
    v204 = 0;
    while ( v203 > v204 )
    {
      v205 = *(v202 + 8 * v204);
      if ( String::equals(v205 + 304, v356) )
        goto LABEL_217;
      v202 = *v35;
      ++v204;
      v206 = *v42 - *v35;
      v47 = v204 < (v206 >> 3);
      v203 = v206 >> 3;
      if ( !v47 )
        goto LABEL_216;
    }
    goto LABEL_365;
  }
LABEL_216:
  v205 = 0;
LABEL_217:
  *(a1 + 496) = v205;
  String::~String(v356);
  String::String(v355, "button_navi_esports");
  v207 = *(a1 + 272);
  v208 = (*(a1 + 280) - v207) >> 3;
  if ( v208 >= 1 )
  {
    v209 = 0;
    while ( v208 > v209 )
    {
      v210 = *(v207 + 8 * v209);
      if ( String::equals(v210 + 304, v355) )
        goto LABEL_223;
      v207 = *v35;
      ++v209;
      v211 = *v42 - *v35;
      v47 = v209 < (v211 >> 3);
      v208 = v211 >> 3;
      if ( !v47 )
        goto LABEL_222;
    }
    goto LABEL_365;
  }
LABEL_222:
  v210 = 0;
LABEL_223:
  *(a1 + 520) = v210;
  String::~String(v355);
  String::String(v354, "button_navi_friends");
  v212 = *(a1 + 272);
  v213 = (*(a1 + 280) - v212) >> 3;
  if ( v213 >= 1 )
  {
    v214 = 0;
    while ( v213 > v214 )
    {
      v215 = *(v212 + 8 * v214);
      if ( String::equals(v215 + 304, v354) )
        goto LABEL_229;
      v212 = *v35;
      ++v214;
      v216 = *v42 - *v35;
      v47 = v214 < (v216 >> 3);
      v213 = v216 >> 3;
      if ( !v47 )
        goto LABEL_228;
    }
    goto LABEL_365;
  }
LABEL_228:
  v215 = 0;
LABEL_229:
  *(a1 + 528) = v215;
  String::~String(v354);
  String::String(v353, "button_navi_clan");
  v217 = *(a1 + 272);
  v218 = (*(a1 + 280) - v217) >> 3;
  if ( v218 >= 1 )
  {
    v219 = 0;
    while ( v218 > v219 )
    {
      v220 = *(v217 + 8 * v219);
      if ( String::equals(v220 + 304, v353) )
        goto LABEL_235;
      v217 = *v35;
      ++v219;
      v221 = *v42 - *v35;
      v47 = v219 < (v221 >> 3);
      v218 = v221 >> 3;
      if ( !v47 )
        goto LABEL_234;
    }
    goto LABEL_365;
  }
LABEL_234:
  v220 = 0;
LABEL_235:
  *(a1 + 536) = v220;
  String::~String(v353);
  String::String(v352, "button_navi_chat");
  v222 = *(a1 + 272);
  v223 = (*(a1 + 280) - v222) >> 3;
  if ( v223 >= 1 )
  {
    v224 = 0;
    while ( v223 > v224 )
    {
      v225 = *(v222 + 8 * v224);
      if ( String::equals(v225 + 304, v352) )
        goto LABEL_241;
      v222 = *v35;
      ++v224;
      v226 = *v42 - *v35;
      v47 = v224 < (v226 >> 3);
      v223 = v226 >> 3;
      if ( !v47 )
        goto LABEL_240;
    }
    goto LABEL_365;
  }
LABEL_240:
  v225 = 0;
LABEL_241:
  *(a1 + 544) = v225;
  String::~String(v352);
  String::String(v351, "back_button");
  v227 = *(a1 + 272);
  v228 = (*(a1 + 280) - v227) >> 3;
  if ( v228 >= 1 )
  {
    v229 = 0;
    while ( v228 > v229 )
    {
      v230 = *(v227 + 8 * v229);
      if ( String::equals(v230 + 304, v351) )
        goto LABEL_247;
      v227 = *v35;
      ++v229;
      v231 = *v42 - *v35;
      v47 = v229 < (v231 >> 3);
      v228 = v231 >> 3;
      if ( !v47 )
        goto LABEL_246;
    }
    goto LABEL_365;
  }
LABEL_246:
  v230 = 0;
LABEL_247:
  *(a1 + 792) = v230;
  String::~String(v351);
  String::String(v350, "button_scid");
  v232 = *(a1 + 272);
  v233 = (*(a1 + 280) - v232) >> 3;
  if ( v233 >= 1 )
  {
    v234 = 0;
    while ( v233 > v234 )
    {
      v235 = *(v232 + 8 * v234);
      if ( String::equals(v235 + 304, v350) )
        goto LABEL_253;
      v232 = *v35;
      ++v234;
      v236 = *v42 - *v35;
      v47 = v234 < (v236 >> 3);
      v233 = v236 >> 3;
      if ( !v47 )
        goto LABEL_252;
    }
    goto LABEL_365;
  }
LABEL_252:
  v235 = 0;
LABEL_253:
  *(a1 + 800) = v235;
  String::~String(v350);
  if ( *(a1 + 800) )
  {
    isSupercellIDEnabled = SettingsScreen::isSupercellIDEnabled();
    v238 = *(a1 + 800);
    *(v238 + 8) = isSupercellIDEnabled & 1;
    *(v238 + 64) = isSupercellIDEnabled & 1;
  }
  String::String(v349, "button_map_editor");
  v239 = *v35;
  v240 = (*v42 - *v35) >> 3;
  if ( v240 >= 1 )
  {
    v241 = 0;
    while ( v240 > v241 )
    {
      v242 = *(v239 + 8 * v241);
      if ( String::equals(v242 + 304, v349) )
        goto LABEL_261;
      v239 = *v35;
      ++v241;
      v243 = *v42 - *v35;
      v47 = v241 < (v243 >> 3);
      v240 = v243 >> 3;
      if ( !v47 )
        goto LABEL_260;
    }
    goto LABEL_365;
  }
LABEL_260:
  v242 = 0;
LABEL_261:
  *(a1 + 512) = v242;
  String::~String(v349);
  HomePage::refreshMapEditorMenuVisibility(a1);
  String::String(v348, "button_scid_switch");
  v244 = *(a1 + 272);
  v245 = (*(a1 + 280) - v244) >> 3;
  if ( v245 >= 1 )
  {
    v246 = 0;
    while ( v245 > v246 )
    {
      v247 = *(v244 + 8 * v246);
      if ( String::equals(v247 + 304, v348) )
        goto LABEL_267;
      v244 = *v35;
      ++v246;
      v248 = *v42 - *v35;
      v47 = v246 < (v248 >> 3);
      v245 = v248 >> 3;
      if ( !v47 )
        goto LABEL_266;
    }
    goto LABEL_365;
  }
LABEL_266:
  v247 = 0;
LABEL_267:
  String::~String(v348);
  if ( v247 )
  {
    v249 = (SettingsScreen::isSupercellIDEnabled() & 1) != 0
        && GameSCIDManager::isFastSwitchingAvailable(GameSCIDManager::sm_pInstance);
    *(v247 + 8) = v249;
    *(v247 + 64) = v249;
  }
  v250 = MovieClip::getMovieClipByName(*(*(a1 + 552) + 96LL), "trophy_icon");
  v251 = *(a1 + 320);
  *(a1 + 680) = v250;
  HomePage::refreshKeyQuota(a1, v251);
  v252 = ___Znwm(0x130u);
  v253 = GUIContainer::getMovieClip(a1);
  ContextMenu::ContextMenu(v252, v36, v253);
  *(a1 + 688) = v252;
  ContextMenu::addButtonType(v252, 8004, 0);
  ContextMenu::addButtonType(*(a1 + 688), 8000, 0);
  ContextMenu::addButtonType(*(a1 + 688), 8009, 0);
  ContextMenu::addButtonType(*(a1 + 688), 8003, 0);
  ContextMenu::addButtonType(*(a1 + 688), 8002, 0);
  String::String(v347, "back_button");
  v254 = *(a1 + 272);
  v255 = (*(a1 + 280) - v254) >> 3;
  if ( v255 >= 1 )
  {
    v256 = 0;
    while ( v255 > v256 )
    {
      v257 = *(v254 + 8 * v256);
      if ( String::equals(v257 + 304, v347) )
        goto LABEL_278;
      v254 = *v35;
      ++v256;
      v258 = *v42 - *v35;
      v47 = v256 < (v258 >> 3);
      v255 = v258 >> 3;
      if ( !v47 )
        goto LABEL_277;
    }
    goto LABEL_365;
  }
LABEL_277:
  v257 = 0;
LABEL_278:
  String::~String(v347);
  if ( v257 )
  {
    BackButtonSound = LogicDataTables::getBackButtonSound();
    GameButton::setClickSound(v257, BackButtonSound);
  }
  HomePage::refreshSelectedEvent(a1);
  HomePage::refreshSelectedCharacters(a1, 1);
  ProfileButton::refreshProfile(*(a1 + 384));
  String::String(v346, "button_alliance_war");
  v260 = *(a1 + 272);
  v261 = (*(a1 + 280) - v260) >> 3;
  if ( v261 >= 1 )
  {
    v262 = 0;
    while ( v261 > v262 )
    {
      v263 = *(v260 + 8 * v262);
      if ( String::equals(v263 + 304, v346) )
        goto LABEL_286;
      v260 = *v35;
      ++v262;
      v264 = *v42 - *v35;
      v47 = v262 < (v264 >> 3);
      v261 = v264 >> 3;
      if ( !v47 )
        goto LABEL_285;
    }
    goto LABEL_365;
  }
LABEL_285:
  v263 = 0;
LABEL_286:
  String::~String(v346);
  if ( v263 )
  {
    TextFieldByName = MovieClip::getTextFieldByName(*(v263 + 96), "title_txt");
    String::String(v345, "WAR MAP");
    TextField::setText(TextFieldByName, v345);
    String::~String(v345);
    v266 = MovieClip::getTextFieldByName(*(v263 + 96), "txt");
    String::String(v344, "OPEN");
    TextField::setText(v266, v344);
    String::~String(v344);
  }
  HomePage::refreshProLeagueElement(a1);
  HomePage::refreshChampionshipChallengeElement(a1);
  v267 = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(v267, 1, 0, 1);
  v268 = GUIContainer::getMovieClip(a1);
  v269 = MovieClip::getTextFieldByName(v268, "scroll_area");
  if ( v269 )
  {
    if ( *(Stage::sm_pInstance + 324) == 0.0 )
      v270 = 0.1;
    else
      v270 = *(Stage::sm_pInstance + 324);
    v271 = v269;
    DisplayObject::setWidth(
      v269,
      (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v270)) * 1.5);
    if ( *(Stage::sm_pInstance + 324) == 0.0 )
      v272 = 0.1;
    else
      v272 = *(Stage::sm_pInstance + 324);
    DisplayObject::setHeight(
      v271,
      (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v272)) * 1.5);
    DisplayObject::setX(v271, 0.0);
    DisplayObject::setY(v271, -50.0);
  }
  if ( (*v9 - *v2) <= 8 )
    goto LABEL_365;
  v273 = (*v2)[8];
  *(a1 + 696) = MovieClip::getTextFieldByName(v273, "label_txt");
  v274 = MovieClip::getTextFieldByName(v273, "code_txt");
  v275 = *(a1 + 696);
  *(a1 + 704) = v274;
  if ( v275 )
  {
    v276 = StringTable::getString("TID_TEAM_ROOM_CODE");
    MovieClipHelper::setTextAndScaleIfNecessary(v275, v276, 0, 0);
    *(*(a1 + 696) + 8LL) = 0;
    v274 = *(a1 + 704);
  }
  if ( v274 )
    *(v274 + 8) = 0;
  v277 = *v2;
  if ( (*v9 - *v2) <= 6 )
    goto LABEL_365;
  v278 = v277[6];
  v279 = *(v277[1] + 56);
  Instance = HomeMode::getInstance();
  if ( *(HomeMode::getHomeScreen(Instance) + 432) )
  {
    v281 = HomeMode::getInstance();
    HomeScreen = HomeMode::getHomeScreen(v281);
    if ( *LogicThemeData::getParticleStyle(*(HomeScreen + 432)) )
    {
      v283 = ___Znwm(0x88u);
      v284 = HomeMode::getInstance();
      v285 = HomeMode::getHomeScreen(v284);
      Snowfall::Snowfall(v283, *(v285 + 432), 0);
      *(a1 + 832) = v283;
      v286 = GUIContainer::getMovieClip(a1);
      Sprite::addChildAt(v286, *(a1 + 832), v279);
      v287 = *(Stage::sm_pInstance + 324);
      if ( v287 == 0.0 )
        v287 = 0.1;
      DisplayObject::setXY(
        *(a1 + 832),
        (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v287)) * 0.5,
        (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v287)) * -0.5);
      v288 = ___Znwm(0x88u);
      v289 = HomeMode::getInstance();
      v290 = HomeMode::getHomeScreen(v289);
      Snowfall::Snowfall(v288, *(v290 + 432), 1);
      *(a1 + 824) = v288;
      v291 = GUIContainer::getMovieClip(a1);
      Sprite::addChildAt(v291, *(a1 + 824), v279 + 2);
      if ( *(Stage::sm_pInstance + 324) == 0.0 )
        v292 = 0.1;
      else
        v292 = *(Stage::sm_pInstance + 324);
      DisplayObject::setXY(
        *(a1 + 824),
        (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v292)) * 0.5,
        0.0);
    }
  }
  v293 = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(v293 + 48));
  ConfData = LogicClientHome::getConfData(Home);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  *(a1 + 840) = LogicConfData::isModuloOn(ConfData, *(Id + 4), 4);
  v298 = HomeMode::getInstance();
  v299 = LogicHomeMode::getHome(*(v298 + 48));
  v300 = LogicClientHome::getConfData(v299);
  HomePageGuide::sm_enabled = LogicConfData::getIntValue(v300, 46, 0) == 0;
  v301 = MovieClip::getMovieClipByName(v278, "hamburger_menu");
  *(a1 + 648) = v301;
  if ( v301 )
  {
    MovieClip::stop(v301);
    MovieClip::setInteractiveRecursive(*(a1 + 648), 0);
  }
  String::String(v392, "panel_player_online_ph_left");
  v302 = *v9;
  v303 = *v2;
  if ( *v9 != *v2 )
  {
    v304 = 0;
    v305 = *v303;
    if ( *v303 )
      goto LABEL_316;
    while ( ++v304 < (v302 - v303) )
    {
      v305 = v303[v304];
      if ( v305 )
      {
LABEL_316:
        v306 = MovieClip::getMovieClipByName(v305, v392);
        if ( v306 )
        {
          v307 = v306;
          goto LABEL_319;
        }
        v302 = *v9;
        v303 = *v2;
      }
    }
  }
  v307 = 0;
LABEL_319:
  String::~String(v392);
  *(v307 + 8) = 0;
  String::String(v391, "panel_player_online_ph_right");
  v308 = *v9;
  v309 = *v2;
  if ( *v9 != *v2 )
  {
    v310 = 0;
    v311 = *v309;
    if ( *v309 )
      goto LABEL_323;
    while ( ++v310 < (v308 - v309) )
    {
      v311 = v309[v310];
      if ( v311 )
      {
LABEL_323:
        v312 = MovieClip::getMovieClipByName(v311, v391);
        if ( v312 )
        {
          v313 = v312;
          goto LABEL_326;
        }
        v308 = *v9;
        v309 = *v2;
      }
    }
  }
  v313 = 0;
LABEL_326:
  String::~String(v391);
  *(v313 + 8) = 0;
  String::String(v343, "button_search_player_3");
  v314 = *v35;
  v315 = (*v42 - *v35) >> 3;
  if ( v315 >= 1 )
  {
    v316 = 0;
    while ( v315 > v316 )
    {
      v317 = *(v314 + 8 * v316);
      if ( String::equals(v317 + 304, v343) )
        goto LABEL_332;
      v314 = *v35;
      ++v316;
      v318 = *v42 - *v35;
      v47 = v316 < (v318 >> 3);
      v315 = v318 >> 3;
      if ( !v47 )
        goto LABEL_331;
    }
    goto LABEL_365;
  }
LABEL_331:
  v317 = 0;
LABEL_332:
  *(a1 + 872) = DisplayObject::getY(v317);
  String::~String(v343);
  String::String(v342, "button_resources");
  v319 = *(a1 + 272);
  if ( *(a1 + 280) == v319 )
    goto LABEL_365;
  v320 = 0;
  while ( 1 )
  {
    v321 = *(v319 + 8 * v320);
    if ( String::equals(v321 + 304, v342) )
      break;
    v319 = *v35;
    if ( ++v320 >= ((*v42 - *v35) >> 3) )
      goto LABEL_365;
  }
  MovieClip::gotoAndStop(*(v321 + 96), "closed");
  String::~String(v342);
  HomeMode::getInstance();
  v322 = HomeMode::getPlayerAvatar();
  if ( (LogicClientAvatar::getNameSetByUser(v322) & 1) != 0 )
  {
    v323 = HomeMode::getInstance();
    v324 = LogicHomeMode::getHome(*(v323 + 48));
    PlayerData = LogicClientHome::getPlayerData(v324);
    if ( LogicDailyData::getIntValue(PlayerData, 15, 0) != 1 && !*(a1 + 200) )
    {
      HomeMode::getInstance();
      if ( *(HomeMode::getPlayerAvatar() + 200) > 1 )
      {
        v326 = *(SessionStatics::sm_pInstance + 16);
        if ( v326 == 3 || v326 == -1 )
        {
          v327 = GameStateManager::getInstance();
          GameStateManager::setGameStateIdToTrack(v327, 10);
        }
      }
    }
  }
  String::String(v341, "button_connection");
  v328 = *v35;
  v329 = (*v42 - *v35) >> 3;
  if ( v329 >= 1 )
  {
    v330 = 0;
    while ( v329 > v330 )
    {
      v331 = *(v328 + 8 * v330);
      if ( String::equals(v331 + 304, v341) )
        goto LABEL_350;
      v328 = *v35;
      ++v330;
      v332 = *v42 - *v35;
      v47 = v330 < (v332 >> 3);
      v329 = v332 >> 3;
      if ( !v47 )
        goto LABEL_349;
    }
    goto LABEL_365;
  }
LABEL_349:
  v331 = 0;
LABEL_350:
  String::~String(v341);
  *v339 = *(v331 + 96);
  if ( (LogicVersion::isDeveloperBuild() & 1) != 0 )
    v333 = LogicVersion::isProd() & 1;
  else
    v333 = 0;
  *(v331 + 8) = v333;
  result = LogicVersion::isDeveloperBuild();
  if ( (result & 1) != 0 )
  {
    result = LogicVersion::isProd();
    v335 = result & 1;
  }
  else
  {
    v335 = 0;
  }
  *(v331 + 64) = v335;
  return result;
}
// 5DD118: variable 'v158' is possibly undefined
// D5D1F0: using guessed type void (__fastcall *off_D5D1F0[2])(PendingTeamItem *__hidden this);
// D5D378: using guessed type __int64 (__fastcall *off_D5D378)(GUIContainer *__hidden this);
// D5DD38: using guessed type void (__fastcall *off_D5DD38[2])(HomePage *__hidden this);
// D5DEC8: using guessed type __int64 (__fastcall *off_D5DEC8)(GUIContainer *__hidden this);
// D5DEE8: using guessed type __int64 (__fastcall *off_D5DEE8)(HomePage *__hidden this, const LogicMilestone *);
// DAA330: using guessed type char HomePageGuide::sm_enabled;
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (00000000005E43AC) ----------------------------------------------------
__int16 *__fastcall HomePage::closeCustomPopovers(__int64 a1, char a2)
{
  __int64 v4; // x0

  ContextMenu::close(*(a1 + 688));
  v4 = *(a1 + 192);
  if ( v4 )
    TeamPopup::closeCustomPopovers(v4);
  return HomePage::toggleHamburgerSlider(a1, 1, a2 & 1);
}

//----- (00000000005E92F8) ----------------------------------------------------
__int64 __fastcall HomePage::setTicker(__int64 a1, int a2, unsigned __int8 a3, int a4)
{
  int v4; // w25
  __int64 TextFieldByName; // x23
  const char *v9; // x8
  char *v10; // x1
  int v12; // [xsp+0h] [xbp-60h]
  _QWORD v13[3]; // [xsp+8h] [xbp-58h] BYREF

  v4 = (a2 == 0) & a3;
  v13[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 8) = (a2 > 0) | v4 & a4;
  TextFieldByName = MovieClip::getTextFieldByName(a1, "count_txt");
  String::format(v13, "%i", v12);
  TextField::setText(TextFieldByName, v13);
  String::~String(v13);
  v9 = "green";
  if ( (a3 & 1) != 0 )
    v9 = "red";
  if ( (v4 & a4) != 0 )
    v10 = "attention";
  else
    v10 = v9;
  return MovieClip::gotoAndStop(a1, v10);
}
// 5E936C: variable 'v12' is possibly undefined

//----- (00000000005EACE8) ----------------------------------------------------
_DWORD *__fastcall HomePage::handleDeletions(_DWORD *result)
{
  int v1; // w8
  _DWORD *v2; // x19
  __int64 i; // x20

  v1 = result[57];
  v2 = result;
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      result = *(*(v2 + 27) + 8 * i);
      if ( result )
      {
        result = (*(*result + 8LL))(result);
        v1 = v2[57];
      }
    }
  }
  v2[57] = 0;
  return result;
}

//----- (00000000005F2784) ----------------------------------------------------
MainPage *__fastcall HomePage::eventDataReceived(__int64 a1, EventData *a2, EventData *a3, char a4)
{
  __int64 Instance; // x0
  SelectHeroPopup *PopupByType; // x0
  MainPage *result; // x0

  Instance = GUI::getInstance();
  PopupByType = GUI::getPopupByType(Instance, 29);
  if ( PopupByType )
    SelectHeroPopup::eventDataReceived(PopupByType, a2, a3, a4 & 1);
  result = *(a1 + 200);
  if ( result )
    return MainPage::eventDataReceived(result, a2, a3, a4 & 1);
  return result;
}
// 3EB4B4: using guessed type _QWORD MainPage::eventDataReceived(MainPage *__hidden this, EventData *, EventData *, bool);
// 7DC1F0: using guessed type _QWORD SelectHeroPopup::eventDataReceived(SelectHeroPopup *__hidden this, EventData *, EventData *, bool);

//----- (00000000005F5018) ----------------------------------------------------
__int64 __fastcall HomePage::playEventCollectAnimation(__int64 result, int a2, int a3)
{
  *(result + 236) = a2;
  *(result + 240) = a3;
  return result;
}

//----- (000000000060ECC8) ----------------------------------------------------
__int64 __fastcall HomePage::getMoneyHUD(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 248);
  if ( ((*(a1 + 256) - v1) >> 3) <= 8 )
    __abort();
  return *(v1 + 64);
}

//----- (00000000006111F8) ----------------------------------------------------
__int64 __fastcall HomePage::getButtonByNameAndParent(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  unsigned __int64 v8; // x23
  __int64 v9; // x9
  bool v10; // cc
  unsigned __int64 v11; // x9
  __int64 v12; // x22

  v3 = *(a1 + 272);
  v4 = (*(a1 + 280) - v3) >> 3;
  if ( v4 < 1 )
    return 0;
  v8 = 0;
  if ( !v4 )
LABEL_12:
    __abort();
  while ( 1 )
  {
    v12 = *(v3 + 8 * v8);
    if ( String::equals(v12 + 304, a2) && *(v12 + 48) == a3 )
      return v12;
    v3 = *(a1 + 272);
    ++v8;
    v9 = *(a1 + 280) - v3;
    v10 = v8 < (v9 >> 3);
    v11 = v9 >> 3;
    if ( !v10 )
      return 0;
    if ( v11 <= v8 )
      goto LABEL_12;
  }
}

//----- (000000000062E798) ----------------------------------------------------
__int64 __fastcall HomePage::resolveItem(__int64 a1, int a2, __int64 a3)
{
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  __int64 v8; // x8
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 Home; // x0
  __int64 result; // x0

  Instance = HomeMode::getInstance();
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
  v8 = *(a1 + 560);
  v9 = PlayerAvatar;
  if ( !v8 || (*(v8 + 4) - 20) > 4 )
    return LogicClientAvatar::getSelectedItem(PlayerAvatar, a2, a3);
  v10 = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(v10 + 48));
  result = LogicClientHome::getFriendlyStarPower(Home, a2, a3);
  if ( !result )
  {
    result = LogicClientAvatar::getSelectedItem(v9, a2, a3);
    if ( !result )
      return LogicDataTables::getItemFor(a3, a2);
  }
  return result;
}

//----- (00000000006472A8) ----------------------------------------------------
void __fastcall HomePage::setProLeagueGamesLeft(__int64 a1, int a2)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  void *String; // x21
  int v7; // [xsp+0h] [xbp-D0h]
  int v8; // [xsp+0h] [xbp-D0h]
  int v9; // [xsp+0h] [xbp-D0h]
  _QWORD v10[2]; // [xsp+8h] [xbp-C8h] BYREF
  _BYTE v11[16]; // [xsp+18h] [xbp-B8h] BYREF
  _QWORD v12[2]; // [xsp+28h] [xbp-A8h] BYREF
  _BYTE v13[16]; // [xsp+38h] [xbp-98h] BYREF
  _QWORD v14[2]; // [xsp+48h] [xbp-88h] BYREF
  _BYTE v15[16]; // [xsp+58h] [xbp-78h] BYREF
  _BYTE v16[16]; // [xsp+68h] [xbp-68h] BYREF
  _BYTE v17[16]; // [xsp+78h] [xbp-58h] BYREF
  _BYTE v18[16]; // [xsp+88h] [xbp-48h] BYREF
  __int64 v19; // [xsp+98h] [xbp-38h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1 && a2 == 9 )
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    ConfData = LogicClientHome::getConfData(Home);
    if ( LogicConfData::getActiveEventForSlot(ConfData, 9) )
    {
      *(a1 + 8) = 1;
      String = StringTable::getString("TID_PRO_LEAGUE_GAMES");
      String::String(v15, "<MAXGAMES>");
      String::format(v14, "%i", v7);
      String::replace(String, v15, v14, v16);
      String::String(v13, "<GAMESPLAYED>");
      String::format(v12, "%i", v8);
      String::replace(v16, v13, v12, v17);
      String::String(v11, "<GAMESLEFT>");
      String::format(v10, "%i", v9);
      String::replace(v17, v11, v10, v18);
      MovieClipHelper::setTextAndScaleIfNecessary(a1, v18, 0, 0);
      String::~String(v18);
      String::~String(v10);
      String::~String(v11);
      String::~String(v17);
      String::~String(v12);
      String::~String(v13);
      String::~String(v16);
      String::~String(v14);
      String::~String(v15);
    }
  }
}
// 647338: variable 'v7' is possibly undefined
// 64736C: variable 'v8' is possibly undefined
// 6473A4: variable 'v9' is possibly undefined

//----- (0000000000660B9C) ----------------------------------------------------
__int64 __fastcall HomePage::shouldShowLeaveButton(__int64 a1)
{
  _QWORD *v3; // x20

  if ( TeamManager::sm_pInstance )
  {
    if ( *TeamManager::sm_pInstance )
      return HomePage::shouldShowTeamItems(a1);
  }
  else
  {
    v3 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v3);
    TeamManager::sm_pInstance = v3;
    if ( *v3 )
      return HomePage::shouldShowTeamItems(a1);
  }
  if ( !*(a1 + 192) )
    return 0;
  return HomePage::shouldShowTeamItems(a1);
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000006614E0) ----------------------------------------------------
void __fastcall HomePage::refreshSelectedCharacters(__int64 a1, char a2)
{
  long double v2; // q8
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 v6; // x8
  __int64 v7; // x8
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x20
  __int64 *v10; // x21
  __int64 v11; // x9
  bool v12; // cc
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 PlayerData; // x0
  unsigned __int8 v18; // w0
  __int64 v19; // x8
  __int64 *v20; // x21
  __int64 v21; // x26
  __int64 *v22; // x8
  __int64 *v23; // x9
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 MovieClipByName; // x0
  __int64 v27; // x23
  __int64 *v28; // x8
  __int64 *v29; // x9
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x24
  __int64 *v34; // x8
  __int64 *v35; // x9
  __int64 v36; // x20
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x25
  float v40; // s1
  float v41; // s9
  float v42; // s9
  float v43; // s8
  float v44; // s9
  __int64 v45; // x8
  __int64 v46; // x21
  int v47; // w28
  char v48; // w27
  char v49; // w22
  __int64 v50; // x20
  __int64 v51; // x0
  __int64 v52; // x1
  __int64 v53; // x26
  _DWORD *v54; // x20
  _DWORD *v55; // x0
  __int64 v56; // x0
  __int64 v57; // x0
  char v58; // w0
  __int64 *v59; // x8
  __int64 v60; // x0
  char v61; // w0
  __int64 *v62; // x8
  __int64 v63; // x20
  __int64 v64; // x20
  __int64 DefaultButtonClickSound; // x0
  __int64 v66; // x20
  __int64 v67; // x20
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x26
  int CurrentProLeagueSeason; // w0
  _DWORD *ProLeagueSeasonData; // x0
  __int64 v74; // x8
  int v75; // w9
  int v76; // w10
  __int64 v77; // x8
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 v81; // x0
  __int64 v82; // x0
  __int64 v83; // x0
  __int64 Skin; // x0
  __int64 v85; // x8
  void *v86; // x0
  __int64 v87; // x26
  _QWORD *Id; // x0
  __int64 v89; // x0
  __int64 OwnDisplayData; // x0
  __int64 v91; // x20
  int HeroScore; // w28
  int CommodityCount; // w27
  int HeroDisplayLevel; // w21
  __int64 v95; // x22
  __int64 v96; // x0
  __int64 v97; // x0
  __int64 v98; // x27
  __int64 v99; // x0
  __int64 v100; // x24
  __int64 v101; // x24
  __int64 v102; // x22
  __int64 PendingRequestPlayerId; // x0
  __int64 v104; // x25
  _QWORD *v105; // x24
  __int64 PendingRequestPlayerName; // x0
  int v107; // w1
  __int64 v108; // x0
  __int64 v109; // x0
  bool isSpeechBubbleClickable; // w8
  __int64 v111; // x8
  _QWORD *v112; // x24
  unsigned int v113; // w20
  __int64 v114; // x21
  _QWORD *v115; // x0
  int CurrentFrame; // w20
  int v117; // w2
  __int64 v118; // x0
  int v119; // w1
  __int64 v120; // x0
  bool v121; // w8
  __int64 v122; // x0
  bool v123; // w8
  bool isOpen; // w0
  __int64 *v125; // x28
  unsigned int v126; // w8
  _QWORD *v127; // x25
  _QWORD *v128; // x26
  int v129; // w22
  _QWORD *v130; // x27
  _QWORD *v131; // x10
  unsigned int v132; // w8
  _QWORD *v133; // x0
  __int64 v134; // x25
  __int64 v135; // x24
  int v136; // w22
  _QWORD *v137; // x26
  _DWORD *v138; // x20
  _DWORD *v139; // x0
  __int64 v140; // x27
  unsigned __int64 v141; // x10
  signed int v142; // w9
  __int64 *v143; // x11
  _OWORD *v144; // x13
  __int64 v145; // x14
  __int128 v146; // q1
  _QWORD *v147; // x10
  unsigned __int64 v148; // x10
  int v149; // w9
  __int64 *v150; // x11
  _OWORD *v151; // x13
  __int64 v152; // x14
  __int128 v153; // q1
  _QWORD *v154; // x10
  __int64 v155; // [xsp+0h] [xbp-110h]
  _QWORD *v156; // [xsp+8h] [xbp-108h]
  void *v157; // [xsp+8h] [xbp-108h]
  void *v158; // [xsp+10h] [xbp-100h]
  void *v159; // [xsp+10h] [xbp-100h]
  int v160; // [xsp+18h] [xbp-F8h]
  int v161; // [xsp+20h] [xbp-F0h]
  int v162; // [xsp+28h] [xbp-E8h]
  __int64 *v163; // [xsp+28h] [xbp-E8h]
  __int64 v165; // [xsp+40h] [xbp-D0h]
  __int64 PlayerAvatar; // [xsp+48h] [xbp-C8h]
  _BYTE v167[16]; // [xsp+50h] [xbp-C0h] BYREF
  _BYTE v168[16]; // [xsp+60h] [xbp-B0h] BYREF
  _BYTE v169[16]; // [xsp+70h] [xbp-A0h] BYREF
  _BYTE v170[16]; // [xsp+80h] [xbp-90h] BYREF
  void *v171[4]; // [xsp+90h] [xbp-80h] BYREF

  v171[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  v171[0] = 0;
  v171[1] = 0;
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  v6 = *(LogicClientHome::getPlayerData(Home) + 288);
  *(a1 + 576) = v6;
  if ( !v6 )
  {
    LogicDataTables::getHeroes(v171, PlayerAvatar, 0);
    *(a1 + 576) = *v171[0];
  }
  String::String(v170, "button_brawler_quest");
  v7 = *(a1 + 272);
  v8 = (*(a1 + 280) - v7) >> 3;
  if ( v8 < 1 )
  {
LABEL_8:
    v10 = 0;
  }
  else
  {
    v9 = 0;
    while ( 1 )
    {
      if ( v8 <= v9 )
        __abort();
      v10 = *(v7 + 8 * v9);
      if ( String::equals((v10 + 38), v170) )
        break;
      v7 = *(a1 + 272);
      ++v9;
      v11 = *(a1 + 280) - v7;
      v12 = v9 < (v11 >> 3);
      v8 = v11 >> 3;
      if ( !v12 )
        goto LABEL_8;
    }
  }
  String::~String(v170);
  if ( *(a1 + 560)
    && (v13 = HomeMode::getInstance(),
        v14 = LogicHomeMode::getHome(*(v13 + 48)),
        *(LogicClientHome::getPlayerData(v14) + 384)) )
  {
    v15 = HomeMode::getInstance();
    v16 = LogicHomeMode::getHome(*(v15 + 48));
    PlayerData = LogicClientHome::getPlayerData(v16);
    v18 = LogicDailyData::hasRelatedQuest(PlayerData, *(a1 + 576));
  }
  else
  {
    v18 = 0;
  }
  v19 = *v10;
  *(v10 + 8) = v18 & 1;
  LODWORD(v2) = 1.0;
  (*(v19 + 80))(v10, v2);
  v20 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v20 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v20);
    TeamManager::sm_pInstance = v20;
  }
  v21 = *v20;
  String::String(v169, "player_1_area");
  v22 = *(a1 + 248);
  v23 = *(a1 + 256);
  if ( v23 != v22 )
  {
    v24 = 0;
    v25 = *v22;
    if ( *v22 )
      goto LABEL_19;
    while ( ++v24 < (v23 - v22) )
    {
      v25 = v22[v24];
      if ( v25 )
      {
LABEL_19:
        MovieClipByName = MovieClip::getMovieClipByName(v25, v169);
        if ( MovieClipByName )
        {
          v27 = MovieClipByName;
          goto LABEL_22;
        }
        v22 = *(a1 + 248);
        v23 = *(a1 + 256);
      }
    }
  }
  v27 = 0;
LABEL_22:
  String::~String(v169);
  String::String(v168, "player_2_area");
  v28 = *(a1 + 248);
  v29 = *(a1 + 256);
  if ( v29 != v28 )
  {
    v30 = 0;
    v31 = *v28;
    if ( *v28 )
      goto LABEL_26;
    while ( ++v30 < (v29 - v28) )
    {
      v31 = v28[v30];
      if ( v31 )
      {
LABEL_26:
        v32 = MovieClip::getMovieClipByName(v31, v168);
        if ( v32 )
        {
          v33 = v32;
          goto LABEL_29;
        }
        v28 = *(a1 + 248);
        v29 = *(a1 + 256);
      }
    }
  }
  v33 = 0;
LABEL_29:
  String::~String(v168);
  String::String(v167, "player_3_area");
  v34 = *(a1 + 248);
  v35 = *(a1 + 256);
  if ( v35 != v34 )
  {
    v36 = 0;
    v37 = *v34;
    if ( *v34 )
      goto LABEL_33;
    while ( ++v36 < (v35 - v34) )
    {
      v37 = v34[v36];
      if ( v37 )
      {
LABEL_33:
        v38 = MovieClip::getMovieClipByName(v37, v167);
        if ( v38 )
        {
          v39 = v38;
          goto LABEL_36;
        }
        v34 = *(a1 + 248);
        v35 = *(a1 + 256);
      }
    }
  }
  v39 = 0;
LABEL_36:
  String::~String(v167);
  v40 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v40 = *(Stage::sm_pInstance + 324);
  v41 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v40)) / 576.0;
  if ( !*(a1 + 884) )
  {
    *(a1 + 876) = DisplayObject::getX(v33);
    *(a1 + 880) = DisplayObject::getX(v39);
    *(a1 + 884) = 1;
  }
  v42 = v41 + -1.0;
  DisplayObject::setScale(v27, (v42 * 0.7) + 1.0);
  v43 = (v42 * 0.1) + 1.0;
  DisplayObject::setScale(v33, v43);
  v44 = v42 * 15.0;
  DisplayObject::setX(v33, *(a1 + 876) - v44);
  DisplayObject::setScale(v39, v43);
  DisplayObject::setX(v39, *(a1 + 880) + v44);
  *(v27 + 8) = 1;
  *(v33 + 8) = 1;
  *(v39 + 8) = 1;
  v165 = v21;
  if ( !v21 )
  {
    v69 = HomeMode::getInstance();
    v70 = LogicHomeMode::getHome(*(v69 + 48));
    v71 = LogicClientHome::getPlayerData(v70);
    CurrentProLeagueSeason = LogicDailyData::getCurrentProLeagueSeason(v71);
    ProLeagueSeasonData = LogicDailyData::getProLeagueSeasonData(v71, CurrentProLeagueSeason);
    if ( ProLeagueSeasonData )
    {
      v162 = ProLeagueSeasonData[1];
      v74 = *(a1 + 560);
      if ( !v74 )
        goto LABEL_84;
    }
    else
    {
      v162 = 0;
      v74 = *(a1 + 560);
      if ( !v74 )
        goto LABEL_84;
    }
    v75 = 0;
    if ( !v71 )
    {
      v76 = 0;
      goto LABEL_86;
    }
    v76 = 0;
    if ( (*(v74 + 4) | 1) != 0xF )
    {
LABEL_86:
      v160 = v76;
      v161 = v75;
      v81 = HomeMode::getInstance();
      v82 = LogicHomeMode::getHome(*(v81 + 48));
      v83 = LogicClientHome::getPlayerData(v82);
      Skin = LogicDailyData::getSkin(v83, *(a1 + 576));
      v85 = *(a1 + 352);
      v158 = Skin;
      if ( v85 )
      {
        TeamMemberEntry::destruct(v85);
        v86 = *(a1 + 352);
        if ( v86 )
          ___ZdlPv(v86);
        *(a1 + 352) = 0;
      }
      v87 = ___Znwm(0x68u);
      Id = LogicClientAvatar::getId(PlayerAvatar);
      v156 = LogicLong::clone(Id);
      v89 = HomeMode::getInstance();
      OwnDisplayData = HomeMode::createOwnDisplayData(v89);
      v91 = *(a1 + 576);
      v155 = OwnDisplayData;
      HeroScore = LogicClientAvatar::getHeroScore(PlayerAvatar, v91);
      CommodityCount = LogicClientAvatar::getCommodityCount(PlayerAvatar, 2u, *(a1 + 576));
      HeroDisplayLevel = LogicClientAvatar::getHeroDisplayLevel(PlayerAvatar, *(a1 + 576));
      v95 = HomePage::resolveItem(a1, 4, *(a1 + 576));
      v96 = HomePage::resolveItem(a1, 5, *(a1 + 576));
      *v87 = 0;
      *(v87 + 32) = HeroScore;
      *(v87 + 36) = CommodityCount;
      *(v87 + 40) = HeroDisplayLevel;
      *(v87 + 44) = 0;
      *(v87 + 8) = v156;
      *(v87 + 16) = v91;
      *(v87 + 48) = 0;
      *(v87 + 88) = v96;
      *(v87 + 96) = 0;
      *(v87 + 24) = v158;
      *(v87 + 72) = v155;
      *(v87 + 80) = v95;
      *(v87 + 56) = v162;
      *(v87 + 60) = v160;
      *(v87 + 64) = v161;
      v97 = *(a1 + 328);
      *(a1 + 352) = v87;
      if ( v97 )
      {
        HomePageTeamMember::refresh(v97, v87);
        v98 = *(a1 + 328);
      }
      else
      {
        *(a1 + 328) = 0;
        v98 = ___Znwm(0x160u);
        HomePageTeamMember::HomePageTeamMember(v98, a1, v27, v87, 0);
        *(a1 + 328) = v98;
      }
      RotateHeroButton::setHeroSprite(*(a1 + 408), *(v98 + 208));
      v21 = 0;
      v49 = 1;
LABEL_94:
      v78 = *(a1 + 336);
      if ( !v78 )
      {
LABEL_96:
        v99 = *(a1 + 416);
        *(a1 + 336) = 0;
        RotateHeroButton::setHeroSprite(v99, 0);
        GameButton::setClickSound(*(a1 + 416), 0);
        MovieClip::setChildVisible(v33, "bubble", 0);
        MovieClip::setChildVisible(v33, "player_status", 0);
        MovieClip::setChildVisible(v33, "star_power_ph", 0);
        MovieClip::setChildVisible(v33, "item_ph", 0);
        if ( (v49 & 1) != 0 )
          goto LABEL_77;
        goto LABEL_97;
      }
LABEL_95:
      (*(*v78 + 8LL))(v78);
      goto LABEL_96;
    }
    v77 = *(v71 + 400);
    if ( v77 )
    {
      v76 = *(v77 + 12);
      v75 = *(v77 + 20);
      goto LABEL_86;
    }
LABEL_84:
    v75 = 0;
    v76 = 0;
    goto LABEL_86;
  }
  v45 = *(v21 + 48);
  if ( *(v45 + 12) < 1 )
  {
    v49 = 1;
    v78 = *(a1 + 336);
    if ( !v78 )
      goto LABEL_96;
    goto LABEL_95;
  }
  v46 = 0;
  v47 = 0;
  v48 = 1;
  v49 = 1;
  do
  {
    v53 = *(*v45 + 8 * v46);
    v54 = *(v53 + 8);
    v55 = LogicClientAvatar::getId(PlayerAvatar);
    if ( LogicLong::equals(v54, v55) )
    {
      v56 = *(a1 + 328);
      if ( v56 )
      {
        if ( (HomePageTeamMember::refresh(v56, v53) & 1) == 0 )
          goto LABEL_45;
        v51 = *(a1 + 408);
        v52 = *(*(a1 + 328) + 208LL);
      }
      else
      {
        *(a1 + 328) = 0;
        v50 = ___Znwm(0x160u);
        HomePageTeamMember::HomePageTeamMember(v50, a1, v27, v53, 0);
        *(a1 + 328) = v50;
        v51 = *(a1 + 408);
        v52 = *(v50 + 208);
      }
      RotateHeroButton::setHeroSprite(v51, v52);
LABEL_45:
      v21 = v165;
      goto LABEL_46;
    }
    if ( v47 > 1 )
      goto LABEL_45;
    if ( !v47 )
    {
      v60 = *(a1 + 336);
      if ( v60 )
      {
        v61 = HomePageTeamMember::refresh(v60, v53);
        v21 = v165;
        if ( (v61 & 1) == 0 )
        {
LABEL_62:
          v64 = *(a1 + 416);
          DefaultButtonClickSound = LogicDataTables::getDefaultButtonClickSound();
          GameButton::setClickSound(v64, DefaultButtonClickSound);
          v48 = 0;
          v47 = 1;
          goto LABEL_46;
        }
        v62 = (*(a1 + 336) + 208LL);
      }
      else
      {
        v63 = ___Znwm(0x160u);
        HomePageTeamMember::HomePageTeamMember(v63, a1, v33, v53, 1);
        v21 = v165;
        *(a1 + 336) = v63;
        v62 = (v63 + 208);
      }
      RotateHeroButton::setHeroSprite(*(a1 + 416), *v62);
      goto LABEL_62;
    }
    if ( ++v47 != 2 )
      goto LABEL_45;
    v57 = *(a1 + 344);
    if ( !v57 )
    {
      v66 = ___Znwm(0x160u);
      HomePageTeamMember::HomePageTeamMember(v66, a1, v39, v53, 2);
      v21 = v165;
      *(a1 + 344) = v66;
      v59 = (v66 + 208);
      goto LABEL_64;
    }
    v58 = HomePageTeamMember::refresh(v57, v53);
    v21 = v165;
    if ( (v58 & 1) != 0 )
    {
      v59 = (*(a1 + 344) + 208LL);
LABEL_64:
      RotateHeroButton::setHeroSprite(*(a1 + 424), *v59);
    }
    v67 = *(a1 + 424);
    v68 = LogicDataTables::getDefaultButtonClickSound();
    GameButton::setClickSound(v67, v68);
    v49 = 0;
    v47 = 2;
LABEL_46:
    v45 = *(v21 + 48);
    ++v46;
  }
  while ( v46 < *(v45 + 12) );
  if ( (v48 & 1) != 0 )
    goto LABEL_94;
  if ( (v49 & 1) != 0 )
  {
LABEL_77:
    v79 = *(a1 + 344);
    if ( v79 )
      (*(*v79 + 8LL))(v79);
    v80 = *(a1 + 424);
    *(a1 + 344) = 0;
    RotateHeroButton::setHeroSprite(v80, 0);
    GameButton::setClickSound(*(a1 + 424), 0);
    MovieClip::setChildVisible(v39, "bubble", 0);
    MovieClip::setChildVisible(v39, "player_status", 0);
    MovieClip::setChildVisible(v39, "star_power_ph", 0);
    MovieClip::setChildVisible(v39, "item_ph", 0);
  }
LABEL_97:
  *(*(a1 + 480) + 8LL) = 0;
  *(*(a1 + 472) + 8LL) = 0;
  *(*(a1 + 456) + 8LL) = 0;
  *(*(a1 + 464) + 8LL) = 0;
  v100 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v100 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v100);
    TeamManager::sm_pInstance = v100;
  }
  if ( TeamManager::getPendingRequestPlayerId(v100) )
  {
    v101 = TeamManager::sm_pInstance;
    v102 = *(a1 + 456);
    if ( !TeamManager::sm_pInstance )
    {
      v101 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v101);
      TeamManager::sm_pInstance = v101;
    }
    PendingRequestPlayerId = TeamManager::getPendingRequestPlayerId(v101);
    v104 = TeamManager::sm_pInstance;
    v105 = PendingRequestPlayerId;
    if ( !TeamManager::sm_pInstance )
    {
      v104 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v104);
      TeamManager::sm_pInstance = v104;
    }
    PendingRequestPlayerName = TeamManager::getPendingRequestPlayerName(v104);
    PendingTeamItem::refreshRequestData(v102, v105, PendingRequestPlayerName);
    *(*(a1 + 456) + 8LL) = 1;
    goto LABEL_105;
  }
  if ( !v21 )
    goto LABEL_105;
  v111 = *(v21 + 56);
  if ( !v111 || *(v111 + 12) < 1 )
    goto LABEL_105;
  if ( *(a1 + 336) )
  {
    v112 = 0;
    v113 = 0;
    v114 = 0;
    v115 = 0;
  }
  else
  {
    v112 = ___Znam(40);
    *v112 = *(a1 + 456);
    v115 = ___Znam(40);
    v114 = 1;
    v113 = 5;
    *v115 = *(a1 + 472);
  }
  if ( *(a1 + 344) )
  {
    v157 = v115;
    v159 = v112;
    v163 = v112;
    v125 = v115;
    goto LABEL_164;
  }
  if ( v114 == v113 )
  {
    if ( v113 )
      v126 = 2 * v113;
    else
      v126 = 5;
    v127 = v115;
    if ( v113 >= v126 )
    {
      v131 = v112;
      v128 = v112;
    }
    else
    {
      v128 = ___Znam(8 * v126);
      if ( v113 )
      {
        *v128 = *v112;
        goto LABEL_151;
      }
      if ( v112 )
LABEL_151:
        ___ZdaPv(v112);
      v131 = v128;
    }
    if ( v113 )
      v132 = 2 * v113;
    else
      v132 = 5;
    v129 = v114 + 1;
    v112 = v131;
    v131[v114] = *(a1 + 464);
    if ( v113 >= v132 )
    {
      v115 = v127;
      v130 = v127;
    }
    else
    {
      v133 = ___Znam(8 * v132);
      v130 = v133;
      if ( v113 )
      {
        *v133 = *v127;
        goto LABEL_161;
      }
      if ( v127 )
LABEL_161:
        ___ZdaPv(v127);
      v115 = v130;
    }
  }
  else
  {
    v129 = v114 + 1;
    v128 = v112;
    v130 = v115;
    v112[v114] = *(a1 + 464);
  }
  v125 = v115;
  v163 = v112;
  v115[v114] = *(a1 + 480);
  v157 = v130;
  v159 = v128;
  v21 = v165;
  LODWORD(v114) = v129;
LABEL_164:
  v134 = *(v21 + 56);
  if ( *(v134 + 12) >= 1 )
  {
    v135 = 0;
    v136 = v114;
    do
    {
      v137 = *(*v134 + 8 * v135);
      v138 = *v137;
      v139 = LogicClientAvatar::getId(PlayerAvatar);
      if ( LogicLong::equals(v138, v139) )
      {
        if ( !v136 )
          goto LABEL_167;
        v140 = *v163;
        if ( v136 - 1 >= 1 )
        {
          v141 = (v136 - 2) + 1LL;
          v142 = v136 - 1;
          v143 = v163;
          if ( v141 < 4 )
            goto LABEL_175;
          v143 = &v163[v141 & 0x1FFFFFFFCLL];
          v144 = v163 + 2;
          v142 = v136 - 1 - ((v136 - 1) & 0xFFFFFFFC);
          v145 = v141 & 0x1FFFFFFFCLL;
          do
          {
            v146 = *(v144 + 8);
            v145 -= 4;
            *(v144 - 1) = *(v144 - 8);
            *v144 = v146;
            v144 += 2;
          }
          while ( v145 );
          if ( v141 != (v141 & 0x1FFFFFFFCLL) )
          {
LABEL_175:
            v147 = v143 + 1;
            do
            {
              --v142;
              *(v147 - 1) = *v147;
              ++v147;
            }
            while ( v142 > 0 );
          }
        }
        --v136;
        if ( !v140 )
          goto LABEL_167;
      }
      else
      {
        if ( !v114 )
          goto LABEL_167;
        v140 = *v125;
        if ( v114 - 1 >= 1 )
        {
          v148 = (v114 - 2) + 1LL;
          v149 = v114 - 1;
          v150 = v125;
          if ( v148 < 4 )
            goto LABEL_185;
          v151 = v125 + 2;
          v149 = v114 - 1 - ((v114 - 1) & 0xFFFFFFFC);
          v150 = &v125[v148 & 0x1FFFFFFFCLL];
          v152 = v148 & 0x1FFFFFFFCLL;
          do
          {
            v153 = *(v151 + 8);
            v152 -= 4;
            *(v151 - 1) = *(v151 - 8);
            *v151 = v153;
            v151 += 2;
          }
          while ( v152 );
          if ( v148 != (v148 & 0x1FFFFFFFCLL) )
          {
LABEL_185:
            v154 = v150 + 1;
            do
            {
              --v149;
              *(v154 - 1) = *v154;
              ++v154;
            }
            while ( v149 > 0 );
          }
        }
        LODWORD(v114) = v114 - 1;
        if ( !v140 )
          goto LABEL_167;
      }
      PendingTeamItem::refreshInviteEntry(v140, v137);
      *(v140 + 8) = 1;
LABEL_167:
      ++v135;
    }
    while ( v135 < *(v134 + 12) );
  }
  if ( v125 )
    ___ZdaPv(v157);
  v21 = v165;
  if ( v163 )
  {
    ___ZdaPv(v159);
    if ( !v27 )
      goto LABEL_121;
  }
  else
  {
LABEL_105:
    if ( !v27 )
      goto LABEL_121;
  }
  if ( (a2 & 1) != 0 )
  {
    if ( *(a1 + 336) || *(a1 + 344) )
    {
      v107 = MovieClip::getTotalFrames(v27) - 1;
      v108 = v27;
    }
    else
    {
      v108 = v27;
      v107 = 0;
    }
    MovieClip::gotoAndStopFrameIndex(v108, v107);
    v109 = *(a1 + 328);
    if ( !v109 )
      goto LABEL_111;
LABEL_122:
    isSpeechBubbleClickable = HomePageTeamMember::isSpeechBubbleClickable(v109);
  }
  else
  {
    CurrentFrame = MovieClip::getCurrentFrame(v27);
    if ( *(a1 + 336) || *(a1 + 344) )
    {
      v117 = MovieClip::getTotalFrames(v27) - 1;
      v118 = v27;
      v119 = CurrentFrame;
    }
    else
    {
      v118 = v27;
      v119 = CurrentFrame;
      v117 = 0;
    }
    MovieClip::gotoAndPlayToFrameIndexAnyDirection(v118, v119, v117);
LABEL_121:
    v109 = *(a1 + 328);
    if ( v109 )
      goto LABEL_122;
LABEL_111:
    isSpeechBubbleClickable = 0;
  }
  *(*(a1 + 432) + 64LL) = isSpeechBubbleClickable;
  v120 = *(a1 + 336);
  if ( v120 )
    v121 = HomePageTeamMember::isSpeechBubbleClickable(v120);
  else
    v121 = 0;
  *(*(a1 + 440) + 64LL) = v121;
  v122 = *(a1 + 344);
  if ( v122 )
    v123 = HomePageTeamMember::isSpeechBubbleClickable(v122);
  else
    v123 = 0;
  *(*(a1 + 448) + 64LL) = v123;
  HomePage::updateVisibleItems(a1);
  isOpen = ContextMenu::isOpen(*(a1 + 688));
  if ( v21 && isOpen && !TeamEntry::getMember(v21, *(*(a1 + 688) + 240LL)) )
    ContextMenu::close(*(a1 + 688));
  if ( v171[0] )
    ___ZdaPv(v171[0]);
}
// 661628: variable 'v2' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000006834CC) ----------------------------------------------------
void __fastcall HomePage::updateImportantNotice(_QWORD *a1)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v4; // x22
  __int64 v5; // x0
  __int64 MovieClipByName; // x0
  __int64 v7; // x20
  __int64 v8; // x8
  __int64 FirstActiveEvent; // x0
  bool v10; // w8
  _BYTE v11[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v12; // [xsp+18h] [xbp-28h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v11, "important_notice");
  v2 = a1[31];
  v3 = a1[32];
  if ( v3 != v2 )
  {
    v4 = 0;
    v5 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( ++v4 < (v3 - v2) )
    {
      v5 = v2[v4];
      if ( v5 )
      {
LABEL_5:
        MovieClipByName = MovieClip::getMovieClipByName(v5, v11);
        if ( MovieClipByName )
        {
          v7 = MovieClipByName;
          goto LABEL_8;
        }
        v2 = a1[31];
        v3 = a1[32];
      }
    }
  }
  v7 = 0;
LABEL_8:
  String::~String(v11);
  *(v7 + 8) = 0;
  v8 = a1[70];
  if ( v8 && (*(v8 + 4) - 20) <= 4 )
  {
    FirstActiveEvent = ChampionshipChallengePopup::getFirstActiveEvent();
    if ( FirstActiveEvent )
      v10 = *(FirstActiveEvent + 36) == 0;
    else
      v10 = 0;
    *(v7 + 8) = v10;
  }
}

//----- (000000000069C024) ----------------------------------------------------
__int64 __fastcall HomePage::lobbyInfoReceived(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 208);
  if ( result )
  {
    (*(*result + 56LL))(result);
    result = *(a1 + 208);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 208) = 0;
  }
  *(a1 + 208) = a2;
  return result;
}

//----- (00000000006BBA18) ----------------------------------------------------
void __fastcall HomePage::rankUpRewardClaimed(__int64 a1)
{
  _DWORD *v1; // x0

  v1 = *(a1 + 392);
  if ( v1 )
    TrophyRoadButton::refreshScore(v1, 1);
}

//----- (00000000006BF3A4) ----------------------------------------------------
void __fastcall HomePage::refreshSelectedEvent(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x25
  int LastPlayedEventSlot; // w0
  __int64 v7; // x23
  _QWORD *v8; // x20
  __int64 v9; // x24
  int v10; // w22
  _DWORD *v11; // x28
  __int64 v12; // x21
  void *v13; // x0
  void **v14; // x20
  _DWORD *MapId; // x0
  _QWORD *v16; // x0
  __int64 v17; // x8
  unsigned __int64 v18; // x9
  unsigned __int64 v19; // x20
  __int64 v20; // x26
  __int64 v21; // x9
  bool v22; // cc
  __int64 v23; // x8
  unsigned __int64 v24; // x9
  unsigned __int64 v25; // x21
  __int64 v26; // x20
  __int64 v27; // x9
  __int64 *v28; // x8
  __int64 *v29; // x9
  __int64 v30; // x22
  __int64 v31; // x0
  __int64 MovieClipByName; // x0
  __int64 v33; // x21
  __int64 v34; // x8
  unsigned __int64 v35; // x9
  unsigned __int64 v36; // x22
  __int64 v37; // x24
  __int64 v38; // x9
  __int64 *v39; // x8
  __int64 *v40; // x9
  __int64 v41; // x22
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x23
  __int64 *v45; // x8
  __int64 *v46; // x9
  __int64 v47; // x22
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x8
  unsigned __int64 v51; // x9
  unsigned __int64 v52; // x27
  __int64 *v53; // x22
  __int64 v54; // x9
  __int64 v55; // x8
  unsigned __int64 v56; // x9
  unsigned __int64 v57; // x28
  __int64 v58; // x27
  __int64 v59; // x9
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x24
  __int64 v63; // x0
  __int64 *v64; // x0
  __int64 *v65; // x24
  __int64 TextFieldByName; // x24
  void *String; // x0
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 ActiveEventForSlot; // x0
  _DWORD *v72; // x24
  __int64 v73; // x0
  __int64 v74; // x0
  __int64 v75; // x28
  __int64 v76; // x0
  __int64 *v77; // x0
  char *v78; // x0
  void *v79; // x0
  __int64 v80; // x0
  __int64 v81; // x28
  __int64 v82; // x28
  int v83; // w24
  __int64 v84; // x0
  __int64 v85; // x0
  __int64 v86; // x0
  _BYTE *v87; // x28
  char *v88; // x1
  _BYTE *v89; // x0
  int v90; // w20
  __int64 v91; // x0
  __int64 v92; // x0
  __int64 v93; // x0
  __int64 v94; // x0
  __int64 v95; // x0
  __int64 v96; // x0
  __int64 v97; // x0
  __int64 *v98; // x0
  __int64 v99; // x0
  __int64 v100; // x0
  __int64 v101; // x0
  __int64 v102; // x0
  __int64 v103; // x0
  __int64 v104; // x0
  __int64 v105; // x0
  __int64 v106; // x0
  bool v107; // w28
  bool v108; // w8
  int GameModeVariation; // w20
  __int64 MapName; // x0
  __int64 v111; // x0
  void *EventPlayerMapName; // x0
  void *TID; // x0
  __int64 *v114; // x21
  __int64 v115; // x8
  int v116; // w28
  __int64 *v117; // x26
  __int64 v118; // x0
  _BOOL4 v119; // w28
  __int64 v120; // x21
  __int64 v121; // x0
  __int64 *v122; // x26
  void *v123; // x0
  _DWORD *v124; // x0
  __int64 v125; // x8
  __int64 v126; // x21
  __int64 v127; // x26
  __int64 v128; // x8
  __int64 v129; // x28
  __int64 v130; // x23
  __int64 v131; // x21
  __int64 v132; // x21
  __int64 v133; // x8
  __int64 v134; // x23
  __int64 v135; // x26
  __int64 *v136; // x21
  __int64 v137; // x0
  __int64 v138; // x0
  char *v139; // x0
  void *v140; // x0
  __int64 v141; // x0
  __int64 v142; // x0
  __int64 PlayerData; // x0
  __int64 v144; // x0
  __int64 v145; // x0
  __int64 v146; // x0
  __int64 Cooldown; // x0
  unsigned __int64 v148; // x23
  __int64 v149; // x21
  unsigned __int64 NativeTime; // x0
  int v151; // w8
  void *v152; // x23
  void *v153; // x0
  __int64 v154; // x21
  __int64 v155; // x8
  void *v156; // x0
  __int64 v157; // x21
  __int64 v158; // x21
  char *v159; // x0
  void *v160; // x0
  __int64 v161; // x0
  __int64 v162; // x0
  __int64 *v163; // x23
  __int64 v164; // x21
  __int64 GameModeVariationData; // x0
  void *Color; // x0
  int v167; // w0
  __int64 v168; // x0
  _QWORD *v169; // x21
  __int64 v170; // x0
  __int64 v171; // x23
  __int64 v172; // x21
  char v173; // w26
  __int64 v174; // x20
  __int64 v175; // x0
  __int64 v176; // x8
  __int64 v177; // x9
  int v178; // w23
  char hasMovieClip; // w20
  __int64 v180; // x21
  float *v181; // x20
  __int64 v182; // x25
  __int64 v183; // x23
  float Height; // s8
  float v185; // s0
  __int64 v186; // x23
  float MidX; // s8
  float MidY; // s0
  __int64 v189; // x8
  __int64 v190; // x8
  bool v191; // w8
  __int64 v192; // x8
  __int64 v193; // x0
  __int64 v194; // x0
  __int64 v195; // x20
  __int64 v196; // x0
  __int64 *v197; // x0
  __int64 *v198; // x8
  __int64 *v199; // x9
  __int64 v200; // x21
  __int64 v201; // x0
  __int64 v202; // x0
  __int64 v203; // x20
  MovieClipHelper *TextFieldRecursive; // x20
  char v205; // w20
  __int64 v206; // [xsp+0h] [xbp-340h]
  int v207; // [xsp+0h] [xbp-340h]
  __int64 OwnMember; // [xsp+8h] [xbp-338h]
  __int64 v209; // [xsp+18h] [xbp-328h]
  __int64 v210; // [xsp+20h] [xbp-320h]
  _BOOL4 v211; // [xsp+34h] [xbp-30Ch]
  int v212; // [xsp+38h] [xbp-308h]
  char v213; // [xsp+3Ch] [xbp-304h]
  int v214; // [xsp+40h] [xbp-300h]
  __int64 Location; // [xsp+40h] [xbp-300h]
  __int64 v216; // [xsp+48h] [xbp-2F8h]
  __int64 v217; // [xsp+50h] [xbp-2F0h]
  int NewEventCount; // [xsp+5Ch] [xbp-2E4h]
  _DWORD *v219; // [xsp+60h] [xbp-2E0h]
  __int64 v220; // [xsp+68h] [xbp-2D8h]
  _BYTE v221[16]; // [xsp+70h] [xbp-2D0h] BYREF
  _BYTE v222[16]; // [xsp+80h] [xbp-2C0h] BYREF
  _BYTE v223[16]; // [xsp+90h] [xbp-2B0h] BYREF
  _BYTE v224[16]; // [xsp+A0h] [xbp-2A0h] BYREF
  _BYTE v225[16]; // [xsp+B0h] [xbp-290h] BYREF
  _BYTE v226[16]; // [xsp+C0h] [xbp-280h] BYREF
  _BYTE v227[16]; // [xsp+D0h] [xbp-270h] BYREF
  _QWORD v228[2]; // [xsp+E0h] [xbp-260h] BYREF
  _BYTE v229[16]; // [xsp+F0h] [xbp-250h] BYREF
  _BYTE v230[16]; // [xsp+100h] [xbp-240h] BYREF
  _BYTE v231[16]; // [xsp+110h] [xbp-230h] BYREF
  _DWORD v232[4]; // [xsp+120h] [xbp-220h] BYREF
  int v233[4]; // [xsp+130h] [xbp-210h] BYREF
  _BYTE v234[16]; // [xsp+140h] [xbp-200h] BYREF
  _BYTE v235[16]; // [xsp+150h] [xbp-1F0h] BYREF
  _QWORD v236[2]; // [xsp+160h] [xbp-1E0h] BYREF
  _BYTE v237[16]; // [xsp+170h] [xbp-1D0h] BYREF
  _BYTE v238[16]; // [xsp+180h] [xbp-1C0h] BYREF
  _BYTE v239[16]; // [xsp+190h] [xbp-1B0h] BYREF
  _QWORD v240[2]; // [xsp+1A0h] [xbp-1A0h] BYREF
  _QWORD v241[2]; // [xsp+1B0h] [xbp-190h] BYREF
  _QWORD v242[2]; // [xsp+1C0h] [xbp-180h] BYREF
  _BYTE v243[16]; // [xsp+1D0h] [xbp-170h] BYREF
  _QWORD v244[2]; // [xsp+1E0h] [xbp-160h] BYREF
  _BYTE v245[16]; // [xsp+1F0h] [xbp-150h] BYREF
  _BYTE v246[16]; // [xsp+200h] [xbp-140h] BYREF
  _BYTE v247[16]; // [xsp+210h] [xbp-130h] BYREF
  _BYTE v248[16]; // [xsp+220h] [xbp-120h] BYREF
  _BYTE v249[16]; // [xsp+230h] [xbp-110h] BYREF
  _BYTE v250[16]; // [xsp+240h] [xbp-100h] BYREF
  _BYTE v251[16]; // [xsp+250h] [xbp-F0h] BYREF
  _BYTE v252[16]; // [xsp+260h] [xbp-E0h] BYREF
  _BYTE v253[16]; // [xsp+270h] [xbp-D0h] BYREF
  _BYTE v254[16]; // [xsp+280h] [xbp-C0h] BYREF
  _BYTE v255[16]; // [xsp+290h] [xbp-B0h] BYREF
  _BYTE v256[16]; // [xsp+2A0h] [xbp-A0h] BYREF
  _BYTE v257[16]; // [xsp+2B0h] [xbp-90h] BYREF
  _BYTE v258[16]; // [xsp+2C0h] [xbp-80h] BYREF
  __int64 v259; // [xsp+2D0h] [xbp-70h]

  v259 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v258, "button_mode");
  v2 = *(a1 + 272);
  if ( *(a1 + 280) == v2 )
    goto LABEL_174;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(v2 + 8 * v3);
    if ( String::equals(v4 + 304, v258) )
      break;
    v2 = *(a1 + 272);
    if ( ++v3 >= ((*(a1 + 280) - v2) >> 3) )
      goto LABEL_174;
  }
  v5 = *(v4 + 96);
  String::~String(v258);
  LastPlayedEventSlot = Settings::getLastPlayedEventSlot();
  v7 = *(a1 + 560);
  *(a1 + 560) = 0;
  v8 = TeamManager::sm_pInstance;
  v9 = *(a1 + 568);
  v10 = LastPlayedEventSlot;
  if ( !TeamManager::sm_pInstance )
  {
    v8 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v8);
    TeamManager::sm_pInstance = v8;
  }
  v11 = *v8;
  v214 = v10;
  if ( !*v8 )
  {
    v13 = *(a1 + 584);
    v14 = (a1 + 584);
    goto LABEL_14;
  }
  v12 = *(v11 + 11);
  v13 = *(a1 + 584);
  v14 = (a1 + 584);
  if ( !v12 )
  {
LABEL_14:
    v211 = v13 != 0;
    if ( v13 )
      ___ZdlPv(v13);
    v212 = 0;
    v206 = 0;
    *v14 = 0;
    goto LABEL_20;
  }
  v206 = *(v11 + 11);
  if ( v13 )
  {
    MapId = LogicBattlePlayerMap::getMapId(v12);
    if ( LogicLong::equals(MapId, *v14) )
    {
      v211 = 0;
      v212 = 1;
      goto LABEL_20;
    }
    if ( *v14 )
      ___ZdlPv(*v14);
  }
  *v14 = 0;
  v16 = LogicBattlePlayerMap::getMapId(v12);
  v212 = 1;
  *v14 = LogicLong::clone(v16);
  v211 = 1;
LABEL_20:
  String::String(v257, "brawl_button");
  v17 = *(a1 + 272);
  v18 = (*(a1 + 280) - v17) >> 3;
  if ( v18 >= 1 )
  {
    v19 = 0;
    while ( v18 > v19 )
    {
      v20 = *(v17 + 8 * v19);
      if ( String::equals(v20 + 304, v257) )
        goto LABEL_26;
      v17 = *(a1 + 272);
      ++v19;
      v21 = *(a1 + 280) - v17;
      v22 = v19 < (v21 >> 3);
      v18 = v21 >> 3;
      if ( !v22 )
        goto LABEL_25;
    }
    goto LABEL_174;
  }
LABEL_25:
  v20 = 0;
LABEL_26:
  String::~String(v257);
  String::String(v256, "button_spectate");
  v23 = *(a1 + 272);
  v24 = (*(a1 + 280) - v23) >> 3;
  if ( v24 >= 1 )
  {
    v25 = 0;
    while ( v24 > v25 )
    {
      v26 = *(v23 + 8 * v25);
      if ( String::equals(v26 + 304, v256) )
        goto LABEL_32;
      v23 = *(a1 + 272);
      ++v25;
      v27 = *(a1 + 280) - v23;
      v22 = v25 < (v27 >> 3);
      v24 = v27 >> 3;
      if ( !v22 )
        goto LABEL_31;
    }
    goto LABEL_174;
  }
LABEL_31:
  v26 = 0;
LABEL_32:
  String::~String(v256);
  String::String(v255, "brawl_container");
  v28 = *(a1 + 248);
  v29 = *(a1 + 256);
  if ( v29 != v28 )
  {
    v30 = 0;
    v31 = *v28;
    if ( *v28 )
      goto LABEL_36;
    while ( ++v30 < (v29 - v28) )
    {
      v31 = v28[v30];
      if ( v31 )
      {
LABEL_36:
        MovieClipByName = MovieClip::getMovieClipByName(v31, v255);
        if ( MovieClipByName )
        {
          v33 = MovieClipByName;
          goto LABEL_39;
        }
        v28 = *(a1 + 248);
        v29 = *(a1 + 256);
      }
    }
  }
  v33 = 0;
LABEL_39:
  v209 = v9;
  v210 = v7;
  String::~String(v255);
  v220 = MovieClip::getMovieClipByName(v5, "info");
  String::String(v254, "button_key_quota");
  v34 = *(a1 + 272);
  v35 = (*(a1 + 280) - v34) >> 3;
  if ( v35 >= 1 )
  {
    v36 = 0;
    while ( v35 > v36 )
    {
      v37 = *(v34 + 8 * v36);
      if ( String::equals(v37 + 304, v254) )
        goto LABEL_45;
      v34 = *(a1 + 272);
      ++v36;
      v38 = *(a1 + 280) - v34;
      v22 = v36 < (v38 >> 3);
      v35 = v38 >> 3;
      if ( !v22 )
        goto LABEL_44;
    }
    goto LABEL_174;
  }
LABEL_44:
  v37 = 0;
LABEL_45:
  String::~String(v254);
  v217 = MovieClip::getMovieClipByName(v33, "party_mode_container");
  String::String(v253, "raid_boss_container");
  v39 = *(a1 + 248);
  v40 = *(a1 + 256);
  if ( v40 != v39 )
  {
    v41 = 0;
    v42 = *v39;
    if ( *v39 )
      goto LABEL_49;
    while ( ++v41 < (v40 - v39) )
    {
      v42 = v39[v41];
      if ( v42 )
      {
LABEL_49:
        v43 = MovieClip::getMovieClipByName(v42, v253);
        if ( v43 )
        {
          v44 = v43;
          goto LABEL_52;
        }
        v39 = *(a1 + 248);
        v40 = *(a1 + 256);
      }
    }
  }
  v44 = 0;
LABEL_52:
  String::~String(v253);
  String::String(v252, "rank_team_warning_container");
  v45 = *(a1 + 248);
  v46 = *(a1 + 256);
  if ( v46 != v45 )
  {
    v47 = 0;
    v48 = *v45;
    if ( *v45 )
      goto LABEL_56;
    while ( ++v47 < (v46 - v45) )
    {
      v48 = v45[v47];
      if ( v48 )
      {
LABEL_56:
        v49 = MovieClip::getMovieClipByName(v48, v252);
        if ( v49 )
          goto LABEL_59;
        v45 = *(a1 + 248);
        v46 = *(a1 + 256);
      }
    }
  }
  v49 = 0;
LABEL_59:
  v216 = v49;
  String::~String(v252);
  String::String(v251, "button_quest_icon");
  v50 = *(a1 + 272);
  v51 = (*(a1 + 280) - v50) >> 3;
  if ( v51 >= 1 )
  {
    v52 = 0;
    while ( v51 > v52 )
    {
      v53 = *(v50 + 8 * v52);
      if ( String::equals((v53 + 38), v251) )
        goto LABEL_65;
      v50 = *(a1 + 272);
      ++v52;
      v54 = *(a1 + 280) - v50;
      v22 = v52 < (v54 >> 3);
      v51 = v54 >> 3;
      if ( !v22 )
        goto LABEL_64;
    }
    goto LABEL_174;
  }
LABEL_64:
  v53 = 0;
LABEL_65:
  String::~String(v251);
  String::String(v250, "button_info");
  v55 = *(a1 + 272);
  v219 = v11;
  v56 = (*(a1 + 280) - v55) >> 3;
  if ( v56 < 1 )
  {
    v58 = 0;
  }
  else
  {
    v57 = 0;
    do
    {
      if ( v56 <= v57 )
        goto LABEL_174;
      v58 = *(v55 + 8 * v57);
      if ( String::equals(v58 + 304, v250) )
        goto LABEL_71;
      v55 = *(a1 + 272);
      ++v57;
      v59 = *(a1 + 280) - v55;
      v22 = v57 < (v59 >> 3);
      v56 = v59 >> 3;
    }
    while ( v22 );
    v58 = 0;
LABEL_71:
    v11 = v219;
  }
  String::~String(v250);
  *(v33 + 8) = 0;
  *(v37 + 8) = 0;
  *(v26 + 8) = 0;
  *(v217 + 8) = 0;
  *(v44 + 8) = 0;
  *(v216 + 8) = 0;
  MovieClip::setChildVisible(v33, "icon_key", 1);
  OwnMember = HomePage::getOwnMember();
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  v63 = HomeMode::getInstance();
  v64 = LogicHomeMode::getHome(*(v63 + 48));
  NewEventCount = LogicConfData::getNewEventCount(ConfData, v64);
  if ( !v11 )
    goto LABEL_79;
  v65 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v65 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v65);
    TeamManager::sm_pInstance = v65;
  }
  if ( (TeamManager::isPlayerCreator(v65) & 1) == 0 )
  {
    MovieClip::gotoAndStop(v5, "suggest_event");
    TextFieldByName = MovieClip::getTextFieldByName(v5, "suggest_event_txt");
    if ( TextFieldByName )
    {
      String = StringTable::getString("TID_SUGGEST_EVENT_BUTTON");
      TextField::setText(TextFieldByName, String);
      v213 = 1;
      MovieClipHelper::centerMultilineText(TextFieldByName, 1);
      goto LABEL_83;
    }
    v213 = 1;
  }
  else
  {
LABEL_79:
    if ( NewEventCount < 1 || v11 && *v11 == 1 )
    {
      MovieClip::gotoAndStop(v5, "idle");
      v213 = 0;
LABEL_83:
      LODWORD(TextFieldByName) = 0;
      goto LABEL_94;
    }
    MovieClip::gotoAndStop(v5, "new_event");
    v68 = HomeMode::getInstance();
    v69 = LogicHomeMode::getHome(*(v68 + 48));
    v70 = LogicClientHome::getConfData(v69);
    ActiveEventForSlot = LogicConfData::getActiveEventForSlot(v70, 7);
    if ( ActiveEventForSlot )
    {
      v72 = ActiveEventForSlot;
      v73 = HomeMode::getInstance();
      v74 = LogicHomeMode::getHome(*(v73 + 48));
      v75 = LogicClientHome::getConfData(v74);
      v76 = HomeMode::getInstance();
      v77 = LogicHomeMode::getHome(*(v76 + 48));
      if ( LogicConfData::canEventBeCollected(v75, v77, v72) )
        MovieClip::gotoAndStop(v5, "new_event_ticketed");
    }
    TextFieldByName = MovieClip::getTextFieldByName(v5, "new_events_txt");
    if ( NewEventCount == 1 )
      v78 = "TID_MODES_NEW_EVENT";
    else
      v78 = "TID_MODES_NEW_EVENTS";
    v79 = StringTable::getString(v78);
    TextField::setText(TextFieldByName, v79);
    MovieClipHelper::centerMultilineText(TextFieldByName, 1);
    v213 = 0;
    LODWORD(TextFieldByName) = NewEventCount;
  }
LABEL_94:
  v80 = MovieClip::getMovieClipByName(v5, "notification");
  if ( v80 )
  {
    v81 = v80;
    *(v80 + 8) = TextFieldByName > 0;
    if ( TextFieldByName < 1 )
    {
      String::String(v249, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
      MovieClip::setText(v81, "count_txt", v249);
      String::~String(v249);
      v82 = v219;
      if ( v219 )
        goto LABEL_98;
      goto LABEL_108;
    }
    MovieClip::setNumberText(v80, "count_txt", TextFieldByName, 0);
  }
  v82 = v219;
  if ( v219 )
  {
LABEL_98:
    v83 = *(v82 + 32);
    Location = *(v82 + 40);
    if ( *v82 != 1 )
    {
      if ( !v83 )
        v83 = 1;
      v84 = HomeMode::getInstance();
      v85 = LogicHomeMode::getHome(*(v84 + 48));
      v86 = LogicClientHome::getConfData(v85);
      *(a1 + 560) = LogicConfData::getActiveEventForSlot(v86, v83);
    }
    if ( *(*(v82 + 48) + 12LL) == 1 && TeamEntry::getOwner(v82) )
    {
      v87 = v248;
      v88 = "TID_BATTLE";
      v89 = v248;
    }
    else if ( *(OwnMember + 1) )
    {
      v87 = v247;
      v88 = "TID_TEAM_CANCEL_READY";
      v89 = v247;
    }
    else
    {
      v87 = v246;
      v88 = "TID_TEAM_READY_BUTTON_LABEL";
      v89 = v246;
    }
    String::String(v89, v88);
    GameButton::setTextByTID(v20, v87);
    String::~String(v87);
    if ( TeamEntry::getBattlingPlayer(v219) )
      v107 = *(OwnMember + 1) == 0;
    else
      v107 = 0;
    *(v20 + 8) = !v107;
    if ( *v219 == 1 )
      MovieClip::setChildVisible(v33, "button_key_quota", 0);
    *(v26 + 8) = v107;
    if ( *(LogicDataTables::getClientGlobals() + 1432) )
      v108 = v107;
    else
      v108 = 0;
    *(v26 + 8) = v108;
    goto LABEL_130;
  }
LABEL_108:
  *(v20 + 8) = 1;
  String::String(v245, "TID_BATTLE");
  GameButton::setTextByTID(v20, v245);
  String::~String(v245);
  if ( v214 <= 1 )
    v90 = 1;
  else
    v90 = v214;
  v91 = HomeMode::getInstance();
  v92 = LogicHomeMode::getHome(*(v91 + 48));
  v93 = LogicClientHome::getConfData(v92);
  if ( !LogicConfData::getActiveEventForSlot(v93, v90) )
  {
    if ( v90 != 6
      || (v94 = HomeMode::getInstance(),
          v95 = LogicHomeMode::getHome(*(v94 + 48)),
          v96 = LogicClientHome::getConfData(v95),
          v90 = 4,
          !LogicConfData::getActiveEventForSlot(v96, 4)) )
    {
      v90 = 1;
    }
  }
  v97 = HomeMode::getInstance();
  v98 = LogicHomeMode::getHome(*(v97 + 48));
  if ( (LogicClientHome::isEventSlotLocked(v98, v90) & 1) != 0 )
    v83 = 1;
  else
    v83 = v90;
  v99 = HomeMode::getInstance();
  v100 = LogicHomeMode::getHome(*(v99 + 48));
  v101 = LogicClientHome::getConfData(v100);
  v102 = LogicConfData::getActiveEventForSlot(v101, v83);
  *(a1 + 560) = v102;
  if ( v102 )
  {
    v103 = HomeMode::getInstance();
    v104 = LogicHomeMode::getHome(*(v103 + 48));
    v105 = LogicClientHome::getConfData(v104);
    v106 = LogicConfData::getActiveEventForSlot(v105, v83);
    Location = EventData::getLocation(v106);
  }
  else
  {
    Location = 0;
  }
LABEL_130:
  String::String(v244);
  if ( !v212 )
  {
    v111 = *(a1 + 560);
    if ( v111 && (*(v111 + 4) & 0xFFFFFFFE) == 0xC )
    {
      GameModeVariation = EventData::getGameModeVariation(v111);
      EventPlayerMapName = LocationInfo::tryGetEventPlayerMapName(*(a1 + 560));
    }
    else
    {
      if ( !Location )
      {
        if ( (v83 | 1) == 0xF )
        {
          v156 = StringTable::getString("TID_EVENT_LOCATION_POWER_LEAGUE");
          String::operator=(v244, v156);
          GameModeVariation = -1;
        }
        else
        {
          Debugger::warning();
          GameModeVariation = 0;
        }
        goto LABEL_141;
      }
      GameModeVariation = LogicLocationData::getGameModeVariation(Location);
      TID = LogicData::getTID(Location);
      EventPlayerMapName = StringTable::getString(TID);
    }
    String::operator=(v244, EventPlayerMapName);
    goto LABEL_141;
  }
  GameModeVariation = LogicBattlePlayerMap::getGameModeVariation(v206);
  if ( LogicBattlePlayerMap::getMapName(v206) )
  {
    MapName = LogicBattlePlayerMap::getMapName(v206);
    String::String(v243, MapName);
  }
  else
  {
    String::String(v243, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
  }
  String::operator=(v244, v243);
  String::~String(v243);
LABEL_141:
  *(v33 + 8) = 1;
  *(v44 + 8) = LogicGameModeUtil::hasMultipleDifficulties(GameModeVariation) & 1;
  if ( *(a1 + 752) )
  {
    v114 = TeamManager::sm_pInstance;
    if ( TeamManager::sm_pInstance )
      goto LABEL_143;
  }
  else
  {
    v120 = ___Znwm(0x10u);
    v121 = MovieClip::getTextFieldByName(v44, "challenge_txt");
    DynamicTextFieldWrapper::DynamicTextFieldWrapper(v120, v121);
    *(a1 + 752) = v120;
    v114 = TeamManager::sm_pInstance;
    if ( TeamManager::sm_pInstance )
    {
LABEL_143:
      if ( *v114 )
        goto LABEL_144;
LABEL_153:
      v119 = 0;
      goto LABEL_158;
    }
  }
  v114 = ___Znwm(0xB8u);
  TeamManager::TeamManager(v114);
  TeamManager::sm_pInstance = v114;
  if ( !*v114 )
    goto LABEL_153;
LABEL_144:
  if ( *v114 )
  {
    TeamEntry::getLowestDifficultyLevel(*v114);
    v115 = *(a1 + 560);
    if ( v115 )
      goto LABEL_146;
LABEL_155:
    v116 = 0;
    v117 = TeamManager::sm_pInstance;
    if ( TeamManager::sm_pInstance )
      goto LABEL_148;
    goto LABEL_147;
  }
  v115 = *(a1 + 560);
  if ( !v115 )
    goto LABEL_155;
LABEL_146:
  v116 = *(v115 + 80);
  v117 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
LABEL_147:
    v117 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v117);
    TeamManager::sm_pInstance = v117;
  }
LABEL_148:
  v118 = *v117;
  if ( *v117 )
    LODWORD(v118) = TeamEntry::getLowestDifficultyLevel(v118);
  v119 = v116 > v118;
LABEL_158:
  v122 = *(a1 + 752);
  v123 = StringTable::getString("TID_RAID_BOSS_DIFFICULTY");
  operator+(v123, " ", v241);
  String::format(v240, "TID_RAID_BOSS_DIFFICULTY_%i", v206);
  v124 = StringTable::getString(v240);
  operator+(v241, v124, v242);
  DynamicTextFieldWrapper::setText(v122, v242);
  String::~String(v242);
  String::~String(v240);
  String::~String(v241);
  String::String(v239, "button_challenge");
  v125 = *(a1 + 272);
  if ( *(a1 + 280) == v125 )
    goto LABEL_174;
  v126 = 0;
  while ( 1 )
  {
    v127 = *(v125 + 8 * v126);
    if ( String::equals(v127 + 304, v239) )
      break;
    v125 = *(a1 + 272);
    if ( ++v126 >= ((*(a1 + 280) - v125) >> 3) )
      goto LABEL_174;
  }
  *(v127 + 8) = v119;
  String::~String(v239);
  if ( v119 )
  {
    MovieClip::setInteractiveRecursive(v44, 0);
    *(v44 + 64) = 1;
    String::String(v238, "button_challenge");
    v128 = *(a1 + 272);
    v129 = v5;
    v130 = 0;
    if ( !((*(a1 + 280) - v128) >> 3) )
      goto LABEL_174;
    while ( 1 )
    {
      v131 = *(v128 + 8 * v130);
      if ( String::equals(v131 + 304, v238) )
        break;
      v128 = *(a1 + 272);
      if ( (*(a1 + 280) - v128) >> 3 <= ++v130 )
        goto LABEL_174;
    }
    (*(*v131 + 104LL))(v131, 1);
    String::~String(v238);
  }
  else
  {
    v129 = v5;
    *(v44 + 64) = 0;
  }
  v132 = *(a1 + 192);
  *(v217 + 8) = v132 != 0;
  String::String(v237, "button_key_quota");
  v133 = *(a1 + 272);
  if ( *(a1 + 280) == v133 )
LABEL_174:
    __abort();
  v134 = 0;
  while ( 1 )
  {
    v135 = *(v133 + 8 * v134);
    if ( String::equals(v135 + 304, v237) )
      break;
    v133 = *(a1 + 272);
    if ( ++v134 >= ((*(a1 + 280) - v133) >> 3) )
      goto LABEL_174;
  }
  *(v135 + 8) = v132 == 0;
  String::~String(v237);
  v136 = *(a1 + 768);
  if ( !v136 )
  {
    v136 = ___Znwm(0x10u);
    v137 = MovieClip::getMovieClipByName(v220, "gamemode_txt");
    v138 = MovieClip::getTextFieldByName(v137, "txt");
    DynamicTextFieldWrapper::DynamicTextFieldWrapper(v136, v138);
    *(a1 + 768) = v136;
  }
  if ( (v83 | 1) != 0xF )
  {
    String::format(v236, "TID_GAME_MODE_%i", v207);
    v153 = StringTable::getString(v236);
    DynamicTextFieldWrapper::setText(v136, v153);
    String::~String(v236);
    goto LABEL_202;
  }
  if ( v83 == 14 )
    v139 = "TID_RANKED_EVENT_SOLO";
  else
    v139 = "TID_RANKED_EVENT_TEAMS";
  v140 = StringTable::getString(v139);
  DynamicTextFieldWrapper::setText(v136, v140);
  v141 = HomeMode::getInstance();
  v142 = LogicHomeMode::getHome(*(v141 + 48));
  PlayerData = LogicClientHome::getPlayerData(v142);
  if ( LogicDailyData::hasEventCoolDown(PlayerData, *(a1 + 560)) )
  {
    *(v216 + 8) = 1;
    v144 = HomeMode::getInstance();
    v145 = LogicHomeMode::getHome(*(v144 + 48));
    v146 = LogicClientHome::getPlayerData(v145);
    Cooldown = LogicDailyData::getCooldown(v146, 2, 0);
    if ( Cooldown )
    {
      v148 = *(Cooldown + 24);
      v149 = Cooldown;
      NativeTime = xTimer::getNativeTime();
      v151 = *(v149 + 16) - (xTimer::getPassedTimeMs(v148, NativeTime) * 0.001);
      LODWORD(v149) = v151 & ~(v151 >> 31);
      v152 = StringTable::getString("TID_RANKED_COOLDOWN_WARNING");
      String::String(v234, "<TIME>");
      TimeUtil::getTimeString(v149, 1, 0, v233);
      String::replace(v152, v234, v233, v235);
      MovieClip::setText(v216, "team_warning_txt", v235);
      String::~String(v235);
      String::~String(v233);
      String::~String(v234);
    }
  }
  else
  {
    if ( v83 == 14 )
    {
      v157 = TeamManager::sm_pInstance;
      if ( !TeamManager::sm_pInstance )
      {
        v157 = ___Znwm(0xB8u);
        TeamManager::TeamManager(v157);
        TeamManager::sm_pInstance = v157;
      }
      v155 = *v157;
      if ( *v157 )
        LOBYTE(v155) = *(*(*v157 + 48LL) + 12LL) > 1;
      v158 = v216;
      v159 = "TID_RANKED_BUTTON_WARNING_SOLO";
    }
    else
    {
      if ( v83 != 15 )
        goto LABEL_202;
      v154 = TeamManager::sm_pInstance;
      if ( !TeamManager::sm_pInstance )
      {
        v154 = ___Znwm(0xB8u);
        TeamManager::TeamManager(v154);
        TeamManager::sm_pInstance = v154;
      }
      if ( *v154 )
        LOBYTE(v155) = *(*(*v154 + 48LL) + 12LL) != 3;
      else
        LOBYTE(v155) = 1;
      v158 = v216;
      v159 = "TID_RANKED_BUTTON_WARNING_TEAMS";
    }
    *(v158 + 8) = v155;
    v160 = StringTable::getString(v159);
    MovieClip::setText(v158, "team_warning_txt", v160);
  }
LABEL_202:
  v161 = MovieClip::getMovieClipByName(v220, "location_txt");
  v162 = MovieClip::getTextFieldByName(v161, "txt");
  v163 = *(a1 + 760);
  v164 = v162;
  if ( !v163 )
  {
    v163 = ___Znwm(0x10u);
    DynamicTextFieldWrapper::DynamicTextFieldWrapper(v163, v164);
    *(a1 + 760) = v163;
  }
  DynamicTextFieldWrapper::setText(v163, v244);
  *(v164 + 78) = 1;
  if ( (GameModeVariation & 0x80000000) == 0 )
  {
    GameModeVariationData = LogicDataTables::getGameModeVariationData(GameModeVariation);
    Color = LogicGameModeVariationData::getColor(GameModeVariationData);
    String::String(v232, Color);
    if ( v232[0] )
      v167 = LogicStringUtil::strHexToInt(v232);
    else
      v167 = 0;
    *(v164 + 64) = v167;
    String::~String(v232);
  }
  v168 = *(a1 + 600);
  if ( v168 )
    (*(*v168 + 8LL))(v168);
  *(a1 + 600) = 0;
  v169 = ___Znwm(0x80u);
  DataIcon::DataIcon(v169, 0);
  *(a1 + 600) = v169;
  v170 = MovieClip::getMovieClipByName(v220, "gamemode_icon");
  v171 = *(a1 + 600);
  v172 = v170;
  if ( (v83 | 1) == 0xF )
  {
    String::String(v231, "sc/ui.sc");
    String::String(v230, "event_icon_ranked");
    DataIcon::setIconClip(v171, v231, v230);
    String::~String(v230);
    String::~String(v231);
  }
  else
  {
    EventListEntry::setGameModeIcon(*(a1 + 600), GameModeVariation);
  }
  v173 = v213;
  v174 = *(a1 + 600);
  String::String(v229, "icon");
  DataIcon::replaceInstanceWithIcon(v174, v172, v229, 1, 1);
  String::~String(v229);
  *(MovieClip::getMovieClipByName(v172, "icon") + 8) = 0;
  v175 = *(a1 + 608);
  if ( v175 )
    (*(*v175 + 8LL))(v175);
  v176 = *(a1 + 560);
  *(a1 + 608) = 0;
  if ( v176 )
  {
    v177 = *(v176 + 64);
    if ( v177 )
    {
      if ( !(v213 & 1 | (*(v177 + 12) < 1)) )
      {
        v178 = **v177;
        String::format(v228, "icon_modifier_%i", v207);
        if ( v178 >= 1 )
        {
          String::String(v227, "sc/ui.sc");
          hasMovieClip = MovieClipHelper::hasMovieClip(v227, v228);
          String::~String(v227);
          if ( (hasMovieClip & 1) != 0 )
          {
            v180 = MovieClip::getTextFieldByName(v220, "icon_modifire");
            v181 = ___Znwm(0x10u);
            Rect::Rect(v181);
            DisplayObject::getBounds(v180, v220, v181, 0);
            v182 = ___Znwm(0x168u);
            PowerUpInfo::PowerUpInfo(v182);
            v173 = v213;
            *(a1 + 608) = v182;
            EventListEntry::setEventModifierInfo(v182, v178);
            CustomButton::setButtonListener(*(a1 + 608), a1 + 96);
            v183 = *(a1 + 608);
            Height = Rect::getHeight(v181);
            v185 = (*(**(a1 + 608) + 96LL))(*(a1 + 608));
            (*(*v183 + 40LL))(v183, Height / v185);
            v186 = *(a1 + 608);
            MidX = Rect::getMidX(v181);
            MidY = Rect::getMidY(v181);
            DisplayObject::setPixelSnappedXY(v186, MidX, MidY);
            Sprite::addChildAt(v129, *(a1 + 608), *(v180 + 56) + 1);
            v189 = *(a1 + 608);
            *(v189 + 64) = 0;
            *(v189 + 8) = NewEventCount == 0;
            Rect::~Rect(v181);
            ___ZdlPv(v181);
          }
        }
        String::~String(v228);
        v176 = *(a1 + 560);
      }
    }
  }
  *(a1 + 568) = Location;
  if ( v211 || v209 != Location || v210 != v176 )
    MovieClip::playOnce(v220);
  HomePage::refreshRankedElement(a1);
  v190 = *(a1 + 560);
  if ( v190 )
    v191 = *(v190 + 4) != 12;
  else
    v191 = 1;
  *(v58 + 8) = v191;
  *(v58 + 64) = v191;
  v192 = *v53;
  *(v53 + 8) = 0;
  (*(v192 + 80))(v53, 1.0);
  v193 = HomeMode::getInstance();
  v194 = LogicHomeMode::getHome(*(v193 + 48));
  v195 = LogicClientHome::getConfData(v194);
  v196 = HomeMode::getInstance();
  v197 = LogicHomeMode::getHome(*(v196 + 48));
  *(a1 + 820) = LogicConfData::getTimeUntilNextUnlockedEvent(v195, v197);
  String::String(v226, "event_container");
  v198 = *(a1 + 248);
  v199 = *(a1 + 256);
  if ( v199 != v198 )
  {
    v200 = 0;
    v201 = *v198;
    if ( *v198 )
      goto LABEL_232;
    while ( ++v200 < (v199 - v198) )
    {
      v201 = v198[v200];
      if ( v201 )
      {
LABEL_232:
        v202 = MovieClip::getMovieClipByName(v201, v226);
        if ( v202 )
        {
          v203 = v202;
          goto LABEL_235;
        }
        v198 = *(a1 + 248);
        v199 = *(a1 + 256);
      }
    }
  }
  v203 = 0;
LABEL_235:
  String::String(v225, "info_txt");
  TextFieldRecursive = MovieClipHelper::getTextFieldRecursive(v203, v225);
  String::~String(v225);
  String::~String(v226);
  if ( TextFieldRecursive )
    *(TextFieldRecursive + 8) = 0;
  v205 = (NewEventCount == 0) & (v173 ^ 1);
  HomePage::refreshSelectedEventProLeague(a1, v205);
  HomePage::refreshSelectedEventChampionshipChallenge(a1);
  HomePage::refreshSelectedEventSeasonal(a1, v205);
  String::String(v224, "button_invite_player_2");
  HomePage::handleTeamButton(a1, v224, v83 == 15, 0, v83 == 14);
  String::~String(v224);
  String::String(v223, "button_search_player_2");
  HomePage::handleTeamButton(a1, v223, v83 == 15, 0, v83 == 14);
  String::~String(v223);
  String::String(v222, "button_invite_player_3");
  HomePage::handleTeamButton(a1, v222, v83 == 15, 0, v83 == 14);
  String::~String(v222);
  String::String(v221, "button_search_player_3");
  HomePage::handleTeamButton(a1, v221, v83 == 15, 0, v83 == 14);
  String::~String(v221);
  String::~String(v244);
}
// 6C0260: variable 'v207' is possibly undefined
// 6D6714: using guessed type __int64 __fastcall LogicBattlePlayerMap::getMapId(_QWORD);
// 1088118: using guessed type _DWORD titan_lv1_checksum_bitcode_checksum_read_ranges_range_table[352002];
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;

//----- (00000000006DBF00) ----------------------------------------------------
void __fastcall HomePage::refreshProfile(__int64 a1)
{
  ProfileButton::refreshProfile(*(a1 + 384));
}

//----- (00000000006F5C70) ----------------------------------------------------
__int64 __fastcall HomePage::showContainers(__int64 result, char a2)
{
  __int64 v2; // x8
  __int64 v3; // x12
  unsigned __int64 v4; // x9
  unsigned __int64 v5; // x10
  signed __int64 v6; // x12
  __int64 v7; // x13

  v2 = *(result + 248);
  v3 = *(result + 256) - v2;
  v4 = v3 >> 3;
  if ( (v3 >> 3) >= 1 )
  {
    v5 = 0;
    v6 = (v3 >> 3);
    if ( !v4 )
LABEL_9:
      __abort();
    while ( 1 )
    {
      v7 = *(v2 + 8 * v5);
      if ( v7 )
        *(v7 + 8) = a2 & 1;
      if ( ++v5 >= v6 )
        break;
      if ( v4 <= v5 )
        goto LABEL_9;
    }
  }
  return result;
}

//----- (00000000006F8FA8) ----------------------------------------------------
__int64 HomePage::isGatchaAnimating()
{
  return 0;
}

//----- (000000000070D554) ----------------------------------------------------
void __fastcall HomePage::updateNextPatchTxt(__int64 a1, __int64 a2)
{
  __int64 MovieClipByName; // x0
  __int64 v3; // x0
  __int64 TextFieldByName; // x19
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  int v10; // w23
  unsigned __int64 v11; // x21
  unsigned __int64 NativeTime; // x0
  int v13; // w23
  void *String; // x21
  int v15; // [xsp+0h] [xbp-A0h]
  int v16[4]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v17[16]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v18[2]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v19[16]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v20[16]; // [xsp+48h] [xbp-58h] BYREF
  _BYTE v21[16]; // [xsp+58h] [xbp-48h] BYREF
  __int64 v22; // [xsp+68h] [xbp-38h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(a2, "key_quota_ani");
  v3 = MovieClip::getMovieClipByName(MovieClipByName, "key_quota");
  TextFieldByName = MovieClip::getTextFieldByName(v3, "cleared_txt");
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  LogicConfData::getIntValue(ConfData, 10014);
  v8 = HomeMode::getInstance();
  v9 = LogicHomeMode::getHome(*(v8 + 48));
  v10 = *(LogicClientHome::getPlayerData(v9) + 260);
  v11 = *(MessageManager::sm_pInstance + 224);
  NativeTime = xTimer::getNativeTime();
  v13 = v10 - (xTimer::getPassedTimeMs(v11, NativeTime) * 0.001);
  String = StringTable::getString("TID_KEYPOOL_NEXT_PATCH");
  String::String(v19, "<KEYS>");
  String::format(v18, "%i", v15);
  String::replace(String, v19, v18, v20);
  String::String(v17, "<TIME>");
  TimeUtil::getTimeString(v13 & ~(v13 >> 31), 1, 0, v16);
  String::replace(v20, v17, v16, v21);
  TextField::setText(TextFieldByName, v21);
  String::~String(v21);
  String::~String(v16);
  String::~String(v17);
  String::~String(v20);
  String::~String(v18);
  String::~String(v19);
  *(TextFieldByName + 8) = v13 >= 0;
  MovieClipHelper::scaleSingleLineText(TextFieldByName, 1, 0, 1);
}
// 70D638: variable 'v15' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000710B40) ----------------------------------------------------
__int64 __fastcall HomePage::getClipFromContainers(__int64 a1, __int64 a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 result; // x0

  v2 = *(a1 + 248);
  v3 = *(a1 + 256);
  if ( v3 != v2 )
  {
    v6 = 0;
    v7 = *v2;
    if ( *v2 )
      goto LABEL_7;
    while ( ++v6 < (v3 - v2) )
    {
      v7 = v2[v6];
      if ( v7 )
      {
LABEL_7:
        result = MovieClip::getMovieClipByName(v7, a2);
        if ( result )
          return result;
        v2 = *(a1 + 248);
        v3 = *(a1 + 256);
      }
    }
  }
  return 0;
}

//----- (0000000000724090) ----------------------------------------------------
void __fastcall HomePage::refreshChampionshipChallengeElement(_QWORD *a1)
{
  __int64 v2; // x8
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x22
  __int64 v5; // x21
  __int64 v6; // x9
  bool v7; // cc
  __int64 v8; // x8
  _BYTE v9[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v10; // [xsp+18h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v9, "button_championship_challenge");
  v2 = a1[34];
  v3 = (a1[35] - v2) >> 3;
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
      v2 = a1[34];
      ++v4;
      v6 = a1[35] - v2;
      v7 = v4 < (v6 >> 3);
      v3 = v6 >> 3;
      if ( !v7 )
        goto LABEL_6;
    }
  }
  String::~String(v9);
  if ( v5 )
  {
    if ( !a1[108] )
    {
      v8 = a1[70];
      if ( v8 )
      {
        if ( (*(v8 + 4) - 20) <= 4 )
          a1[108] = ChampionshipChallengePopup::setupLogo(*(v5 + 96), *(v8 + 92), 1);
      }
    }
  }
}

//----- (000000000073EAE0) ----------------------------------------------------
void __fastcall HomePage::handleModeButtonPress(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 HomeScreen; // x0
  __int64 *v6; // x20
  __int64 v7; // x23
  __int64 v8; // x19
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 v12; // x21
  __int64 v13; // x0
  __int64 v14; // x19
  void *String; // x0
  int32x2_t v16; // d1
  __int64 v17; // x22
  __int64 v18; // x20
  __int64 v19; // x21
  __int64 v20; // x22
  __int64 *v21; // x24
  __int64 v22; // x23
  unsigned __int8 v23; // w24
  __int64 v24; // x22
  __int64 *v25; // x24
  __int64 v26; // x23
  unsigned __int8 v27; // w24
  _BYTE v28[16]; // [xsp+18h] [xbp-D8h] BYREF
  _BYTE v29[16]; // [xsp+28h] [xbp-C8h] BYREF
  _BYTE v30[16]; // [xsp+38h] [xbp-B8h] BYREF
  _BYTE v31[16]; // [xsp+48h] [xbp-A8h] BYREF
  _BYTE v32[16]; // [xsp+58h] [xbp-98h] BYREF
  _BYTE v33[16]; // [xsp+68h] [xbp-88h] BYREF
  _BYTE v34[16]; // [xsp+78h] [xbp-78h] BYREF
  _BYTE v35[16]; // [xsp+88h] [xbp-68h] BYREF
  __int64 v36; // [xsp+98h] [xbp-58h]

  v36 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  String::String(v35, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
  String::String(v34, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
  v3 = HomeMode::getInstance();
  if ( *(HomeMode::getHomeScreen(v3) + 432) )
  {
    v4 = HomeMode::getInstance();
    HomeScreen = HomeMode::getHomeScreen(v4);
    if ( LogicThemeData::getUseInLevelSelection(*(HomeScreen + 432)) )
    {
      String::operator=(v35, &HomeScreen::sm_themeBgExportName);
      String::operator=(v34, &HomeScreen::sm_themeBgFileName);
    }
  }
  v6 = TeamManager::sm_pInstance;
  if ( TeamManager::sm_pInstance )
  {
    v7 = *TeamManager::sm_pInstance;
    if ( *TeamManager::sm_pInstance )
      goto LABEL_6;
LABEL_9:
    v10 = ___Znwm(0x248u);
    v11 = *(a1 + 560);
    v12 = v10;
    String::String(v29, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
    String::String(v28, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
    SelectLocationPopup::SelectLocationPopup(v12, 0, v11, 0, 2, 0, 0, v29, v28, -1);
    String::~String(v28);
    String::~String(v29);
    v13 = GUI::getInstance();
    GUI::showPopup(v13, v12, 0, 0, 0);
LABEL_10:
    *(a1 + 376) = 0;
    goto LABEL_11;
  }
  v6 = ___Znwm(0xB8u);
  TeamManager::TeamManager(v6);
  TeamManager::sm_pInstance = v6;
  v7 = *v6;
  if ( !*v6 )
    goto LABEL_9;
LABEL_6:
  if ( !*(v7 + 72) )
  {
    if ( (TeamManager::isPlayerReady(v6) & 1) != 0 )
    {
      v14 = GUI::getInstance();
      String = StringTable::getString("TID_TEAM_CHANGE_EVENT_BLOCKED");
      GUI::showCenteredFloaterText(v14, String, -1, 0.0, v16);
      goto LABEL_11;
    }
    v17 = *(a1 + 560);
    v18 = GUI::getInstance();
    v19 = ___Znwm(0x248u);
    if ( v17 )
    {
      v20 = *(a1 + 560);
      v21 = TeamManager::sm_pInstance;
      v22 = *(v7 + 88);
      if ( !TeamManager::sm_pInstance )
      {
        v21 = ___Znwm(0xB8u);
        TeamManager::TeamManager(v21);
        TeamManager::sm_pInstance = v21;
      }
      v23 = TeamManager::isPlayerCreator(v21);
      String::String(v33, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
      String::String(v32, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
      SelectLocationPopup::SelectLocationPopup(v19, 0, v20, v22, 2, 1u, v23 & 1, v33, v32, -1);
      GUI::showPopup(v18, v19, 0, 0, 0);
      String::~String(v32);
      String::~String(v33);
    }
    else
    {
      v24 = *(v7 + 40);
      v25 = TeamManager::sm_pInstance;
      v26 = *(v7 + 88);
      if ( !TeamManager::sm_pInstance )
      {
        v25 = ___Znwm(0xB8u);
        TeamManager::TeamManager(v25);
        TeamManager::sm_pInstance = v25;
      }
      v27 = TeamManager::isPlayerCreator(v25);
      String::String(v31, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
      String::String(v30, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
      SelectLocationPopup::SelectLocationPopup(v19, v24, 0, v26, 1, 1u, v27 & 1, v31, v30, -1);
      GUI::showPopup(v18, v19, 0, 0, 0);
      String::~String(v30);
      String::~String(v31);
    }
    goto LABEL_10;
  }
  v8 = GUI::getInstance();
  v9 = ___Znwm(0x190u);
  AllianceWarPopup::AllianceWarPopup(v9);
  GUI::showPopup(v8, v9, 0, 0, 0);
LABEL_11:
  String::~String(v34);
  String::~String(v35);
}
// 73ECF0: variable 'v16' is possibly undefined
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (000000000074FF6C) ----------------------------------------------------
__int64 __fastcall HomePage::getNextEvent(int a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  return LogicConfData::getFutureEventForSlot(ConfData, a1);
}

//----- (000000000075D534) ----------------------------------------------------
__int64 HomePage::getPlayerAvatar()
{
  HomeMode::getInstance();
  return HomeMode::getPlayerAvatar();
}

//----- (000000000076E75C) ----------------------------------------------------
void __fastcall HomePage::closeTeam(__int64 a1)
{
  HomePage::refreshSelectedEvent(a1);
  HomePage::refreshSelectedCharacters(a1, 0);
  HomePage::displayEventList(a1);
}

//----- (00000000007ED4AC) ----------------------------------------------------
__int64 HomePage::getPlayerData()
{
  __int64 Instance; // x0
  __int64 Home; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  return LogicClientHome::getPlayerData(Home);
}

//----- (00000000008691A8) ----------------------------------------------------
__int64 __fastcall HomePage::getTargetIcon(_QWORD *a1, int a2)
{
  __int64 v2; // x20
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x22
  __int64 MovieClipByName; // x0
  _BYTE *v9; // x0
  __int64 v10; // x8
  __int64 v11; // x20
  __int64 v12; // x22
  __int64 v13; // x8
  __int64 v14; // x20
  __int64 v15; // x22
  __int64 Instance; // x0
  __int64 PopupByType; // x0
  _BYTE v18[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v19[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v20[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v21; // [xsp+38h] [xbp-28h]

  v2 = 0;
  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  switch ( a2 )
  {
    case 5:
    case 6:
    case 8:
    case 9:
    case 13:
    case 14:
    case 15:
    case 19:
      return BrawlPassButton::getTargetIcon(a1[50]);
    case 7:
    case 10:
      String::String(v20, "button_trophy_road");
      v5 = a1[34];
      if ( a1[35] == v5 )
        goto LABEL_19;
      v6 = 0;
      while ( 1 )
      {
        v7 = *(v5 + 8 * v6);
        if ( String::equals(v7 + 304, v20) )
          break;
        v5 = a1[34];
        if ( ++v6 >= ((a1[35] - v5) >> 3) )
          goto LABEL_19;
      }
      MovieClipByName = MovieClip::getMovieClipByName(*(v7 + 96), "trophy_container");
      v2 = MovieClip::getMovieClipByName(MovieClipByName, "profile_trophy_icon");
      v9 = v20;
      break;
    case 17:
      String::String(v19, "button_pro_league");
      v10 = a1[34];
      if ( a1[35] == v10 )
        goto LABEL_19;
      v11 = 0;
      while ( 1 )
      {
        v12 = *(v10 + 8 * v11);
        if ( String::equals(v12 + 304, v19) )
          break;
        v10 = a1[34];
        if ( ++v11 >= ((a1[35] - v10) >> 3) )
          goto LABEL_19;
      }
      v2 = MovieClip::getMovieClipByName(*(v12 + 96), "icon");
      v9 = v19;
      break;
    case 18:
      String::String(v18, "button_championship_challenge");
      v13 = a1[34];
      if ( a1[35] == v13 )
        goto LABEL_19;
      v14 = 0;
      while ( 1 )
      {
        v15 = *(v13 + 8 * v14);
        if ( String::equals(v15 + 304, v18) )
          break;
        v13 = a1[34];
        if ( ++v14 >= ((a1[35] - v13) >> 3) )
LABEL_19:
          __abort();
      }
      v2 = *(v15 + 96);
      v9 = v18;
      break;
    case 20:
      Instance = GUI::getInstance();
      PopupByType = GUI::getPopupByType(Instance, 98);
      if ( PopupByType )
        return BrawlPassPopup::getTargetIcon(PopupByType);
      else
        return BrawlPassButton::getTargetIcon(a1[50]);
    default:
      return v2;
  }
  String::~String(v9);
  return v2;
}

//----- (000000000089C2A0) ----------------------------------------------------
__int64 __fastcall HomePage::refreshFeaturedPlayer(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x23
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x21
  bool v7; // w21
  __int64 v8; // x8
  __int64 v9; // x20
  __int64 v10; // x21
  __int64 v11; // x20
  int CurrentFrame; // w20
  int v13; // w20
  void *v14; // x0
  _DWORD *v15; // x0
  float v16; // s0
  float v17; // s1
  int v18; // w20
  void *v19; // x0
  _QWORD *v20; // x0
  __int64 *v21; // x20
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x21
  int v24; // w20
  int v25; // w20
  __int64 v26; // x20
  char *v27; // x1
  __int64 *v28; // x8
  __int64 *v29; // x9
  __int64 v30; // x23
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x21
  float v34; // s0
  _BYTE v36[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v37[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v38[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v39[16]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v40; // [xsp+48h] [xbp-38h]

  v40 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v2 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v2);
    AllianceManager::sm_pInstance = v2;
  }
  v3 = *(v2 + 128);
  String::String(v38, "button_invite_player_2");
  v4 = *(a1 + 272);
  if ( *(a1 + 280) == v4 )
    goto LABEL_14;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(v4 + 8 * v5);
    if ( String::equals(v6 + 304, v38) )
      break;
    v4 = *(a1 + 272);
    if ( ++v5 >= ((*(a1 + 280) - v4) >> 3) )
      goto LABEL_14;
  }
  if ( *(v6 + 8) )
  {
    v7 = 0;
    goto LABEL_16;
  }
  String::String(v37, "button_invite_player_3");
  v8 = *(a1 + 272);
  if ( *(a1 + 280) == v8 )
LABEL_14:
    __abort();
  v9 = 0;
  while ( 1 )
  {
    v10 = *(v8 + 8 * v9);
    if ( String::equals(v10 + 304, v37) )
      break;
    v8 = *(a1 + 272);
    if ( ++v9 >= ((*(a1 + 280) - v8) >> 3) )
      goto LABEL_14;
  }
  v7 = *(v10 + 8) == 0;
  String::~String(v37);
LABEL_16:
  String::~String(v38);
  if ( !v3 )
    goto LABEL_20;
  v11 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v11 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v11);
    TeamManager::sm_pInstance = v11;
  }
  if ( v7 | (TeamManager::getCurrentTeamSize(v11) > 2) )
  {
LABEL_20:
    CurrentFrame = MovieClip::getCurrentFrame(*(a1 + 616));
    if ( CurrentFrame == MovieClip::getFrameIndex(*(a1 + 616), "idle_end")
      || (v13 = MovieClip::getCurrentFrame(*(a1 + 616)), v13 == MovieClip::getFrameIndex(*(a1 + 616), "appear_end")) )
    {
      MovieClip::gotoAndPlay(*(a1 + 616), "disappear_start", "disappear_end");
      v14 = *(a1 + 632);
      if ( v14 )
        ___ZdlPv(v14);
      *(a1 + 632) = 0;
      if ( !*(a1 + 336) )
        goto LABEL_43;
LABEL_42:
      v26 = *(a1 + 624);
      v27 = "panel_player_online_ph_right";
      goto LABEL_46;
    }
    goto LABEL_41;
  }
  v15 = *(a1 + 632);
  if ( v15 && LogicLong::equals(v15, *(v3 + 8)) )
  {
    if ( *(a1 + 640) > *(a1 + 644) )
    {
      MovieClip::gotoAndPlay(*(a1 + 616), "idle_start", "idle_end");
      v16 = 3.0;
      v17 = 4.5;
      *(a1 + 640) = 0;
      goto LABEL_36;
    }
LABEL_41:
    if ( *(a1 + 336) )
      goto LABEL_42;
    goto LABEL_43;
  }
  v18 = MovieClip::getCurrentFrame(*(a1 + 616));
  if ( v18 != MovieClip::getFrameIndex(*(a1 + 616), "disappear_end") )
  {
    v24 = MovieClip::getCurrentFrame(*(a1 + 616));
    if ( v24 == MovieClip::getFrameIndex(*(a1 + 616), "appear_end")
      || (v25 = MovieClip::getCurrentFrame(*(a1 + 616)), v25 == MovieClip::getFrameIndex(*(a1 + 616), "idle_end")) )
    {
      MovieClip::gotoAndPlay(*(a1 + 616), "disappear_start", "disappear_end");
    }
    goto LABEL_41;
  }
  MovieClip::gotoAndPlay(*(a1 + 616), "appear_start", "appear_end");
  v19 = *(a1 + 632);
  if ( v19 )
    ___ZdlPv(v19);
  *(a1 + 632) = 0;
  v20 = LogicLong::clone(*(v3 + 8));
  v21 = *(a1 + 744);
  *(a1 + 632) = v20;
  if ( !v21 )
  {
    MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 616), "panel_player_online");
    TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "player_name_txt");
    v21 = ___Znwm(0x10u);
    DynamicTextFieldWrapper::DynamicTextFieldWrapper(v21, TextFieldByName);
    *(a1 + 744) = v21;
  }
  GUI::formatPlayerName(*(v3 + 56), 0xFFFFFFFF, v36);
  DynamicTextFieldWrapper::setText(v21, v36);
  String::~String(v36);
  *(a1 + 640) = 0;
  v16 = 2.5;
  v17 = 4.0;
LABEL_36:
  *(a1 + 644) = frandRange(v16, v17);
  if ( *(a1 + 336) )
    goto LABEL_42;
LABEL_43:
  v26 = *(a1 + 624);
  if ( *(*(a1 + 456) + 8LL) )
    v27 = "panel_player_online_ph_right";
  else
    v27 = "panel_player_online_ph_left";
LABEL_46:
  String::String(v39, v27);
  v28 = *(a1 + 248);
  v29 = *(a1 + 256);
  if ( v29 != v28 )
  {
    v30 = 0;
    v31 = *v28;
    if ( *v28 )
      goto LABEL_52;
    while ( ++v30 < (v29 - v28) )
    {
      v31 = v28[v30];
      if ( v31 )
      {
LABEL_52:
        v32 = MovieClip::getMovieClipByName(v31, v39);
        if ( v32 )
        {
          v33 = v32;
          goto LABEL_55;
        }
        v28 = *(a1 + 248);
        v29 = *(a1 + 256);
      }
    }
  }
  v33 = 0;
LABEL_55:
  String::~String(v39);
  v34 = DisplayObject::getX(v33);
  return DisplayObject::setX(v26, v34);
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (000000000089D0B8) ----------------------------------------------------
__int64 __fastcall HomePage::getOwnDifficulty(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 560);
  if ( v1 )
    return *(v1 + 80);
  else
    return 0;
}

//----- (000000000089D718) ----------------------------------------------------
void __fastcall HomePage::refreshSelectedEventSeasonal(_QWORD *a1, char a2)
{
  __int64 v4; // x8
  __int64 v5; // x21
  __int64 v6; // x23
  __int64 MovieClipByName; // x21
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  int IntValue; // w0
  __int64 v12; // x8
  unsigned int v13; // w9
  _BYTE v14[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v15; // [xsp+18h] [xbp-38h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v14, "button_mode");
  v4 = a1[34];
  if ( a1[35] == v4 )
LABEL_5:
    __abort();
  v5 = 0;
  while ( 1 )
  {
    v6 = *(v4 + 8 * v5);
    if ( String::equals(v6 + 304, v14) )
      break;
    v4 = a1[34];
    if ( ++v5 >= ((a1[35] - v4) >> 3) )
      goto LABEL_5;
  }
  MovieClipByName = MovieClip::getMovieClipByName(*(v6 + 96), "halloween");
  String::~String(v14);
  if ( MovieClipByName )
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    ConfData = LogicClientHome::getConfData(Home);
    IntValue = LogicConfData::getIntValue(ConfData, 66, 0);
    v12 = a1[70];
    if ( v12 )
    {
      v13 = *(v12 + 4);
      LOBYTE(v12) = 0;
      if ( v13 <= 0xB && ((1 << v13) & 0xD00) != 0 )
        LOBYTE(v12) = (IntValue > 0) & a2;
    }
    *(MovieClipByName + 8) = v12;
  }
}

//----- (000000000089DBE4) ----------------------------------------------------
__int16 *__fastcall HomePage::toggleHamburgerSlider(__int64 a1, char a2, char a3)
{
  __int16 *result; // x0
  int FrameIndex; // w20
  int TotalFrames; // w0
  __int64 v9; // x0
  int v10; // w21
  __int64 Instance; // x0
  __int64 v12; // x0
  int v13; // w1

  result = *(a1 + 648);
  if ( result )
  {
    FrameIndex = MovieClip::getFrameIndex(result, "disappear");
    TotalFrames = MovieClip::getTotalFrames(*(a1 + 648));
    if ( (a2 & 1) != 0 && (a3 & 1) != 0 )
    {
      v9 = *(a1 + 648);
      *(a1 + 656) = 0;
      MovieClip::setInteractiveRecursive(v9, 0);
      return MovieClip::gotoAndStopFrameIndex(*(a1 + 648), 0);
    }
    else
    {
      v10 = TotalFrames - 1;
      if ( *(a1 + 656) || (a2 & 1) != 0 )
      {
        v12 = *(a1 + 648);
        *(a1 + 656) = 0;
        MovieClip::setInteractiveRecursive(v12, 0);
        if ( MovieClip::getCurrentFrame(*(a1 + 648)) <= FrameIndex - 2 )
          v13 = 0;
        else
          v13 = v10;
        return MovieClip::playToFrameIndexAnyDirection(*(a1 + 648), v13);
      }
      else
      {
        Instance = GUI::getInstance();
        GUI::removePopover(Instance);
        MovieClip::setInteractiveRecursive(*(a1 + 648), 1);
        if ( MovieClip::getCurrentFrame(*(a1 + 648)) == v10 )
          MovieClip::setFrame(*(a1 + 648), 0);
        result = MovieClip::playToFrameIndexAnyDirection(*(a1 + 648), FrameIndex - 1);
        *(a1 + 656) = 1;
      }
    }
  }
  return result;
}

//----- (000000000089DD14) ----------------------------------------------------
void __fastcall HomePage::setUpRankedModeElementForEvent(__int64 a1, __int64 a2)
{
  int v2; // w20
  __int64 MovieClipByName; // x0
  bool v4; // zf
  _BOOL4 v5; // w1
  __int64 v6; // x19
  const char *v7; // x20
  char *v8; // x21
  void *String; // x0

  if ( a2 && (v2 = *(a2 + 4), (v2 | 1) == 0xF) )
  {
    MovieClipByName = MovieClip::getMovieClipByName(a1, "rank_mode_label");
    if ( MovieClipByName )
    {
      v4 = v2 == 14;
      v5 = v2 != 14;
      v6 = MovieClipByName;
      if ( v2 == 14 )
        v7 = "rank_solo_txt";
      else
        v7 = "rank_team_txt";
      if ( v4 )
        v8 = "TID_RANKED_SOLO_MODE";
      else
        v8 = "TID_RANKED_TEAM_MODE";
      MovieClip::gotoAndStopFrameIndex(MovieClipByName, v5);
      String = StringTable::getString(v8);
      MovieClip::setText(v6, v7, String);
      *(v6 + 8) = 1;
    }
  }
  else
  {
    MovieClip::setChildVisible(a1, "rank_mode_label", 0);
  }
}

//----- (00000000008BA474) ----------------------------------------------------
bool HomePage::isFriendlyTeamShowdown()
{
  __int64 *v0; // x19

  v0 = TeamManager::sm_pInstance;
  if ( TeamManager::sm_pInstance )
  {
    if ( !*TeamManager::sm_pInstance )
      return 0;
  }
  else
  {
    v0 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v0);
    TeamManager::sm_pInstance = v0;
    if ( !*v0 )
      return 0;
  }
  if ( **v0 == 1 )
    return TeamEntry::getGameModeVariation(*v0) == 9;
  return 0;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000008C5790) ----------------------------------------------------
void __fastcall HomePage::refreshJoinRequest(__int64 a1)
{
  HomePage::refreshSelectedEvent(a1);
  HomePage::refreshSelectedCharacters(a1, 0);
}

//----- (00000000008C9884) ----------------------------------------------------
__int64 __fastcall HomePage::getButtonByName(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  unsigned __int64 v3; // x9
  unsigned __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x9
  bool v9; // cc

  v2 = *(a1 + 272);
  v3 = (*(a1 + 280) - v2) >> 3;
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
    v2 = *(a1 + 272);
    ++v6;
    v8 = *(a1 + 280) - v2;
    v9 = v6 < (v8 >> 3);
    v3 = v8 >> 3;
    if ( !v9 )
      return 0;
  }
  return v7;
}

//----- (00000000008CA4D4) ----------------------------------------------------
void __fastcall HomePage::update(__int64 a1, long double a2)
{
  long double v2; // q9
  int v5; // w24
  bool v6; // w22
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  int IntValue; // w0
  __int64 v11; // x8
  int v12; // w9
  _BOOL4 v13; // w8
  _BOOL4 v14; // w9
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  int v18; // w0
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  int v23; // w0
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  int v28; // w0
  __int64 v29; // x8
  __int64 LastItem; // x0
  __int64 v31; // x0
  __int64 *v32; // x20
  __int64 v33; // x20
  __int64 v34; // x0
  bool v35; // w8
  __int64 v36; // x0
  __int64 *v37; // x20
  int v38; // w27
  __int64 *v39; // x8
  __int64 *v40; // x9
  unsigned __int64 v41; // x20
  __int64 v42; // x0
  __int64 *v43; // x8
  __int64 *v44; // x9
  __int64 v45; // x20
  __int64 v46; // x0
  __int64 MovieClipByName; // x0
  __int64 v48; // x8
  __int64 *v49; // x20
  _QWORD *v50; // x23
  unsigned __int64 v51; // x9
  unsigned __int64 v52; // x25
  __int64 v53; // x21
  __int64 v54; // x9
  bool v55; // cc
  __int64 v56; // x8
  unsigned __int64 v57; // x9
  unsigned __int64 v58; // x25
  __int64 v59; // x21
  __int64 v60; // x9
  __int64 v61; // x8
  unsigned __int64 v62; // x9
  unsigned __int64 v63; // x25
  __int64 v64; // x21
  __int64 v65; // x9
  __int64 v66; // x8
  unsigned __int64 v67; // x9
  unsigned __int64 v68; // x25
  __int64 v69; // x21
  __int64 v70; // x9
  __int64 v71; // x8
  unsigned __int64 v72; // x9
  unsigned __int64 v73; // x25
  __int64 v74; // x21
  __int64 v75; // x9
  __int64 v76; // x8
  unsigned __int64 v77; // x9
  unsigned __int64 v78; // x25
  __int64 v79; // x21
  __int64 v80; // x9
  __int64 v81; // x8
  unsigned __int64 v82; // x9
  unsigned __int64 v83; // x25
  __int64 v84; // x21
  __int64 v85; // x9
  __int64 v86; // x8
  unsigned __int64 v87; // x9
  unsigned __int64 v88; // x25
  __int64 v89; // x21
  __int64 v90; // x9
  __int64 v91; // x8
  unsigned __int64 v92; // x9
  unsigned __int64 v93; // x25
  __int64 v94; // x21
  __int64 v95; // x9
  __int64 v96; // x8
  unsigned __int64 v97; // x9
  unsigned __int64 v98; // x25
  __int64 v99; // x21
  __int64 v100; // x9
  __int64 v101; // x8
  unsigned __int64 v102; // x9
  unsigned __int64 v103; // x25
  __int64 v104; // x21
  __int64 v105; // x9
  __int64 v106; // x0
  __int64 v107; // x21
  __int64 v108; // x8
  __int64 v109; // x20
  __int64 v110; // x22
  __int64 v111; // x0
  int v112; // w8
  __int64 i; // x20
  __int64 v114; // x0
  float v115; // s0
  __int64 v116; // x1
  __int64 v117; // x0
  __int64 v118; // x0
  __int64 v119; // x0
  __int64 v120; // x0
  __int64 v121; // x0
  bool v122; // w20
  __int64 v123; // x0
  __int64 TopPopup; // x0
  char v125; // w21
  __int64 v126; // x0
  __int64 v127; // x0
  __int64 v128; // x0
  __int64 v129; // x21
  __int64 v130; // x0
  __int64 HomeScreen; // x0
  int OnlinePlayerCount; // w22
  __int64 TextFieldByName; // x23
  __int64 *v134; // x8
  __int64 *v135; // x9
  __int64 v136; // x20
  __int64 v137; // x0
  __int64 v138; // x0
  __int64 v139; // x21
  MovieClipHelper *TextFieldRecursive; // x21
  int TimeUntilNextUnlockedEvent; // w22
  __int64 v142; // x0
  __int64 v143; // x0
  __int64 v144; // x22
  __int64 v145; // x0
  __int64 *v146; // x0
  unsigned __int64 v147; // x23
  unsigned __int64 NativeTime; // x0
  long double v149; // q0
  __int64 StringObject; // x0
  int v151; // w22
  void *v152; // x23
  char v153; // w23
  char v154; // w22
  __int64 v155; // x0
  char v156; // w21
  __int64 v157; // x8
  __int64 v158; // x0
  _BOOL4 v159; // w25
  __int64 v160; // x8
  char isEsportsHubAvailable; // w0
  __int64 v162; // x0
  __int64 v163; // x0
  __int64 v164; // x0
  __int64 v165; // x8
  char isSupercellIDEnabled; // w0
  __int64 v167; // x8
  __int64 v168; // x0
  __int64 v169; // x0
  __int64 PlayerData; // x0
  bool v171; // w23
  __int64 v172; // x8
  __int64 v173; // x0
  __int64 v174; // x0
  char shouldShowTeamItems; // w0
  _QWORD *v176; // x23
  __int64 v177; // x8
  unsigned __int64 v178; // x9
  unsigned __int64 v179; // x23
  unsigned __int8 v180; // w22
  __int64 v181; // x10
  __int64 v182; // x11
  __int64 v183; // x10
  __int64 v184; // x22
  __int64 v185; // x11
  __int64 v186; // x23
  int CurrentFrame; // w0
  int LatencyQuality; // w0
  int v189; // w1
  __int64 v190; // x0
  __int64 v191; // x24
  __int64 PlayerAvatar; // x22
  int v193; // w23
  __int64 v194; // x0
  __int64 v195; // x23
  __int64 v196; // x8
  __int64 v197; // x24
  __int64 v198; // x23
  void *String; // x0
  int v200; // w25
  __int64 v201; // x0
  __int64 v202; // x23
  _QWORD *v203; // x24
  unsigned int *Id; // x0
  __int64 v205; // x0
  unsigned int *v206; // x0
  __int64 v207; // x0
  __int64 v208; // x0
  __int64 v209; // x0
  __int64 v210; // x21
  __int64 v211; // x0
  __int64 v212; // x0
  __int64 v213; // x22
  int *v214; // x0
  int *v215; // x0
  int *v216; // x0
  __int64 v217; // x0
  __int64 v218; // x8
  __int64 *v219; // x28
  _QWORD *v220; // x25
  unsigned __int64 v221; // x9
  unsigned __int64 v222; // x20
  __int64 *v223; // x22
  __int64 v224; // x9
  __int64 v225; // x1
  unsigned __int8 v226; // w0
  __int64 v227; // x8
  __int64 v228; // x0
  __int64 v229; // x0
  __int64 v230; // x0
  __int64 v231; // x0
  int v232; // w23
  int v233; // w27
  int v234; // w22
  int v235; // w24
  int v236; // w20
  int v237; // w0
  int v238; // w8
  __int64 v239; // x0
  int v240; // w1
  __int64 v241; // x22
  __int64 v242; // x8
  __int64 v243; // x20
  __int64 v244; // x24
  __int64 v245; // x0
  __int64 v246; // x8
  __int64 v247; // x8
  __int64 v248; // x20
  __int64 v249; // x23
  __int64 v250; // x23
  __int64 v251; // x8
  __int64 v252; // x20
  __int64 v253; // x22
  __int64 v254; // x0
  __int64 v255; // x22
  __int64 v256; // x0
  __int64 v257; // x0
  float v258; // s10
  _QWORD *v259; // x21
  __int64 v260; // x0
  __int64 v261; // x0
  __int64 v262; // x0
  __int64 v263; // x0
  float32x4_t *LocationPopup; // x0
  __int64 v265; // x0
  __int64 v266; // x0
  __int64 v267; // x0
  __int64 v268; // x0
  int v269; // w0
  bool v270; // w20
  __int64 v271; // x0
  __int64 v272; // x0
  __int64 v273; // x0
  __int64 v274; // x21
  __int64 v275; // x22
  _BOOL4 v276; // w20
  __int64 v277; // x0
  int v278; // w20
  __int64 v279; // x0
  __int64 v280; // x0
  __int64 v281; // x8
  __int64 v282; // x21
  __int64 v283; // x0
  __int64 Layer; // x0
  __int64 v285; // x0
  _BOOL4 v286; // w8
  float v287; // s0
  float v288; // s1
  __int64 MovieClip; // x0
  __int64 v290; // x8
  int *v291; // x0
  int v292; // w8
  __int64 v293; // x0
  __int64 v294; // x8
  _QWORD *v295; // x8
  float v296; // s0
  unsigned int v297; // w20
  __int64 v298; // x8
  __int64 v299; // x21
  __int64 v300; // x22
  __int64 v301; // x21
  ShopPopup *v302; // x0
  ShopPopup *FreeNotificationCount; // x0
  int v304; // w23
  int GreenNotificationCount; // w24
  __int64 v306; // x22
  int ButtonHighlightStyle; // w0
  char *v308; // x1
  int v309; // w21
  int RedNotificationCount; // w0
  int v311; // w21
  int v312; // w0
  int v313; // w21
  int NotificationCount; // w0
  int v315; // w21
  int v316; // w0
  __int64 v317; // x8
  __int64 v318; // x21
  __int64 v319; // x22
  __int64 v320; // x21
  __int64 v321; // x22
  int v322; // w23
  int v323; // w0
  int v324; // w2
  char *v325; // x23
  __int64 v326; // x8
  __int64 v327; // x21
  __int64 v328; // x22
  __int64 v329; // x21
  int v330; // w0
  __int64 v331; // x8
  unsigned __int64 v332; // x9
  unsigned __int64 v333; // x21
  __int64 v334; // x22
  __int64 v335; // x9
  __int64 v336; // x22
  __int64 v337; // x21
  _QWORD *v338; // x0
  void *v339; // x0
  __int64 v340; // x0
  int v341; // w23
  __int64 v342; // x0
  __int64 v343; // x8
  int v344; // w9
  __int64 v345; // x21
  __int64 v346; // x8
  __int64 v347; // x20
  __int64 v348; // x22
  _QWORD *v349; // x0
  int v350; // w2
  char *v351; // x23
  unsigned int v352; // w8
  __int64 v353; // x0
  __int64 v354; // x0
  __int64 v355; // x8
  unsigned __int64 v356; // x9
  unsigned __int64 v357; // x20
  __int64 v358; // x21
  __int64 v359; // x9
  __int64 v360; // x20
  __int64 v361; // x8
  __int64 v362; // x20
  __int64 v363; // x8
  unsigned __int64 v364; // x9
  unsigned __int64 v365; // x20
  __int64 v366; // x21
  __int64 v367; // x9
  __int64 v368; // x8
  bool v369; // zf
  __int64 v370; // x8
  unsigned __int64 v371; // x9
  unsigned __int64 v372; // x21
  __int64 v373; // x20
  __int64 v374; // x9
  __int64 v375; // x8
  unsigned int v376; // w8
  __int64 v377; // x8
  unsigned __int64 v378; // x9
  unsigned __int64 v379; // x21
  __int64 v380; // x20
  __int64 v381; // x9
  __int64 v382; // x8
  __int64 *v383; // x8
  __int64 *v384; // x9
  __int64 v385; // x21
  __int64 v386; // x0
  __int64 v387; // x0
  __int64 v388; // x0
  __int64 v389; // x0
  __int64 v390; // x0
  __int64 Cooldown; // x0
  unsigned __int64 v392; // x22
  __int64 v393; // x21
  unsigned __int64 v394; // x0
  int v395; // w8
  void *v396; // x22
  __int64 v397; // x8
  __int64 *v398; // x8
  __int64 *v399; // x9
  __int64 v400; // x21
  __int64 v401; // x0
  __int64 v402; // x0
  __int64 v403; // x20
  __int64 v404; // x8
  __int64 v405; // x21
  __int64 v406; // x22
  __int64 v407; // x20
  __int64 v408; // x0
  __int64 v409; // x20
  bool v410; // w8
  __int64 v411; // x0
  __int64 v412; // x0
  __int64 v413; // x0
  int v414; // w0
  __int64 *v415; // x20
  int *v416; // x0
  __int64 v417; // x0
  __int64 *v418; // x20
  __int64 v419; // x8
  unsigned __int64 v420; // x9
  unsigned __int64 v421; // x22
  __int64 v422; // x21
  __int64 v423; // x9
  __int64 *v424; // x20
  __int64 v425; // x8
  unsigned __int64 v426; // x9
  unsigned __int64 v427; // x22
  __int64 v428; // x21
  __int64 v429; // x9
  __int64 *v430; // x20
  __int64 v431; // x21
  __int64 *v432; // x20
  __int64 Button; // x21
  __int64 *v434; // x20
  __int64 v435; // x8
  unsigned __int64 v436; // x9
  unsigned __int64 v437; // x22
  __int64 v438; // x21
  __int64 v439; // x9
  __int64 *v440; // x20
  __int64 v441; // x21
  __int64 *v442; // x20
  __int64 v443; // x8
  unsigned __int64 v444; // x9
  unsigned __int64 v445; // x22
  __int64 v446; // x21
  __int64 v447; // x9
  __int64 *v448; // x21
  __int64 v449; // x20
  __int64 *v450; // x20
  __int64 v451; // x8
  unsigned __int64 v452; // x9
  unsigned __int64 v453; // x22
  __int64 v454; // x21
  __int64 v455; // x9
  __int64 *v456; // x20
  __int64 v457; // x21
  __int64 *v458; // x20
  __int64 v459; // x21
  __int64 *v460; // x20
  __int64 v461; // x22
  __int64 v462; // x8
  __int64 v463; // x23
  __int64 v464; // x24
  __int64 v465; // x0
  int v466; // w26
  __int64 v467; // x22
  __int64 v468; // x8
  __int64 v469; // x20
  __int64 v470; // x23
  const char *v471; // [xsp+0h] [xbp-5C0h]
  __int64 v472; // [xsp+8h] [xbp-5B8h]
  const char *v473; // [xsp+10h] [xbp-5B0h]
  char v474; // [xsp+18h] [xbp-5A8h]
  unsigned int v475; // [xsp+1Ch] [xbp-5A4h]
  const char *v476[2]; // [xsp+20h] [xbp-5A0h] BYREF
  int v477[4]; // [xsp+30h] [xbp-590h] BYREF
  int v478[4]; // [xsp+40h] [xbp-580h] BYREF
  int v479[4]; // [xsp+50h] [xbp-570h] BYREF
  int v480[4]; // [xsp+60h] [xbp-560h] BYREF
  int v481[4]; // [xsp+70h] [xbp-550h] BYREF
  _BYTE v482[16]; // [xsp+80h] [xbp-540h] BYREF
  int v483[4]; // [xsp+90h] [xbp-530h] BYREF
  _BYTE v484[16]; // [xsp+A0h] [xbp-520h] BYREF
  int v485[4]; // [xsp+B0h] [xbp-510h] BYREF
  _BYTE v486[16]; // [xsp+C0h] [xbp-500h] BYREF
  int v487[4]; // [xsp+D0h] [xbp-4F0h] BYREF
  int v488[4]; // [xsp+E0h] [xbp-4E0h] BYREF
  int v489[4]; // [xsp+F0h] [xbp-4D0h] BYREF
  int v490[4]; // [xsp+100h] [xbp-4C0h] BYREF
  _BYTE v491[16]; // [xsp+110h] [xbp-4B0h] BYREF
  int v492[4]; // [xsp+120h] [xbp-4A0h] BYREF
  int v493[4]; // [xsp+130h] [xbp-490h] BYREF
  _BYTE v494[16]; // [xsp+140h] [xbp-480h] BYREF
  int v495[4]; // [xsp+150h] [xbp-470h] BYREF
  _BYTE v496[16]; // [xsp+160h] [xbp-460h] BYREF
  _BYTE v497[16]; // [xsp+170h] [xbp-450h] BYREF
  _BYTE v498[16]; // [xsp+180h] [xbp-440h] BYREF
  int v499[4]; // [xsp+190h] [xbp-430h] BYREF
  _BYTE v500[16]; // [xsp+1A0h] [xbp-420h] BYREF
  _BYTE v501[16]; // [xsp+1B0h] [xbp-410h] BYREF
  _BYTE v502[16]; // [xsp+1C0h] [xbp-400h] BYREF
  _BYTE v503[16]; // [xsp+1D0h] [xbp-3F0h] BYREF
  _BYTE v504[16]; // [xsp+1E0h] [xbp-3E0h] BYREF
  _BYTE v505[16]; // [xsp+1F0h] [xbp-3D0h] BYREF
  _BYTE v506[16]; // [xsp+200h] [xbp-3C0h] BYREF
  _BYTE v507[16]; // [xsp+210h] [xbp-3B0h] BYREF
  _BYTE v508[16]; // [xsp+220h] [xbp-3A0h] BYREF
  _BYTE v509[16]; // [xsp+230h] [xbp-390h] BYREF
  _BYTE v510[16]; // [xsp+240h] [xbp-380h] BYREF
  _BYTE v511[16]; // [xsp+250h] [xbp-370h] BYREF
  _BYTE v512[16]; // [xsp+260h] [xbp-360h] BYREF
  _BYTE v513[16]; // [xsp+270h] [xbp-350h] BYREF
  _BYTE v514[16]; // [xsp+280h] [xbp-340h] BYREF
  _BYTE v515[16]; // [xsp+290h] [xbp-330h] BYREF
  _BYTE v516[16]; // [xsp+2A0h] [xbp-320h] BYREF
  _BYTE v517[16]; // [xsp+2B0h] [xbp-310h] BYREF
  _BYTE v518[16]; // [xsp+2C0h] [xbp-300h] BYREF
  _BYTE v519[16]; // [xsp+2D0h] [xbp-2F0h] BYREF
  _BYTE v520[16]; // [xsp+2E0h] [xbp-2E0h] BYREF
  _BYTE v521[16]; // [xsp+2F0h] [xbp-2D0h] BYREF
  _BYTE v522[16]; // [xsp+300h] [xbp-2C0h] BYREF
  _QWORD v523[2]; // [xsp+310h] [xbp-2B0h] BYREF
  _QWORD v524[2]; // [xsp+320h] [xbp-2A0h] BYREF
  _BYTE v525[4]; // [xsp+330h] [xbp-290h] BYREF
  _BYTE v526[16]; // [xsp+340h] [xbp-280h] BYREF
  _QWORD v527[2]; // [xsp+350h] [xbp-270h] BYREF
  _QWORD v528[2]; // [xsp+360h] [xbp-260h] BYREF
  _QWORD v529[2]; // [xsp+370h] [xbp-250h] BYREF
  _QWORD v530[2]; // [xsp+380h] [xbp-240h] BYREF
  _QWORD v531[2]; // [xsp+390h] [xbp-230h] BYREF
  __int64 v532; // [xsp+3A0h] [xbp-220h] BYREF
  _BYTE v533[16]; // [xsp+3B0h] [xbp-210h] BYREF
  _DWORD v534[4]; // [xsp+3C0h] [xbp-200h] BYREF
  _BYTE v535[16]; // [xsp+3D0h] [xbp-1F0h] BYREF
  _QWORD v536[2]; // [xsp+3E0h] [xbp-1E0h] BYREF
  int v537[4]; // [xsp+3F0h] [xbp-1D0h] BYREF
  _BYTE v538[16]; // [xsp+400h] [xbp-1C0h] BYREF
  int v539[4]; // [xsp+410h] [xbp-1B0h] BYREF
  _QWORD v540[2]; // [xsp+420h] [xbp-1A0h] BYREF
  _BYTE v541[16]; // [xsp+430h] [xbp-190h] BYREF
  _BYTE v542[16]; // [xsp+440h] [xbp-180h] BYREF
  _BYTE v543[16]; // [xsp+450h] [xbp-170h] BYREF
  _QWORD v544[2]; // [xsp+460h] [xbp-160h] BYREF
  _BYTE v545[16]; // [xsp+470h] [xbp-150h] BYREF
  _BYTE v546[16]; // [xsp+480h] [xbp-140h] BYREF
  _BYTE v547[16]; // [xsp+490h] [xbp-130h] BYREF
  _BYTE v548[16]; // [xsp+4A0h] [xbp-120h] BYREF
  _BYTE v549[16]; // [xsp+4B0h] [xbp-110h] BYREF
  _BYTE v550[16]; // [xsp+4C0h] [xbp-100h] BYREF
  _BYTE v551[16]; // [xsp+4D0h] [xbp-F0h] BYREF
  _BYTE v552[16]; // [xsp+4E0h] [xbp-E0h] BYREF
  _BYTE v553[16]; // [xsp+4F0h] [xbp-D0h] BYREF
  _BYTE v554[16]; // [xsp+500h] [xbp-C0h] BYREF
  _BYTE v555[16]; // [xsp+510h] [xbp-B0h] BYREF
  _BYTE v556[16]; // [xsp+520h] [xbp-A0h] BYREF
  _BYTE v557[16]; // [xsp+530h] [xbp-90h] BYREF
  __int64 v558; // [xsp+540h] [xbp-80h]

  v558 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  HomePage::checkChallengeChronosAssets(a1);
  HomePage::updateChampionshipChallenge(a1);
  HomePage::updateImportantNotice(a1);
  HomePageGuide::refresh();
  v5 = HomePageGuide::sm_state;
  v6 = HomePageGuide::sm_state != 0;
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  IntValue = LogicConfData::getIntValue(ConfData, 22, 1u);
  v11 = *(a1 + 560);
  if ( v11 )
  {
    v12 = *(v11 + 4);
    v13 = (v12 | 2) != 10;
    v14 = v12 != 11;
    if ( IntValue != 1 && (!v14 || !v13) )
    {
      Settings::setLastPlayedEventSlot(Settings::sm_pInstance, 1);
      HomePageGuide::refresh();
      HomePage::refreshSelectedEvent(a1);
      HomePage::refreshSelectedCharacters(a1, 0);
    }
  }
  v15 = HomeMode::getInstance();
  v16 = LogicHomeMode::getHome(*(v15 + 48));
  v17 = LogicClientHome::getConfData(v16);
  v18 = LogicConfData::getIntValue(v17, 36, 0);
  v19 = *(a1 + 560);
  if ( v19 && v18 && (*(v19 + 4) - 20) <= 4 )
  {
    Settings::setLastPlayedEventSlot(Settings::sm_pInstance, 1);
    HomePageGuide::refresh();
    HomePage::refreshSelectedEvent(a1);
    HomePage::refreshSelectedCharacters(a1, 0);
  }
  v20 = HomeMode::getInstance();
  v21 = LogicHomeMode::getHome(*(v20 + 48));
  v22 = LogicClientHome::getConfData(v21);
  v23 = LogicConfData::getIntValue(v22, 35, 1u);
  v24 = *(a1 + 560);
  if ( v24 && v23 && *(v24 + 4) == 9 )
  {
    Settings::setLastPlayedEventSlot(Settings::sm_pInstance, 1);
    HomePageGuide::refresh();
    HomePage::refreshSelectedEvent(a1);
    HomePage::refreshSelectedCharacters(a1, 0);
  }
  v25 = HomeMode::getInstance();
  v26 = LogicHomeMode::getHome(*(v25 + 48));
  v27 = LogicClientHome::getConfData(v26);
  v28 = LogicConfData::getIntValue(v27, 73, 0);
  v29 = *(a1 + 560);
  if ( v29 && v28 && (*(v29 + 4) | 1) == 0xF )
  {
    Settings::setLastPlayedEventSlot(Settings::sm_pInstance, 1);
    HomePageGuide::refresh();
    HomePage::refreshSelectedEvent(a1);
    HomePage::refreshSelectedCharacters(a1, 0);
  }
  LastItem = TeamStream::getInstance();
  if ( LastItem )
  {
    if ( *(TeamStream::getInstance() + 120) )
    {
      v31 = TeamStream::getInstance();
      LastItem = StreamItemList::getLastItem(*(v31 + 120));
    }
    else
    {
      LastItem = 0;
    }
  }
  if ( *(a1 + 808) != LastItem )
  {
    *(a1 + 808) = LastItem;
    HomePage::refreshTeamMemberSpeechBubbles(a1);
  }
  v32 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v32 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v32);
    TeamManager::sm_pInstance = v32;
  }
  v33 = *v32;
  v34 = GUI::getInstance();
  v472 = v33;
  if ( (GUI::isFullScreenPopupOpen(v34, 1) & 1) != 0 )
  {
    v35 = 0;
  }
  else
  {
    v36 = HomeMode::getInstance();
    v35 = *(HomeMode::getHomeScreen(v36) + 442) != 0;
  }
  *(a1 + 8) = v35;
  v37 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v37 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v37);
    TeamManager::sm_pInstance = v37;
  }
  v38 = TeamManager::isPlayerReady(v37) & 1;
  if ( *(a1 + 856) != v38 )
  {
    v39 = *(a1 + 248);
    v40 = *(a1 + 256);
    if ( v40 != v39 )
    {
      v41 = 0;
      v42 = *v39;
      if ( *v39 )
        goto LABEL_37;
      while ( ++v41 < v40 - v39 )
      {
        v42 = v39[v41];
        if ( v42 )
        {
LABEL_37:
          if ( v41 > 8 || ((1LL << v41) & 0x116) == 0 )
          {
            MovieClipHelper::setDisabledGrayedOut(v42, v38, 0);
            v39 = *(a1 + 248);
            v40 = *(a1 + 256);
          }
        }
      }
    }
    String::String(v557, "event_container");
    v43 = *(a1 + 248);
    v44 = *(a1 + 256);
    if ( v44 != v43 )
    {
      v45 = 0;
      v46 = *v43;
      if ( *v43 )
        goto LABEL_44;
      while ( ++v45 < (v44 - v43) )
      {
        v46 = v43[v45];
        if ( v46 )
        {
LABEL_44:
          MovieClipByName = MovieClip::getMovieClipByName(v46, v557);
          if ( MovieClipByName )
            goto LABEL_47;
          v43 = *(a1 + 248);
          v44 = *(a1 + 256);
        }
      }
    }
    MovieClipByName = 0;
LABEL_47:
    MovieClipHelper::setDisabledGrayedOut(MovieClipByName, v38, 0);
    String::~String(v557);
    String::String(v556, "button_coins");
    v48 = *(a1 + 272);
    v49 = (a1 + 272);
    v50 = (a1 + 280);
    v51 = (*(a1 + 280) - v48) >> 3;
    if ( v51 >= 1 )
    {
      v52 = 0;
      while ( v51 > v52 )
      {
        v53 = *(v48 + 8 * v52);
        if ( String::equals(v53 + 304, v556) )
          goto LABEL_53;
        v48 = *v49;
        ++v52;
        v54 = *v50 - *v49;
        v55 = v52 < (v54 >> 3);
        v51 = v54 >> 3;
        if ( !v55 )
          goto LABEL_52;
      }
LABEL_538:
      __abort();
    }
LABEL_52:
    v53 = 0;
LABEL_53:
    MovieClipHelper::setDisabledGrayedOut(v53, v38, 0);
    String::~String(v556);
    String::String(v555, "button_gems");
    v56 = *v49;
    v57 = (*v50 - *v49) >> 3;
    if ( v57 >= 1 )
    {
      v58 = 0;
      while ( v57 > v58 )
      {
        v59 = *(v56 + 8 * v58);
        if ( String::equals(v59 + 304, v555) )
          goto LABEL_59;
        v56 = *v49;
        ++v58;
        v60 = *v50 - *v49;
        v55 = v58 < (v60 >> 3);
        v57 = v60 >> 3;
        if ( !v55 )
          goto LABEL_58;
      }
      goto LABEL_538;
    }
LABEL_58:
    v59 = 0;
LABEL_59:
    MovieClipHelper::setDisabledGrayedOut(v59, v38, 0);
    String::~String(v555);
    String::String(v554, "button_settings");
    v61 = *v49;
    v62 = (*v50 - *v49) >> 3;
    if ( v62 >= 1 )
    {
      v63 = 0;
      while ( v62 > v63 )
      {
        v64 = *(v61 + 8 * v63);
        if ( String::equals(v64 + 304, v554) )
          goto LABEL_65;
        v61 = *v49;
        ++v63;
        v65 = *v50 - *v49;
        v55 = v63 < (v65 >> 3);
        v62 = v65 >> 3;
        if ( !v55 )
          goto LABEL_64;
      }
      goto LABEL_538;
    }
LABEL_64:
    v64 = 0;
LABEL_65:
    MovieClipHelper::setDisabledGrayedOut(v64, v38, 0);
    String::~String(v554);
    String::String(v553, "button_leaderboard");
    v66 = *v49;
    v67 = (*v50 - *v49) >> 3;
    if ( v67 >= 1 )
    {
      v68 = 0;
      while ( v67 > v68 )
      {
        v69 = *(v66 + 8 * v68);
        if ( String::equals(v69 + 304, v553) )
          goto LABEL_71;
        v66 = *v49;
        ++v68;
        v70 = *v50 - *v49;
        v55 = v68 < (v70 >> 3);
        v67 = v70 >> 3;
        if ( !v55 )
          goto LABEL_70;
      }
      goto LABEL_538;
    }
LABEL_70:
    v69 = 0;
LABEL_71:
    MovieClipHelper::setDisabledGrayedOut(v69, v38, 0);
    String::~String(v553);
    String::String(v552, "button_brawltv");
    v71 = *v49;
    v72 = (*v50 - *v49) >> 3;
    if ( v72 >= 1 )
    {
      v73 = 0;
      while ( v72 > v73 )
      {
        v74 = *(v71 + 8 * v73);
        if ( String::equals(v74 + 304, v552) )
          goto LABEL_77;
        v71 = *v49;
        ++v73;
        v75 = *v50 - *v49;
        v55 = v73 < (v75 >> 3);
        v72 = v75 >> 3;
        if ( !v55 )
          goto LABEL_76;
      }
      goto LABEL_538;
    }
LABEL_76:
    v74 = 0;
LABEL_77:
    MovieClipHelper::setDisabledGrayedOut(v74, v38, 0);
    String::~String(v552);
    String::String(v551, "button_hamburger");
    v76 = *v49;
    v77 = (*v50 - *v49) >> 3;
    if ( v77 >= 1 )
    {
      v78 = 0;
      while ( v77 > v78 )
      {
        v79 = *(v76 + 8 * v78);
        if ( String::equals(v79 + 304, v551) )
          goto LABEL_83;
        v76 = *v49;
        ++v78;
        v80 = *v50 - *v49;
        v55 = v78 < (v80 >> 3);
        v77 = v80 >> 3;
        if ( !v55 )
          goto LABEL_82;
      }
      goto LABEL_538;
    }
LABEL_82:
    v79 = 0;
LABEL_83:
    MovieClipHelper::setDisabledGrayedOut(v79, v38, 0);
    String::~String(v551);
    String::String(v550, "button_battlelog");
    v81 = *v49;
    v82 = (*v50 - *v49) >> 3;
    if ( v82 >= 1 )
    {
      v83 = 0;
      while ( v82 > v83 )
      {
        v84 = *(v81 + 8 * v83);
        if ( String::equals(v84 + 304, v550) )
          goto LABEL_89;
        v81 = *v49;
        ++v83;
        v85 = *v50 - *v49;
        v55 = v83 < (v85 >> 3);
        v82 = v85 >> 3;
        if ( !v55 )
          goto LABEL_88;
      }
      goto LABEL_538;
    }
LABEL_88:
    v84 = 0;
LABEL_89:
    MovieClipHelper::setDisabledGrayedOut(v84, v38, 0);
    String::~String(v550);
    String::String(v549, "button_inbox");
    v86 = *v49;
    v87 = (*v50 - *v49) >> 3;
    if ( v87 >= 1 )
    {
      v88 = 0;
      while ( v87 > v88 )
      {
        v89 = *(v86 + 8 * v88);
        if ( String::equals(v89 + 304, v549) )
          goto LABEL_95;
        v86 = *v49;
        ++v88;
        v90 = *v50 - *v49;
        v55 = v88 < (v90 >> 3);
        v87 = v90 >> 3;
        if ( !v55 )
          goto LABEL_94;
      }
      goto LABEL_538;
    }
LABEL_94:
    v89 = 0;
LABEL_95:
    MovieClipHelper::setDisabledGrayedOut(v89, v38, 0);
    String::~String(v549);
    String::String(v548, "button_news");
    v91 = *v49;
    v92 = (*v50 - *v49) >> 3;
    if ( v92 >= 1 )
    {
      v93 = 0;
      while ( v92 > v93 )
      {
        v94 = *(v91 + 8 * v93);
        if ( String::equals(v94 + 304, v548) )
          goto LABEL_101;
        v91 = *v49;
        ++v93;
        v95 = *v50 - *v49;
        v55 = v93 < (v95 >> 3);
        v92 = v95 >> 3;
        if ( !v55 )
          goto LABEL_100;
      }
      goto LABEL_538;
    }
LABEL_100:
    v94 = 0;
LABEL_101:
    MovieClipHelper::setDisabledGrayedOut(v94, v38, 0);
    String::~String(v548);
    String::String(v547, "back_button");
    v96 = *v49;
    v97 = (*v50 - *v49) >> 3;
    if ( v97 >= 1 )
    {
      v98 = 0;
      while ( v97 > v98 )
      {
        v99 = *(v96 + 8 * v98);
        if ( String::equals(v99 + 304, v547) )
          goto LABEL_107;
        v96 = *v49;
        ++v98;
        v100 = *v50 - *v49;
        v55 = v98 < (v100 >> 3);
        v97 = v100 >> 3;
        if ( !v55 )
          goto LABEL_106;
      }
      goto LABEL_538;
    }
LABEL_106:
    v99 = 0;
LABEL_107:
    MovieClipHelper::setDisabledGrayedOut(v99, v38, 0);
    String::~String(v547);
    String::String(v546, "button_legendary_trophies");
    v101 = *v49;
    v102 = (*v50 - *v49) >> 3;
    if ( v102 >= 1 )
    {
      v103 = 0;
      while ( v102 > v103 )
      {
        v104 = *(v101 + 8 * v103);
        if ( String::equals(v104 + 304, v546) )
          goto LABEL_113;
        v101 = *v49;
        ++v103;
        v105 = *v50 - *v49;
        v55 = v103 < (v105 >> 3);
        v102 = v105 >> 3;
        if ( !v55 )
          goto LABEL_112;
      }
      goto LABEL_538;
    }
LABEL_112:
    v104 = 0;
LABEL_113:
    MovieClipHelper::setDisabledGrayedOut(v104, v38, 0);
    String::~String(v546);
    *(a1 + 816) = 0;
  }
  *(a1 + 856) = v38;
  HomeMode::getInstance();
  if ( *(HomeMode::getPlayerAvatar() + 200) > 1 )
    *(*(*(a1 + 248) + 40LL) + 8LL) = v6;
  if ( *(a1 + 888) >= 1 )
  {
    if ( *(a1 + 8) )
    {
      v106 = GUI::getInstance();
      if ( !GUI::getTopPopup(v106) )
      {
        v107 = GUI::getInstance();
        String::String(v545, "button_mode");
        v108 = *(a1 + 272);
        if ( *(a1 + 280) == v108 )
          goto LABEL_538;
        v109 = 0;
        while ( 1 )
        {
          v110 = *(v108 + 8 * v109);
          if ( String::equals(v110 + 304, v545) )
            break;
          v108 = *(a1 + 272);
          if ( ++v109 >= ((*(a1 + 280) - v108) >> 3) )
            goto LABEL_538;
        }
        GUI::addDataGained(v107, *(v110 + 96), 16, *(a1 + 888), 0, 0, 0, 0.0, 0.0, 0.0);
        String::~String(v545);
        *(a1 + 888) = 0;
      }
    }
  }
  v111 = *(a1 + 192);
  if ( v111 )
    (*(*v111 + 360LL))(v111, a2);
  v112 = *(a1 + 228);
  *(a1 + 232) = *(a1 + 232) - *&a2;
  if ( v112 >= 1 )
  {
    for ( i = 0; i < v112; ++i )
    {
      v114 = *(*(a1 + 216) + 8 * i);
      if ( v114 )
      {
        (*(*v114 + 8LL))(v114);
        v112 = *(a1 + 228);
      }
    }
  }
  v115 = *(a1 + 640);
  v116 = *(a1 + 320);
  *(a1 + 228) = 0;
  *(a1 + 640) = v115 + *&a2;
  HomePage::refreshKeyQuota(a1, v116);
  v117 = *(a1 + 416);
  *(a1 + 736) = *(a1 + 736) - *&a2;
  if ( v117 )
    RotateHeroButton::update(v117, *&a2);
  v118 = *(a1 + 424);
  if ( v118 )
    RotateHeroButton::update(v118, *&a2);
  v119 = *(a1 + 408);
  if ( v119 )
    RotateHeroButton::update(v119, *&a2);
  v120 = GUI::getInstance();
  if ( GUI::getTopPopup(v120) )
  {
    v121 = GUI::getInstance();
    v122 = 1;
    if ( (GUI::isFullScreenPopupOpen(v121, 1) & 1) == 0 )
    {
      v123 = GUI::getInstance();
      TopPopup = GUI::getTopPopup(v123);
      v122 = (*(*TopPopup + 376LL))(TopPopup) == 42;
    }
    v125 = !v122;
    v126 = *(a1 + 328);
    if ( v126 )
      goto LABEL_142;
  }
  else
  {
    v125 = 1;
    v126 = *(a1 + 328);
    if ( v126 )
LABEL_142:
      HomePageTeamMember::update(v126, v125, a2);
  }
  v127 = *(a1 + 336);
  if ( v127 )
    HomePageTeamMember::update(v127, v125, a2);
  v128 = *(a1 + 344);
  if ( v128 )
    HomePageTeamMember::update(v128, v125, a2);
  ProfileButton::update(*(a1 + 384), *&a2);
  TrophyRoadButton::update(*(a1 + 392), *&a2);
  BrawlPassButton::update(*(a1 + 400));
  HomePage::refreshFeaturedPlayer(a1);
  v129 = MovieClip::getMovieClipByName(*(*(a1 + 504) + 96LL), "panel_friends_online");
  v130 = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(v130);
  OnlinePlayerCount = HomeScreen::getOnlinePlayerCount(HomeScreen);
  TextFieldByName = MovieClip::getTextFieldByName(*(*(a1 + 504) + 96LL), "count_txt");
  String::valueOf(OnlinePlayerCount, v544);
  GUI::setValueWithIcon(v129, TextFieldByName, v544);
  String::~String(v544);
  *(v129 + 8) = 1;
  String::String(v543, "event_container");
  v134 = *(a1 + 248);
  v135 = *(a1 + 256);
  if ( v135 != v134 )
  {
    v136 = 0;
    v137 = *v134;
    if ( *v134 )
      goto LABEL_151;
    while ( ++v136 < (v135 - v134) )
    {
      v137 = v134[v136];
      if ( v137 )
      {
LABEL_151:
        v138 = MovieClip::getMovieClipByName(v137, v543);
        if ( v138 )
        {
          v139 = v138;
          goto LABEL_154;
        }
        v134 = *(a1 + 248);
        v135 = *(a1 + 256);
      }
    }
  }
  v139 = 0;
LABEL_154:
  String::~String(v543);
  String::String(v542, "cleared_txt");
  TextFieldRecursive = MovieClipHelper::getTextFieldRecursive(v139, v542);
  String::~String(v542);
  TimeUntilNextUnlockedEvent = *(a1 + 820);
  if ( TimeUntilNextUnlockedEvent == -1 )
  {
    v142 = HomeMode::getInstance();
    v143 = LogicHomeMode::getHome(*(v142 + 48));
    v144 = LogicClientHome::getConfData(v143);
    v145 = HomeMode::getInstance();
    v146 = LogicHomeMode::getHome(*(v145 + 48));
    TimeUntilNextUnlockedEvent = LogicConfData::getTimeUntilNextUnlockedEvent(v144, v146);
    *(a1 + 820) = TimeUntilNextUnlockedEvent;
  }
  v147 = *(MessageManager::sm_pInstance + 216);
  NativeTime = xTimer::getNativeTime();
  *&v149 = xTimer::getPassedTimeMs(v147, NativeTime);
  if ( TextFieldRecursive )
  {
    v2 = v149;
    StringObject = TextField::getStringObject(TextFieldRecursive);
    String::String(v541, StringObject);
    String::String(v540);
    if ( *(a1 + 192) )
    {
      if ( LODWORD(v540[0]) )
        goto LABEL_159;
LABEL_165:
      TextField::setText(TextFieldRecursive, v540);
LABEL_166:
      String::~String(v540);
      String::~String(v541);
      goto LABEL_167;
    }
    v151 = TimeUntilNextUnlockedEvent - (*&v2 * 0.001);
    if ( v151 < 1 )
    {
      String = StringTable::getString("TID_NEW_EVENT_NOW");
      String::operator=(v540, String);
      if ( !LODWORD(v540[0]) )
        goto LABEL_165;
    }
    else
    {
      v152 = StringTable::getString("TID_NEW_EVENT_IN");
      String::String(v538, "<TIME>");
      TimeUtil::getTimeString(v151, 1, 0, v537);
      String::replace(v152, v538, v537, v539);
      String::operator=(v540, v539);
      String::~String(v539);
      String::~String(v537);
      String::~String(v538);
      if ( !LODWORD(v540[0]) )
        goto LABEL_165;
    }
LABEL_159:
    if ( !String::equals(v540, v541) )
      MovieClipHelper::setTextAndScaleIfNecessary(TextFieldRecursive, v540, 0, 0);
    goto LABEL_166;
  }
LABEL_167:
  HomeMode::getInstance();
  v153 = *(HomeMode::getPlayerAvatar() + 200) > 1;
  HomeMode::getInstance();
  v154 = *(HomeMode::getPlayerAvatar() + 200) > 1;
  if ( GUI::getInstance()
    && (v155 = GUI::getInstance(), GUI::getTopPopup(v155))
    && (HomeMode::getInstance(), *(HomeMode::getPlayerAvatar() + 200) >= 2) )
  {
    v194 = GUI::getInstance();
    v195 = GUI::getTopPopup(v194);
    if ( ((*(*v195 + 496LL))(v195) & 1) != 0 )
      v156 = (*(*v195 + 528LL))(v195);
    else
      v156 = 1;
    v154 = (*(*v195 + 504LL))(v195);
    v153 = (*(*v195 + 520LL))(v195);
  }
  else
  {
    v156 = 1;
  }
  *(*(a1 + 504) + 8LL) = v153 & 1;
  v157 = *(a1 + 488);
  if ( v157 )
    *(v157 + 8) = v156 & 1;
  v158 = *(a1 + 648);
  if ( v158 && (*(v158 + 8) = v156 & 1, !*(a1 + 656)) )
  {
    CurrentFrame = MovieClip::getCurrentFrame(v158);
    if ( CurrentFrame )
    {
      v159 = CurrentFrame == MovieClip::getTotalFrames(*(a1 + 648)) - 1;
      v160 = *(a1 + 520);
      if ( !v160 )
        goto LABEL_180;
    }
    else
    {
      v159 = 1;
      v160 = *(a1 + 520);
      if ( !v160 )
        goto LABEL_180;
    }
  }
  else
  {
    v159 = 0;
    v160 = *(a1 + 520);
    if ( !v160 )
      goto LABEL_180;
  }
  if ( v5 == 0 || !v159 )
  {
    isEsportsHubAvailable = 0;
  }
  else
  {
    isEsportsHubAvailable = EsportTournamentsPopup::isEsportsHubAvailable();
    v160 = *(a1 + 520);
  }
  *(v160 + 8) = isEsportsHubAvailable & 1;
  MovieClipHelper::setDisabledGrayedOut(v160, v38, 0);
LABEL_180:
  v162 = *(a1 + 528);
  if ( v162 )
  {
    *(v162 + 8) = v5 != 0 && v159;
    MovieClipHelper::setDisabledGrayedOut(v162, v38, 0);
  }
  v163 = *(a1 + 536);
  if ( v163 )
  {
    *(v163 + 8) = v5 != 0 && v159;
    MovieClipHelper::setDisabledGrayedOut(v163, v38, 0);
  }
  v164 = *(a1 + 544);
  if ( v164 )
  {
    *(v164 + 8) = v5 != 0 && v159;
    MovieClipHelper::setDisabledGrayedOut(v164, v38, 0);
  }
  v165 = *(a1 + 800);
  if ( v165 && !*(v165 + 8) )
  {
    isSupercellIDEnabled = SettingsScreen::isSupercellIDEnabled();
    v167 = *(a1 + 800);
    *(v167 + 8) = isSupercellIDEnabled & 1;
    *(v167 + 64) = isSupercellIDEnabled & 1;
  }
  OnlineTeamupPopup::getCurrentTeamCodeString(v536);
  if ( !LODWORD(v536[0]) || (HomePage::shouldShowTeamItems(a1) & 1) == 0 )
  {
    v171 = 0;
    v172 = *(a1 + 696);
    if ( !v172 )
      goto LABEL_195;
    goto LABEL_194;
  }
  v168 = HomeMode::getInstance();
  v169 = LogicHomeMode::getHome(*(v168 + 48));
  PlayerData = LogicClientHome::getPlayerData(v169);
  v171 = LogicDailyData::getIntValue(PlayerData, 7, 0) != 1;
  v172 = *(a1 + 696);
  if ( v172 )
LABEL_194:
    *(v172 + 8) = v171;
LABEL_195:
  v173 = *(a1 + 704);
  if ( v173 )
  {
    v174 = TextField::getStringObject(v173);
    if ( !String::equals(v174, v536) )
      MovieClipHelper::setTextAndScaleIfNecessary(*(a1 + 704), v536, 0, 0);
    *(*(a1 + 704) + 8LL) = v171;
  }
  if ( TeamManager::sm_pInstance )
  {
    if ( *TeamManager::sm_pInstance )
      goto LABEL_204;
  }
  else
  {
    v176 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v176);
    TeamManager::sm_pInstance = v176;
    if ( *v176 )
      goto LABEL_204;
  }
  if ( !*(a1 + 192) )
  {
    shouldShowTeamItems = 0;
    goto LABEL_205;
  }
LABEL_204:
  shouldShowTeamItems = HomePage::shouldShowTeamItems(a1);
LABEL_205:
  *(*(a1 + 792) + 8LL) = shouldShowTeamItems & 1;
  v177 = *(a1 + 296);
  v178 = (*(a1 + 304) - v177) >> 3;
  if ( v178 >= 1 )
  {
    v179 = 0;
    v180 = v154 & 1;
    do
    {
      if ( v178 <= v179 )
        goto LABEL_538;
      TopResourceButton::update(*(v177 + 8 * v179), 1, v180, a2);
      v177 = *(a1 + 296);
      ++v179;
      v181 = *(a1 + 304) - v177;
      v178 = v181 >> 3;
    }
    while ( v179 < (v181 >> 3) );
    if ( (v181 >> 3) >= 1 )
    {
      v182 = 0;
      v183 = (v181 >> 3);
      do
      {
        if ( v178 == v182 )
          goto LABEL_538;
        v184 = *(v177 + 8 * v182);
        if ( *(v184 + 8) == 4 )
          goto LABEL_215;
        ++v182;
      }
      while ( v182 < v183 );
      v184 = 0;
LABEL_215:
      v185 = 0;
      while ( 1 )
      {
        if ( v178 == v185 )
          goto LABEL_538;
        v186 = *(v177 + 8 * v185);
        if ( *(v186 + 8) == 5 )
          break;
        if ( ++v185 >= v183 )
          goto LABEL_228;
      }
      if ( v184
        && v186
        && (TopResourceButton::isCounterVisible(v184) & 1) == 0
        && (TopResourceButton::isCounterVisible(v186) & 1) != 0 )
      {
        TopResourceButton::setCounterVisible(v184, 1);
      }
    }
  }
LABEL_228:
  LatencyQuality = MessageManager::getLatencyQuality(MessageManager::sm_pInstance);
  if ( (LatencyQuality & 0x80000000) == 0 )
  {
    v189 = LatencyQuality;
    v190 = *(a1 + 896);
    if ( v190 )
      MovieClip::gotoAndStopFrameIndex(v190, v189);
  }
  v474 = v38;
  HIDWORD(v471) = v159;
  if ( (LogicVersion::isProd() & 1) == 0
    && ((LogicVersion::isChinaVersion() & 1) == 0 || (LogicVersion::isStage() & 1) == 0) )
  {
    if ( !*(a1 + 848) )
    {
      v196 = *(a1 + 248);
      if ( ((*(a1 + 256) - v196) >> 3) >= 1 )
      {
        v197 = 0;
        do
        {
          v198 = *(v196 + 8 * v197);
          String::String(v535, "players_online_debug_txt");
          *(a1 + 848) = MovieClipHelper::getTextFieldRecursive(v198, v535);
          String::~String(v535);
          if ( *(a1 + 848) )
            break;
          v196 = *(a1 + 248);
          ++v197;
        }
        while ( v197 < ((*(a1 + 256) - v196) >> 3) );
      }
    }
    if ( HomeMode::getInstance() && *(a1 + 848) )
    {
      v191 = *(a1 + 208);
      if ( (LogicVersion::isProd() & 1) != 0 || (LogicVersion::isNdaClub() & 1) != 0 )
        goto LABEL_271;
      ServerConnection::getServerTypeString(*(ServerConnection::sm_pInstance + 24), v533);
      String::toUpperCase(v533, v534);
      String::~String(v533);
      HomeMode::getInstance();
      PlayerAvatar = HomeMode::getPlayerAvatar();
      if ( ServerConnection::sm_pInstance )
      {
        operator+(ServerConnection::sm_pInstance + 72, " (", v528);
        operator+(v528, v534, v529);
        operator+(v529, ") ", v530);
        if ( MessageManager::sm_pInstance )
        {
          MessageManager::getConnectionInterface(MessageManager::sm_pInstance, v526);
          operator+(" via ", v526, v527);
          v193 = 1;
        }
        else
        {
          String::String(v527, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
          v193 = 0;
        }
        operator+(v530, v527, v531);
        v200 = 1;
      }
      else
      {
        String::String(v531, "n/a");
        v200 = 0;
        v193 = 0;
      }
      operator+("Server: ", v531, &v532);
      String::~String(v531);
      if ( v200 )
      {
        String::~String(v527);
        if ( !v193 )
          goto LABEL_261;
      }
      else if ( !v193 )
      {
LABEL_261:
        if ( v200 )
          goto LABEL_262;
        goto LABEL_267;
      }
      String::~String(v526);
      if ( v200 )
      {
LABEL_262:
        String::~String(v530);
        String::~String(v529);
        String::~String(v528);
        v201 = MessageManager::sm_pInstance;
        if ( !MessageManager::sm_pInstance )
          goto LABEL_263;
        goto LABEL_268;
      }
LABEL_267:
      v201 = MessageManager::sm_pInstance;
      if ( !MessageManager::sm_pInstance )
      {
LABEL_263:
        String::String(v525, "LatencyTestResults: ---");
        v202 = *(a1 + 848);
        if ( !v191 )
        {
LABEL_264:
          v203 = v524;
          Id = LogicClientAvatar::getId(PlayerAvatar);
          LogicLong::getHigherInt(Id);
          v205 = LogicClientAvatar::getId(PlayerAvatar);
          LogicLong::getLowerInt(v205);
          String::format(v524, "%d-%d\n%s\n%s", v471, v472, v473, v38);
LABEL_270:
          TextField::setText(v202, v203);
          String::~String(v203);
          String::~String(v525);
          String::~String(&v532);
          String::~String(v534);
LABEL_271:
          *(*(a1 + 848) + 8LL) = v156 & (HomeScreen::sm_hideDebugItems == 0);
          goto LABEL_272;
        }
LABEL_269:
        v203 = v523;
        v206 = LogicClientAvatar::getId(PlayerAvatar);
        LogicLong::getHigherInt(v206);
        v207 = LogicClientAvatar::getId(PlayerAvatar);
        LogicLong::getLowerInt(v207);
        String::format(v523, "%s\nPlayers online: %i\n%d-%d\n%s\n%s", v471, v472, v473, v38, v476[0], v476[1]);
        goto LABEL_270;
      }
LABEL_268:
      MessageManager::getLatencyReport(v201, v525);
      v202 = *(a1 + 848);
      if ( !v191 )
        goto LABEL_264;
      goto LABEL_269;
    }
  }
LABEL_272:
  v208 = HomeMode::getInstance();
  v209 = LogicHomeMode::getHome(*(v208 + 48));
  v210 = LogicClientHome::getPlayerData(v209);
  v211 = GUI::getInstance();
  v212 = GUI::getTopPopup(v211);
  if ( v212 )
  {
    v213 = v212;
    if ( ((*(*v212 + 400LL))(v212) & 1) == 0 && ((*(*v213 + 408LL))(v213) & 1) == 0 )
    {
      v214 = GUI::getInstance();
      GUI::removeDataGainedByTarget(v214, 4);
      v215 = GUI::getInstance();
      GUI::removeDataGainedByTarget(v215, 3);
      if ( (*(*v213 + 376LL))(v213) != 34 )
      {
        v216 = GUI::getInstance();
        GUI::removeDataGainedByTarget(v216, 2);
      }
    }
    LogicDailyData::removeIntValue(v210, 3);
    LogicDailyData::removeIntValue(v210, 4);
    LogicDailyData::removeIntValue(v210, 8);
    LogicDailyData::removeIntValue(v210, 10);
    LogicDailyData::removeIntValue(v210, 12);
    v217 = *(a1 + 672);
    if ( v217 )
    {
      (*(*v217 + 8LL))(v217);
      *(a1 + 672) = 0;
    }
  }
  String::String(v522, "button_quest_icon");
  v218 = *(a1 + 272);
  v219 = (a1 + 272);
  v220 = (a1 + 280);
  v221 = (*(a1 + 280) - v218) >> 3;
  if ( v221 >= 1 )
  {
    v222 = 0;
    while ( v221 > v222 )
    {
      v223 = *(v218 + 8 * v222);
      if ( String::equals((v223 + 38), v522) )
        goto LABEL_285;
      v218 = *v219;
      ++v222;
      v224 = *v220 - *v219;
      v55 = v222 < (v224 >> 3);
      v221 = v224 >> 3;
      if ( !v55 )
        goto LABEL_284;
    }
    goto LABEL_538;
  }
LABEL_284:
  v223 = 0;
LABEL_285:
  String::~String(v522);
  v225 = *(a1 + 560);
  if ( v225 )
    v226 = LogicDailyData::hasRelatedQuest(v210, v225);
  else
    v226 = 0;
  v227 = *v223;
  *(v223 + 8) = v226 & 1;
  LODWORD(v2) = 1.0;
  (*(v227 + 80))(v223, v2);
  v228 = *(a1 + 664);
  if ( v228 && ((*(*v228 + 16LL))(v228, a2) & 1) != 0 )
  {
    v229 = *(a1 + 664);
    if ( v229 )
      (*(*v229 + 8LL))(v229);
    *(a1 + 664) = 0;
  }
  if ( LogicDailyData::getIntValue(v210, 19, 0) >= 1 )
  {
    ChampionshipChallengePopup::displayBuyLivesPopup();
    LogicDailyData::removeIntValue(v210, 19);
  }
  v230 = *(a1 + 672);
  if ( v230 && ((*(*v230 + 16LL))(v230, a2) & 1) != 0 )
  {
    v231 = *(a1 + 672);
    if ( v231 )
      (*(*v231 + 8LL))(v231);
    *(a1 + 672) = 0;
  }
  v232 = LogicDailyData::getIntValue(v210, 3, 0);
  v233 = LogicDailyData::getIntValue(v210, 4, 0);
  v234 = LogicDailyData::getIntValue(v210, 8, 0);
  v235 = LogicDailyData::getIntValue(v210, 10, 0);
  v236 = LogicDailyData::getIntValue(v210, 14, 0);
  v237 = LogicDailyData::getIntValue(v210, 20, 0);
  if ( v232 <= 0 )
    v238 = 1;
  else
    v238 = 2;
  if ( v233 <= 0 )
    v238 = v232 > 0;
  if ( v234 > 0 )
    ++v238;
  if ( v235 > 0 )
    ++v238;
  if ( v236 > 0 )
    ++v238;
  if ( v237 > 0 )
    ++v238;
  v475 = v238;
  if ( !*(a1 + 672) && v238 )
  {
    if ( v233 < 1 )
    {
      if ( v232 < 1 )
      {
        if ( v234 < 1 )
        {
          if ( v235 < 1 )
          {
            if ( v236 < 1 )
            {
              v466 = v237;
              if ( v237 < 1 )
                goto LABEL_343;
              v467 = GUI::getInstance();
              String::String(v517, "button_championship_challenge");
              v468 = *v219;
              if ( *v220 == *v219 )
                goto LABEL_538;
              v469 = 0;
              while ( 1 )
              {
                v470 = *(v468 + 8 * v469);
                if ( String::equals(v470 + 304, v517) )
                  break;
                v468 = *v219;
                if ( ++v469 >= ((*v220 - *v219) >> 3) )
                  goto LABEL_538;
              }
              GUI::addDataGained(v467, *(v470 + 96), 2, v466, 0, 0, 0, 0.0, 0.0, 0.0);
              String::~String(v517);
              v240 = 20;
            }
            else
            {
              v461 = GUI::getInstance();
              String::String(v518, "button_key_quota");
              v462 = *v219;
              if ( *v220 == *v219 )
                goto LABEL_538;
              v463 = 0;
              while ( 1 )
              {
                v464 = *(v462 + 8 * v463);
                if ( String::equals(v464 + 304, v518) )
                  break;
                v462 = *v219;
                if ( ++v463 >= ((*v220 - *v219) >> 3) )
                  goto LABEL_538;
              }
              v465 = MovieClip::getMovieClipByName(*(v464 + 96), "icon_key");
              GUI::addDataGained(v461, v465, 1, v236, 0, 0, 0, 0.0, 0.0, 0.0);
              String::~String(v518);
              v240 = 14;
            }
          }
          else
          {
            String::String(v519, "button_mode");
            v251 = *v219;
            if ( *v220 == *v219 )
              goto LABEL_538;
            v252 = 0;
            while ( 1 )
            {
              v253 = *(v251 + 8 * v252);
              if ( String::equals(v253 + 304, v519) )
                break;
              v251 = *v219;
              if ( ++v252 >= ((*v220 - *v219) >> 3) )
                goto LABEL_538;
            }
            v254 = MovieClip::getMovieClipByName(*(v253 + 96), "info");
            v255 = MovieClip::getMovieClipByName(v254, "gamemode_icon");
            String::~String(v519);
            v256 = GUI::getInstance();
            GUI::addDataGained(v256, v255, 17, v235, 0, 0, 0, 0.0, 0.0, 0.0);
            v240 = 10;
          }
        }
        else
        {
          v246 = *(a1 + 560);
          if ( v246 && (*(v246 + 4) - 20) <= 4 )
          {
            String::String(v520, "button_championship_challenge");
            v247 = *v219;
            if ( *v220 == *v219 )
              goto LABEL_538;
            v248 = 0;
            while ( 1 )
            {
              v249 = *(v247 + 8 * v248);
              if ( String::equals(v249 + 304, v520) )
                break;
              v247 = *v219;
              if ( ++v248 >= ((*v220 - *v219) >> 3) )
                goto LABEL_538;
            }
            v250 = *(v249 + 96);
            String::~String(v520);
          }
          else
          {
            v250 = MovieClip::getMovieClipByName(*(*(a1 + 552) + 96LL), "rank_icon");
          }
          v257 = GUI::getInstance();
          GUI::addDataGained(v257, v250, 16, v234, 0, 0, 0, 0.0, 0.0, 0.0);
          v240 = 8;
        }
      }
      else
      {
        v241 = GUI::getInstance();
        String::String(v521, "button_key_quota");
        v242 = *v219;
        if ( *v220 == *v219 )
          goto LABEL_538;
        v243 = 0;
        while ( 1 )
        {
          v244 = *(v242 + 8 * v243);
          if ( String::equals(v244 + 304, v521) )
            break;
          v242 = *v219;
          if ( ++v243 >= ((*v220 - *v219) >> 3) )
            goto LABEL_538;
        }
        v245 = MovieClip::getMovieClipByName(*(v244 + 96), "icon_key");
        GUI::addDataGained(v241, v245, 8, v232, 0, 0, 0, 0.0, 0.0, 0.0);
        String::~String(v521);
        v240 = 3;
      }
    }
    else
    {
      v239 = GUI::getInstance();
      GUI::addDataGained(v239, *(a1 + 680), 10, v233, 0, 0, 0, 0.0, 0.0, 0.0);
      v240 = 4;
    }
    LogicDailyData::removeIntValue(v210, v240);
LABEL_343:
    if ( v475 <= 1 )
      v258 = 2.0;
    else
      v258 = 1.8;
    v259 = ___Znwm(0x10u);
    ParallelExecution::ParallelExecution(v259);
    *(a1 + 672) = v259;
    v260 = ___Znwm(0x10u);
    *v260 = off_D49330;
    *(v260 + 8) = v258;
    ParallelExecution::add(v259, v260);
  }
  if ( *(a1 + 236) != -1 && *(a1 + 240) >= 1 )
  {
    v261 = GUI::getInstance();
    v262 = GUI::getTopPopup(v261);
    if ( v262 && (*(*v262 + 376LL))(v262) == 34 )
    {
      v263 = GUI::getInstance();
      LocationPopup = GUI::getLocationPopup(v263);
      if ( LocationPopup )
        SelectLocationPopup::playCollectionAnimation(LocationPopup, *(a1 + 236), *(a1 + 240));
    }
    else
    {
      v265 = GUI::getInstance();
      if ( !GUI::getTopPopup(v265) )
      {
        v343 = *(a1 + 560);
        if ( v343 )
        {
          v344 = *(a1 + 236);
          if ( v344 != -1 && v344 == *(v343 + 4) && *(a1 + 240) >= 1 )
          {
            v345 = GUI::getInstance();
            String::String(v516, "button_mode");
            v346 = *v219;
            if ( *v220 == *v219 )
              goto LABEL_538;
            v347 = 0;
            while ( 1 )
            {
              v348 = *(v346 + 8 * v347);
              if ( String::equals(v348 + 304, v516) )
                break;
              v346 = *v219;
              if ( ++v347 >= ((*v220 - *v219) >> 3) )
                goto LABEL_538;
            }
            GUI::addDataGained(v345, *(v348 + 96), 14, *(a1 + 240), 0, 0, 0, 0.0, 0.0, 0.0);
            String::~String(v516);
          }
        }
      }
    }
    HomePage::refreshSelectedEvent(a1);
    *(a1 + 236) = 0xFFFFFFFFLL;
  }
  v266 = GUI::getInstance();
  if ( GUI::getTopPopup(v266) )
  {
    v267 = GUI::getInstance();
    v268 = GUI::getTopPopup(v267);
    v269 = (*(*v268 + 376LL))(v268);
    v270 = v269 == 85 || (v269 | 1) == 91;
  }
  else
  {
    v270 = 0;
  }
  v271 = GUI::getInstance();
  v272 = GUI::getTopPopup(v271);
  if ( v270 || !v272 )
  {
    if ( *(a1 + 380) != -1 )
    {
      MovieClip = GUIContainer::getMovieClip(a1);
      v290 = *(a1 + 248);
      if ( ((*(a1 + 256) - v290) >> 3) <= 9 )
        goto LABEL_538;
      Sprite::addChildAt(MovieClip, *(v290 + 72), *(a1 + 380));
      *(a1 + 380) = -1;
    }
    *(a1 + 376) = 1065353216;
    v287 = 1.0;
    goto LABEL_382;
  }
  v273 = GUI::getInstance();
  v274 = GUI::getLocationPopup(v273);
  v275 = GUI::getInstance();
  v276 = GUI::getPopupByType(v275, 85) || GUI::getPopupByType(v275, 91) || GUI::getPopupByType(v275, 90) != 0;
  v277 = GUI::getInstance();
  v278 = (v276 | (v274 != 0) | (*(GUI::getTopPopup(v277) + 228) != 0)) ^ 1;
  if ( !v274 )
  {
LABEL_378:
    v287 = *(a1 + 376);
    if ( !v278 )
      goto LABEL_369;
    goto LABEL_379;
  }
  v279 = GUI::getInstance();
  v280 = GUI::getTopPopup(v279);
  if ( (*(*v280 + 376LL))(v280) != 34 )
  {
    v291 = GUI::getInstance();
    GUI::removeAllDataGainedLoot(v291);
    v292 = *(a1 + 380);
    *(a1 + 376) = 0;
    if ( v292 != -1 )
    {
      v293 = GUIContainer::getMovieClip(a1);
      v294 = *(a1 + 248);
      if ( ((*(a1 + 256) - v294) >> 3) <= 9 )
        goto LABEL_538;
      Sprite::addChildAt(v293, *(v294 + 72), *(a1 + 380));
      *(a1 + 380) = -1;
    }
    goto LABEL_378;
  }
  if ( *(a1 + 380) == -1 )
  {
    v281 = *(a1 + 248);
    if ( ((*(a1 + 256) - v281) >> 3) <= 9 )
      goto LABEL_538;
    v282 = *(v281 + 72);
    *(a1 + 380) = *(v282 + 56);
    v283 = GUI::getInstance();
    Layer = GUI::getLayer(v283, 2u);
    Sprite::addChild(Layer, v282);
  }
  v285 = GUI::getInstance();
  v286 = GUI::getTotalPendingDataGainedByTarget(v285, 2) > 0;
  v287 = *(a1 + 376);
  if ( !(v286 | v278) )
  {
LABEL_369:
    if ( v287 > 0.0 )
    {
      v288 = -3.0;
LABEL_381:
      v287 = v287 + (*&a2 * v288);
      *(a1 + 376) = v287;
      goto LABEL_382;
    }
    goto LABEL_382;
  }
LABEL_379:
  if ( v287 < 1.0 )
  {
    v288 = 3.0;
    goto LABEL_381;
  }
LABEL_382:
  v295 = *(a1 + 400);
  *(a1 + 376) = fminf(fmaxf(v287, 0.0), 1.0);
  (*(**v295 + 80LL))(*v295);
  ContextMenu::refreshFriendStatus(*(a1 + 688));
  ContextMenu::update(*(a1 + 688), *&a2);
  v296 = *(a1 + 816) - *&a2;
  *(a1 + 816) = v296;
  if ( v296 <= 0.0 )
  {
    *(a1 + 816) = 1056964608;
    HomePage::updateHamburgerTicker(a1);
    if ( (v474 & 1) != 0 )
    {
      LOBYTE(v297) = 0;
    }
    else if ( HomePageGuide::sm_state > 7 )
    {
      LOBYTE(v297) = 1;
    }
    else
    {
      v297 = (0x68u >> HomePageGuide::sm_state) & 1;
    }
    String::String(v515, "button_navi_shop");
    v298 = *v219;
    if ( *v220 == *v219 )
      goto LABEL_538;
    v299 = 0;
    while ( 1 )
    {
      v300 = *(v298 + 8 * v299);
      if ( String::equals(v300 + 304, v515) )
        break;
      v298 = *v219;
      if ( ++v299 >= ((*v220 - *v219) >> 3) )
        goto LABEL_538;
    }
    v301 = *(v300 + 96);
    String::~String(v515);
    FreeNotificationCount = ShopPopup::getFreeNotificationCount(v302);
    v304 = FreeNotificationCount;
    GreenNotificationCount = ShopPopup::getGreenNotificationCount(FreeNotificationCount);
    v306 = MovieClip::getMovieClipByName(v301, "notification");
    HomePage::setNewFreeNotification(v306, v306, GreenNotificationCount, v304);
    ButtonHighlightStyle = Shop::getButtonHighlightStyle();
    v308 = "idle";
    if ( GreenNotificationCount >= 1 && ButtonHighlightStyle == 1 )
    {
      if ( HomePageGuide::sm_state > 7 )
        v308 = "ready";
      else
        v308 = switch_table__ZN8HomePage6updateEf_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8369[HomePageGuide::sm_state];
    }
    MovieClip::gotoAndStop(v301, v308);
    *(v306 + 8) = v297 & (*(v306 + 8) != 0);
    String::String(v514, "button_navi_esports");
    v309 = EsportTournamentsPopup::getGreenNotificationCount();
    RedNotificationCount = EsportTournamentsPopup::getRedNotificationCount();
    HomePage::setUpDefaultButtonNotification(a1, v514, v309, RedNotificationCount, v474);
    String::~String(v514);
    String::String(v513, "button_navi_friends");
    v311 = FriendsPopup::getGreenNotificationCount();
    v312 = FriendsPopup::getRedNotificationCount();
    HomePage::setUpDefaultButtonNotification(a1, v513, v311, v312, v474);
    String::~String(v513);
    String::String(v512, "button_navi_clan");
    v313 = ClanPopup::getGreenNotificationCount();
    NotificationCount = ClanPopup::getNotificationCount();
    HomePage::setUpDefaultButtonNotification(a1, v512, v313, NotificationCount, v474);
    String::~String(v512);
    String::String(v511, "button_navi_chat");
    v315 = ChatOptionsPopup::getGreenNotificationCount();
    v316 = ChatOptionsPopup::getRedNotificationCount();
    HomePage::setUpDefaultButtonNotification(a1, v511, v315, v316, v474);
    String::~String(v511);
    if ( HomePageGuide::sm_state == 4 || HomePageGuide::sm_state == 2 )
    {
      String::String(v510, "button_navi_brawlers");
      v317 = *v219;
      if ( *v220 == *v219 )
        goto LABEL_538;
      v318 = 0;
      while ( 1 )
      {
        v319 = *(v317 + 8 * v318);
        if ( String::equals(v319 + 304, v510) )
          break;
        v317 = *v219;
        if ( ++v318 >= ((*v220 - *v219) >> 3) )
          goto LABEL_538;
      }
      v320 = *(v319 + 96);
      String::~String(v510);
      v321 = MovieClip::getMovieClipByName(v320, "notification");
      v322 = HeroPopup::getGreenNotificationCount();
      v323 = HeroPopup::getNotificationCount();
      if ( v323 == -1 )
      {
        MovieClip::gotoAndStop(v321, "attention");
        *(v321 + 8) = 1;
      }
      else
      {
        if ( v323 <= 0 )
          v324 = v322;
        else
          v324 = v323;
        if ( v323 <= 0 )
          v325 = "green";
        else
          v325 = "red";
        *(v321 + 8) = v324 > 0;
        MovieClip::setNumberText(v321, "count_txt", v324, 0);
        MovieClip::gotoAndStop(v321, v325);
      }
      MovieClip::gotoAndStop(v320, "ready");
      *(v321 + 8) = 1;
    }
    else
    {
      String::String(v509, "button_navi_brawlers");
      v326 = *v219;
      if ( *v220 == *v219 )
        goto LABEL_538;
      v327 = 0;
      while ( 1 )
      {
        v328 = *(v326 + 8 * v327);
        if ( String::equals(v328 + 304, v509) )
          break;
        v326 = *v219;
        if ( ++v327 >= ((*v220 - *v219) >> 3) )
          goto LABEL_538;
      }
      v329 = *(v328 + 96);
      String::~String(v509);
      MovieClip::gotoAndStop(v329, "idle");
      String::String(v508, "button_navi_brawlers");
      LODWORD(v329) = HeroPopup::getGreenNotificationCount();
      v330 = HeroPopup::getNotificationCount();
      HomePage::setUpDefaultButtonNotification(a1, v508, v329, v330, v474);
      String::~String(v508);
    }
    String::String(v507, "button_news");
    v331 = *v219;
    v332 = (*v220 - *v219) >> 3;
    if ( v332 >= 1 )
    {
      v333 = 0;
      while ( v332 > v333 )
      {
        v334 = *(v331 + 8 * v333);
        if ( String::equals(v334 + 304, v507) )
          goto LABEL_427;
        v331 = *v219;
        ++v333;
        v335 = *v220 - *v219;
        v55 = v333 < (v335 >> 3);
        v332 = v335 >> 3;
        if ( !v55 )
          goto LABEL_426;
      }
      goto LABEL_538;
    }
LABEL_426:
    v334 = 0;
LABEL_427:
    String::~String(v507);
    if ( v334 )
    {
      v336 = *(v334 + 96);
      v337 = MovieClip::getMovieClipByName(v336, "notification");
      if ( LaserBoxManager::getInstance() )
      {
        v338 = LaserBoxManager::getInstance();
        if ( (LaserBoxManager::hasAnyLiveEvent(v338) & 1) != 0 )
        {
          MovieClip::gotoAndStop(v337, "new");
          v339 = StringTable::getString("TID_NEWS_NOTIFICATION_LIVE");
          MovieClip::setText(v337, "txt_new", v339);
LABEL_454:
          *(v337 + 8) = 1;
LABEL_455:
          MovieClipHelper::setDisabledGrayedOut(v336, v474, 0);
          LOBYTE(v352) = 0;
          if ( (v474 & 1) == 0 )
          {
            if ( HomePageGuide::sm_state > 7 )
              LOBYTE(v352) = 1;
            else
              v352 = (0x68u >> HomePageGuide::sm_state) & 1;
          }
          *(v337 + 8) = v352 & (*(v337 + 8) != 0);
          goto LABEL_460;
        }
      }
      if ( LaserBoxManager::getInstance() )
      {
        v340 = LaserBoxManager::getInstance();
        v341 = LaserBoxManager::getGreenNotificationCount(v340);
        v342 = LaserBoxManager::getInstance();
        if ( !v342 )
          goto LABEL_445;
      }
      else
      {
        v341 = 0;
        v342 = LaserBoxManager::getInstance();
        if ( !v342 )
          goto LABEL_445;
      }
      v349 = LaserBoxManager::getInstance();
      LODWORD(v342) = LaserBoxManager::getRedNotificationCount(v349);
      if ( v342 == -1 )
      {
        MovieClip::gotoAndStop(v337, "attention");
        goto LABEL_454;
      }
LABEL_445:
      if ( v342 <= 0 )
        v350 = v341;
      else
        v350 = v342;
      if ( v342 <= 0 )
        v351 = "green";
      else
        v351 = "red";
      *(v337 + 8) = v350 > 0;
      MovieClip::setNumberText(v337, "count_txt", v350, 0);
      MovieClip::gotoAndStop(v337, v351);
      goto LABEL_455;
    }
  }
LABEL_460:
  v353 = *(a1 + 824);
  if ( v353 )
    Snowfall::update(v353, *&a2);
  v354 = *(a1 + 832);
  if ( v354 )
    Snowfall::update(v354, *&a2);
  HomePage::refreshMapEditorMenuVisibility(a1);
  String::String(v506, "button_alliance_war");
  v355 = *(a1 + 272);
  v356 = (*(a1 + 280) - v355) >> 3;
  if ( v356 >= 1 )
  {
    v357 = 0;
    while ( v356 > v357 )
    {
      v358 = *(v355 + 8 * v357);
      if ( String::equals(v358 + 304, v506) )
        goto LABEL_470;
      v355 = *v219;
      ++v357;
      v359 = *v220 - *v219;
      v55 = v357 < (v359 >> 3);
      v356 = v359 >> 3;
      if ( !v55 )
        goto LABEL_469;
    }
    goto LABEL_538;
  }
LABEL_469:
  v358 = 0;
LABEL_470:
  String::~String(v506);
  if ( v358 )
  {
    v360 = AllianceManager::sm_pInstance;
    if ( !AllianceManager::sm_pInstance )
    {
      v360 = ___Znwm(0xB0u);
      AllianceManager::AllianceManager(v360);
      AllianceManager::sm_pInstance = v360;
    }
    v361 = *(v360 + 144);
    if ( !v361 )
      goto LABEL_482;
    v362 = TeamManager::sm_pInstance;
    if ( TeamManager::sm_pInstance )
    {
      if ( *TeamManager::sm_pInstance )
      {
LABEL_476:
        v361 = *v362;
        LOBYTE(v361) = *(*(*v362 + 48LL) + 12LL) <= 1 && !*(*(v361 + 56) + 12LL) && !*v361 && *(v361 + 72) == 0;
        goto LABEL_482;
      }
    }
    else
    {
      v362 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v362);
      TeamManager::sm_pInstance = v362;
      if ( *v362 )
        goto LABEL_476;
    }
    LOBYTE(v361) = 1;
LABEL_482:
    *(v358 + 8) = v361;
  }
  String::String(v505, "button_pro_league");
  v363 = *v219;
  v364 = (*v220 - *v219) >> 3;
  if ( v364 >= 1 )
  {
    v365 = 0;
    while ( v364 > v365 )
    {
      v366 = *(v363 + 8 * v365);
      if ( String::equals(v366 + 304, v505) )
        goto LABEL_489;
      v363 = *v219;
      ++v365;
      v367 = *v220 - *v219;
      v55 = v365 < (v367 >> 3);
      v364 = v367 >> 3;
      if ( !v55 )
        goto LABEL_488;
    }
    goto LABEL_538;
  }
LABEL_488:
  v366 = 0;
LABEL_489:
  String::~String(v505);
  if ( v366 )
  {
    v368 = *(a1 + 560);
    if ( v368 )
    {
      v369 = *(v368 + 4) == 9;
      *(v366 + 8) = v369;
      if ( v369 )
        HomePage::refreshProLeagueElement(a1);
    }
    else
    {
      *(v366 + 8) = 0;
    }
  }
  String::String(v504, "button_championship_challenge");
  v370 = *v219;
  v371 = (*v220 - *v219) >> 3;
  if ( v371 >= 1 )
  {
    v372 = 0;
    while ( v371 > v372 )
    {
      v373 = *(v370 + 8 * v372);
      if ( String::equals(v373 + 304, v504) )
        goto LABEL_501;
      v370 = *v219;
      ++v372;
      v374 = *v220 - *v219;
      v55 = v372 < (v374 >> 3);
      v371 = v374 >> 3;
      if ( !v55 )
        goto LABEL_500;
    }
    goto LABEL_538;
  }
LABEL_500:
  v373 = 0;
LABEL_501:
  String::~String(v504);
  if ( v373 )
  {
    v375 = *(a1 + 560);
    if ( v375 )
    {
      v376 = *(v375 + 4) - 20;
      *(v373 + 8) = v376 < 5;
      if ( v376 <= 4 )
        HomePage::refreshChampionshipChallengeElement(a1);
    }
    else
    {
      *(v373 + 8) = 0;
    }
  }
  String::String(v503, "button_ranked");
  v377 = *v219;
  v378 = (*v220 - *v219) >> 3;
  if ( v378 >= 1 )
  {
    v379 = 0;
    while ( v378 > v379 )
    {
      v380 = *(v377 + 8 * v379);
      if ( String::equals(v380 + 304, v503) )
        goto LABEL_512;
      v377 = *v219;
      ++v379;
      v381 = *v220 - *v219;
      v55 = v379 < (v381 >> 3);
      v378 = v381 >> 3;
      if ( !v55 )
        goto LABEL_511;
    }
    goto LABEL_538;
  }
LABEL_511:
  v380 = 0;
LABEL_512:
  String::~String(v503);
  if ( v380 )
  {
    v382 = *(a1 + 560);
    if ( v382 )
    {
      v369 = (*(v382 + 4) | 1) == 15;
      *(v380 + 8) = v369;
      if ( !v369 )
        goto LABEL_525;
      String::String(v502, "rank_team_warning_container");
      v383 = *(a1 + 248);
      v384 = *(a1 + 256);
      if ( v384 != v383 )
      {
        v385 = 0;
        v386 = *v383;
        if ( *v383 )
          goto LABEL_520;
        while ( ++v385 < (v384 - v383) )
        {
          v386 = v383[v385];
          if ( v386 )
          {
LABEL_520:
            v387 = MovieClip::getMovieClipByName(v386, v502);
            if ( v387 )
            {
              v380 = v387;
              goto LABEL_523;
            }
            v383 = *(a1 + 248);
            v384 = *(a1 + 256);
          }
        }
      }
      v380 = 0;
LABEL_523:
      String::~String(v502);
      v388 = HomeMode::getInstance();
      v389 = LogicHomeMode::getHome(*(v388 + 48));
      v390 = LogicClientHome::getPlayerData(v389);
      Cooldown = LogicDailyData::getCooldown(v390, 2, 0);
      if ( Cooldown )
      {
        *(v380 + 8) = 1;
        v392 = *(Cooldown + 24);
        v393 = Cooldown;
        v394 = xTimer::getNativeTime();
        v395 = *(v393 + 16) - (xTimer::getPassedTimeMs(v392, v394) * 0.001);
        LODWORD(v393) = v395 & ~(v395 >> 31);
        v396 = StringTable::getString("TID_RANKED_COOLDOWN_WARNING");
        String::String(v500, "<TIME>");
        TimeUtil::getTimeString(v393, 1, 0, v499);
        String::replace(v396, v500, v499, v501);
        MovieClip::setText(v380, "team_warning_txt", v501);
        String::~String(v501);
        String::~String(v499);
        String::~String(v500);
        goto LABEL_525;
      }
    }
    *(v380 + 8) = 0;
    v397 = v472;
    if ( !v472 )
      goto LABEL_541;
    goto LABEL_526;
  }
LABEL_525:
  v397 = v472;
  if ( !v472 )
    goto LABEL_541;
LABEL_526:
  if ( *(v397 + 72) )
  {
    String::String(v498, "event_container");
    v398 = *(a1 + 248);
    v399 = *(a1 + 256);
    if ( v399 != v398 )
    {
      v400 = 0;
      v401 = *v398;
      if ( *v398 )
        goto LABEL_531;
      while ( ++v400 < (v399 - v398) )
      {
        v401 = v398[v400];
        if ( v401 )
        {
LABEL_531:
          v402 = MovieClip::getMovieClipByName(v401, v498);
          if ( v402 )
          {
            v403 = v402;
            goto LABEL_534;
          }
          v398 = *(a1 + 248);
          v399 = *(a1 + 256);
        }
      }
    }
    v403 = 0;
LABEL_534:
    String::~String(v498);
    String::String(v497, "button_quest_icon");
    v404 = *v219;
    if ( *v220 == *v219 )
      goto LABEL_538;
    v405 = 0;
    while ( 1 )
    {
      v406 = *(v404 + 8 * v405);
      if ( String::equals(v406 + 304, v497) )
        break;
      v404 = *v219;
      if ( ++v405 >= ((*v220 - *v219) >> 3) )
        goto LABEL_538;
    }
    *(v406 + 8) = 0;
    String::~String(v497);
    v407 = MovieClip::getTextFieldByName(v403, "cleared_txt");
    String::String(v496, "C-L-U-B W-A-R");
    TextField::setText(v407, v496);
    String::~String(v496);
  }
LABEL_541:
  v408 = GUI::getInstance();
  v409 = GUI::getTopPopup(v408);
  if ( *(a1 + 656) )
  {
LABEL_542:
    v410 = 0;
    goto LABEL_546;
  }
  v411 = HomeMode::getInstance();
  v412 = LogicHomeMode::getHome(*(v411 + 48));
  v413 = LogicClientHome::getConfData(v412);
  v414 = LogicConfData::getIntValue(v413, 24, 0);
  v410 = 0;
  if ( !v414 )
  {
    if ( (InboxPopup::hasPendingDonation() & 1) == 0 )
      goto LABEL_542;
    v410 = v409 == 0;
  }
LABEL_546:
  *(*(a1 + 496) + 8LL) = v410;
  if ( HomePageGuide::sm_state != -1 )
  {
    if ( !v409 )
    {
      switch ( HomePageGuide::sm_state )
      {
        case 0:
          v418 = GUI::getInstance();
          if ( HIDWORD(v471) )
          {
            String::String(v491, "brawl_button");
            v419 = *v219;
            v420 = (*v220 - *v219) >> 3;
            if ( v420 >= 1 )
            {
              v421 = 0;
              while ( v420 > v421 )
              {
                v422 = *(v419 + 8 * v421);
                if ( String::equals(v422 + 304, v491) )
                  goto LABEL_562;
                v419 = *v219;
                ++v421;
                v423 = *v220 - *v219;
                v55 = v421 < (v423 >> 3);
                v420 = v423 >> 3;
                if ( !v55 )
                  goto LABEL_561;
              }
              goto LABEL_538;
            }
LABEL_561:
            v422 = 0;
LABEL_562:
            String::String(v490, "TID_HOMEPAGE_GUIDE_START_BATTLE_1");
            GUI::showHint(v418, v422, 1, v490, 1);
            String::~String(v490);
            v416 = v491;
          }
          else
          {
            String::String(v489, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
            GUI::showHint(v418, 0, 0, v489, 1);
            v416 = v489;
          }
          goto LABEL_550;
        case 1:
          if ( v475 != 0 || *(a1 + 672) != 0 )
            goto LABEL_551;
          v432 = GUI::getInstance();
          Button = TrophyRoadButton::getButton(*(a1 + 392));
          String::String(v488, "TID_HOMEPAGE_GUIDE_COLLECT_TR_1");
          GUI::showHint(v432, Button, 1, v488, 1);
          v416 = v488;
          goto LABEL_550;
        case 2:
          v434 = GUI::getInstance();
          String::String(v486, "button_navi_brawlers");
          v435 = *v219;
          v436 = (*v220 - *v219) >> 3;
          if ( v436 < 1 )
            goto LABEL_581;
          v437 = 0;
          do
          {
            if ( v436 <= v437 )
              goto LABEL_538;
            v438 = *(v435 + 8 * v437);
            if ( String::equals(v438 + 304, v486) )
              goto LABEL_582;
            v435 = *v219;
            ++v437;
            v439 = *v220 - *v219;
            v55 = v437 < (v439 >> 3);
            v436 = v439 >> 3;
          }
          while ( v55 );
LABEL_581:
          v438 = 0;
LABEL_582:
          String::String(v485, "TID_HOMEPAGE_GUIDE_UPGRADE_SHELLY_1");
          GUI::showHint(v434, v438, 1, v485, 1);
          String::~String(v485);
          v416 = v486;
          goto LABEL_550;
        case 3:
          if ( v475 != 0 || *(a1 + 672) != 0 )
            goto LABEL_551;
          v440 = GUI::getInstance();
          v441 = TrophyRoadButton::getButton(*(a1 + 392));
          String::String(v487, "TID_HOMEPAGE_GUIDE_COLLECT_TR_2");
          GUI::showHint(v440, v441, 1, v487, 1);
          v416 = v487;
          goto LABEL_550;
        case 4:
          v424 = GUI::getInstance();
          String::String(v484, "button_navi_brawlers");
          v425 = *v219;
          v426 = (*v220 - *v219) >> 3;
          if ( v426 < 1 )
            goto LABEL_570;
          v427 = 0;
          do
          {
            if ( v426 <= v427 )
              goto LABEL_538;
            v428 = *(v425 + 8 * v427);
            if ( String::equals(v428 + 304, v484) )
              goto LABEL_571;
            v425 = *v219;
            ++v427;
            v429 = *v220 - *v219;
            v55 = v427 < (v429 >> 3);
            v426 = v429 >> 3;
          }
          while ( v55 );
LABEL_570:
          v428 = 0;
LABEL_571:
          String::String(v483, "TID_HOMEPAGE_GUIDE_START_SELECT_NITA");
          GUI::showHint(v424, v428, 1, v483, 1);
          String::~String(v483);
          v416 = v484;
          goto LABEL_550;
        case 5:
          v442 = GUI::getInstance();
          String::String(v482, "button_navi_shop");
          v443 = *v219;
          v444 = (*v220 - *v219) >> 3;
          if ( v444 < 1 )
            goto LABEL_590;
          v445 = 0;
          do
          {
            if ( v444 <= v445 )
              goto LABEL_538;
            v446 = *(v443 + 8 * v445);
            if ( String::equals(v446 + 304, v482) )
              goto LABEL_591;
            v443 = *v219;
            ++v445;
            v447 = *v220 - *v219;
            v55 = v445 < (v447 >> 3);
            v444 = v447 >> 3;
          }
          while ( v55 );
LABEL_590:
          v446 = 0;
LABEL_591:
          String::String(v481, "TID_HOMEPAGE_GUIDE_SHOP_FREE");
          GUI::showHint(v442, v446, 1, v481, 1);
          String::~String(v481);
          v416 = v482;
          goto LABEL_550;
        case 6:
          if ( v475 != 0 || *(a1 + 672) != 0 )
            goto LABEL_551;
          v448 = GUI::getInstance();
          v449 = **(a1 + 400);
          String::String(v480, "TID_HOMEPAGE_GUIDE_START_BRAWL_PASS");
          GUI::showHint(v448, v449, 1, v480, 1);
          v416 = v480;
          goto LABEL_550;
        case 7:
          v450 = GUI::getInstance();
          if ( HIDWORD(v471) )
          {
            String::String(v494, "brawl_button");
            v451 = *v219;
            v452 = (*v220 - *v219) >> 3;
            if ( v452 >= 1 )
            {
              v453 = 0;
              while ( v452 > v453 )
              {
                v454 = *(v451 + 8 * v453);
                if ( String::equals(v454 + 304, v494) )
                  goto LABEL_601;
                v451 = *v219;
                ++v453;
                v455 = *v220 - *v219;
                v55 = v453 < (v455 >> 3);
                v452 = v455 >> 3;
                if ( !v55 )
                  goto LABEL_600;
              }
              goto LABEL_538;
            }
LABEL_600:
            v454 = 0;
LABEL_601:
            String::String(v493, "TID_HOMEPAGE_GUIDE_START_BATTLE_2");
            GUI::showHint(v450, v454, 1, v493, 1);
            String::~String(v493);
            v416 = v494;
          }
          else
          {
            String::String(v492, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
            GUI::showHint(v450, 0, 0, v492, 1);
            v416 = v492;
          }
          break;
        case 8:
          if ( v475 != 0 || *(a1 + 672) != 0 )
            goto LABEL_551;
          v456 = GUI::getInstance();
          v457 = TrophyRoadButton::getButton(*(a1 + 392));
          String::String(v479, "TID_HOMEPAGE_GUIDE_NEW_BRAWLER");
          GUI::showHint(v456, v457, 1, v479, 0);
          v416 = v479;
          goto LABEL_550;
        case 9:
          if ( v475 != 0 || *(a1 + 672) != 0 )
            goto LABEL_551;
          v430 = GUI::getInstance();
          v431 = TrophyRoadButton::getButton(*(a1 + 392));
          String::String(v478, "TID_HOMEPAGE_GUIDE_NEW_EVENT");
          GUI::showHint(v430, v431, 1, v478, 0);
          v416 = v478;
          goto LABEL_550;
        case 10:
          if ( v475 != 0 || *(a1 + 672) != 0 )
            goto LABEL_551;
          v458 = GUI::getInstance();
          v459 = TrophyRoadButton::getButton(*(a1 + 392));
          String::String(v477, "TID_HOMEPAGE_GUIDE_QUESTS_UNLOCKED");
          GUI::showHint(v458, v459, 1, v477, 0);
          v416 = v477;
          goto LABEL_550;
        default:
          v460 = GUI::getInstance();
          String::String(v476, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
          GUI::showHint(v460, 0, 0, v476, 0);
          v416 = v476;
          goto LABEL_550;
      }
      goto LABEL_550;
    }
    if ( ((*(*v409 + 576LL))(v409) & 1) != 0 )
      goto LABEL_551;
  }
  v415 = GUI::getInstance();
  String::String(v495, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
  GUI::showHint(v415, 0, 0, v495, 1);
  v416 = v495;
LABEL_550:
  String::~String(v416);
LABEL_551:
  v417 = *(a1 + 200);
  if ( v417 )
    (*(*v417 + 360LL))(v417, a2);
  String::~String(v536);
}
// 8CB19C: variable 'v149' is possibly undefined
// 8CB924: variable 'v471' is possibly undefined
// 8CB924: variable 'v473' is possibly undefined
// 8CBBB0: variable 'v2' is possibly undefined
// 8CC28C: variable 'v474' is possibly undefined
// 8CC318: variable 'v302' is possibly undefined
// 8CCCFC: variable 'v472' is possibly undefined
// 4863EC: using guessed type __int64 __fastcall LaserBoxManager::getGreenNotificationCount(_QWORD);
// 65C804: using guessed type _QWORD ProfileButton::update(ProfileButton *__hidden this, float);
// 7BED30: using guessed type _QWORD ShopPopup::getFreeNotificationCount(ShopPopup *__hidden this);
// 860F58: using guessed type _QWORD ShopPopup::getGreenNotificationCount(ShopPopup *__hidden this);
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);
// D54A00: using guessed type char *switch_table__ZN8HomePage6updateEf_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8369[8];
// D90C40: using guessed type int HomePageGuide::sm_state;
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;
// 11F6D00: using guessed type char HomeScreen::sm_hideDebugItems;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000008CFC70) ----------------------------------------------------
__int64 HomePage::checkIsCreator()
{
  __int64 Instance; // x19
  void *String; // x0
  int32x2_t v3; // d1

  if ( !HomePage::getOwnMember() || *HomePage::getOwnMember() )
    return 1;
  Instance = GUI::getInstance();
  String = StringTable::getString("TID_TEAM_CREATOR_ONLY_FEATURE");
  GUI::showCenteredFloaterText(Instance, String, -1, 0.0, v3);
  return 0;
}
// 8CFCBC: variable 'v3' is possibly undefined

//----- (00000000008EB6C4) ----------------------------------------------------
__int64 __fastcall HomePage::tryOpenMapEditorPopup(__int64 a1)
{
  __int64 Instance; // x0
  __int64 *v3; // x20
  __int64 v4; // x25
  __int64 OwnMember; // x0
  _BOOL4 v6; // w21
  __int64 ConfData; // x20
  __int64 v8; // x22
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 *v11; // x23
  __int64 v12; // x20
  unsigned __int8 v13; // w23
  __int64 PlayerData; // x0
  char *v15; // x19
  __int64 *v16; // x19
  unsigned __int8 v17; // w0
  const char *v18; // x8
  const char *v19; // x9
  bool v20; // zf
  __int64 v21; // x19
  void *String; // x21
  int IntValue; // w0
  __int64 v24; // x20
  void *v25; // x0
  unsigned int v26; // w23
  char v28; // w6
  __int64 v29; // x0
  _QWORD v30[2]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v31[16]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v32[16]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v33[16]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v34[16]; // [xsp+58h] [xbp-68h] BYREF
  __int64 v35; // [xsp+68h] [xbp-58h]

  v35 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = GUI::getInstance();
  if ( GUI::getLocationPopup(Instance) )
    return 0;
  v3 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v3 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v3);
    TeamManager::sm_pInstance = v3;
  }
  v4 = *v3;
  OwnMember = HomePage::getOwnMember();
  if ( OwnMember )
    v6 = *(OwnMember + 1) != 0;
  else
    v6 = 0;
  ConfData = HomeMode::getConfData();
  if ( !PlayerMapManager::isMapEditorAvailable() )
    goto LABEL_19;
  if ( !v4 )
  {
    if ( !v6 )
      goto LABEL_13;
LABEL_19:
    if ( ConfData )
    {
      PlayerData = HomeMode::getPlayerData();
      if ( !LogicPlayerMapUtil::isPlayerEligibleToCreateMap(ConfData, PlayerData) )
      {
        v21 = GUI::getInstance();
        String = StringTable::getString("TID_MAP_EDITOR_UNAVAILABLE_TROPHY_LIMIT");
        String::String(v31, "<NUM>");
        IntValue = LogicConfData::getIntValue(ConfData, 10027);
        LogicStringUtil::intToString(IntValue, 0, v30);
        String::replace(String, v31, v30, v32);
        GUI::showFloaterTextAtDefaultPos(v21, v32, -1, 0.0);
        String::~String(v32);
        String::~String(v30);
        String::~String(v31);
        return 0;
      }
    }
    if ( (TencentManager::isLoggedInAsGuest() & 1) != 0 )
    {
      v15 = "TID_MAP_EDITOR_BLOCKED_WITH_GUEST_LOGIN";
LABEL_39:
      v24 = GUI::getInstance();
      v25 = StringTable::getString(v15);
      GUI::showFloaterTextAtDefaultPos(v24, v25, -1, 0.0);
      return 0;
    }
    if ( !v4 || *(*(v4 + 48) + 12LL) <= 1 && !*(*(v4 + 56) + 12LL) && !*v4 && !*(v4 + 72) )
      goto LABEL_34;
    if ( !*v4 )
    {
      v15 = "TID_MAP_EDITOR_MENU_BLOCKED_IN_HOMESCREEN_TEAM";
      goto LABEL_39;
    }
    if ( *v4 == 1 )
    {
      v16 = TeamManager::sm_pInstance;
      if ( !TeamManager::sm_pInstance )
      {
        v16 = ___Znwm(0xB8u);
        TeamManager::TeamManager(v16);
        TeamManager::sm_pInstance = v16;
      }
      v17 = TeamManager::isPlayerCreator(v16);
      v18 = "TID_MAP_EDITOR_MENU_BLOCKED_IN_FRIENDLY_TEAM";
      v19 = "TID_MAP_EDITOR_MENU_BLOCKED_IN_FRIENDLY_TEAM_OWNER";
      v20 = (v17 & 1) == 0;
    }
    else
    {
LABEL_34:
      v18 = "TID_MAP_EDITOR_UNAVAILABLE";
      v19 = "TID_TEAM_FEATURE_BLOCKED_WHILE_READY";
      v20 = !v6;
    }
    if ( v20 )
      v15 = v18;
    else
      v15 = v19;
    goto LABEL_39;
  }
  if ( *(*(v4 + 48) + 12LL) > 1 || *(*(v4 + 56) + 12LL) || *v4 || v6 || *(v4 + 72) != 0 )
    goto LABEL_19;
LABEL_13:
  HomeMode::getInstance();
  if ( !HomeMode::getPlayerAvatar() )
    return 0;
  if ( v4 )
  {
    v8 = *(v4 + 40);
    v9 = *(v4 + 88);
    v10 = ___Znwm(0x248u);
    v11 = TeamManager::sm_pInstance;
    v12 = v10;
    if ( !TeamManager::sm_pInstance )
    {
      v11 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v11);
      TeamManager::sm_pInstance = v11;
    }
    v13 = TeamManager::isPlayerCreator(v11);
  }
  else
  {
    v12 = ___Znwm(0x248u);
    v9 = 0;
    v8 = 0;
    v13 = 0;
  }
  String::String(v34, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
  String::String(v33, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
  v28 = v13 & 1;
  v26 = 1;
  SelectLocationPopup::SelectLocationPopup(v12, v8, 0, v9, 1, v4 != 0, v28, v34, v33, 2);
  String::~String(v33);
  String::~String(v34);
  v29 = GUI::getInstance();
  GUI::showPopup(v29, v12, 0, 0, 0);
  *(a1 + 376) = 0;
  return v26;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000008EF0F8) ----------------------------------------------------
__int64 __fastcall HomePage::getSelectedSkin(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  return LogicDailyData::getSkin(PlayerData, *(a1 + 576));
}

//----- (00000000008F3340) ----------------------------------------------------
bool HomePage::shouldHideHUD()
{
  HomeMode::getInstance();
  return *(HomeMode::getPlayerAvatar() + 200) < 2;
}

//----- (00000000008FBFC0) ----------------------------------------------------
__int64 *__fastcall HomePage::onConfReceive(__int64 a1)
{
  __int64 v2; // x0
  __int64 Instance; // x0
  __int64 TopPopup; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 LocationPopup; // x0
  __int64 v8; // x0
  __int64 *result; // x0

  v2 = *(a1 + 192);
  if ( v2 )
    TeamPopup::onConfReceive(v2);
  Instance = GUI::getInstance();
  TopPopup = GUI::getTopPopup(Instance);
  if ( TopPopup )
  {
    v5 = TopPopup;
    if ( (*(*TopPopup + 376LL))(TopPopup) == 62 )
      (*(*v5 + 392LL))(v5);
  }
  v6 = GUI::getInstance();
  LocationPopup = GUI::getLocationPopup(v6);
  if ( LocationPopup )
    SelectLocationPopup::refresh(LocationPopup, 0);
  HomePageGuide::refresh();
  HomePage::refreshSelectedEvent(a1);
  HomePage::refreshSelectedCharacters(a1, 0);
  v8 = GUI::getInstance();
  result = GUI::getPopupByType(v8, 91);
  if ( result )
    return LookForATeamMemberConfirmPopup::onConfChange(result);
  return result;
}

//----- (0000000000901FCC) ----------------------------------------------------
__int64 HomePage::isFriendlyGameAvailable()
{
  __int64 result; // x0
  __int64 v1; // x19
  __int64 ConfData; // x0
  int IntValue; // w20
  __int64 PlayerData; // x0

  result = HomeMode::getInstance();
  if ( result )
  {
    result = LogicHomeMode::getHome(*(result + 48));
    if ( result )
    {
      v1 = result;
      ConfData = LogicClientHome::getConfData(result);
      IntValue = LogicConfData::getIntValue(ConfData, 3, 3u);
      if ( LogicClientHome::getPlayerLevel(v1) >= IntValue )
      {
        return 1;
      }
      else
      {
        PlayerData = LogicClientHome::getPlayerData(v1);
        return LogicDailyData::getIntValue(PlayerData, 6, 0) == 1;
      }
    }
  }
  return result;
}

//----- (0000000000911274) ----------------------------------------------------
__int64 __fastcall HomePage::isTopItemAnimating(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x11
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x10
  signed __int64 v5; // x11
  __int64 v6; // x12

  v1 = *(a1 + 296);
  v2 = *(a1 + 304) - v1;
  v3 = v2 >> 3;
  if ( (v2 >> 3) < 1 )
    return 0;
  v4 = 0;
  v5 = (v2 >> 3);
  if ( !v3 )
LABEL_10:
    __abort();
  while ( 1 )
  {
    v6 = *(v1 + 8 * v4);
    if ( *(v6 + 56) )
    {
      if ( *(v6 + 64) )
        return 1;
    }
    if ( ++v4 >= v5 )
      return 0;
    if ( v3 <= v4 )
      goto LABEL_10;
  }
}

//----- (000000000092B5FC) ----------------------------------------------------
__int64 __fastcall HomePage::setUpDefaultButtonClipNotification(__int64 a1, int a2, int a3, char a4)
{
  unsigned int v8; // w24
  __int64 MovieClipByName; // x0
  __int64 v10; // x21
  int v11; // w2
  char *v12; // x22
  __int64 result; // x0

  if ( (a4 & 1) != 0 )
  {
    LOBYTE(v8) = 0;
  }
  else if ( HomePageGuide::sm_state > 7 )
  {
    LOBYTE(v8) = 1;
  }
  else
  {
    v8 = (0x68u >> HomePageGuide::sm_state) & 1;
  }
  MovieClipByName = MovieClip::getMovieClipByName(a1, "notification");
  v10 = MovieClipByName;
  if ( a3 == -1 )
  {
    MovieClip::gotoAndStop(MovieClipByName, "attention");
    *(v10 + 8) = 1;
  }
  else
  {
    if ( a3 <= 0 )
      v11 = a2;
    else
      v11 = a3;
    if ( a3 <= 0 )
      v12 = "green";
    else
      v12 = "red";
    *(MovieClipByName + 8) = v11 > 0;
    MovieClip::setNumberText(MovieClipByName, "count_txt", v11, 0);
    MovieClip::gotoAndStop(v10, v12);
  }
  result = MovieClipHelper::setDisabledGrayedOut(a1, a4 & 1, 0);
  *(v10 + 8) = v8 & (*(v10 + 8) != 0);
  return result;
}
// D90C40: using guessed type int HomePageGuide::sm_state;

//----- (000000000093E478) ----------------------------------------------------
// Alternative name is '_ZN8HomePageD1Ev'
double __fastcall HomePage::~HomePage(__int64 a1)
{
  UnbotifyTitan *Instance; // x0
  int v3; // w8
  __int64 i; // x20
  __int64 v5; // x0
  void *v6; // x20
  _QWORD *v7; // x20
  _QWORD *v8; // x20
  _QWORD *v9; // x20
  _QWORD *v10; // x20
  _QWORD *v11; // x20
  _QWORD *v12; // x20
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  void *v17; // x20
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  void *v24; // x20
  void *v25; // x20
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  void *v30; // x0
  _QWORD *v31; // x20
  void *v32; // x20
  void *v33; // x20
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x8
  __int64 v37; // x9
  __int64 v38; // x10
  unsigned __int64 v39; // x11
  unsigned __int64 v40; // x22
  void *v41; // x20
  __int64 v42; // x8
  __int64 v43; // x9
  __int64 v44; // x10
  unsigned __int64 v45; // x11
  unsigned __int64 v46; // x20
  __int64 v47; // x0
  __int64 v48; // x8
  __int64 v49; // x9
  __int64 v50; // x10
  unsigned __int64 v51; // x11
  unsigned __int64 v52; // x22
  void *v53; // x20
  __int64 v54; // x0
  void *v55; // x0
  __int64 v56; // x0
  _QWORD *v57; // x23
  __int64 v58; // x0
  __int64 v59; // x0
  void *v60; // x0
  int ***v61; // x20
  _OWORD *v62; // x12
  _OWORD *v63; // x14
  void *v64; // x0
  void *v65; // x0
  void *v66; // x0
  void *v67; // x0

  *a1 = off_D5DD38;
  *(a1 + 96) = &off_D5DEC8;
  *(a1 + 184) = &off_D5DEE8;
  Instance = GameStateManager::getInstance();
  GameStateManager::setGameStateIdToTrack(Instance, 0);
  HomePage::deleteAllPages(a1);
  v3 = *(a1 + 228);
  if ( v3 >= 1 )
  {
    for ( i = 0; i < v3; ++i )
    {
      v5 = *(*(a1 + 216) + 8 * i);
      if ( v5 )
      {
        (*(*v5 + 8LL))(v5);
        v3 = *(a1 + 228);
      }
    }
  }
  v6 = *(a1 + 864);
  *(a1 + 228) = 0;
  if ( v6 )
  {
    MovieClip::~MovieClip(v6);
    ___ZdlPv(v6);
  }
  v7 = *(a1 + 760);
  *(a1 + 864) = 0;
  if ( v7 )
  {
    DynamicTextFieldWrapper::~DynamicTextFieldWrapper(v7);
    ___ZdlPv(v7);
  }
  v8 = *(a1 + 768);
  *(a1 + 760) = 0;
  if ( v8 )
  {
    DynamicTextFieldWrapper::~DynamicTextFieldWrapper(v8);
    ___ZdlPv(v8);
  }
  v9 = *(a1 + 776);
  *(a1 + 768) = 0;
  if ( v9 )
  {
    DynamicTextFieldWrapper::~DynamicTextFieldWrapper(v9);
    ___ZdlPv(v9);
  }
  v10 = *(a1 + 752);
  *(a1 + 776) = 0;
  if ( v10 )
  {
    DynamicTextFieldWrapper::~DynamicTextFieldWrapper(v10);
    ___ZdlPv(v10);
  }
  v11 = *(a1 + 744);
  *(a1 + 752) = 0;
  if ( v11 )
  {
    DynamicTextFieldWrapper::~DynamicTextFieldWrapper(v11);
    ___ZdlPv(v11);
  }
  v12 = *(a1 + 784);
  *(a1 + 744) = 0;
  if ( v12 )
  {
    DynamicTextFieldWrapper::~DynamicTextFieldWrapper(v12);
    ___ZdlPv(v12);
  }
  v13 = *(a1 + 192);
  *(a1 + 784) = 0;
  if ( v13 )
    (*(*v13 + 8LL))(v13);
  v14 = *(a1 + 200);
  *(a1 + 192) = 0;
  if ( v14 )
    (*(*v14 + 8LL))(v14);
  v15 = *(a1 + 208);
  *(a1 + 200) = 0;
  if ( v15 )
  {
    (*(*v15 + 56LL))(v15);
    v16 = *(a1 + 208);
    if ( v16 )
      (*(*v16 + 8LL))(v16);
    *(a1 + 208) = 0;
  }
  v17 = *(a1 + 752);
  if ( v17 )
  {
    DynamicTextFieldWrapper::~DynamicTextFieldWrapper(*(a1 + 752));
    ___ZdlPv(v17);
  }
  v18 = *(a1 + 664);
  *(a1 + 752) = 0;
  if ( v18 )
    (*(*v18 + 8LL))(v18);
  v19 = *(a1 + 672);
  *(a1 + 664) = 0;
  if ( v19 )
    (*(*v19 + 8LL))(v19);
  v20 = *(a1 + 688);
  *(a1 + 672) = 0;
  if ( v20 )
    (*(*v20 + 8LL))(v20);
  v21 = *(a1 + 328);
  *(a1 + 688) = 0;
  if ( v21 )
    (*(*v21 + 8LL))(v21);
  v22 = *(a1 + 336);
  *(a1 + 328) = 0;
  if ( v22 )
    (*(*v22 + 8LL))(v22);
  v23 = *(a1 + 344);
  *(a1 + 336) = 0;
  if ( v23 )
    (*(*v23 + 8LL))(v23);
  v24 = *(a1 + 360);
  *(a1 + 344) = 0;
  if ( v24 )
  {
    MovieClip::~MovieClip(v24);
    ___ZdlPv(v24);
  }
  v25 = *(a1 + 368);
  *(a1 + 360) = 0;
  if ( v25 )
  {
    MovieClip::~MovieClip(v25);
    ___ZdlPv(v25);
  }
  v26 = *(a1 + 472);
  *(a1 + 368) = 0;
  if ( v26 )
    (*(*v26 + 8LL))(v26);
  v27 = *(a1 + 480);
  *(a1 + 472) = 0;
  if ( v27 )
    (*(*v27 + 8LL))(v27);
  v28 = *(a1 + 456);
  *(a1 + 480) = 0;
  if ( v28 )
    (*(*v28 + 8LL))(v28);
  v29 = *(a1 + 464);
  *(a1 + 456) = 0;
  if ( v29 )
    (*(*v29 + 8LL))(v29);
  v30 = *(a1 + 632);
  *(a1 + 464) = 0;
  if ( v30 )
    ___ZdlPv(v30);
  v31 = *(a1 + 384);
  *(a1 + 632) = 0;
  if ( v31 )
  {
    ProfileButton::~ProfileButton(v31);
    ___ZdlPv(v31);
  }
  v32 = *(a1 + 392);
  *(a1 + 384) = 0;
  if ( v32 )
  {
    TrophyRoadButton::~TrophyRoadButton(v32);
    ___ZdlPv(v32);
  }
  v33 = *(a1 + 400);
  *(a1 + 392) = 0;
  if ( v33 )
  {
    BrawlPassButton::~BrawlPassButton(v33);
    ___ZdlPv(v33);
  }
  v34 = *(a1 + 600);
  *(a1 + 400) = 0;
  if ( v34 )
    (*(*v34 + 8LL))(v34);
  v35 = *(a1 + 608);
  *(a1 + 600) = 0;
  if ( v35 )
    (*(*v35 + 8LL))(v35);
  v36 = *(a1 + 296);
  v37 = *(a1 + 304);
  *(a1 + 608) = 0;
  v38 = v37 - v36;
  v39 = (v37 - v36) >> 3;
  if ( v39 >= 1 )
  {
    v40 = 0;
    while ( v39 > v40 )
    {
      v41 = *(v36 + 8 * v40);
      if ( v41 )
      {
        TopResourceButton::~TopResourceButton(*(v36 + 8 * v40));
        ___ZdlPv(v41);
        v36 = *(a1 + 296);
        v37 = *(a1 + 304);
      }
      if ( v40 >= (v37 - v36) >> 3 )
        break;
      *(v36 + 8 * v40) = 0;
      v36 = *(a1 + 296);
      v37 = *(a1 + 304);
      ++v40;
      v38 = v37 - v36;
      v39 = (v37 - v36) >> 3;
      if ( v40 >= ((v37 - v36) >> 3) )
        goto LABEL_73;
    }
LABEL_118:
    __abort();
  }
LABEL_73:
  if ( v38 )
    *(a1 + 304) = v36;
  v42 = *(a1 + 272);
  v43 = *(a1 + 280);
  v44 = v43 - v42;
  v45 = (v43 - v42) >> 3;
  if ( v45 >= 1 )
  {
    v46 = 0;
    while ( v45 > v46 )
    {
      v47 = *(v42 + 8 * v46);
      if ( v47 )
      {
        (*(*v47 + 8LL))(v47);
        v42 = *(a1 + 272);
        v43 = *(a1 + 280);
      }
      if ( v46 >= (v43 - v42) >> 3 )
        break;
      *(v42 + 8 * v46) = 0;
      v42 = *(a1 + 272);
      v43 = *(a1 + 280);
      ++v46;
      v44 = v43 - v42;
      v45 = (v43 - v42) >> 3;
      if ( v46 >= ((v43 - v42) >> 3) )
        goto LABEL_82;
    }
    goto LABEL_118;
  }
LABEL_82:
  if ( v44 )
    *(a1 + 280) = v42;
  v48 = *(a1 + 248);
  v49 = *(a1 + 256);
  v50 = v49 - v48;
  v51 = (v49 - v48) >> 3;
  if ( v51 >= 1 )
  {
    v52 = 0;
    while ( v51 > v52 )
    {
      v53 = *(v48 + 8 * v52);
      if ( v53 )
      {
        MovieClip::~MovieClip(*(v48 + 8 * v52));
        ___ZdlPv(v53);
        v48 = *(a1 + 248);
        v49 = *(a1 + 256);
      }
      if ( v52 >= (v49 - v48) >> 3 )
        break;
      *(v48 + 8 * v52) = 0;
      v48 = *(a1 + 248);
      v49 = *(a1 + 256);
      ++v52;
      v50 = v49 - v48;
      v51 = (v49 - v48) >> 3;
      if ( v52 >= ((v49 - v48) >> 3) )
        goto LABEL_91;
    }
    goto LABEL_118;
  }
LABEL_91:
  if ( v50 )
    *(a1 + 256) = v48;
  v54 = *(a1 + 352);
  if ( v54 )
  {
    TeamMemberEntry::destruct(v54);
    v55 = *(a1 + 352);
    if ( v55 )
      ___ZdlPv(v55);
    *(a1 + 352) = 0;
  }
  v56 = *(a1 + 824);
  v57 = (a1 + 824);
  if ( v56 )
  {
    DisplayObject::removeFromParent(v56);
    if ( *v57 )
      (*(**v57 + 8LL))(*v57);
    *v57 = 0;
  }
  v58 = *(a1 + 832);
  if ( v58 )
  {
    DisplayObject::removeFromParent(v58);
    v59 = *(a1 + 832);
    if ( v59 )
      (*(*v59 + 8LL))(v59);
    *(a1 + 832) = 0;
  }
  v60 = *(a1 + 584);
  if ( v60 )
    ___ZdlPv(v60);
  v61 = *(a1 + 904);
  v62 = (a1 + 360);
  v63 = (a1 + 456);
  *(a1 + 584) = 0;
  if ( v61 )
  {
    ChronosResourceHelper::~ChronosResourceHelper(v61);
    ___ZdlPv(v61);
    v63 = (a1 + 456);
    v62 = (a1 + 360);
  }
  *(a1 + 232) = 0;
  *(a1 + 208) = 0;
  *(a1 + 192) = 0u;
  *(a1 + 236) = 0xFFFFFFFFLL;
  *(a1 + 244) = 0;
  *(a1 + 320) = 0u;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0;
  *(a1 + 448) = 0;
  *(a1 + 416) = 0u;
  *(a1 + 432) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 580) = 0u;
  *(a1 + 552) = 0u;
  *(a1 + 568) = 0u;
  *(a1 + 520) = 0u;
  *(a1 + 536) = 0u;
  *(a1 + 488) = 0u;
  *(a1 + 504) = 0u;
  *(a1 + 616) = 0u;
  *(a1 + 632) = 0u;
  *(a1 + 600) = 0u;
  *(a1 + 688) = 0;
  *(a1 + 672) = 0u;
  *(a1 + 712) = 0xFFFFFFFFLL;
  *(a1 + 720) = 0xFFFFFFFFLL;
  *(a1 + 728) = -1;
  *(a1 + 732) = 0;
  *(a1 + 376) = -3229614080LL;
  *v63 = 0u;
  v63[1] = 0u;
  *(a1 + 804) = 0u;
  *(a1 + 776) = 0u;
  *(a1 + 792) = 0u;
  *(a1 + 744) = 0u;
  *(a1 + 760) = 0u;
  *(a1 + 820) = -1;
  *(a1 + 648) = 0;
  *(a1 + 656) = 0;
  *(a1 + 664) = 0;
  *(a1 + 848) = 0;
  *(a1 + 856) = 0;
  *(a1 + 888) = 0;
  *v62 = 0u;
  *(a1 + 696) = 0u;
  *(a1 + 840) = 0;
  *v57 = 0u;
  *(a1 + 878) = 0;
  *(a1 + 864) = 0u;
  v64 = *(a1 + 296);
  *(a1 + 912) = 0;
  *(a1 + 896) = 0u;
  if ( v64 )
  {
    *(a1 + 304) = v64;
    ___ZdlPv(v64);
  }
  v65 = *(a1 + 272);
  if ( v65 )
  {
    *(a1 + 280) = v65;
    ___ZdlPv(v65);
  }
  v66 = *(a1 + 248);
  if ( v66 )
  {
    *(a1 + 256) = v66;
    ___ZdlPv(v66);
  }
  v67 = *(a1 + 216);
  if ( v67 )
    ___ZdaPv(v67);
  *(a1 + 216) = 0;
  *(a1 + 224) = 0;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D5DD38: using guessed type void (__fastcall *off_D5DD38[2])(HomePage *__hidden this);
// D5DEC8: using guessed type __int64 (__fastcall *off_D5DEC8)(GUIContainer *__hidden this);
// D5DEE8: using guessed type __int64 (__fastcall *off_D5DEE8)(HomePage *__hidden this, const LogicMilestone *);

//----- (0000000000940064) ----------------------------------------------------
__int64 HomePage::getTeamDifficulty()
{
  __int64 *v0; // x19

  v0 = TeamManager::sm_pInstance;
  if ( TeamManager::sm_pInstance )
  {
    if ( *TeamManager::sm_pInstance )
      return TeamEntry::getLowestDifficultyLevel(*v0);
  }
  else
  {
    v0 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v0);
    TeamManager::sm_pInstance = v0;
    if ( *v0 )
      return TeamEntry::getLowestDifficultyLevel(*v0);
  }
  return 0;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (0000000000954E24) ----------------------------------------------------
void __fastcall HomePage::displayEventList(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 TopPopup; // x0
  __int64 v6; // x19

  HomePage::deleteAllPages(a1);
  HomePageGuide::refresh();
  HomePage::refreshSelectedEvent(a1);
  HomePage::updateVisibleItems(a1);
  HomeMode::getInstance();
  if ( *(HomeMode::getPlayerAvatar() + 200) <= 1 )
  {
    Instance = GameMain::getInstance();
    if ( !GameMain::isNativeDialogOfTypeVisible(Instance, 41) )
    {
      v3 = ___Znwm(0x110u);
      MainPage::MainPage(v3, a1);
      *(a1 + 200) = v3;
      Sprite::addChildAt(a1, v3, 1);
    }
  }
  v4 = GUI::getInstance();
  TopPopup = GUI::getTopPopup(v4);
  if ( TopPopup )
  {
    v6 = TopPopup;
    if ( (*(*TopPopup + 376LL))(TopPopup) == 34 )
      SelectLocationPopup::refresh(v6, 0);
  }
}

//----- (0000000000955E88) ----------------------------------------------------
__int64 __fastcall HomePage::addPlayerButton(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 MovieClipByName; // x0
  int v6; // w22
  __int64 v7; // x23
  __int64 v8; // x21
  unsigned __int64 v9; // x8
  __int64 *v10; // x9
  _BYTE *v11; // x23
  signed __int64 v12; // x24
  __int64 v13; // x26
  __int64 v14; // x8
  unsigned __int64 v15; // x8
  unsigned __int64 v16; // x27
  char *v17; // x25
  __int64 *v18; // x28
  _QWORD *v19; // x28

  MovieClipByName = MovieClip::getMovieClipByName(a2, a3);
  v6 = *(MovieClipByName + 56);
  v7 = MovieClipByName;
  v8 = ___Znwm(0x188u);
  RotateHeroButton::RotateHeroButton(v8, v7);
  v10 = a1[35];
  v9 = a1[36];
  if ( v10 < v9 )
  {
    *v10 = v8;
    a1[35] = v10 + 1;
    goto LABEL_17;
  }
  v11 = a1[34];
  v12 = v10 - v11;
  v13 = (v10 - v11) >> 3;
  if ( (v13 + 1) >> 61 )
LABEL_10:
    __abort();
  v14 = v9 - v11;
  if ( (v14 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v16 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v15 = v14 >> 2;
    if ( v15 >= v13 + 1 )
      v16 = v15;
    else
      v16 = v13 + 1;
    if ( !v16 )
    {
      v17 = 0;
      goto LABEL_13;
    }
    if ( v16 >> 61 )
      goto LABEL_10;
  }
  v17 = ___Znwm(8 * v16);
LABEL_13:
  v18 = &v17[8 * v13];
  *v18 = v8;
  v19 = v18 + 1;
  if ( v12 >= 1 )
    __memcpy(v17, v11, v12);
  a1[34] = v17;
  a1[35] = v19;
  a1[36] = &v17[8 * v16];
  if ( v11 )
    ___ZdlPv(v11);
LABEL_17:
  Sprite::addChildAt(a2, v8, v6);
  CustomButton::setButtonListener(v8, (a1 + 12));
  return v8;
}

//----- (0000000000956C6C) ----------------------------------------------------
__int64 HomePage::getConf()
{
  __int64 Instance; // x0
  __int64 Home; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  return LogicClientHome::getConfData(Home);
}

//----- (000000000095AE70) ----------------------------------------------------
void __fastcall HomePage::refreshSelectedEventChampionshipChallenge(_QWORD *a1)
{
  __int64 v2; // x8
  bool v3; // w22
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x23
  __int64 v7; // x20
  __int64 MovieClipByName; // x0
  __int64 *v9; // x8
  __int64 *v10; // x9
  __int64 v11; // x22
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x20
  MovieClipHelper *TextFieldRecursive; // x0
  __int64 v16; // x8
  int v17; // w1
  __int64 ChronosScFile; // x0
  __int64 v19; // x19
  _BYTE v20[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v21[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v22[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v23[16]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v24; // [xsp+48h] [xbp-38h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = a1[70];
  if ( v2 )
    v3 = (*(v2 + 4) - 20) < 5;
  else
    v3 = 0;
  String::String(v23, "button_mode");
  v4 = a1[34];
  if ( a1[35] == v4 )
LABEL_8:
    __abort();
  v5 = 0;
  while ( 1 )
  {
    v6 = *(v4 + 8 * v5);
    if ( String::equals(v6 + 304, v23) )
      break;
    v4 = a1[34];
    if ( ++v5 >= ((a1[35] - v4) >> 3) )
      goto LABEL_8;
  }
  v7 = *(v6 + 96);
  String::~String(v23);
  MovieClipByName = MovieClip::getMovieClipByName(v7, "championship_challenge");
  if ( MovieClipByName )
    *(MovieClipByName + 8) = v3;
  String::String(v22, "event_container");
  v9 = a1[31];
  v10 = a1[32];
  if ( v10 != v9 )
  {
    v11 = 0;
    v12 = *v9;
    if ( *v9 )
      goto LABEL_17;
    while ( ++v11 < (v10 - v9) )
    {
      v12 = v9[v11];
      if ( v12 )
      {
LABEL_17:
        v13 = MovieClip::getMovieClipByName(v12, v22);
        if ( v13 )
        {
          v14 = v13;
          goto LABEL_20;
        }
        v9 = a1[31];
        v10 = a1[32];
      }
    }
  }
  v14 = 0;
LABEL_20:
  String::String(v21, "info_txt");
  TextFieldRecursive = MovieClipHelper::getTextFieldRecursive(v14, v21);
  v16 = a1[70];
  if ( v16 )
    v17 = *(v16 + 4);
  else
    v17 = -1;
  ChampionshipChallengePopup::setWinsForEvent(TextFieldRecursive, v17);
  String::~String(v21);
  String::~String(v22);
  ChronosScFile = ChampionshipChallengePopup::getChronosScFile();
  v19 = SessionStatics::sm_pInstance;
  if ( ChronosScFile )
  {
    String::operator=(SessionStatics::sm_pInstance + 40, ChronosScFile);
  }
  else
  {
    String::String(v20, &str_109_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8354);
    String::operator=(v19 + 40, v20);
    String::~String(v20);
  }
}
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;

//----- (000000000095D868) ----------------------------------------------------
__int64 __fastcall HomePage::createButtons(__int64 result)
{
  __int64 *v1; // x8
  __int64 *v2; // x9
  __int64 v3; // x19
  unsigned __int64 v4; // x22
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x8

  v1 = *(result + 248);
  v2 = *(result + 256);
  if ( v2 != v1 )
  {
    v3 = result;
    v4 = 0;
    v5 = result + 96;
    v6 = result + 272;
    result = *v1;
    if ( *v1 )
      goto LABEL_5;
    while ( ++v4 < v2 - v1 )
    {
      result = v1[v4];
      if ( result )
      {
LABEL_5:
        MovieClipHelper::autoAdjustChildTexts(result, 1, 0, 1);
        v7 = *(v3 + 248);
        if ( v4 >= (*(v3 + 256) - v7) >> 3 )
          __abort();
        result = MovieClipHelper::autoCreateButtons(*(v7 + 8 * v4), v5, v6);
        v1 = *(v3 + 248);
        v2 = *(v3 + 256);
      }
    }
  }
  return result;
}

//----- (000000000097A3E0) ----------------------------------------------------
void __fastcall HomePage::refreshOwnItem(__int64 a1, int a2)
{
  __int64 v2; // x19
  __int64 v4; // x1

  v2 = *(a1 + 328);
  v4 = HomePage::resolveItem(a1, a2, *(*(v2 + 216) + 16LL));
  HomePageTeamMember::refreshItem(v2, v4, a2);
}
