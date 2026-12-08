//
// Group: BattleLogItem
// Total functions: 18
//

//----- (000000000022D3B4) ----------------------------------------------------
__int64 __fastcall BattleLogItem::addBtn(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // x20
  __int64 TextFieldByName; // x21
  void *String; // x0

  v5 = DropGUIContainer::addGameButton(a1, a2, a3);
  TextFieldByName = MovieClip::getTextFieldByName(*(v5 + 96), "txt");
  String = StringTable::getString(a4);
  TextField::setText(TextFieldByName, String);
  MovieClip::gotoAndStopFrameIndex(*(v5 + 96), 0);
  return v5;
}

//----- (0000000000241AA8) ----------------------------------------------------
__int64 *__fastcall BattleLogItem::buttonClicked(__int64 *result, __int64 a2)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v5; // x22
  AllianceManager *v6; // x21
  __int64 v7; // x24
  __int64 v8; // x8
  __int64 **v9; // x8
  __int64 v10; // x8

  v2 = result;
  if ( result[29] == a2 )
  {
    v8 = result[24];
    if ( v8 )
    {
      v9 = *(v8 + 8);
      if ( v9 )
      {
        v10 = **v9;
        if ( v10 )
        {
          if ( *(v10 + 112) )
            return BattleLogPopup::openMapContextMenu(result[23], result);
        }
      }
    }
  }
  else
  {
    v3 = result[25];
    if ( *(v3 + 12) >= 1 )
    {
      v5 = 0;
      do
      {
        if ( *(*v3 + 8 * v5) == a2 )
        {
          v6 = AllianceManager::sm_pInstance;
          v7 = *(**(v2[24] + 8) + 8 * v5);
          if ( !AllianceManager::sm_pInstance )
          {
            v6 = ___Znwm(0xB0u);
            AllianceManager::AllianceManager(v6);
            AllianceManager::sm_pInstance = v6;
          }
          result = AllianceManager::doStartReplay(v6, *(v7 + 48), *(v7 + 56));
          v3 = v2[25];
        }
        ++v5;
      }
      while ( v5 < *(v3 + 12) );
    }
  }
  return result;
}
// 411868: using guessed type _QWORD AllianceManager::doStartReplay(AllianceManager *__hidden this, __int64, __int64);
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (0000000000245514) ----------------------------------------------------
void __fastcall BattleLogItem::refreshTime(_QWORD **a1, char a2)
{
  unsigned __int64 v4; // x21
  unsigned __int64 NativeTime; // x0
  int v6; // w21
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x22
  void *String; // x23
  int v10; // w8
  __int64 v11; // x20
  char *v12; // x0
  void *v13; // x0
  __int64 v14; // x8
  __int64 i; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x27
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x26
  __int64 **v22; // x8
  __int64 *v23; // x9
  __int64 v24; // x10
  __int64 v25; // x0
  __int64 v26; // x9
  int v27; // w10
  __int64 v28; // x0
  _DWORD *v29; // x8
  __int64 RankedRankDataByRank; // x0
  __int64 v31; // x26
  void *v32; // x28
  void *TID; // x0
  void *v34; // x2
  __int64 v35; // x0
  bool isRanked; // w28
  __int64 **v37; // x8
  __int64 v38; // x26
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  int v41; // w8
  int v42; // w9
  void *v43; // x26
  void *v44; // x26
  void *v45; // x26
  int v46; // [xsp+0h] [xbp-150h]
  char v47; // [xsp+4h] [xbp-14Ch]
  _QWORD v48[2]; // [xsp+10h] [xbp-140h] BYREF
  _BYTE v49[16]; // [xsp+20h] [xbp-130h] BYREF
  _BYTE v50[16]; // [xsp+30h] [xbp-120h] BYREF
  _QWORD v51[2]; // [xsp+40h] [xbp-110h] BYREF
  _BYTE v52[16]; // [xsp+50h] [xbp-100h] BYREF
  _BYTE v53[16]; // [xsp+60h] [xbp-F0h] BYREF
  _QWORD v54[2]; // [xsp+70h] [xbp-E0h] BYREF
  _BYTE v55[16]; // [xsp+80h] [xbp-D0h] BYREF
  _BYTE v56[16]; // [xsp+90h] [xbp-C0h] BYREF
  _BYTE v57[16]; // [xsp+A0h] [xbp-B0h] BYREF
  _BYTE v58[16]; // [xsp+B0h] [xbp-A0h] BYREF
  int v59[4]; // [xsp+C0h] [xbp-90h] BYREF
  _BYTE v60[16]; // [xsp+D0h] [xbp-80h] BYREF
  _BYTE v61[16]; // [xsp+E0h] [xbp-70h] BYREF
  __int64 v62; // [xsp+F0h] [xbp-60h]

  v62 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *a1[24];
  NativeTime = xTimer::getNativeTime();
  v6 = *(**a1[24][1] + 36LL) + (xTimer::getPassedTimeMs(v4, NativeTime) * 0.001);
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "time_txt");
  String = StringTable::getString("TID_BATTLE_LOG_AGE");
  String::String(v60, "<TIME>");
  TimeUtil::getTimeString(v6, 1, 0, v59);
  String::replace(String, v60, v59, v61);
  TextField::setText(TextFieldByName, v61);
  String::~String(v61);
  String::~String(v59);
  String::~String(v60);
  v10 = *(a1[24][1] + 12LL);
  if ( v10 >= 1 )
  {
    v11 = 0;
    v47 = a2;
    if ( v10 != 1 )
      goto LABEL_9;
LABEL_8:
    for ( i = a1; ; i = *(*a1[26] + 8 * v11) )
    {
      v16 = GUIContainer::getMovieClip(i);
      v17 = MovieClip::getTextFieldByName(v16, "no_replay_txt");
      *(v17 + 8) = 1;
      v18 = v17;
      *(*(*a1[25] + 8 * v11) + 8LL) = 0;
      Instance = HomeMode::getInstance();
      Home = LogicHomeMode::getHome(*(Instance + 48));
      ConfData = LogicClientHome::getConfData(Home);
      if ( LogicConfData::getIntValue(ConfData, 10019) != 1 )
      {
        v12 = "TID_BATTLE_LOG_REPLAY_INFO_REPLAYS_DISABLED";
        goto LABEL_5;
      }
      if ( v6 > LogicConfData::getIntValue(ConfData, 10022) )
        goto LABEL_12;
      v22 = a1[24][1];
      v23 = *v22;
      v24 = (*v22)[v11];
      if ( (*(v24 + 40) & 0x80000000) != 0 || !*(v24 + 68) )
      {
        v26 = *v23;
        v27 = *(v26 + 40);
        if ( v27 < 0 )
        {
          switch ( v27 )
          {
            case -5:
              goto LABEL_12;
            case -3:
              if ( v22 )
                v28 = v26;
              else
                v28 = 0;
              if ( !BattleLogEntry::isRanked(v28) )
              {
                v45 = StringTable::getString("TID_BATTLE_LOG_REPLAY_INFO_NO_REPLAY_TOO_LOW_TROPHIES");
                String::String(v55, "<NUM>");
                String::format(v54, "%i", v46);
                String::replace(v45, v55, v54, v56);
                TextField::setText(v18, v56);
                String::~String(v56);
                String::~String(v54);
                String::~String(v55);
                goto LABEL_6;
              }
              v29 = a1[24][1];
              if ( v11 != v29[3] - 1 )
                goto LABEL_6;
              RankedRankDataByRank = LogicDataTables::getRankedRankDataByRank(*(**v29 + 72LL));
              if ( RankedRankDataByRank )
              {
                v31 = RankedRankDataByRank;
                v32 = StringTable::getString("TID_BATTLE_LOG_REPLAY_INFO_REPLAYS_RANKED");
                String::String(v57, "<RANK>");
                TID = LogicData::getTID(v31);
                v34 = StringTable::getString(TID);
                v35 = v32;
                a2 = v47;
                String::replace(v35, v57, v34, v58);
                TextField::setText(v18, v58);
                String::~String(v58);
                String::~String(v57);
                goto LABEL_6;
              }
              break;
            case -2:
              v12 = "TID_BATTLE_LOG_REPLAY_INFO_NO_REPLAY_AVAILABLE";
              goto LABEL_5;
            default:
              break;
          }
LABEL_20:
          v12 = "TID_BATTLE_LOG_REPLAY_INFO_NO_REPLAY_SERVER_ERROR";
        }
        else
        {
          if ( *(v26 + 68) )
            goto LABEL_20;
LABEL_12:
          v12 = "TID_BATTLE_LOG_REPLAY_INFO_REPLAY_EXPIRED";
        }
LABEL_5:
        v13 = StringTable::getString(v12);
        TextField::setText(v18, v13);
        goto LABEL_6;
      }
      if ( (a2 & 1) != 0 )
      {
        if ( v22 )
          v25 = *v23;
        else
          v25 = 0;
        isRanked = BattleLogEntry::isRanked(v25);
        v37 = a1[24][1];
        if ( v37 )
          v38 = **v37;
        else
          v38 = 0;
        HomeMode::getInstance();
        PlayerAvatar = HomeMode::getPlayerAvatar();
        Id = LogicClientAvatar::getId(PlayerAvatar);
        v41 = *(BattleLogEntry::findHumanPlayerById(v38, Id) + 32);
        v42 = *(**a1[24][1] + 72LL);
        if ( isRanked )
        {
          a2 = v47;
          if ( v41 < v42 )
          {
            v43 = StringTable::getString("TID_BATTLE_LOG_REPLAY_INFO_REPLAYS_RANKED");
            String::String(v52, "<RANK>");
            String::format(v51, "%i", v46);
            String::replace(v43, v52, v51, v53);
            TextField::setText(v18, v53);
            String::~String(v53);
            String::~String(v51);
            String::~String(v52);
            goto LABEL_6;
          }
        }
        else
        {
          a2 = v47;
          if ( v41 < v42 )
          {
            v44 = StringTable::getString("TID_BATTLE_LOG_REPLAY_INFO_NO_REPLAY_TOO_LOW_TROPHIES");
            String::String(v49, "<NUM>");
            String::format(v48, "%i", v46);
            String::replace(v44, v49, v48, v50);
            TextField::setText(v18, v50);
            String::~String(v50);
            String::~String(v48);
            String::~String(v49);
            goto LABEL_6;
          }
        }
      }
      *(v18 + 8) = 0;
      *(*(*a1[25] + 8 * v11) + 8LL) = 1;
LABEL_6:
      ++v11;
      v14 = *(a1[24][1] + 12LL);
      if ( v11 >= v14 )
        return;
      if ( v14 == 1 )
        goto LABEL_8;
LABEL_9:
      ;
    }
  }
}
// 2457EC: variable 'v47' is possibly undefined
// 2458C4: variable 'v46' is possibly undefined

//----- (00000000002E5DCC) ----------------------------------------------------
void __fastcall BattleLogItem::update(_QWORD **a1)
{
  BattleLogItem::refreshTime(a1, 0);
}

//----- (0000000000329AF8) ----------------------------------------------------
__int64 __fastcall BattleLogItem::getRankBasedResult(__int64 a1, int a2, int a3, int a4)
{
  unsigned int v4; // w8

  if ( a2 > a4 )
    v4 = 1;
  else
    v4 = 2;
  if ( a2 >= a3 )
    return v4;
  else
    return 0;
}

//----- (00000000003AF444) ----------------------------------------------------
// Alternative name is '_ZN13BattleLogItemC1EP14BattleLogPopupP21BattleLogEntryWrapper'
void __fastcall BattleLogItem::BattleLogItem(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // x0
  _QWORD *v7; // x0
  __int64 v8; // x21
  _QWORD *v9; // x20
  unsigned __int64 v10; // x8
  __int64 v11; // x0
  _QWORD *v12; // x0
  unsigned __int64 v13; // x8
  _QWORD *v14; // x20
  __int64 v15; // x0
  __int64 v16; // x25
  __int64 MovieClip; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 **v20; // x8
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x21
  void *v25; // x22
  _BYTE *v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x22
  void *v30; // x0
  __int64 **v31; // x8
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 **v34; // x8
  __int64 v35; // x21
  __int64 v36; // x0
  int v37; // w20
  __int64 v38; // x0
  __int64 v39; // x22
  void *v40; // x24
  _BYTE *v41; // x21
  _QWORD *v42; // x0
  __int64 v43; // x0
  __int64 *v44; // x11
  __int64 v45; // x9
  __int64 v46; // x12
  __int64 v47; // x10
  int v48; // w8
  int v49; // w11
  int v50; // w13
  __int64 v51; // x0
  _DWORD *v52; // x0
  __int64 **v53; // x8
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 **v56; // x8
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 **v59; // x8
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 **v62; // x8
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 **v65; // x8
  __int64 v66; // x0
  __int64 v67; // x0
  __int64 **v68; // x8
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 **v71; // x8
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 **v74; // x8
  __int64 v75; // x0
  __int64 v76; // x0
  __int64 **v77; // x8
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 **v80; // x8
  __int64 v81; // x0
  int v82; // w1
  int v83; // w2
  __int64 v84; // x0
  __int64 **v85; // x8
  __int64 v86; // x0
  __int64 v87; // x0
  _DWORD *v88; // x0
  __int64 **v89; // x8
  __int64 v90; // x0
  void *v91; // x24
  void *v92; // x0
  __int64 **v93; // x8
  __int64 v94; // x21
  __int64 v95; // x0
  _DWORD *v96; // x0
  __int64 v97; // x0
  __int64 v98; // x0
  __int64 v99; // x2
  __int64 v100; // x1
  __int64 v101; // x0
  __int64 TextFieldByName; // x22
  void *String; // x0
  __int64 **v104; // x8
  __int64 v105; // x21
  __int64 v106; // x0
  __int64 **v107; // x8
  __int64 v108; // x0
  __int64 TeamMemberForRank; // x0
  __int64 **v110; // x8
  __int64 v111; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  __int64 HumanPlayerById; // x0
  __int64 OwnTeamMemberPlayerEntry; // x0
  __int64 v116; // x0
  __int64 **v117; // x8
  __int64 v118; // x21
  __int64 v119; // x0
  __int64 **v120; // x8
  __int64 v121; // x0
  __int64 v122; // x0
  __int64 **v123; // x8
  __int64 v124; // x0
  __int64 v125; // x0
  _DWORD *v126; // x0
  __int64 v127; // x0
  _QWORD **v128; // x8
  __int64 TeamMember; // x2
  __int64 v130; // x0
  __int64 **v131; // x8
  __int64 v132; // x0
  __int64 v133; // x0
  __int64 **v134; // x8
  __int64 v135; // x0
  __int64 **v136; // x8
  __int64 v137; // x21
  __int64 v138; // x0
  __int64 **v139; // x8
  __int64 v140; // x0
  __int64 v141; // x0
  __int64 **v142; // x8
  __int64 v143; // x0
  __int64 v144; // x0
  _DWORD *v145; // x0
  __int64 v146; // x0
  _QWORD **v147; // x8
  __int64 v148; // x2
  __int64 v149; // x0
  __int64 v150; // x0
  __int64 v151; // x21
  void *v152; // x0
  __int64 v153; // x0
  __int64 **v154; // x8
  __int64 v155; // x0
  __int64 **v156; // x8
  __int64 v157; // x21
  __int64 v158; // x0
  __int64 **v159; // x8
  __int64 v160; // x0
  __int64 v161; // x0
  _DWORD *v162; // x0
  __int64 v163; // x0
  _QWORD **v164; // x8
  __int64 v165; // x2
  __int64 v166; // x0
  __int64 **v167; // x8
  __int64 v168; // x0
  __int64 v169; // x0
  __int64 v170; // x21
  void *v171; // x0
  __int64 v172; // x21
  __int64 MovieClipByName; // x20
  float v174; // s8
  float v175; // s10
  float v176; // s8
  float v177; // s0
  __int64 v178; // x8
  float v179; // s9
  __int64 v180; // x27
  __int64 *v181; // x8
  __int64 v182; // x20
  __int64 v183; // x24
  __int64 v184; // x25
  void *v185; // x26
  __int64 v186; // x0
  __int64 v187; // x25
  void *v188; // x0
  __int64 v189; // x25
  __int64 v190; // x26
  int v191; // w28
  int v192; // w20
  __int64 v193; // x0
  unsigned __int64 v194; // x0
  __int64 *v195; // x8
  __int64 v196; // x9
  unsigned __int64 v197; // x25
  __int64 v198; // x11
  int v199; // w9
  _QWORD *v200; // x10
  __int64 v201; // x9
  bool v202; // cc
  __int64 v203; // x10
  _OWORD *v204; // x14
  __int64 *v205; // x13
  __int128 *v206; // x8
  __int64 v207; // x15
  __int128 v208; // q0
  __int128 v209; // q1
  __int64 v210; // t1
  float32x4_t *v211; // x21
  long double Height; // q0
  __int64 v213; // x0
  __int64 v214; // x21
  float v215; // s0
  __int64 v216; // x0
  __int64 **v217; // x8
  __int64 v218; // x0
  __int64 v219; // x0
  __int64 **v220; // x8
  __int64 v221; // x0
  __int64 v222; // x0
  __int64 v223; // x21
  __int64 v224; // x0
  __int64 v225; // x0
  int v226; // w21
  __int64 v227; // x22
  __int64 v228; // x23
  __int64 v229; // x21
  __int64 v230; // x22
  void *v231; // x0
  int v232; // w24
  int v233; // w20
  __int64 v234; // x0
  unsigned __int64 v235; // x0
  __int64 *v236; // x8
  __int64 v237; // x9
  unsigned __int64 v238; // x22
  __int64 v239; // x11
  int v240; // w9
  _QWORD *v241; // x10
  __int64 v242; // x26
  __int64 *v243; // x8
  __int64 v244; // x28
  __int64 v245; // x24
  __int64 v246; // x24
  __int64 v247; // x25
  void *v248; // x0
  int v249; // w20
  int v250; // w27
  __int64 v251; // x0
  unsigned __int64 v252; // x0
  __int64 *v253; // x8
  __int64 v254; // x9
  unsigned __int64 v255; // x25
  __int64 v256; // x11
  int v257; // w9
  _QWORD *v258; // x10
  __int64 v259; // x9
  __int64 v260; // x10
  _OWORD *v261; // x14
  __int64 *v262; // x13
  __int128 *v263; // x8
  __int64 v264; // x15
  __int128 v265; // q0
  __int128 v266; // q1
  __int64 v267; // t1
  int v268; // w22
  __int64 v269; // x0
  __int64 v270; // x21
  __int64 v271; // x9
  __int64 v272; // x10
  _OWORD *v273; // x14
  __int64 *v274; // x13
  __int128 *v275; // x8
  __int64 v276; // x15
  __int128 v277; // q0
  __int128 v278; // q1
  __int64 v279; // t1
  __int64 *v280; // x8
  int GameModeVariation; // w21
  _QWORD *v282; // x22
  _DWORD *GameModeIconName; // x0
  __int64 v284; // x23
  __int64 v285; // x22
  __int64 v286; // x22
  __int64 v287; // x23
  __int64 v288; // x0
  void *v289; // x23
  __int64 v290; // x0
  __int64 v291; // x22
  __int64 v292; // x0
  __int64 v293; // x23
  void *v294; // x0
  __int64 GameModeVariationData; // x0
  _DWORD *Color; // x0
  int v297; // w0
  __int64 v298; // x8
  __int64 **v299; // x8
  __int64 v300; // x8
  int v301; // w0
  __int64 ChallengeByType; // x21
  __int64 v303; // x0
  __int64 v304; // x0
  __int64 v305; // x22
  __int64 v306; // x23
  __int64 v307; // x22
  char v308; // w8
  __int64 v309; // x23
  char *v310; // x0
  void *v311; // x0
  __int64 v312; // x22
  void *TID; // x0
  char *v314; // x1
  void *v315; // x0
  __int64 v316; // x0
  int v317; // [xsp+0h] [xbp-2C0h]
  const char *v318; // [xsp+0h] [xbp-2C0h]
  __int64 v319; // [xsp+8h] [xbp-2B8h]
  __int64 v320; // [xsp+10h] [xbp-2B0h]
  __int64 v321; // [xsp+18h] [xbp-2A8h]
  __int64 v322; // [xsp+28h] [xbp-298h]
  int v323[4]; // [xsp+30h] [xbp-290h] BYREF
  _QWORD v324[2]; // [xsp+40h] [xbp-280h] BYREF
  _BYTE v325[16]; // [xsp+50h] [xbp-270h] BYREF
  _DWORD v326[4]; // [xsp+60h] [xbp-260h] BYREF
  _BYTE v327[16]; // [xsp+70h] [xbp-250h] BYREF
  _BYTE v328[16]; // [xsp+80h] [xbp-240h] BYREF
  _BYTE v329[16]; // [xsp+90h] [xbp-230h] BYREF
  _BYTE v330[16]; // [xsp+A0h] [xbp-220h] BYREF
  _BYTE v331[16]; // [xsp+B0h] [xbp-210h] BYREF
  _BYTE v332[16]; // [xsp+C0h] [xbp-200h] BYREF
  _QWORD v333[2]; // [xsp+D0h] [xbp-1F0h] BYREF
  _QWORD v334[2]; // [xsp+E0h] [xbp-1E0h] BYREF
  _QWORD v335[2]; // [xsp+F0h] [xbp-1D0h] BYREF
  _QWORD v336[2]; // [xsp+100h] [xbp-1C0h] BYREF
  _BYTE v337[16]; // [xsp+110h] [xbp-1B0h] BYREF
  _BYTE v338[16]; // [xsp+120h] [xbp-1A0h] BYREF
  _QWORD v339[2]; // [xsp+130h] [xbp-190h] BYREF
  _BYTE v340[4]; // [xsp+140h] [xbp-180h] BYREF
  _QWORD v341[2]; // [xsp+150h] [xbp-170h] BYREF
  _BYTE v342[16]; // [xsp+160h] [xbp-160h] BYREF
  _BYTE v343[16]; // [xsp+170h] [xbp-150h] BYREF
  int v344[4]; // [xsp+180h] [xbp-140h] BYREF
  _BYTE v345[16]; // [xsp+190h] [xbp-130h] BYREF
  _BYTE v346[16]; // [xsp+1A0h] [xbp-120h] BYREF
  int v347[4]; // [xsp+1B0h] [xbp-110h] BYREF
  _QWORD v348[2]; // [xsp+1C0h] [xbp-100h] BYREF
  _QWORD v349[2]; // [xsp+1D0h] [xbp-F0h] BYREF
  _BYTE v350[16]; // [xsp+1E0h] [xbp-E0h] BYREF
  _BYTE v351[16]; // [xsp+1F0h] [xbp-D0h] BYREF
  _BYTE v352[16]; // [xsp+200h] [xbp-C0h] BYREF
  _BYTE v353[16]; // [xsp+210h] [xbp-B0h] BYREF
  int v354[4]; // [xsp+220h] [xbp-A0h] BYREF
  _QWORD v355[4]; // [xsp+230h] [xbp-90h] BYREF

  v355[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DropGUIContainer::DropGUIContainer(a1);
  *a1 = off_D28468;
  a1[28] = 0;
  a1[29] = 0;
  a1[12] = &off_D285F0;
  a1[23] = a2;
  a1[24] = a3;
  v6 = ___Znwm(0x10u);
  *v6 = 0;
  v6[1] = 0;
  a1[27] = v6;
  v7 = ___Znwm(0x10u);
  v8 = *(a3 + 8);
  v9 = v7;
  v10 = *(v8 + 12);
  *v7 = 0;
  v7[1] = 0;
  *(v7 + 2) = v10;
  if ( v10 >> 61 )
    v11 = -1;
  else
    v11 = 8 * v10;
  *v9 = ___Znam(v11);
  a1[25] = v9;
  v12 = ___Znwm(0x10u);
  v13 = *(v8 + 12);
  v14 = v12;
  *v12 = 0;
  v12[1] = 0;
  *(v12 + 2) = v13;
  if ( v13 >> 61 )
    v15 = -1;
  else
    v15 = 8 * v13;
  *v14 = ___Znam(v15);
  a1[26] = v14;
  if ( v8 )
    v16 = **v8;
  else
    v16 = 0;
  v322 = v16;
  switch ( *(v16 + 4) )
  {
    case 1:
      if ( BattleLogEntry::isRanked(v16) && *(*(a1[24] + 8LL) + 12LL) >= 2 )
      {
        MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "battlelog_ranked_entry");
        (*(*a1 + 288LL))(a1, MovieClip);
        v18 = GUIContainer::getMovieClip(a1);
        if ( *(v16 + 152) )
          HomePage::setUpRankedModeElement(v18, *(v16 + 160) != 0);
        else
          HomePage::setUpRankedModeElement(v18, 0);
      }
      else
      {
        v43 = ResourceManager::getMovieClip("sc/ui.sc", "battlelog_tvst_entry");
        (*(*a1 + 288LL))(a1, v43);
      }
      v44 = *(a1[24] + 8LL);
      v45 = *(v44 + 3);
      if ( v45 >= 1 )
      {
        v46 = *v44;
        v47 = 0;
        v48 = 0;
        v49 = 0;
        do
        {
          v50 = *(*(v46 + 8 * v47) + 32LL);
          if ( v50 )
          {
            if ( v50 == 1 )
              ++v49;
          }
          else
          {
            ++v48;
          }
          ++v47;
        }
        while ( v47 < v45 );
      }
      v101 = GUIContainer::getMovieClip(a1);
      TextFieldByName = MovieClip::getTextFieldByName(v101, "result_txt");
      String::format(v355, "TID_BATTLE_LOG_TVST_RESULT_%i", v317);
      String = StringTable::getString(v355);
      TextField::setText(TextFieldByName, String);
      String::~String(v355);
      v104 = *(a1[24] + 8LL);
      if ( v104 )
        v105 = **v104;
      else
        v105 = 0;
      HomeMode::getInstance();
      PlayerAvatar = HomeMode::getPlayerAvatar();
      Id = LogicClientAvatar::getId(PlayerAvatar);
      HumanPlayerById = BattleLogEntry::findHumanPlayerById(v105, Id);
      BattleLogItem::addPlayer(a1, 1, HumanPlayerById);
      OwnTeamMemberPlayerEntry = BattleLogItem::getOwnTeamMemberPlayerEntry(a1, 0);
      BattleLogItem::addPlayer(a1, 2, OwnTeamMemberPlayerEntry);
      v116 = BattleLogItem::getOwnTeamMemberPlayerEntry(a1, 1);
      BattleLogItem::addPlayer(a1, 3, v116);
      v117 = *(a1[24] + 8LL);
      if ( v117 )
        v118 = **v117;
      else
        v118 = 0;
      HomeMode::getInstance();
      v125 = HomeMode::getPlayerAvatar();
      v126 = LogicClientAvatar::getId(v125);
      v127 = BattleLogEntry::findHumanPlayerById(v118, v126);
      if ( v127 )
      {
        v128 = *(a1[24] + 8LL);
        if ( v128 )
          v128 = **v128;
        TeamMember = BattleLogEntry::getTeamMember(v128, *(v127 + 16) == 0, 0, 0);
      }
      else
      {
        TeamMember = 0;
      }
      BattleLogItem::addPlayer(a1, 4, TeamMember);
      v136 = *(a1[24] + 8LL);
      if ( v136 )
        v137 = **v136;
      else
        v137 = 0;
      HomeMode::getInstance();
      v144 = HomeMode::getPlayerAvatar();
      v145 = LogicClientAvatar::getId(v144);
      v146 = BattleLogEntry::findHumanPlayerById(v137, v145);
      if ( v146 )
      {
        v147 = *(a1[24] + 8LL);
        if ( v147 )
          v147 = **v147;
        v148 = BattleLogEntry::getTeamMember(v147, *(v146 + 16) == 0, 1, 0);
      }
      else
      {
        v148 = 0;
      }
      BattleLogItem::addPlayer(a1, 5, v148);
      v156 = *(a1[24] + 8LL);
      if ( v156 )
        v157 = **v156;
      else
        v157 = 0;
      HomeMode::getInstance();
      v161 = HomeMode::getPlayerAvatar();
      v162 = LogicClientAvatar::getId(v161);
      v163 = BattleLogEntry::findHumanPlayerById(v157, v162);
      if ( v163 )
      {
        v164 = *(a1[24] + 8LL);
        if ( v164 )
          v164 = **v164;
        v165 = BattleLogEntry::getTeamMember(v164, *(v163 + 16) == 0, 2, 0);
      }
      else
      {
        v165 = 0;
      }
      BattleLogItem::addPlayer(a1, 6, v165);
      v169 = GUIContainer::getMovieClip(a1);
      v170 = MovieClip::getTextFieldByName(v169, "versus_txt");
      v171 = StringTable::getString("TID_BATTLE_LOG_TVST_VERSUS");
      TextField::setText(v170, v171);
      v172 = GUIContainer::getMovieClip(a1);
      TimeUtil::getTimeString(*(v16 + 12), 0, 0, v354);
      MovieClip::setText(v172, "game_time_txt", v354);
      String::~String(v354);
      if ( *(*(a1[24] + 8LL) + 12LL) <= 1 )
        goto LABEL_176;
      v321 = a3;
      MovieClipByName = MovieClip::getMovieClipByName(a1[14], "ranked_round_1");
      v319 = MovieClip::getMovieClipByName(a1[14], "ranked_round_2");
      v174 = DisplayObject::getY(v319);
      v175 = v174 - DisplayObject::getY(MovieClipByName);
      v176 = DisplayObject::getY(MovieClipByName);
      v320 = MovieClipByName;
      v177 = DisplayObject::getX(MovieClipByName);
      v178 = *(a1[24] + 8LL);
      if ( *(v178 + 12) < 1 )
        goto LABEL_163;
      v179 = v177;
      v180 = 0;
      break;
    case 2:
      v33 = ResourceManager::getMovieClip("sc/ui.sc", "battlelog_deathmatch_entry");
      (*(*a1 + 288LL))(a1, v33);
      v34 = *(a1[24] + 8LL);
      if ( v34 )
        v35 = **v34;
      else
        v35 = 0;
      HomeMode::getInstance();
      v87 = HomeMode::getPlayerAvatar();
      v88 = LogicClientAvatar::getId(v87);
      BattleLogEntry::findHumanPlayerById(v35, v88);
      BattleLogItem::setDeathmatchResult(a1);
      v89 = *(a1[24] + 8LL);
      if ( v89 )
        v90 = **v89;
      else
        v90 = 0;
      TeamMemberForRank = BattleLogEntry::getTeamMemberForRank(v90, 1, 0);
      BattleLogItem::addPlayer(a1, 1, TeamMemberForRank);
      v110 = *(a1[24] + 8LL);
      if ( v110 )
        v111 = **v110;
      else
        v111 = 0;
      v122 = BattleLogEntry::getTeamMemberForRank(v111, 2, 0);
      BattleLogItem::addPlayer(a1, 2, v122);
      v123 = *(a1[24] + 8LL);
      if ( v123 )
        v124 = **v123;
      else
        v124 = 0;
      v133 = BattleLogEntry::getTeamMemberForRank(v124, 3, 0);
      BattleLogItem::addPlayer(a1, 3, v133);
      v134 = *(a1[24] + 8LL);
      if ( v134 )
        v135 = **v134;
      else
        v135 = 0;
      v141 = BattleLogEntry::getTeamMemberForRank(v135, 4, 0);
      BattleLogItem::addPlayer(a1, 4, v141);
      v142 = *(a1[24] + 8LL);
      if ( v142 )
        v143 = **v142;
      else
        v143 = 0;
      v153 = BattleLogEntry::getTeamMemberForRank(v143, 5, 0);
      BattleLogItem::addPlayer(a1, 5, v153);
      v154 = *(a1[24] + 8LL);
      if ( v154 )
        v155 = **v154;
      else
        v155 = 0;
      v158 = BattleLogEntry::getTeamMemberForRank(v155, 6, 0);
      BattleLogItem::addPlayer(a1, 6, v158);
      v159 = *(a1[24] + 8LL);
      if ( v159 )
        v160 = **v159;
      else
        v160 = 0;
      v166 = BattleLogEntry::getTeamMemberForRank(v160, 7, 0);
      BattleLogItem::addPlayer(a1, 7, v166);
      v167 = *(a1[24] + 8LL);
      if ( v167 )
        v168 = **v167;
      else
        v168 = 0;
      v216 = BattleLogEntry::getTeamMemberForRank(v168, 8, 0);
      BattleLogItem::addPlayer(a1, 8, v216);
      v217 = *(a1[24] + 8LL);
      if ( v217 )
        v218 = **v217;
      else
        v218 = 0;
      v219 = BattleLogEntry::getTeamMemberForRank(v218, 9, 0);
      BattleLogItem::addPlayer(a1, 9, v219);
      v220 = *(a1[24] + 8LL);
      if ( v220 )
        v81 = **v220;
      else
        v81 = 0;
      v82 = 10;
      v83 = 0;
      goto LABEL_174;
    case 3:
      v22 = ResourceManager::getMovieClip("sc/ui.sc", "battlelog_coop_survival_entry");
      (*(*a1 + 288LL))(a1, v22);
      v23 = GUIContainer::getMovieClip(a1);
      v24 = MovieClip::getTextFieldByName(v23, "result_txt");
      v25 = StringTable::getString("TID_BATTLE_LOG_SURVIVED_FOR");
      String::String(v345, "<TIME>");
      TimeUtil::getTimeString(*(v16 + 12), 0, 0, v344);
      String::replace(v25, v345, v344, v346);
      TextField::setText(v24, v346);
      String::~String(v346);
      String::~String(v344);
      v26 = v345;
      goto LABEL_72;
    case 4:
      v27 = ResourceManager::getMovieClip("sc/ui.sc", "battlelog_boss_fight_entry");
      (*(*a1 + 288LL))(a1, v27);
      v28 = GUIContainer::getMovieClip(a1);
      v29 = MovieClip::getTextFieldByName(v28, "result_txt");
      String::format(v335, "TID_BATTLE_LOG_TVST_RESULT_%i", v317);
      v30 = StringTable::getString(v335);
      TextField::setText(v29, v30);
      String::~String(v335);
      v31 = *(a1[24] + 8LL);
      if ( v31 )
        v32 = **v31;
      else
        v32 = 0;
      v84 = BattleLogEntry::getTeamMember(v32, 1, 0, 0);
      BattleLogItem::addPlayer(a1, 1, v84);
      v85 = *(a1[24] + 8LL);
      if ( v85 )
        v86 = **v85;
      else
        v86 = 0;
      v106 = BattleLogEntry::getTeamMember(v86, 0, 0, 0);
      BattleLogItem::addPlayer(a1, 2, v106);
      v107 = *(a1[24] + 8LL);
      if ( v107 )
        v108 = **v107;
      else
        v108 = 0;
      v119 = BattleLogEntry::getTeamMember(v108, 0, 1, 0);
      BattleLogItem::addPlayer(a1, 3, v119);
      v120 = *(a1[24] + 8LL);
      if ( v120 )
        v121 = **v120;
      else
        v121 = 0;
      v130 = BattleLogEntry::getTeamMember(v121, 0, 2, 0);
      BattleLogItem::addPlayer(a1, 4, v130);
      v131 = *(a1[24] + 8LL);
      if ( v131 )
        v132 = **v131;
      else
        v132 = 0;
      v138 = BattleLogEntry::getTeamMember(v132, 0, 3, 0);
      BattleLogItem::addPlayer(a1, 5, v138);
      v139 = *(a1[24] + 8LL);
      if ( v139 )
        v140 = **v139;
      else
        v140 = 0;
      v149 = BattleLogEntry::getTeamMember(v140, 0, 4, 0);
      BattleLogItem::addPlayer(a1, 6, v149);
      v150 = GUIContainer::getMovieClip(a1);
      v151 = MovieClip::getTextFieldByName(v150, "versus_txt");
      v152 = StringTable::getString("TID_BATTLE_LOG_TVST_VERSUS");
      TextField::setText(v151, v152);
      goto LABEL_176;
    case 5:
      v19 = ResourceManager::getMovieClip("sc/ui.sc", "battlelog_team_deathmatch_entry");
      (*(*a1 + 288LL))(a1, v19);
      v20 = *(a1[24] + 8LL);
      if ( v20 )
        v21 = **v20;
      else
        v21 = 0;
      HomeMode::getInstance();
      v51 = HomeMode::getPlayerAvatar();
      v52 = LogicClientAvatar::getId(v51);
      BattleLogEntry::findHumanPlayerById(v21, v52);
      BattleLogItem::setDeathmatchResult(a1);
      v53 = *(a1[24] + 8LL);
      if ( v53 )
        v54 = **v53;
      else
        v54 = 0;
      v55 = BattleLogEntry::getTeamMemberForRank(v54, 1, 0);
      BattleLogItem::addPlayer(a1, 1, v55);
      v56 = *(a1[24] + 8LL);
      if ( v56 )
        v57 = **v56;
      else
        v57 = 0;
      v58 = BattleLogEntry::getTeamMemberForRank(v57, 1, 1);
      BattleLogItem::addPlayer(a1, 2, v58);
      v59 = *(a1[24] + 8LL);
      if ( v59 )
        v60 = **v59;
      else
        v60 = 0;
      v61 = BattleLogEntry::getTeamMemberForRank(v60, 2, 0);
      BattleLogItem::addPlayer(a1, 3, v61);
      v62 = *(a1[24] + 8LL);
      if ( v62 )
        v63 = **v62;
      else
        v63 = 0;
      v64 = BattleLogEntry::getTeamMemberForRank(v63, 2, 1);
      BattleLogItem::addPlayer(a1, 4, v64);
      v65 = *(a1[24] + 8LL);
      if ( v65 )
        v66 = **v65;
      else
        v66 = 0;
      v67 = BattleLogEntry::getTeamMemberForRank(v66, 3, 0);
      BattleLogItem::addPlayer(a1, 5, v67);
      v68 = *(a1[24] + 8LL);
      if ( v68 )
        v69 = **v68;
      else
        v69 = 0;
      v70 = BattleLogEntry::getTeamMemberForRank(v69, 3, 1);
      BattleLogItem::addPlayer(a1, 6, v70);
      v71 = *(a1[24] + 8LL);
      if ( v71 )
        v72 = **v71;
      else
        v72 = 0;
      v73 = BattleLogEntry::getTeamMemberForRank(v72, 4, 0);
      BattleLogItem::addPlayer(a1, 7, v73);
      v74 = *(a1[24] + 8LL);
      if ( v74 )
        v75 = **v74;
      else
        v75 = 0;
      v76 = BattleLogEntry::getTeamMemberForRank(v75, 4, 1);
      BattleLogItem::addPlayer(a1, 8, v76);
      v77 = *(a1[24] + 8LL);
      if ( v77 )
        v78 = **v77;
      else
        v78 = 0;
      v79 = BattleLogEntry::getTeamMemberForRank(v78, 5, 0);
      BattleLogItem::addPlayer(a1, 9, v79);
      v80 = *(a1[24] + 8LL);
      if ( v80 )
        v81 = **v80;
      else
        v81 = 0;
      v82 = 5;
      v83 = 1;
LABEL_174:
      v99 = BattleLogEntry::getTeamMemberForRank(v81, v82, v83);
      v100 = 10;
      goto LABEL_175;
    case 6:
      v36 = ResourceManager::getMovieClip("sc/ui.sc", "battlelog_coop_survival_entry");
      (*(*a1 + 288LL))(a1, v36);
      v37 = *(v16 + 12);
      v38 = GUIContainer::getMovieClip(a1);
      v39 = MovieClip::getTextFieldByName(v38, "result_txt");
      if ( v37 )
      {
        v40 = StringTable::getString("TID_BATTLE_END_TITLE_RAID_BOSS_DEFEAT");
        v41 = v337;
        String::String(v337, "<LEVEL>");
        String::format(v336, "%i", v317);
        String::replace(v40, v337, v336, v338);
        TextField::setText(v39, v338);
        String::~String(v338);
        v42 = v336;
      }
      else
      {
        v91 = StringTable::getString("TID_BATTLE_END_TITLE_RAID_BOSS_VICTORY");
        v41 = v342;
        String::String(v342, "<LEVEL>");
        String::format(v339, "TID_RAID_BOSS_DIFFICULTY_%i", v317);
        v92 = StringTable::getString(v339);
        String::toUpperCase(v92, v340);
        String::format(v341, "%s", v318);
        String::replace(v91, v342, v341, v343);
        TextField::setText(v39, v343);
        String::~String(v343);
        String::~String(v341);
        String::~String(v340);
        v42 = v339;
      }
      String::~String(v42);
      v26 = v41;
LABEL_72:
      String::~String(v26);
      v93 = *(a1[24] + 8LL);
      if ( v93 )
        v94 = **v93;
      else
        v94 = 0;
      HomeMode::getInstance();
      v95 = HomeMode::getPlayerAvatar();
      v96 = LogicClientAvatar::getId(v95);
      v97 = BattleLogEntry::findHumanPlayerById(v94, v96);
      BattleLogItem::addPlayer(a1, 1, v97);
      v98 = BattleLogItem::getOwnTeamMemberPlayerEntry(a1, 0);
      BattleLogItem::addPlayer(a1, 2, v98);
      v99 = BattleLogItem::getOwnTeamMemberPlayerEntry(a1, 1);
      v100 = 3;
LABEL_175:
      BattleLogItem::addPlayer(a1, v100, v99);
      goto LABEL_176;
    default:
      goto LABEL_176;
  }
  do
  {
    v182 = *(*v178 + 8 * v180);
    v183 = ___Znwm(0xB8u);
    String::String(v353, "sc/ui.sc");
    String::String(v352, "ranked_round_info");
    DropGUIContainer::DropGUIContainer(v183, v353, v352);
    String::~String(v352);
    String::~String(v353);
    v184 = GUIContainer::getMovieClip(v183);
    v185 = StringTable::getString("TID_GAME_INTRO_ROUND");
    String::String(v350, "<NUM>");
    String::valueOf(*(*(a1[24] + 8LL) + 12LL) - v180, v349);
    String::replace(v185, v350, v349, v351);
    MovieClip::setText(v184, "round_txt", v351);
    String::~String(v351);
    String::~String(v349);
    String::~String(v350);
    v186 = GUIContainer::getMovieClip(v183);
    v187 = MovieClip::getTextFieldByName(v186, "result_txt");
    String::format(v348, "TID_BATTLE_LOG_TVST_RESULT_%i", v317);
    v188 = StringTable::getString(v348);
    TextField::setText(v187, v188);
    String::~String(v348);
    v189 = GUIContainer::getMovieClip(v183);
    TimeUtil::getTimeString(*(v182 + 12), 0, 0, v347);
    MovieClip::setText(v189, "game_time_txt", v347);
    String::~String(v347);
    v190 = a1[26];
    v191 = *(v190 + 12);
    if ( v191 != *(v190 + 8) )
      goto LABEL_142;
    v192 = 2 * v191 ? 2 * v191 : 5;
    if ( v191 >= v192 )
      goto LABEL_142;
    if ( v192 >> 61 )
      v193 = -1;
    else
      v193 = 8LL * v192;
    v194 = ___Znam(v193);
    v195 = *v190;
    v196 = (v191 - 1);
    v197 = v194;
    if ( v191 >= 1 )
    {
      v198 = v196 + 1;
      if ( (v196 + 1) >= 4 )
      {
        v201 = v196;
        if ( v194 >= &v195[v201 + 1] || (v202 = v194 + v201 * 8 + 8 > v195, v199 = v191, v200 = v194, !v202) )
        {
          v203 = v198 & 0x1FFFFFFFCLL;
          v204 = (v194 + 16);
          v199 = v191 - (v198 & 0xFFFFFFFC);
          v205 = &v195[v203];
          v200 = (v194 + v203 * 8);
          v206 = (v195 + 2);
          v207 = v198 & 0x1FFFFFFFCLL;
          do
          {
            v208 = *(v206 - 1);
            v209 = *v206;
            v207 -= 4;
            v206 += 2;
            *(v204 - 1) = v208;
            *v204 = v209;
            v204 += 2;
          }
          while ( v207 );
          v195 = v205;
          if ( v198 == (v198 & 0x1FFFFFFFCLL) )
            goto LABEL_160;
        }
      }
      else
      {
        v199 = v191;
        v200 = v194;
      }
      do
      {
        v210 = *v195++;
        --v199;
        *v200++ = v210;
      }
      while ( v199 > 0 );
LABEL_160:
      v195 = *v190;
    }
    if ( v195 )
    {
      ___ZdaPv(v195);
      v191 = *(v190 + 12);
    }
    *v190 = v197;
    *(v190 + 8) = v192;
LABEL_142:
    v181 = *v190;
    *(v190 + 12) = v191 + 1;
    v181[v191] = v183;
    Sprite::addChild(a1[14], v183);
    DisplayObject::setPixelSnappedXY(v183, v179, v176 + (v175 * (*(*(a1[24] + 8LL) + 12LL) + ~v180++)));
    v178 = *(a1[24] + 8LL);
  }
  while ( v180 < *(v178 + 12) );
LABEL_163:
  v211 = MovieClip::getMovieClipByName(a1[14], "battlelog_ranked_bg");
  Height = DisplayObject::getHeight(v211);
  DisplayObject::setHeight(v211, *&Height + (v175 * (*(*(a1[24] + 8LL) + 12LL) - 2)));
  v213 = MovieClip::getTextFieldByName(a1[14], "spacer");
  if ( v213 )
  {
    v214 = v213;
    v215 = DisplayObject::getY(v213);
    DisplayObject::setY(v214, v215 + (v175 * (*(*(a1[24] + 8LL) + 12LL) - 2)));
  }
  a3 = v321;
  v16 = v322;
  *(v320 + 8) = 0;
  *(v319 + 8) = 0;
LABEL_176:
  v221 = GUIContainer::getMovieClip(a1);
  v222 = MovieClip::getMovieClipByName(v221, "trophy_icon");
  if ( v222 )
  {
    v223 = v222;
    if ( BattleLogEntry::isRanked(v16) || *(v16 + 76) || *(v16 + 80) != -1 )
    {
      *(v223 + 8) = 0;
    }
    else
    {
      v268 = *(v16 + 8);
      *(v223 + 8) = v268 != 0;
      if ( v268 )
      {
        v269 = GUIContainer::getMovieClip(a1);
        v270 = MovieClip::getTextFieldByName(v269, "trophy_txt");
        if ( v268 <= 0 )
          String::format(v334, "%i");
        else
          String::format(v334, "+%i");
        TextField::setText(v270, v334);
        String::~String(v334);
      }
    }
  }
  v224 = GUIContainer::getMovieClip(a1);
  v225 = MovieClip::getMovieClipByName(v224, "pro_league_container");
  if ( v225 )
  {
    *(v225 + 8) = 0;
    if ( *(v16 + 76) )
    {
      v226 = *(v16 + 8);
      if ( v226 )
      {
        *(v225 + 8) = 1;
        v227 = MovieClip::getTextFieldByName(v225, "txt");
        if ( v226 <= 0 )
          String::format(v333, "%i");
        else
          String::format(v333, "+%i");
        TextField::setText(v227, v333);
        String::~String(v333);
      }
    }
  }
  if ( *(*(a3 + 8) + 12LL) != 1 )
  {
    if ( *(*(a1[24] + 8LL) + 12LL) < 1 )
      goto LABEL_240;
    v242 = 0;
    while ( 1 )
    {
      v244 = a1[25];
      v245 = GUIContainer::getMovieClip(*(*a1[26] + 8 * v242));
      String::String(v330, "replay_button");
      String::String(v329, "TID_BATTLE_LOG_REPLAY");
      v246 = DropGUIContainer::addGameButton(a1, v245, v330);
      v247 = MovieClip::getTextFieldByName(*(v246 + 96), "txt");
      v248 = StringTable::getString(v329);
      TextField::setText(v247, v248);
      MovieClip::gotoAndStopFrameIndex(*(v246 + 96), 0);
      v249 = *(v244 + 12);
      if ( v249 == *(v244 + 8) )
      {
        v250 = 2 * v249 ? 2 * v249 : 5;
        if ( v249 < v250 )
          break;
      }
LABEL_203:
      v243 = *v244;
      *(v244 + 12) = v249 + 1;
      v243[v249] = v246;
      String::~String(v329);
      String::~String(v330);
      if ( ++v242 >= *(*(a1[24] + 8LL) + 12LL) )
        goto LABEL_240;
    }
    if ( v250 >> 61 )
      v251 = -1;
    else
      v251 = 8LL * v250;
    v252 = ___Znam(v251);
    v253 = *v244;
    v254 = (v249 - 1);
    v255 = v252;
    if ( v249 < 1 )
    {
LABEL_222:
      if ( v253 )
      {
        ___ZdaPv(v253);
        v249 = *(v244 + 12);
      }
      *v244 = v255;
      *(v244 + 8) = v250;
      goto LABEL_203;
    }
    v256 = v254 + 1;
    if ( (v254 + 1) >= 4 )
    {
      v259 = v254;
      if ( v252 >= &v253[v259 + 1] || (v202 = v252 + v259 * 8 + 8 > v253, v257 = v249, v258 = v252, !v202) )
      {
        v260 = v256 & 0x1FFFFFFFCLL;
        v261 = (v252 + 16);
        v257 = v249 - (v256 & 0xFFFFFFFC);
        v262 = &v253[v260];
        v258 = (v252 + v260 * 8);
        v263 = (v253 + 2);
        v264 = v256 & 0x1FFFFFFFCLL;
        do
        {
          v265 = *(v263 - 1);
          v266 = *v263;
          v264 -= 4;
          v263 += 2;
          *(v261 - 1) = v265;
          *v261 = v266;
          v261 += 2;
        }
        while ( v264 );
        v253 = v262;
        if ( v256 == (v256 & 0x1FFFFFFFCLL) )
          goto LABEL_221;
      }
    }
    else
    {
      v257 = v249;
      v258 = v252;
    }
    do
    {
      v267 = *v253++;
      --v257;
      *v258++ = v267;
    }
    while ( v257 > 0 );
LABEL_221:
    v253 = *v244;
    goto LABEL_222;
  }
  v228 = a1[25];
  String::String(v332, "replay_button");
  String::String(v331, "TID_BATTLE_LOG_REPLAY");
  v229 = DropGUIContainer::addGameButton(a1, v332, 1);
  v230 = MovieClip::getTextFieldByName(*(v229 + 96), "txt");
  v231 = StringTable::getString(v331);
  TextField::setText(v230, v231);
  MovieClip::gotoAndStopFrameIndex(*(v229 + 96), 0);
  v232 = *(v228 + 12);
  if ( v232 == *(v228 + 8) )
  {
    v233 = 2 * v232 ? 2 * v232 : 5;
    if ( v232 < v233 )
    {
      if ( v233 >> 61 )
        v234 = -1;
      else
        v234 = 8LL * v233;
      v235 = ___Znam(v234);
      v236 = *v228;
      v237 = (v232 - 1);
      v238 = v235;
      if ( v232 >= 1 )
      {
        v239 = v237 + 1;
        if ( (v237 + 1) < 4 )
        {
          v240 = v232;
          v241 = v235;
          goto LABEL_234;
        }
        v271 = 8 * v237 + 8;
        if ( v235 < v236 + v271 )
        {
          v202 = v235 + v271 > v236;
          v240 = v232;
          v241 = v235;
          if ( v202 )
            goto LABEL_274;
        }
        v272 = v239 & 0x1FFFFFFFCLL;
        v273 = (v235 + 16);
        v240 = v232 - (v239 & 0xFFFFFFFC);
        v274 = &v236[v272];
        v241 = (v235 + v272 * 8);
        v275 = (v236 + 2);
        v276 = v239 & 0x1FFFFFFFCLL;
        do
        {
          v277 = *(v275 - 1);
          v278 = *v275;
          v276 -= 4;
          v275 += 2;
          *(v273 - 1) = v277;
          *v273 = v278;
          v273 += 2;
        }
        while ( v276 );
        v236 = v274;
        if ( v239 != (v239 & 0x1FFFFFFFCLL) )
        {
LABEL_274:
          do
          {
LABEL_234:
            v279 = *v236++;
            --v240;
            *v241++ = v279;
          }
          while ( v240 > 0 );
        }
        v236 = *v228;
      }
      if ( v236 )
      {
        ___ZdaPv(v236);
        v232 = *(v228 + 12);
      }
      *v228 = v238;
      *(v228 + 8) = v233;
    }
  }
  v280 = *v228;
  *(v228 + 12) = v232 + 1;
  v280[v232] = v229;
  String::~String(v331);
  String::~String(v332);
LABEL_240:
  GameModeVariation = BattleLogEntry::getGameModeVariation(v322);
  v282 = ___Znwm(0x80u);
  DataIcon::DataIcon(v282, 0);
  a1[28] = v282;
  GameModeIconName = EventListEntry::getGameModeIconName(GameModeVariation);
  if ( *GameModeIconName )
  {
    v284 = a1[28];
    v285 = GameModeIconName;
    String::String(v328, "sc/ui.sc");
    DataIcon::setIconClip(v284, v328, v285);
    String::~String(v328);
  }
  v286 = a1[28];
  v287 = GUIContainer::getMovieClip(a1);
  String::String(v327, "game_mode_icon");
  DataIcon::replaceInstanceWithIcon(v286, v287, v327, 3, 1);
  String::~String(v327);
  v288 = GUIContainer::getMovieClip(a1);
  *(MovieClip::getMovieClipByName(v288, "game_mode_icon") + 8) = 0;
  BattleLogEntry::getLocationTID(v322, v326);
  if ( v326[0] )
  {
    BattleLogEntry::getLocationTID(v322, v325);
    v289 = StringTable::getString(v325);
    String::~String(v325);
  }
  else
  {
    v289 = (v322 + 128);
  }
  String::~String(v326);
  v290 = GUIContainer::getMovieClip(a1);
  v291 = MovieClip::getTextFieldByName(v290, "location_txt");
  TextField::setText(v291, v289);
  v292 = GUIContainer::getMovieClip(a1);
  v293 = MovieClip::getTextFieldByName(v292, "gamemode_txt");
  String::format(v324, "TID_GAME_MODE_%i", v317);
  v294 = StringTable::getString(v324);
  TextField::setText(v293, v294);
  String::~String(v324);
  GameModeVariationData = LogicDataTables::getGameModeVariationData(GameModeVariation);
  Color = LogicGameModeVariationData::getColor(GameModeVariationData);
  if ( *Color )
    v297 = LogicStringUtil::strHexToInt(Color);
  else
    v297 = 0;
  *(v291 + 64) = v297;
  v298 = a1[24];
  if ( v298 && (v299 = *(v298 + 8)) != 0 && (v300 = **v299) != 0 && *(v300 + 112) )
    a1[29] = DropGUIContainer::addGameButton(a1, "button_context", 1);
  else
    GUIContainer::setChildVisible(a1, "button_context", 0);
  v301 = *(v322 + 80);
  if ( v301 == -1 )
    ChallengeByType = 0;
  else
    ChallengeByType = LogicDataTables::getChallengeByType(v301);
  v303 = GUIContainer::getMovieClip(a1);
  v304 = MovieClip::getMovieClipByName(v303, "mode");
  if ( v304 )
  {
    v305 = v304;
    v306 = MovieClip::getMovieClipByName(v304, "friendly");
    v307 = MovieClip::getMovieClipByName(v305, "pvp");
    v308 = *(***(a1[24] + 8LL) + 16LL);
    *(v306 + 8) = v308;
    *(v307 + 8) = v308 ^ 1;
    v309 = MovieClip::getTextFieldByName(v306, "txt");
    if ( *(v322 + 84) )
      v310 = "TID_BATTLE_LOG_TOURNAMENT";
    else
      v310 = "TID_BATTLE_LOG_FRIENDLY";
    v311 = StringTable::getString(v310);
    MovieClipHelper::setTextAndScaleIfNecessary(v309, v311, 0, 0);
    v312 = MovieClip::getTextFieldByName(v307, "txt");
    if ( ChallengeByType )
    {
      TID = LogicData::getTID(ChallengeByType);
      StringTable::stripLineBreaks(TID, v323);
    }
    else
    {
      if ( BattleLogEntry::isRanked(v322) )
      {
        v314 = "TID_BATTLE_LOG_RANKED";
      }
      else if ( *(v322 + 76) )
      {
        v314 = "TID_BATTLE_LOG_PRO_LEAGUE";
      }
      else
      {
        v314 = "TID_BATTLE_LOG_PVP";
      }
      String::String(v323, v314);
    }
    v315 = StringTable::getString(v323);
    MovieClipHelper::setTextAndScaleIfNecessary(v312, v315, 0, 0);
    String::~String(v323);
  }
  BattleLogItem::refreshTime(a1, 1);
  v316 = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(v316, 1, 0, 1);
}
// 3AF708: variable 'v317' is possibly undefined
// 3AFBDC: variable 'v318' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D28468: using guessed type void (__fastcall *off_D28468[2])(BattleLogItem *__hidden this);
// D285F0: using guessed type __int64 (__fastcall *off_D285F0)(GUIContainer *__hidden this);

//----- (00000000003B1B3C) ----------------------------------------------------
__int64 __fastcall BattleLogItem::getPlayerEntryForRank(__int64 a1, int a2, int a3)
{
  __int64 **v3; // x8
  __int64 v4; // x0

  v3 = *(*(a1 + 192) + 8LL);
  if ( v3 )
    v4 = **v3;
  else
    v4 = 0;
  return BattleLogEntry::getTeamMemberForRank(v4, a2, a3);
}

//----- (000000000042C740) ----------------------------------------------------
void __fastcall BattleLogItem::getMapContextMenuSourceGlobalPosition(__int64 a1, _DWORD *a2)
{
  float MidX; // s0
  __int64 v5; // x0
  float v6; // s8
  float MidY; // s0
  __int64 v8; // x0
  float v9; // s1
  _QWORD v10[2]; // [xsp+0h] [xbp-30h] BYREF

  v10[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MidX = Rect::getMidX(*(*(a1 + 232) + 80LL));
  v5 = *(*(a1 + 232) + 80LL);
  v6 = MidX + ((*(v5 + 8) - MidX) * 0.5);
  MidY = Rect::getMidY(v5);
  v8 = *(a1 + 232);
  v9 = MidY + ((*(*(v8 + 80) + 4LL) - MidY) * 0.4);
  v10[0] = 0;
  DisplayObject::localToGlobal(v8, v10 + 1, v10, 1, v6, v9);
  *a2 = HIDWORD(v10[0]);
  a2[1] = v10[0];
}

//----- (0000000000518868) ----------------------------------------------------
void __fastcall BattleLogItem::setDeathmatchResult(__int64 a1)
{
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x21
  void *String; // x20
  int v4; // [xsp+0h] [xbp-70h]
  int v5; // [xsp+0h] [xbp-70h]
  _QWORD v6[2]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v8[2]; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v9[16]; // [xsp+38h] [xbp-38h] BYREF
  __int64 v10; // [xsp+48h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "result_txt");
  String::format(v8, "TID_BATTLE_LOG_DEATHMATCH_RESULT_%i", v4);
  String = StringTable::getString(v8);
  String::String(v7, "<RANK>");
  String::format(v6, "%i", v5);
  String::replace(String, v7, v6, v9);
  TextField::setText(TextFieldByName, v9);
  String::~String(v9);
  String::~String(v6);
  String::~String(v7);
  String::~String(v8);
}
// 518914: variable 'v4' is possibly undefined
// 518944: variable 'v5' is possibly undefined

//----- (0000000000530284) ----------------------------------------------------
__int64 __fastcall BattleLogItem::getOwnTeamMemberPlayerEntry(__int64 a1, int a2)
{
  __int64 **v4; // x8
  __int64 v5; // x21
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  __int64 result; // x0
  __int64 **v9; // x8
  __int64 v10; // x20
  int v11; // w21
  __int64 v12; // x0
  _DWORD *v13; // x3

  v4 = *(*(a1 + 192) + 8LL);
  if ( v4 )
    v5 = **v4;
  else
    v5 = 0;
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  result = BattleLogEntry::findHumanPlayerById(v5, Id);
  if ( result )
  {
    v9 = *(*(a1 + 192) + 8LL);
    if ( v9 )
      v10 = **v9;
    else
      v10 = 0;
    v11 = *(result + 16);
    HomeMode::getInstance();
    v12 = HomeMode::getPlayerAvatar();
    v13 = LogicClientAvatar::getId(v12);
    return BattleLogEntry::getTeamMember(v10, v11, a2, v13);
  }
  return result;
}

//----- (0000000000540B50) ----------------------------------------------------
bool __fastcall BattleLogItem::hasContextMenu(__int64 a1)
{
  __int64 v1; // x8
  __int64 **v2; // x8
  __int64 v3; // x8

  v1 = *(a1 + 192);
  return v1 && (v2 = *(v1 + 8)) != 0 && (v3 = **v2) != 0 && *(v3 + 112) != 0;
}

//----- (00000000005528C0) ----------------------------------------------------
void __fastcall BattleLogItem::addPlayer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClip; // x22
  __int64 MovieClipByName; // x22
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 **v9; // x8
  __int64 v10; // x3
  __int64 v11; // x22
  int v12; // w24
  int v13; // w25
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
  __int64 v33; // x0
  int v34; // [xsp+0h] [xbp-60h]
  _QWORD v35[3]; // [xsp+8h] [xbp-58h] BYREF

  v35[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClip = GUIContainer::getMovieClip(a1);
  String::format(v35, "player_%i", v34);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, v35);
  String::~String(v35);
  if ( !a3 )
  {
    *(MovieClipByName + 8) = 0;
    return;
  }
  v7 = ___Znwm(0x170u);
  v8 = v7;
  v9 = *(*(a1 + 192) + 8LL);
  if ( v9 )
    v10 = **v9;
  else
    v10 = 0;
  BattleLogPlayerItem::BattleLogPlayerItem(v7, a1, MovieClipByName, v10, a3);
  v11 = *(a1 + 216);
  v12 = *(v11 + 12);
  if ( v12 == *(v11 + 8) )
  {
    v13 = 2 * v12 ? 2 * v12 : 5;
    if ( v12 < v13 )
    {
      if ( v13 >> 61 )
        v14 = -1;
      else
        v14 = 8LL * v13;
      v15 = ___Znam(v14);
      v16 = *v11;
      v17 = (v12 - 1);
      v18 = v15;
      if ( v12 < 1 )
        goto LABEL_24;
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
            goto LABEL_23;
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
LABEL_23:
      v16 = *v11;
LABEL_24:
      if ( v16 )
      {
        ___ZdaPv(v16);
        v12 = *(v11 + 12);
      }
      *v11 = v18;
      *(v11 + 8) = v13;
    }
  }
  v32 = *v11;
  *(v11 + 12) = v12 + 1;
  v32[v12] = v8;
  v33 = GUIContainer::getMovieClip(a1);
  Sprite::addChild(v33, v8);
}
// 55290C: variable 'v34' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005C5874) ----------------------------------------------------
__int64 __fastcall BattleLogItem::getEnemyTeamMemberPlayerEntry(__int64 a1, int a2)
{
  __int64 **v4; // x8
  __int64 v5; // x21
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  __int64 result; // x0
  _QWORD **v9; // x8

  v4 = *(*(a1 + 192) + 8LL);
  if ( v4 )
    v5 = **v4;
  else
    v5 = 0;
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  result = BattleLogEntry::findHumanPlayerById(v5, Id);
  if ( result )
  {
    v9 = *(*(a1 + 192) + 8LL);
    if ( v9 )
      v9 = **v9;
    return BattleLogEntry::getTeamMember(v9, *(result + 16) == 0, a2, 0);
  }
  return result;
}

//----- (000000000069B620) ----------------------------------------------------
void __fastcall BattleLogItem::~BattleLogItem(void *a1)
{
  BattleLogItem::~BattleLogItem(a1);
  ___ZdlPv(a1);
}

//----- (00000000007065AC) ----------------------------------------------------
__int64 __fastcall BattleLogItem::addBtn(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x20
  __int64 TextFieldByName; // x21
  void *String; // x0

  v4 = DropGUIContainer::addGameButton(a1, a2, 1);
  TextFieldByName = MovieClip::getTextFieldByName(*(v4 + 96), "txt");
  String = StringTable::getString(a3);
  TextField::setText(TextFieldByName, String);
  MovieClip::gotoAndStopFrameIndex(*(v4 + 96), 0);
  return v4;
}

//----- (00000000007C2FB4) ----------------------------------------------------
// Alternative name is '_ZN13BattleLogItemD1Ev'
double __fastcall BattleLogItem::~BattleLogItem(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x21
  _QWORD *v4; // x8
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x21
  _QWORD *v8; // x8
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x21
  __int64 v14; // x0

  v1 = *(a1 + 200);
  *a1 = off_D28468;
  *(a1 + 96) = &off_D285F0;
  if ( *(v1 + 12) >= 1 )
  {
    v3 = 0;
    do
    {
      v4 = *v1;
      v5 = *(*v1 + 8 * v3);
      if ( v5 )
      {
        (*(*v5 + 8LL))(v5);
        v4 = **(a1 + 200);
      }
      v4[v3] = 0;
      v1 = *(a1 + 200);
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
  }
  if ( v1 )
  {
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
  }
  v6 = *(a1 + 208);
  *(a1 + 200) = 0;
  if ( *(v6 + 12) >= 1 )
  {
    v7 = 0;
    do
    {
      v8 = *v6;
      v9 = *(*v6 + 8 * v7);
      if ( v9 )
      {
        (*(*v9 + 8LL))(v9);
        v8 = **(a1 + 208);
      }
      v8[v7] = 0;
      v6 = *(a1 + 208);
      ++v7;
    }
    while ( v7 < *(v6 + 12) );
  }
  if ( v6 )
  {
    if ( *v6 )
      ___ZdaPv(*v6);
    ___ZdlPv(v6);
  }
  v10 = *(a1 + 224);
  *(a1 + 208) = 0;
  if ( v10 )
    (*(*v10 + 8LL))(v10);
  v11 = *(a1 + 232);
  *(a1 + 224) = 0;
  if ( v11 )
    (*(*v11 + 8LL))(v11);
  v12 = *(a1 + 216);
  *(a1 + 232) = 0;
  if ( v12 )
  {
    if ( *(v12 + 12) < 1 )
      goto LABEL_37;
    v13 = 0;
    do
    {
      v14 = *(*v12 + 8 * v13);
      if ( v14 )
      {
        (*(*v14 + 8LL))(v14);
        v12 = *(a1 + 216);
      }
      ++v13;
    }
    while ( v13 < *(v12 + 12) );
    if ( v12 )
    {
LABEL_37:
      if ( *v12 )
        ___ZdaPv(*v12);
      ___ZdlPv(v12);
    }
    *(a1 + 216) = 0;
  }
  *(a1 + 232) = 0;
  *(a1 + 216) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 184) = 0u;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D28468: using guessed type void (__fastcall *off_D28468[2])(BattleLogItem *__hidden this);
// D285F0: using guessed type __int64 (__fastcall *off_D285F0)(GUIContainer *__hidden this);

//----- (0000000000876E64) ----------------------------------------------------
__int64 __fastcall BattleLogItem::getPlayerEntry(__int64 a1, int a2, int a3)
{
  __int64 **v3; // x8
  __int64 v4; // x0

  v3 = *(*(a1 + 192) + 8LL);
  if ( v3 )
    v4 = **v3;
  else
    v4 = 0;
  return BattleLogEntry::getTeamMember(v4, a2, a3, 0);
}

//----- (0000000000892EE8) ----------------------------------------------------
__int64 __fastcall BattleLogItem::getOwnPlayerEntry(__int64 a1)
{
  __int64 **v1; // x8
  __int64 v2; // x19
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x1

  v1 = *(*(a1 + 192) + 8LL);
  if ( v1 )
    v2 = **v1;
  else
    v2 = 0;
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  return BattleLogEntry::findHumanPlayerById(v2, Id);
}
