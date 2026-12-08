//
// Group: LogicDebugCommand
// Total functions: 14
//

//----- (00000000001A78D4) ----------------------------------------------------
void __fastcall LogicDebugCommand::loadFromJSON(_DWORD *a1, __int64 a2)
{
  __int64 JSONNumber; // x20
  _BYTE v5[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v6; // [xsp+18h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicCommand::loadFromJSON(a1, a2);
  String::String(v5, "actionIdx");
  JSONNumber = LogicJSONObject::getJSONNumber(a2, v5);
  String::~String(v5);
  if ( JSONNumber )
    a1[7] = LogicJSONNumber::getIntValue(JSONNumber);
  else
    Debugger::error("LogicDebugCommand::loadFromJSON actionIdx not found!");
}

//----- (00000000001AFEDC) ----------------------------------------------------
bool __fastcall LogicDebugCommand::execute(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // x28
  unsigned int v4; // w8
  _BOOL8 result; // x0
  __int64 Home; // x21
  __int64 v8; // x0
  __int64 v9; // x23
  __int64 v10; // x0
  __int64 v11; // x21
  unsigned int CurrentBrawlPassSeason; // w22
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x0
  unsigned int v17; // w22
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  void (*v21)(void); // x8
  __int64 v22; // x0
  __int64 FirstUnlockedHero; // x2
  __int64 v24; // x21
  unsigned int CommodityCount; // w22
  int v26; // w23
  int Score; // w23
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x24
  __int64 v31; // x0
  __int64 v32; // x0
  int v33; // w8
  __int64 v34; // x0
  __int64 v35; // x23
  __int64 v36; // x0
  __int64 v37; // x23
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x22
  __int64 v41; // x0
  unsigned int v42; // w23
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x21
  __int64 v48; // x0
  __int64 v49; // x22
  __int64 v50; // x0
  __int64 v51; // x21
  __int64 v52; // x0
  __int64 v53; // x19
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x21
  __int64 v60; // x22
  int v61; // w23
  __int64 v62; // x24
  __int64 v63; // x0
  int v64; // w0
  __int64 v65; // x19
  int v66; // w25
  int MetaType; // w0
  int ItemUnlockPowerLevel; // w26
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 PlayerAvatar; // x0
  __int64 v72; // x22
  __int64 GoldData; // x0
  __int64 HeroLvlUpMaterialData; // x0
  __int64 FirstWinsData; // x0
  __int64 StarPointsData; // x0
  __int64 PlayerData; // x0
  void (*v78)(void); // x8
  __int64 v79; // x0
  __int64 v80; // x21
  __int64 v81; // x0
  int ResourceCount; // w19
  __int64 v83; // x0
  __int64 Table; // x23
  int v85; // w24
  __int64 v86; // x25
  __int64 v87; // x21
  bool hasItem; // w0
  __int64 v89; // x0
  __int64 v90; // x0
  int v91; // w22
  __int64 v92; // x19
  __int64 Target; // x0
  __int64 v94; // x0
  __int64 v95; // x26
  int v96; // w27
  __int64 v97; // x28
  __int64 v98; // x19
  __int64 v99; // x0
  __int64 v100; // x19
  __int64 v101; // x0
  __int64 v102; // x2
  __int64 v103; // x21
  int v104; // w0
  __int64 v105; // x0
  __int64 v106; // x0
  __int64 v107; // x19
  __int64 v108; // x0
  __int64 v109; // x19
  __int64 v110; // x0
  __int64 v111; // x0
  __int64 v112; // x21
  __int64 v113; // x0
  __int64 v114; // x0
  __int64 v115; // x27
  __int64 v116; // x22
  __int64 *v117; // x8
  __int64 v118; // x23
  unsigned int v119; // w24
  __int64 v120; // x25
  int v121; // w26
  __int64 v122; // x0
  __int64 v123; // x0
  __int64 v124; // x0
  __int64 v125; // x21
  __int64 v126; // x0
  __int64 *v127; // x9
  __int64 v128; // x8
  __int64 v129; // x9
  __int64 v130; // x11
  __int64 v131; // x22
  __int64 v132; // x0
  __int64 v133; // x0
  __int64 v134; // x0
  __int64 v135; // x23
  __int64 v136; // x0
  __int64 v137; // x22
  __int64 v138; // x0
  __int64 v139; // x0
  __int64 v140; // x0
  __int64 v141; // x0
  __int64 v142; // x0
  __int64 v143; // x0
  __int64 v144; // x0
  __int64 v145; // x21
  __int64 v146; // x0
  int v147; // w23
  int v148; // w0
  int FreeDiamonds; // w19
  int v150; // w0
  __int64 v151; // x0
  __int64 v152; // x0
  __int64 v153; // x0
  __int64 v154; // x23
  unsigned int Diamonds; // w22
  __int64 v156; // x0
  __int64 v157; // x21
  __int64 v158; // x0
  __int64 ConfData; // x0
  __int64 v160; // x0
  __int64 v161; // x21
  char *v162; // x1
  __int64 v163; // x0
  __int64 v164; // x22
  __int64 v165; // x0
  __int64 v166; // x21
  unsigned int CurrentProLeagueSeason; // w23
  _DWORD *ProLeagueSeasonData; // x0
  __int64 v169; // x0
  __int64 v170; // x0
  __int64 v171; // x22
  __int64 v172; // x0
  __int64 v173; // x21
  __int64 v174; // x0
  __int64 v175; // x0
  __int64 ActiveEventForSlot; // x0
  __int64 v177; // x0
  __int64 v178; // x21
  __int64 v179; // x0
  __int64 v180; // x19
  __int64 v181; // x23
  __int64 v182; // x22
  __int64 v183; // x0
  __int64 v184; // x8
  __int64 v185; // x10
  _DWORD *v186; // x11
  int v187; // w19
  __int64 v188; // x24
  __int64 v189; // x23
  void *v190; // x0
  __int64 v191; // x0
  __int64 v192; // x0
  __int64 v193; // x0
  __int64 v194; // x0
  __int64 v195; // x8
  __int64 v196; // x0
  __int64 v197; // x21
  __int64 v198; // x0
  __int64 v199; // x22
  __int64 v200; // x0
  __int64 v201; // x21
  __int64 v202; // x0
  __int64 v203; // x0
  int v204; // w1
  int v205; // w21
  int v206; // w21
  __int64 v207; // x0
  __int64 v208; // x22
  __int64 v209; // x23
  int v210; // w24
  __int64 v211; // x26
  int v212; // w19
  __int64 v213; // x26
  __int64 v214; // x27
  int HeroLevel; // w0
  int v216; // w27
  __int64 GoalByIndex; // x0
  __int64 v218; // x28
  int Progress; // w25
  int HeroPower; // w19
  int v221; // w28
  _DWORD *BrawlPassSeasonData; // x0
  unsigned int v223; // w23
  __int64 v224; // x0
  __int64 v225; // x0
  __int64 v226; // x0
  __int64 v227; // x23
  int v228; // w24
  __int64 v229; // x25
  __int64 v230; // x26
  __int64 v231; // x0
  __int64 v232; // x0
  __int64 HomeMode; // x0
  __int64 GameListener; // x0
  __int64 v235; // x0
  __int64 v236; // x0
  __int64 v237; // x24
  int v238; // w24
  __int64 v239; // x25
  __int64 v240; // x0
  __int64 v241; // x0
  __int64 v242; // x23
  int v243; // w24
  __int64 v244; // x25
  __int64 v245; // x26
  __int64 v246; // x0
  __int64 v247; // x0
  __int64 v248; // x0
  __int64 v249; // x0
  __int64 v250; // x0
  int v251; // [xsp+0h] [xbp-D0h]
  __int64 v252; // [xsp+0h] [xbp-D0h]
  const char *v253; // [xsp+8h] [xbp-C8h]
  unsigned int v254; // [xsp+18h] [xbp-B8h]
  int v255; // [xsp+1Ch] [xbp-B4h]
  __int64 v256; // [xsp+20h] [xbp-B0h]
  __int64 v257; // [xsp+20h] [xbp-B0h]
  _QWORD v258[2]; // [xsp+28h] [xbp-A8h] BYREF
  void *v259[2]; // [xsp+38h] [xbp-98h] BYREF
  void *v260; // [xsp+48h] [xbp-88h] BYREF
  __int64 v261; // [xsp+50h] [xbp-80h]
  _BYTE v262[16]; // [xsp+58h] [xbp-78h] BYREF
  void *v263; // [xsp+68h] [xbp-68h] BYREF
  __int64 v264; // [xsp+70h] [xbp-60h]
  __int64 v265; // [xsp+78h] [xbp-58h]

  v3 = a1;
  v265 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 28);
  result = v4 > 0x72;
  if ( (a3 & 2) != 0 && v4 <= 0x72 )
  {
    Home = LogicHomeMode::getHome(a2);
    switch ( *(v3 + 28) )
    {
      case 1:
        PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
        if ( !PlayerAvatar )
          goto LABEL_86;
        v72 = PlayerAvatar;
        GoldData = LogicDataTables::getGoldData();
        LogicClientAvatar::commodityCountChangeHelper(v72, 0, GoldData, 100, 3u, 1, 0);
        HeroLvlUpMaterialData = LogicDataTables::getHeroLvlUpMaterialData();
        LogicClientAvatar::commodityCountChangeHelper(v72, 0, HeroLvlUpMaterialData, 1000, 3u, 1, 0);
        FirstWinsData = LogicDataTables::getFirstWinsData();
        LogicClientAvatar::commodityCountChangeHelper(v72, 0, FirstWinsData, 15, 3u, 1, 0);
        StarPointsData = LogicDataTables::getStarPointsData();
        LogicClientAvatar::commodityCountChangeHelper(v72, 0, StarPointsData, 77, 3u, 1, 0);
        PlayerData = LogicClientHome::getPlayerData(Home);
        *(PlayerData + 280) += 3;
        v78 = *(*LogicClientAvatar::getChangeListener(v72) + 288LL);
        goto LABEL_85;
      case 0xE:
        v152 = LogicHomeMode::getPlayerAvatar(a2);
        if ( v152 )
          LogicClientAvatar::addFreeDiamonds(v152, *(v3 + 32), 4u);
        goto LABEL_192;
      case 0x12:
        v153 = LogicHomeMode::getPlayerAvatar(a2);
        if ( v153 )
        {
          v154 = v153;
          Diamonds = LogicClientAvatar::getDiamonds(v153);
          if ( (Diamonds & 0x80000000) != 0 )
          {
            LogicClientAvatar::addFreeDiamonds(v154, -Diamonds, 4u);
          }
          else
          {
            LogicClientAvatar::useDiamonds(v154, Diamonds);
            v156 = LogicClientAvatar::getChangeListener(v154);
            (*(*v156 + 24LL))(v156, 3, 0, 0, Diamonds, 0xFFFFFFFFLL, 0xFFFFFFFFLL);
          }
        }
        goto LABEL_192;
      case 0x13:
        v79 = LogicHomeMode::getPlayerAvatar(a2);
        if ( v79 )
        {
          v80 = v79;
          v81 = LogicDataTables::getHeroLvlUpMaterialData();
          ResourceCount = LogicClientAvatar::getResourceCount(v80, v81);
          v83 = LogicDataTables::getHeroLvlUpMaterialData();
          LogicClientAvatar::commodityCountChangeHelper(v80, 0, v83, -ResourceCount, 3u, 1, 0);
        }
        goto LABEL_192;
      case 0x17:
        v256 = LogicHomeMode::getPlayerAvatar(a2);
        if ( !v256 )
          goto LABEL_192;
        v252 = Home;
        Table = LogicDataTables::getTable(23);
        v255 = *(v3 + 32);
        v254 = v255 - 1;
        if ( (*(*Table + 32LL))(Table) >= 1 )
        {
          v85 = 0;
          do
          {
            v86 = (*(*Table + 40LL))(Table, v85);
            v87 = v3;
            if ( LogicCardData::getMetaType(v86) )
            {
              if ( (LogicCardData::getMetaType(v86) == 4 || LogicCardData::getMetaType(v86) == 5)
                && !LogicCardData::isDisabled(v86) )
              {
                hasItem = LogicClientAvatar::hasItem(v256, v86);
                if ( v255 != 2 && !hasItem && v254 <= 2 )
                {
                  LogicClientAvatar::setItem(v256, v86);
                  v89 = LogicHomeMode::getHome(a2);
                  v90 = LogicClientHome::getPlayerData(v89);
                  LogicDailyData::addNewItem(v90, v86);
                }
              }
            }
            else
            {
              v91 = 1 - LogicClientAvatar::getCommodityCount(v256, 0, v86);
              v92 = ___Znwm(0x30u);
              *(v92 + 8) = LogicCardData::getTarget(v86);
              *(v92 + 16) = 0u;
              *(v92 + 32) = 0u;
              *v92 = 1;
              *(v92 + 4) = v91;
              GatchaDrop::doDrop(v92, a2, 0);
              GatchaDrop::destruct(v92);
              ___ZdlPv(v92);
              if ( v254 <= 2 )
              {
                Target = LogicCardData::getTarget(v86);
                LogicClientAvatar::increaseHeroPower(v256, Target, 99999);
                v94 = LogicCardData::getTarget(v86);
                LogicClientAvatar::setHeroLevel(v256, v94, *(*(a2 + 88) + 16LL));
              }
              if ( v255 != 3 )
              {
                v95 = LogicDataTables::getTable(29);
                if ( (*(*v95 + 32LL))(v95) >= 1 )
                {
                  v96 = 0;
                  do
                  {
                    v97 = (*(*v95 + 40LL))(v95, v96);
                    v98 = *(*(v97 + 168) + 88LL);
                    if ( v98 == LogicCardData::getTarget(v86) )
                    {
                      v99 = LogicCardData::getTarget(v86);
                      if ( LogicCharacterData::getDefaultSkin(v99) != v97 )
                      {
                        v100 = ___Znwm(0x30u);
                        *(v100 + 8) = LogicCardData::getTarget(v86);
                        *(v100 + 32) = 0;
                        *(v100 + 40) = 0;
                        *(v100 + 16) = v97;
                        *(v100 + 24) = 0;
                        *v100 = 9;
                        *(v100 + 4) = v91;
                        GatchaDrop::doDrop(v100, a2, 0);
                        GatchaDrop::destruct(v100);
                        ___ZdlPv(v100);
                      }
                    }
                    ++v96;
                  }
                  while ( v96 < (*(*v95 + 32LL))(v95) );
                }
              }
            }
            ++v85;
            v3 = v87;
          }
          while ( v85 < (*(*Table + 32LL))(Table) );
        }
        if ( v254 < 3 )
        {
          v227 = LogicDataTables::getTable(52);
          if ( (*(*v227 + 32LL))(v227) >= 1 )
          {
            v228 = 0;
            do
            {
              v229 = (*(*v227 + 40LL))(v227, v228);
              v230 = *(LogicClientHome::getPlayerData(v252) + 392);
              if ( (LogicEmoteData::getRarity(v229) & 0x80000000) == 0 && !VanityItems::has(v230, v229) )
              {
                v231 = LogicClientHome::getPlayerData(v252);
                VanityItems::add(*(v231 + 392), v229);
                v232 = LogicClientAvatar::getChangeListener(v256);
                (*(*v232 + 192LL))(v232, v229);
                HomeMode = LogicClientHome::getHomeMode(v252);
                GameListener = LogicHomeMode::getGameListener(HomeMode);
                (*(*GameListener + 328LL))(GameListener, v229);
              }
              ++v228;
            }
            while ( v228 < (*(*v227 + 32LL))(v227) );
          }
        }
        goto LABEL_225;
      case 0x19:
      case 0x1A:
        v22 = LogicHomeMode::getPlayerAvatar(a2);
        if ( !v22 )
          goto LABEL_192;
        FirstUnlockedHero = *(v3 + 56);
        v24 = v22;
        if ( !FirstUnlockedHero )
        {
          FirstUnlockedHero = LogicDataTables::getFirstUnlockedHero(v22);
          *(v3 + 56) = FirstUnlockedHero;
        }
        CommodityCount = LogicClientAvatar::getCommodityCount(v24, 1u, FirstUnlockedHero);
        v26 = *(v3 + 32) + CommodityCount;
        LogicClientAvatar::setCommodityCount(v24, 1u, *(v3 + 56), v26);
        if ( v26 > LogicClientAvatar::getCommodityCount(v24, 2u, *(v3 + 56)) )
          LogicClientAvatar::setCommodityCount(v24, 2u, *(v3 + 56), v26);
        Score = LogicClientAvatar::getScore(v24);
        v28 = LogicHomeMode::getHome(a2);
        if ( Score > *(LogicClientHome::getPlayerData(v28) + 12) )
        {
          v29 = LogicHomeMode::getHome(a2);
          v30 = LogicClientHome::getPlayerData(v29);
          *(v30 + 12) = LogicClientAvatar::getScore(v24);
        }
        v31 = LogicHomeMode::getHome(a2);
        v32 = LogicClientHome::getPlayerData(v31);
        v33 = *(v32 + 8);
        if ( v33 <= *(v32 + 16) )
          v33 = *(v32 + 16);
        if ( Score > v33 )
        {
          v34 = LogicHomeMode::getHome(a2);
          v35 = LogicClientHome::getPlayerData(v34);
          *(v35 + 16) = LogicClientAvatar::getScore(v24);
        }
        v36 = LogicHomeMode::getHome(a2);
        v37 = LogicClientHome::getPlayerData(v36);
        *(v37 + 8) = LogicClientAvatar::getScore(v24);
        v38 = LogicClientAvatar::getChangeListener(v24);
        (*(*v38 + 120LL))(v38, *(v3 + 56), CommodityCount);
        goto LABEL_86;
      case 0x21:
      case 0x22:
        v13 = LogicHomeMode::getPlayerAvatar(a2);
        if ( !v13 )
          goto LABEL_192;
        v14 = v13;
        v15 = LogicHomeMode::getHome(a2);
        v16 = LogicClientHome::getPlayerData(v15);
        v17 = (*(v3 + 32) + *(v16 + 24)) & ~((*(v3 + 32) + *(v16 + 24)) >> 31);
        v18 = LogicHomeMode::getHome(a2);
        *(LogicClientHome::getPlayerData(v18) + 24) = v17;
        v19 = LogicClientAvatar::getChangeListener(v14);
        (*(*v19 + 128LL))(v19, v17);
        v20 = LogicHomeMode::getGameListener(a2);
        (*(*v20 + 184LL))(v20);
        v21 = *(*LogicHomeMode::getGameListener(a2) + 280LL);
        goto LABEL_191;
      case 0x2B:
        v157 = LogicHomeMode::getPlayerAvatar(a2);
        v158 = LogicHomeMode::getHome(a2);
        ConfData = LogicClientHome::getConfData(v158);
        if ( v157 && ConfData && LogicConfData::getIntValue(ConfData, 70) != 1 )
        {
          v160 = LogicClientAvatar::getChangeListener(v157);
          (*(*v160 + 136LL))(v160, *(v3 + 32));
        }
        goto LABEL_192;
      case 0x33:
        if ( (LogicVersion::isNdaClub() & 1) != 0 )
          HomeScreen::doOfflineGatcha(*(v3 + 32), *(v3 + 56), *(v3 + 64));
        goto LABEL_192;
      case 0x36:
        v101 = LogicHomeMode::getPlayerAvatar(a2);
        if ( !v101 )
          goto LABEL_192;
        v102 = *(v3 + 56);
        v103 = v101;
        if ( !v102 )
        {
          v102 = LogicDataTables::getFirstUnlockedHero(v101);
          *(v3 + 56) = v102;
        }
        v104 = LogicClientAvatar::getCommodityCount(v103, 4u, v102);
        LogicClientAvatar::setCommodityCount(v103, 4u, *(v3 + 56), *(v3 + 32) + v104);
        goto LABEL_86;
      case 0x39:
        v105 = LogicHomeMode::getPlayerAvatar(a2);
        if ( !v105 )
          goto LABEL_192;
        v21 = *(*LogicClientAvatar::getChangeListener(v105) + 352LL);
        goto LABEL_191;
      case 0x3A:
        BattleEndPopup::QUICK_BATTLE_END_POPUP_HACK ^= 1u;
        v161 = LogicHomeMode::getGameListener(a2);
        if ( BattleEndPopup::QUICK_BATTLE_END_POPUP_HACK )
          v162 = "Battle end screen preview turned on. Tap Brawlers on the Brawler list to get various versions on the battle end screen";
        else
          v162 = "Battle end screen preview turned off";
        String::String(v262, v162);
        (*(*v161 + 112LL))(v161, v262);
        String::~String(v262);
        goto LABEL_192;
      case 0x3C:
        v106 = LogicHomeMode::getPlayerAvatar(a2);
        if ( !v106 )
          goto LABEL_192;
        v21 = *(*LogicClientAvatar::getChangeListener(v106) + 368LL);
        goto LABEL_191;
      case 0x3D:
        v107 = LogicHomeMode::getPlayerAvatar(a2);
        v108 = LogicHomeMode::getHome(a2);
        *(LogicClientHome::getPlayerData(v108) + 256) = 0;
        v21 = *(*LogicClientAvatar::getChangeListener(v107) + 392LL);
        goto LABEL_191;
      case 0x3E:
        v109 = LogicHomeMode::getPlayerAvatar(a2);
        v110 = LogicHomeMode::getHome(a2);
        *(LogicClientHome::getPlayerData(v110) + 256) = 100;
        v21 = *(*LogicClientAvatar::getChangeListener(v109) + 400LL);
        goto LABEL_191;
      case 0x3F:
        v111 = LogicHomeMode::getPlayerAvatar(a2);
        if ( !v111 )
          goto LABEL_192;
        v112 = v111;
        v113 = LogicHomeMode::getHome(a2);
        *(LogicClientHome::getPlayerData(v113) + 20) = 99999;
        v78 = *(*LogicClientAvatar::getChangeListener(v112) + 408LL);
LABEL_85:
        v78();
LABEL_86:
        v21 = *(*LogicHomeMode::getGameListener(a2) + 184LL);
        goto LABEL_191;
      case 0x48:
        v114 = LogicHomeMode::getPlayerAvatar(a2);
        if ( !v114 )
          goto LABEL_192;
        v115 = *(v3 + 56);
        v116 = v114;
        if ( !v115 )
        {
          v260 = 0;
          v261 = 0;
          LogicDataTables::getHeroes(&v260, v114, 1);
          v117 = HIDWORD(v261) ? v260 : (v3 + 56);
          v115 = *v117;
          if ( v260 )
            ___ZdaPv(v260);
        }
        v118 = LogicDataTables::getTable(23);
        if ( (*(*v118 + 32LL))(v118) < 1 )
          goto LABEL_207;
        v119 = 0;
        while ( 1 )
        {
          v120 = (*(*v118 + 40LL))(v118, v119);
          if ( !LogicCardData::getMetaType(v120) && LogicCardData::getTarget(v120) == v115 )
          {
            v121 = LogicClientAvatar::getCommodityCount(v116, 0, v120);
            if ( *(v3 + 32) == 1 )
            {
              v122 = LogicCardData::getTarget(v120);
              LogicClientAvatar::increaseHeroPower(v116, v122, 99999);
              v123 = LogicCardData::getTarget(v120);
              LogicClientAvatar::setHeroLevel(v116, v123, *(*(a2 + 88) + 16LL));
            }
            if ( v121 <= 0 )
              break;
          }
          if ( ++v119 >= (*(*v118 + 32LL))(v118) )
            goto LABEL_207;
        }
        v237 = ___Znwm(0x30u);
        *(v237 + 8) = LogicCardData::getTarget(v120);
        *v237 = 1;
        *(v237 + 4) = 1 - v121;
        *(v237 + 16) = 0u;
        *(v237 + 32) = 0u;
        GatchaDrop::doDrop(v237, a2, 0);
        GatchaDrop::destruct(v237);
        ___ZdlPv(v237);
LABEL_207:
        if ( *(v3 + 32) == 1 )
        {
          if ( (*(*v118 + 32LL))(v118) >= 1 )
          {
            v238 = 0;
            do
            {
              v239 = (*(*v118 + 40LL))(v118, v238);
              if ( !LogicCardData::isDisabled(v239)
                && (LogicCardData::getMetaType(v239) == 4 || LogicCardData::getMetaType(v239) == 5)
                && LogicCardData::getTarget(v239) == v115
                && !LogicClientAvatar::hasItem(v116, v239) )
              {
                LogicClientAvatar::setItem(v116, v239);
                v240 = LogicHomeMode::getHome(a2);
                v241 = LogicClientHome::getPlayerData(v240);
                LogicDailyData::addNewItem(v241, v239);
              }
              ++v238;
            }
            while ( v238 < (*(*v118 + 32LL))(v118) );
          }
          v242 = LogicDataTables::getTable(52);
          if ( (*(*v242 + 32LL))(v242) >= 1 )
          {
            v243 = 0;
            do
            {
              v244 = (*(*v242 + 40LL))(v242, v243);
              v245 = *(LogicClientHome::getPlayerData(Home) + 392);
              if ( LogicEmoteData::getCharacter(v244) == *(v3 + 56)
                && LogicEmoteData::getBattleCategory(v244) >= 1
                && !VanityItems::has(v245, v244) )
              {
                v246 = LogicClientHome::getPlayerData(Home);
                VanityItems::add(*(v246 + 392), v244);
                v247 = LogicClientAvatar::getChangeListener(v116);
                (*(*v247 + 192LL))(v247, v244);
                v248 = LogicClientHome::getHomeMode(Home);
                v249 = LogicHomeMode::getGameListener(v248);
                (*(*v249 + 328LL))(v249, v244);
              }
              ++v243;
            }
            while ( v243 < (*(*v242 + 32LL))(v242) );
          }
        }
LABEL_225:
        v250 = LogicHomeMode::getGameListener(a2);
        (*(*v250 + 184LL))(v250);
        goto LABEL_192;
      case 0x51:
      case 0x5A:
      case 0x5B:
        v8 = LogicHomeMode::getHome(a2);
        v9 = LogicClientHome::getPlayerData(v8);
        v10 = LogicHomeMode::getPlayerAvatar(a2);
        if ( !v9 )
          goto LABEL_192;
        v11 = v10;
        if ( !v10 )
          goto LABEL_192;
        if ( (*(v3 + 28) & 0xFFFFFFFE) == 0x5A )
          CurrentBrawlPassSeason = *(v3 + 32);
        else
          CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(v9);
        BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(v9, CurrentBrawlPassSeason);
        if ( (*(v3 + 28) & 0xFFFFFFFE) == 0x5A )
          v223 = 700;
        else
          v223 = *(v3 + 32);
        BrawlPassSeasonData[1] += v223;
        v224 = LogicClientAvatar::getChangeListener(v11);
        (*(*v224 + 416LL))(v224, CurrentBrawlPassSeason, v223);
        v21 = *(*LogicHomeMode::getGameListener(a2) + 608LL);
        goto LABEL_191;
      case 0x53:
        v163 = LogicHomeMode::getHome(a2);
        v164 = LogicClientHome::getPlayerData(v163);
        v165 = LogicHomeMode::getPlayerAvatar(a2);
        if ( v164 )
        {
          v166 = v165;
          if ( v165 )
          {
            CurrentProLeagueSeason = LogicDailyData::getCurrentProLeagueSeason(v164);
            ProLeagueSeasonData = LogicDailyData::getProLeagueSeasonData(v164, CurrentProLeagueSeason);
            ProLeagueSeasonData[1] += *(v3 + 32);
            v169 = LogicClientAvatar::getChangeListener(v166);
            (*(*v169 + 424LL))(v169, CurrentProLeagueSeason, *(v3 + 32));
          }
        }
        goto LABEL_192;
      case 0x54:
        v170 = LogicHomeMode::getHome(a2);
        v171 = LogicClientHome::getPlayerData(v170);
        v172 = LogicHomeMode::getPlayerAvatar(a2);
        if ( !v171 )
          goto LABEL_192;
        v173 = v172;
        if ( !v172 )
          goto LABEL_192;
        v174 = LogicHomeMode::getHome(a2);
        v175 = LogicClientHome::getConfData(v174);
        ActiveEventForSlot = LogicConfData::getActiveEventForSlot(v175, 20);
        if ( !ActiveEventForSlot )
          goto LABEL_192;
        ++*(ActiveEventForSlot + 80);
        v21 = *(*LogicClientAvatar::getChangeListener(v173) + 432LL);
        goto LABEL_191;
      case 0x57:
        v177 = LogicHomeMode::getPlayerAvatar(a2);
        if ( !v177 )
          goto LABEL_192;
        v178 = v177;
        v179 = LogicHomeMode::getHome(a2);
        v180 = *(LogicClientHome::getPlayerData(v179) + 240);
        if ( *(v180 + 12) < 1 )
          goto LABEL_192;
        v181 = 0;
        while ( 1 )
        {
          v182 = *(*v180 + 8 * v181);
          if ( LogicOfferBundle::getBillingPackageData(v182) )
          {
            if ( !*(v182 + 44) && !*(v182 + 100) )
              break;
          }
          if ( ++v181 >= *(v180 + 12) )
            goto LABEL_192;
        }
        *(v182 + 100) = 1;
        v183 = LogicHomeMode::getGameListener(a2);
        (*(*v183 + 176LL))(v183);
        v184 = *(v182 + 20);
        if ( v184 >= 1 )
        {
          v185 = 0;
          v186 = **(v182 + 8);
          if ( v186 )
            goto LABEL_151;
          while ( ++v185 < v184 )
          {
            v186 = *(*(v182 + 8) + 8 * v185);
            if ( v186 )
            {
LABEL_151:
              if ( *v186 == 12 )
              {
                v187 = *(*(a2 + 88) + 20LL);
                v263 = 0;
                v264 = 0;
                LogicDataTables::getHeroes(&v263, v178, 0);
                if ( SHIDWORD(v264) < 1 )
                {
                  v189 = 0;
                }
                else
                {
                  v188 = 0;
                  while ( 1 )
                  {
                    v189 = *(v263 + v188);
                    if ( LogicClientAvatar::getHeroPower(v178, v189) < v187 )
                      break;
                    if ( ++v188 >= SHIDWORD(v264) )
                    {
                      v189 = 0;
                      v190 = v263;
                      if ( v263 )
                        goto LABEL_228;
                      goto LABEL_205;
                    }
                  }
                }
                v190 = v263;
                if ( v263 )
LABEL_228:
                  ___ZdaPv(v190);
                goto LABEL_205;
              }
            }
          }
        }
        v189 = 0;
LABEL_205:
        v236 = LogicClientAvatar::getChangeListener(v178);
        (*(*v236 + 376LL))(v236, v182, v189);
        goto LABEL_192;
      case 0x5C:
        v124 = LogicHomeMode::getPlayerAvatar(a2);
        if ( !v124 )
          goto LABEL_192;
        v125 = v124;
        v126 = LogicHomeMode::getHome(a2);
        v127 = *(LogicClientHome::getPlayerData(v126) + 240);
        v128 = *(v127 + 3);
        if ( v128 < 1 )
          goto LABEL_192;
        v129 = *v127;
        v130 = 0;
        break;
      case 0x5D:
        v133 = LogicHomeMode::getHome(a2);
        v21 = *(*LogicClientHome::getChangeListener(v133) + 288LL);
        goto LABEL_191;
      case 0x5E:
        v39 = LogicHomeMode::getHome(a2);
        v40 = LogicClientHome::getPlayerData(v39);
        v41 = LogicHomeMode::getPlayerAvatar(a2);
        if ( v40 && v41 )
        {
          v42 = *(v3 + 32);
          *(LogicDailyData::getBrawlPassSeasonData(v40, v42) + 24) = 1;
          v43 = LogicHomeMode::getGameListener(a2);
          (*(*v43 + 608LL))(v43);
          v44 = LogicClientHome::getChangeListener(Home);
          (*(*v44 + 248LL))(v44, v42);
          v45 = LogicHomeMode::getGameListener(a2);
          (*(*v45 + 616LL))(v45, v42);
        }
        goto LABEL_192;
      case 0x5F:
        v134 = LogicHomeMode::getHome(a2);
        v135 = LogicClientHome::getPlayerData(v134);
        v136 = LogicHomeMode::getPlayerAvatar(a2);
        if ( !v135 )
          goto LABEL_192;
        v137 = v136;
        if ( !v136 )
          goto LABEL_192;
        v138 = LogicHomeMode::getHome(a2);
        v139 = LogicClientHome::getConfData(v138);
        v140 = LogicConfData::getActiveEventForSlot(v139, 20);
        if ( !v140 )
          goto LABEL_192;
        ++*(v140 + 52);
        v141 = LogicClientHome::getHomeMode(Home);
        v142 = LogicHomeMode::getGameListener(v141);
        (*(*v142 + 680LL))(v142);
        v21 = *(*LogicClientAvatar::getChangeListener(v137) + 440LL);
        goto LABEL_191;
      case 0x60:
        v191 = LogicHomeMode::getPlayerAvatar(a2);
        if ( !v191 )
          goto LABEL_192;
        v21 = *(*LogicClientAvatar::getChangeListener(v191) + 360LL);
        goto LABEL_191;
      case 0x62:
        v192 = LogicHomeMode::getHome(a2);
        v193 = LogicClientHome::getChangeListener(v192);
        (*(*v193 + 296LL))(v193, 1, 1, 1);
        goto LABEL_192;
      case 0x63:
      case 0x64:
        v194 = LogicHomeMode::getHome(a2);
        v195 = *LogicClientHome::getChangeListener(v194);
        (*(v195 + 296))();
        goto LABEL_192;
      case 0x65:
        v143 = LogicHomeMode::getHome(a2);
        v21 = *(*LogicClientHome::getChangeListener(v143) + 296LL);
        goto LABEL_191;
      case 0x66:
        v196 = LogicHomeMode::getHome(a2);
        v197 = LogicClientHome::getPlayerData(v196);
        v198 = LogicHomeMode::getPlayerAvatar(a2);
        if ( !v197 )
          goto LABEL_192;
        v199 = v198;
        if ( !v198 )
          goto LABEL_192;
        LogicDailyData::removeIntValue(v197, 18);
        LogicDailyData::addIntValue(v197, 18, 1);
        v21 = *(*LogicClientAvatar::getChangeListener(v199) + 448LL);
        goto LABEL_191;
      case 0x67:
        v46 = LogicHomeMode::getHome(a2);
        v47 = LogicClientHome::getPlayerData(v46);
        v48 = LogicHomeMode::getPlayerAvatar(a2);
        if ( !v47 )
          goto LABEL_192;
        v49 = v48;
        if ( !v48 )
          goto LABEL_192;
        LogicDailyData::removeIntValue(v47, 18);
        LogicDailyData::addIntValue(v47, 18, 0);
        v21 = *(*LogicClientAvatar::getChangeListener(v49) + 456LL);
        goto LABEL_191;
      case 0x69:
        v50 = LogicHomeMode::getHome(a2);
        v51 = LogicClientHome::getPlayerData(v50);
        v52 = LogicHomeMode::getPlayerAvatar(a2);
        if ( v51 )
        {
          if ( v52 )
          {
            v53 = *(v51 + 400);
            if ( v53 )
            {
              v54 = LogicClientAvatar::getChangeListener(v52);
              (*(*v54 + 472LL))(v54, *(v53 + 8), 1, *(v3 + 32));
            }
          }
        }
        goto LABEL_192;
      case 0x6A:
        v200 = LogicHomeMode::getHome(a2);
        v201 = LogicClientHome::getPlayerData(v200);
        v202 = LogicHomeMode::getPlayerAvatar(a2);
        if ( !v201 || !v202 || !*(v201 + 400) )
          goto LABEL_192;
        v21 = *(*LogicClientAvatar::getChangeListener(v202) + 472LL);
        goto LABEL_191;
      case 0x6C:
        v55 = LogicHomeMode::getPlayerAvatar(a2);
        if ( v55 )
        {
          v56 = LogicClientAvatar::getChangeListener(v55);
          (*(*v56 + 464LL))(v56, 2, *(v3 + 32));
        }
        goto LABEL_192;
      case 0x6E:
        v57 = LogicHomeMode::getPlayerAvatar(a2);
        if ( !v57 )
          goto LABEL_192;
        v21 = *(*LogicClientAvatar::getChangeListener(v57) + 480LL);
        goto LABEL_191;
      case 0x6F:
        v144 = LogicHomeMode::getPlayerAvatar(a2);
        if ( v144 )
        {
          v145 = v144;
          v146 = LogicClientAvatar::getDiamonds(v144);
          v147 = LogicMath::max(v146, 0);
          v148 = LogicClientAvatar::getDiamonds(v145);
          LogicClientAvatar::setDiamonds(v145, v148 - (v147 + 1));
          FreeDiamonds = LogicClientAvatar::getFreeDiamonds(v145);
          if ( FreeDiamonds > LogicClientAvatar::getDiamonds(v145) )
          {
            v150 = LogicClientAvatar::getDiamonds(v145);
            LogicClientAvatar::setFreeDiamonds(v145, v150);
          }
          LogicClientAvatar::addCumulativePurchasedDiamonds(v145, ~v147);
          v151 = LogicClientAvatar::getChangeListener(v145);
          (*(*v151 + 496LL))(v151, (v147 + 1));
        }
        goto LABEL_192;
      case 0x70:
        v203 = LogicHomeMode::getPlayerAvatar(a2);
        if ( !v203 )
          goto LABEL_192;
        v21 = *(*LogicClientAvatar::getChangeListener(v203) + 488LL);
LABEL_191:
        v21();
        goto LABEL_192;
      case 0x71:
        v204 = *(v3 + 32);
        v205 = *(*(a2 + 88) + 16LL);
        if ( v204 > v205 )
        {
          String::format(v259, "Cannot unlock brawler level %d > max (%d)", v251, v253);
          Debugger::warning();
          String::~String(v259);
          v204 = *(v3 + 32);
        }
        v206 = LogicMath::min(v204, v205);
        v207 = LogicHomeMode::getPlayerAvatar(a2);
        if ( v207 )
        {
          v208 = v207;
          v257 = v3;
          v209 = LogicDataTables::getTable(23);
          if ( (*(*v209 + 32LL))(v209) >= 1 )
          {
            v210 = 0;
            do
            {
              v211 = (*(*v209 + 40LL))(v209, v210);
              if ( !LogicCardData::getMetaType(v211) )
              {
                v212 = 1 - LogicClientAvatar::getCommodityCount(v208, 0, v211);
                v213 = LogicCardData::getTarget(v211);
                v214 = ___Znwm(0x30u);
                *(v214 + 16) = 0u;
                *(v214 + 32) = 0u;
                *v214 = 1;
                *(v214 + 4) = v212;
                *(v214 + 8) = v213;
                GatchaDrop::doDrop(v214, a2, 0);
                GatchaDrop::destruct(v214);
                ___ZdlPv(v214);
                HeroLevel = LogicClientAvatar::getHeroLevel(v208, v213);
                if ( HeroLevel < v206 )
                {
                  v216 = HeroLevel;
                  do
                  {
                    GoalByIndex = LogicGoals::getGoalByIndex(*(a2 + 88), 7, 0, v216);
                    if ( !GoalByIndex )
                      break;
                    v218 = GoalByIndex;
                    Progress = LogicMilestone::getProgress(GoalByIndex);
                    HeroPower = LogicClientAvatar::getHeroPower(v208, v213);
                    v221 = LogicMilestone::getProgressStart(v218) - HeroPower + Progress;
                    if ( v221 < 1 )
                    {
                      LogicData::getName(v213);
                      String::format(v258, "Cannot add %d hero power to hero %s", v251, v253);
                      Debugger::warning();
                      String::~String(v258);
                    }
                    else
                    {
                      LogicClientAvatar::increaseHeroPower(v208, v213, v221);
                    }
                    LogicClientAvatar::setHeroLevel(v208, v213, ++v216);
                  }
                  while ( v206 != v216 );
                }
              }
              ++v210;
            }
            while ( v210 < (*(*v209 + 32LL))(v209) );
          }
          v235 = LogicHomeMode::getGameListener(a2);
          (*(*v235 + 184LL))(v235);
          v3 = v257;
        }
        goto LABEL_192;
      case 0x72:
        v58 = LogicHomeMode::getPlayerAvatar(a2);
        if ( v58 )
        {
          v59 = v58;
          v60 = LogicDataTables::getTable(23);
          if ( (*(*v60 + 32LL))(v60) >= 1 )
          {
            v61 = 0;
            do
            {
              v62 = (*(*v60 + 40LL))(v60, v61);
              if ( LogicCardData::getMetaType(v62) == 5 && *(v3 + 32) == 1
                || LogicCardData::getMetaType(v62) == 4 && *(v3 + 32) == 2 )
              {
                v63 = LogicCardData::getTarget(v62);
                v64 = LogicClientAvatar::getHeroLevel(v59, v63);
                v65 = *(a2 + 88);
                v66 = v64;
                MetaType = LogicCardData::getMetaType(v62);
                ItemUnlockPowerLevel = LogicGoals::getItemUnlockPowerLevel(v65, MetaType);
                if ( !LogicClientAvatar::hasItem(v59, v62) && v66 >= ItemUnlockPowerLevel )
                {
                  LogicClientAvatar::setItem(v59, v62);
                  v69 = LogicHomeMode::getHome(a2);
                  v70 = LogicClientHome::getPlayerData(v69);
                  LogicDailyData::addNewItem(v70, v62);
                }
              }
              ++v61;
            }
            while ( v61 < (*(*v60 + 32LL))(v60) );
          }
          v226 = LogicHomeMode::getGameListener(a2);
          (*(*v226 + 184LL))(v226);
        }
        goto LABEL_192;
      default:
        goto LABEL_192;
    }
    while ( 1 )
    {
      v131 = *(v129 + 8 * v130);
      if ( *(v131 + 48) == *(v3 + 32) )
        break;
      if ( ++v130 >= v128 )
      {
        v131 = 0;
        break;
      }
    }
    if ( v131 )
    {
      v132 = LogicClientAvatar::getChangeListener(v125);
      (*(*v132 + 384LL))(v132, v131);
    }
LABEL_192:
    v225 = LogicHomeMode::getGameListener(a2);
    (*(*v225 + 688LL))(v225, v3);
    return 0;
  }
  return result;
}
// 1B1024: variable 'v251' is possibly undefined
// 1B1024: variable 'v253' is possibly undefined

//----- (00000000002242A0) ----------------------------------------------------
__int64 __fastcall LogicDebugCommand::encode(__int64 a1, _QWORD *a2)
{
  LogicCommand::encode(a1, a2);
  (*(*a2 + 128LL))(a2, *(a1 + 28));
  (*(*a2 + 128LL))(a2, *(a1 + 32));
  (*(*a2 + 32LL))(a2, a1 + 40);
  ByteStreamHelper::writeDataReference(a2, *(a1 + 56));
  return ByteStreamHelper::writeDataReference(a2, *(a1 + 64));
}

//----- (00000000002411C0) ----------------------------------------------------
__int64 __fastcall LogicDebugCommand::getDebugAction(__int64 a1)
{
  return *(a1 + 28);
}

//----- (0000000000448C18) ----------------------------------------------------
// Alternative name is '_ZN17LogicDebugCommandC1Ei'
__int64 __fastcall LogicDebugCommand::LogicDebugCommand(__int64 a1, int a2)
{
  __int64 result; // x0

  LogicCommand::LogicCommand(a1);
  *a1 = &off_D3E338;
  String::String((a1 + 40));
  result = String::operator=(a1 + 40, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9778);
  *(a1 + 28) = a2;
  *(a1 + 32) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  return result;
}
// D3E338: using guessed type __int64 (__fastcall *off_D3E338)(LogicDebugCommand *__hidden this);

//----- (000000000045A868) ----------------------------------------------------
__int64 __fastcall LogicDebugCommand::getJSONForReplay(__int64 a1)
{
  __int64 JSONForReplay; // x19
  __int64 v3; // x0
  int v4; // w1
  __int64 v5; // x20
  _BYTE v7[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v8; // [xsp+18h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  JSONForReplay = LogicCommand::getJSONForReplay(a1);
  String::String(v7, "actionIdx");
  v3 = ___Znwm(0x18u);
  v4 = *(a1 + 28);
  v5 = v3;
  LogicJSONNumber::LogicJSONNumber(v3, v4);
  LogicJSONObject::put(JSONForReplay, v7, v5);
  String::~String(v7);
  return JSONForReplay;
}

//----- (000000000048562C) ----------------------------------------------------
// Alternative name is '_ZN17LogicDebugCommandC1Ev'
double __fastcall LogicDebugCommand::LogicDebugCommand(_QWORD *a1)
{
  double result; // d0

  LogicCommand::LogicCommand(a1);
  *a1 = &off_D3E338;
  String::String(a1 + 5);
  String::operator=((a1 + 5), &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9778);
  *(a1 + 28) = 0xFFFFFFFFLL;
  a1[7] = 0;
  a1[8] = 0;
  *&result = 0xFFFFFFFFLL;
  return result;
}
// D3E338: using guessed type __int64 (__fastcall *off_D3E338)(LogicDebugCommand *__hidden this);

//----- (000000000050FBC4) ----------------------------------------------------
double __fastcall LogicDebugCommand::destruct(_QWORD *a1)
{
  double result; // d0

  LogicCommand::destruct(a1);
  String::operator=((a1 + 5), &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9778);
  *(a1 + 28) = 0xFFFFFFFFLL;
  a1[7] = 0;
  a1[8] = 0;
  *&result = 0xFFFFFFFFLL;
  return result;
}

//----- (000000000072A6FC) ----------------------------------------------------
__int64 LogicDebugCommand::getCommandType()
{
  return 1000;
}

//----- (00000000008745B0) ----------------------------------------------------
__int64 __fastcall LogicDebugCommand::setStringParameter(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 40, a2);
}

//----- (00000000008C8E28) ----------------------------------------------------
__int64 __fastcall LogicDebugCommand::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  _QWORD v5[3]; // [xsp+8h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicCommand::decode(a1, a2);
  *(a1 + 28) = (*(*a2 + 248LL))(a2);
  *(a1 + 32) = (*(*a2 + 248LL))(a2);
  (*(*a2 + 168LL))(v5, a2, 900000);
  String::operator=((a1 + 40), v5);
  String::~String(v5);
  *(a1 + 56) = ByteStreamHelper::readDataReference(a2);
  result = ByteStreamHelper::readDataReference(a2);
  *(a1 + 64) = result;
  return result;
}

//----- (000000000091470C) ----------------------------------------------------
__int64 __fastcall LogicDebugCommand::setIntParameter(__int64 result, int a2)
{
  *(result + 32) = a2;
  return result;
}

//----- (00000000009A4A88) ----------------------------------------------------
void __fastcall LogicDebugCommand::~LogicDebugCommand(__int64 a1)
{
  *a1 = &off_D3E338;
  String::~String(a1 + 40);
  *a1 = &off_D42EF8;
  *(a1 + 20) = 0;
  *(a1 + 24) = 0;
}
// D3E338: using guessed type __int64 (__fastcall *off_D3E338)(LogicDebugCommand *__hidden this);
// D42EF8: using guessed type __int64 (__fastcall *off_D42EF8)(LogicCommand *__hidden this);

//----- (00000000009B605C) ----------------------------------------------------
void __fastcall LogicDebugCommand::~LogicDebugCommand(_QWORD *a1)
{
  *a1 = &off_D3E338;
  String::~String((a1 + 5));
  ___ZdlPv(a1);
}
// D3E338: using guessed type __int64 (__fastcall *off_D3E338)(LogicDebugCommand *__hidden this);
