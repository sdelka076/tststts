//
// Group: LogicClientGlobals
// Total functions: 42
//

//----- (00000000001B5518) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getDefaultFontColor(__int64 a1, int a2)
{
  __int64 v2; // x8

  if ( a2 < 0 )
    return a1 + 440;
  v2 = *(a1 + 1456);
  if ( *(v2 + 12) <= a2 )
    return a1 + 440;
  else
    return *v2 + 16LL * a2;
}

//----- (00000000002556BC) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getWallAnimateCycle(__int64 a1, char a2)
{
  __int64 v2; // x8

  v2 = 728;
  if ( (a2 & 1) != 0 )
    v2 = 732;
  return *(a1 + v2);
}

//----- (0000000000260358) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getIntValueSafe(__int64 a1, _DWORD *a2, unsigned int a3)
{
  __int64 GlobalDataSafe; // x0

  GlobalDataSafe = LogicClientGlobals::getGlobalDataSafe(a1, a2);
  if ( GlobalDataSafe )
    return *(GlobalDataSafe + 84);
  return a3;
}

//----- (00000000002BC310) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::addEmptyLinesToHighScoreList(__int64 a1, int a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10

  v2 = *(a1 + 568);
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return 0;
  v4 = *v2;
  v5 = 0;
  while ( *(v4 + 4 * v5) != a2 )
  {
    if ( ++v5 >= v3 )
      return 0;
  }
  return 1;
}

//----- (0000000000324DF8) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getGlobalData(__int64 a1, _DWORD *a2)
{
  __int64 result; // x0
  int v5[4]; // [xsp+8h] [xbp-48h] BYREF
  int v6[4]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v7; // [xsp+28h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = LogicClientGlobals::getGlobalDataPlatformOverrideSafe(a1, a2);
  if ( !result )
  {
    result = (*(*a1 + 48LL))(a1, a2, 0);
    if ( !result )
    {
      String::String(v6, "Unable to find global: ");
      operator+(v6, a2, v5);
      String::operator=(v6, v5);
      String::~String(v5);
      Debugger::error(v6);
      String::~String(v6);
      return 0;
    }
  }
  return result;
}

//----- (00000000003B376C) ----------------------------------------------------
bool __fastcall LogicClientGlobals::getBoolValueSafe(__int64 a1, _DWORD *a2, bool a3)
{
  __int64 GlobalDataSafe; // x0

  GlobalDataSafe = LogicClientGlobals::getGlobalDataSafe(a1, a2);
  if ( GlobalDataSafe )
    return *(GlobalDataSafe + 81) != 0;
  return a3;
}

//----- (00000000003F5064) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getLinkFontColor(__int64 a1)
{
  return a1 + 1496;
}

//----- (00000000003F6950) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getFeedbackCategoryCount(__int64 a1)
{
  return *(*(a1 + 560) + 12LL);
}

//----- (000000000040A998) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::isGoogleServicePopupAfterFirstPurchase(__int64 a1)
{
  return *(a1 + 779);
}

//----- (0000000000414E5C) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getStringValue(__int64 a1, _DWORD *a2)
{
  return LogicClientGlobals::getGlobalData(a1, a2) + 88;
}

//----- (0000000000455408) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getNextRatingDialogXpLevel(__int64 a1, int a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  __int64 result; // x0

  v2 = *(a1 + 632);
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return 0xFFFFFFFFLL;
  v4 = *v2;
  v5 = 0;
  while ( 1 )
  {
    result = *(v4 + 4 * v5);
    if ( result > a2 )
      break;
    if ( ++v5 >= v3 )
      return 0xFFFFFFFFLL;
  }
  return result;
}

//----- (0000000000491AA4) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getIntArray(__int64 a1, _DWORD *a2)
{
  return LogicClientGlobals::getGlobalData(a1, a2) + 104;
}

//----- (00000000005015AC) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::areGoogleServiceAchievementsEnabled(__int64 a1)
{
  return *(a1 + 777);
}

//----- (000000000050F1C8) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getSpecialUrl(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v5; // x21
  __int64 v6; // x22
  int *v7; // x8

  v2 = *(a1 + 576);
  if ( *(v2 + 12) < 1 )
  {
LABEL_5:
    v7 = *(a1 + 584);
    if ( v7[3] < 1 )
      return a1 + 440;
    else
      return *v7;
  }
  else
  {
    v5 = 0;
    v6 = 0;
    while ( !String::equals(*v2 + v5, a2) )
    {
      v2 = *(a1 + 576);
      ++v6;
      v5 += 16;
      if ( v6 >= *(v2 + 12) )
        goto LABEL_5;
    }
    if ( *(**(a1 + 584) + v5) )
      return **(a1 + 584) + v5;
    else
      return a1 + 440;
  }
}

//----- (000000000051A498) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getGlobalDataPlatformOverrideSafe(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v6; // x19
  _QWORD v7[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v8[2]; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v9[2]; // [xsp+28h] [xbp-48h] BYREF
  _QWORD v10[3]; // [xsp+38h] [xbp-38h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (g_androidAppStore - 3) < 0x18 )
    goto LABEL_4;
  if ( g_androidAppStore > 0x28 )
    goto LABEL_11;
  if ( ((1LL << g_androidAppStore) & 0x1D3C0000000LL) != 0 )
  {
LABEL_4:
    operator+(a2, "_KUNLUN", v10);
    v4 = (*(*a1 + 48LL))(a1, v10, 0);
    String::~String(v10);
    if ( v4 )
      return v4;
  }
  else if ( g_androidAppStore == 29 )
  {
    operator+(a2, "_CAFE_BAZAAR", v8);
    v4 = (*(*a1 + 48LL))(a1, v8, 0);
    String::~String(v8);
    if ( v4 )
      return v4;
  }
  else if ( g_androidAppStore == 34 )
  {
    operator+(a2, "_TENCENT", v9);
    v4 = (*(*a1 + 48LL))(a1, v9, 0);
    String::~String(v9);
    if ( v4 )
      return v4;
  }
LABEL_11:
  operator+(a2, "_ANDROID", v7);
  v6 = (*(*a1 + 48LL))(a1, v7, 0);
  String::~String(v7);
  return v6;
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000005240F4) ----------------------------------------------------
void __fastcall LogicClientGlobals::createReferences(__int64 a1)
{
  __int64 GlobalData; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  int v18; // w23
  __int64 v19; // x22
  int v20; // w21
  __int64 v21; // x1
  __int64 v22; // x0
  __int64 v23; // x22
  __int64 v24; // x25
  __int64 v25; // x20
  __int64 v26; // x0
  int v27; // w23
  __int64 v28; // x22
  int v29; // w21
  __int64 v30; // x1
  __int64 v31; // x0
  __int64 v32; // x22
  __int64 v33; // x25
  __int64 v34; // x20
  __int64 v35; // x0
  int v36; // w23
  __int64 v37; // x22
  int v38; // w21
  __int64 v39; // x1
  __int64 v40; // x0
  __int64 v41; // x22
  __int64 v42; // x25
  __int64 v43; // x20
  __int64 v44; // x0
  int v45; // w23
  __int64 v46; // x22
  int v47; // w21
  __int64 v48; // x1
  __int64 v49; // x0
  __int64 v50; // x22
  __int64 v51; // x25
  __int64 v52; // x20
  __int64 v53; // x0
  int v54; // w23
  __int64 v55; // x22
  int v56; // w21
  __int64 v57; // x1
  __int64 v58; // x0
  __int64 v59; // x22
  __int64 v60; // x25
  __int64 *v61; // x20
  __int64 v62; // x8
  __int64 v63; // x9
  void *v64; // x21
  __int64 v65; // x22
  __int64 v66; // x23
  __int64 v67; // x20
  _QWORD *v68; // x0
  unsigned __int64 v69; // x23
  __int64 v70; // x21
  __int64 v71; // x0
  unsigned __int64 *v72; // x0
  _QWORD *v73; // x22
  __int64 v74; // x25
  _QWORD *v75; // x23
  __int64 v76; // x23
  __int64 i; // x25
  int v78; // w8
  __int64 v79; // x22
  int v80; // w8
  int v81; // w1
  __int64 v82; // x9
  __int64 v83; // x0
  __int64 v84; // x0
  int v85; // w23
  __int64 v86; // x21
  int v87; // w20
  __int64 v88; // x1
  __int64 v89; // x0
  __int64 v90; // x21
  __int64 v91; // x22
  __int64 v92; // x0
  int v93; // w23
  __int64 v94; // x21
  int v95; // w20
  __int64 v96; // x1
  __int64 v97; // x0
  __int64 v98; // x21
  __int64 v99; // x22
  __int64 v100; // x0
  int v101; // w23
  __int64 v102; // x21
  int v103; // w20
  __int64 v104; // x1
  __int64 v105; // x0
  __int64 v106; // x21
  __int64 v107; // x22
  __int64 v108; // x0
  int v109; // w22
  int v110; // w25
  __int64 v111; // x21
  int v112; // w23
  __int64 v113; // x0
  unsigned __int64 v114; // x0
  __int128 *v115; // x8
  __int64 v116; // x9
  unsigned __int64 v117; // x20
  __int64 v118; // x11
  int *v119; // x9
  _DWORD *v120; // x10
  __int64 v121; // x11
  __int64 v122; // x9
  bool v123; // cc
  __int64 v124; // x10
  _OWORD *v125; // x13
  __int128 *v126; // x14
  __int64 v127; // x15
  __int128 v128; // q0
  __int128 v129; // q1
  int v130; // t1
  int *v131; // x9
  __int64 v132; // x10
  int *v133; // x8
  __int64 v134; // x14
  _OWORD *v135; // x13
  int *v136; // x12
  __int128 *v137; // x9
  __int64 v138; // x14
  __int128 v139; // q0
  __int128 v140; // q1
  int v141; // t1
  __int64 v142; // x22
  __int64 v143; // x0
  int v144; // w23
  int v145; // w26
  __int64 v146; // x21
  int v147; // w25
  __int64 v148; // x0
  unsigned __int64 v149; // x0
  int *v150; // x8
  __int64 v151; // x9
  int *v152; // x20
  __int64 v153; // x11
  int *v154; // x9
  _DWORD *v155; // x10
  __int64 v156; // x11
  __int64 v157; // x9
  __int64 v158; // x10
  _OWORD *v159; // x13
  __int128 *v160; // x14
  __int64 v161; // x15
  __int128 v162; // q0
  __int128 v163; // q1
  int v164; // t1
  int *v165; // x9
  __int64 v166; // x10
  int *v167; // x8
  __int64 v168; // x14
  int *v169; // x13
  int *v170; // x12
  __int128 *v171; // x9
  __int64 v172; // x14
  __int128 v173; // q0
  __int128 v174; // q1
  int v175; // t1
  __int64 v176; // x22
  __int64 v177; // x0
  int v178; // w23
  int v179; // w26
  __int64 v180; // x21
  int v181; // w25
  __int64 v182; // x0
  unsigned __int64 v183; // x0
  int *v184; // x8
  __int64 v185; // x9
  int *v186; // x20
  __int64 v187; // x11
  int *v188; // x9
  _DWORD *v189; // x10
  __int64 v190; // x11
  __int64 v191; // x9
  __int64 v192; // x10
  _OWORD *v193; // x13
  __int128 *v194; // x14
  __int64 v195; // x15
  __int128 v196; // q0
  __int128 v197; // q1
  int v198; // t1
  int *v199; // x9
  __int64 v200; // x10
  int *v201; // x8
  __int64 v202; // x14
  int *v203; // x13
  int *v204; // x12
  __int128 *v205; // x9
  __int64 v206; // x14
  __int128 v207; // q0
  __int128 v208; // q1
  int v209; // t1
  __int64 v210; // x22
  __int64 v211; // x0
  int v212; // w23
  int v213; // w26
  __int64 v214; // x21
  int v215; // w25
  __int64 v216; // x0
  unsigned __int64 v217; // x0
  int *v218; // x8
  __int64 v219; // x9
  int *v220; // x20
  __int64 v221; // x11
  int *v222; // x9
  _DWORD *v223; // x10
  __int64 v224; // x11
  __int64 v225; // x9
  __int64 v226; // x10
  _OWORD *v227; // x13
  __int128 *v228; // x14
  __int64 v229; // x15
  __int128 v230; // q0
  __int128 v231; // q1
  int v232; // t1
  int *v233; // x9
  __int64 v234; // x10
  int *v235; // x8
  __int64 v236; // x14
  int *v237; // x13
  int *v238; // x12
  __int128 *v239; // x9
  __int64 v240; // x14
  __int128 v241; // q0
  __int128 v242; // q1
  int v243; // t1
  __int64 v244; // x22
  __int64 v245; // x0
  int v246; // w23
  int v247; // w26
  __int64 v248; // x21
  int v249; // w25
  __int64 v250; // x0
  unsigned __int64 v251; // x0
  int *v252; // x8
  __int64 v253; // x9
  int *v254; // x20
  __int64 v255; // x11
  int *v256; // x9
  _DWORD *v257; // x10
  __int64 v258; // x11
  __int64 v259; // x9
  __int64 v260; // x10
  _OWORD *v261; // x13
  __int128 *v262; // x14
  __int64 v263; // x15
  __int128 v264; // q0
  __int128 v265; // q1
  int v266; // t1
  int *v267; // x9
  __int64 v268; // x10
  int *v269; // x8
  __int64 v270; // x14
  int *v271; // x13
  int *v272; // x12
  __int128 *v273; // x9
  __int64 v274; // x14
  __int128 v275; // q0
  __int128 v276; // q1
  int v277; // t1
  void **v278; // x20
  __int64 v279; // x20
  unsigned __int64 *v280; // x0
  unsigned __int64 v281; // x8
  unsigned __int64 *v282; // x21
  __int64 v283; // x0
  __int64 v284; // x23
  int v285; // w27
  __int64 v286; // x26
  int v287; // w28
  __int64 v288; // x0
  unsigned __int64 v289; // x0
  __int128 *v290; // x8
  __int64 v291; // x9
  unsigned __int64 v292; // x22
  __int64 v293; // x11
  int *v294; // x9
  _DWORD *v295; // x10
  __int64 v296; // x9
  __int64 v297; // x10
  _OWORD *v298; // x13
  __int128 *v299; // x14
  __int64 v300; // x15
  __int128 v301; // q0
  __int128 v302; // q1
  int v303; // t1
  int v304; // w8
  unsigned __int64 v305; // x9
  __int64 v306; // x0
  __int64 GlobalDataSafe; // x0
  bool v308; // w8
  __int64 v309; // x0
  int v310; // w8
  __int64 v311; // x0
  int v312; // w8
  __int64 v313; // x0
  int v314; // w8
  __int64 v315; // x0
  __int64 v316; // x0
  __int64 v317; // x0
  __int64 v318; // x20
  __int64 v319; // x0
  int v320; // w23
  __int64 v321; // x22
  int v322; // w21
  __int64 v323; // x1
  __int64 v324; // x0
  __int64 v325; // x22
  __int64 v326; // x25
  __int64 v327; // x0
  __int64 v328; // x0
  __int64 v329; // x0
  __int64 v330; // x0
  __int64 v331; // x1
  __int64 v332; // x0
  __int64 v333; // x1
  __int64 v334; // x0
  __int64 v335; // x1
  __int64 v336; // x0
  __int64 v337; // x1
  __int64 v338; // x20
  __int64 v339; // x0
  int v340; // w23
  __int64 v341; // x22
  int v342; // w21
  __int64 v343; // x1
  __int64 v344; // x0
  __int64 v345; // x22
  __int64 v346; // x25
  __int64 v347; // x20
  __int64 v348; // x0
  int v349; // w23
  __int64 v350; // x22
  int v351; // w21
  __int64 v352; // x1
  __int64 v353; // x0
  __int64 v354; // x22
  __int64 v355; // x25
  __int64 v356; // x0
  __int64 v357; // x8
  __int64 v358; // x0
  __int64 v359; // x8
  __int64 v360; // x0
  __int64 v361; // x0
  char v362; // w8
  __int64 v363; // x0
  char v364; // w8
  __int64 v365; // x0
  char v366; // w8
  __int64 v367; // x0
  char v368; // w8
  __int64 v369; // x0
  char v370; // w8
  __int64 v371; // x0
  char v372; // w8
  __int64 v373; // x0
  char v374; // w8
  __int64 v375; // x0
  char v376; // w8
  __int64 v377; // x0
  char v378; // w8
  __int64 v379; // x0
  char v380; // w8
  __int64 v381; // x0
  char v382; // w8
  __int64 v383; // x0
  __int64 v384; // x0
  __int64 v385; // x20
  __int64 v386; // x0
  __int64 v387; // x0
  __int64 v388; // x0
  __int64 v389; // x0
  __int64 v390; // x0
  __int64 v391; // x0
  __int64 v392; // x0
  int v393; // w8
  __int64 v394; // x0
  int v395; // w8
  _DWORD v396[4]; // [xsp+0h] [xbp-15B0h] BYREF
  _DWORD v397[4]; // [xsp+10h] [xbp-15A0h] BYREF
  _DWORD v398[4]; // [xsp+20h] [xbp-1590h] BYREF
  _DWORD v399[4]; // [xsp+30h] [xbp-1580h] BYREF
  _DWORD v400[4]; // [xsp+40h] [xbp-1570h] BYREF
  _DWORD v401[4]; // [xsp+50h] [xbp-1560h] BYREF
  _DWORD v402[4]; // [xsp+60h] [xbp-1550h] BYREF
  _DWORD v403[4]; // [xsp+70h] [xbp-1540h] BYREF
  _DWORD v404[4]; // [xsp+80h] [xbp-1530h] BYREF
  _DWORD v405[4]; // [xsp+90h] [xbp-1520h] BYREF
  _DWORD v406[4]; // [xsp+A0h] [xbp-1510h] BYREF
  _DWORD v407[4]; // [xsp+B0h] [xbp-1500h] BYREF
  _DWORD v408[4]; // [xsp+C0h] [xbp-14F0h] BYREF
  _DWORD v409[4]; // [xsp+D0h] [xbp-14E0h] BYREF
  _DWORD v410[4]; // [xsp+E0h] [xbp-14D0h] BYREF
  _DWORD v411[4]; // [xsp+F0h] [xbp-14C0h] BYREF
  _DWORD v412[4]; // [xsp+100h] [xbp-14B0h] BYREF
  _DWORD v413[4]; // [xsp+110h] [xbp-14A0h] BYREF
  _DWORD v414[4]; // [xsp+120h] [xbp-1490h] BYREF
  _DWORD v415[4]; // [xsp+130h] [xbp-1480h] BYREF
  _DWORD v416[4]; // [xsp+140h] [xbp-1470h] BYREF
  _DWORD v417[4]; // [xsp+150h] [xbp-1460h] BYREF
  _DWORD v418[4]; // [xsp+160h] [xbp-1450h] BYREF
  _DWORD v419[4]; // [xsp+170h] [xbp-1440h] BYREF
  _DWORD v420[4]; // [xsp+180h] [xbp-1430h] BYREF
  _DWORD v421[4]; // [xsp+190h] [xbp-1420h] BYREF
  _DWORD v422[4]; // [xsp+1A0h] [xbp-1410h] BYREF
  _DWORD v423[4]; // [xsp+1B0h] [xbp-1400h] BYREF
  _DWORD v424[4]; // [xsp+1C0h] [xbp-13F0h] BYREF
  _DWORD v425[4]; // [xsp+1D0h] [xbp-13E0h] BYREF
  _DWORD v426[4]; // [xsp+1E0h] [xbp-13D0h] BYREF
  _DWORD v427[4]; // [xsp+1F0h] [xbp-13C0h] BYREF
  _DWORD v428[4]; // [xsp+200h] [xbp-13B0h] BYREF
  _DWORD v429[4]; // [xsp+210h] [xbp-13A0h] BYREF
  _DWORD v430[4]; // [xsp+220h] [xbp-1390h] BYREF
  _DWORD v431[4]; // [xsp+230h] [xbp-1380h] BYREF
  _DWORD v432[4]; // [xsp+240h] [xbp-1370h] BYREF
  _DWORD v433[4]; // [xsp+250h] [xbp-1360h] BYREF
  _DWORD v434[4]; // [xsp+260h] [xbp-1350h] BYREF
  _DWORD v435[4]; // [xsp+270h] [xbp-1340h] BYREF
  _DWORD v436[4]; // [xsp+280h] [xbp-1330h] BYREF
  _DWORD v437[4]; // [xsp+290h] [xbp-1320h] BYREF
  _DWORD v438[4]; // [xsp+2A0h] [xbp-1310h] BYREF
  _DWORD v439[4]; // [xsp+2B0h] [xbp-1300h] BYREF
  _DWORD v440[4]; // [xsp+2C0h] [xbp-12F0h] BYREF
  _DWORD v441[4]; // [xsp+2D0h] [xbp-12E0h] BYREF
  _DWORD v442[4]; // [xsp+2E0h] [xbp-12D0h] BYREF
  _DWORD v443[4]; // [xsp+2F0h] [xbp-12C0h] BYREF
  _DWORD v444[4]; // [xsp+300h] [xbp-12B0h] BYREF
  _DWORD v445[4]; // [xsp+310h] [xbp-12A0h] BYREF
  _DWORD v446[4]; // [xsp+320h] [xbp-1290h] BYREF
  _DWORD v447[4]; // [xsp+330h] [xbp-1280h] BYREF
  _DWORD v448[4]; // [xsp+340h] [xbp-1270h] BYREF
  _DWORD v449[4]; // [xsp+350h] [xbp-1260h] BYREF
  _DWORD v450[4]; // [xsp+360h] [xbp-1250h] BYREF
  _DWORD v451[4]; // [xsp+370h] [xbp-1240h] BYREF
  _DWORD v452[4]; // [xsp+380h] [xbp-1230h] BYREF
  _DWORD v453[4]; // [xsp+390h] [xbp-1220h] BYREF
  _DWORD v454[4]; // [xsp+3A0h] [xbp-1210h] BYREF
  _DWORD v455[4]; // [xsp+3B0h] [xbp-1200h] BYREF
  _DWORD v456[4]; // [xsp+3C0h] [xbp-11F0h] BYREF
  _DWORD v457[4]; // [xsp+3D0h] [xbp-11E0h] BYREF
  _DWORD v458[4]; // [xsp+3E0h] [xbp-11D0h] BYREF
  _DWORD v459[4]; // [xsp+3F0h] [xbp-11C0h] BYREF
  _DWORD v460[4]; // [xsp+400h] [xbp-11B0h] BYREF
  _DWORD v461[4]; // [xsp+410h] [xbp-11A0h] BYREF
  _DWORD v462[4]; // [xsp+420h] [xbp-1190h] BYREF
  _DWORD v463[4]; // [xsp+430h] [xbp-1180h] BYREF
  _DWORD v464[4]; // [xsp+440h] [xbp-1170h] BYREF
  _DWORD v465[4]; // [xsp+450h] [xbp-1160h] BYREF
  _DWORD v466[4]; // [xsp+460h] [xbp-1150h] BYREF
  _DWORD v467[4]; // [xsp+470h] [xbp-1140h] BYREF
  _DWORD v468[4]; // [xsp+480h] [xbp-1130h] BYREF
  _DWORD v469[4]; // [xsp+490h] [xbp-1120h] BYREF
  _DWORD v470[4]; // [xsp+4A0h] [xbp-1110h] BYREF
  _DWORD v471[4]; // [xsp+4B0h] [xbp-1100h] BYREF
  _DWORD v472[4]; // [xsp+4C0h] [xbp-10F0h] BYREF
  _DWORD v473[4]; // [xsp+4D0h] [xbp-10E0h] BYREF
  _DWORD v474[4]; // [xsp+4E0h] [xbp-10D0h] BYREF
  _DWORD v475[4]; // [xsp+4F0h] [xbp-10C0h] BYREF
  _DWORD v476[4]; // [xsp+500h] [xbp-10B0h] BYREF
  _DWORD v477[4]; // [xsp+510h] [xbp-10A0h] BYREF
  _DWORD v478[4]; // [xsp+520h] [xbp-1090h] BYREF
  _DWORD v479[4]; // [xsp+530h] [xbp-1080h] BYREF
  _DWORD v480[4]; // [xsp+540h] [xbp-1070h] BYREF
  _DWORD v481[4]; // [xsp+550h] [xbp-1060h] BYREF
  _DWORD v482[4]; // [xsp+560h] [xbp-1050h] BYREF
  _DWORD v483[4]; // [xsp+570h] [xbp-1040h] BYREF
  _DWORD v484[4]; // [xsp+580h] [xbp-1030h] BYREF
  _DWORD v485[4]; // [xsp+590h] [xbp-1020h] BYREF
  _DWORD v486[4]; // [xsp+5A0h] [xbp-1010h] BYREF
  _DWORD v487[4]; // [xsp+5B0h] [xbp-1000h] BYREF
  _DWORD v488[4]; // [xsp+5C0h] [xbp-FF0h] BYREF
  _DWORD v489[4]; // [xsp+5D0h] [xbp-FE0h] BYREF
  _DWORD v490[4]; // [xsp+5E0h] [xbp-FD0h] BYREF
  _DWORD v491[4]; // [xsp+5F0h] [xbp-FC0h] BYREF
  _DWORD v492[4]; // [xsp+600h] [xbp-FB0h] BYREF
  _DWORD v493[4]; // [xsp+610h] [xbp-FA0h] BYREF
  _DWORD v494[4]; // [xsp+620h] [xbp-F90h] BYREF
  _DWORD v495[4]; // [xsp+630h] [xbp-F80h] BYREF
  _DWORD v496[4]; // [xsp+640h] [xbp-F70h] BYREF
  _DWORD v497[4]; // [xsp+650h] [xbp-F60h] BYREF
  _DWORD v498[4]; // [xsp+660h] [xbp-F50h] BYREF
  _DWORD v499[4]; // [xsp+670h] [xbp-F40h] BYREF
  _DWORD v500[4]; // [xsp+680h] [xbp-F30h] BYREF
  _DWORD v501[4]; // [xsp+690h] [xbp-F20h] BYREF
  _DWORD v502[4]; // [xsp+6A0h] [xbp-F10h] BYREF
  _DWORD v503[4]; // [xsp+6B0h] [xbp-F00h] BYREF
  _DWORD v504[4]; // [xsp+6C0h] [xbp-EF0h] BYREF
  _DWORD v505[4]; // [xsp+6D0h] [xbp-EE0h] BYREF
  _DWORD v506[4]; // [xsp+6E0h] [xbp-ED0h] BYREF
  _DWORD v507[4]; // [xsp+6F0h] [xbp-EC0h] BYREF
  _DWORD v508[4]; // [xsp+700h] [xbp-EB0h] BYREF
  _DWORD v509[4]; // [xsp+710h] [xbp-EA0h] BYREF
  _DWORD v510[4]; // [xsp+720h] [xbp-E90h] BYREF
  _DWORD v511[4]; // [xsp+730h] [xbp-E80h] BYREF
  _DWORD v512[4]; // [xsp+740h] [xbp-E70h] BYREF
  _DWORD v513[4]; // [xsp+750h] [xbp-E60h] BYREF
  _DWORD v514[4]; // [xsp+760h] [xbp-E50h] BYREF
  _DWORD v515[4]; // [xsp+770h] [xbp-E40h] BYREF
  _DWORD v516[4]; // [xsp+780h] [xbp-E30h] BYREF
  _DWORD v517[4]; // [xsp+790h] [xbp-E20h] BYREF
  _DWORD v518[4]; // [xsp+7A0h] [xbp-E10h] BYREF
  _DWORD v519[4]; // [xsp+7B0h] [xbp-E00h] BYREF
  _DWORD v520[4]; // [xsp+7C0h] [xbp-DF0h] BYREF
  _DWORD v521[4]; // [xsp+7D0h] [xbp-DE0h] BYREF
  _DWORD v522[4]; // [xsp+7E0h] [xbp-DD0h] BYREF
  _DWORD v523[4]; // [xsp+7F0h] [xbp-DC0h] BYREF
  _DWORD v524[4]; // [xsp+800h] [xbp-DB0h] BYREF
  _DWORD v525[4]; // [xsp+810h] [xbp-DA0h] BYREF
  _DWORD v526[4]; // [xsp+820h] [xbp-D90h] BYREF
  _DWORD v527[4]; // [xsp+830h] [xbp-D80h] BYREF
  _DWORD v528[4]; // [xsp+840h] [xbp-D70h] BYREF
  _DWORD v529[4]; // [xsp+850h] [xbp-D60h] BYREF
  _DWORD v530[4]; // [xsp+860h] [xbp-D50h] BYREF
  _DWORD v531[4]; // [xsp+870h] [xbp-D40h] BYREF
  _DWORD v532[4]; // [xsp+880h] [xbp-D30h] BYREF
  _DWORD v533[4]; // [xsp+890h] [xbp-D20h] BYREF
  _DWORD v534[4]; // [xsp+8A0h] [xbp-D10h] BYREF
  _DWORD v535[4]; // [xsp+8B0h] [xbp-D00h] BYREF
  _DWORD v536[4]; // [xsp+8C0h] [xbp-CF0h] BYREF
  _DWORD v537[4]; // [xsp+8D0h] [xbp-CE0h] BYREF
  _DWORD v538[4]; // [xsp+8E0h] [xbp-CD0h] BYREF
  _DWORD v539[4]; // [xsp+8F0h] [xbp-CC0h] BYREF
  _DWORD v540[4]; // [xsp+900h] [xbp-CB0h] BYREF
  _DWORD v541[4]; // [xsp+910h] [xbp-CA0h] BYREF
  _DWORD v542[4]; // [xsp+920h] [xbp-C90h] BYREF
  _DWORD v543[4]; // [xsp+930h] [xbp-C80h] BYREF
  _DWORD v544[4]; // [xsp+940h] [xbp-C70h] BYREF
  _DWORD v545[4]; // [xsp+950h] [xbp-C60h] BYREF
  _DWORD v546[4]; // [xsp+960h] [xbp-C50h] BYREF
  _DWORD v547[4]; // [xsp+970h] [xbp-C40h] BYREF
  _DWORD v548[4]; // [xsp+980h] [xbp-C30h] BYREF
  _DWORD v549[4]; // [xsp+990h] [xbp-C20h] BYREF
  _DWORD v550[4]; // [xsp+9A0h] [xbp-C10h] BYREF
  _DWORD v551[4]; // [xsp+9B0h] [xbp-C00h] BYREF
  _DWORD v552[4]; // [xsp+9C0h] [xbp-BF0h] BYREF
  _DWORD v553[4]; // [xsp+9D0h] [xbp-BE0h] BYREF
  _DWORD v554[4]; // [xsp+9E0h] [xbp-BD0h] BYREF
  _DWORD v555[4]; // [xsp+9F0h] [xbp-BC0h] BYREF
  _DWORD v556[4]; // [xsp+A00h] [xbp-BB0h] BYREF
  _DWORD v557[4]; // [xsp+A10h] [xbp-BA0h] BYREF
  _DWORD v558[4]; // [xsp+A20h] [xbp-B90h] BYREF
  _DWORD v559[4]; // [xsp+A30h] [xbp-B80h] BYREF
  _DWORD v560[4]; // [xsp+A40h] [xbp-B70h] BYREF
  _DWORD v561[4]; // [xsp+A50h] [xbp-B60h] BYREF
  _DWORD v562[4]; // [xsp+A60h] [xbp-B50h] BYREF
  _DWORD v563[4]; // [xsp+A70h] [xbp-B40h] BYREF
  _DWORD v564[4]; // [xsp+A80h] [xbp-B30h] BYREF
  _DWORD v565[4]; // [xsp+A90h] [xbp-B20h] BYREF
  _DWORD v566[4]; // [xsp+AA0h] [xbp-B10h] BYREF
  _DWORD v567[4]; // [xsp+AB0h] [xbp-B00h] BYREF
  _DWORD v568[4]; // [xsp+AC0h] [xbp-AF0h] BYREF
  _DWORD v569[4]; // [xsp+AD0h] [xbp-AE0h] BYREF
  _DWORD v570[4]; // [xsp+AE0h] [xbp-AD0h] BYREF
  _DWORD v571[4]; // [xsp+AF0h] [xbp-AC0h] BYREF
  _DWORD v572[4]; // [xsp+B00h] [xbp-AB0h] BYREF
  _DWORD v573[4]; // [xsp+B10h] [xbp-AA0h] BYREF
  _DWORD v574[4]; // [xsp+B20h] [xbp-A90h] BYREF
  _DWORD v575[4]; // [xsp+B30h] [xbp-A80h] BYREF
  _DWORD v576[4]; // [xsp+B40h] [xbp-A70h] BYREF
  _DWORD v577[4]; // [xsp+B50h] [xbp-A60h] BYREF
  _DWORD v578[4]; // [xsp+B60h] [xbp-A50h] BYREF
  _DWORD v579[4]; // [xsp+B70h] [xbp-A40h] BYREF
  _DWORD v580[4]; // [xsp+B80h] [xbp-A30h] BYREF
  _DWORD v581[4]; // [xsp+B90h] [xbp-A20h] BYREF
  _DWORD v582[4]; // [xsp+BA0h] [xbp-A10h] BYREF
  _DWORD v583[4]; // [xsp+BB0h] [xbp-A00h] BYREF
  _DWORD v584[4]; // [xsp+BC0h] [xbp-9F0h] BYREF
  _DWORD v585[4]; // [xsp+BD0h] [xbp-9E0h] BYREF
  _DWORD v586[4]; // [xsp+BE0h] [xbp-9D0h] BYREF
  _DWORD v587[4]; // [xsp+BF0h] [xbp-9C0h] BYREF
  _DWORD v588[4]; // [xsp+C00h] [xbp-9B0h] BYREF
  _DWORD v589[4]; // [xsp+C10h] [xbp-9A0h] BYREF
  _DWORD v590[4]; // [xsp+C20h] [xbp-990h] BYREF
  _DWORD v591[4]; // [xsp+C30h] [xbp-980h] BYREF
  _DWORD v592[4]; // [xsp+C40h] [xbp-970h] BYREF
  _DWORD v593[4]; // [xsp+C50h] [xbp-960h] BYREF
  _DWORD v594[4]; // [xsp+C60h] [xbp-950h] BYREF
  _DWORD v595[4]; // [xsp+C70h] [xbp-940h] BYREF
  _DWORD v596[4]; // [xsp+C80h] [xbp-930h] BYREF
  _DWORD v597[4]; // [xsp+C90h] [xbp-920h] BYREF
  _DWORD v598[4]; // [xsp+CA0h] [xbp-910h] BYREF
  _DWORD v599[4]; // [xsp+CB0h] [xbp-900h] BYREF
  _DWORD v600[4]; // [xsp+CC0h] [xbp-8F0h] BYREF
  _DWORD v601[4]; // [xsp+CD0h] [xbp-8E0h] BYREF
  _DWORD v602[4]; // [xsp+CE0h] [xbp-8D0h] BYREF
  _DWORD v603[4]; // [xsp+CF0h] [xbp-8C0h] BYREF
  _DWORD v604[4]; // [xsp+D00h] [xbp-8B0h] BYREF
  _DWORD v605[4]; // [xsp+D10h] [xbp-8A0h] BYREF
  _DWORD v606[4]; // [xsp+D20h] [xbp-890h] BYREF
  _DWORD v607[4]; // [xsp+D30h] [xbp-880h] BYREF
  _DWORD v608[4]; // [xsp+D40h] [xbp-870h] BYREF
  _DWORD v609[4]; // [xsp+D50h] [xbp-860h] BYREF
  _DWORD v610[4]; // [xsp+D60h] [xbp-850h] BYREF
  _DWORD v611[4]; // [xsp+D70h] [xbp-840h] BYREF
  _DWORD v612[4]; // [xsp+D80h] [xbp-830h] BYREF
  _DWORD v613[4]; // [xsp+D90h] [xbp-820h] BYREF
  _DWORD v614[4]; // [xsp+DA0h] [xbp-810h] BYREF
  _DWORD v615[4]; // [xsp+DB0h] [xbp-800h] BYREF
  _DWORD v616[4]; // [xsp+DC0h] [xbp-7F0h] BYREF
  _DWORD v617[4]; // [xsp+DD0h] [xbp-7E0h] BYREF
  _DWORD v618[4]; // [xsp+DE0h] [xbp-7D0h] BYREF
  _DWORD v619[4]; // [xsp+DF0h] [xbp-7C0h] BYREF
  _DWORD v620[4]; // [xsp+E00h] [xbp-7B0h] BYREF
  _DWORD v621[4]; // [xsp+E10h] [xbp-7A0h] BYREF
  _DWORD v622[4]; // [xsp+E20h] [xbp-790h] BYREF
  _DWORD v623[4]; // [xsp+E30h] [xbp-780h] BYREF
  _DWORD v624[4]; // [xsp+E40h] [xbp-770h] BYREF
  _DWORD v625[4]; // [xsp+E50h] [xbp-760h] BYREF
  _DWORD v626[4]; // [xsp+E60h] [xbp-750h] BYREF
  _DWORD v627[4]; // [xsp+E70h] [xbp-740h] BYREF
  _DWORD v628[4]; // [xsp+E80h] [xbp-730h] BYREF
  _DWORD v629[4]; // [xsp+E90h] [xbp-720h] BYREF
  _DWORD v630[4]; // [xsp+EA0h] [xbp-710h] BYREF
  _DWORD v631[4]; // [xsp+EB0h] [xbp-700h] BYREF
  _DWORD v632[4]; // [xsp+EC0h] [xbp-6F0h] BYREF
  _DWORD v633[4]; // [xsp+ED0h] [xbp-6E0h] BYREF
  _DWORD v634[4]; // [xsp+EE0h] [xbp-6D0h] BYREF
  _DWORD v635[4]; // [xsp+EF0h] [xbp-6C0h] BYREF
  _DWORD v636[4]; // [xsp+F00h] [xbp-6B0h] BYREF
  _DWORD v637[4]; // [xsp+F10h] [xbp-6A0h] BYREF
  _DWORD v638[4]; // [xsp+F20h] [xbp-690h] BYREF
  _DWORD v639[4]; // [xsp+F30h] [xbp-680h] BYREF
  _DWORD v640[4]; // [xsp+F40h] [xbp-670h] BYREF
  _DWORD v641[4]; // [xsp+F50h] [xbp-660h] BYREF
  _DWORD v642[4]; // [xsp+F60h] [xbp-650h] BYREF
  _DWORD v643[4]; // [xsp+F70h] [xbp-640h] BYREF
  _DWORD v644[4]; // [xsp+F80h] [xbp-630h] BYREF
  _DWORD v645[4]; // [xsp+F90h] [xbp-620h] BYREF
  _DWORD v646[4]; // [xsp+FA0h] [xbp-610h] BYREF
  _DWORD v647[4]; // [xsp+FB0h] [xbp-600h] BYREF
  _DWORD v648[4]; // [xsp+FC0h] [xbp-5F0h] BYREF
  _DWORD v649[4]; // [xsp+FD0h] [xbp-5E0h] BYREF
  _DWORD v650[4]; // [xsp+FE0h] [xbp-5D0h] BYREF
  _DWORD v651[4]; // [xsp+FF0h] [xbp-5C0h] BYREF
  _DWORD v652[4]; // [xsp+1000h] [xbp-5B0h] BYREF
  _DWORD v653[4]; // [xsp+1010h] [xbp-5A0h] BYREF
  _DWORD v654[4]; // [xsp+1020h] [xbp-590h] BYREF
  _DWORD v655[4]; // [xsp+1030h] [xbp-580h] BYREF
  _DWORD v656[4]; // [xsp+1040h] [xbp-570h] BYREF
  _DWORD v657[4]; // [xsp+1050h] [xbp-560h] BYREF
  _DWORD v658[4]; // [xsp+1060h] [xbp-550h] BYREF
  _DWORD v659[4]; // [xsp+1070h] [xbp-540h] BYREF
  _DWORD v660[4]; // [xsp+1080h] [xbp-530h] BYREF
  _DWORD v661[4]; // [xsp+1090h] [xbp-520h] BYREF
  _DWORD v662[4]; // [xsp+10A0h] [xbp-510h] BYREF
  _DWORD v663[4]; // [xsp+10B0h] [xbp-500h] BYREF
  _DWORD v664[4]; // [xsp+10C0h] [xbp-4F0h] BYREF
  _DWORD v665[4]; // [xsp+10D0h] [xbp-4E0h] BYREF
  _DWORD v666[4]; // [xsp+10E0h] [xbp-4D0h] BYREF
  _DWORD v667[4]; // [xsp+10F0h] [xbp-4C0h] BYREF
  _DWORD v668[4]; // [xsp+1100h] [xbp-4B0h] BYREF
  _DWORD v669[4]; // [xsp+1110h] [xbp-4A0h] BYREF
  _DWORD v670[4]; // [xsp+1120h] [xbp-490h] BYREF
  _DWORD v671[4]; // [xsp+1130h] [xbp-480h] BYREF
  _DWORD v672[4]; // [xsp+1140h] [xbp-470h] BYREF
  _DWORD v673[4]; // [xsp+1150h] [xbp-460h] BYREF
  _DWORD v674[4]; // [xsp+1160h] [xbp-450h] BYREF
  _DWORD v675[4]; // [xsp+1170h] [xbp-440h] BYREF
  _DWORD v676[4]; // [xsp+1180h] [xbp-430h] BYREF
  _DWORD v677[4]; // [xsp+1190h] [xbp-420h] BYREF
  _DWORD v678[4]; // [xsp+11A0h] [xbp-410h] BYREF
  _DWORD v679[4]; // [xsp+11B0h] [xbp-400h] BYREF
  _DWORD v680[4]; // [xsp+11C0h] [xbp-3F0h] BYREF
  _DWORD v681[4]; // [xsp+11D0h] [xbp-3E0h] BYREF
  _DWORD v682[4]; // [xsp+11E0h] [xbp-3D0h] BYREF
  _DWORD v683[4]; // [xsp+11F0h] [xbp-3C0h] BYREF
  _DWORD v684[4]; // [xsp+1200h] [xbp-3B0h] BYREF
  _DWORD v685[4]; // [xsp+1210h] [xbp-3A0h] BYREF
  _DWORD v686[4]; // [xsp+1220h] [xbp-390h] BYREF
  _DWORD v687[4]; // [xsp+1230h] [xbp-380h] BYREF
  _DWORD v688[4]; // [xsp+1240h] [xbp-370h] BYREF
  _DWORD v689[4]; // [xsp+1250h] [xbp-360h] BYREF
  _DWORD v690[4]; // [xsp+1260h] [xbp-350h] BYREF
  _DWORD v691[4]; // [xsp+1270h] [xbp-340h] BYREF
  _DWORD v692[4]; // [xsp+1280h] [xbp-330h] BYREF
  _DWORD v693[4]; // [xsp+1290h] [xbp-320h] BYREF
  _DWORD v694[4]; // [xsp+12A0h] [xbp-310h] BYREF
  _DWORD v695[4]; // [xsp+12B0h] [xbp-300h] BYREF
  _DWORD v696[4]; // [xsp+12C0h] [xbp-2F0h] BYREF
  _DWORD v697[4]; // [xsp+12D0h] [xbp-2E0h] BYREF
  _DWORD v698[4]; // [xsp+12E0h] [xbp-2D0h] BYREF
  _DWORD v699[4]; // [xsp+12F0h] [xbp-2C0h] BYREF
  _DWORD v700[4]; // [xsp+1300h] [xbp-2B0h] BYREF
  _DWORD v701[4]; // [xsp+1310h] [xbp-2A0h] BYREF
  _DWORD v702[4]; // [xsp+1320h] [xbp-290h] BYREF
  _DWORD v703[4]; // [xsp+1330h] [xbp-280h] BYREF
  _DWORD v704[4]; // [xsp+1340h] [xbp-270h] BYREF
  _DWORD v705[4]; // [xsp+1350h] [xbp-260h] BYREF
  _DWORD v706[4]; // [xsp+1360h] [xbp-250h] BYREF
  _DWORD v707[4]; // [xsp+1370h] [xbp-240h] BYREF
  _DWORD v708[4]; // [xsp+1380h] [xbp-230h] BYREF
  _DWORD v709[4]; // [xsp+1390h] [xbp-220h] BYREF
  _DWORD v710[4]; // [xsp+13A0h] [xbp-210h] BYREF
  _DWORD v711[4]; // [xsp+13B0h] [xbp-200h] BYREF
  _DWORD v712[4]; // [xsp+13C0h] [xbp-1F0h] BYREF
  _DWORD v713[4]; // [xsp+13D0h] [xbp-1E0h] BYREF
  _DWORD v714[4]; // [xsp+13E0h] [xbp-1D0h] BYREF
  _DWORD v715[4]; // [xsp+13F0h] [xbp-1C0h] BYREF
  _DWORD v716[4]; // [xsp+1400h] [xbp-1B0h] BYREF
  _DWORD v717[4]; // [xsp+1410h] [xbp-1A0h] BYREF
  _DWORD v718[4]; // [xsp+1420h] [xbp-190h] BYREF
  _DWORD v719[4]; // [xsp+1430h] [xbp-180h] BYREF
  _DWORD v720[4]; // [xsp+1440h] [xbp-170h] BYREF
  _DWORD v721[4]; // [xsp+1450h] [xbp-160h] BYREF
  _DWORD v722[4]; // [xsp+1460h] [xbp-150h] BYREF
  _DWORD v723[4]; // [xsp+1470h] [xbp-140h] BYREF
  _DWORD v724[4]; // [xsp+1480h] [xbp-130h] BYREF
  _DWORD v725[4]; // [xsp+1490h] [xbp-120h] BYREF
  _DWORD v726[4]; // [xsp+14A0h] [xbp-110h] BYREF
  _DWORD v727[4]; // [xsp+14B0h] [xbp-100h] BYREF
  _DWORD v728[4]; // [xsp+14C0h] [xbp-F0h] BYREF
  _DWORD v729[4]; // [xsp+14D0h] [xbp-E0h] BYREF
  _DWORD v730[4]; // [xsp+14E0h] [xbp-D0h] BYREF
  _DWORD v731[4]; // [xsp+14F0h] [xbp-C0h] BYREF
  _DWORD v732[4]; // [xsp+1500h] [xbp-B0h] BYREF
  _DWORD v733[4]; // [xsp+1510h] [xbp-A0h] BYREF
  _DWORD v734[4]; // [xsp+1520h] [xbp-90h] BYREF
  _DWORD v735[4]; // [xsp+1530h] [xbp-80h] BYREF
  _DWORD v736[4]; // [xsp+1540h] [xbp-70h] BYREF
  __int64 v737; // [xsp+1550h] [xbp-60h]

  v737 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicDataTable::createReferences(a1);
  if ( *(a1 + 752) )
    return;
  *(a1 + 752) = 1;
  String::String(v736, "SHARE_TAGS_ENABLED");
  *(a1 + 416) = *(LogicClientGlobals::getGlobalData(a1, v736) + 81);
  String::~String(v736);
  String::String(v735, "SHARED_DEEPLINK_URL");
  GlobalData = LogicClientGlobals::getGlobalData(a1, v735);
  String::operator=(a1 + 424, GlobalData + 88);
  String::~String(v735);
  String::String(v734, "GAME_FACEBOOK_URL");
  v3 = LogicClientGlobals::getGlobalData(a1, v734);
  String::operator=(a1 + 160, v3 + 88);
  String::~String(v734);
  String::String(v733, "GAME_WEIBO_URL");
  v4 = LogicClientGlobals::getGlobalData(a1, v733);
  String::operator=(a1 + 176, v4 + 88);
  String::~String(v733);
  String::String(v732, "GAME_APPBANK_URL");
  v5 = LogicClientGlobals::getGlobalData(a1, v732);
  String::operator=(a1 + 192, v5 + 88);
  String::~String(v732);
  String::String(v731, "GAME_EXTERNAL_URL");
  v6 = LogicClientGlobals::getGlobalData(a1, v731);
  String::operator=(a1 + 208, v6 + 88);
  String::~String(v731);
  String::String(v730, "GAME_TWITTER_URL");
  v7 = LogicClientGlobals::getGlobalData(a1, v730);
  String::operator=(a1 + 224, v7 + 88);
  String::~String(v730);
  String::String(v729, "GAME_TWITTER_URL_JP");
  v8 = LogicClientGlobals::getGlobalData(a1, v729);
  String::operator=(a1 + 240, v8 + 88);
  String::~String(v729);
  String::String(v728, "TOS_URL");
  v9 = LogicClientGlobals::getGlobalData(a1, v728);
  String::operator=(a1 + 256, v9 + 88);
  String::~String(v728);
  String::String(v727, "PRIVACY_POLICY_URL");
  v10 = LogicClientGlobals::getGlobalData(a1, v727);
  String::operator=(a1 + 272, v10 + 88);
  String::~String(v727);
  String::String(v726, "TOS_URL_JP");
  v11 = LogicClientGlobals::getGlobalData(a1, v726);
  String::operator=(a1 + 288, v11 + 88);
  String::~String(v726);
  String::String(v725, "PRIVACY_POLICY_URL_JP");
  v12 = LogicClientGlobals::getGlobalData(a1, v725);
  String::operator=(a1 + 304, v12 + 88);
  String::~String(v725);
  String::String(v724, "PARENTS_GUIDE_URL");
  v13 = LogicClientGlobals::getGlobalData(a1, v724);
  String::operator=(a1 + 368, v13 + 88);
  String::~String(v724);
  String::String(v723, "TOS_URL_KR");
  v14 = LogicClientGlobals::getGlobalData(a1, v723);
  String::operator=(a1 + 320, v14 + 88);
  String::~String(v723);
  String::String(v722, "PRIVACY_POLICY_URL_KR");
  v15 = LogicClientGlobals::getGlobalData(a1, v722);
  String::operator=(a1 + 336, v15 + 88);
  String::~String(v722);
  v16 = *(a1 + 472);
  *(v16 + 12) = 0;
  String::String(v721, "HELP_CENTER_LANGUAGES");
  v17 = LogicClientGlobals::getGlobalData(a1, v721);
  v18 = *(v17 + 148);
  v19 = v17;
  v20 = *(v16 + 12) + v18;
  LogicArrayList<String>::ensureCapacity(v16, v20);
  if ( v18 >= 1 )
  {
    v21 = *(v19 + 136);
    v22 = *v16 + 16LL * *(v16 + 12);
    do
    {
      --v18;
      v23 = v21 + 16;
      v24 = v22 + 16;
      String::operator=(v22, v21);
      v21 = v23;
      v22 = v24;
    }
    while ( v18 > 0 );
  }
  *(v16 + 12) = v20;
  String::~String(v721);
  v25 = *(a1 + 480);
  *(v25 + 12) = 0;
  String::String(v720, "HELP_CENTER_LANGUAGES");
  v26 = LogicClientGlobals::getGlobalData(a1, v720);
  v27 = *(v26 + 164);
  v28 = v26;
  v29 = *(v25 + 12) + v27;
  LogicArrayList<String>::ensureCapacity(v25, v29);
  if ( v27 >= 1 )
  {
    v30 = *(v28 + 152);
    v31 = *v25 + 16LL * *(v25 + 12);
    do
    {
      --v27;
      v32 = v30 + 16;
      v33 = v31 + 16;
      String::operator=(v31, v30);
      v30 = v32;
      v31 = v33;
    }
    while ( v27 > 0 );
  }
  *(v25 + 12) = v29;
  String::~String(v720);
  v34 = *(a1 + 488);
  *(v34 + 12) = 0;
  String::String(v719, "EXTRA_HELPSHIFT_LANGUAGES");
  v35 = LogicClientGlobals::getGlobalData(a1, v719);
  v36 = *(v35 + 148);
  v37 = v35;
  v38 = *(v34 + 12) + v36;
  LogicArrayList<String>::ensureCapacity(v34, v38);
  if ( v36 >= 1 )
  {
    v39 = *(v37 + 136);
    v40 = *v34 + 16LL * *(v34 + 12);
    do
    {
      --v36;
      v41 = v39 + 16;
      v42 = v40 + 16;
      String::operator=(v40, v39);
      v39 = v41;
      v40 = v42;
    }
    while ( v36 > 0 );
  }
  *(v34 + 12) = v38;
  String::~String(v719);
  v43 = *(a1 + 584);
  *(v43 + 12) = 0;
  String::String(v718, "SPECIAL_URLS");
  v44 = LogicClientGlobals::getGlobalData(a1, v718);
  v45 = *(v44 + 164);
  v46 = v44;
  v47 = *(v43 + 12) + v45;
  LogicArrayList<String>::ensureCapacity(v43, v47);
  if ( v45 >= 1 )
  {
    v48 = *(v46 + 152);
    v49 = *v43 + 16LL * *(v43 + 12);
    do
    {
      --v45;
      v50 = v48 + 16;
      v51 = v49 + 16;
      String::operator=(v49, v48);
      v48 = v50;
      v49 = v51;
    }
    while ( v45 > 0 );
  }
  *(v43 + 12) = v47;
  String::~String(v718);
  v52 = *(a1 + 576);
  *(v52 + 12) = 0;
  String::String(v717, "SPECIAL_URLS");
  v53 = LogicClientGlobals::getGlobalData(a1, v717);
  v54 = *(v53 + 148);
  v55 = v53;
  v56 = *(v52 + 12) + v54;
  LogicArrayList<String>::ensureCapacity(v52, v56);
  if ( v54 >= 1 )
  {
    v57 = *(v55 + 136);
    v58 = *v52 + 16LL * *(v52 + 12);
    do
    {
      --v54;
      v59 = v57 + 16;
      v60 = v58 + 16;
      String::operator=(v58, v57);
      v57 = v59;
      v58 = v60;
    }
    while ( v54 > 0 );
  }
  *(v52 + 12) = v56;
  String::~String(v717);
  v61 = *(a1 + 560);
  if ( v61 )
  {
    v62 = *v61;
    if ( *v61 )
    {
      v64 = (v62 - 8);
      v63 = *(v62 - 8);
      if ( v63 )
      {
        v65 = 16 * v63;
        v66 = v62 - 16;
        do
        {
          String::~String(v66 + v65);
          v65 -= 16;
        }
        while ( v65 );
      }
      ___ZdaPv(v64);
    }
    ___ZdlPv(v61);
  }
  *(a1 + 560) = 0;
  String::String(v716, "FEEDBACK_CATEGORIES");
  v67 = LogicClientGlobals::getGlobalData(a1, v716);
  String::~String(v716);
  v68 = ___Znwm(0x10u);
  v69 = *(v67 + 148);
  v70 = v68;
  *v68 = 0;
  v68[1] = 0;
  *(v68 + 2) = v69;
  if ( v69 >> 60 )
    v71 = -1;
  else
    v71 = (16 * v69) | 8;
  v72 = ___Znam(v71);
  *v72 = v69;
  v73 = v72 + 1;
  if ( v69 )
  {
    v74 = 16 * v69;
    v75 = v72 + 1;
    do
    {
      String::String(v75);
      v74 -= 16;
      v75 += 2;
    }
    while ( v74 );
  }
  *v70 = v73;
  *(a1 + 560) = v70;
  if ( *(v67 + 148) >= 1 )
  {
    v76 = 0;
    for ( i = 1; ; ++i )
    {
      v78 = *(v70 + 12);
      v79 = *(v67 + 136) + v76;
      if ( v78 == *(v70 + 8) )
      {
        v80 = 2 * v78;
        if ( v80 )
          v81 = v80;
        else
          v81 = 5;
        LogicArrayList<String>::ensureCapacity(v70, v81);
        v78 = *(v70 + 12);
      }
      v82 = *v70;
      *(v70 + 12) = v78 + 1;
      String::operator=(v82 + 16LL * v78, v79);
      if ( i >= *(v67 + 148) )
        break;
      v70 = *(a1 + 560);
      v76 += 16;
    }
  }
  String::String(v715, "FEEDBACK_CATEGORY_BANNED");
  v83 = LogicClientGlobals::getGlobalData(a1, v715);
  String::operator=(a1 + 352, v83 + 88);
  String::~String(v715);
  String::String(v714, "APP_RATE_XP_LEVEL");
  *(a1 + 640) = *(LogicClientGlobals::getGlobalData(a1, v714) + 84);
  String::~String(v714);
  String::String(v713, "COME_BACK_NOTIFICATION_DELAY_HOURS_SMALL");
  *(a1 + 644) = *(LogicClientGlobals::getGlobalData(a1, v713) + 84);
  String::~String(v713);
  String::String(v712, "COME_BACK_NOTIFICATION_DELAY_HOURS_MEDIUM");
  *(a1 + 648) = *(LogicClientGlobals::getGlobalData(a1, v712) + 84);
  String::~String(v712);
  String::String(v711, "COME_BACK_NOTIFICATION_DELAY_HOURS_LARGE");
  *(a1 + 652) = *(LogicClientGlobals::getGlobalData(a1, v711) + 84);
  String::~String(v711);
  String::String(v710, "GAMECENTER_REAUTHORIZE");
  *(a1 + 753) = *(LogicClientGlobals::getGlobalData(a1, v710) + 81);
  String::~String(v710);
  String::String(v709, "BILLING_PACK_NAMES_FROM_CSV");
  *(a1 + 754) = *(LogicClientGlobals::getGlobalData(a1, v709) + 81);
  String::~String(v709);
  *(a1 + 508) = 0;
  String::String(v708, "LOW_GFX_DEVICES");
  v84 = LogicClientGlobals::getGlobalData(a1, v708);
  v85 = *(v84 + 148);
  v86 = v84;
  v87 = *(a1 + 508) + v85;
  LogicArrayList<String>::ensureCapacity(a1 + 496, v87);
  if ( v85 >= 1 )
  {
    v88 = *(v86 + 136);
    v89 = *(a1 + 496) + 16LL * *(a1 + 508);
    do
    {
      --v85;
      v90 = v88 + 16;
      v91 = v89 + 16;
      String::operator=(v89, v88);
      v88 = v90;
      v89 = v91;
    }
    while ( v85 > 0 );
  }
  *(a1 + 508) = v87;
  String::~String(v708);
  *(a1 + 524) = 0;
  String::String(v707, "LOW_GFX_RENDERERS");
  v92 = LogicClientGlobals::getGlobalData(a1, v707);
  v93 = *(v92 + 148);
  v94 = v92;
  v95 = *(a1 + 524) + v93;
  LogicArrayList<String>::ensureCapacity(a1 + 512, v95);
  if ( v93 >= 1 )
  {
    v96 = *(v94 + 136);
    v97 = *(a1 + 512) + 16LL * *(a1 + 524);
    do
    {
      --v93;
      v98 = v96 + 16;
      v99 = v97 + 16;
      String::operator=(v97, v96);
      v96 = v98;
      v97 = v99;
    }
    while ( v93 > 0 );
  }
  *(a1 + 524) = v95;
  String::~String(v707);
  *(a1 + 540) = 0;
  String::String(v706, "BATTLE_FRAME_RATE");
  v100 = LogicClientGlobals::getGlobalData(a1, v706);
  v101 = *(v100 + 148);
  v102 = v100;
  v103 = *(a1 + 540) + v101;
  LogicArrayList<String>::ensureCapacity(a1 + 528, v103);
  if ( v101 >= 1 )
  {
    v104 = *(v102 + 136);
    v105 = *(a1 + 528) + 16LL * *(a1 + 540);
    do
    {
      --v101;
      v106 = v104 + 16;
      v107 = v105 + 16;
      String::operator=(v105, v104);
      v104 = v106;
      v105 = v107;
    }
    while ( v101 > 0 );
  }
  *(a1 + 540) = v103;
  String::~String(v706);
  *(a1 + 556) = 0;
  String::String(v705, "BATTLE_FRAME_RATE");
  v108 = LogicClientGlobals::getGlobalData(a1, v705);
  v109 = *(v108 + 116);
  v110 = *(a1 + 556);
  v111 = v108;
  v112 = v110 + v109;
  if ( *(a1 + 552) >= v110 + v109 )
  {
    v117 = *(a1 + 544);
    v121 = (v109 - 1);
    if ( v109 < 1 )
      goto LABEL_73;
    goto LABEL_66;
  }
  if ( v112 >> 62 )
    v113 = -1;
  else
    v113 = 4LL * v112;
  v114 = ___Znam(v113);
  v115 = *(a1 + 544);
  v116 = (v110 - 1);
  v117 = v114;
  if ( v110 >= 1 )
  {
    v118 = v116 + 1;
    if ( (v116 + 1) < 8 )
    {
      v119 = *(a1 + 544);
      v120 = v114;
      do
      {
LABEL_62:
        v130 = *v119++;
        --v110;
        *v120++ = v130;
      }
      while ( v110 > 0 );
      goto LABEL_63;
    }
    v122 = 4 * v116 + 4;
    if ( v114 < v115 + v122 )
    {
      v123 = v114 + v122 > v115;
      v119 = *(a1 + 544);
      v120 = v114;
      if ( v123 )
        goto LABEL_62;
    }
    v124 = 4 * (v118 & 0x1FFFFFFF8LL);
    v125 = (v114 + 16);
    v110 -= v118 & 0xFFFFFFF8;
    v119 = (v115 + v124);
    v120 = (v114 + v124);
    v126 = v115 + 1;
    v127 = v118 & 0x1FFFFFFF8LL;
    do
    {
      v128 = *(v126 - 1);
      v129 = *v126;
      v127 -= 8;
      v126 += 2;
      *(v125 - 1) = v128;
      *v125 = v129;
      v125 += 2;
    }
    while ( v127 );
    if ( v118 != (v118 & 0x1FFFFFFF8LL) )
      goto LABEL_62;
  }
LABEL_63:
  if ( v115 )
    ___ZdaPv(v115);
  v110 = *(a1 + 556);
  *(a1 + 544) = v117;
  *(a1 + 552) = v112;
  v121 = (v109 - 1);
  if ( v109 >= 1 )
  {
LABEL_66:
    v131 = *(v111 + 104);
    v132 = v121 + 1;
    v133 = (v117 + 4LL * v110);
    if ( (v121 + 1) < 8 || v133 < &v131[v121 + 1] && v131 < v117 + 4 * (v110 + v121) + 4 )
      goto LABEL_289;
    v134 = v132 & 0x1FFFFFFF8LL;
    v109 -= v132 & 0xFFFFFFF8;
    v135 = (v117 + 4LL * v110 + 16);
    v136 = &v131[v134];
    v133 = (v133 + v134 * 4);
    v137 = (v131 + 4);
    v138 = v132 & 0x1FFFFFFF8LL;
    do
    {
      v139 = *(v137 - 1);
      v140 = *v137;
      v138 -= 8;
      v137 += 2;
      *(v135 - 1) = v139;
      *v135 = v140;
      v135 += 2;
    }
    while ( v138 );
    v131 = v136;
    if ( v132 != (v132 & 0x1FFFFFFF8LL) )
    {
LABEL_289:
      do
      {
        v141 = *v131++;
        --v109;
        *v133++ = v141;
      }
      while ( v109 > 0 );
    }
  }
LABEL_73:
  *(a1 + 556) = v112;
  String::~String(v705);
  v142 = *(a1 + 616);
  *(v142 + 12) = 0;
  String::String(v704, "RELOAD_SPEED_CLASSES");
  v143 = LogicClientGlobals::getGlobalData(a1, v704);
  v144 = *(v143 + 116);
  v145 = *(v142 + 12);
  v146 = v143;
  v147 = v145 + v144;
  if ( *(v142 + 8) >= v145 + v144 )
  {
    v152 = *v142;
    v156 = (v144 - 1);
    if ( v144 < 1 )
      goto LABEL_98;
    goto LABEL_91;
  }
  if ( v147 >> 62 )
    v148 = -1;
  else
    v148 = 4LL * v147;
  v149 = ___Znam(v148);
  v150 = *v142;
  v151 = (v145 - 1);
  v152 = v149;
  if ( v145 >= 1 )
  {
    v153 = v151 + 1;
    if ( (v151 + 1) < 8 )
    {
      v154 = *v142;
      v155 = v149;
      do
      {
LABEL_87:
        v164 = *v154++;
        --v145;
        *v155++ = v164;
      }
      while ( v145 > 0 );
      goto LABEL_88;
    }
    v157 = 4 * v151 + 4;
    if ( v149 < v150 + v157 )
    {
      v123 = v149 + v157 > v150;
      v154 = *v142;
      v155 = v149;
      if ( v123 )
        goto LABEL_87;
    }
    v158 = v153 & 0x1FFFFFFF8LL;
    v159 = (v149 + 16);
    v145 -= v153 & 0xFFFFFFF8;
    v154 = &v150[v158];
    v155 = (v149 + v158 * 4);
    v160 = (v150 + 4);
    v161 = v153 & 0x1FFFFFFF8LL;
    do
    {
      v162 = *(v160 - 1);
      v163 = *v160;
      v161 -= 8;
      v160 += 2;
      *(v159 - 1) = v162;
      *v159 = v163;
      v159 += 2;
    }
    while ( v161 );
    if ( v153 != (v153 & 0x1FFFFFFF8LL) )
      goto LABEL_87;
  }
LABEL_88:
  if ( v150 )
    ___ZdaPv(v150);
  v145 = *(v142 + 12);
  *v142 = v152;
  *(v142 + 8) = v147;
  v156 = (v144 - 1);
  if ( v144 >= 1 )
  {
LABEL_91:
    v165 = *(v146 + 104);
    v166 = v156 + 1;
    v167 = &v152[v145];
    if ( (v156 + 1) < 8 || v167 < &v165[v156 + 1] && v165 < &v152[v145 + 1 + v156] )
      goto LABEL_290;
    v168 = v166 & 0x1FFFFFFF8LL;
    v144 -= v166 & 0xFFFFFFF8;
    v169 = &v152[v145 + 4];
    v170 = &v165[v168];
    v167 = (v167 + v168 * 4);
    v171 = (v165 + 4);
    v172 = v166 & 0x1FFFFFFF8LL;
    do
    {
      v173 = *(v171 - 1);
      v174 = *v171;
      v172 -= 8;
      v171 += 2;
      *(v169 - 1) = v173;
      *v169 = v174;
      v169 += 8;
    }
    while ( v172 );
    v165 = v170;
    if ( v166 != (v166 & 0x1FFFFFFF8LL) )
    {
LABEL_290:
      do
      {
        v175 = *v165++;
        --v144;
        *v167++ = v175;
      }
      while ( v144 > 0 );
    }
  }
LABEL_98:
  *(v142 + 12) = v147;
  String::~String(v704);
  v176 = *(a1 + 624);
  *(v176 + 12) = 0;
  String::String(v703, "RANGE_CLASSES");
  v177 = LogicClientGlobals::getGlobalData(a1, v703);
  v178 = *(v177 + 116);
  v179 = *(v176 + 12);
  v180 = v177;
  v181 = v179 + v178;
  if ( *(v176 + 8) >= v179 + v178 )
  {
    v186 = *v176;
    v190 = (v178 - 1);
    if ( v178 < 1 )
      goto LABEL_123;
    goto LABEL_116;
  }
  if ( v181 >> 62 )
    v182 = -1;
  else
    v182 = 4LL * v181;
  v183 = ___Znam(v182);
  v184 = *v176;
  v185 = (v179 - 1);
  v186 = v183;
  if ( v179 >= 1 )
  {
    v187 = v185 + 1;
    if ( (v185 + 1) < 8 )
    {
      v188 = *v176;
      v189 = v183;
      do
      {
LABEL_112:
        v198 = *v188++;
        --v179;
        *v189++ = v198;
      }
      while ( v179 > 0 );
      goto LABEL_113;
    }
    v191 = 4 * v185 + 4;
    if ( v183 < v184 + v191 )
    {
      v123 = v183 + v191 > v184;
      v188 = *v176;
      v189 = v183;
      if ( v123 )
        goto LABEL_112;
    }
    v192 = v187 & 0x1FFFFFFF8LL;
    v193 = (v183 + 16);
    v179 -= v187 & 0xFFFFFFF8;
    v188 = &v184[v192];
    v189 = (v183 + v192 * 4);
    v194 = (v184 + 4);
    v195 = v187 & 0x1FFFFFFF8LL;
    do
    {
      v196 = *(v194 - 1);
      v197 = *v194;
      v195 -= 8;
      v194 += 2;
      *(v193 - 1) = v196;
      *v193 = v197;
      v193 += 2;
    }
    while ( v195 );
    if ( v187 != (v187 & 0x1FFFFFFF8LL) )
      goto LABEL_112;
  }
LABEL_113:
  if ( v184 )
    ___ZdaPv(v184);
  v179 = *(v176 + 12);
  *v176 = v186;
  *(v176 + 8) = v181;
  v190 = (v178 - 1);
  if ( v178 >= 1 )
  {
LABEL_116:
    v199 = *(v180 + 104);
    v200 = v190 + 1;
    v201 = &v186[v179];
    if ( (v190 + 1) < 8 || v201 < &v199[v190 + 1] && v199 < &v186[v179 + 1 + v190] )
      goto LABEL_291;
    v202 = v200 & 0x1FFFFFFF8LL;
    v178 -= v200 & 0xFFFFFFF8;
    v203 = &v186[v179 + 4];
    v204 = &v199[v202];
    v201 = (v201 + v202 * 4);
    v205 = (v199 + 4);
    v206 = v200 & 0x1FFFFFFF8LL;
    do
    {
      v207 = *(v205 - 1);
      v208 = *v205;
      v206 -= 8;
      v205 += 2;
      *(v203 - 1) = v207;
      *v203 = v208;
      v203 += 8;
    }
    while ( v206 );
    v199 = v204;
    if ( v200 != (v200 & 0x1FFFFFFF8LL) )
    {
LABEL_291:
      do
      {
        v209 = *v199++;
        --v178;
        *v201++ = v209;
      }
      while ( v178 > 0 );
    }
  }
LABEL_123:
  *(v176 + 12) = v181;
  String::~String(v703);
  v210 = *(a1 + 632);
  *(v210 + 12) = 0;
  String::String(v702, "RATING_DIALOG_XP_LEVELS");
  v211 = LogicClientGlobals::getGlobalData(a1, v702);
  v212 = *(v211 + 116);
  v213 = *(v210 + 12);
  v214 = v211;
  v215 = v213 + v212;
  if ( *(v210 + 8) >= v213 + v212 )
  {
    v220 = *v210;
    v224 = (v212 - 1);
    if ( v212 < 1 )
      goto LABEL_148;
    goto LABEL_141;
  }
  if ( v215 >> 62 )
    v216 = -1;
  else
    v216 = 4LL * v215;
  v217 = ___Znam(v216);
  v218 = *v210;
  v219 = (v213 - 1);
  v220 = v217;
  if ( v213 >= 1 )
  {
    v221 = v219 + 1;
    if ( (v219 + 1) < 8 )
    {
      v222 = *v210;
      v223 = v217;
      do
      {
LABEL_137:
        v232 = *v222++;
        --v213;
        *v223++ = v232;
      }
      while ( v213 > 0 );
      goto LABEL_138;
    }
    v225 = 4 * v219 + 4;
    if ( v217 < v218 + v225 )
    {
      v123 = v217 + v225 > v218;
      v222 = *v210;
      v223 = v217;
      if ( v123 )
        goto LABEL_137;
    }
    v226 = v221 & 0x1FFFFFFF8LL;
    v227 = (v217 + 16);
    v213 -= v221 & 0xFFFFFFF8;
    v222 = &v218[v226];
    v223 = (v217 + v226 * 4);
    v228 = (v218 + 4);
    v229 = v221 & 0x1FFFFFFF8LL;
    do
    {
      v230 = *(v228 - 1);
      v231 = *v228;
      v229 -= 8;
      v228 += 2;
      *(v227 - 1) = v230;
      *v227 = v231;
      v227 += 2;
    }
    while ( v229 );
    if ( v221 != (v221 & 0x1FFFFFFF8LL) )
      goto LABEL_137;
  }
LABEL_138:
  if ( v218 )
    ___ZdaPv(v218);
  v213 = *(v210 + 12);
  *v210 = v220;
  *(v210 + 8) = v215;
  v224 = (v212 - 1);
  if ( v212 >= 1 )
  {
LABEL_141:
    v233 = *(v214 + 104);
    v234 = v224 + 1;
    v235 = &v220[v213];
    if ( (v224 + 1) < 8 || v235 < &v233[v224 + 1] && v233 < &v220[v213 + 1 + v224] )
      goto LABEL_292;
    v236 = v234 & 0x1FFFFFFF8LL;
    v212 -= v234 & 0xFFFFFFF8;
    v237 = &v220[v213 + 4];
    v238 = &v233[v236];
    v235 = (v235 + v236 * 4);
    v239 = (v233 + 4);
    v240 = v234 & 0x1FFFFFFF8LL;
    do
    {
      v241 = *(v239 - 1);
      v242 = *v239;
      v240 -= 8;
      v239 += 2;
      *(v237 - 1) = v241;
      *v237 = v242;
      v237 += 8;
    }
    while ( v240 );
    v233 = v238;
    if ( v234 != (v234 & 0x1FFFFFFF8LL) )
    {
LABEL_292:
      do
      {
        v243 = *v233++;
        --v212;
        *v235++ = v243;
      }
      while ( v212 > 0 );
    }
  }
LABEL_148:
  *(v210 + 12) = v215;
  String::~String(v702);
  v244 = *(a1 + 608);
  *(v244 + 12) = 0;
  String::String(v701, "MOVEMENT_SPEED_CLASSES");
  v245 = LogicClientGlobals::getGlobalData(a1, v701);
  v246 = *(v245 + 116);
  v247 = *(v244 + 12);
  v248 = v245;
  v249 = v247 + v246;
  if ( *(v244 + 8) < v247 + v246 )
  {
    if ( v249 >> 62 )
      v250 = -1;
    else
      v250 = 4LL * v249;
    v251 = ___Znam(v250);
    v252 = *v244;
    v253 = (v247 - 1);
    v254 = v251;
    if ( v247 >= 1 )
    {
      v255 = v253 + 1;
      if ( (v253 + 1) < 8 )
      {
        v256 = *v244;
        v257 = v251;
        do
        {
LABEL_162:
          v266 = *v256++;
          --v247;
          *v257++ = v266;
        }
        while ( v247 > 0 );
        goto LABEL_163;
      }
      v259 = 4 * v253 + 4;
      if ( v251 < v252 + v259 )
      {
        v123 = v251 + v259 > v252;
        v256 = *v244;
        v257 = v251;
        if ( v123 )
          goto LABEL_162;
      }
      v260 = v255 & 0x1FFFFFFF8LL;
      v261 = (v251 + 16);
      v247 -= v255 & 0xFFFFFFF8;
      v256 = &v252[v260];
      v257 = (v251 + v260 * 4);
      v262 = (v252 + 4);
      v263 = v255 & 0x1FFFFFFF8LL;
      do
      {
        v264 = *(v262 - 1);
        v265 = *v262;
        v263 -= 8;
        v262 += 2;
        *(v261 - 1) = v264;
        *v261 = v265;
        v261 += 2;
      }
      while ( v263 );
      if ( v255 != (v255 & 0x1FFFFFFF8LL) )
        goto LABEL_162;
    }
LABEL_163:
    if ( v252 )
      ___ZdaPv(v252);
    v247 = *(v244 + 12);
    *v244 = v254;
    *(v244 + 8) = v249;
    v258 = (v246 - 1);
    if ( v246 < 1 )
      goto LABEL_173;
    goto LABEL_166;
  }
  v254 = *v244;
  v258 = (v246 - 1);
  if ( v246 >= 1 )
  {
LABEL_166:
    v267 = *(v248 + 104);
    v268 = v258 + 1;
    v269 = &v254[v247];
    if ( (v258 + 1) < 8 || v269 < &v267[v258 + 1] && v267 < &v254[v247 + 1 + v258] )
      goto LABEL_293;
    v270 = v268 & 0x1FFFFFFF8LL;
    v246 -= v268 & 0xFFFFFFF8;
    v271 = &v254[v247 + 4];
    v272 = &v267[v270];
    v269 = (v269 + v270 * 4);
    v273 = (v267 + 4);
    v274 = v268 & 0x1FFFFFFF8LL;
    do
    {
      v275 = *(v273 - 1);
      v276 = *v273;
      v274 -= 8;
      v273 += 2;
      *(v271 - 1) = v275;
      *v271 = v276;
      v271 += 8;
    }
    while ( v274 );
    v267 = v272;
    if ( v268 != (v268 & 0x1FFFFFFF8LL) )
    {
LABEL_293:
      do
      {
        v277 = *v267++;
        --v246;
        *v269++ = v277;
      }
      while ( v246 > 0 );
    }
  }
LABEL_173:
  *(v244 + 12) = v249;
  String::~String(v701);
  String::String(v700, "DROID_SANS_FALLBACK_ON_LOW_MEM_DEVICES");
  *(a1 + 755) = *(LogicClientGlobals::getGlobalData(a1, v700) + 81);
  String::~String(v700);
  String::String(v699, "GOOGLE_SERVICE_ACHIEVEMENTS_BUTTON");
  *(a1 + 756) = *(LogicClientGlobals::getGlobalData(a1, v699) + 81);
  String::~String(v699);
  String::String(v698, "SNOWFLAKE_CNT_LOW");
  *(a1 + 660) = *(LogicClientGlobals::getGlobalData(a1, v698) + 84);
  String::~String(v698);
  String::String(v697, "SNOWFLAKE_CNT");
  *(a1 + 656) = *(LogicClientGlobals::getGlobalData(a1, v697) + 84);
  String::~String(v697);
  String::String(v696, "SNOWFLAKE_CNT_COMBAT_LOW");
  *(a1 + 668) = *(LogicClientGlobals::getGlobalData(a1, v696) + 84);
  String::~String(v696);
  String::String(v695, "SNOWFLAKE_CNT_COMBAT");
  *(a1 + 664) = *(LogicClientGlobals::getGlobalData(a1, v695) + 84);
  String::~String(v695);
  String::String(v694, "ASH_CNT");
  *(a1 + 672) = *(LogicClientGlobals::getGlobalData(a1, v694) + 84);
  String::~String(v694);
  String::String(v693, "ASH_CNT_LOW");
  *(a1 + 676) = *(LogicClientGlobals::getGlobalData(a1, v693) + 84);
  String::~String(v693);
  String::String(v692, "ASH_CNT_COMBAT");
  *(a1 + 680) = *(LogicClientGlobals::getGlobalData(a1, v692) + 84);
  String::~String(v692);
  String::String(v691, "ASH_CNT_COMBAT_LOW");
  *(a1 + 684) = *(LogicClientGlobals::getGlobalData(a1, v691) + 84);
  String::~String(v691);
  String::String(v690, "PARTNER_AFTER_LOGIN");
  *(a1 + 757) = *(LogicClientGlobals::getGlobalData(a1, v690) + 81);
  String::~String(v690);
  String::String(v689, "HELPSHIFT_AFTER_LOGIN");
  *(a1 + 758) = *(LogicClientGlobals::getGlobalData(a1, v689) + 81);
  String::~String(v689);
  String::String(v688, "LOAD_DROID_SANS_FALLBACK_MANUALLY");
  *(a1 + 759) = *(LogicClientGlobals::getGlobalData(a1, v688) + 81);
  String::~String(v688);
  String::String(v687, "ANDROID_HIGH_MEMORY_LIMIT");
  *(a1 + 688) = *(LogicClientGlobals::getGlobalData(a1, v687) + 84);
  String::~String(v687);
  String::String(v686, "ANDROID_MEDIUM_MEMORY_LIMIT");
  *(a1 + 692) = *(LogicClientGlobals::getGlobalData(a1, v686) + 84);
  String::~String(v686);
  String::String(v685, "SEND_EVENTS_TO_MOBILE_APP_TRACKER");
  *(a1 + 760) = *(LogicClientGlobals::getGlobalData(a1, v685) + 81);
  String::~String(v685);
  String::String(v684, "SEND_EVENTS_TO_TAPJOY");
  *(a1 + 761) = *(LogicClientGlobals::getGlobalData(a1, v684) + 81);
  String::~String(v684);
  String::String(v683, "SEND_EVENTS_TO_ADCOLONY");
  *(a1 + 762) = *(LogicClientGlobals::getGlobalData(a1, v683) + 81);
  String::~String(v683);
  String::String(v682, "SEND_EVENTS_TO_INMOBI");
  *(a1 + 763) = *(LogicClientGlobals::getGlobalData(a1, v682) + 81);
  String::~String(v682);
  String::String(v681, "SEND_EVENTS_TO_FB");
  *(a1 + 764) = *(LogicClientGlobals::getGlobalData(a1, v681) + 81);
  String::~String(v681);
  String::String(v680, "LIVE_REPLAY_PRESIMULATE_MAX_SUBTICKS_PER_FRAME");
  *(a1 + 696) = *(LogicClientGlobals::getGlobalData(a1, v680) + 84);
  String::~String(v680);
  String::String(v679, "LIVE_REPLAY_PRESIMULATE_MAX_SUBTICKS_TOTAL");
  *(a1 + 700) = *(LogicClientGlobals::getGlobalData(a1, v679) + 84);
  String::~String(v679);
  String::String(v678, "WAR_COOLDOWN_MAX_DISPLAY_TIME");
  *(a1 + 704) = *(LogicClientGlobals::getGlobalData(a1, v678) + 84);
  String::~String(v678);
  String::String(v677, "INITIAL_ZOOM_TABLET");
  *(a1 + 708) = *(LogicClientGlobals::getGlobalData(a1, v677) + 84);
  String::~String(v677);
  String::String(v676, "INITIAL_ZOOM_PHONE_WIDESCREEN");
  *(a1 + 716) = *(LogicClientGlobals::getGlobalData(a1, v676) + 84);
  String::~String(v676);
  String::String(v675, "INITIAL_ZOOM_TABLET");
  *(a1 + 712) = *(LogicClientGlobals::getGlobalData(a1, v675) + 84);
  String::~String(v675);
  String::String(v674, "MAX_WAR_TROOP_MESSAGE_LENGTH");
  *(a1 + 720) = *(LogicClientGlobals::getGlobalData(a1, v674) + 84);
  String::~String(v674);
  String::String(v673, "DISCONNECT_IF_NETWORK_UNREACHABLE");
  *(a1 + 765) = *(LogicClientGlobals::getGlobalData(a1, v673) + 81);
  String::~String(v673);
  String::String(v672, "NETWORK_UNREACHABLE_TIMEOUT");
  *(a1 + 748) = *(LogicClientGlobals::getGlobalData(a1, v672) + 84);
  String::~String(v672);
  String::String(v671, "CLOSE_EXIT_CONFIRMATION_ON_BACK_KEY");
  *(a1 + 766) = *(LogicClientGlobals::getGlobalData(a1, v671) + 81);
  String::~String(v671);
  String::String(v670, "LOADING_ANIM_DISPLAY_DELAY");
  *(a1 + 724) = *(LogicClientGlobals::getGlobalData(a1, v670) + 84);
  String::~String(v670);
  String::String(v669, "SHOW_GEM_BALANCE_IN_JP");
  *(a1 + 767) = *(LogicClientGlobals::getGlobalData(a1, v669) + 81);
  String::~String(v669);
  String::String(v668, "LIVE_REPLAY_SPEEDUP_TO_CATCHUP_TO_LIVE_FEED");
  *(a1 + 768) = *(LogicClientGlobals::getGlobalData(a1, v668) + 81);
  String::~String(v668);
  String::String(v667, "POWER_SAVE_MODE_LESS_ENDTURN_MESSAGES");
  *(a1 + 769) = *(LogicClientGlobals::getGlobalData(a1, v667) + 81);
  String::~String(v667);
  String::String(v666, "WALL_ANIMATE_CYCLE");
  *(a1 + 728) = *(LogicClientGlobals::getGlobalData(a1, v666) + 84);
  String::~String(v666);
  String::String(v665, "WALL_ANIMATE_CYCLE_LOW_END");
  *(a1 + 732) = *(LogicClientGlobals::getGlobalData(a1, v665) + 84);
  String::~String(v665);
  String::String(v664, "USE_CLOUDS_FOR_WAR_TRANSITION");
  *(a1 + 770) = *(LogicClientGlobals::getGlobalData(a1, v664) + 81);
  String::~String(v664);
  String::String(v663, "WAR_MAP_SHOW_STARS_IN_REAL_TIME");
  *(a1 + 771) = *(LogicClientGlobals::getGlobalData(a1, v663) + 81);
  String::~String(v663);
  String::String(v662, "ENABLE_KR_CALL_CENTER");
  *(a1 + 772) = *(LogicClientGlobals::getGlobalData(a1, v662) + 81);
  String::~String(v662);
  String::String(v661, "ENABLE_ALLIANCE_WARS");
  *(a1 + 773) = *(LogicClientGlobals::getGlobalData(a1, v661) + 81);
  String::~String(v661);
  String::String(v660, "ENABLE_OLD_WARS");
  *(a1 + 774) = *(LogicClientGlobals::getGlobalData(a1, v660) + 81);
  String::~String(v660);
  String::String(v659, "ENABLE_WAR_HISTORY_MENU");
  *(a1 + 775) = *(LogicClientGlobals::getGlobalData(a1, v659) + 81);
  String::~String(v659);
  String::String(v658, "ENABLE_WAR_STREAM");
  *(a1 + 776) = *(LogicClientGlobals::getGlobalData(a1, v658) + 81);
  String::~String(v658);
  String::String(v657, "GOOGLE_SERVICE_ACHIEVEMENTS");
  *(a1 + 777) = *(LogicClientGlobals::getGlobalData(a1, v657) + 81);
  String::~String(v657);
  String::String(v656, "GOOGLE_SERVICE_REAUTHORIZE");
  *(a1 + 778) = *(LogicClientGlobals::getGlobalData(a1, v656) + 81);
  String::~String(v656);
  String::String(v655, "GOOGLE_SERVICE_POPUP_AFTER_FIRST_PURCHASE");
  *(a1 + 779) = *(LogicClientGlobals::getGlobalData(a1, v655) + 81);
  String::~String(v655);
  String::String(v654, "GOOGLE_SERVICE_POPUP_AFTER_TOWN_HALL_LEVEL");
  *(a1 + 788) = *(LogicClientGlobals::getGlobalData(a1, v654) + 84) - 1;
  String::~String(v654);
  String::String(v653, "GOOGLE_SERVICE_POPUP_SHOW_AFTER_EACH_TOWNHALL");
  *(a1 + 780) = *(LogicClientGlobals::getGlobalData(a1, v653) + 81);
  String::~String(v653);
  String::String(v652, "ENABLE_CHAT_IN_CLOUDS");
  *(a1 + 783) = *(LogicClientGlobals::getGlobalData(a1, v652) + 81);
  String::~String(v652);
  String::String(v651, "ENABLE_CHAT_IN_REPLAY");
  *(a1 + 782) = *(LogicClientGlobals::getGlobalData(a1, v651) + 81);
  String::~String(v651);
  String::String(v650, "ENABLE_CHAT_IN_VISIT");
  *(a1 + 781) = *(LogicClientGlobals::getGlobalData(a1, v650) + 81);
  String::~String(v650);
  String::String(v649, "CLOUD_CHAT_TIME_LIMIT_SECONDS");
  *(a1 + 800) = *(LogicClientGlobals::getGlobalData(a1, v649) + 84);
  String::~String(v649);
  String::String(v648, "CLOUD_CHAT_TROPHY_LIMIT");
  *(a1 + 804) = *(LogicClientGlobals::getGlobalData(a1, v648) + 84);
  String::~String(v648);
  String::String(v647, "CLOUD_CHAT_TROPHY_LIMIT_V2");
  *(a1 + 808) = *(LogicClientGlobals::getGlobalData(a1, v647) + 84);
  String::~String(v647);
  String::String(v646, "CLOUD_CHAT_NOTIFICATION_SOUND_TIME_LIMIT");
  *(a1 + 812) = *(LogicClientGlobals::getGlobalData(a1, v646) + 84);
  String::~String(v646);
  String::String(v645, "USE_LOWRES_INGAME_ASSETS_IN_MEDIUM");
  *(a1 + 818) = *(LogicClientGlobals::getGlobalData(a1, v645) + 81);
  String::~String(v645);
  String::String(v644, "CLOSE_TROOP_TRAINING_IN_TUTORIAL");
  *(a1 + 819) = *(LogicClientGlobals::getGlobalData(a1, v644) + 81);
  String::~String(v644);
  String::String(v643, "RECOVER_EDIT_MODE_SESSION");
  *(a1 + 820) = *(LogicClientGlobals::getGlobalData(a1, v643) + 81);
  String::~String(v643);
  String::String(v642, "IN_APP_RETRY_LIMIT");
  *(a1 + 736) = *(LogicClientGlobals::getGlobalData(a1, v642) + 84);
  String::~String(v642);
  String::String(v641, "SHOW_BUBBLE_ICON_ON_BROKEN_TRAPS");
  *(a1 + 821) = *(LogicClientGlobals::getGlobalData(a1, v641) + 81);
  String::~String(v641);
  String::String(v640, "DISCONNECT_IN_APPS");
  *(a1 + 822) = *(LogicClientGlobals::getGlobalData(a1, v640) + 81);
  String::~String(v640);
  String::String(v639, "RETRY_PURCHASES_IN_SHOP");
  *(a1 + 823) = *(LogicClientGlobals::getGlobalData(a1, v639) + 81);
  String::~String(v639);
  String::String(v638, "RECONNECT_AFTER_SLEEPING_SECONDS");
  *(a1 + 744) = *(LogicClientGlobals::getGlobalData(a1, v638) + 84);
  String::~String(v638);
  String::String(v637, "SHOW_GEMS_PURCHASE_BUTTON_DURING_TUTORIAL");
  *(a1 + 824) = *(LogicClientGlobals::getGlobalData(a1, v637) + 81);
  String::~String(v637);
  String::String(v636, "VILLAGE_EDIT_MODE_MINIMUM_TH_LEVEL");
  *(a1 + 740) = *(LogicClientGlobals::getGlobalData(a1, v636) + 84);
  String::~String(v636);
  String::String(v635, "CONTENT_UPDATE_HASH_CHECK");
  *(a1 + 825) = *(LogicClientGlobals::getGlobalData(a1, v635) + 81);
  String::~String(v635);
  String::String(v634, "SEND_PERFORMANCE_EVENTS");
  *(a1 + 817) = *(LogicClientGlobals::getGlobalData(a1, v634) + 81);
  String::~String(v634);
  String::String(v633, "PERFORMANCE_EVENTS_INTERVAL_SECONDS");
  *(a1 + 792) = *(LogicClientGlobals::getGlobalData(a1, v633) + 84);
  String::~String(v633);
  String::String(v632, "HARD_BIND_TOWN_HALL_LEVEL");
  *(a1 + 796) = *(LogicClientGlobals::getGlobalData(a1, v632) + 84);
  String::~String(v632);
  String::String(v631, "SCALE_UNIT_UI_IN_BATTLE");
  *(a1 + 826) = *(LogicClientGlobals::getGlobalData(a1, v631) + 81);
  String::~String(v631);
  String::String(v630, "USE_DEVICE_LINK");
  *(a1 + 827) = *(LogicClientGlobals::getGlobalData(a1, v630) + 81);
  String::~String(v630);
  String::String(v629, "DISABLE_MASK_FROM_EMPTY_INPUT_FIELD");
  *(a1 + 828) = *(LogicClientGlobals::getGlobalData(a1, v629) + 81);
  String::~String(v629);
  String::String(v628, "HIDE_ISO_ENGINE_IN_SHOP");
  *(a1 + 829) = *(LogicClientGlobals::getGlobalData(a1, v628) + 81);
  String::~String(v628);
  String::String(v627, "HIDE_ISO_ENGINE_IN_BIG_POPUPS");
  *(a1 + 830) = *(LogicClientGlobals::getGlobalData(a1, v627) + 81);
  String::~String(v627);
  String::String(v626, "HIGE_ISO_ENGINE_UNDER_CHAT");
  *(a1 + 831) = *(LogicClientGlobals::getGlobalData(a1, v626) + 81);
  String::~String(v626);
  String::String(v625, "ONLY_INSTALLED_FACEBOOK_FRIENDS");
  *(a1 + 862) = *(LogicClientGlobals::getGlobalData(a1, v625) + 81);
  String::~String(v625);
  String::String(v624, "CONFIRM_WORD_MAX_LENGTH");
  *(a1 + 832) = *(LogicClientGlobals::getGlobalData(a1, v624) + 84);
  String::~String(v624);
  String::String(v623, "HUD_PRINT_TIME");
  *(a1 + 836) = *(LogicClientGlobals::getGlobalData(a1, v623) + 84);
  String::~String(v623);
  String::String(v622, "HUD_PRINT_TIME_LONG");
  *(a1 + 840) = *(LogicClientGlobals::getGlobalData(a1, v622) + 84);
  String::~String(v622);
  String::String(v621, "HUD_PRINT_TIME_PERSONAL_BREAK");
  *(a1 + 844) = *(LogicClientGlobals::getGlobalData(a1, v621) + 84);
  String::~String(v621);
  String::String(v620, "PAYMENT_LIMIT_CONFIRMATION_ENABLED");
  *(a1 + 856) = *(LogicClientGlobals::getGlobalData(a1, v620) + 81);
  String::~String(v620);
  String::String(v619, "PAYMENT_LIMIT_CONFIRMATION_USD");
  *(a1 + 852) = *(LogicClientGlobals::getGlobalData(a1, v619) + 84);
  String::~String(v619);
  String::String(v618, "PAYMENT_LIMIT_CONFIRMATION_TIME");
  *(a1 + 848) = *(LogicClientGlobals::getGlobalData(a1, v618) + 84);
  String::~String(v618);
  String::String(v617, "SHOW_DONATION_STATS_FOR_ALL_CLANS");
  *(a1 + 857) = *(LogicClientGlobals::getGlobalData(a1, v617) + 81);
  String::~String(v617);
  String::String(v616, "USE_NEW_LOADING_BAR_LOGIC");
  *(a1 + 858) = *(LogicClientGlobals::getGlobalData(a1, v616) + 81);
  String::~String(v616);
  v278 = *(a1 + 568);
  if ( v278 )
  {
    if ( *v278 )
      ___ZdaPv(*v278);
    ___ZdlPv(v278);
  }
  *(a1 + 568) = 0;
  String::String(v615, "HIGH_SCORE_EMPTY_LINES");
  v279 = LogicClientGlobals::getGlobalData(a1, v615);
  String::~String(v615);
  v280 = ___Znwm(0x10u);
  v281 = *(v279 + 116);
  v282 = v280;
  *v280 = 0;
  v280[1] = 0;
  *(v280 + 2) = v281;
  if ( v281 >> 62 )
    v283 = -1;
  else
    v283 = 4 * v281;
  *v282 = ___Znam(v283);
  *(a1 + 568) = v282;
  if ( *(v279 + 116) >= 1 )
  {
    v284 = 0;
    while ( 1 )
    {
      v285 = *(v282 + 3);
      v286 = *(v279 + 104);
      if ( v285 != *(v282 + 2) )
        goto LABEL_202;
      v287 = 2 * v285 ? 2 * v285 : 5;
      if ( v285 >= v287 )
        goto LABEL_202;
      if ( v287 >> 62 )
        v288 = -1;
      else
        v288 = 4LL * v287;
      v289 = ___Znam(v288);
      v290 = *v282;
      v291 = (v285 - 1);
      v292 = v289;
      if ( v285 >= 1 )
      {
        v293 = v291 + 1;
        if ( (v291 + 1) >= 8 )
        {
          v296 = 4 * v291;
          if ( v289 >= v290 + v296 + 4 || (v123 = v289 + v296 + 4 > v290, v294 = *v282, v295 = v289, !v123) )
          {
            v297 = 4 * (v293 & 0x1FFFFFFF8LL);
            v298 = (v289 + 16);
            v285 -= v293 & 0xFFFFFFF8;
            v294 = (v290 + v297);
            v295 = (v289 + v297);
            v299 = v290 + 1;
            v300 = v293 & 0x1FFFFFFF8LL;
            do
            {
              v301 = *(v299 - 1);
              v302 = *v299;
              v300 -= 8;
              v299 += 2;
              *(v298 - 1) = v301;
              *v298 = v302;
              v298 += 2;
            }
            while ( v300 );
            if ( v293 == (v293 & 0x1FFFFFFF8LL) )
              goto LABEL_199;
          }
        }
        else
        {
          v294 = *v282;
          v295 = v289;
        }
        do
        {
          v303 = *v294++;
          --v285;
          *v295++ = v303;
        }
        while ( v285 > 0 );
      }
LABEL_199:
      if ( v290 )
        ___ZdaPv(v290);
      v285 = *(v282 + 3);
      *v282 = v292;
      *(v282 + 2) = v287;
LABEL_202:
      v304 = *(v286 + 4 * v284);
      v305 = *v282;
      *(v282 + 3) = v285 + 1;
      ++v284;
      *(v305 + 4LL * v285) = v304;
      if ( v284 >= *(v279 + 116) )
        break;
      v282 = *(a1 + 568);
    }
  }
  String::String(v614, "SHOW_IAP_NOTIFICATION_POPUP");
  *(a1 + 859) = *(LogicClientGlobals::getGlobalData(a1, v614) + 81);
  String::~String(v614);
  String::String(v613, "SEND_ONLY_INSTALL_EVENTS_TO_APP_TRACKER");
  *(a1 + 867) = *(LogicClientGlobals::getGlobalData(a1, v613) + 81);
  String::~String(v613);
  String::String(v612, "DEFAULT_TO_LOCAL_HIGHSCORES");
  *(a1 + 860) = *(LogicClientGlobals::getGlobalData(a1, v612) + 81);
  String::~String(v612);
  String::String(v611, "ENABLE_LOCAL_RANKINGS");
  *(a1 + 861) = *(LogicClientGlobals::getGlobalData(a1, v611) + 81);
  String::~String(v611);
  String::String(v610, "DEFAULT_TO_LOCAL_CLAN_HIGHSCORES");
  *(a1 + 863) = *(LogicClientGlobals::getGlobalData(a1, v610) + 81);
  String::~String(v610);
  String::String(v609, "ENABLE_LOCAL_CLAN_RANKINGS");
  *(a1 + 864) = *(LogicClientGlobals::getGlobalData(a1, v609) + 81);
  String::~String(v609);
  String::String(v608, "USE_ARMY_READY_NOTIFICATION");
  *(a1 + 865) = *(LogicClientGlobals::getGlobalData(a1, v608) + 81);
  String::~String(v608);
  String::String(v607, "USE_SPELLS_READY_NOTIFICATION");
  *(a1 + 866) = *(LogicClientGlobals::getGlobalData(a1, v607) + 81);
  String::~String(v607);
  String::String(v606, "USE_LABORATORY_UPGRADE_READY_NOTIFICATION");
  *(a1 + 868) = *(LogicClientGlobals::getGlobalData(a1, v606) + 81);
  String::~String(v606);
  String::String(v605, "USE_WALL_MOVE_TOOL");
  *(a1 + 869) = *(LogicClientGlobals::getGlobalData(a1, v605) + 81);
  String::~String(v605);
  String::String(v604, "USE_HERO_HEALTH_FULL_NOTIFICATION");
  *(a1 + 870) = *(LogicClientGlobals::getGlobalData(a1, v604) + 81);
  String::~String(v604);
  String::String(v603, "LOW_END_WALL_CORNERS");
  *(a1 + 871) = *(LogicClientGlobals::getGlobalData(a1, v603) + 81);
  String::~String(v603);
  String::String(v602, "REPEAT_ATTACK_INSTRUCTION_TIME");
  *(a1 + 928) = *(LogicClientGlobals::getGlobalData(a1, v602) + 84);
  String::~String(v602);
  String::String(v601, "SWITCH_CONFIRMATION_XP_LEVEL");
  *(a1 + 932) = *(LogicClientGlobals::getGlobalData(a1, v601) + 84);
  String::~String(v601);
  String::String(v600, "GAME_CENTER_CHALLENGES_ENABLED");
  *(a1 + 872) = *(LogicClientGlobals::getGlobalData(a1, v600) + 81);
  String::~String(v600);
  String::String(v599, "DISABLE_ANIMATOR_RESET");
  *(a1 + 873) = *(LogicClientGlobals::getGlobalData(a1, v599) + 81);
  String::~String(v599);
  String::String(v598, "BUFFER_SERVER_COMMANDS");
  *(a1 + 874) = *(LogicClientGlobals::getGlobalData(a1, v598) + 81);
  String::~String(v598);
  String::String(v597, "NO_MONEY_COLOR_RED");
  *(a1 + 936) = *(LogicClientGlobals::getGlobalData(a1, v597) + 84);
  String::~String(v597);
  String::String(v596, "NO_MONEY_COLOR_GREEN");
  *(a1 + 940) = *(LogicClientGlobals::getGlobalData(a1, v596) + 84);
  String::~String(v596);
  String::String(v595, "NO_MONEY_COLOR_BLUE");
  *(a1 + 944) = *(LogicClientGlobals::getGlobalData(a1, v595) + 84);
  String::~String(v595);
  String::String(v594, "FOREGROUND_BUFFER_W");
  *(a1 + 1244) = *(LogicClientGlobals::getGlobalData(a1, v594) + 84);
  String::~String(v594);
  String::String(v593, "FOREGROUND_BUFFER_H");
  *(a1 + 1248) = *(LogicClientGlobals::getGlobalData(a1, v593) + 84);
  String::~String(v593);
  String::String(v592, "DARK_COLOR_RED");
  *(a1 + 1252) = *(LogicClientGlobals::getGlobalData(a1, v592) + 84);
  String::~String(v592);
  String::String(v591, "DARK_COLOR_GREEN");
  *(a1 + 1256) = *(LogicClientGlobals::getGlobalData(a1, v591) + 84);
  String::~String(v591);
  String::String(v590, "DARK_COLOR_BLUE");
  *(a1 + 1260) = *(LogicClientGlobals::getGlobalData(a1, v590) + 84);
  String::~String(v590);
  String::String(v589, "DARK_COLOR_ALPHA");
  *(a1 + 1264) = *(LogicClientGlobals::getGlobalData(a1, v589) + 84);
  String::~String(v589);
  String::String(v588, "BACKGROUND_BUFFER_W");
  *(a1 + 1268) = *(LogicClientGlobals::getGlobalData(a1, v588) + 84);
  String::~String(v588);
  String::String(v587, "BACKGROUND_BUFFER_H");
  *(a1 + 1272) = *(LogicClientGlobals::getGlobalData(a1, v587) + 84);
  String::~String(v587);
  String::String(v586, "BACKGROUND_BUFFER_W_LOW_MEM");
  *(a1 + 1276) = *(LogicClientGlobals::getGlobalData(a1, v586) + 84);
  String::~String(v586);
  String::String(v585, "BACKGROUND_BUFFER_H_LOW_MEM");
  *(a1 + 1280) = *(LogicClientGlobals::getGlobalData(a1, v585) + 84);
  String::~String(v585);
  String::String(v584, "ACHIEVEMENTS_ENABLED");
  *(a1 + 875) = *(LogicClientGlobals::getGlobalData(a1, v584) + 81);
  String::~String(v584);
  if ( *(a1 + 875) )
  {
    String::String(v583, "GAME_CENTER_ACHIEVEMENTS_ENABLED");
    *(a1 + 876) = *(LogicClientGlobals::getGlobalData(a1, v583) + 81);
    String::~String(v583);
  }
  else
  {
    *(a1 + 876) = 0;
  }
  String::String(v582, "MAX_ALLIANCE_SEARCH_TROPHIES");
  *(a1 + 948) = *(LogicClientGlobals::getGlobalData(a1, v582) + 84);
  String::~String(v582);
  String::String(v581, "RED_CAMPAIGN_ENABLED");
  *(a1 + 877) = *(LogicClientGlobals::getGlobalData(a1, v581) + 81);
  String::~String(v581);
  String::String(v580, "SHOW_NEWS_INDICATOR_XP_LIMIT");
  *(a1 + 924) = *(LogicClientGlobals::getGlobalData(a1, v580) + 84);
  String::~String(v580);
  String::String(v579, "SEND_GC_ACHIEVEMENT_0_PROGRESS");
  *(a1 + 878) = *(LogicClientGlobals::getGlobalData(a1, v579) + 81);
  String::~String(v579);
  String::String(v578, "USE_GC_SEND_ALL_ACHIEVEMENTS");
  *(a1 + 879) = *(LogicClientGlobals::getGlobalData(a1, v578) + 81);
  String::~String(v578);
  String::String(v577, "SEND_GC_ACHIEVEMENT_PROGRESS_ONCE");
  *(a1 + 880) = *(LogicClientGlobals::getGlobalData(a1, v577) + 81);
  String::~String(v577);
  String::String(v576, "HELPSHIFT_ENABLED");
  *(a1 + 881) = *(LogicClientGlobals::getGlobalData(a1, v576) + 81);
  String::~String(v576);
  String::String(v575, "HELPSHIFT_MIN_IOS_VERSION");
  v306 = LogicClientGlobals::getGlobalData(a1, v575);
  String::operator=(a1 + 888, v306 + 88);
  String::~String(v575);
  String::String(v574, "DISABLE_HELPSHIFT_CONTACT_US_FROM_NON_PAYING");
  *(a1 + 882) = *(LogicClientGlobals::getGlobalData(a1, v574) + 81);
  String::~String(v574);
  String::String(v573, "FORCE_USE_HELPSHIFT_FALLBACK_URL");
  *(a1 + 883) = *(LogicClientGlobals::getGlobalData(a1, v573) + 81);
  String::~String(v573);
  String::String(v572, "DISABLE_STARTUP_CONSTANT_CONNECTION_FIX");
  *(a1 + 1147) = *(LogicClientGlobals::getGlobalData(a1, v572) + 81);
  String::~String(v572);
  String::String(v571, "HERO_HEALTH_WARNING_LEVEL");
  *(a1 + 904) = *(LogicClientGlobals::getGlobalData(a1, v571) + 84);
  String::~String(v571);
  String::String(v570, "KEEPALIVE_INTERVAL_SECONDS");
  *(a1 + 908) = *(LogicClientGlobals::getGlobalData(a1, v570) + 84);
  String::~String(v570);
  String::String(v569, "DISCONNECT_IF_KEEPALIVE_IS_BEHIND");
  *(a1 + 997) = *(LogicClientGlobals::getGlobalData(a1, v569) + 81);
  String::~String(v569);
  String::String(v568, "KEEPALIVE_TIMEOUT");
  *(a1 + 912) = *(LogicClientGlobals::getGlobalData(a1, v568) + 84);
  String::~String(v568);
  String::String(v567, "KEEPALIVE_SHOW_WARNING_AFTER_SECONDS");
  *(a1 + 916) = *(LogicClientGlobals::getGlobalData(a1, v567) + 84);
  String::~String(v567);
  String::String(v566, "USE_RTT_FOR_THUMBNAILS");
  *(a1 + 920) = *(LogicClientGlobals::getGlobalData(a1, v566) + 81);
  String::~String(v566);
  String::String(v565, "USE_DEFAULT_USER_NAME");
  *(a1 + 921) = *(LogicClientGlobals::getGlobalData(a1, v565) + 81);
  String::~String(v565);
  String::String(v564, "FORGET_WAR_PARTICIPANTS_WHEN_WAR_MAP_CLOSES");
  *(a1 + 922) = *(LogicClientGlobals::getGlobalData(a1, v564) + 81);
  String::~String(v564);
  String::String(v563, "SHOW_VILLAGE_THUMBNAIL_ON_PROFILE");
  *(a1 + 923) = *(LogicClientGlobals::getGlobalData(a1, v563) + 81);
  String::~String(v563);
  String::String(v562, "ALWAYS_FORCE_VALID_WAR_SIZE_IN_WAR_PARTICIPANTS_SCREEN");
  *(a1 + 952) = *(LogicClientGlobals::getGlobalData(a1, v562) + 81);
  String::~String(v562);
  String::String(v561, "ONLY_SHOW_WAR_PREFERENCE_IN_CLAN_LIST");
  *(a1 + 953) = *(LogicClientGlobals::getGlobalData(a1, v561) + 81);
  String::~String(v561);
  String::String(v560, "CLAN_BADGE_SCROLLER_SNAP_AGRESSIVENESS");
  *(a1 + 956) = *(LogicClientGlobals::getGlobalData(a1, v560) + 84);
  String::~String(v560);
  String::String(v559, "SHOW_SUPPORT_TARGETING_ICON");
  *(a1 + 954) = *(LogicClientGlobals::getGlobalData(a1, v559) + 81);
  String::~String(v559);
  String::String(v558, "MAX_INSTRUCTOR_TH_LEVEL");
  *(a1 + 960) = *(LogicClientGlobals::getGlobalData(a1, v558) + 84);
  String::~String(v558);
  String::String(v557, "ENABLE_SC_CACHING");
  *(a1 + 966) = *(LogicClientGlobals::getGlobalData(a1, v557) + 81);
  String::~String(v557);
  String::String(v556, "ENABLE_SC_CACHE_LOADING");
  *(a1 + 967) = *(LogicClientGlobals::getGlobalData(a1, v556) + 81);
  String::~String(v556);
  String::String(v555, "SC_CACHE_FREE_SPACE_LIMIT");
  *(a1 + 968) = *(LogicClientGlobals::getGlobalData(a1, v555) + 84);
  String::~String(v555);
  String::String(v554, "SC_CACHE_USE_MODULO");
  *(a1 + 972) = *(LogicClientGlobals::getGlobalData(a1, v554) + 84);
  String::~String(v554);
  String::String(v553, "INSTRUCTOR_RECOMMENDS_PVP");
  *(a1 + 964) = *(LogicClientGlobals::getGlobalData(a1, v553) + 81);
  String::~String(v553);
  String::String(v552, "REMOVE_INSTRUCTOR_AFTER_CLAN_CASTLE_REPAIR");
  *(a1 + 965) = *(LogicClientGlobals::getGlobalData(a1, v552) + 81);
  String::~String(v552);
  String::String(v551, "INSTRUCTOR_MIN_IDLE_TIME_SEC");
  *(a1 + 976) = *(LogicClientGlobals::getGlobalData(a1, v551) + 84);
  String::~String(v551);
  String::String(v550, "INSTRUCTOR_MAX_IDLE_TIME_SEC");
  *(a1 + 980) = *(LogicClientGlobals::getGlobalData(a1, v550) + 84);
  String::~String(v550);
  String::String(v549, "INSTRUCTOR_MIN_GOLD_PERCENT_FOR_RECOMMENDING_RAID");
  *(a1 + 984) = *(LogicClientGlobals::getGlobalData(a1, v549) + 84);
  String::~String(v549);
  String::String(v548, "INSTRUCTOR_MIN_ELIXIR_PERCENT_FOR_RECOMMENDING_RAID");
  *(a1 + 988) = *(LogicClientGlobals::getGlobalData(a1, v548) + 84);
  String::~String(v548);
  String::String(v547, "INSTRUCTOR_TIME_TO_HIDE_BUBBLE_AFTER_TAP_IN_SECONDS");
  *(a1 + 992) = *(LogicClientGlobals::getGlobalData(a1, v547) + 84);
  String::~String(v547);
  String::String(v546, "SHOW_SAFE_ZONE_WHEN_BUILDING_SELECTED");
  *(a1 + 996) = *(LogicClientGlobals::getGlobalData(a1, v546) + 81);
  String::~String(v546);
  String::String(v545, "RENDER_TEXT_OUTLINES_FIRST");
  *(a1 + 998) = *(LogicClientGlobals::getGlobalData(a1, v545) + 81);
  String::~String(v545);
  String::String(v544, "USE_HELPSHIFT_SDK_LANGUAGE");
  *(a1 + 1088) = *(LogicClientGlobals::getGlobalData(a1, v544) + 81);
  String::~String(v544);
  String::String(v543, "TRACK_GC_SPEND_MODULO");
  *(a1 + 1000) = *(LogicClientGlobals::getGlobalData(a1, v543) + 84);
  String::~String(v543);
  String::String(v542, "TEXTFIELD_SCALE_FONT_SIZE_MAX_TESTS");
  *(a1 + 1004) = *(LogicClientGlobals::getGlobalData(a1, v542) + 84);
  String::~String(v542);
  String::String(v541, "LANGUAGE_SETTINGS_SCROLL_MS");
  *(a1 + 784) = *(LogicClientGlobals::getGlobalData(a1, v541) + 84);
  String::~String(v541);
  String::String(v540, "LANGUAGE_SETTINGS_SCROLL_ENABLED");
  *(a1 + 816) = *(LogicClientGlobals::getGlobalData(a1, v540) + 81);
  String::~String(v540);
  String::String(v539, "USE_REAL_WORLD_THRESHOLDS");
  GlobalDataSafe = LogicClientGlobals::getGlobalDataSafe(a1, v539);
  if ( GlobalDataSafe )
    v308 = *(GlobalDataSafe + 81) != 0;
  else
    v308 = 0;
  *(a1 + 1090) = v308;
  String::~String(v539);
  String::String(v538, "PAN_THRESHOLD");
  v309 = LogicClientGlobals::getGlobalDataSafe(a1, v538);
  if ( v309 )
    v310 = *(v309 + 84);
  else
    v310 = 16;
  *(a1 + 1008) = v310;
  String::~String(v538);
  String::String(v537, "PINCH_THRESHOLD");
  v311 = LogicClientGlobals::getGlobalDataSafe(a1, v537);
  if ( v311 )
    v312 = *(v311 + 84);
  else
    v312 = 13;
  *(a1 + 1012) = v312;
  String::~String(v537);
  String::String(v536, "UNIT_BAR_SENSITIVITY");
  v313 = LogicClientGlobals::getGlobalDataSafe(a1, v536);
  if ( v313 )
    v314 = *(v313 + 84);
  else
    v314 = 30;
  *(a1 + 1016) = v314;
  String::~String(v536);
  String::String(v535, "CAMERA_EXTRA_BOUNDS_HOME");
  *(a1 + 1020) = *(LogicClientGlobals::getGlobalData(a1, v535) + 84);
  String::~String(v535);
  String::String(v534, "CAMERA_EXTRA_BOUNDS_WAR");
  *(a1 + 1024) = *(LogicClientGlobals::getGlobalData(a1, v534) + 84);
  String::~String(v534);
  String::String(v533, "CAMERA_EXTRA_BOUNDS_NPC");
  *(a1 + 1028) = *(LogicClientGlobals::getGlobalData(a1, v533) + 84);
  String::~String(v533);
  String::String(v532, "CAMERA_EXTRA_BOUNDS_VILLAGE2");
  *(a1 + 1032) = *(LogicClientGlobals::getGlobalData(a1, v532) + 84);
  String::~String(v532);
  String::String(v531, "CAMERA_EXTRA_BOUNDS_BOTTOM_HOME");
  *(a1 + 1036) = *(LogicClientGlobals::getGlobalData(a1, v531) + 84);
  String::~String(v531);
  String::String(v530, "CAMERA_EXTRA_BOUNDS_BOTTOM_WAR");
  *(a1 + 1040) = *(LogicClientGlobals::getGlobalData(a1, v530) + 84);
  String::~String(v530);
  String::String(v529, "CAMERA_EXTRA_BOUNDS_BOTTOM_NPC");
  *(a1 + 1044) = *(LogicClientGlobals::getGlobalData(a1, v529) + 84);
  String::~String(v529);
  String::String(v528, "CAMERA_EXTRA_BOUNDS_BOTTOM_VILLAGE2");
  *(a1 + 1048) = *(LogicClientGlobals::getGlobalData(a1, v528) + 84);
  String::~String(v528);
  String::String(v527, "CAMERA_EXTRA_BOUNDS_TOP_HOME");
  *(a1 + 1052) = *(LogicClientGlobals::getGlobalData(a1, v527) + 84);
  String::~String(v527);
  String::String(v526, "CAMERA_EXTRA_BOUNDS_TOP_WAR");
  *(a1 + 1056) = *(LogicClientGlobals::getGlobalData(a1, v526) + 84);
  String::~String(v526);
  String::String(v525, "CAMERA_EXTRA_BOUNDS_TOP_NPC");
  *(a1 + 1060) = *(LogicClientGlobals::getGlobalData(a1, v525) + 84);
  String::~String(v525);
  String::String(v524, "CAMERA_EXTRA_BOUNDS_TOP_VILLAGE2");
  *(a1 + 1064) = *(LogicClientGlobals::getGlobalData(a1, v524) + 84);
  String::~String(v524);
  String::String(v523, "CANCEL_GAME_INPUT_ON_PAN_AND_PINCH");
  *(a1 + 1089) = *(LogicClientGlobals::getGlobalData(a1, v523) + 81);
  String::~String(v523);
  String::String(v522, "ALWAYS_SEND_DEVICE_TOKEN_MESSAGE_AFTER_SECONDS");
  *(a1 + 1068) = *(LogicClientGlobals::getGlobalData(a1, v522) + 84);
  String::~String(v522);
  String::String(v521, "GOOGLE_PLAY_KUNLUN_TUTORIAL_VIDEO_URL");
  v315 = LogicClientGlobals::getGlobalData(a1, v521);
  String::operator=(a1 + 456, v315 + 88);
  String::~String(v521);
  String::String(v520, "GOOGLE_KUNLUN_TRANSFER_COUNTRIES");
  *(a1 + 1080) = LogicClientGlobals::getGlobalData(a1, v520) + 136;
  String::~String(v520);
  String::String(v519, "GENERATE_CODE_TH_LEVEL_REQUIREMENT");
  *(a1 + 1072) = *(LogicClientGlobals::getGlobalData(a1, v519) + 84);
  String::~String(v519);
  String::String(v518, "SHOW_CONTEXT_MENU_FOR_PLAYER");
  *(a1 + 1091) = *(LogicClientGlobals::getGlobalData(a1, v518) + 81);
  String::~String(v518);
  String::String(v517, "SHOW_IAP_INFO_IN_KOREA");
  *(a1 + 1092) = *(LogicClientGlobals::getGlobalData(a1, v517) + 81);
  String::~String(v517);
  String::String(v516, "USE_HELPSHIFT_LINKS");
  *(a1 + 1093) = *(LogicClientGlobals::getGlobalData(a1, v516) + 81);
  String::~String(v516);
  String::String(v515, "USE_TOS_AND_PP_FIRST_POPUP");
  *(a1 + 1094) = *(LogicClientGlobals::getGlobalData(a1, v515) + 81);
  String::~String(v515);
  String::String(v514, "TERMS_AND_CONDITIONS_HELPSHIFT_URL");
  v316 = LogicClientGlobals::getGlobalData(a1, v514);
  String::operator=(a1 + 384, v316 + 88);
  String::~String(v514);
  String::String(v513, "USE_PEPPER_CRYPTO");
  *(a1 + 1107) = *(LogicClientGlobals::getGlobalData(a1, v513) + 81);
  String::~String(v513);
  String::String(v512, "IAP_INFO_KOREA_URL");
  v317 = LogicClientGlobals::getGlobalData(a1, v512);
  String::operator=(a1 + 400, v317 + 88);
  String::~String(v512);
  String::String(v511, "SHIELD_NOTIFICATION_TIME");
  *(a1 + 1096) = *(LogicClientGlobals::getGlobalData(a1, v511) + 84);
  String::~String(v511);
  String::String(v510, "GUARD_NOTIFICATION_TIME");
  *(a1 + 1100) = *(LogicClientGlobals::getGlobalData(a1, v510) + 84);
  String::~String(v510);
  String::String(v509, "SHOW_SHIELD_BREAKING_POPUP_ONCE");
  *(a1 + 1104) = *(LogicClientGlobals::getGlobalData(a1, v509) + 81);
  String::~String(v509);
  String::String(v508, "ANIMATE_WAR_BUTTON_ON_ACTIVITY");
  *(a1 + 1105) = *(LogicClientGlobals::getGlobalData(a1, v508) + 81);
  String::~String(v508);
  String::String(v507, "USE_TREASURY_WINDOW");
  *(a1 + 1106) = *(LogicClientGlobals::getGlobalData(a1, v507) + 81);
  String::~String(v507);
  String::String(v506, "APPLY_REPLAY_COMPATIBILITY_IF_CONTENT_VERSION");
  *(a1 + 1108) = *(LogicClientGlobals::getGlobalData(a1, v506) + 84);
  String::~String(v506);
  String::String(v505, "MIN_COMPATIBLE_CONTENT_VERSION_FOR_REPLAY");
  *(a1 + 1112) = *(LogicClientGlobals::getGlobalData(a1, v505) + 84);
  String::~String(v505);
  String::String(v504, "ENABLE_SCREENRECORDING");
  *(a1 + 1116) = *(LogicClientGlobals::getGlobalData(a1, v504) + 81);
  String::~String(v504);
  String::String(v503, "DISABLE_SCREENSHAKE_WHILE_RECORDING");
  *(a1 + 1117) = *(LogicClientGlobals::getGlobalData(a1, v503) + 81);
  String::~String(v503);
  String::String(v502, "SEND_CONNECTION_TYPE_INFO");
  *(a1 + 1118) = *(LogicClientGlobals::getGlobalData(a1, v502) + 81);
  String::~String(v502);
  String::String(v501, "SHOW_HELPSHIFT_CONTACT_IN_TH");
  *(a1 + 1120) = *(LogicClientGlobals::getGlobalData(a1, v501) + 84);
  String::~String(v501);
  String::String(v500, "REMOVE_SHADOWS_FROM_DESTROYED_BUILDINGS");
  *(a1 + 1119) = *(LogicClientGlobals::getGlobalData(a1, v500) + 81);
  String::~String(v500);
  String::String(v499, "FINISH_DEFERRED_TRANSACTION_IN_HOURS");
  *(a1 + 1124) = *(LogicClientGlobals::getGlobalData(a1, v499) + 84);
  String::~String(v499);
  String::String(v498, "RESET_PENDING_TRANSACTION_WHEN_FINISHING_DEFERRED_PURCHASE");
  *(a1 + 1151) = *(LogicClientGlobals::getGlobalData(a1, v498) + 81);
  String::~String(v498);
  v318 = *(a1 + 1128);
  *(v318 + 12) = 0;
  String::String(v497, "LOAD_ADDITIONAL_SC_FILES");
  v319 = LogicClientGlobals::getGlobalData(a1, v497);
  v320 = *(v319 + 148);
  v321 = v319;
  v322 = *(v318 + 12) + v320;
  LogicArrayList<String>::ensureCapacity(v318, v322);
  if ( v320 >= 1 )
  {
    v323 = *(v321 + 136);
    v324 = *v318 + 16LL * *(v318 + 12);
    do
    {
      --v320;
      v325 = v323 + 16;
      v326 = v324 + 16;
      String::operator=(v324, v323);
      v323 = v325;
      v324 = v326;
    }
    while ( v320 > 0 );
  }
  *(v318 + 12) = v322;
  String::~String(v497);
  String::String(v496, "DO_GOOGLE_LOGIN_AT_STARTUP");
  *(a1 + 1136) = *(LogicClientGlobals::getGlobalData(a1, v496) + 81);
  String::~String(v496);
  String::String(v495, "SHOW_INGAME_MAINTENANCE_SCREEN");
  *(a1 + 1137) = *(LogicClientGlobals::getGlobalData(a1, v495) + 81);
  String::~String(v495);
  String::String(v494, "USE_FIXED_TIME_STEP_EMITTERS");
  *(a1 + 1138) = *(LogicClientGlobals::getGlobalData(a1, v494) + 81);
  String::~String(v494);
  String::String(v493, "BUILDER_CONTEXT_MENU_ENABLED");
  *(a1 + 1150) = *(LogicClientGlobals::getGlobalData(a1, v493) + 81);
  String::~String(v493);
  String::String(v492, "LOOTCART_CONTEXT_MENU_ENABLED");
  *(a1 + 1139) = *(LogicClientGlobals::getGlobalData(a1, v492) + 81);
  String::~String(v492);
  String::String(v491, "EMITTER_MAX_DELTA_TIME_MS");
  *(a1 + 1140) = *(LogicClientGlobals::getGlobalData(a1, v491) + 84);
  String::~String(v491);
  String::String(v490, "USE_DEEP_LINKING");
  *(a1 + 1144) = *(LogicClientGlobals::getGlobalData(a1, v490) + 81);
  String::~String(v490);
  String::String(v489, "USE_GAMEOBJECT_SELECTION_IN_REPLAYS");
  *(a1 + 1145) = *(LogicClientGlobals::getGlobalData(a1, v489) + 81);
  String::~String(v489);
  String::String(v488, "SHOW_AOE_IN_REPLAYS");
  *(a1 + 1146) = *(LogicClientGlobals::getGlobalData(a1, v488) + 81);
  String::~String(v488);
  String::String(v487, "SHOW_FORGOT_ARMY_NOTIF");
  *(a1 + 1148) = *(LogicClientGlobals::getGlobalData(a1, v487) + 81);
  String::~String(v487);
  String::String(v486, "SHOW_FORGOT_SPELLS_NOTIF");
  *(a1 + 1152) = *(LogicClientGlobals::getGlobalData(a1, v486) + 81);
  String::~String(v486);
  String::String(v485, "SHOW_COMBINED_ARMY_READY_NOTIF");
  *(a1 + 1153) = *(LogicClientGlobals::getGlobalData(a1, v485) + 81);
  String::~String(v485);
  String::String(v484, "USE_COPY_PASTE_MENU");
  *(a1 + 1154) = *(LogicClientGlobals::getGlobalData(a1, v484) + 81);
  String::~String(v484);
  String::String(v483, "USE_STAR_BONUS_NOTIFICATION");
  *(a1 + 1155) = *(LogicClientGlobals::getGlobalData(a1, v483) + 81);
  String::~String(v483);
  String::String(v482, "SHOW_SHORT_NOTIFICATIONS");
  *(a1 + 1149) = *(LogicClientGlobals::getGlobalData(a1, v482) + 81);
  String::~String(v482);
  String::String(v481, "NEWS_DEFAULT_ITEM");
  v327 = LogicClientGlobals::getGlobalData(a1, v481);
  String::operator=(a1 + 1160, v327 + 88);
  String::~String(v481);
  String::String(v480, "NEWS_DEFAULT_ICON");
  v328 = LogicClientGlobals::getGlobalData(a1, v480);
  String::operator=(a1 + 1176, v328 + 88);
  String::~String(v480);
  String::String(v479, "ENABLE_WATCH_LIVE_IN_SCOUTING");
  *(a1 + 1226) = *(LogicClientGlobals::getGlobalData(a1, v479) + 81);
  String::~String(v479);
  String::String(v478, "ENABLE_CHALLENGE_SCOUT");
  *(a1 + 1227) = *(LogicClientGlobals::getGlobalData(a1, v478) + 81);
  String::~String(v478);
  String::String(v477, "ENABLE_CHAT_REPORTING");
  *(a1 + 1228) = *(LogicClientGlobals::getGlobalData(a1, v477) + 81);
  String::~String(v477);
  String::String(v476, "ENABLE_BAD_TEXT_CHECK");
  *(a1 + 1229) = *(LogicClientGlobals::getGlobalData(a1, v476) + 81);
  String::~String(v476);
  String::String(v475, "FORGOT_ARMY_NOTIF_MINUTES");
  *(a1 + 1192) = *(LogicClientGlobals::getGlobalData(a1, v475) + 84);
  String::~String(v475);
  String::String(v474, "FORGOT_SPELLS_NOTIF_MINUTES");
  *(a1 + 1196) = *(LogicClientGlobals::getGlobalData(a1, v474) + 84);
  String::~String(v474);
  String::String(v473, "FORGOT_SPELLS_NOTIF_SLOT_COUNT");
  *(a1 + 1200) = *(LogicClientGlobals::getGlobalData(a1, v473) + 84);
  String::~String(v473);
  String::String(v472, "ARMY_READY_NOTIF_ADDITIONAL_SECONDS");
  *(a1 + 1204) = *(LogicClientGlobals::getGlobalData(a1, v472) + 84);
  String::~String(v472);
  String::String(v471, "DEFAULT_LANGUAGE_FOR_CAFEBAZAAR");
  v329 = LogicClientGlobals::getGlobalData(a1, v471);
  String::operator=(a1 + 1208, v329 + 88);
  String::~String(v471);
  String::String(v470, "ALLIANCE_DATA_MESSAGE_OWN_ALLIANCE_FIX");
  *(a1 + 1224) = *(LogicClientGlobals::getGlobalData(a1, v470) + 81);
  String::~String(v470);
  String::String(v469, "ALLIANCE_WAR_ATTACK_HID_OBJ_NULL_CHECK");
  *(a1 + 1225) = *(LogicClientGlobals::getGlobalData(a1, v469) + 81);
  String::~String(v469);
  String::String(v468, "TRACK_MODULO");
  *(a1 + 1232) = *(LogicClientGlobals::getGlobalData(a1, v468) + 84);
  String::~String(v468);
  String::String(v467, "TRACK_CURRENCY_BALANCE");
  *(a1 + 1236) = *(LogicClientGlobals::getGlobalData(a1, v467) + 81);
  String::~String(v467);
  String::String(v466, "ALLIANCE_VIEW_CLOSE_CONTEXT_ON_CLICK");
  *(a1 + 1237) = *(LogicClientGlobals::getGlobalData(a1, v466) + 81);
  String::~String(v466);
  String::String(v465, "USE_EMPTY_ANIM_FOR_BUILDINGS_UNDER_UPGRADE");
  *(a1 + 1238) = *(LogicClientGlobals::getGlobalData(a1, v465) + 81);
  String::~String(v465);
  String::String(v464, "CHALLENGE_FRIENDS_FROM_LIST");
  *(a1 + 1239) = *(LogicClientGlobals::getGlobalData(a1, v464) + 81);
  String::~String(v464);
  String::String(v463, "CANCEL_KUNLUN_PURCHASES_ON_WINDOW_CLOSED");
  *(a1 + 1294) = *(LogicClientGlobals::getGlobalData(a1, v463) + 81);
  String::~String(v463);
  String::String(v462, "MINIMUM_LIVE_CHAT");
  *(a1 + 1240) = *(LogicClientGlobals::getGlobalData(a1, v462) + 84);
  String::~String(v462);
  String::String(v461, "USE_ALLIANCE_CHAT_REPORTING");
  *(a1 + 1289) = *(LogicClientGlobals::getGlobalData(a1, v461) + 81);
  String::~String(v461);
  String::String(v460, "EVENT_LOCAL_NOTIF_TH_MIN_LIMIT");
  *(a1 + 1284) = *(LogicClientGlobals::getGlobalData(a1, v460) + 84);
  String::~String(v460);
  String::String(v459, "SHOW_VILLAGE_OBJECTS");
  *(a1 + 1288) = *(LogicClientGlobals::getGlobalData(a1, v459) + 81);
  String::~String(v459);
  String::String(v458, "PRELOAD_SOUNDS");
  *(a1 + 1290) = *(LogicClientGlobals::getGlobalData(a1, v458) + 81);
  String::~String(v458);
  String::String(v457, "QQ_TARGET_URL");
  v330 = LogicClientGlobals::getGlobalDataSafe(a1, v457);
  if ( v330 )
    v331 = v330 + 88;
  else
    v331 = a1 + 440;
  String::operator=(a1 + 1296, v331);
  String::~String(v457);
  String::String(v456, "QQ_IMAGE_URL");
  v332 = LogicClientGlobals::getGlobalDataSafe(a1, v456);
  if ( v332 )
    v333 = v332 + 88;
  else
    v333 = a1 + 440;
  String::operator=(a1 + 1312, v333);
  String::~String(v456);
  String::String(v455, "WECHAT_MEDIA_TAG");
  v334 = LogicClientGlobals::getGlobalDataSafe(a1, v455);
  if ( v334 )
    v335 = v334 + 88;
  else
    v335 = a1 + 440;
  String::operator=(a1 + 1328, v335);
  String::~String(v455);
  String::String(v454, "WECHAT_IMAGE_PATH");
  v336 = LogicClientGlobals::getGlobalDataSafe(a1, v454);
  if ( v336 )
    v337 = v336 + 88;
  else
    v337 = a1 + 440;
  String::operator=(a1 + 1344, v337);
  String::~String(v454);
  String::String(v453, "ENABLE_TENCENT_FRIENDS");
  *(a1 + 1376) = *(LogicClientGlobals::getGlobalData(a1, v453) + 81);
  String::~String(v453);
  String::String(v452, "SHOW_V2_COLLECTORS_FULL_NOTIF");
  *(a1 + 1291) = *(LogicClientGlobals::getGlobalData(a1, v452) + 81);
  String::~String(v452);
  String::String(v451, "SHOW_V2_DAILY_LIMIT_RESET_NOTIF");
  *(a1 + 1292) = *(LogicClientGlobals::getGlobalData(a1, v451) + 81);
  String::~String(v451);
  String::String(v450, "USE_SHIP_SCREEN_URL");
  *(a1 + 1293) = *(LogicClientGlobals::getGlobalData(a1, v450) + 81);
  String::~String(v450);
  String::String(v449, "DEFERRED_FILE_DOWNLOAD_ENABLED");
  *(a1 + 57) = *(LogicClientGlobals::getGlobalData(a1, v449) + 81);
  String::~String(v449);
  v338 = *(a1 + 592);
  *(v338 + 12) = 0;
  String::String(v448, "GIFT_PACK_LOCAL_EXTENSION");
  v339 = LogicClientGlobals::getGlobalData(a1, v448);
  v340 = *(v339 + 148);
  v341 = v339;
  v342 = *(v338 + 12) + v340;
  LogicArrayList<String>::ensureCapacity(v338, v342);
  if ( v340 >= 1 )
  {
    v343 = *(v341 + 136);
    v344 = *v338 + 16LL * *(v338 + 12);
    do
    {
      --v340;
      v345 = v343 + 16;
      v346 = v344 + 16;
      String::operator=(v344, v343);
      v343 = v345;
      v344 = v346;
    }
    while ( v340 > 0 );
  }
  *(v338 + 12) = v342;
  String::~String(v448);
  v347 = *(a1 + 600);
  *(v347 + 12) = 0;
  String::String(v447, "GIFT_PACK_LOCAL_EXTENSION");
  v348 = LogicClientGlobals::getGlobalData(a1, v447);
  v349 = *(v348 + 164);
  v350 = v348;
  v351 = *(v347 + 12) + v349;
  LogicArrayList<String>::ensureCapacity(v347, v351);
  if ( v349 >= 1 )
  {
    v352 = *(v350 + 152);
    v353 = *v347 + 16LL * *(v347 + 12);
    do
    {
      --v349;
      v354 = v352 + 16;
      v355 = v353 + 16;
      String::operator=(v353, v352);
      v352 = v354;
      v353 = v355;
    }
    while ( v349 > 0 );
  }
  *(v347 + 12) = v351;
  String::~String(v447);
  String::String(v446, "LASER_BOX_URL_WHITE_LIST");
  *(a1 + 1384) = LogicClientGlobals::getGlobalData(a1, v446) + 136;
  String::~String(v446);
  String::String(v445, "LASER_BOX_DOMAIN_WHITE_LIST");
  *(a1 + 1392) = LogicClientGlobals::getGlobalData(a1, v445) + 136;
  String::~String(v445);
  String::String(v444, "ESPORTS_HUB_URL_WHITE_LIST");
  v356 = LogicClientGlobals::getGlobalDataSafe(a1, v444);
  v357 = v356 + 136;
  if ( !v356 )
    v357 = 0;
  *(a1 + 1400) = v357;
  String::~String(v444);
  String::String(v443, "ESPORTS_HUB_DOMAIN_WHITE_LIST");
  v358 = LogicClientGlobals::getGlobalDataSafe(a1, v443);
  v359 = v358 + 136;
  if ( !v358 )
    v359 = 0;
  *(a1 + 1408) = v359;
  String::~String(v443);
  String::String(v442, "JOYSTICK_AREA_WIDTH");
  *(a1 + 1416) = *(LogicClientGlobals::getGlobalData(a1, v442) + 84);
  String::~String(v442);
  String::String(v441, "CLAN_INVITE_TOKEN_ENABLED");
  *(a1 + 1428) = *(LogicClientGlobals::getGlobalData(a1, v441) + 81);
  String::~String(v441);
  String::String(v440, "CLAN_INVITE_TOKEN_EXPIRE_TIME_SECONDS");
  *(a1 + 1420) = *(LogicClientGlobals::getGlobalData(a1, v440) + 84);
  String::~String(v440);
  String::String(v439, "FRIEND_INVITE_TOKEN_ENABLED");
  *(a1 + 1429) = *(LogicClientGlobals::getGlobalData(a1, v439) + 81);
  String::~String(v439);
  String::String(v438, "FRIEND_INVITE_TOKEN_EXPIRE_TIME_SECONDS");
  *(a1 + 1424) = *(LogicClientGlobals::getGlobalData(a1, v438) + 84);
  String::~String(v438);
  String::String(v437, "TEAM_INVITE_DEEPLINK_ENABLED");
  *(a1 + 1430) = *(LogicClientGlobals::getGlobalData(a1, v437) + 81);
  String::~String(v437);
  String::String(v436, "CN_STARTUP_WARNING");
  v360 = LogicClientGlobals::getGlobalData(a1, v436);
  String::operator=(a1 + 1360, v360 + 88);
  String::~String(v436);
  String::String(v435, "CHINA_REGULATIONS_ENABLED");
  *(a1 + 1431) = *(LogicClientGlobals::getGlobalData(a1, v435) + 81);
  String::~String(v435);
  String::String(v434, "PP_CHANCE");
  *(a1 + 72) = *(LogicClientGlobals::getGlobalData(a1, v434) + 84);
  String::~String(v434);
  String::String(v433, "RARE_CHANCE");
  *(a1 + 76) = *(LogicClientGlobals::getGlobalData(a1, v433) + 84);
  String::~String(v433);
  String::String(v432, "SUPER_RARE_CHANCE");
  *(a1 + 80) = *(LogicClientGlobals::getGlobalData(a1, v432) + 84);
  String::~String(v432);
  String::String(v431, "EPIC_CHANCE");
  *(a1 + 84) = *(LogicClientGlobals::getGlobalData(a1, v431) + 84);
  String::~String(v431);
  String::String(v430, "MYTHIC_CHANCE");
  *(a1 + 88) = *(LogicClientGlobals::getGlobalData(a1, v430) + 84);
  String::~String(v430);
  String::String(v429, "LEGENDARY_CHANCE");
  *(a1 + 92) = *(LogicClientGlobals::getGlobalData(a1, v429) + 84);
  String::~String(v429);
  String::String(v428, "STAR_POWER_CHANCE");
  *(a1 + 96) = *(LogicClientGlobals::getGlobalData(a1, v428) + 84);
  String::~String(v428);
  String::String(v427, "ACCESSORY_CHANCE");
  *(a1 + 100) = *(LogicClientGlobals::getGlobalData(a1, v427) + 84);
  String::~String(v427);
  String::String(v426, "NEW_HERO_CHANCE");
  *(a1 + 104) = *(LogicClientGlobals::getGlobalData(a1, v426) + 84);
  String::~String(v426);
  String::String(v425, "SPECTATE_ENABLED");
  *(a1 + 1432) = *(LogicClientGlobals::getGlobalData(a1, v425) + 81);
  String::~String(v425);
  String::String(v424, "ONLINE_MENU_WAIT_BEFORE_UPDATE_SECS");
  *(a1 + 1436) = *(LogicClientGlobals::getGlobalData(a1, v424) + 84);
  String::~String(v424);
  String::String(v423, "ONLINE_MENU_AUTO_CLOSE_TIME_SECS");
  *(a1 + 1440) = *(LogicClientGlobals::getGlobalData(a1, v423) + 84);
  String::~String(v423);
  String::String(v422, "ONLINE_MENU_NEW_ITEM_THROTTLE_SECS");
  *(a1 + 1444) = *(LogicClientGlobals::getGlobalData(a1, v422) + 84);
  String::~String(v422);
  String::String(v421, "AUTO_OPEN_TEAM_LOOT_BAR");
  *(a1 + 1448) = *(LogicClientGlobals::getGlobalData(a1, v421) + 81);
  String::~String(v421);
  String::String(v420, "DEFAULT_FONT_COLORS");
  *(a1 + 1456) = LogicClientGlobals::getGlobalData(a1, v420) + 136;
  String::~String(v420);
  String::String(v419, "KAKAO_ENABLED");
  v361 = LogicClientGlobals::getGlobalDataSafe(a1, v419);
  if ( v361 )
    v362 = *(v361 + 81);
  else
    v362 = 0;
  *(a1 + 1464) = v362;
  String::~String(v419);
  String::String(v418, "LINE_ENABLED");
  v363 = LogicClientGlobals::getGlobalDataSafe(a1, v418);
  if ( v363 )
    v364 = *(v363 + 81);
  else
    v364 = 0;
  *(a1 + 1465) = v364;
  String::~String(v418);
  String::String(v417, "SELFHELP_ENABLED");
  v365 = LogicClientGlobals::getGlobalDataSafe(a1, v417);
  if ( v365 )
    v366 = *(v365 + 81);
  else
    v366 = 0;
  *(a1 + 1466) = v366;
  String::~String(v417);
  String::String(v416, "RETRY_LOGIN_DURING_MAINTENANCE");
  v367 = LogicClientGlobals::getGlobalDataSafe(a1, v416);
  if ( v367 )
    v368 = *(v367 + 81);
  else
    v368 = 0;
  *(a1 + 1467) = v368;
  String::~String(v416);
  String::String(v415, "SHOP_SKIN_ITEM_MIX_ENABLED");
  v369 = LogicClientGlobals::getGlobalDataSafe(a1, v415);
  if ( v369 )
    v370 = *(v369 + 81);
  else
    v370 = 0;
  *(a1 + 1468) = v370;
  String::~String(v415);
  String::String(v414, "PLAYER_MAP_STATUS_INFO_ENABLED");
  v371 = LogicClientGlobals::getGlobalDataSafe(a1, v414);
  if ( v371 )
    v372 = *(v371 + 81);
  else
    v372 = 0;
  *(a1 + 1469) = v372;
  String::~String(v414);
  String::String(v413, "PLAYER_MAP_BATTLE_END_CTX_ENABLED");
  v373 = LogicClientGlobals::getGlobalDataSafe(a1, v413);
  if ( v373 )
    v374 = *(v373 + 81);
  else
    v374 = 0;
  *(a1 + 1470) = v374;
  String::~String(v413);
  String::String(v412, "HUD_SPLIT_KILL_GFX_ENABLED");
  v375 = LogicClientGlobals::getGlobalDataSafe(a1, v412);
  if ( v375 )
    v376 = *(v375 + 81);
  else
    v376 = 0;
  *(a1 + 1471) = v376;
  String::~String(v412);
  String::String(v411, "RANKED_SPECTATE_ROUND_COUNTDOWN_ENABLED");
  v377 = LogicClientGlobals::getGlobalDataSafe(a1, v411);
  if ( v377 )
    v378 = *(v377 + 81);
  else
    v378 = 0;
  *(a1 + 1472) = v378;
  String::~String(v411);
  String::String(v410, "RANKED_REPLAY_ROUND_COUNTDOWN_ENABLED");
  v379 = LogicClientGlobals::getGlobalDataSafe(a1, v410);
  if ( v379 )
    v380 = *(v379 + 81);
  else
    v380 = 0;
  *(a1 + 1473) = v380;
  String::~String(v410);
  String::String(v409, "RANKED_RANKUP_REWARD_VISUALS_DISABLED");
  v381 = LogicClientGlobals::getGlobalDataSafe(a1, v409);
  if ( v381 )
    v382 = *(v381 + 81);
  else
    v382 = 0;
  *(a1 + 1474) = v382;
  String::~String(v409);
  String::String(v408, "COLOR_YOU");
  v383 = LogicClientGlobals::getGlobalData(a1, v408);
  String::operator=(a1 + 1480, v383 + 88);
  String::~String(v408);
  String::String(v407, "LINK_FONT_COLOR");
  v384 = LogicClientGlobals::getGlobalData(a1, v407);
  String::operator=(a1 + 1496, v384 + 88);
  String::~String(v407);
  String::String(v406, "LFG_XP_LIMIT");
  *(a1 + 1512) = *(LogicClientGlobals::getGlobalData(a1, v406) + 84);
  String::~String(v406);
  String::String(v405, "BATTLE_EMOTE_VISIBLE_TIME_SECS");
  *(a1 + 1516) = *(LogicClientGlobals::getGlobalData(a1, v405) + 84);
  String::~String(v405);
  String::String(v404, "YOOZOO_OPID_TO_OPSID");
  v385 = LogicClientGlobals::getGlobalDataSafe(a1, v404);
  String::~String(v404);
  if ( v385 )
  {
    *(a1 + 1536) = v385 + 136;
    *(a1 + 1544) = v385 + 152;
    if ( *(v385 + 148) != *(v385 + 164) )
      Debugger::warning();
  }
  String::String(v403, "TUTORIAL_FIRST_BATTLE_LOCATION");
  v386 = LogicClientGlobals::getGlobalData(a1, v403);
  String::operator=(a1 + 1520, v386 + 88);
  String::~String(v403);
  String::String(v402, "TEAM_HUD_COLOR_BLUE");
  v387 = LogicClientGlobals::getGlobalData(a1, v402);
  *(a1 + 1552) = LogicStringUtil::strHexToInt(v387 + 88);
  String::~String(v402);
  String::String(v401, "TEAM_HUD_COLOR_RED");
  v388 = LogicClientGlobals::getGlobalData(a1, v401);
  *(a1 + 1556) = LogicStringUtil::strHexToInt(v388 + 88);
  String::~String(v401);
  String::String(v400, "TEAM_HUD_COLOR_PINK");
  v389 = LogicClientGlobals::getGlobalData(a1, v400);
  *(a1 + 1560) = LogicStringUtil::strHexToInt(v389 + 88);
  String::~String(v400);
  String::String(v399, "TEAM_HUD_COLOR_YELLOW");
  v390 = LogicClientGlobals::getGlobalData(a1, v399);
  *(a1 + 1564) = LogicStringUtil::strHexToInt(v390 + 88);
  String::~String(v399);
  String::String(v398, "TEAM_HUD_COLOR_ORANGE");
  v391 = LogicClientGlobals::getGlobalData(a1, v398);
  *(a1 + 1568) = LogicStringUtil::strHexToInt(v391 + 88);
  String::~String(v398);
  String::String(v397, "SD_LEAVE_PROMPT_DURATION");
  v392 = LogicClientGlobals::getGlobalDataSafe(a1, v397);
  if ( v392 )
    v393 = *(v392 + 84);
  else
    v393 = 5;
  *(a1 + 1572) = v393;
  String::~String(v397);
  String::String(v396, "SD_LEAVE_PROMPT_TEAM_WAIT");
  v394 = LogicClientGlobals::getGlobalDataSafe(a1, v396);
  if ( v394 )
    v395 = *(v394 + 84);
  else
    v395 = 3;
  *(a1 + 1576) = v395;
  String::~String(v396);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000596470) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getAltStringArray(__int64 a1, _DWORD *a2)
{
  return LogicClientGlobals::getGlobalData(a1, a2) + 152;
}

//----- (00000000005CD184) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getFeedbackCategory(__int64 a1, int a2)
{
  return **(a1 + 560) + 16LL * a2;
}

//----- (00000000005CD194) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getRangeClass(__int64 a1, int a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 result; // x0

  v2 = *(a1 + 624);
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return (v3 - 1);
  v4 = *v2;
  result = 0;
  while ( *(v4 + 4 * result) < a2 )
  {
    if ( ++result >= v3 )
      return (v3 - 1);
  }
  return result;
}

//----- (00000000005CDF84) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getStringValueSafe(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 GlobalDataSafe; // x0

  GlobalDataSafe = LogicClientGlobals::getGlobalDataSafe(a1, a2);
  if ( GlobalDataSafe )
    return GlobalDataSafe + 88;
  else
    return a3;
}

//----- (00000000005E1AF4) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getJoystickAreaWidth(__int64 a1)
{
  return *(a1 + 1416);
}

//----- (00000000005FB7CC) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getReloadSpeedClass(__int64 a1, int a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 result; // x0

  v2 = *(a1 + 616);
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return (v3 - 1);
  v4 = *v2;
  result = 0;
  while ( *(v4 + 4 * result) > a2 )
  {
    if ( ++result >= v3 )
      return (v3 - 1);
  }
  return result;
}

//----- (0000000000603F44) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getGlobalDataSafe(__int64 a1, _DWORD *a2)
{
  __int64 result; // x0
  int v5[4]; // [xsp+8h] [xbp-48h] BYREF
  int v6[4]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v7; // [xsp+28h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = LogicClientGlobals::getGlobalDataPlatformOverrideSafe(a1, a2);
  if ( !result )
  {
    result = (*(*a1 + 48LL))(a1, a2, 0);
    if ( !result )
    {
      String::String(v6, "Unable to find global: ");
      operator+(v6, a2, v5);
      String::operator=(v6, v5);
      String::~String(v5);
      Debugger::warning();
      String::~String(v6);
      return 0;
    }
  }
  return result;
}

//----- (000000000061267C) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getBoolValue(__int64 a1, _DWORD *a2)
{
  return *(LogicClientGlobals::getGlobalData(a1, a2) + 81);
}

//----- (0000000000635F28) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getStringArraySafe(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 GlobalDataSafe; // x0

  GlobalDataSafe = LogicClientGlobals::getGlobalDataSafe(a1, a2);
  if ( GlobalDataSafe )
    return GlobalDataSafe + 136;
  else
    return a3;
}

//----- (00000000006F90F8) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getHelpCenterLanguage(__int64 a1, int a2)
{
  return **(a1 + 472) + 16LL * a2;
}

//----- (000000000085BDCC) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getMovementSpeedClass(__int64 a1, int a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 result; // x0

  v2 = *(a1 + 608);
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return (v3 - 1);
  v4 = *v2;
  result = 0;
  while ( *(v4 + 4 * result) < a2 )
  {
    if ( ++result >= v3 )
      return (v3 - 1);
  }
  return result;
}

//----- (000000000086003C) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getHelpCenterURL(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v8; // x8

  v2 = *(a1 + 472);
  if ( *(v2 + 12) < 1 )
    return a1 + 440;
  v5 = 0;
  v6 = 0;
  while ( !String::equals(*v2 + v5, a2) )
  {
    v2 = *(a1 + 472);
    ++v6;
    v5 += 16;
    if ( v6 >= *(v2 + 12) )
      return a1 + 440;
  }
  v8 = **(a1 + 480);
  if ( *(v8 + v5) )
    return v8 + v5;
  else
    return **(a1 + 480);
}

//----- (00000000008A80DC) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getGiftPackLanguageExtension(__int64 a1, _DWORD *a2)
{
  __int64 v3; // x8
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x8

  if ( !*a2 )
    return a1 + 440;
  v3 = *(a1 + 592);
  if ( *(v3 + 12) < 1 )
    return a1 + 440;
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    if ( String::equals(a2, *v3 + v5) )
    {
      v7 = *(a1 + 600);
      if ( v6 < *(v7 + 12) )
        break;
    }
    v3 = *(a1 + 592);
    ++v6;
    v5 += 16;
    if ( v6 >= *(v3 + 12) )
      return a1 + 440;
  }
  return *v7 + v5;
}

//----- (00000000008C0DC0) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getGoogleServicePopupAfterTownHallLevel(__int64 a1)
{
  return *(a1 + 788);
}

//----- (00000000008C7EF8) ----------------------------------------------------
long double __fastcall LogicClientGlobals::destruct(_QWORD *a1)
{
  void **v2; // x20
  __int64 *v3; // x20
  __int64 v4; // x8
  __int64 v5; // x9
  void *v6; // x21
  __int64 v7; // x22
  __int64 v8; // x23
  __int64 *v9; // x20
  __int64 v10; // x8
  __int64 v11; // x9
  void *v12; // x21
  __int64 v13; // x22
  __int64 v14; // x23
  __int64 *v15; // x20
  __int64 v16; // x8
  __int64 v17; // x9
  void *v18; // x21
  __int64 v19; // x22
  __int64 v20; // x23
  __int64 *v21; // x20
  __int64 v22; // x8
  __int64 v23; // x9
  void *v24; // x21
  __int64 v25; // x22
  __int64 v26; // x23
  __int64 *v27; // x20
  __int64 v28; // x8
  __int64 v29; // x9
  void *v30; // x21
  __int64 v31; // x22
  __int64 v32; // x23
  __int64 *v33; // x20
  __int64 v34; // x8
  __int64 v35; // x9
  void *v36; // x21
  __int64 v37; // x22
  __int64 v38; // x23
  void **v39; // x20
  void **v40; // x20
  void **v41; // x20
  void **v42; // x20
  __int64 *v43; // x20
  __int64 v44; // x8
  __int64 v45; // x9
  void *v46; // x21
  __int64 v47; // x22
  __int64 v48; // x23
  __int64 *v49; // x20
  __int64 v50; // x8
  __int64 v51; // x9
  void *v52; // x21
  __int64 v53; // x22
  __int64 v54; // x23
  __int64 *v55; // x20
  __int64 v56; // x8
  __int64 v57; // x9
  void *v58; // x21
  __int64 v59; // x22
  __int64 v60; // x23

  LogicDataTable::destruct(a1);
  v2 = a1[71];
  if ( v2 )
  {
    if ( *v2 )
      ___ZdaPv(*v2);
    ___ZdlPv(v2);
  }
  v3 = a1[70];
  a1[71] = 0;
  if ( v3 )
  {
    v4 = *v3;
    if ( *v3 )
    {
      v6 = (v4 - 8);
      v5 = *(v4 - 8);
      if ( v5 )
      {
        v7 = 16 * v5;
        v8 = v4 - 16;
        do
        {
          String::~String(v8 + v7);
          v7 -= 16;
        }
        while ( v7 );
      }
      ___ZdaPv(v6);
    }
    ___ZdlPv(v3);
  }
  v9 = a1[59];
  a1[70] = 0;
  if ( v9 )
  {
    v10 = *v9;
    if ( *v9 )
    {
      v12 = (v10 - 8);
      v11 = *(v10 - 8);
      if ( v11 )
      {
        v13 = 16 * v11;
        v14 = v10 - 16;
        do
        {
          String::~String(v14 + v13);
          v13 -= 16;
        }
        while ( v13 );
      }
      ___ZdaPv(v12);
    }
    ___ZdlPv(v9);
  }
  v15 = a1[61];
  a1[59] = 0;
  if ( v15 )
  {
    v16 = *v15;
    if ( *v15 )
    {
      v18 = (v16 - 8);
      v17 = *(v16 - 8);
      if ( v17 )
      {
        v19 = 16 * v17;
        v20 = v16 - 16;
        do
        {
          String::~String(v20 + v19);
          v19 -= 16;
        }
        while ( v19 );
      }
      ___ZdaPv(v18);
    }
    ___ZdlPv(v15);
  }
  v21 = a1[60];
  a1[61] = 0;
  if ( v21 )
  {
    v22 = *v21;
    if ( *v21 )
    {
      v24 = (v22 - 8);
      v23 = *(v22 - 8);
      if ( v23 )
      {
        v25 = 16 * v23;
        v26 = v22 - 16;
        do
        {
          String::~String(v26 + v25);
          v25 -= 16;
        }
        while ( v25 );
      }
      ___ZdaPv(v24);
    }
    ___ZdlPv(v21);
  }
  v27 = a1[73];
  a1[60] = 0;
  if ( v27 )
  {
    v28 = *v27;
    if ( *v27 )
    {
      v30 = (v28 - 8);
      v29 = *(v28 - 8);
      if ( v29 )
      {
        v31 = 16 * v29;
        v32 = v28 - 16;
        do
        {
          String::~String(v32 + v31);
          v31 -= 16;
        }
        while ( v31 );
      }
      ___ZdaPv(v30);
    }
    ___ZdlPv(v27);
  }
  v33 = a1[72];
  a1[73] = 0;
  if ( v33 )
  {
    v34 = *v33;
    if ( *v33 )
    {
      v36 = (v34 - 8);
      v35 = *(v34 - 8);
      if ( v35 )
      {
        v37 = 16 * v35;
        v38 = v34 - 16;
        do
        {
          String::~String(v38 + v37);
          v37 -= 16;
        }
        while ( v37 );
      }
      ___ZdaPv(v36);
    }
    ___ZdlPv(v33);
  }
  v39 = a1[76];
  a1[72] = 0;
  if ( v39 )
  {
    if ( *v39 )
      ___ZdaPv(*v39);
    ___ZdlPv(v39);
  }
  v40 = a1[78];
  a1[76] = 0;
  if ( v40 )
  {
    if ( *v40 )
      ___ZdaPv(*v40);
    ___ZdlPv(v40);
  }
  v41 = a1[77];
  a1[78] = 0;
  if ( v41 )
  {
    if ( *v41 )
      ___ZdaPv(*v41);
    ___ZdlPv(v41);
  }
  v42 = a1[79];
  a1[77] = 0;
  if ( v42 )
  {
    if ( *v42 )
      ___ZdaPv(*v42);
    ___ZdlPv(v42);
  }
  v43 = a1[141];
  a1[79] = 0;
  if ( v43 )
  {
    v44 = *v43;
    if ( *v43 )
    {
      v46 = (v44 - 8);
      v45 = *(v44 - 8);
      if ( v45 )
      {
        v47 = 16 * v45;
        v48 = v44 - 16;
        do
        {
          String::~String(v48 + v47);
          v47 -= 16;
        }
        while ( v47 );
      }
      ___ZdaPv(v46);
    }
    ___ZdlPv(v43);
  }
  v49 = a1[74];
  a1[141] = 0;
  if ( v49 )
  {
    v50 = *v49;
    if ( *v49 )
    {
      v52 = (v50 - 8);
      v51 = *(v50 - 8);
      if ( v51 )
      {
        v53 = 16 * v51;
        v54 = v50 - 16;
        do
        {
          String::~String(v54 + v53);
          v53 -= 16;
        }
        while ( v53 );
      }
      ___ZdaPv(v52);
    }
    ___ZdlPv(v49);
  }
  v55 = a1[75];
  a1[74] = 0;
  if ( v55 )
  {
    v56 = *v55;
    if ( *v55 )
    {
      v58 = (v56 - 8);
      v57 = *(v56 - 8);
      if ( v57 )
      {
        v59 = 16 * v57;
        v60 = v56 - 16;
        do
        {
          String::~String(v60 + v59);
          v59 -= 16;
        }
        while ( v59 );
      }
      ___ZdaPv(v58);
    }
    ___ZdlPv(v55);
  }
  a1[75] = 0;
  return LogicClientGlobals::initializeMembers(a1);
}

//----- (00000000008D0710) ----------------------------------------------------
// Alternative name is '_ZN18LogicClientGlobalsC1EP8CSVTablei'
_QWORD *__fastcall LogicClientGlobals::LogicClientGlobals(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v4; // x0
  _QWORD *v5; // x0
  _QWORD *v6; // x0
  _QWORD *v7; // x0
  _QWORD *v8; // x0
  _QWORD *v9; // x0
  _QWORD *v10; // x0
  _QWORD *v11; // x0
  _QWORD *v12; // x0
  _QWORD *v13; // x0
  _QWORD *v14; // x0
  _QWORD *result; // x0

  LogicDataTable::LogicDataTable(a1, a2, a3);
  *a1 = off_D5CE48;
  String::String((a1 + 112));
  String::String((a1 + 128));
  String::String((a1 + 144));
  String::String((a1 + 160));
  String::String((a1 + 176));
  String::String((a1 + 192));
  String::String((a1 + 208));
  String::String((a1 + 224));
  String::String((a1 + 240));
  String::String((a1 + 256));
  String::String((a1 + 272));
  String::String((a1 + 288));
  String::String((a1 + 304));
  String::String((a1 + 320));
  String::String((a1 + 336));
  String::String((a1 + 352));
  String::String((a1 + 368));
  String::String((a1 + 384));
  String::String((a1 + 400));
  String::String((a1 + 424));
  String::String((a1 + 440));
  String::String((a1 + 456));
  *(a1 + 528) = 0u;
  *(a1 + 544) = 0u;
  *(a1 + 496) = 0u;
  *(a1 + 512) = 0u;
  String::String((a1 + 888));
  String::String((a1 + 1160));
  String::String((a1 + 1176));
  String::String((a1 + 1208));
  String::String((a1 + 1296));
  String::String((a1 + 1312));
  String::String((a1 + 1328));
  String::String((a1 + 1344));
  String::String((a1 + 1360));
  String::String((a1 + 1480));
  String::String((a1 + 1496));
  String::String((a1 + 1520));
  LogicClientGlobals::initializeMembers(a1);
  v4 = ___Znwm(0x10u);
  *v4 = 0;
  v4[1] = 0;
  *(a1 + 472) = v4;
  v5 = ___Znwm(0x10u);
  *v5 = 0;
  v5[1] = 0;
  *(a1 + 480) = v5;
  v6 = ___Znwm(0x10u);
  *v6 = 0;
  v6[1] = 0;
  *(a1 + 488) = v6;
  v7 = ___Znwm(0x10u);
  *v7 = 0;
  v7[1] = 0;
  *(a1 + 576) = v7;
  v8 = ___Znwm(0x10u);
  *v8 = 0;
  v8[1] = 0;
  *(a1 + 584) = v8;
  v9 = ___Znwm(0x10u);
  *v9 = 0;
  v9[1] = 0;
  *(a1 + 1128) = v9;
  v10 = ___Znwm(0x10u);
  *v10 = 0;
  v10[1] = 0;
  *(a1 + 592) = v10;
  v11 = ___Znwm(0x10u);
  *v11 = 0;
  v11[1] = 0;
  *(a1 + 600) = v11;
  v12 = ___Znwm(0x10u);
  *v12 = 0;
  v12[1] = 0;
  *(a1 + 608) = v12;
  v13 = ___Znwm(0x10u);
  *v13 = 0;
  v13[1] = 0;
  *(a1 + 624) = v13;
  v14 = ___Znwm(0x10u);
  *v14 = 0;
  v14[1] = 0;
  *(a1 + 616) = v14;
  result = ___Znwm(0x10u);
  *result = 0;
  result[1] = 0;
  *(a1 + 632) = result;
  return result;
}
// D5CE48: using guessed type void (__fastcall *off_D5CE48[2])(LogicClientGlobals *__hidden this);

//----- (00000000008D3F3C) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getHelpCenterLanguageSize(__int64 a1)
{
  return *(*(a1 + 472) + 12LL);
}

//----- (00000000008E3D20) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::isExtraHelpshiftLanguage(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v5; // x21
  __int64 v6; // x22

  v2 = *(a1 + 488);
  if ( *(v2 + 12) < 1 )
    return 0;
  v5 = 0;
  v6 = 0;
  while ( !String::equals(*v2 + v5, a2) )
  {
    v2 = *(a1 + 488);
    ++v6;
    v5 += 16;
    if ( v6 >= *(v2 + 12) )
      return 0;
  }
  return 1;
}

//----- (00000000008F3168) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getYoozooOpSIDFromOpId(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  __int64 v5; // x9
  int v8; // w0
  __int64 v9; // x23
  __int64 v10; // x22
  __int64 v11; // x24

  v3 = *(a1 + 1536);
  if ( v3 )
  {
    v5 = *(a1 + 1544);
    if ( v5 )
    {
      v8 = LogicMath::min(*(v3 + 12), *(v5 + 12));
      if ( v8 >= 1 )
      {
        v9 = 0;
        v10 = 0;
        v11 = v8;
        while ( !String::equals(a2, **(a1 + 1536) + v9) )
        {
          ++v10;
          v9 += 16;
          if ( v11 == v10 )
            return a3;
        }
        return **(a1 + 1544) + 16LL * v10;
      }
    }
  }
  return a3;
}

//----- (0000000000943F7C) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getStringArray(__int64 a1, _DWORD *a2)
{
  return LogicClientGlobals::getGlobalData(a1, a2) + 136;
}

//----- (00000000009448DC) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getIntValue(__int64 a1, _DWORD *a2)
{
  return *(LogicClientGlobals::getGlobalData(a1, a2) + 84);
}

//----- (000000000095D860) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getSwitchConfirmationXPLevel(__int64 a1)
{
  return *(a1 + 932);
}

//----- (00000000009617C0) ----------------------------------------------------
__int64 __fastcall LogicClientGlobals::getGoogleServiceReauthorize(__int64 a1)
{
  return *(a1 + 778);
}

//----- (0000000000A24CB4) ----------------------------------------------------
void __fastcall LogicClientGlobals::~LogicClientGlobals(_QWORD *a1)
{
  LogicClientGlobals::~LogicClientGlobals(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A3F9C4) ----------------------------------------------------
void __fastcall LogicClientGlobals::~LogicClientGlobals(_QWORD *a1)
{
  void *v2; // x0
  __int64 v3; // x8
  __int64 v4; // x9
  void *v5; // x20
  __int64 v6; // x22
  __int64 v7; // x23
  __int64 v8; // x8
  __int64 v9; // x9
  void *v10; // x20
  __int64 v11; // x22
  __int64 v12; // x23
  __int64 v13; // x8
  __int64 v14; // x9
  void *v15; // x20
  __int64 v16; // x22
  __int64 v17; // x23
  void *v18; // x0
  void *v19; // x0
  _QWORD *v20; // x19
  void *v21; // t1

  *a1 = off_D5CE48;
  String::~String((a1 + 190));
  String::~String((a1 + 187));
  String::~String((a1 + 185));
  String::~String((a1 + 170));
  String::~String((a1 + 168));
  String::~String((a1 + 166));
  String::~String((a1 + 164));
  String::~String((a1 + 162));
  String::~String((a1 + 151));
  String::~String((a1 + 147));
  String::~String((a1 + 145));
  String::~String((a1 + 111));
  v2 = a1[68];
  if ( v2 )
    ___ZdaPv(v2);
  a1[68] = 0;
  a1[69] = 0;
  v3 = a1[66];
  if ( v3 )
  {
    v5 = (v3 - 8);
    v4 = *(v3 - 8);
    if ( v4 )
    {
      v6 = 16 * v4;
      v7 = v3 - 16;
      do
      {
        String::~String(v7 + v6);
        v6 -= 16;
      }
      while ( v6 );
    }
    ___ZdaPv(v5);
  }
  a1[66] = 0;
  a1[67] = 0;
  v8 = a1[64];
  if ( v8 )
  {
    v10 = (v8 - 8);
    v9 = *(v8 - 8);
    if ( v9 )
    {
      v11 = 16 * v9;
      v12 = v8 - 16;
      do
      {
        String::~String(v12 + v11);
        v11 -= 16;
      }
      while ( v11 );
    }
    ___ZdaPv(v10);
  }
  a1[64] = 0;
  a1[65] = 0;
  v13 = a1[62];
  if ( v13 )
  {
    v15 = (v13 - 8);
    v14 = *(v13 - 8);
    if ( v14 )
    {
      v16 = 16 * v14;
      v17 = v13 - 16;
      do
      {
        String::~String(v17 + v16);
        v16 -= 16;
      }
      while ( v16 );
    }
    ___ZdaPv(v15);
  }
  a1[62] = 0;
  a1[63] = 0;
  String::~String((a1 + 57));
  String::~String((a1 + 55));
  String::~String((a1 + 53));
  String::~String((a1 + 50));
  String::~String((a1 + 48));
  String::~String((a1 + 46));
  String::~String((a1 + 44));
  String::~String((a1 + 42));
  String::~String((a1 + 40));
  String::~String((a1 + 38));
  String::~String((a1 + 36));
  String::~String((a1 + 34));
  String::~String((a1 + 32));
  String::~String((a1 + 30));
  String::~String((a1 + 28));
  String::~String((a1 + 26));
  String::~String((a1 + 24));
  String::~String((a1 + 22));
  String::~String((a1 + 20));
  String::~String((a1 + 18));
  String::~String((a1 + 16));
  String::~String((a1 + 14));
  *a1 = off_D339F0;
  v18 = a1[3];
  if ( v18 )
    ___ZdaPv(v18);
  a1[3] = 0;
  a1[4] = 0;
  v21 = a1[1];
  v20 = a1 + 1;
  v19 = v21;
  if ( v21 )
    ___ZdaPv(v19);
  *v20 = 0;
  v20[1] = 0;
}
// D339F0: using guessed type void (__fastcall *off_D339F0[2])(LogicDataTable *__hidden this);
// D5CE48: using guessed type void (__fastcall *off_D5CE48[2])(LogicClientGlobals *__hidden this);

//----- (0000000000A5B5A8) ----------------------------------------------------
long double __fastcall LogicClientGlobals::initializeMembers(__int64 a1)
{
  __int64 v2; // x21
  long double result; // q0

  v2 = a1 + 773;
  *(a1 + 57) = 0;
  *(a1 + 416) = 0;
  *(a1 + 68) = 1124859904;
  *(a1 + 60) = 0x42B40000448C0000LL;
  String::operator=(a1 + 424, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  String::operator=(a1 + 112, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  String::operator=(a1 + 128, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  String::operator=(a1 + 144, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  *(a1 + 752) = 0;
  String::operator=(a1 + 160, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  String::operator=(a1 + 176, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  String::operator=(a1 + 192, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  String::operator=(a1 + 208, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  String::operator=(a1 + 224, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  String::operator=(a1 + 240, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  String::operator=(a1 + 272, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  String::operator=(a1 + 256, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  String::operator=(a1 + 304, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  String::operator=(a1 + 288, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  String::operator=(a1 + 336, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  String::operator=(a1 + 320, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  String::operator=(a1 + 384, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  String::operator=(a1 + 400, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  *(a1 + 560) = 0;
  String::operator=(a1 + 352, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  *(a1 + 488) = 0;
  *(a1 + 472) = 0u;
  *(a1 + 576) = 0u;
  *(a1 + 592) = 0u;
  String::operator=(a1 + 440, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  *(a1 + 640) = xmmword_B99F70;
  *(a1 + 753) = 0x1000000;
  *(a1 + 656) = 0u;
  *(a1 + 672) = 0u;
  *(a1 + 757) = 257;
  *(a1 + 688) = 0u;
  *(a1 + 704) = xmmword_B9A710;
  *(a1 + 759) = 0;
  *(a1 + 763) = 0;
  *(a1 + 720) = xmmword_B9A720;
  *(a1 + 748) = 30;
  *(a1 + 765) = 1;
  *(a1 + 766) = 0;
  *(a1 + 769) = 0;
  *(a1 + 788) = 0;
  *v2 = &unk_1010101;
  *(a1 + 781) = 257;
  *(a1 + 783) = 1;
  *(a1 + 818) = 0;
  *(a1 + 800) = 0u;
  *(a1 + 820) = 1;
  *(a1 + 744) = 0;
  *(a1 + 736) = 0;
  *(a1 + 817) = 0;
  *(a1 + 792) = 0;
  *(a1 + 862) = 0;
  *(a1 + 568) = 0;
  *(a1 + 821) = 0u;
  *(a1 + 837) = 0u;
  *(a1 + 851) = 0;
  *(a1 + 859) = 1;
  *(a1 + 867) = 1;
  *(a1 + 860) = 0;
  *(v2 + 90) = 0;
  *(a1 + 868) = 0;
  *(a1 + 876) = 0;
  *(a1 + 924) = 0u;
  *(a1 + 948) = 0;
  *(a1 + 940) = 0;
  *(a1 + 878) = 1;
  *(a1 + 883) = 0;
  *(a1 + 879) = 0;
  String::operator=(a1 + 888, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  *(a1 + 1147) = 0;
  *(a1 + 997) = 0;
  *(a1 + 904) = 0u;
  *(a1 + 920) = 0;
  String::operator=(a1 + 368, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  *(a1 + 922) = 0;
  *(a1 + 952) = 0;
  *(a1 + 954) = 0;
  *(a1 + 956) = 0u;
  *(a1 + 972) = 0;
  *(a1 + 976) = 0xA0000000ALL;
  *(a1 + 998) = 0;
  *(a1 + 1088) = 0;
  *(a1 + 1000) = 0;
  *(a1 + 784) = 0;
  *(a1 + 816) = 0;
  *(a1 + 984) = 0;
  *(a1 + 989) = 0;
  *(a1 + 1008) = xmmword_B9A730;
  *(a1 + 1024) = xmmword_B9A740;
  *(a1 + 1056) = 256;
  *(a1 + 1040) = xmmword_B9A750;
  *(a1 + 1089) = 0;
  *(a1 + 1064) = 0;
  String::operator=(a1 + 456, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  *(a1 + 1080) = 0;
  *(a1 + 1072) = 0;
  *(a1 + 1107) = 0;
  *(a1 + 1091) = 0;
  *(a1 + 1096) = 0;
  *(a1 + 1104) = 0;
  *(a1 + 1105) = 257;
  *(a1 + 1108) = 0;
  *(a1 + 1116) = 0u;
  *(a1 + 1132) = 0;
  *(a1 + 1136) = 16777473;
  *(a1 + 1148) = 0x10000;
  *(a1 + 1143) = 0;
  String::operator=(a1 + 1176, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  String::operator=(a1 + 1160, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  *(a1 + 1226) = 257;
  *(a1 + 1192) = 0u;
  String::operator=(a1 + 1208, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  *(a1 + 1224) = 0;
  *(a1 + 1232) = 0;
  *(a1 + 1240) = -1;
  *(a1 + 1244) = 0u;
  *(a1 + 1260) = 0u;
  *(a1 + 1276) = 0;
  *(a1 + 1284) = 0xFFFFFFFFLL;
  *(a1 + 1292) = 0;
  String::operator=(a1 + 1296, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  String::operator=(a1 + 1312, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  String::operator=(a1 + 1328, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  String::operator=(a1 + 1344, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  *(a1 + 1376) = 0;
  *(a1 + 1384) = 0u;
  *(a1 + 1400) = 0u;
  *(a1 + 1415) = 0u;
  String::operator=(a1 + 1360, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  *(a1 + 1431) = 1;
  *(a1 + 72) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0;
  *(a1 + 1436) = 0;
  *(a1 + 1441) = 0;
  *(a1 + 1456) = 0u;
  *(a1 + 1471) = 0;
  String::operator=(a1 + 1480, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  String::operator=(a1 + 1496, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  *(a1 + 1512) = 0;
  *(a1 + 608) = 0u;
  *(a1 + 624) = 0u;
  *(a1 + 1536) = 0u;
  String::operator=(a1 + 1520, &str_343_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10666);
  *(a1 + 1576) = 0;
  *(a1 + 1568) = 0;
  *(a1 + 1552) = 0u;
  *&result = 0u;
  return result;
}
// B99F70: using guessed type __int128 xmmword_B99F70;
// B9A710: using guessed type __int128 xmmword_B9A710;
// B9A720: using guessed type __int128 xmmword_B9A720;
// B9A730: using guessed type __int128 xmmword_B9A730;
// B9A740: using guessed type __int128 xmmword_B9A740;
// B9A750: using guessed type __int128 xmmword_B9A750;
