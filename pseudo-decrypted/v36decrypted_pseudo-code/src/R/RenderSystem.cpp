//
// Group: RenderSystem
// Total functions: 56
//

//----- (000000000022A500) ----------------------------------------------------
__int64 __fastcall RenderSystem::getLeftTilesVisible(__int64 a1)
{
  __int64 Instance; // x0
  __int64 TileMap; // x0
  __int64 v4; // x0
  int VisibilityRadiusLogicXLeft; // w0

  if ( BattleMode::getInstance() )
  {
    Instance = BattleMode::getInstance();
    TileMap = LogicBattleModeClient::getTileMap(*(Instance + 48));
  }
  else
  {
    TileMap = MapEditorMode::getInstance();
    if ( TileMap )
    {
      v4 = MapEditorMode::getInstance();
      TileMap = LogicMapEditorMode::getTileMap(*(v4 + 48));
    }
  }
  VisibilityRadiusLogicXLeft = LogicTileMap::getVisibilityRadiusLogicXLeft(TileMap, *(a1 + 216));
  return LogicTileMap::logicToTile(VisibilityRadiusLogicXLeft) + 1;
}

//----- (000000000023BDDC) ----------------------------------------------------
__int64 __fastcall RenderSystem::touchCancelled(__int64 a1, unsigned int a2)
{
  __int64 Instance; // x0
  __int64 v5; // x0

  if ( BattleScreen::getInstance() )
  {
    Instance = BattleScreen::getInstance();
    BattleScreen::handleTouchCancelled(Instance, a2);
  }
  else if ( MapEditorScreen::getInstance() )
  {
    v5 = MapEditorScreen::getInstance();
    MapEditorScreen::handleTouchCancelled(v5);
  }
  return Sprite::touchCancelled(a1, a2);
}

//----- (000000000024C74C) ----------------------------------------------------
void __fastcall RenderSystem::initLocationThemeElements(__int64 a1, __int64 a2)
{
  long double v2; // q8
  long double v3; // q9
  _QWORD *v6; // x24
  _DWORD *CampaignGroundSCW; // x21
  void *GroundSCW; // x0
  _BYTE *v9; // x22
  int v10; // w23
  int v11; // w20
  void *EnvironmentSCW; // x0
  __int64 World; // x0
  int v14; // w20
  void *MaskedEnvironmentSCW; // x0
  _BYTE *v16; // x0
  char *v17; // x20
  char *v18; // x26
  char *v19; // x21
  char *v20; // x25
  char *v21; // x22
  char *v22; // x23
  float v23; // s8
  float v24; // s9
  float v25; // s10
  __int64 *v26; // x28
  __int64 v27; // t1
  __int64 *v28; // x26
  __int64 v29; // t1
  __int64 *v30; // x25
  __int64 v31; // t1
  int v32; // w8
  __int64 v33; // x26
  void *Name; // x0
  int v35; // w8
  __int64 v36; // x25
  int v37; // w1
  bool v38; // w0
  __int64 v39; // x25
  __int64 v40; // x24
  __int64 v41; // x25
  __int64 v42; // x24
  __int64 v43; // x25
  __int64 v44; // x24
  __int64 v45; // x25
  __int64 v46; // x24
  __int64 *v47; // x26
  __int64 *v48; // x28
  __int64 v49; // t1
  __int64 v50; // x25
  __int64 v51; // x24
  float v52; // s10
  _QWORD *CharacterByName; // x24
  _QWORD *SkinByName; // x25
  _QWORD *NonConstAnimationByName; // x26
  void *IdleFace; // x0
  float *FaceByName; // x0
  _QWORD *v58; // x24
  __int64 v59; // x25
  __int64 v60; // x24
  float v61; // s10
  _QWORD *v62; // x24
  _QWORD *v63; // x25
  _QWORD *v64; // x26
  void *v65; // x0
  float *v66; // x0
  _QWORD *v67; // x24
  void *v68; // x0
  bool v69; // w0
  __int64 v70; // x25
  __int64 v71; // x24
  float v72; // s10
  _QWORD *v73; // x24
  _QWORD *v74; // x25
  _QWORD *v75; // x26
  void *v76; // x0
  float *v77; // x0
  _QWORD *v78; // x24
  __int64 v79; // x25
  __int64 v80; // x24
  __int64 v81; // x25
  __int64 v82; // x24
  __int64 *v83; // x26
  __int64 *v84; // x27
  __int64 v85; // t1
  __int64 v86; // x25
  __int64 v87; // x24
  __int64 *i; // x27
  __int64 *v89; // x28
  _QWORD *v90; // x24
  int v91; // w25
  void *MeshId; // x26
  __int64 v93; // x25
  __int64 v94; // x24
  __int64 *j; // x27
  __int64 *v96; // x28
  _QWORD *v97; // x24
  int v98; // w25
  void *v99; // x26
  __int64 v100; // x25
  __int64 v101; // x24
  __int64 *k; // x27
  __int64 *v103; // x28
  _QWORD *v104; // x24
  int v105; // w25
  void *v106; // x26
  __int64 v107; // x25
  __int64 v108; // x24
  __int64 *m; // x27
  __int64 *v110; // x28
  _QWORD *v111; // x24
  int v112; // w25
  void *v113; // x26
  __int64 *n; // x27
  __int64 *v115; // x28
  _QWORD *v116; // x24
  int v117; // w25
  void *v118; // x26
  _BYTE *v119; // x24
  __int64 *v120; // x27
  __int64 *v121; // x28
  _QWORD *v122; // x24
  int v123; // w25
  void *v124; // x26
  __int64 *v125; // x27
  __int64 *v126; // x28
  _QWORD *v127; // x24
  int v128; // w25
  void *v129; // x26
  __int64 v130; // x25
  __int64 v131; // x24
  _BYTE *v132; // x24
  __int64 *v133; // x27
  __int64 *v134; // x28
  _QWORD *v135; // x24
  int v136; // w25
  void *v137; // x26
  __int64 *v138; // x27
  __int64 *v139; // x28
  _QWORD *v140; // x24
  int v141; // w25
  void *v142; // x26
  __int64 v143; // x25
  __int64 v144; // x24
  __int64 *ii; // x27
  __int64 *v146; // x28
  _QWORD *v147; // x24
  int v148; // w25
  void *v149; // x26
  __int64 v150; // x25
  __int64 v151; // x24
  __int64 v152; // x25
  __int64 v153; // x24
  __int64 v154; // x25
  __int64 v155; // x24
  __int64 *jj; // x27
  __int64 *v157; // x28
  _QWORD *v158; // x24
  int v159; // w25
  void *v160; // x26
  __int64 v161; // x25
  __int64 v162; // x24
  __int64 *kk; // x27
  __int64 *v164; // x28
  _QWORD *v165; // x24
  int v166; // w25
  void *v167; // x26
  __int64 v168; // x25
  __int64 v169; // x24
  __int64 v170; // x25
  __int64 v171; // x24
  __int64 *mm; // x27
  __int64 *v173; // x28
  _QWORD *v174; // x24
  int v175; // w25
  void *v176; // x26
  __int64 *nn; // x27
  __int64 *v178; // x28
  _QWORD *v179; // x24
  int v180; // w25
  void *v181; // x26
  __int64 v182; // x25
  __int64 v183; // x24
  __int64 *i1; // x27
  __int64 *v185; // x28
  _QWORD *v186; // x24
  int v187; // w25
  void *v188; // x26
  __int64 *i2; // x27
  __int64 *v190; // x28
  _QWORD *v191; // x24
  int v192; // w25
  void *v193; // x26
  __int64 v194; // x25
  __int64 v195; // x24
  __int64 v196; // x25
  __int64 v197; // x24
  __int64 *v198; // x26
  __int64 *v199; // x27
  __int64 v200; // t1
  __int64 v201; // x25
  __int64 v202; // x24
  __int64 *i3; // x27
  __int64 *v204; // x28
  _QWORD *v205; // x24
  int v206; // w25
  void *v207; // x26
  __int64 v208; // x25
  __int64 v209; // x24
  __int64 *i4; // x27
  __int64 *v211; // x28
  _QWORD *v212; // x24
  int v213; // w25
  void *v214; // x26
  __int64 v215; // x25
  __int64 v216; // x24
  __int64 *i5; // x27
  __int64 *v218; // x28
  _QWORD *v219; // x24
  int v220; // w25
  void *v221; // x26
  __int64 v222; // x25
  __int64 v223; // x24
  __int64 *i6; // x27
  __int64 *v225; // x28
  _QWORD *v226; // x24
  int v227; // w25
  void *v228; // x26
  __int64 *i7; // x27
  __int64 *v230; // x28
  _QWORD *v231; // x24
  int v232; // w25
  void *v233; // x26
  __int64 v234; // x25
  __int64 v235; // x24
  __int64 *i8; // x27
  __int64 *v237; // x28
  _QWORD *v238; // x24
  int v239; // w25
  void *v240; // x26
  __int64 v241; // x25
  __int64 v242; // x24
  __int64 *i9; // x27
  __int64 *v244; // x28
  _QWORD *v245; // x24
  int v246; // w25
  void *v247; // x26
  __int64 v248; // x25
  __int64 v249; // x24
  __int64 *i10; // x27
  __int64 *v251; // x28
  _QWORD *v252; // x24
  int v253; // w25
  void *v254; // x26
  __int64 v255; // x25
  __int64 v256; // x24
  __int64 *i11; // x27
  __int64 *v258; // x28
  _QWORD *v259; // x24
  int v260; // w25
  void *v261; // x26
  __int64 *i12; // x27
  __int64 *v263; // x28
  _QWORD *v264; // x24
  int v265; // w25
  void *v266; // x26
  __int64 *i13; // x27
  __int64 *v268; // x28
  _QWORD *v269; // x24
  int v270; // w25
  void *v271; // x26
  __int64 *i14; // x27
  __int64 *v273; // x28
  _QWORD *v274; // x24
  int v275; // w25
  void *v276; // x26
  __int64 *i15; // x27
  __int64 *v278; // x28
  _QWORD *v279; // x24
  int v280; // w25
  void *v281; // x26
  __int64 v282; // x9
  void *v283; // x19
  __int64 v284; // x23
  __int64 v285; // x24
  int v286; // [xsp+Ch] [xbp-5D4h]
  int v287; // [xsp+1Ch] [xbp-5C4h]
  char *v288; // [xsp+20h] [xbp-5C0h] BYREF
  char *v289; // [xsp+28h] [xbp-5B8h]
  __int64 v290; // [xsp+30h] [xbp-5B0h]
  char *v291; // [xsp+38h] [xbp-5A8h] BYREF
  char *v292; // [xsp+40h] [xbp-5A0h]
  __int64 v293; // [xsp+48h] [xbp-598h]
  char *v294; // [xsp+50h] [xbp-590h] BYREF
  char *v295; // [xsp+58h] [xbp-588h]
  __int64 v296; // [xsp+60h] [xbp-580h]
  _BYTE v297[16]; // [xsp+68h] [xbp-578h] BYREF
  _BYTE v298[16]; // [xsp+78h] [xbp-568h] BYREF
  _BYTE v299[16]; // [xsp+88h] [xbp-558h] BYREF
  _BYTE v300[16]; // [xsp+98h] [xbp-548h] BYREF
  _BYTE v301[16]; // [xsp+A8h] [xbp-538h] BYREF
  _BYTE v302[16]; // [xsp+B8h] [xbp-528h] BYREF
  _BYTE v303[16]; // [xsp+C8h] [xbp-518h] BYREF
  _BYTE v304[16]; // [xsp+D8h] [xbp-508h] BYREF
  _BYTE v305[16]; // [xsp+E8h] [xbp-4F8h] BYREF
  _BYTE v306[16]; // [xsp+F8h] [xbp-4E8h] BYREF
  _BYTE v307[16]; // [xsp+108h] [xbp-4D8h] BYREF
  _BYTE v308[16]; // [xsp+118h] [xbp-4C8h] BYREF
  _BYTE v309[16]; // [xsp+128h] [xbp-4B8h] BYREF
  _BYTE v310[16]; // [xsp+138h] [xbp-4A8h] BYREF
  _BYTE v311[16]; // [xsp+148h] [xbp-498h] BYREF
  _BYTE v312[16]; // [xsp+158h] [xbp-488h] BYREF
  _BYTE v313[16]; // [xsp+168h] [xbp-478h] BYREF
  _BYTE v314[16]; // [xsp+178h] [xbp-468h] BYREF
  _BYTE v315[16]; // [xsp+188h] [xbp-458h] BYREF
  _BYTE v316[16]; // [xsp+198h] [xbp-448h] BYREF
  _BYTE v317[16]; // [xsp+1A8h] [xbp-438h] BYREF
  _BYTE v318[16]; // [xsp+1B8h] [xbp-428h] BYREF
  _BYTE v319[16]; // [xsp+1C8h] [xbp-418h] BYREF
  _BYTE v320[16]; // [xsp+1D8h] [xbp-408h] BYREF
  _BYTE v321[16]; // [xsp+1E8h] [xbp-3F8h] BYREF
  _BYTE v322[16]; // [xsp+1F8h] [xbp-3E8h] BYREF
  _BYTE v323[16]; // [xsp+208h] [xbp-3D8h] BYREF
  _BYTE v324[16]; // [xsp+218h] [xbp-3C8h] BYREF
  _BYTE v325[16]; // [xsp+228h] [xbp-3B8h] BYREF
  _BYTE v326[16]; // [xsp+238h] [xbp-3A8h] BYREF
  _BYTE v327[16]; // [xsp+248h] [xbp-398h] BYREF
  _BYTE v328[16]; // [xsp+258h] [xbp-388h] BYREF
  _BYTE v329[16]; // [xsp+268h] [xbp-378h] BYREF
  _BYTE v330[16]; // [xsp+278h] [xbp-368h] BYREF
  _BYTE v331[16]; // [xsp+288h] [xbp-358h] BYREF
  _BYTE v332[16]; // [xsp+298h] [xbp-348h] BYREF
  _BYTE v333[16]; // [xsp+2A8h] [xbp-338h] BYREF
  _BYTE v334[16]; // [xsp+2B8h] [xbp-328h] BYREF
  _BYTE v335[16]; // [xsp+2C8h] [xbp-318h] BYREF
  _BYTE v336[16]; // [xsp+2D8h] [xbp-308h] BYREF
  _BYTE v337[16]; // [xsp+2E8h] [xbp-2F8h] BYREF
  _BYTE v338[16]; // [xsp+2F8h] [xbp-2E8h] BYREF
  _BYTE v339[16]; // [xsp+308h] [xbp-2D8h] BYREF
  _BYTE v340[16]; // [xsp+318h] [xbp-2C8h] BYREF
  _BYTE v341[16]; // [xsp+328h] [xbp-2B8h] BYREF
  _BYTE v342[16]; // [xsp+338h] [xbp-2A8h] BYREF
  _BYTE v343[16]; // [xsp+348h] [xbp-298h] BYREF
  _BYTE v344[16]; // [xsp+358h] [xbp-288h] BYREF
  _BYTE v345[16]; // [xsp+368h] [xbp-278h] BYREF
  _BYTE v346[16]; // [xsp+378h] [xbp-268h] BYREF
  _BYTE v347[16]; // [xsp+388h] [xbp-258h] BYREF
  _BYTE v348[16]; // [xsp+398h] [xbp-248h] BYREF
  _BYTE v349[16]; // [xsp+3A8h] [xbp-238h] BYREF
  _BYTE v350[16]; // [xsp+3B8h] [xbp-228h] BYREF
  _BYTE v351[16]; // [xsp+3C8h] [xbp-218h] BYREF
  _BYTE v352[16]; // [xsp+3D8h] [xbp-208h] BYREF
  _BYTE v353[16]; // [xsp+3E8h] [xbp-1F8h] BYREF
  _BYTE v354[16]; // [xsp+3F8h] [xbp-1E8h] BYREF
  _BYTE v355[16]; // [xsp+408h] [xbp-1D8h] BYREF
  _BYTE v356[16]; // [xsp+418h] [xbp-1C8h] BYREF
  _BYTE v357[16]; // [xsp+428h] [xbp-1B8h] BYREF
  _BYTE v358[16]; // [xsp+438h] [xbp-1A8h] BYREF
  _BYTE v359[16]; // [xsp+448h] [xbp-198h] BYREF
  _BYTE v360[16]; // [xsp+458h] [xbp-188h] BYREF
  _BYTE v361[16]; // [xsp+468h] [xbp-178h] BYREF
  _BYTE v362[16]; // [xsp+478h] [xbp-168h] BYREF
  _BYTE v363[16]; // [xsp+488h] [xbp-158h] BYREF
  _BYTE v364[16]; // [xsp+498h] [xbp-148h] BYREF
  _BYTE v365[16]; // [xsp+4A8h] [xbp-138h] BYREF
  _BYTE v366[16]; // [xsp+4B8h] [xbp-128h] BYREF
  _BYTE v367[16]; // [xsp+4C8h] [xbp-118h] BYREF
  _BYTE v368[16]; // [xsp+4D8h] [xbp-108h] BYREF
  _BYTE v369[16]; // [xsp+4E8h] [xbp-F8h] BYREF
  __int64 v370; // [xsp+4F8h] [xbp-E8h] BYREF
  __int64 v371; // [xsp+500h] [xbp-E0h]
  __int64 *v372; // [xsp+508h] [xbp-D8h] BYREF
  __int64 *v373; // [xsp+510h] [xbp-D0h]
  __int64 v374; // [xsp+518h] [xbp-C8h]
  _BYTE v375[16]; // [xsp+520h] [xbp-C0h] BYREF
  _BYTE v376[16]; // [xsp+530h] [xbp-B0h] BYREF
  _BYTE v377[16]; // [xsp+540h] [xbp-A0h] BYREF
  _BYTE v378[16]; // [xsp+550h] [xbp-90h] BYREF
  __int64 v379; // [xsp+560h] [xbp-80h]

  v379 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !BattleMode::getInstance() )
  {
    v6 = 0;
    if ( !a2 )
      goto LABEL_4;
    goto LABEL_3;
  }
  v6 = *(BattleMode::getInstance() + 48);
  if ( a2 )
LABEL_3:
    LOBYTE(a2) = LogicLocationData::isSupportingCampaignGround(a2);
LABEL_4:
  CampaignGroundSCW = LogicLocationThemeData::getCampaignGroundSCW(*(a1 + 144));
  GroundSCW = LogicLocationThemeData::getGroundSCW(*(a1 + 144));
  v9 = v378;
  String::String(v378, GroundSCW);
  v10 = BattleMode::sm_chronosWaterparkBandStage;
  v295 = 0;
  v296 = 0;
  v294 = 0;
  if ( BattleMode::sm_chronosBattleThemeModifier == 2 && (a2 & 1) != 0 )
  {
    if ( *CampaignGroundSCW )
      v9 = CampaignGroundSCW;
    else
      v9 = v378;
  }
  `anonymous namespace'::addSprite3Ds(&v294, v9);
  v292 = 0;
  v293 = 0;
  v291 = 0;
  if ( LogicLocationThemeData::getEnvironmentSCWCount(*(a1 + 144)) >= 1 )
  {
    v11 = 0;
    do
    {
      EnvironmentSCW = LogicLocationThemeData::getEnvironmentSCW(*(a1 + 144), v11);
      `anonymous namespace'::addSprite3Ds(&v291, EnvironmentSCW);
      ++v11;
    }
    while ( v11 < LogicLocationThemeData::getEnvironmentSCWCount(*(a1 + 144)) );
  }
  v289 = 0;
  v290 = 0;
  v288 = 0;
  World = EnvironmentRenderer::getWorld(*(a1 + 104), 1);
  if ( *(World + 8) != *(World + 16) && LogicLocationThemeData::getMaskedEnvironmentSCWCount(*(a1 + 144)) >= 1 )
  {
    v14 = 0;
    do
    {
      MaskedEnvironmentSCW = LogicLocationThemeData::getMaskedEnvironmentSCW(*(a1 + 144), v14);
      `anonymous namespace'::addSprite3Ds(&v288, MaskedEnvironmentSCW);
      ++v14;
    }
    while ( v14 < LogicLocationThemeData::getMaskedEnvironmentSCWCount(*(a1 + 144)) );
  }
  if ( String::equals(v378, "sc3d/bgr_waterpark_ground.scw") )
  {
    if ( v10 == 2 )
    {
      String::String(v376, "sc3d/bgr_waterpark_stage_2.scw");
      `anonymous namespace'::addSprite3Ds(&v291, v376);
      v16 = v376;
    }
    else if ( v10 == 1 )
    {
      String::String(v377, "sc3d/bgr_waterpark_stage_1.scw");
      `anonymous namespace'::addSprite3Ds(&v291, v377);
      v16 = v377;
    }
    else
    {
      if ( v10 < 3 )
        goto LABEL_26;
      String::String(v375, "sc3d/bgr_waterpark_stage_3.scw");
      `anonymous namespace'::addSprite3Ds(&v291, v375);
      v16 = v375;
    }
    String::~String(v16);
  }
LABEL_26:
  v17 = v294;
  v18 = v295;
  v286 = v10;
  v373 = 0;
  v374 = 0;
  v372 = 0;
  std::vector<Sprite3D *>::insert<std::__wrap_iter<Sprite3D **>>(&v372, 0, v294, v295);
  v19 = v291;
  v20 = v292;
  std::vector<Sprite3D *>::insert<std::__wrap_iter<Sprite3D **>>(&v372, v373, v291, v292);
  v21 = v288;
  v22 = v289;
  std::vector<Sprite3D *>::insert<std::__wrap_iter<Sprite3D **>>(&v372, v373, v288, v289);
  v23 = 0.0;
  v24 = 0.0;
  if ( CombatHUD::s_mirrorPlayfield )
  {
    v23 = *(a1 + 152);
    v24 = *(a1 + 156);
    v25 = 180.0;
  }
  else
  {
    v25 = 0.0;
  }
  if ( v17 != v18 )
  {
    v26 = v17;
    do
    {
      v27 = *v26++;
      EnvironmentRenderer::addSprite3D(*(a1 + 104), v27, 0, 1, 1, v23, v24, v25);
    }
    while ( v18 != v26 );
  }
  if ( v19 != v20 )
  {
    v28 = v19;
    do
    {
      v29 = *v28++;
      EnvironmentRenderer::addSprite3D(*(a1 + 104), v29, 3, 1, 1, v23, v24, v25);
    }
    while ( v20 != v28 );
  }
  if ( v21 != v22 )
  {
    v30 = v21;
    do
    {
      v31 = *v30++;
      EnvironmentRenderer::addSprite3D(*(a1 + 104), v31, 4, 1, 1, v23, v24, v25);
    }
    while ( v22 != v30 );
  }
  v32 = *(GameMain::getInstance() + 192);
  v370 = 0;
  v371 = 0;
  v287 = v32;
  if ( v6 && LogicBattleModeClient::getPlayerCount(v6) >= 1 )
  {
    v33 = 0;
    do
    {
      Name = LogicData::getName(*(*(*v6 + 8 * v33) + 56LL));
      v35 = HIDWORD(v371);
      v36 = Name;
      if ( HIDWORD(v371) == v371 )
      {
        if ( 2 * HIDWORD(v371) )
          v37 = 2 * HIDWORD(v371);
        else
          v37 = 5;
        LogicArrayList<String>::ensureCapacity(&v370, v37);
        v35 = HIDWORD(v371);
      }
      HIDWORD(v371) = v35 + 1;
      String::operator=(v370 + 16LL * v35, v36);
      ++v33;
    }
    while ( v33 < LogicBattleModeClient::getPlayerCount(v6) );
  }
  v38 = String::equals(v378, "sc3d/bgr_bandstand_ground.scw");
  if ( v287 == 2 && v38 )
  {
    String::String(v369, "DeadMariachi");
    if ( SHIDWORD(v371) < 1 )
    {
LABEL_53:
      LODWORD(v40) = -1;
    }
    else
    {
      v39 = 0;
      v40 = 0;
      while ( !String::equals(v370 + v39, v369) )
      {
        ++v40;
        v39 += 16;
        if ( v40 >= SHIDWORD(v371) )
          goto LABEL_53;
      }
    }
    String::~String(v369);
    if ( (v40 & 0x80000000) != 0 )
      RenderSystem::addCharacterToNode(a1, &v372, "character_poco", "DeadMariachi", "DeadMariachiDefault", 0, -1);
    String::String(v368, "Luchador");
    if ( SHIDWORD(v371) < 1 )
    {
LABEL_60:
      LODWORD(v42) = -1;
    }
    else
    {
      v41 = 0;
      v42 = 0;
      while ( !String::equals(v370 + v41, v368) )
      {
        ++v42;
        v41 += 16;
        if ( v42 >= SHIDWORD(v371) )
          goto LABEL_60;
      }
    }
    String::~String(v368);
    if ( (v42 & 0x80000000) != 0 )
      RenderSystem::addCharacterToNode(a1, &v372, "character_elprimo", "Luchador", "LuchadorDefault", 0, -1);
    String::String(v367, "FireDude");
    if ( SHIDWORD(v371) < 1 )
    {
LABEL_67:
      LODWORD(v44) = -1;
    }
    else
    {
      v43 = 0;
      v44 = 0;
      while ( !String::equals(v370 + v43, v367) )
      {
        ++v44;
        v43 += 16;
        if ( v44 >= SHIDWORD(v371) )
          goto LABEL_67;
      }
    }
    String::~String(v367);
    if ( (v44 & 0x80000000) != 0 )
      RenderSystem::addCharacterToNode(
        a1,
        &v372,
        "character_amber",
        "FireDude",
        "FireDudeDefault",
        "amber_def_lobby_fire_stick",
        -1);
  }
  if ( String::equals(v378, "sc3d/bgr_mortuary_ground.scw") )
  {
    String::String(v366, "Mummy");
    if ( SHIDWORD(v371) < 1 )
    {
LABEL_75:
      LODWORD(v46) = -1;
    }
    else
    {
      v45 = 0;
      v46 = 0;
      while ( !String::equals(v370 + v45, v366) )
      {
        ++v46;
        v45 += 16;
        if ( v46 >= SHIDWORD(v371) )
          goto LABEL_75;
      }
    }
    String::~String(v366);
    if ( (v46 & 0x80000000) == 0 )
    {
      v48 = v372;
      v47 = v373;
      while ( v47 != v48 )
      {
        v49 = *v48++;
        String::String(v365, "phone_GEO");
        Scene::setMeshVisibility(v49 + 104, v365, 0, 0);
        String::~String(v365);
      }
    }
    if ( v287 == 2 )
    {
      String::String(v364, "HammerDude");
      if ( SHIDWORD(v371) < 1 )
      {
LABEL_84:
        LODWORD(v51) = -1;
      }
      else
      {
        v50 = 0;
        v51 = 0;
        while ( !String::equals(v370 + v50, v364) )
        {
          ++v51;
          v50 += 16;
          if ( v51 >= SHIDWORD(v371) )
            goto LABEL_84;
        }
      }
      String::~String(v364);
      if ( (v51 & 0x80000000) != 0 )
      {
        LODWORD(v2) = 0;
        LODWORD(v3) = 0;
        if ( CombatHUD::s_mirrorPlayfield )
        {
          *&v2 = (300 * *(a1 + 152));
          *&v3 = (300 * *(a1 + 156));
          v52 = 180.0;
        }
        else
        {
          v52 = 0.0;
        }
        String::String(v363, "HammerDude");
        CharacterByName = LogicDataTables::getCharacterByName(v363, 0);
        String::~String(v363);
        String::String(v362, "HammerDudeDJ");
        SkinByName = LogicDataTables::getSkinByName(v362, 0);
        String::~String(v362);
        String::String(v361, "FrankMortuary");
        NonConstAnimationByName = LogicDataTables::getNonConstAnimationByName(v361, 0);
        String::~String(v361);
        IdleFace = LogicSkinConfData::getIdleFace(SkinByName[21]);
        FaceByName = LogicDataTables::getFaceByName(IdleFace, 0);
        v58 = EnvironmentRenderer::addCharacter(
                *(a1 + 104),
                CharacterByName,
                SkinByName,
                NonConstAnimationByName,
                FaceByName);
        (*(*v58[5] + 32LL))(v58[5], v2, v3, 0.0);
        sc3dWorldObject::setYaw(v58[5], v52);
        sc3dWorldObject::setScale(v58[5], 1.7442);
        FaceTexture::preRender(v58[7]);
      }
    }
  }
  if ( String::equals(v378, "sc3d/bgr_darryls_ship_ground.scw") )
  {
    if ( v287 == 2 )
    {
      String::String(v360, "BarrelBot");
      if ( SHIDWORD(v371) < 1 )
      {
LABEL_96:
        LODWORD(v60) = -1;
      }
      else
      {
        v59 = 0;
        v60 = 0;
        while ( !String::equals(v370 + v59, v360) )
        {
          ++v60;
          v59 += 16;
          if ( v60 >= SHIDWORD(v371) )
            goto LABEL_96;
        }
      }
      String::~String(v360);
      if ( (v60 & 0x80000000) != 0 )
      {
        LODWORD(v2) = 0;
        LODWORD(v3) = 0;
        if ( CombatHUD::s_mirrorPlayfield )
        {
          *&v2 = (300 * *(a1 + 152));
          *&v3 = (300 * *(a1 + 156));
          v61 = 180.0;
        }
        else
        {
          v61 = 0.0;
        }
        String::String(v359, "BarrelBot");
        v62 = LogicDataTables::getCharacterByName(v359, 0);
        String::~String(v359);
        String::String(v358, "BarrelbotDefault");
        v63 = LogicDataTables::getSkinByName(v358, 0);
        String::~String(v358);
        String::String(v357, "BarrelbotShipLoop");
        v64 = LogicDataTables::getNonConstAnimationByName(v357, 0);
        String::~String(v357);
        v65 = LogicSkinConfData::getIdleFace(v63[21]);
        v66 = LogicDataTables::getFaceByName(v65, 0);
        v67 = EnvironmentRenderer::addCharacter(*(a1 + 104), v62, v63, v64, v66);
        (*(*v67[5] + 32LL))(v67[5], v2, v3, 0.0);
        sc3dWorldObject::setYaw(v67[5], v61);
        sc3dWorldObject::setScale(v67[5], 1.7442);
        FaceTexture::preRender(v67[7]);
      }
    }
    v68 = LogicData::getName(*(a1 + 144));
    v69 = String::equals(v68, "DarrylsXmas");
    if ( v287 == 2 && v69 )
    {
      String::String(v356, "TntDude");
      if ( SHIDWORD(v371) < 1 )
      {
LABEL_108:
        LODWORD(v71) = -1;
      }
      else
      {
        v70 = 0;
        v71 = 0;
        while ( !String::equals(v370 + v70, v356) )
        {
          ++v71;
          v70 += 16;
          if ( v71 >= SHIDWORD(v371) )
            goto LABEL_108;
        }
      }
      String::~String(v356);
      if ( (v71 & 0x80000000) != 0 )
      {
        LODWORD(v2) = 0;
        LODWORD(v3) = 0;
        if ( CombatHUD::s_mirrorPlayfield )
        {
          *&v2 = (300 * *(a1 + 152));
          *&v3 = (300 * *(a1 + 156));
          v72 = 180.0;
        }
        else
        {
          v72 = 0.0;
        }
        String::String(v355, "TntDude");
        v73 = LogicDataTables::getCharacterByName(v355, 0);
        String::~String(v355);
        String::String(v354, "TntDudeSantaRope");
        v74 = LogicDataTables::getSkinByName(v354, 0);
        String::~String(v354);
        String::String(v353, "TntDudeSantaRopeLoop");
        v75 = LogicDataTables::getNonConstAnimationByName(v353, 0);
        String::~String(v353);
        v76 = LogicSkinConfData::getIdleFace(v74[21]);
        v77 = LogicDataTables::getFaceByName(v76, 0);
        v78 = EnvironmentRenderer::addCharacter(*(a1 + 104), v73, v74, v75, v77);
        (*(*v78[5] + 32LL))(v78[5], v2, v3, 0.0);
        sc3dWorldObject::setYaw(v78[5], v72);
        sc3dWorldObject::setScale(v78[5], 1.7442);
        FaceTexture::preRender(v78[7]);
      }
    }
    String::String(v352, "Sniper");
    if ( SHIDWORD(v371) < 1 )
      goto LABEL_127;
    v79 = 0;
    v80 = 0;
    while ( !String::equals(v370 + v79, v352) )
    {
      ++v80;
      v79 += 16;
      if ( v80 >= SHIDWORD(v371) )
        goto LABEL_127;
    }
    if ( (v80 & 0x80000000) != 0 )
    {
LABEL_127:
      String::~String(v352);
LABEL_128:
      v84 = v372;
      v83 = v373;
      while ( v83 != v84 )
      {
        v85 = *v84++;
        String::String(v350, "mistletoe");
        Scene::setMeshVisibility(v85 + 104, v350, 0, 0);
        String::~String(v350);
      }
      goto LABEL_130;
    }
    String::String(v351, "TrickshotDude");
    if ( SHIDWORD(v371) < 1 )
    {
LABEL_124:
      LODWORD(v82) = -1;
    }
    else
    {
      v81 = 0;
      v82 = 0;
      while ( !String::equals(v370 + v81, v351) )
      {
        ++v82;
        v81 += 16;
        if ( v82 >= SHIDWORD(v371) )
          goto LABEL_124;
      }
    }
    String::~String(v351);
    String::~String(v352);
    if ( (v82 & 0x80000000) != 0 )
      goto LABEL_128;
  }
LABEL_130:
  if ( String::equals(v378, "sc3d/bgr_mine_ground.scw") )
  {
    String::String(v349, "TntDude");
    if ( SHIDWORD(v371) < 1 )
    {
LABEL_135:
      LODWORD(v87) = -1;
    }
    else
    {
      v86 = 0;
      v87 = 0;
      while ( !String::equals(v370 + v86, v349) )
      {
        ++v87;
        v86 += 16;
        if ( v87 >= SHIDWORD(v371) )
          goto LABEL_135;
      }
    }
    String::~String(v349);
    if ( (v87 & 0x80000000) == 0 )
    {
      String::String(v348, "mike_");
      v89 = v372;
      for ( i = v373; v89 != i; ++v89 )
      {
        v90 = (*v89 + 104);
        if ( Scene::getMeshCount(v90) >= 1 )
        {
          v91 = 0;
          do
          {
            MeshId = Scene::getMeshId(v90, v91);
            if ( String::startsWith(MeshId, v348) )
              Scene::setMeshVisibility(v90, MeshId, 0, 0);
            ++v91;
          }
          while ( v91 < Scene::getMeshCount(v90) );
        }
      }
      String::~String(v348);
    }
    String::String(v347, "Whirlwind");
    if ( SHIDWORD(v371) < 1 )
    {
LABEL_150:
      LODWORD(v94) = -1;
    }
    else
    {
      v93 = 0;
      v94 = 0;
      while ( !String::equals(v370 + v93, v347) )
      {
        ++v94;
        v93 += 16;
        if ( v94 >= SHIDWORD(v371) )
          goto LABEL_150;
      }
    }
    String::~String(v347);
    if ( (v94 & 0x80000000) == 0 )
    {
      String::String(v346, "carl_");
      v96 = v372;
      for ( j = v373; v96 != j; ++v96 )
      {
        v97 = (*v96 + 104);
        if ( Scene::getMeshCount(v97) >= 1 )
        {
          v98 = 0;
          do
          {
            v99 = Scene::getMeshId(v97, v98);
            if ( String::startsWith(v99, v346) )
              Scene::setMeshVisibility(v97, v99, 0, 0);
            ++v98;
          }
          while ( v98 < Scene::getMeshCount(v97) );
        }
      }
      String::~String(v346);
    }
    String::String(v345, "Driller");
    if ( SHIDWORD(v371) < 1 )
    {
LABEL_165:
      LODWORD(v101) = -1;
    }
    else
    {
      v100 = 0;
      v101 = 0;
      while ( !String::equals(v370 + v100, v345) )
      {
        ++v101;
        v100 += 16;
        if ( v101 >= SHIDWORD(v371) )
          goto LABEL_165;
      }
    }
    String::~String(v345);
    if ( (v101 & 0x80000000) == 0 )
    {
      String::String(v344, "jacky_");
      v103 = v372;
      for ( k = v373; v103 != k; ++v103 )
      {
        v104 = (*v103 + 104);
        if ( Scene::getMeshCount(v104) >= 1 )
        {
          v105 = 0;
          do
          {
            v106 = Scene::getMeshId(v104, v105);
            if ( String::startsWith(v106, v344) )
              Scene::setMeshVisibility(v104, v106, 0, 0);
            ++v105;
          }
          while ( v105 < Scene::getMeshCount(v104) );
        }
      }
      String::~String(v344);
    }
  }
  if ( !String::equals(v378, "sc3d/bgr_bazaar_ground.scw") )
    goto LABEL_286;
  String::String(v343, "Sandstorm");
  if ( SHIDWORD(v371) < 1 )
  {
LABEL_181:
    LODWORD(v108) = -1;
  }
  else
  {
    v107 = 0;
    v108 = 0;
    while ( !String::equals(v370 + v107, v343) )
    {
      ++v108;
      v107 += 16;
      if ( v108 >= SHIDWORD(v371) )
        goto LABEL_181;
    }
  }
  String::~String(v343);
  if ( (v108 & 0x80000000) != 0 )
  {
    v119 = v339;
    String::String(v339, "sandy_mattress_off");
    v126 = v372;
    v125 = v373;
    if ( v372 != v373 )
    {
      do
      {
        v127 = (*v126 + 104);
        if ( Scene::getMeshCount(v127) >= 1 )
        {
          v128 = 0;
          do
          {
            v129 = Scene::getMeshId(v127, v128);
            if ( String::equals(v129, v339) )
              Scene::setMeshVisibility(v127, v129, 0, 0);
            ++v128;
          }
          while ( v128 < Scene::getMeshCount(v127) );
        }
        ++v126;
      }
      while ( v126 != v125 );
      v119 = v339;
    }
  }
  else
  {
    String::String(v342, "sandy_mattress_on");
    v110 = v372;
    for ( m = v373; v110 != m; ++v110 )
    {
      v111 = (*v110 + 104);
      if ( Scene::getMeshCount(v111) >= 1 )
      {
        v112 = 0;
        do
        {
          v113 = Scene::getMeshId(v111, v112);
          if ( String::equals(v113, v342) )
            Scene::setMeshVisibility(v111, v113, 0, 0);
          ++v112;
        }
        while ( v112 < Scene::getMeshCount(v111) );
      }
    }
    String::~String(v342);
    String::String(v341, "sandy_bubble_on");
    v115 = v372;
    for ( n = v373; v115 != n; ++v115 )
    {
      v116 = (*v115 + 104);
      if ( Scene::getMeshCount(v116) >= 1 )
      {
        v117 = 0;
        do
        {
          v118 = Scene::getMeshId(v116, v117);
          if ( String::equals(v118, v341) )
            Scene::setMeshVisibility(v116, v118, 0, 0);
          ++v117;
        }
        while ( v117 < Scene::getMeshCount(v116) );
      }
    }
    String::~String(v341);
    v119 = v340;
    String::String(v340, "sandy_on");
    v121 = v372;
    v120 = v373;
    if ( v372 != v373 )
    {
      do
      {
        v122 = (*v121 + 104);
        if ( Scene::getMeshCount(v122) >= 1 )
        {
          v123 = 0;
          do
          {
            v124 = Scene::getMeshId(v122, v123);
            if ( String::equals(v124, v340) )
              Scene::setMeshVisibility(v122, v124, 0, 0);
            ++v123;
          }
          while ( v123 < Scene::getMeshCount(v122) );
        }
        ++v121;
      }
      while ( v121 != v120 );
      v119 = v340;
    }
  }
  String::~String(v119);
  String::String(v338, "BlackHole");
  if ( SHIDWORD(v371) < 1 )
  {
LABEL_221:
    LODWORD(v131) = -1;
  }
  else
  {
    v130 = 0;
    v131 = 0;
    while ( !String::equals(v370 + v130, v338) )
    {
      ++v131;
      v130 += 16;
      if ( v131 >= SHIDWORD(v371) )
        goto LABEL_221;
    }
  }
  String::~String(v338);
  if ( (v131 & 0x80000000) != 0 )
  {
    v132 = v336;
    String::String(v336, "tara_door_off");
    v139 = v372;
    v138 = v373;
    if ( v372 != v373 )
    {
      do
      {
        v140 = (*v139 + 104);
        if ( Scene::getMeshCount(v140) >= 1 )
        {
          v141 = 0;
          do
          {
            v142 = Scene::getMeshId(v140, v141);
            if ( String::equals(v142, v336) )
              Scene::setMeshVisibility(v140, v142, 0, 0);
            ++v141;
          }
          while ( v141 < Scene::getMeshCount(v140) );
        }
        ++v139;
      }
      while ( v139 != v138 );
      v132 = v336;
    }
  }
  else
  {
    v132 = v337;
    String::String(v337, "tara_door_on");
    v134 = v372;
    v133 = v373;
    if ( v372 != v373 )
    {
      do
      {
        v135 = (*v134 + 104);
        if ( Scene::getMeshCount(v135) >= 1 )
        {
          v136 = 0;
          do
          {
            v137 = Scene::getMeshId(v135, v136);
            if ( String::equals(v137, v337) )
              Scene::setMeshVisibility(v135, v137, 0, 0);
            ++v136;
          }
          while ( v136 < Scene::getMeshCount(v135) );
        }
        ++v134;
      }
      while ( v134 != v133 );
      v132 = v337;
    }
  }
  String::~String(v132);
  String::String(v335, "HookDude");
  if ( SHIDWORD(v371) < 1 )
  {
LABEL_245:
    LODWORD(v144) = -1;
  }
  else
  {
    v143 = 0;
    v144 = 0;
    while ( !String::equals(v370 + v143, v335) )
    {
      ++v144;
      v143 += 16;
      if ( v144 >= SHIDWORD(v371) )
        goto LABEL_245;
    }
  }
  String::~String(v335);
  if ( (v144 & 0x80000000) == 0 )
  {
    String::String(v334, "gene_on");
    v146 = v372;
    for ( ii = v373; v146 != ii; ++v146 )
    {
      v147 = (*v146 + 104);
      if ( Scene::getMeshCount(v147) >= 1 )
      {
        v148 = 0;
        do
        {
          v149 = Scene::getMeshId(v147, v148);
          if ( String::equals(v149, v334) )
            Scene::setMeshVisibility(v147, v149, 0, 0);
          ++v148;
        }
        while ( v148 < Scene::getMeshCount(v147) );
      }
    }
    String::~String(v334);
  }
  String::String(v333, "Sandstorm");
  if ( SHIDWORD(v371) < 1 )
    goto LABEL_276;
  v150 = 0;
  v151 = 0;
  while ( !String::equals(v370 + v150, v333) )
  {
    ++v151;
    v150 += 16;
    if ( v151 >= SHIDWORD(v371) )
      goto LABEL_276;
  }
  if ( (v151 & 0x80000000) != 0 )
  {
LABEL_276:
    String::~String(v333);
LABEL_277:
    String::String(v330, "trio_on");
    v157 = v372;
    for ( jj = v373; v157 != jj; ++v157 )
    {
      v158 = (*v157 + 104);
      if ( Scene::getMeshCount(v158) >= 1 )
      {
        v159 = 0;
        do
        {
          v160 = Scene::getMeshId(v158, v159);
          if ( String::equals(v160, v330) )
            Scene::setMeshVisibility(v158, v160, 0, 0);
          ++v159;
        }
        while ( v159 < Scene::getMeshCount(v158) );
      }
    }
    String::~String(v330);
    goto LABEL_286;
  }
  String::String(v332, "BlackHole");
  if ( SHIDWORD(v371) < 1 )
    goto LABEL_275;
  v152 = 0;
  v153 = 0;
  while ( !String::equals(v370 + v152, v332) )
  {
    ++v153;
    v152 += 16;
    if ( v153 >= SHIDWORD(v371) )
      goto LABEL_275;
  }
  if ( (v153 & 0x80000000) != 0 )
  {
LABEL_275:
    String::~String(v332);
    goto LABEL_276;
  }
  String::String(v331, "HookDude");
  if ( SHIDWORD(v371) < 1 )
  {
LABEL_272:
    LODWORD(v155) = -1;
  }
  else
  {
    v154 = 0;
    v155 = 0;
    while ( !String::equals(v370 + v154, v331) )
    {
      ++v155;
      v154 += 16;
      if ( v155 >= SHIDWORD(v371) )
        goto LABEL_272;
    }
  }
  String::~String(v331);
  String::~String(v332);
  String::~String(v333);
  if ( (v155 & 0x80000000) != 0 )
    goto LABEL_277;
LABEL_286:
  if ( String::equals(v378, "sc3d/bgr_giftshop_ground.scw") )
  {
    String::String(v329, "Percenter");
    if ( SHIDWORD(v371) < 1 )
    {
LABEL_291:
      LODWORD(v162) = -1;
    }
    else
    {
      v161 = 0;
      v162 = 0;
      while ( !String::equals(v370 + v161, v329) )
      {
        ++v162;
        v161 += 16;
        if ( v162 >= SHIDWORD(v371) )
          goto LABEL_291;
      }
    }
    String::~String(v329);
    if ( (v162 & 0x80000000) == 0 )
    {
      String::String(v328, "colette_not_in_play");
      v164 = v372;
      for ( kk = v373; v164 != kk; ++v164 )
      {
        v165 = (*v164 + 104);
        if ( Scene::getMeshCount(v165) >= 1 )
        {
          v166 = 0;
          do
          {
            v167 = Scene::getMeshId(v165, v166);
            if ( String::equals(v167, v328) )
              Scene::setMeshVisibility(v165, v167, 0, 0);
            ++v166;
          }
          while ( v166 < Scene::getMeshCount(v165) );
        }
      }
      String::~String(v328);
    }
  }
  if ( String::equals(v378, "sc3d/bgr_snowtel_ground.scw") )
  {
    if ( v287 == 2 )
    {
      String::String(v327, "SpawnerDude");
      if ( SHIDWORD(v371) < 1 )
      {
LABEL_308:
        LODWORD(v169) = -1;
      }
      else
      {
        v168 = 0;
        v169 = 0;
        while ( !String::equals(v370 + v168, v327) )
        {
          ++v169;
          v168 += 16;
          if ( v169 >= SHIDWORD(v371) )
            goto LABEL_308;
        }
      }
      String::~String(v327);
      if ( (v169 & 0x80000000) != 0 )
        RenderSystem::addCharacterToNode(a1, &v372, "character_mrp", "SpawnerDude", "SpawnerDudeDefault", 0, 5);
    }
    String::String(v326, "Blower");
    if ( SHIDWORD(v371) < 1 )
    {
LABEL_315:
      LODWORD(v171) = -1;
    }
    else
    {
      v170 = 0;
      v171 = 0;
      while ( !String::equals(v370 + v170, v326) )
      {
        ++v171;
        v170 += 16;
        if ( v171 >= SHIDWORD(v371) )
          goto LABEL_315;
      }
    }
    String::~String(v326);
    if ( (v171 & 0x80000000) == 0 )
    {
      String::String(v325, "gale_left");
      v173 = v372;
      for ( mm = v373; v173 != mm; ++v173 )
      {
        v174 = (*v173 + 104);
        if ( Scene::getMeshCount(v174) >= 1 )
        {
          v175 = 0;
          do
          {
            v176 = Scene::getMeshId(v174, v175);
            if ( String::equals(v176, v325) )
              Scene::setMeshVisibility(v174, v176, 0, 0);
            ++v175;
          }
          while ( v175 < Scene::getMeshCount(v174) );
        }
      }
      String::~String(v325);
      String::String(v324, "gale_right");
      v178 = v372;
      for ( nn = v373; v178 != nn; ++v178 )
      {
        v179 = (*v178 + 104);
        if ( Scene::getMeshCount(v179) >= 1 )
        {
          v180 = 0;
          do
          {
            v181 = Scene::getMeshId(v179, v180);
            if ( String::equals(v181, v324) )
              Scene::setMeshVisibility(v179, v181, 0, 0);
            ++v180;
          }
          while ( v180 < Scene::getMeshCount(v179) );
        }
      }
      String::~String(v324);
    }
    String::String(v323, "IceDude");
    if ( SHIDWORD(v371) < 1 )
    {
LABEL_338:
      LODWORD(v183) = -1;
    }
    else
    {
      v182 = 0;
      v183 = 0;
      while ( !String::equals(v370 + v182, v323) )
      {
        ++v183;
        v182 += 16;
        if ( v183 >= SHIDWORD(v371) )
          goto LABEL_338;
      }
    }
    String::~String(v323);
    if ( (v183 & 0x80000000) == 0 )
    {
      String::String(v322, "lou_left");
      v185 = v372;
      for ( i1 = v373; v185 != i1; ++v185 )
      {
        v186 = (*v185 + 104);
        if ( Scene::getMeshCount(v186) >= 1 )
        {
          v187 = 0;
          do
          {
            v188 = Scene::getMeshId(v186, v187);
            if ( String::equals(v188, v322) )
              Scene::setMeshVisibility(v186, v188, 0, 0);
            ++v187;
          }
          while ( v187 < Scene::getMeshCount(v186) );
        }
      }
      String::~String(v322);
      String::String(v321, "lou_right");
      v190 = v372;
      for ( i2 = v373; v190 != i2; ++v190 )
      {
        v191 = (*v190 + 104);
        if ( Scene::getMeshCount(v191) >= 1 )
        {
          v192 = 0;
          do
          {
            v193 = Scene::getMeshId(v191, v192);
            if ( String::equals(v193, v321) )
              Scene::setMeshVisibility(v191, v193, 0, 0);
            ++v192;
          }
          while ( v192 < Scene::getMeshCount(v191) );
        }
      }
      String::~String(v321);
    }
    String::String(v320, "Mummy");
    if ( SHIDWORD(v371) < 1 )
      goto LABEL_370;
    v194 = 0;
    v195 = 0;
    while ( !String::equals(v370 + v194, v320) )
    {
      ++v195;
      v194 += 16;
      if ( v195 >= SHIDWORD(v371) )
        goto LABEL_370;
    }
    if ( (v195 & 0x80000000) != 0 )
    {
LABEL_370:
      String::~String(v320);
LABEL_371:
      v199 = v372;
      v198 = v373;
      while ( v198 != v199 )
      {
        v200 = *v199++;
        String::String(v318, "mistletoe");
        Scene::setMeshVisibility(v200 + 104, v318, 0, 0);
        String::~String(v318);
      }
      goto LABEL_373;
    }
    String::String(v319, "DeadMariachi");
    if ( SHIDWORD(v371) < 1 )
    {
LABEL_367:
      LODWORD(v197) = -1;
    }
    else
    {
      v196 = 0;
      v197 = 0;
      while ( !String::equals(v370 + v196, v319) )
      {
        ++v197;
        v196 += 16;
        if ( v197 >= SHIDWORD(v371) )
          goto LABEL_367;
      }
    }
    String::~String(v319);
    String::~String(v320);
    if ( (v197 & 0x80000000) != 0 )
      goto LABEL_371;
  }
LABEL_373:
  if ( String::equals(v378, "sc3d/bgr_minicity_ground.scw") )
  {
    String::String(v317, "PowerLeveler");
    if ( SHIDWORD(v371) < 1 )
    {
LABEL_378:
      LODWORD(v202) = -1;
    }
    else
    {
      v201 = 0;
      v202 = 0;
      while ( !String::equals(v370 + v201, v317) )
      {
        ++v202;
        v201 += 16;
        if ( v202 >= SHIDWORD(v371) )
          goto LABEL_378;
      }
    }
    String::~String(v317);
    if ( (v202 & 0x80000000) == 0 )
    {
      String::String(v316, "surge_notinplay");
      v204 = v372;
      for ( i3 = v373; v204 != i3; ++v204 )
      {
        v205 = (*v204 + 104);
        if ( Scene::getMeshCount(v205) >= 1 )
        {
          v206 = 0;
          do
          {
            v207 = Scene::getMeshId(v205, v206);
            if ( String::equals(v207, v316) )
              Scene::setMeshVisibility(v205, v207, 0, 0);
            ++v206;
          }
          while ( v206 < Scene::getMeshCount(v205) );
        }
      }
      String::~String(v316);
    }
  }
  if ( String::equals(v378, "sc3d/bgr_giftshop_ground.scw") )
  {
    String::String(v315, "Percenter");
    if ( SHIDWORD(v371) < 1 )
    {
LABEL_394:
      LODWORD(v209) = -1;
    }
    else
    {
      v208 = 0;
      v209 = 0;
      while ( !String::equals(v370 + v208, v315) )
      {
        ++v209;
        v208 += 16;
        if ( v209 >= SHIDWORD(v371) )
          goto LABEL_394;
      }
    }
    String::~String(v315);
    if ( (v209 & 0x80000000) == 0 )
    {
      String::String(v314, "colette_not_in_play");
      v211 = v372;
      for ( i4 = v373; v211 != i4; ++v211 )
      {
        v212 = (*v211 + 104);
        if ( Scene::getMeshCount(v212) >= 1 )
        {
          v213 = 0;
          do
          {
            v214 = Scene::getMeshId(v212, v213);
            if ( String::equals(v214, v314) )
              Scene::setMeshVisibility(v212, v214, 0, 0);
            ++v213;
          }
          while ( v213 < Scene::getMeshCount(v212) );
        }
      }
      String::~String(v314);
    }
  }
  if ( String::equals(v378, "sc3d/bgr_scrapyard_ground.scw") )
  {
    String::String(v313, "Mechanic");
    if ( SHIDWORD(v371) < 1 )
    {
LABEL_410:
      LODWORD(v216) = -1;
    }
    else
    {
      v215 = 0;
      v216 = 0;
      while ( !String::equals(v370 + v215, v313) )
      {
        ++v216;
        v215 += 16;
        if ( v216 >= SHIDWORD(v371) )
          goto LABEL_410;
      }
    }
    String::~String(v313);
    if ( (v216 & 0x80000000) != 0 )
    {
      if ( v287 == 2 )
        RenderSystem::addCharacterToNode(a1, &v372, "character_scrappy", "MechanicTurret", "TurretDefault", 0, 3);
    }
    else
    {
      String::String(v312, "jessie_lights");
      v218 = v372;
      for ( i5 = v373; v218 != i5; ++v218 )
      {
        v219 = (*v218 + 104);
        if ( Scene::getMeshCount(v219) >= 1 )
        {
          v220 = 0;
          do
          {
            v221 = Scene::getMeshId(v219, v220);
            if ( String::equals(v221, v312) )
              Scene::setMeshVisibility(v219, v221, 0, 0);
            ++v220;
          }
          while ( v220 < Scene::getMeshCount(v219) );
        }
      }
      String::~String(v312);
    }
    String::String(v311, "MinigunDude");
    if ( SHIDWORD(v371) < 1 )
    {
LABEL_427:
      LODWORD(v223) = -1;
    }
    else
    {
      v222 = 0;
      v223 = 0;
      while ( !String::equals(v370 + v222, v311) )
      {
        ++v223;
        v222 += 16;
        if ( v223 >= SHIDWORD(v371) )
          goto LABEL_427;
      }
    }
    String::~String(v311);
    if ( (v223 & 0x80000000) == 0 )
    {
      String::String(v310, "pam");
      v225 = v372;
      for ( i6 = v373; v225 != i6; ++v225 )
      {
        v226 = (*v225 + 104);
        if ( Scene::getMeshCount(v226) >= 1 )
        {
          v227 = 0;
          do
          {
            v228 = Scene::getMeshId(v226, v227);
            if ( String::equals(v228, v310) )
              Scene::setMeshVisibility(v226, v228, 0, 0);
            ++v227;
          }
          while ( v227 < Scene::getMeshCount(v226) );
        }
      }
      String::~String(v310);
      String::String(v309, "pam_Z");
      v230 = v372;
      for ( i7 = v373; v230 != i7; ++v230 )
      {
        v231 = (*v230 + 104);
        if ( Scene::getMeshCount(v231) >= 1 )
        {
          v232 = 0;
          do
          {
            v233 = Scene::getMeshId(v231, v232);
            if ( String::startsWith(v233, v309) )
              Scene::setMeshVisibility(v231, v233, 0, 0);
            ++v232;
          }
          while ( v232 < Scene::getMeshCount(v231) );
        }
      }
      String::~String(v309);
    }
    String::String(v308, "Controller");
    if ( SHIDWORD(v371) < 1 )
    {
LABEL_450:
      LODWORD(v235) = -1;
    }
    else
    {
      v234 = 0;
      v235 = 0;
      while ( !String::equals(v370 + v234, v308) )
      {
        ++v235;
        v234 += 16;
        if ( v235 >= SHIDWORD(v371) )
          goto LABEL_450;
      }
    }
    String::~String(v308);
    if ( (v235 & 0x80000000) == 0 )
    {
      String::String(v307, "nani");
      v237 = v372;
      for ( i8 = v373; v237 != i8; ++v237 )
      {
        v238 = (*v237 + 104);
        if ( Scene::getMeshCount(v238) >= 1 )
        {
          v239 = 0;
          do
          {
            v240 = Scene::getMeshId(v238, v239);
            if ( String::equals(v240, v307) )
              Scene::setMeshVisibility(v238, v240, 0, 0);
            ++v239;
          }
          while ( v239 < Scene::getMeshCount(v238) );
        }
      }
      String::~String(v307);
    }
  }
  if ( String::equals(v378, "sc3d/bgr_starr_force_ground.scw") )
  {
    String::String(v306, "Ruffs");
    if ( SHIDWORD(v371) < 1 )
    {
LABEL_466:
      LODWORD(v242) = -1;
    }
    else
    {
      v241 = 0;
      v242 = 0;
      while ( !String::equals(v370 + v241, v306) )
      {
        ++v242;
        v241 += 16;
        if ( v242 >= SHIDWORD(v371) )
          goto LABEL_466;
      }
    }
    String::~String(v306);
    if ( (v242 & 0x80000000) == 0 )
    {
      String::String(v305, "ruffs_");
      v244 = v372;
      for ( i9 = v373; v244 != i9; ++v244 )
      {
        v245 = (*v244 + 104);
        if ( Scene::getMeshCount(v245) >= 1 )
        {
          v246 = 0;
          do
          {
            v247 = Scene::getMeshId(v245, v246);
            if ( String::startsWith(v247, v305) )
              Scene::setMeshVisibility(v245, v247, 0, 0);
            ++v246;
          }
          while ( v246 < Scene::getMeshCount(v245) );
        }
      }
      String::~String(v305);
    }
  }
  if ( String::equals(v378, "sc3d/bgr_action_show_ground.scw") )
  {
    String::String(v304, "ElectroSniper");
    if ( SHIDWORD(v371) < 1 )
    {
LABEL_482:
      LODWORD(v249) = -1;
    }
    else
    {
      v248 = 0;
      v249 = 0;
      while ( !String::equals(v370 + v248, v304) )
      {
        ++v249;
        v248 += 16;
        if ( v249 >= SHIDWORD(v371) )
          goto LABEL_482;
      }
    }
    String::~String(v304);
    if ( (v249 & 0x80000000) == 0 )
    {
      String::String(v303, "belle_stuff");
      v251 = v372;
      for ( i10 = v373; v251 != i10; ++v251 )
      {
        v252 = (*v251 + 104);
        if ( Scene::getMeshCount(v252) >= 1 )
        {
          v253 = 0;
          do
          {
            v254 = Scene::getMeshId(v252, v253);
            if ( String::equals(v254, v303) )
              Scene::setMeshVisibility(v252, v254, 0, 0);
            ++v253;
          }
          while ( v253 < Scene::getMeshCount(v252) );
        }
      }
      String::~String(v303);
    }
  }
  if ( String::equals(v378, "sc3d/bgr_waterpark_ground.scw") )
  {
    String::String(v302, "RopeDude");
    if ( SHIDWORD(v371) < 1 )
    {
LABEL_498:
      LODWORD(v256) = -1;
    }
    else
    {
      v255 = 0;
      v256 = 0;
      while ( !String::equals(v370 + v255, v302) )
      {
        ++v256;
        v255 += 16;
        if ( v256 >= SHIDWORD(v371) )
          goto LABEL_498;
      }
    }
    String::~String(v302);
    if ( (v256 & 0x80000000) == 0 )
    {
      String::String(v301, "buzz");
      v258 = v372;
      for ( i11 = v373; v258 != i11; ++v258 )
      {
        v259 = (*v258 + 104);
        if ( Scene::getMeshCount(v259) >= 1 )
        {
          v260 = 0;
          do
          {
            v261 = Scene::getMeshId(v259, v260);
            if ( String::equals(v261, v301) )
              Scene::setMeshVisibility(v259, v261, 0, 0);
            ++v260;
          }
          while ( v260 < Scene::getMeshCount(v259) );
        }
      }
      String::~String(v301);
    }
    if ( v286 >= 3 )
    {
      RenderSystem::addCharacterToNode(a1, &v372, "character_stu", "Roller", "RollerPunk", 0, 16);
      RenderSystem::addCharacterToNode(a1, &v372, "character_stu", "StuDrums", "StuDrums", 0, 16);
      RenderSystem::addCharacterToNode(a1, &v372, "character_buzz", "RopeDude", "RopeDudePunk", 0, 16);
      RenderSystem::addCharacterToNode(a1, &v372, "character_poco", "DeadMariachi", "DeadMariachiPunk", 0, 16);
    }
  }
  if ( (String::contains(v378, "sc3d/bgr_bb_arena_ground.scw") & 1) != 0
    && BattleMode::getInstance()
    && *(*(BattleMode::getInstance() + 48) + 308LL) == 23 )
  {
    String::String(v300, "red_goal");
    v263 = v372;
    for ( i12 = v373; v263 != i12; ++v263 )
    {
      v264 = (*v263 + 104);
      if ( Scene::getMeshCount(v264) >= 1 )
      {
        v265 = 0;
        do
        {
          v266 = Scene::getMeshId(v264, v265);
          if ( String::equals(v266, v300) )
            Scene::setMeshVisibility(v264, v266, 0, 0);
          ++v265;
        }
        while ( v265 < Scene::getMeshCount(v264) );
      }
    }
    String::~String(v300);
    String::String(v299, "red_goal_net");
    v268 = v372;
    for ( i13 = v373; v268 != i13; ++v268 )
    {
      v269 = (*v268 + 104);
      if ( Scene::getMeshCount(v269) >= 1 )
      {
        v270 = 0;
        do
        {
          v271 = Scene::getMeshId(v269, v270);
          if ( String::equals(v271, v299) )
            Scene::setMeshVisibility(v269, v271, 0, 0);
          ++v270;
        }
        while ( v270 < Scene::getMeshCount(v269) );
      }
    }
    String::~String(v299);
    String::String(v298, "blue_goal");
    v273 = v372;
    for ( i14 = v373; v273 != i14; ++v273 )
    {
      v274 = (*v273 + 104);
      if ( Scene::getMeshCount(v274) >= 1 )
      {
        v275 = 0;
        do
        {
          v276 = Scene::getMeshId(v274, v275);
          if ( String::equals(v276, v298) )
            Scene::setMeshVisibility(v274, v276, 0, 0);
          ++v275;
        }
        while ( v275 < Scene::getMeshCount(v274) );
      }
    }
    String::~String(v298);
    String::String(v297, "blue_goal_net");
    v278 = v372;
    for ( i15 = v373; v278 != i15; ++v278 )
    {
      v279 = (*v278 + 104);
      if ( Scene::getMeshCount(v279) >= 1 )
      {
        v280 = 0;
        do
        {
          v281 = Scene::getMeshId(v279, v280);
          if ( String::equals(v281, v297) )
            Scene::setMeshVisibility(v279, v281, 0, 0);
          ++v280;
        }
        while ( v280 < Scene::getMeshCount(v279) );
      }
    }
    String::~String(v297);
  }
  if ( v21 != v22 )
    EnvironmentRenderer::finishEnvironmentSetup(*(a1 + 104));
  RenderSystem::updateLaserBallScore(a1);
  if ( v370 )
  {
    v283 = (v370 - 8);
    v282 = *(v370 - 8);
    if ( v282 )
    {
      v284 = 16 * v282;
      v285 = v370 - 16;
      do
      {
        String::~String(v285 + v284);
        v284 -= 16;
      }
      while ( v284 );
    }
    ___ZdaPv(v283);
  }
  if ( v372 )
  {
    v373 = v372;
    ___ZdlPv(v372);
  }
  if ( v21 )
  {
    v289 = v21;
    ___ZdlPv(v21);
  }
  if ( v19 )
  {
    v292 = v19;
    ___ZdlPv(v19);
  }
  if ( v17 )
  {
    v295 = v17;
    ___ZdlPv(v17);
  }
  String::~String(v378);
}
// 24CF04: variable 'v2' is possibly undefined
// 24CF04: variable 'v3' is possibly undefined
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;
// 11F7A60: using guessed type int BattleMode::sm_chronosWaterparkBandStage;
// 11F7C50: using guessed type int BattleMode::sm_chronosBattleThemeModifier;

//----- (0000000000265A6C) ----------------------------------------------------
float __fastcall RenderSystem::getShakeY(__int64 a1)
{
  return *(a1 + 120);
}

//----- (000000000026BD4C) ----------------------------------------------------
__int64 __fastcall RenderSystem::getShadowRenderer(__int64 a1)
{
  return *(a1 + 96);
}

//----- (0000000000279340) ----------------------------------------------------
__int64 __fastcall RenderSystem::getUpTilesVisible(__int64 a1)
{
  __int64 Instance; // x0
  __int64 TileMap; // x0
  __int64 v4; // x0
  int VisibilityRadiusLogicYUp; // w0
  int v6; // w19

  if ( BattleMode::getInstance() )
  {
    Instance = BattleMode::getInstance();
    TileMap = LogicBattleModeClient::getTileMap(*(Instance + 48));
  }
  else
  {
    TileMap = MapEditorMode::getInstance();
    if ( TileMap )
    {
      v4 = MapEditorMode::getInstance();
      TileMap = LogicMapEditorMode::getTileMap(*(v4 + 48));
    }
  }
  VisibilityRadiusLogicYUp = LogicTileMap::getVisibilityRadiusLogicYUp(
                               TileMap,
                               *(a1 + 220),
                               CombatHUD::s_mirrorPlayfield);
  v6 = LogicTileMap::logicToTile(VisibilityRadiusLogicYUp);
  BattleScreen::getInstance();
  if ( !BattleScreen::isTallScreen() )
    return (v6 + 1);
  if ( CombatHUD::s_mirrorPlayfield )
    return (v6 + 3);
  return (v6 + 5);
}
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (000000000027F9FC) ----------------------------------------------------
__int64 __fastcall RenderSystem::isPaused(__int64 a1)
{
  return *(a1 + 160);
}

//----- (00000000002AB1D0) ----------------------------------------------------
__int64 __fastcall RenderSystem::startEffectManagerUpdate(__int64 a1, float a2)
{
  _QWORD *v4; // x0
  __int64 Instance; // x20
  __int64 v6; // x0
  __int128 v7; // q0
  __int64 v8; // x21
  __int64 v9; // x22
  __int64 v10; // x8
  __int64 v11; // x9
  std::__shared_weak_count *v12; // x21
  __int64 (__fastcall ***v13)(); // x0
  unsigned __int64 *v14; // x24
  void (*v15)(void); // x8
  __int64 v16; // x8
  unsigned __int64 v17; // x8
  std::__shared_weak_count *v18; // x20
  unsigned __int64 *v19; // x8
  unsigned __int64 v20; // x9
  unsigned __int64 v21; // x8
  __int64 *v22; // x8
  __int64 v23; // x9
  __int64 v25; // [xsp+0h] [xbp-B0h] BYREF
  __int64 v26; // [xsp+8h] [xbp-A8h] BYREF
  unsigned __int64 *v27; // [xsp+10h] [xbp-A0h]
  __int64 v28; // [xsp+18h] [xbp-98h] BYREF
  __int64 v29; // [xsp+20h] [xbp-90h] BYREF
  __int64 v30; // [xsp+28h] [xbp-88h] BYREF
  __int64 (__fastcall **v31)(); // [xsp+30h] [xbp-80h] BYREF
  __int128 v32; // [xsp+38h] [xbp-78h]
  __int64 (__fastcall ***v33)(); // [xsp+50h] [xbp-60h]
  __int64 v34; // [xsp+68h] [xbp-48h]

  v34 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 248);
  if ( *v4 )
    ___ZNSt6__ndk16futureIvE3getEv(v4);
  Instance = scWorkerPool::getInstance();
  v6 = ___Znwm(0x60u);
  *&v32 = a1;
  *(&v32 + 1) = LODWORD(a2);
  v7 = v32;
  *(v6 + 16) = 0;
  *(v6 + 24) = 0;
  *v6 = off_D7A6A8;
  *(v6 + 8) = 0;
  *(v6 + 32) = off_D735A8;
  v8 = v6 + 80;
  v9 = v6;
  *(v6 + 64) = v6 + 32;
  *(v6 + 40) = v7;
  v33 = &v31;
  v31 = off_D735A8;
  ___ZNSt6__ndk17promiseIvEC1Ev(v6 + 80);
  *(v9 + 88) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v28, v8);
  v10 = *(v9 + 88);
  v11 = v28;
  v28 = 0;
  v29 = v10;
  *(v9 + 88) = v11;
  ___ZNSt6__ndk16futureIvED1Ev(&v29);
  ___ZNSt6__ndk16futureIvED1Ev(&v28);
  v12 = ___Znwm(0x20u);
  v13 = v33;
  *(v12 + 1) = 0;
  v14 = (v12 + 8);
  *(v12 + 2) = 0;
  *(v12 + 3) = v9;
  *v12 = &off_D78828;
  if ( &v31 == v13 )
  {
    v15 = (*v13)[4];
    goto LABEL_7;
  }
  if ( v13 )
  {
    v15 = (*v13)[5];
LABEL_7:
    v15();
  }
  v16 = *(v9 + 88);
  *(v9 + 88) = 0;
  v27 = v12;
  v25 = v16;
  v26 = v9;
  do
    v17 = __ldxr(v14);
  while ( __stxr(v17 + 1, v14) );
  scWorkerPool::insertTask(Instance, &v26);
  v18 = v27;
  if ( v27 )
  {
    v19 = v27 + 1;
    do
      v20 = __ldaxr(v19);
    while ( __stlxr(v20 - 1, v19) );
    if ( !v20 )
    {
      (*(*v18 + 16LL))(v18);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v18);
    }
  }
  do
    v21 = __ldaxr(v14);
  while ( __stlxr(v21 - 1, v14) );
  if ( !v21 )
  {
    (*(*v12 + 16LL))(v12);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v12);
  }
  v22 = *(a1 + 248);
  v23 = v25;
  v25 = 0;
  v30 = *v22;
  *v22 = v23;
  ___ZNSt6__ndk16futureIvED1Ev(&v30);
  return ___ZNSt6__ndk16futureIvED1Ev(&v25);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D735A8: using guessed type __int64 (__fastcall *off_D735A8[9])();
// D78828: using guessed type _UNKNOWN *off_D78828;
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();

//----- (00000000002B0C34) ----------------------------------------------------
void __fastcall RenderSystem::addGameObjectSprite(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  _QWORD *v8; // x0

  if ( a3 >= 7 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1237);
  v8 = *(a1 + 104);
  if ( v8 )
    EnvironmentRenderer::addGameObjectSprite(v8, a2, a3, a4 & 1);
}

//----- (00000000002BD354) ----------------------------------------------------
__int64 __fastcall RenderSystem::startShake(__int64 result, float a2)
{
  if ( *(result + 112) < a2 )
    *(result + 112) = a2;
  return result;
}

//----- (00000000002C5E10) ----------------------------------------------------
__int64 __fastcall RenderSystem::getEffectManager(__int64 a1)
{
  return *(a1 + 128);
}

//----- (00000000002DE0C0) ----------------------------------------------------
__int64 __fastcall RenderSystem::activateHitAnimation(__int64 a1, int a2, int a3, char a4, char a5)
{
  __int64 v5; // x0
  float v6; // s0
  int v7; // w3

  v5 = *(a1 + 104);
  v6 = 0.26667;
  if ( (a4 & 1) != 0 )
    v6 = 0.73333;
  if ( (a5 & 1) != 0 )
    v7 = 3;
  else
    v7 = 1;
  if ( (a5 & 1) != 0 )
    v6 = 1.2667;
  return EnvironmentRenderer::activateTileAnimation(v5, a2, a3, v7, v6);
}

//----- (00000000002E1D40) ----------------------------------------------------
void __fastcall RenderSystem::replaceTile(__int64 a1, __int64 a2, int a3, int a4)
{
  int v8; // w8
  __int64 Sprite3DForTile; // x0
  __int64 v10; // x22
  __int64 Instance; // x0
  float v12; // s8
  _BOOL4 v13; // w23
  __int64 v14; // x0
  long double v15; // q1
  long double v16; // q2
  long double v17; // q0
  int TotalFrames; // w0
  int v19; // w8
  char v20[4]; // [xsp+8h] [xbp-58h] BYREF
  float v21; // [xsp+Ch] [xbp-54h] BYREF
  int v22; // [xsp+10h] [xbp-50h] BYREF
  int v23; // [xsp+14h] [xbp-4Ch] BYREF
  __int64 v24; // [xsp+18h] [xbp-48h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *LogicTileData::getBaseExportName(a2) )
  {
    v8 = CombatHUD::s_mirrorPlayfield ? 180 : 0;
    v21 = 0.5;
    v22 = 3;
    v23 = v8;
    v20[0] = 1;
    Sprite3DForTile = RenderSystem::getSprite3DForTile(a1, a2, a3, a4, &v23, &v22, &v21, v20);
    if ( Sprite3DForTile )
    {
      v10 = Sprite3DForTile;
      Instance = MapEditorMode::getInstance();
      v12 = v21;
      v13 = Instance == 0 || v21 <= 0.5;
      EnvironmentRenderer::removeTile(*(a1 + 104), a3, a4);
      EnvironmentRenderer::addTile(*(a1 + 104), v10, a3, a4, v22, v23, v12, v13, v20[0]);
      if ( *(v10 + 172) )
      {
        v14 = MapEditorMode::getInstance();
        LODWORD(v17) = 0;
        if ( !v14 )
        {
          TotalFrames = Sprite3D::getTotalFrames(v10);
          if ( TotalFrames >= 0 )
            v19 = TotalFrames;
          else
            v19 = TotalFrames + 1;
          *&v17 = (v19 >> 1);
        }
        EnvironmentRenderer::freezeTileShadow(*(a1 + 104), a3, a4, v17, v15, v16);
      }
    }
  }
}
// 2E1E74: variable 'v17' is possibly undefined
// 2E1E74: variable 'v15' is possibly undefined
// 2E1E74: variable 'v16' is possibly undefined
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (00000000002E6EB8) ----------------------------------------------------
bool __fastcall RenderSystem::isSameTileType(__int64 a1, __int64 a2, int a3, int a4, bool a5, char a6)
{
  int v6; // w8
  int v9; // w20
  __int64 Instance; // x22
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 OriginalTileData; // x0
  __int64 v14; // x0
  __int64 TileMap; // x0
  __int64 v16; // x0

  if ( (a3 & 0x80000000) == 0 && (a4 & 0x80000000) == 0 )
  {
    v6 = *(a1 + 152);
    if ( v6 > a3 && *(a1 + 156) > a4 )
    {
      v9 = a3 + v6 * a4;
      Instance = BattleMode::getInstance();
      v11 = BattleMode::getInstance();
      if ( Instance )
      {
        v12 = *(v11 + 48);
        if ( (a6 & 1) != 0 )
          OriginalTileData = LogicBattleModeClient::getOriginalTileData(v12, v9);
        else
          OriginalTileData = LogicBattleModeClient::getTileData(v12, v9);
      }
      else
      {
        if ( v11 )
        {
          v14 = BattleMode::getInstance();
          TileMap = LogicBattleModeClient::getTileMap(*(v14 + 48));
        }
        else
        {
          TileMap = MapEditorMode::getInstance();
          if ( TileMap )
          {
            v16 = MapEditorMode::getInstance();
            TileMap = LogicMapEditorMode::getTileMap(*(v16 + 48));
          }
        }
        OriginalTileData = *LogicTileMap::getTile(TileMap, v9);
      }
      return OriginalTileData == a2;
    }
  }
  return a5;
}

//----- (0000000000453BD4) ----------------------------------------------------
__int64 __fastcall RenderSystem::touchReleased(__int64 a1, float *a2)
{
  __int64 Instance; // x0
  __int64 v5; // x0

  if ( BattleScreen::getInstance() )
  {
    Instance = BattleScreen::getInstance();
    if ( (BattleScreen::handleTouchReleased(Instance, a2) & 1) != 0 )
      return 1;
  }
  if ( MapEditorScreen::getInstance()
    && (v5 = MapEditorScreen::getInstance(), (MapEditorScreen::handleTouchReleased(v5, a2) & 1) != 0) )
  {
    return 1;
  }
  else
  {
    return Sprite::touchReleased(a1, a2);
  }
}

//----- (000000000045AC18) ----------------------------------------------------
void __fastcall RenderSystem::addCharacterToNode(
        __int64 a1,
        __int64 **a2,
        char *a3,
        char *a4,
        char *a5,
        char *a6,
        int a7)
{
  __int64 *v7; // x20
  __int64 *v8; // x28
  _DWORD *v14; // x27
  __int64 v15; // t1
  __int64 v16; // x23
  __int64 Node; // x23
  _QWORD *CharacterByName; // x24
  _QWORD *SkinByName; // x21
  _QWORD *v20; // x0
  long double v21; // q0
  long double v22; // q1
  long double v23; // q2
  __int64 v24; // x21
  float *v25; // x0
  float *v31; // x0
  float *v32; // x0
  float *v33; // x0
  float *v34; // x0
  _QWORD *EffectByName; // x20
  __int64 v36; // x0
  __int64 v38; // [xsp+20h] [xbp-260h] BYREF
  int v39; // [xsp+28h] [xbp-258h]
  _BYTE v40[16]; // [xsp+30h] [xbp-250h] BYREF
  _BYTE v41[64]; // [xsp+40h] [xbp-240h] BYREF
  _BYTE v42[64]; // [xsp+80h] [xbp-200h] BYREF
  _BYTE v43[64]; // [xsp+C0h] [xbp-1C0h] BYREF
  _BYTE v44[64]; // [xsp+100h] [xbp-180h] BYREF
  _BYTE v45[64]; // [xsp+140h] [xbp-140h] BYREF
  float32x4_t v46[4]; // [xsp+180h] [xbp-100h] BYREF
  _BYTE v47[16]; // [xsp+1C8h] [xbp-B8h] BYREF
  _BYTE v48[16]; // [xsp+1D8h] [xbp-A8h] BYREF
  _BYTE v49[16]; // [xsp+1E8h] [xbp-98h] BYREF
  _BYTE v50[12]; // [xsp+1F8h] [xbp-88h] BYREF
  float v51; // [xsp+204h] [xbp-7Ch] BYREF
  float v52; // [xsp+214h] [xbp-6Ch] BYREF
  __int64 v53; // [xsp+220h] [xbp-60h]

  v53 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = *a2;
  v7 = a2[1];
  if ( *a2 != v7 )
  {
    while ( 1 )
    {
      v15 = *v8++;
      v14 = v15;
      v16 = *(v15 + 96);
      String::String(v49, a3);
      Node = SCWFile::findNode(v16, v49);
      String::~String(v49);
      if ( Node )
        break;
      if ( v7 == v8 )
        return;
    }
    String::String(v48, a4);
    CharacterByName = LogicDataTables::getCharacterByName(v48, 0);
    String::~String(v48);
    String::String(v47, a5);
    SkinByName = LogicDataTables::getSkinByName(v47, 0);
    String::~String(v47);
    v20 = EnvironmentRenderer::addCharacter(*(a1 + 104), CharacterByName, SkinByName, 0, 0);
    v24 = v20;
    if ( (a7 & 0x80000000) == 0 )
    {
      LODWORD(v21) = 0;
      SceneCharacter::setDefaultAnimation(v20, a7, v21);
    }
    LODWORD(v21) = v14[69];
    LODWORD(v22) = v14[70];
    LODWORD(v23) = v14[71];
    Node::getTransformation(Node, 0, v50, v21, v22, v23);
    v46[0] = ZN9xMatrix448identityE;
    v46[1] = xmmword_BA4EC4;
    v46[2] = xmmword_BA4ED4;
    v46[3] = xmmword_BA4EE4;
    if ( CombatHUD::s_mirrorPlayfield )
    {
      xMatrix44::createTranslation(v45, (300 * *(a1 + 152)), -(300 * *(a1 + 156)), 0.0);
      v25 = xMatrix44::operator float *(v45);
      xMatrix44::operator*=(v46, v25);
      __asm { FMOV            V0.2S, #-1.0 }
      v39 = 1065353216;
      v38 = _D0;
      xMatrix44::createScaling(&v38, v44);
      v31 = xMatrix44::operator float *(v44);
      xMatrix44::operator*=(v46, v31);
    }
    xMatrix44::createScaling(v43, 300.0);
    v32 = xMatrix44::operator float *(v43);
    xMatrix44::operator*=(v46, v32);
    xMatrix44::createTRS(v50, &v51, &v52, v42);
    v33 = xMatrix44::operator float *(v42);
    xMatrix44::operator*=(v46, v33);
    xMatrix44::createScaling(v41, 0.0033333);
    v34 = xMatrix44::operator float *(v41);
    xMatrix44::operator*=(v46, v34);
    sc3dWorldObject::setModelTransform(*(v24 + 40), v46);
    FaceTexture::preRender(*(v24 + 56));
    if ( a6 )
    {
      String::String(v40, a6);
      EffectByName = LogicDataTables::getEffectByName(v40, 0);
      String::~String(v40);
      if ( EffectByName )
      {
        v36 = EffectManager::addEffect(*(a1 + 128), EffectByName, 0, 0, 0, 0, 1, v24, 0, 0);
        (*(*v36 + 80LL))(v36, (*(*(v24 + 40) + 240LL) + (*(*(v24 + 40) + 236LL) + *(*(v24 + 40) + 244LL))) * 0.33333);
      }
    }
  }
}
// 45AD18: variable 'v21' is possibly undefined
// 45AD38: variable 'v22' is possibly undefined
// 45AD38: variable 'v23' is possibly undefined
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (000000000047FCE0) ----------------------------------------------------
float __fastcall RenderSystem::getShakeX(__int64 a1)
{
  return *(a1 + 116);
}

//----- (00000000004FF5B8) ----------------------------------------------------
void __fastcall RenderSystem::~RenderSystem(void *a1)
{
  RenderSystem::~RenderSystem(a1);
  ___ZdlPv(a1);
}

//----- (0000000000516FA0) ----------------------------------------------------
__int64 __fastcall RenderSystem::processFence2(
        __int64 result,
        __int64 a2,
        int a3,
        int a4,
        unsigned int a5,
        int a6,
        unsigned int a7)
{
  __int64 v12; // x21
  __int64 *v13; // x1
  __int64 v14; // x0
  __int64 v15; // x22
  _UNKNOWN **v16; // x26
  unsigned int v17; // w28
  signed int v18; // w24
  _UNKNOWN **v19; // x8
  _DWORD *v20; // x9
  int v21; // w10
  int v22; // w9
  __int64 **v23; // x27
  int v24; // w8
  int v25; // w8
  __int64 *v26; // x25
  __int64 v27; // x0
  int v28; // w8
  int v29; // w8
  int v30; // w9
  __int64 v31; // [xsp+0h] [xbp-60h]

  v12 = result;
  v31 = result;
  while ( 1 )
  {
    v15 = a2;
    v16 = off_11FFA58;
    v17 = a4;
    v18 = a3;
    if ( off_11FFA58 )
      break;
    v16 = &off_11FFA58;
    v23 = &off_11FFA58;
    v14 = v12;
LABEL_28:
    v26 = *v23;
    if ( !*v23 )
    {
LABEL_31:
      v27 = ___Znwm(0x28u);
      *(v27 + 36) = 0;
      *v27 = 0;
      *(v27 + 8) = 0;
      *(v27 + 16) = v16;
      *(v27 + 28) = v18 | (v17 << 32);
      *v23 = v27;
      v26 = v27;
      if ( *s_fenceTiles )
      {
        s_fenceTiles = *s_fenceTiles;
        v13 = *v23;
      }
      else
      {
        v13 = v27;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(off_11FFA58, v13);
      v14 = v12;
      ++qword_11FFA60;
    }
    a3 = a5 + v18;
    *(v26 + 9) = a7;
    a4 = a6 + v17;
    a2 = v15;
    result = RenderSystem::isSameTileType(v14, v15, a5 + v18, a6 + v17, 0, 0);
    if ( !result )
    {
      a3 = v18 - a6;
      a4 = a5 + v17;
      if ( RenderSystem::isSameTileType(v12, v15, v18 - a6, a5 + v17, 0, 0) )
      {
        a6 = -a6;
        v28 = 1;
      }
      else
      {
        a3 = a6 + v18;
        a4 = v17 - a5;
        result = RenderSystem::isSameTileType(v31, v15, a6 + v18, v17 - a5, 0, 0);
        if ( !result )
          return result;
        a5 = -a5;
        v28 = 3;
        a2 = v15;
      }
      result = a5;
      a5 = a6;
      a6 = result;
      v29 = a7 + v28;
      v30 = v29 + 3;
      if ( v29 >= 0 )
        v30 = v29;
      a7 = v29 - (v30 & 0xFFFFFFFC);
    }
  }
  v19 = &off_11FFA58;
  v20 = off_11FFA58;
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v21 = v20[7];
        if ( v21 >= a3 )
          break;
        v20 = *(v20 + 1);
        if ( !v20 )
          goto LABEL_14;
      }
      if ( v21 > a3 || v20[8] >= a4 )
        break;
      v20 = *(v20 + 1);
      if ( !v20 )
        goto LABEL_14;
    }
    v19 = v20;
    v20 = *v20;
  }
  while ( v20 );
LABEL_14:
  if ( v19 == &off_11FFA58 || (v22 = *(v19 + 7), v22 > a3) || v22 >= a3 && *(v19 + 8) > a4 )
  {
    v23 = &off_11FFA58;
    v14 = v12;
    while ( 1 )
    {
      while ( 1 )
      {
        v24 = *(v16 + 7);
        if ( v24 > v18 )
          goto LABEL_22;
        if ( v24 >= v18 )
          break;
LABEL_25:
        v23 = (v16 + 1);
        if ( !v16[1] )
          goto LABEL_28;
        v16 = v16[1];
      }
      v25 = *(v16 + 8);
      if ( v25 <= a4 )
      {
        if ( v25 >= a4 )
          goto LABEL_28;
        goto LABEL_25;
      }
LABEL_22:
      if ( !*v16 )
      {
        v23 = v16;
        goto LABEL_31;
      }
      v23 = v16;
      v16 = *v16;
    }
  }
  return result;
}
// 11FFA50: using guessed type __int64 s_fenceTiles;
// 11FFA58: using guessed type _UNKNOWN *off_11FFA58;
// 11FFA60: using guessed type __int64 qword_11FFA60;

//----- (0000000000518084) ----------------------------------------------------
void __fastcall RenderSystem::destroyTileInstant(__int64 a1, int a2, int a3)
{
  __int64 Tile; // x0
  __int64 v7; // x22
  _QWORD *v8; // x22
  int v9; // w23
  void *MeshId; // x24
  bool v11; // w0
  _BYTE v12[16]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v13; // [xsp+18h] [xbp-48h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Tile = EnvironmentRenderer::getTile(*(a1 + 104), a2, a3);
  if ( Tile )
  {
    v7 = Tile;
    ColorTransform::setAlpha(Tile + 9, 1.0);
    v8 = (v7 + 104);
    String::String(v12, "_destroyed");
    if ( Scene::getMeshCount(v8) >= 1 )
    {
      v9 = 0;
      do
      {
        MeshId = Scene::getMeshId(v8, v9);
        v11 = String::endsWith(MeshId, v12);
        Scene::setMeshVisibility(v8, MeshId, v11, 0);
        ++v9;
      }
      while ( v9 < Scene::getMeshCount(v8) );
    }
    String::~String(v12);
    EnvironmentRenderer::setTileLayer(*(a1 + 104), a2, a3, 0);
  }
}

//----- (0000000000532E34) ----------------------------------------------------
__int64 RenderSystem::getTileMap()
{
  __int64 Instance; // x0
  __int64 result; // x0
  __int64 v2; // x0

  if ( BattleMode::getInstance() )
  {
    Instance = BattleMode::getInstance();
    return LogicBattleModeClient::getTileMap(*(Instance + 48));
  }
  else
  {
    result = MapEditorMode::getInstance();
    if ( result )
    {
      v2 = MapEditorMode::getInstance();
      return LogicMapEditorMode::getTileMap(*(v2 + 48));
    }
  }
  return result;
}

//----- (000000000053E230) ----------------------------------------------------
__int64 *__fastcall RenderSystem::refreshFence(__int64 a1, int a2, int a3)
{
  int v4[2]; // [xsp+0h] [xbp-20h] BYREF
  __int64 v5; // [xsp+8h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4[0] = a2;
  v4[1] = a3;
  return std::__tree<std::__value_type<std::pair<int,int>,int>,std::__map_value_compare<std::pair<int,int>,std::__value_type<std::pair<int,int>,int>,std::less<std::pair<int,int>>,true>,std::allocator<std::__value_type<std::pair<int,int>,int>>>::__erase_unique<std::pair<int,int>>(
           &s_fenceTiles,
           v4);
}
// 11FFA50: using guessed type __int64 s_fenceTiles;

//----- (000000000054DB5C) ----------------------------------------------------
__int64 __fastcall RenderSystem::screenToLogicClampToWorld(
        __int64 a1,
        signed int *a2,
        signed int *a3,
        float a4,
        float a5)
{
  int v8; // w11
  __int64 result; // x0
  _QWORD v10[2]; // [xsp+0h] [xbp-40h] BYREF

  v10[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v10[0] = 0;
  DisplayObject::globalToLocal(a1, v10 + 1, v10, a4, a5);
  *a2 = ((*(v10 + 1) * 300.0) / 48.0);
  *a3 = ((*v10 * 300.0) / 36.0);
  if ( CombatHUD::s_mirrorPlayfield )
  {
    v8 = *(a1 + 156);
    *a2 = 300 * *(a1 + 152) - *a2;
    *a3 = 300 * v8 - *a3;
  }
  *a2 = LogicMath::clamp(*a2, 1u, 300 * *(a1 + 152) - 2);
  result = LogicMath::clamp(*a3, 1u, 300 * *(a1 + 156) - 2);
  *a3 = result;
  return result;
}
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (000000000056134C) ----------------------------------------------------
__int64 __fastcall RenderSystem::touchPressed(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 v5; // x0

  if ( BattleScreen::getInstance() )
  {
    Instance = BattleScreen::getInstance();
    if ( (BattleScreen::handleTouchPressed(Instance, a2) & 1) != 0 )
      return 1;
  }
  if ( MapEditorScreen::getInstance()
    && (v5 = MapEditorScreen::getInstance(), (MapEditorScreen::handleTouchPressed(v5, a2) & 1) != 0) )
  {
    return 1;
  }
  else
  {
    return Sprite::touchPressed(a1, a2);
  }
}

//----- (0000000000587250) ----------------------------------------------------
__int64 __fastcall RenderSystem::render(float32x2_t *a1, float32x2_t *a2, unsigned __int8 *a3, int a4, long double a5)
{
  if ( a1[20].n64_u8[0] )
    *&a5 = 0.0;
  return Sprite::render(a1, a2, a3, a4, a5);
}

//----- (0000000000593300) ----------------------------------------------------
// Alternative name is '_ZN12RenderSystemD1Ev'
double __fastcall RenderSystem::~RenderSystem(__int64 a1)
{
  _QWORD *v1; // x20
  __int64 v3; // x0
  char **v4; // x20
  __int64 v5; // x0
  _QWORD *v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0
  void *v9; // x0

  v1 = *(a1 + 248);
  *a1 = off_D74298;
  if ( v1 )
  {
    if ( !*v1 || (___ZNSt6__ndk16futureIvE3getEv(v1), (v1 = *(a1 + 248)) != 0) )
    {
      ___ZNSt6__ndk16futureIvED1Ev(v1);
      ___ZdlPv(v1);
    }
  }
  v3 = *(a1 + 136);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 128);
  *(a1 + 136) = 0;
  if ( v4 )
  {
    EffectManager::~EffectManager(v4);
    ___ZdlPv(v4);
  }
  v6 = (a1 + 96);
  v5 = *(a1 + 96);
  *(a1 + 128) = 0;
  if ( v5 )
  {
    Sprite::removeAllChildren(v5);
    if ( *v6 )
      (*(**v6 + 8LL))(*v6);
    *v6 = 0;
  }
  v7 = *(a1 + 104);
  if ( v7 )
  {
    Sprite::removeAllChildren(v7);
    v8 = *(a1 + 104);
    if ( v8 )
      (*(*v8 + 8LL))(v8);
    *(a1 + 104) = 0;
  }
  *(a1 + 192) = 0;
  *(a1 + 200) = 0;
  *v6 = 0;
  *(a1 + 104) = 0;
  *(a1 + 120) = 0;
  *(a1 + 112) = 0;
  *(a1 + 160) = 0;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 204) = vdup_n_s32(0x437F0000u);
  v9 = *(a1 + 168);
  *(a1 + 216) = xmmword_B9A1F0;
  *(a1 + 212) = 1132396544;
  *(a1 + 232) = 0x4000000041200000LL;
  *(a1 + 240) = 0;
  *(a1 + 248) = 0;
  if ( v9 )
    ___ZdlPv(v9);
  return Sprite::~Sprite(a1);
}
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// B9A1F0: using guessed type __int128 xmmword_B9A1F0;
// D74298: using guessed type void (__fastcall *off_D74298[2])(RenderSystem *__hidden this);

//----- (0000000000598FCC) ----------------------------------------------------
_QWORD *__fastcall RenderSystem::finishEffectManagerUpdate(__int64 a1)
{
  _QWORD *result; // x0

  result = *(a1 + 248);
  if ( *result )
    return ___ZNSt6__ndk16futureIvE3getEv();
  return result;
}
// 17F130: using guessed type __int64 ___ZNSt6__ndk16futureIvE3getEv(void);

//----- (00000000005FDA84) ----------------------------------------------------
__int64 __fastcall RenderSystem::removeLayerSprites(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 result; // x0

  v2 = a1[17];
  if ( v2 )
    DisplayObject::removeFromParent(v2);
  v3 = a1[13];
  if ( v3 )
    DisplayObject::removeFromParent(v3);
  result = a1[12];
  if ( result )
    return DisplayObject::removeFromParent(result);
  return result;
}

//----- (0000000000610F50) ----------------------------------------------------
__int64 __fastcall RenderSystem::getRightTilesVisible(__int64 a1)
{
  __int64 Instance; // x0
  __int64 TileMap; // x0
  __int64 v4; // x0
  int VisibilityRadiusLogicXRight; // w0

  if ( BattleMode::getInstance() )
  {
    Instance = BattleMode::getInstance();
    TileMap = LogicBattleModeClient::getTileMap(*(Instance + 48));
  }
  else
  {
    TileMap = MapEditorMode::getInstance();
    if ( TileMap )
    {
      v4 = MapEditorMode::getInstance();
      TileMap = LogicMapEditorMode::getTileMap(*(v4 + 48));
    }
  }
  VisibilityRadiusLogicXRight = LogicTileMap::getVisibilityRadiusLogicXRight(TileMap, *(a1 + 216));
  return LogicTileMap::logicToTile(VisibilityRadiusLogicXRight) + 1;
}

//----- (000000000063205C) ----------------------------------------------------
__int64 __fastcall RenderSystem::getFirstFenceCornerDirection(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6)
{
  int v10; // w25
  int v11; // w27
  int v12; // w23
  int v13; // w26
  int v14; // w24
  _BOOL4 isSameTileType; // w0

  v10 = a6 + a3;
  v11 = a3 - a6;
  v12 = a5 + a3;
  v13 = a4 - a6;
  v14 = a6 + a4;
  do
  {
    isSameTileType = RenderSystem::isSameTileType(a1, a2, v12, v14, 0, 0);
    v10 += a5;
    v11 += a5;
    v12 += a5;
    v13 += a6;
    v14 += a6;
  }
  while ( isSameTileType );
  if ( RenderSystem::isSameTileType(a1, a2, v11 - a5, a5 + v13, 0, 0) )
    return 1;
  if ( RenderSystem::isSameTileType(a1, a2, v10 - a5, v13 - a5, 0, 0) )
    return 0xFFFFFFFFLL;
  return 0;
}

//----- (000000000063C040) ----------------------------------------------------
__int64 __fastcall RenderSystem::getEnvironmentRenderer(__int64 a1)
{
  return *(a1 + 104);
}

//----- (0000000000644368) ----------------------------------------------------
void __fastcall RenderSystem::addLayerSpritesOnTop(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x1
  __int64 v6; // x1
  __int64 v7; // x1

  v2 = a1[17];
  if ( v2 )
    DisplayObject::removeFromParent(v2);
  v3 = a1[13];
  if ( v3 )
    DisplayObject::removeFromParent(v3);
  v4 = a1[12];
  if ( v4 )
  {
    DisplayObject::removeFromParent(v4);
    v5 = a1[12];
    if ( v5 )
      Sprite::addChild(a1, v5);
  }
  v6 = a1[13];
  if ( v6 )
    Sprite::addChild(a1, v6);
  v7 = a1[17];
  if ( v7 )
    Sprite::addChild(a1, v7);
}

//----- (00000000006A418C) ----------------------------------------------------
__int64 __fastcall RenderSystem::getRoadTile(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, _DWORD *a6)
{
  _BOOL4 isSameTileType; // w25
  int v13; // w25
  int v14; // w25
  __int64 result; // x0
  int v16; // w8
  int v17; // w21

  isSameTileType = RenderSystem::isSameTileType(a1, a2, a3 - 1, a4, 0, 1);
  v13 = 4 * RenderSystem::isSameTileType(a1, a2, a3, a4 - 1, 0, 1) + 8 * isSameTileType;
  v14 = v13 + 2 * RenderSystem::isSameTileType(a1, a2, a3 + 1, a4, 0, 1);
  result = RenderSystem::isSameTileType(a1, a2, a3, a4 + 1, 0, 1);
  v16 = v14 + result;
  if ( (v14 + result) <= 0xF )
  {
    v17 = switch_table__ZN12RenderSystem11getRoadTileEPK13LogicTileDataiiR6StringRi_187_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1281[v16];
    result = String::operator=(
               a5,
               switch_table__ZN12RenderSystem11getRoadTileEPK13LogicTileDataiiR6StringRi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1280[v16]);
    *a6 = v17;
  }
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D6F5A8: using guessed type char *switch_table__ZN12RenderSystem11getRoadTileEPK13LogicTileDataiiR6StringRi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1280[16];
// 105BB30: using guessed type _DWORD switch_table__ZN12RenderSystem11getRoadTileEPK13LogicTileDataiiR6StringRi_187_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1281[16];

//----- (00000000006A8DBC) ----------------------------------------------------
void __fastcall RenderSystem::screenToLogic(__int64 a1, _DWORD *a2, _DWORD *a3, float a4, float a5)
{
  int v8; // w11
  _QWORD v9[2]; // [xsp+0h] [xbp-30h] BYREF

  v9[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v9[0] = 0;
  DisplayObject::globalToLocal(a1, v9 + 1, v9, a4, a5);
  *a2 = ((*(v9 + 1) * 300.0) / 48.0);
  *a3 = ((*v9 * 300.0) / 36.0);
  if ( CombatHUD::s_mirrorPlayfield )
  {
    v8 = *(a1 + 156);
    *a2 = 300 * *(a1 + 152) - *a2;
    *a3 = 300 * v8 - *a3;
  }
}
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (00000000006D9178) ----------------------------------------------------
__int64 __fastcall RenderSystem::getDownTilesVisible(__int64 a1)
{
  __int64 Instance; // x0
  __int64 TileMap; // x0
  __int64 v4; // x0
  int VisibilityRadiusLogicYDown; // w0
  int v6; // w19

  if ( BattleMode::getInstance() )
  {
    Instance = BattleMode::getInstance();
    TileMap = LogicBattleModeClient::getTileMap(*(Instance + 48));
  }
  else
  {
    TileMap = MapEditorMode::getInstance();
    if ( TileMap )
    {
      v4 = MapEditorMode::getInstance();
      TileMap = LogicMapEditorMode::getTileMap(*(v4 + 48));
    }
  }
  VisibilityRadiusLogicYDown = LogicTileMap::getVisibilityRadiusLogicYDown(
                                 TileMap,
                                 *(a1 + 220),
                                 CombatHUD::s_mirrorPlayfield);
  v6 = LogicTileMap::logicToTile(VisibilityRadiusLogicYDown);
  BattleScreen::getInstance();
  if ( !BattleScreen::isTallScreen() )
    return (v6 + 1);
  if ( CombatHUD::s_mirrorPlayfield )
    return (v6 + 5);
  return (v6 + 3);
}
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (00000000006DA958) ----------------------------------------------------
void __fastcall RenderSystem::setLocationTheme(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 LocationThemeData; // x0
  __int64 Instance; // x0
  __int64 TileMap; // x0
  __int64 v7; // x0
  __int64 v8; // x21
  unsigned int v9; // w0
  int v10; // w8
  int v11; // w10
  int v12; // w22
  int v13; // w9
  int v14; // w24
  unsigned __int64 v15; // x9
  unsigned __int64 v16; // x8
  unsigned __int64 v17; // x1
  unsigned __int64 v18; // x8
  __int64 v19; // x10
  __int64 v20; // x25
  int v21; // w8
  __int64 Sprite3DForTile; // x0
  __int64 v23; // x9
  char v25[4]; // [xsp+18h] [xbp-68h] BYREF
  float v26; // [xsp+1Ch] [xbp-64h] BYREF
  int v27; // [xsp+20h] [xbp-60h] BYREF
  int v28; // [xsp+24h] [xbp-5Ch] BYREF
  __int64 v29; // [xsp+28h] [xbp-58h]

  v29 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 )
    LocationThemeData = *(a2 + 88);
  else
    LocationThemeData = LogicBattlePlayerMap::getLocationThemeData(a3);
  *(a1 + 144) = LocationThemeData;
  if ( BattleMode::getInstance() )
  {
    Instance = BattleMode::getInstance();
    TileMap = LogicBattleModeClient::getTileMap(*(Instance + 48));
  }
  else
  {
    MapEditorMode::getInstance();
    v7 = MapEditorMode::getInstance();
    TileMap = LogicMapEditorMode::getTileMap(*(v7 + 48));
  }
  v8 = TileMap;
  *(a1 + 152) = *(TileMap + 144);
  v9 = __time(0);
  __srand(v9);
  RenderSystem::addLayerSpritesOnTop(a1);
  EnvironmentRenderer::init(*(a1 + 104), *(a1 + 152), *(a1 + 156));
  v10 = RenderSystem::TILEMAP_BORDER_TILES;
  v11 = *(a1 + 156);
  v12 = -RenderSystem::TILEMAP_BORDER_TILES;
  if ( RenderSystem::TILEMAP_BORDER_TILES + v11 > -RenderSystem::TILEMAP_BORDER_TILES )
  {
    v13 = *(a1 + 152);
    do
    {
      v14 = -v10;
      if ( v10 + v13 > -v10 )
      {
        do
        {
          v20 = *LogicTileMap::getTile(v8, v14 + v12 * v13);
          if ( *LogicTileData::getBaseExportName(v20) )
          {
            v21 = CombatHUD::s_mirrorPlayfield ? 180 : 0;
            v26 = 0.5;
            v27 = 3;
            v28 = v21;
            v25[0] = 1;
            Sprite3DForTile = RenderSystem::getSprite3DForTile(a1, v20, v14, v12, &v28, &v27, &v26, v25);
            if ( Sprite3DForTile )
              EnvironmentRenderer::addTile(*(a1 + 104), Sprite3DForTile, v14, v12, v27, v28, v26, 1, v25[0]);
          }
          v18 = *(a1 + 176);
          v23 = *(a1 + 184);
          if ( v18 == v23 << 6 )
          {
            if ( (v18 + 1) < 0 )
              __abort();
            if ( v18 <= 0x3FFFFFFFFFFFFFFELL )
            {
              v15 = v23 << 7;
              v16 = (v18 + 64) & 0xFFFFFFFFFFFFFFC0LL;
              if ( v15 >= v16 )
                v17 = v15;
              else
                v17 = v16;
            }
            else
            {
              v17 = 0x7FFFFFFFFFFFFFFFLL;
            }
            std::vector<bool>::reserve((a1 + 168), v17);
            v18 = *(a1 + 176);
          }
          v19 = *(a1 + 168);
          *(a1 + 176) = v18 + 1;
          ++v14;
          *(v19 + ((v18 >> 3) & 0x1FFFFFFFFFFFFFF8LL)) |= 1LL << v18;
          v13 = *(a1 + 152);
          v10 = RenderSystem::TILEMAP_BORDER_TILES;
        }
        while ( v14 < RenderSystem::TILEMAP_BORDER_TILES + v13 );
        v11 = *(a1 + 156);
      }
      ++v12;
    }
    while ( v12 < v10 + v11 );
  }
  std::__tree<std::__value_type<std::pair<int,int>,int>,std::__map_value_compare<std::pair<int,int>,std::__value_type<std::pair<int,int>,int>,std::less<std::pair<int,int>>,true>,std::allocator<std::__value_type<std::pair<int,int>,int>>>::destroy(
    &s_fenceTiles,
    off_11FFA58);
  s_fenceTiles = &off_11FFA58;
  qword_11FFA60 = 0;
  off_11FFA58 = 0;
  RenderSystem::initLocationThemeElements(a1, a2);
}
// 11EFE88: using guessed type int RenderSystem::TILEMAP_BORDER_TILES;
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;
// 11FFA50: using guessed type __int64 s_fenceTiles;
// 11FFA58: using guessed type _UNKNOWN *off_11FFA58;
// 11FFA60: using guessed type __int64 qword_11FFA60;

//----- (00000000006E5A1C) ----------------------------------------------------
__int64 __fastcall RenderSystem::touchMoved(__int64 a1, float *a2)
{
  __int64 Instance; // x0
  __int64 v4; // x0

  if ( BattleScreen::getInstance() )
  {
    Instance = BattleScreen::getInstance();
    if ( (BattleScreen::handleTouchMoved(Instance, a2) & 1) != 0 )
      return 1;
  }
  if ( MapEditorScreen::getInstance()
    && (v4 = MapEditorScreen::getInstance(), (MapEditorScreen::handleTouchMoved(v4, a2) & 1) != 0) )
  {
    return 1;
  }
  else
  {
    return Sprite::touchMoved();
  }
}

//----- (00000000006E9698) ----------------------------------------------------
__int64 __fastcall RenderSystem::update(__int64 a1, float a2)
{
  float v3; // s0
  float v5; // s0
  float v6; // s9
  int Rand; // w0
  float v8; // s2
  float v9; // s1
  __int64 result; // x0
  __int64 v11; // x20
  __int64 v12; // x21
  float cosx; // [xsp+18h] [xbp-18h] BYREF
  float sinx; // [xsp+1Ch] [xbp-14h] BYREF

  v3 = *(a1 + 236);
  *(a1 + 116) = 0;
  *(a1 + 120) = 0;
  *(a1 + 236) = v3 - a2;
  if ( a2 > 0.0 )
  {
    v5 = *(a1 + 112);
    if ( v5 > 0.0 )
    {
      v6 = (v5 * 0.5) * 36.0;
      Rand = GameMain::getRand(10000);
      __sincosf(Rand * 0.0006283, &sinx, &cosx);
      v8 = *(a1 + 112) - a2;
      v9 = sinx * v6;
      *(a1 + 116) = cosx * v6;
      *(a1 + 120) = v9;
      *(a1 + 112) = v8;
      if ( v8 <= 0.0 )
        *(a1 + 112) = 0;
    }
  }
  result = Sprite::getNumChildren(a1);
  if ( result >= 1 )
  {
    v11 = 0;
    v12 = result;
    do
      result = DisplayObject::setXY(*(*(a1 + 72) + 8 * v11++), *(a1 + 116), *(a1 + 120));
    while ( v12 != v11 );
  }
  return result;
}

//----- (0000000000719BFC) ----------------------------------------------------
__int64 __fastcall RenderSystem::setPaused(__int64 result, char a2)
{
  *(result + 160) = a2 & 1;
  return result;
}

//----- (000000000073EFC0) ----------------------------------------------------
void __fastcall RenderSystem::setEditorLocationTheme(__int64 a1, __int64 a2, char a3)
{
  __int64 Instance; // x0
  __int64 TileMap; // x0
  __int64 v6; // x0
  __int64 v7; // x21
  unsigned int v8; // w0
  int v9; // w8
  int v10; // w10
  int v11; // w23
  int v12; // w9
  int v13; // w26
  unsigned __int64 v14; // x9
  unsigned __int64 v15; // x8
  unsigned __int64 v16; // x1
  unsigned __int64 v17; // x8
  __int64 v18; // x10
  __int64 v19; // x27
  int v20; // w8
  __int64 Sprite3DForTile; // x0
  __int64 v22; // x1
  __int64 v23; // x0
  int v24; // w4
  float v25; // s1
  char v26; // w6
  float v27; // s0
  __int64 v28; // x5
  int v29; // w2
  int v30; // w3
  __int64 v31; // x27
  __int64 v32; // x9
  __int64 OpenTileData; // [xsp+10h] [xbp-A0h]
  char v35[4]; // [xsp+24h] [xbp-8Ch] BYREF
  int v36; // [xsp+28h] [xbp-88h] BYREF
  int v37; // [xsp+2Ch] [xbp-84h] BYREF
  _BYTE v38[20]; // [xsp+30h] [xbp-80h] BYREF
  int v39; // [xsp+44h] [xbp-6Ch] BYREF
  __int64 v40; // [xsp+48h] [xbp-68h]

  v40 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 144) = a2;
  if ( BattleMode::getInstance() )
  {
    Instance = BattleMode::getInstance();
    TileMap = LogicBattleModeClient::getTileMap(*(Instance + 48));
LABEL_5:
    v7 = TileMap;
    goto LABEL_6;
  }
  if ( MapEditorMode::getInstance() )
  {
    v6 = MapEditorMode::getInstance();
    TileMap = LogicMapEditorMode::getTileMap(*(v6 + 48));
    goto LABEL_5;
  }
  v7 = 0;
LABEL_6:
  OpenTileData = LogicDataTables::getOpenTileData();
  *(a1 + 152) = *(v7 + 144);
  v8 = __time(0);
  __srand(v8);
  RenderSystem::addLayerSpritesOnTop(a1);
  EnvironmentRenderer::init(*(a1 + 104), *(a1 + 152), *(a1 + 156));
  v9 = RenderSystem::TILEMAP_BORDER_TILES;
  v10 = *(a1 + 156);
  v11 = -RenderSystem::TILEMAP_BORDER_TILES;
  if ( RenderSystem::TILEMAP_BORDER_TILES + v10 > -RenderSystem::TILEMAP_BORDER_TILES )
  {
    v12 = *(a1 + 152);
    while ( 1 )
    {
      v13 = -v9;
      if ( v9 + v12 > -v9 )
        break;
LABEL_9:
      if ( ++v11 >= v9 + v10 )
        goto LABEL_33;
    }
    while ( 1 )
    {
      v19 = *LogicTileMap::getTile(v7, v13 + v11 * v12);
      v36 = 1056964608;
      v37 = 3;
      v35[0] = 1;
      if ( CombatHUD::s_mirrorPlayfield )
        v20 = 180;
      else
        v20 = 0;
      v39 = v20;
      MapEditorMode::getInstance();
      if ( *LogicTileData::getBaseExportName(v19) )
      {
        if ( *(MapEditorScreen::getInstance() + 440) == 11 && v19 == LogicDataTables::getBaseTileData() )
          goto LABEL_29;
        Sprite3DForTile = RenderSystem::getSprite3DForTile(a1, v19, v13, v11, &v39, &v37, &v36, v35);
        if ( !Sprite3DForTile )
          goto LABEL_29;
        v22 = Sprite3DForTile;
        v23 = *(a1 + 104);
        v24 = v37;
        v25 = *&v36;
        v26 = v35[0];
        v27 = v39;
        v28 = 1;
        v29 = v13;
        v30 = v11;
      }
      else
      {
        if ( v19 != OpenTileData || (a3 & 1) != 0 )
          goto LABEL_29;
        v31 = ___Znwm(0x120u);
        String::String(v38, "sc3d/grid_tile.scw");
        Sprite3D::Sprite3D(v31, v38, 0, 0, 0);
        String::~String(v38);
        Sprite3D::stop(v31);
        v23 = *(a1 + 104);
        v24 = 3;
        v26 = 1;
        v27 = v39;
        v22 = v31;
        v29 = v13;
        v30 = v11;
        v25 = 0.5;
        v28 = 0;
      }
      EnvironmentRenderer::addTile(v23, v22, v29, v30, v24, v27, v25, v28, v26);
LABEL_29:
      v17 = *(a1 + 176);
      v32 = *(a1 + 184);
      if ( v17 == v32 << 6 )
      {
        if ( (v17 + 1) < 0 )
          __abort();
        if ( v17 <= 0x3FFFFFFFFFFFFFFELL )
        {
          v14 = v32 << 7;
          v15 = (v17 + 64) & 0xFFFFFFFFFFFFFFC0LL;
          if ( v14 >= v15 )
            v16 = v14;
          else
            v16 = v15;
        }
        else
        {
          v16 = 0x7FFFFFFFFFFFFFFFLL;
        }
        std::vector<bool>::reserve((a1 + 168), v16);
        v17 = *(a1 + 176);
      }
      v18 = *(a1 + 168);
      *(a1 + 176) = v17 + 1;
      ++v13;
      *(v18 + ((v17 >> 3) & 0x1FFFFFFFFFFFFFF8LL)) |= 1LL << v17;
      v12 = *(a1 + 152);
      v9 = RenderSystem::TILEMAP_BORDER_TILES;
      if ( v13 >= RenderSystem::TILEMAP_BORDER_TILES + v12 )
      {
        v10 = *(a1 + 156);
        goto LABEL_9;
      }
    }
  }
LABEL_33:
  std::__tree<std::__value_type<std::pair<int,int>,int>,std::__map_value_compare<std::pair<int,int>,std::__value_type<std::pair<int,int>,int>,std::less<std::pair<int,int>>,true>,std::allocator<std::__value_type<std::pair<int,int>,int>>>::destroy(
    &s_fenceTiles,
    off_11FFA58);
  s_fenceTiles = &off_11FFA58;
  qword_11FFA60 = 0;
  off_11FFA58 = 0;
  RenderSystem::initLocationThemeElements(a1, 0);
}
// 11EFE88: using guessed type int RenderSystem::TILEMAP_BORDER_TILES;
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;
// 11FFA50: using guessed type __int64 s_fenceTiles;
// 11FFA58: using guessed type _UNKNOWN *off_11FFA58;
// 11FFA60: using guessed type __int64 qword_11FFA60;

//----- (00000000007BDCB8) ----------------------------------------------------
void __fastcall RenderSystem::destroyTile(__int64 a1, int a2, int a3, char a4, char a5, char a6)
{
  __int64 Instance; // x0
  __int64 TileMap; // x0
  __int64 v14; // x0
  __int64 *Tile; // x22
  void *TileSetPrefix; // x25
  _DWORD *BaseExplosionEffect; // x0
  _QWORD *EffectByName; // x25
  void *v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x25
  _QWORD *v23; // x25
  int v24; // w26
  void *MeshId; // x27
  bool v26; // w0
  __int64 v27; // x24
  void *Name; // x0
  int v29; // w26
  _QWORD *v30; // x25
  int v31; // w26
  void *v32; // x27
  _QWORD *v33; // x23
  int v34; // w24
  void *v35; // x25
  void *v36; // x0
  _QWORD *v37; // x0
  __int64 v38; // x21
  __int64 v39; // x0
  int v40; // [xsp+14h] [xbp-9Ch]
  _BYTE v41[16]; // [xsp+18h] [xbp-98h] BYREF
  _BYTE v42[16]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v43[16]; // [xsp+38h] [xbp-78h] BYREF
  _QWORD v44[3]; // [xsp+48h] [xbp-68h] BYREF

  v44[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( BattleMode::getInstance() )
  {
    Instance = BattleMode::getInstance();
    TileMap = LogicBattleModeClient::getTileMap(*(Instance + 48));
  }
  else
  {
    TileMap = MapEditorMode::getInstance();
    if ( TileMap )
    {
      v14 = MapEditorMode::getInstance();
      TileMap = LogicMapEditorMode::getTileMap(*(v14 + 48));
    }
  }
  Tile = LogicTileMap::getTile(TileMap, a2, a3);
  if ( (a4 & 1) == 0 && (a5 & 1) == 0 )
  {
    TileSetPrefix = LogicLocationThemeData::getTileSetPrefix(*(a1 + 144));
    BaseExplosionEffect = LogicTileData::getBaseExplosionEffect(Tile[1]);
    operator+(TileSetPrefix, BaseExplosionEffect, v44);
    EffectByName = LogicDataTables::getEffectByName(v44, 0);
    String::~String(v44);
    if ( !EffectByName )
    {
      v19 = LogicTileData::getBaseExplosionEffect(Tile[1]);
      EffectByName = LogicDataTables::getEffectByName(v19, 0);
    }
    if ( BattleScreen::getInstance() && *(*(BattleMode::getInstance() + 48) + 416LL) <= 0.0 )
    {
      v20 = BattleScreen::getInstance();
      GameObjectManager::playEffectNoLoop(*(v20 + 408), 300 * a2 + 100, 300 * a3 + 100, 0, EffectByName, 0, 0, 0, 0, 0);
    }
  }
  v21 = EnvironmentRenderer::getTile(*(a1 + 104), a2, a3);
  if ( v21 )
  {
    v22 = v21;
    ColorTransform::setAlpha(v21 + 9, 1.0);
    v23 = (v22 + 104);
    String::String(v43, "_destroyed");
    if ( Scene::getMeshCount(v23) >= 1 )
    {
      v24 = 0;
      do
      {
        MeshId = Scene::getMeshId(v23, v24);
        v26 = String::endsWith(MeshId, v43);
        Scene::setMeshVisibility(v23, MeshId, v26, 0);
        ++v24;
      }
      while ( v24 < Scene::getMeshCount(v23) );
    }
    String::~String(v43);
    EnvironmentRenderer::setTileLayer(*(a1 + 104), a2, a3, 0);
    if ( (a6 & 1) != 0 )
    {
      v27 = Tile[1];
      Name = LogicData::getName(v27);
      if ( String::equals(Name, "RopeFence") )
      {
        if ( CombatHUD::s_mirrorPlayfield )
          v29 = -1;
        else
          v29 = 1;
        if ( RenderSystem::isSameTileType(a1, v27, a2 - v29, a3, 0, 0) )
        {
          v40 = v29;
          v30 = (EnvironmentRenderer::getTile(*(a1 + 104), a2 - v29, a3) + 104);
          String::String(v42, "rope_fence_rope_right");
          if ( Scene::getMeshCount(v30) >= 1 )
          {
            v31 = 0;
            do
            {
              v32 = Scene::getMeshId(v30, v31);
              if ( String::equals(v32, v42) )
                Scene::setMeshVisibility(v30, v32, 0, 0);
              ++v31;
            }
            while ( v31 < Scene::getMeshCount(v30) );
          }
          String::~String(v42);
          v29 = v40;
        }
        if ( RenderSystem::isSameTileType(a1, v27, a2, v29 + a3, 0, 0) )
        {
          v33 = (EnvironmentRenderer::getTile(*(a1 + 104), a2, v29 + a3) + 104);
          String::String(v41, "rope_fence_rope_top");
          if ( Scene::getMeshCount(v33) >= 1 )
          {
            v34 = 0;
            do
            {
              v35 = Scene::getMeshId(v33, v34);
              if ( String::equals(v35, v41) )
                Scene::setMeshVisibility(v33, v35, 0, 0);
              ++v34;
            }
            while ( v34 < Scene::getMeshCount(v33) );
          }
          String::~String(v41);
        }
      }
    }
    if ( (a5 & 1) != 0 )
    {
      v36 = LogicTileData::getBaseExplosionEffect(*Tile);
      v37 = LogicDataTables::getEffectByName(v36, 0);
      if ( v37 )
      {
        v38 = v37;
        if ( BattleScreen::getInstance() )
        {
          if ( *(*(BattleMode::getInstance() + 48) + 416LL) <= 0.0 )
          {
            v39 = BattleScreen::getInstance();
            GameObjectManager::playEffectNoLoop(*(v39 + 408), 300 * a2 + 100, 300 * a3 + 100, 0, v38, 0, 0, 0, 0, 0);
          }
        }
      }
    }
  }
}
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (00000000007C6D6C) ----------------------------------------------------
__int64 __fastcall RenderSystem::getTilemapWidth(__int64 a1)
{
  return *(a1 + 152);
}

//----- (00000000007F0420) ----------------------------------------------------
__int64 __fastcall RenderSystem::getEffectManager2D(__int64 a1)
{
  return *(a1 + 136);
}

//----- (000000000089EFFC) ----------------------------------------------------
__int64 __fastcall RenderSystem::processFence(__int64 result, __int64 a2, int a3, int a4)
{
  _DWORD *v4; // x9
  __int64 v8; // x20
  _UNKNOWN **v9; // x8
  int v10; // w11
  int v11; // w9
  int v12; // w23
  int v13; // w24
  _UNKNOWN **v14; // x28
  __int64 **v15; // x27
  int v16; // w8
  int v17; // w8
  int v18; // w24
  _BOOL4 v19; // w0
  int v20; // w25
  _UNKNOWN **v21; // x28
  __int64 **v22; // x27
  int v23; // w8
  int v24; // w8
  int v25; // w25
  _BOOL4 isSameTileType; // w0
  int v27; // w25
  _UNKNOWN **v28; // x28
  __int64 **v29; // x27
  __int64 *v30; // x25
  __int64 *v31; // x24
  __int64 v32; // x0
  __int64 *v33; // x1
  __int64 v34; // x0
  __int64 *v35; // x1
  unsigned int v36; // w6
  _BOOL4 v37; // w0
  int v38; // w8
  int v39; // w8
  int v40; // w8
  int v41; // w8
  _UNKNOWN **v42; // x27
  __int64 **v43; // x25
  int v44; // w8
  int v45; // w8
  __int64 *v46; // x24
  __int64 v47; // x0
  __int64 *v48; // x1
  int v49; // w8
  int v50; // w8
  __int64 *v51; // x23
  __int64 v52; // x0
  __int64 *v53; // x1
  _UNKNOWN **v54; // x27
  __int64 **v55; // x25
  int v56; // w8
  int v57; // w8
  __int64 *v58; // x23
  __int64 v59; // x0
  __int64 *v60; // x1

  v4 = off_11FFA58;
  v8 = result;
  if ( off_11FFA58 )
  {
    v9 = &off_11FFA58;
    do
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v10 = v4[7];
          if ( v10 >= a3 )
            break;
          v4 = *(v4 + 1);
          if ( !v4 )
            goto LABEL_10;
        }
        if ( v10 > a3 || v4[8] >= a4 )
          break;
        v4 = *(v4 + 1);
        if ( !v4 )
          goto LABEL_10;
      }
      v9 = v4;
      v4 = *v4;
    }
    while ( v4 );
LABEL_10:
    if ( v9 != &off_11FFA58 )
    {
      v11 = *(v9 + 7);
      if ( v11 <= a3 && (v11 < a3 || *(v9 + 8) <= a4) )
        return result;
    }
  }
  v12 = a3 + 1;
  if ( RenderSystem::isSameTileType(result, a2, a3 + 1, a4, 0, 0) )
  {
    v13 = a4 + 1;
    if ( RenderSystem::isSameTileType(v8, a2, a3, a4 + 1, 0, 0) )
    {
      v14 = off_11FFA58;
      if ( off_11FFA58 )
      {
        v15 = &off_11FFA58;
        while ( 1 )
        {
          while ( 1 )
          {
            v16 = *(v14 + 7);
            if ( v16 > a3 )
              goto LABEL_21;
            if ( v16 >= a3 )
              break;
LABEL_24:
            v15 = (v14 + 1);
            if ( !v14[1] )
              goto LABEL_48;
            v14 = v14[1];
          }
          v17 = *(v14 + 8);
          if ( v17 <= a4 )
          {
            if ( v17 >= a4 )
              goto LABEL_48;
            goto LABEL_24;
          }
LABEL_21:
          if ( !*v14 )
          {
            v15 = v14;
            goto LABEL_56;
          }
          v15 = v14;
          v14 = *v14;
        }
      }
      v14 = &off_11FFA58;
      v15 = &off_11FFA58;
LABEL_48:
      v30 = *v15;
      if ( !*v15 )
      {
LABEL_56:
        v32 = ___Znwm(0x28u);
        *(v32 + 36) = 0;
        *v32 = 0;
        *(v32 + 8) = 0;
        *(v32 + 16) = v14;
        *(v32 + 28) = a3 | (a4 << 32);
        *v15 = v32;
        v30 = v32;
        if ( *s_fenceTiles )
        {
          s_fenceTiles = *s_fenceTiles;
          v33 = *v15;
        }
        else
        {
          v33 = v32;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(off_11FFA58, v33);
        ++qword_11FFA60;
      }
      *(v30 + 9) = 3;
      RenderSystem::processFence2(v8, a2, v12, a4, 1u, 0, 0);
      v36 = 3;
      return RenderSystem::processFence2(v8, a2, a3, v13, 0, 1, v36);
    }
  }
  if ( !RenderSystem::isSameTileType(v8, a2, v12, a4, 0, 0) )
  {
    v13 = a4 + 1;
    result = RenderSystem::isSameTileType(v8, a2, a3, a4 + 1, 0, 0);
    if ( !result )
      return result;
    v25 = a4;
    do
    {
      isSameTileType = RenderSystem::isSameTileType(v8, a2, a3, v25 + 2, 0, 0);
      ++v25;
    }
    while ( isSameTileType );
    if ( RenderSystem::isSameTileType(v8, a2, a3 - 1, v25, 0, 0) )
    {
      v27 = 1;
      v28 = off_11FFA58;
      if ( !off_11FFA58 )
      {
LABEL_45:
        v28 = &off_11FFA58;
        v29 = &off_11FFA58;
        goto LABEL_124;
      }
      goto LABEL_66;
    }
    v37 = RenderSystem::isSameTileType(v8, a2, v12, v25, 0, 0);
    v27 = 3;
    if ( v37 )
    {
      v28 = off_11FFA58;
      if ( !off_11FFA58 )
        goto LABEL_45;
LABEL_66:
      v29 = &off_11FFA58;
      while ( 1 )
      {
        while ( 1 )
        {
          v38 = *(v28 + 7);
          if ( v38 > a3 )
            goto LABEL_68;
          if ( v38 >= a3 )
            break;
LABEL_73:
          v29 = (v28 + 1);
          if ( !v28[1] )
            goto LABEL_124;
          v28 = v28[1];
        }
        v39 = *(v28 + 8);
        if ( v39 <= a4 )
        {
          if ( v39 >= a4 )
            goto LABEL_124;
          goto LABEL_73;
        }
LABEL_68:
        if ( !*v28 )
        {
          v29 = v28;
          goto LABEL_125;
        }
        v29 = v28;
        v28 = *v28;
      }
    }
    v28 = off_11FFA58;
    if ( a3 < *(v8 + 152) / 2 )
      v27 = 1;
    else
      v27 = 3;
    if ( !off_11FFA58 )
    {
      v28 = &off_11FFA58;
      v29 = &off_11FFA58;
      goto LABEL_125;
    }
    v29 = &off_11FFA58;
    while ( 1 )
    {
      while ( 1 )
      {
        v49 = *(v28 + 7);
        if ( v49 > a3 )
          goto LABEL_113;
        if ( v49 >= a3 )
          break;
LABEL_118:
        v29 = (v28 + 1);
        if ( !v28[1] )
          goto LABEL_124;
        v28 = v28[1];
      }
      v50 = *(v28 + 8);
      if ( v50 <= a4 )
      {
        if ( v50 >= a4 )
          goto LABEL_124;
        goto LABEL_118;
      }
LABEL_113:
      if ( !*v28 )
      {
        v29 = v28;
LABEL_124:
        v51 = *v29;
        if ( !*v29 )
        {
LABEL_125:
          v52 = ___Znwm(0x28u);
          *(v52 + 36) = 0;
          *v52 = 0;
          *(v52 + 8) = 0;
          *(v52 + 16) = v28;
          *(v52 + 28) = a3 | (a4 << 32);
          *v29 = v52;
          v51 = v52;
          if ( *s_fenceTiles )
          {
            s_fenceTiles = *s_fenceTiles;
            v53 = *v29;
          }
          else
          {
            v53 = v52;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(off_11FFA58, v53);
          ++qword_11FFA60;
        }
        *(v51 + 9) = v27;
        v54 = off_11FFA58;
        if ( !off_11FFA58 )
        {
          v54 = &off_11FFA58;
          v55 = &off_11FFA58;
LABEL_140:
          v58 = *v55;
          if ( !*v55 )
          {
LABEL_143:
            v59 = ___Znwm(0x28u);
            *(v59 + 36) = 0;
            *v59 = 0;
            *(v59 + 8) = 0;
            *(v59 + 16) = v54;
            *(v59 + 28) = a3 | (a4 << 32);
            *v55 = v59;
            v58 = v59;
            if ( *s_fenceTiles )
            {
              s_fenceTiles = *s_fenceTiles;
              v60 = *v55;
            }
            else
            {
              v60 = v59;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(off_11FFA58, v60);
            ++qword_11FFA60;
          }
          v36 = *(v58 + 9);
          return RenderSystem::processFence2(v8, a2, a3, v13, 0, 1, v36);
        }
        v55 = &off_11FFA58;
        while ( 2 )
        {
          while ( 1 )
          {
            v56 = *(v54 + 7);
            if ( v56 <= a3 )
            {
              if ( v56 < a3 )
                goto LABEL_137;
              v57 = *(v54 + 8);
              if ( v57 <= a4 )
                break;
            }
            if ( !*v54 )
            {
              v55 = v54;
              goto LABEL_143;
            }
            v55 = v54;
            v54 = *v54;
          }
          if ( v57 >= a4 )
            goto LABEL_140;
LABEL_137:
          v55 = (v54 + 1);
          if ( !v54[1] )
            goto LABEL_140;
          v54 = v54[1];
          continue;
        }
      }
      v29 = v28;
      v28 = *v28;
    }
  }
  v18 = a3;
  do
  {
    v19 = RenderSystem::isSameTileType(v8, a2, v18 + 2, a4, 0, 0);
    ++v18;
  }
  while ( v19 );
  v20 = 0;
  if ( RenderSystem::isSameTileType(v8, a2, v18, a4 + 1, 0, 0) )
  {
    v21 = off_11FFA58;
    if ( off_11FFA58 )
    {
LABEL_31:
      v22 = &off_11FFA58;
      while ( 1 )
      {
        while ( 1 )
        {
          v23 = *(v21 + 7);
          if ( v23 > a3 )
            goto LABEL_35;
          if ( v23 >= a3 )
            break;
LABEL_38:
          v22 = (v21 + 1);
          if ( !v21[1] )
            goto LABEL_53;
          v21 = v21[1];
        }
        v24 = *(v21 + 8);
        if ( v24 <= a4 )
        {
          if ( v24 >= a4 )
            goto LABEL_53;
          goto LABEL_38;
        }
LABEL_35:
        if ( !*v21 )
        {
          v22 = v21;
          goto LABEL_59;
        }
        v22 = v21;
        v21 = *v21;
      }
    }
LABEL_52:
    v21 = &off_11FFA58;
    v22 = &off_11FFA58;
    goto LABEL_53;
  }
  if ( RenderSystem::isSameTileType(v8, a2, v18, a4 - 1, 0, 0) )
  {
    v20 = 2;
    v21 = off_11FFA58;
    if ( off_11FFA58 )
      goto LABEL_31;
    goto LABEL_52;
  }
  v21 = off_11FFA58;
  v20 = 2 * (a4 >= *(v8 + 156) / 2);
  if ( !off_11FFA58 )
  {
    v21 = &off_11FFA58;
    v22 = &off_11FFA58;
    goto LABEL_59;
  }
  v22 = &off_11FFA58;
  while ( 1 )
  {
    while ( 1 )
    {
      v40 = *(v21 + 7);
      if ( v40 > a3 )
        goto LABEL_80;
      if ( v40 >= a3 )
        break;
LABEL_83:
      v22 = (v21 + 1);
      if ( !v21[1] )
        goto LABEL_53;
      v21 = v21[1];
    }
    v41 = *(v21 + 8);
    if ( v41 <= a4 )
    {
      if ( v41 >= a4 )
        goto LABEL_53;
      goto LABEL_83;
    }
LABEL_80:
    if ( !*v21 )
      break;
    v22 = v21;
    v21 = *v21;
  }
  v22 = v21;
LABEL_53:
  v31 = *v22;
  if ( !*v22 )
  {
LABEL_59:
    v34 = ___Znwm(0x28u);
    *(v34 + 36) = 0;
    *v34 = 0;
    *(v34 + 8) = 0;
    *(v34 + 16) = v21;
    *(v34 + 28) = a3 | (a4 << 32);
    *v22 = v34;
    v31 = v34;
    if ( *s_fenceTiles )
    {
      s_fenceTiles = *s_fenceTiles;
      v35 = *v22;
    }
    else
    {
      v35 = v34;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(off_11FFA58, v35);
    ++qword_11FFA60;
  }
  *(v31 + 9) = v20;
  v42 = off_11FFA58;
  if ( off_11FFA58 )
  {
    v43 = &off_11FFA58;
    while ( 1 )
    {
      while ( 1 )
      {
        v44 = *(v42 + 7);
        if ( v44 > a3 )
          goto LABEL_90;
        if ( v44 >= a3 )
          break;
LABEL_95:
        v43 = (v42 + 1);
        if ( !v42[1] )
          goto LABEL_98;
        v42 = v42[1];
      }
      v45 = *(v42 + 8);
      if ( v45 <= a4 )
      {
        if ( v45 >= a4 )
          goto LABEL_98;
        goto LABEL_95;
      }
LABEL_90:
      if ( !*v42 )
      {
        v43 = v42;
        goto LABEL_101;
      }
      v43 = v42;
      v42 = *v42;
    }
  }
  v42 = &off_11FFA58;
  v43 = &off_11FFA58;
LABEL_98:
  v46 = *v43;
  if ( !*v43 )
  {
LABEL_101:
    v47 = ___Znwm(0x28u);
    *(v47 + 36) = 0;
    *v47 = 0;
    *(v47 + 8) = 0;
    *(v47 + 16) = v42;
    *(v47 + 28) = a3 | (a4 << 32);
    *v43 = v47;
    v46 = v47;
    if ( *s_fenceTiles )
    {
      s_fenceTiles = *s_fenceTiles;
      v48 = *v43;
    }
    else
    {
      v48 = v47;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(off_11FFA58, v48);
    ++qword_11FFA60;
  }
  return RenderSystem::processFence2(v8, a2, v12, a4, 1u, 0, *(v46 + 9));
}
// 11FFA50: using guessed type __int64 s_fenceTiles;
// 11FFA58: using guessed type _UNKNOWN *off_11FFA58;
// 11FFA60: using guessed type __int64 qword_11FFA60;

//----- (00000000008D4A54) ----------------------------------------------------
__int64 __fastcall RenderSystem::getSprite3DForTile(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int *a5,
        _DWORD *a6,
        _DWORD *a7,
        _BYTE *a8)
{
  void *BaseExportName; // x0
  int Blocking1Count; // w0
  int *v18; // x19
  int v19; // w25
  void *v20; // x0
  int Blocking2Count; // w0
  __int64 v22; // x19
  int *v23; // x24
  int v24; // w25
  unsigned int v25; // w9
  int v26; // w9
  unsigned int v27; // w11
  unsigned int v28; // w11
  unsigned int v29; // w8
  int v30; // w8
  void *v31; // x0
  int Blocking3Count; // w0
  int v33; // w21
  unsigned int v34; // w9
  int v35; // w9
  unsigned int v36; // w11
  unsigned int v37; // w11
  unsigned int v38; // w8
  int v39; // w8
  int v40; // w0
  unsigned int v41; // w9
  int v42; // w9
  unsigned int v43; // w11
  unsigned int v44; // w11
  unsigned int v45; // w8
  int v46; // w8
  void *v47; // x0
  int Blocking4Count; // w0
  int v49; // w21
  unsigned int v50; // w9
  int v51; // w9
  unsigned int v52; // w11
  unsigned int v53; // w11
  unsigned int v54; // w8
  int v55; // w8
  int v56; // w0
  void *Blocking1SCW; // x27
  _DWORD *Blocking1Mesh; // x26
  __int64 v59; // x21
  int v60; // w28
  void *MeshId; // x20
  bool v62; // w0
  int Blocking1AngleStep; // w0
  int v64; // w23
  int v65; // w8
  unsigned int v66; // w20
  unsigned int v67; // w9
  int v68; // w9
  unsigned int v69; // w11
  unsigned int v70; // w11
  unsigned int v71; // w8
  int v72; // w8
  int v73; // w8
  void *v74; // x0
  int v75; // w19
  void *RespawningForestSCW; // x20
  int v77; // w22
  void *v78; // x23
  bool v79; // w0
  _BYTE *v80; // x0
  int v81; // w25
  void *Blocking3SCW; // x20
  _DWORD *Blocking3Mesh; // x26
  int v84; // w28
  void *v85; // x20
  bool v86; // w0
  int Blocking2AngleStep; // w0
  void *Blocking2SCW; // x20
  _DWORD *Blocking2Mesh; // x26
  int v90; // w28
  void *v91; // x20
  bool v92; // w0
  int v93; // w23
  int v94; // w8
  unsigned int v95; // w20
  unsigned int v96; // w9
  int v97; // w9
  unsigned int v98; // w11
  unsigned int v99; // w11
  unsigned int v100; // w8
  int v101; // w8
  int v102; // w8
  void *v104; // x0
  int v105; // w19
  void *ForestSCW; // x20
  int v107; // w22
  void *v108; // x23
  bool v109; // w0
  int v110; // w25
  void *Blocking4SCW; // x20
  _DWORD *Blocking4Mesh; // x26
  int v113; // w28
  void *v114; // x20
  bool v115; // w0
  int v116; // w22
  void *v117; // x23
  bool v118; // w0
  void *v119; // x0
  char v120; // w0
  __int64 v121; // x8
  int DestructableCount_CN_Override; // w0
  int DestructableCount; // w0
  int v124; // w8
  int v125; // w9
  int v126; // w22
  void *v127; // x23
  bool v128; // w0
  void *v129; // x0
  char isChinaVersion; // w0
  __int64 v131; // x8
  int v132; // w0
  int FragileCount_CN_Override; // w21
  int v134; // w26
  unsigned int v135; // w10
  int v136; // w10
  unsigned int v137; // w12
  unsigned int v138; // w12
  unsigned int v139; // w9
  int v140; // w21
  __int64 v141; // x0
  void *DestructableSCW_CN_Override; // x27
  _DWORD *DestructableMesh_CN_Override; // x26
  int DestructableAngleStep_CN_Override; // w0
  void *v145; // x0
  int RespawningWallCount; // w0
  int v147; // w21
  unsigned int v148; // w9
  int v149; // w9
  unsigned int v150; // w11
  unsigned int v151; // w11
  unsigned int v152; // w8
  int v153; // w8
  int v154; // w0
  int v155; // w21
  __int64 v156; // x19
  int v157; // w8
  unsigned int v158; // w9
  int v159; // w9
  unsigned int v160; // w11
  unsigned int v161; // w11
  unsigned int v162; // w8
  int v163; // w8
  int v164; // w0
  int v165; // w11
  unsigned int v166; // w20
  unsigned int v167; // w9
  int v168; // w9
  unsigned int v169; // w11
  unsigned int v170; // w11
  unsigned int v171; // w8
  int v172; // w8
  int v173; // w8
  void *v174; // x0
  int WaterTileCount; // w0
  int v176; // w21
  unsigned int v177; // w9
  int v178; // w9
  unsigned int v179; // w11
  unsigned int v180; // w11
  unsigned int v181; // w8
  int v182; // w8
  int v183; // w24
  int v184; // w0
  int v185; // w25
  __int64 v186; // x0
  int v187; // w19
  void *FragileSCW_CN_Override; // x27
  _DWORD *FragileMesh_CN_Override; // x0
  _DWORD *v190; // x26
  int v191; // w28
  void *v192; // x20
  bool v193; // w0
  __int64 v194; // x0
  int FragileAngleStep_CN_Override; // w0
  int v196; // w23
  int v197; // w8
  unsigned int v198; // w20
  unsigned int v199; // w9
  int v200; // w9
  unsigned int v201; // w11
  unsigned int v202; // w11
  unsigned int v203; // w8
  int v204; // w8
  int v205; // w8
  void *Name; // x0
  __int64 v207; // x1
  __int64 v208; // x27
  int v209; // w24
  _UNKNOWN **v210; // x25
  __int64 **v211; // x22
  int v212; // w8
  int v213; // w8
  int v214; // w22
  void *v215; // x24
  bool v216; // w0
  int v217; // w25
  void *RespawningWallSCW; // x20
  _DWORD *RespawningWallMesh; // x26
  int v220; // w28
  void *v221; // x20
  bool v222; // w0
  void *v223; // x0
  __int64 v224; // x19
  int v225; // w27
  void *RopeFenceSCW; // x20
  int v227; // w24
  void *v228; // x25
  bool v229; // w0
  int v230; // w22
  int v231; // w24
  void *v232; // x25
  int v233; // w1
  __int64 WaterTileSCW; // x20
  int v235; // w22
  void *v236; // x23
  bool v237; // w0
  void *v238; // x0
  bool v239; // w0
  __int64 v240; // x8
  __int64 v241; // x19
  _DWORD *RoadSCW; // x0
  __int64 v243; // x24
  int v244; // w22
  void *v245; // x23
  bool v246; // w0
  __int64 *v247; // x21
  __int64 v248; // x0
  __int64 *v249; // x1
  int v250; // w22
  void *v251; // x23
  __int64 v252; // x0
  int v253; // w24
  void *v254; // x0
  int IndestructibleCount; // w0
  int v256; // w20
  unsigned int v257; // w9
  int v258; // w9
  unsigned int v259; // w11
  unsigned int v260; // w11
  unsigned int v261; // w8
  int v262; // w8
  int v263; // w0
  int v264; // w25
  __int64 FenceSCW; // x20
  _BYTE *v266; // x22
  int v267; // w24
  void *v268; // x20
  bool v269; // w0
  _BYTE *v270; // x22
  int v271; // w24
  void *v272; // x20
  bool v273; // w0
  _DWORD *v274; // x20
  void *v275; // x0
  __int64 v276; // x0
  __int64 TileMap; // x0
  __int64 v278; // x22
  int v279; // w24
  void *v280; // x20
  bool v281; // w0
  int v282; // w24
  void *v283; // x20
  bool v284; // w0
  int v285; // w24
  void *v286; // x20
  bool v287; // w0
  int v288; // w8
  int v289; // w22
  void *v290; // x23
  bool v291; // w0
  char *v292; // x1
  int v293; // w23
  void *v294; // x20
  bool v295; // w0
  char *v296; // x1
  int v297; // w23
  void *v298; // x20
  bool v299; // w0
  char *v300; // x1
  int v301; // w23
  void *v302; // x20
  bool v303; // w0
  char *v304; // x1
  int v305; // w23
  void *v306; // x20
  bool v307; // w0
  char *v308; // x1
  int v309; // w23
  void *v310; // x20
  bool v311; // w0
  char *v312; // x1
  int v313; // w23
  void *v314; // x20
  bool v315; // w0
  char *v316; // x1
  int v317; // w23
  void *v318; // x20
  bool v319; // w0
  char *v321; // x1
  int v322; // w23
  void *v323; // x20
  bool v324; // w0
  bool v325; // zf
  int v326; // w24
  void *v327; // x20
  bool v328; // w0
  int v329; // w20
  void *IndestructibleSCW; // x22
  _DWORD *IndestructibleMesh; // x20
  int v332; // w23
  void *v333; // x24
  bool v334; // w0
  __int64 v335; // x1
  int v336; // w8
  int v337; // w10
  void *v338; // x0
  unsigned int v339; // w9
  int v340; // w9
  unsigned int v341; // w11
  unsigned int v342; // w11
  unsigned int v343; // w8
  int v344; // w8
  int v345; // w25
  char v346; // w20
  __int64 v347; // x0
  int TotalFrames; // w0
  int v349; // w26
  int v350; // w20
  int v351; // w28
  __int64 MeshMaterial; // x22
  unsigned int v353; // w20
  int MapPreviewBGColorGreen; // w27
  int v355; // w26
  void *v356; // x20
  bool v357; // w0
  int CustomAngleStep; // w0
  int v359; // w23
  int v360; // w8
  unsigned int v361; // w20
  unsigned int v362; // w9
  int v363; // w9
  unsigned int v364; // w11
  unsigned int v365; // w11
  unsigned int v366; // w8
  int v367; // w8
  int v368; // w8
  int v369; // w27
  void *v370; // x20
  bool v371; // w0
  int v372; // w8
  int v373; // w26
  void *v374; // x27
  __int64 v375; // x20
  _DWORD *Model; // x0
  int v377; // w27
  void *v378; // x28
  const char *v379; // [xsp+0h] [xbp-350h]
  void *CustomSCW; // [xsp+8h] [xbp-348h]
  _DWORD *CustomMesh; // [xsp+10h] [xbp-340h]
  int v382; // [xsp+1Ch] [xbp-334h]
  _BYTE *v383; // [xsp+20h] [xbp-330h]
  int *v384; // [xsp+30h] [xbp-320h]
  int *v385; // [xsp+30h] [xbp-320h]
  int v386; // [xsp+40h] [xbp-310h]
  int v387; // [xsp+44h] [xbp-30Ch]
  __int64 Instance; // [xsp+48h] [xbp-308h]
  _QWORD v389[2]; // [xsp+50h] [xbp-300h] BYREF
  _BYTE v390[16]; // [xsp+60h] [xbp-2F0h] BYREF
  _BYTE v391[16]; // [xsp+70h] [xbp-2E0h] BYREF
  _BYTE v392[16]; // [xsp+80h] [xbp-2D0h] BYREF
  _BYTE v393[16]; // [xsp+90h] [xbp-2C0h] BYREF
  _QWORD v394[2]; // [xsp+A0h] [xbp-2B0h] BYREF
  _BYTE v395[16]; // [xsp+B0h] [xbp-2A0h] BYREF
  _BYTE v396[16]; // [xsp+C0h] [xbp-290h] BYREF
  _BYTE v397[16]; // [xsp+D0h] [xbp-280h] BYREF
  _BYTE v398[16]; // [xsp+E0h] [xbp-270h] BYREF
  _BYTE v399[16]; // [xsp+F0h] [xbp-260h] BYREF
  _BYTE v400[16]; // [xsp+100h] [xbp-250h] BYREF
  _BYTE v401[16]; // [xsp+110h] [xbp-240h] BYREF
  _QWORD v402[2]; // [xsp+120h] [xbp-230h] BYREF
  _BYTE v403[16]; // [xsp+130h] [xbp-220h] BYREF
  _QWORD v404[2]; // [xsp+140h] [xbp-210h] BYREF
  _BYTE v405[16]; // [xsp+150h] [xbp-200h] BYREF
  _BYTE v406[16]; // [xsp+160h] [xbp-1F0h] BYREF
  _BYTE v407[16]; // [xsp+170h] [xbp-1E0h] BYREF
  _BYTE v408[16]; // [xsp+180h] [xbp-1D0h] BYREF
  _BYTE v409[16]; // [xsp+190h] [xbp-1C0h] BYREF
  _BYTE v410[16]; // [xsp+1A0h] [xbp-1B0h] BYREF
  _BYTE v411[16]; // [xsp+1B0h] [xbp-1A0h] BYREF
  _BYTE v412[16]; // [xsp+1C0h] [xbp-190h] BYREF
  _BYTE v413[16]; // [xsp+1D0h] [xbp-180h] BYREF
  _BYTE v414[16]; // [xsp+1E0h] [xbp-170h] BYREF
  _BYTE v415[16]; // [xsp+1F0h] [xbp-160h] BYREF
  _BYTE v416[16]; // [xsp+200h] [xbp-150h] BYREF
  _BYTE v417[16]; // [xsp+210h] [xbp-140h] BYREF
  _BYTE v418[16]; // [xsp+220h] [xbp-130h] BYREF
  _BYTE v419[16]; // [xsp+230h] [xbp-120h] BYREF
  _BYTE v420[16]; // [xsp+240h] [xbp-110h] BYREF
  _BYTE v421[16]; // [xsp+250h] [xbp-100h] BYREF
  _BYTE v422[16]; // [xsp+260h] [xbp-F0h] BYREF
  _QWORD v423[2]; // [xsp+270h] [xbp-E0h] BYREF
  _QWORD v424[2]; // [xsp+280h] [xbp-D0h] BYREF
  _QWORD v425[2]; // [xsp+290h] [xbp-C0h] BYREF
  _BYTE v426[16]; // [xsp+2A0h] [xbp-B0h] BYREF
  _BYTE v427[16]; // [xsp+2B0h] [xbp-A0h] BYREF
  _BYTE v428[16]; // [xsp+2C0h] [xbp-90h] BYREF
  _BYTE v429[16]; // [xsp+2D0h] [xbp-80h] BYREF
  __int64 v430; // [xsp+2E0h] [xbp-70h]

  v430 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = MapEditorMode::getInstance();
  BaseExportName = LogicTileData::getBaseExportName(a2);
  v386 = a3;
  v387 = a4 ^ HIWORD(a4);
  if ( String::equals(BaseExportName, "blocking1") )
  {
    Blocking1Count = LogicLocationThemeData::getBlocking1Count(*(a1 + 144));
    if ( Blocking1Count < 2 || Blocking1Count == 2 && ((a4 + a3) & 1) != 0 )
    {
      v18 = a5;
      v19 = 0;
    }
    else
    {
      v18 = a5;
      if ( Instance )
      {
        v25 = 668265261 * ((9 * (v387 ^ 0x3D)) ^ ((9 * (v387 ^ 0x3Du)) >> 4));
        v26 = v25 ^ (v25 >> 15);
        v27 = 9 * ((v26 + a3) ^ ((v26 + a3) >> 16) ^ 0x3D);
        v28 = (668265261 * (v27 ^ (v27 >> 4))) ^ ((668265261 * (v27 ^ (v27 >> 4))) >> 15);
        v29 = 668265261
            * ((9 * ((v28 + v26) ^ ((v28 + v26) >> 16) ^ 0x3D)) ^ ((9 * ((v28 + v26) ^ ((v28 + v26) >> 16) ^ 0x3D)) >> 4));
        v30 = v29 ^ (v29 >> 15);
        if ( v30 < 0 )
          v30 = -v30;
        v19 = v30 % Blocking1Count;
      }
      else
      {
        v19 = __rand() % Blocking1Count;
      }
    }
    Blocking1SCW = LogicLocationThemeData::getBlocking1SCW(*(a1 + 144), v19);
    Blocking1Mesh = LogicLocationThemeData::getBlocking1Mesh(*(a1 + 144), v19);
    v59 = ___Znwm(0x120u);
    Sprite3D::Sprite3D(v59, Blocking1SCW, 0, 0, 0);
    if ( *Blocking1Mesh && Scene::getMeshCount((v59 + 104)) >= 1 )
    {
      v60 = 0;
      do
      {
        MeshId = Scene::getMeshId((v59 + 104), v60);
        v62 = String::equals(MeshId, Blocking1Mesh);
        Scene::setMeshVisibility(v59 + 104, MeshId, v62, 0);
        ++v60;
      }
      while ( v60 < Scene::getMeshCount((v59 + 104)) );
    }
    Blocking1AngleStep = LogicLocationThemeData::getBlocking1AngleStep(*(a1 + 144), v19);
    if ( Blocking1AngleStep )
    {
      v64 = Blocking1AngleStep;
      if ( (Blocking1AngleStep - 1) <= 0x166 )
      {
        v66 = 0x168u / Blocking1AngleStep;
        if ( Instance )
        {
          v67 = 668265261 * ((9 * (v387 ^ 0x3D)) ^ ((9 * (v387 ^ 0x3Du)) >> 4));
          v68 = v67 ^ (v67 >> 15);
          v69 = 9 * ((v68 + v386) ^ ((v68 + v386) >> 16) ^ 0x3D);
          v70 = (668265261 * (v69 ^ (v69 >> 4))) ^ ((668265261 * (v69 ^ (v69 >> 4))) >> 15);
          v71 = 668265261
              * ((9 * ((v70 + v68) ^ ((v70 + v68) >> 16) ^ 0x3D))
               ^ ((9 * ((v70 + v68) ^ ((v70 + v68) >> 16) ^ 0x3D)) >> 4));
          v72 = v71 ^ (v71 >> 15);
          if ( v72 < 0 )
            v72 = -v72;
          v73 = v72 % v66;
        }
        else
        {
          v73 = __rand() % v66;
        }
        v65 = v73 * v64;
      }
      else
      {
        v65 = 0;
      }
      *v18 = v65;
      if ( !MapEditorMode::getInstance() )
        return v59;
    }
    else if ( !MapEditorMode::getInstance() )
    {
      return v59;
    }
LABEL_80:
    if ( LogicDataTables::getBaseTileData() == a2 )
      Sprite3D::stop(v59);
    return v59;
  }
  v20 = LogicTileData::getBaseExportName(a2);
  if ( String::equals(v20, "blocking2") )
  {
    Blocking2Count = LogicLocationThemeData::getBlocking2Count(*(a1 + 144));
    if ( Blocking2Count >= 2 )
    {
      v22 = a2;
      if ( Blocking2Count != 2 || ((a4 + a3) & 1) == 0 )
      {
        v23 = a5;
        if ( Instance )
        {
          v41 = 668265261 * ((9 * (v387 ^ 0x3D)) ^ ((9 * (v387 ^ 0x3Du)) >> 4));
          v42 = v41 ^ (v41 >> 15);
          v43 = 9 * ((v42 + a3) ^ ((v42 + a3) >> 16) ^ 0x3D);
          v44 = (668265261 * (v43 ^ (v43 >> 4))) ^ ((668265261 * (v43 ^ (v43 >> 4))) >> 15);
          v45 = 668265261
              * ((9 * ((v44 + v42) ^ ((v44 + v42) >> 16) ^ 0x3D))
               ^ ((9 * ((v44 + v42) ^ ((v44 + v42) >> 16) ^ 0x3D)) >> 4));
          v46 = v45 ^ (v45 >> 15);
          if ( v46 < 0 )
            v46 = -v46;
          v24 = v46 % Blocking2Count;
        }
        else
        {
          v24 = __rand() % Blocking2Count;
        }
LABEL_65:
        Blocking2SCW = LogicLocationThemeData::getBlocking2SCW(*(a1 + 144), v24);
        Blocking2Mesh = LogicLocationThemeData::getBlocking2Mesh(*(a1 + 144), v24);
        v59 = ___Znwm(0x120u);
        Sprite3D::Sprite3D(v59, Blocking2SCW, 0, 0, 0);
        if ( *Blocking2Mesh && Scene::getMeshCount((v59 + 104)) >= 1 )
        {
          v90 = 0;
          do
          {
            v91 = Scene::getMeshId((v59 + 104), v90);
            v92 = String::equals(v91, Blocking2Mesh);
            Scene::setMeshVisibility(v59 + 104, v91, v92, 0);
            ++v90;
          }
          while ( v90 < Scene::getMeshCount((v59 + 104)) );
        }
        Blocking2AngleStep = LogicLocationThemeData::getBlocking2AngleStep(*(a1 + 144), v24);
        if ( Blocking2AngleStep )
        {
LABEL_70:
          v93 = Blocking2AngleStep;
          if ( (Blocking2AngleStep - 1) <= 0x166 )
          {
            v95 = 0x168u / Blocking2AngleStep;
            if ( Instance )
            {
              v96 = 668265261 * ((9 * (v387 ^ 0x3D)) ^ ((9 * (v387 ^ 0x3Du)) >> 4));
              v97 = v96 ^ (v96 >> 15);
              v98 = 9 * ((v97 + v386) ^ ((v97 + v386) >> 16) ^ 0x3D);
              v99 = (668265261 * (v98 ^ (v98 >> 4))) ^ ((668265261 * (v98 ^ (v98 >> 4))) >> 15);
              v100 = 668265261
                   * ((9 * ((v99 + v97) ^ ((v99 + v97) >> 16) ^ 0x3D))
                    ^ ((9 * ((v99 + v97) ^ ((v99 + v97) >> 16) ^ 0x3D)) >> 4));
              v101 = v100 ^ (v100 >> 15);
              if ( v101 < 0 )
                v101 = -v101;
              v102 = v101 % v95;
            }
            else
            {
              v102 = __rand() % v95;
            }
            v94 = v102 * v93;
          }
          else
          {
            v94 = 0;
          }
          *v23 = v94;
          a2 = v22;
          goto LABEL_79;
        }
LABEL_62:
        a2 = v22;
        if ( !MapEditorMode::getInstance() )
          return v59;
        goto LABEL_80;
      }
    }
    else
    {
      v22 = a2;
    }
    v23 = a5;
    v24 = 0;
    goto LABEL_65;
  }
  v31 = LogicTileData::getBaseExportName(a2);
  if ( String::equals(v31, "blocking3") )
  {
    Blocking3Count = LogicLocationThemeData::getBlocking3Count(*(a1 + 144));
    v33 = Blocking3Count;
    if ( Instance )
    {
      v34 = 668265261 * ((9 * (v387 ^ 0x3D)) ^ ((9 * (v387 ^ 0x3Du)) >> 4));
      v35 = v34 ^ (v34 >> 15);
      v36 = 9 * ((v35 + a3) ^ ((v35 + a3) >> 16) ^ 0x3D);
      v37 = (668265261 * (v36 ^ (v36 >> 4))) ^ ((668265261 * (v36 ^ (v36 >> 4))) >> 15);
      v38 = 668265261
          * ((9 * ((v37 + v35) ^ ((v37 + v35) >> 16) ^ 0x3D)) ^ ((9 * ((v37 + v35) ^ ((v37 + v35) >> 16) ^ 0x3D)) >> 4));
      v39 = v38 ^ (v38 >> 15);
      v22 = a2;
      v23 = a5;
      if ( v39 >= 0 )
        v40 = v39;
      else
        v40 = -v39;
    }
    else
    {
      v22 = a2;
      v23 = a5;
      if ( Blocking3Count < 2 )
      {
        v81 = 0;
        goto LABEL_57;
      }
      v40 = __rand();
    }
    v81 = v40 % v33;
LABEL_57:
    Blocking3SCW = LogicLocationThemeData::getBlocking3SCW(*(a1 + 144), v81);
    Blocking3Mesh = LogicLocationThemeData::getBlocking3Mesh(*(a1 + 144), v81);
    v59 = ___Znwm(0x120u);
    Sprite3D::Sprite3D(v59, Blocking3SCW, 0, 0, 0);
    if ( *Blocking3Mesh && Scene::getMeshCount((v59 + 104)) >= 1 )
    {
      v84 = 0;
      do
      {
        v85 = Scene::getMeshId((v59 + 104), v84);
        v86 = String::equals(v85, Blocking3Mesh);
        Scene::setMeshVisibility(v59 + 104, v85, v86, 0);
        ++v84;
      }
      while ( v84 < Scene::getMeshCount((v59 + 104)) );
    }
    Blocking2AngleStep = LogicLocationThemeData::getBlocking3AngleStep(*(a1 + 144), v81);
    if ( Blocking2AngleStep )
      goto LABEL_70;
    goto LABEL_62;
  }
  v47 = LogicTileData::getBaseExportName(a2);
  if ( String::equals(v47, "blocking4") )
  {
    Blocking4Count = LogicLocationThemeData::getBlocking4Count(*(a1 + 144));
    v49 = Blocking4Count;
    if ( Instance )
    {
      v50 = 668265261 * ((9 * (v387 ^ 0x3D)) ^ ((9 * (v387 ^ 0x3Du)) >> 4));
      v51 = v50 ^ (v50 >> 15);
      v52 = 9 * ((v51 + a3) ^ ((v51 + a3) >> 16) ^ 0x3D);
      v53 = (668265261 * (v52 ^ (v52 >> 4))) ^ ((668265261 * (v52 ^ (v52 >> 4))) >> 15);
      v54 = 668265261
          * ((9 * ((v53 + v51) ^ ((v53 + v51) >> 16) ^ 0x3D)) ^ ((9 * ((v53 + v51) ^ ((v53 + v51) >> 16) ^ 0x3D)) >> 4));
      v55 = v54 ^ (v54 >> 15);
      v22 = a2;
      v23 = a5;
      if ( v55 >= 0 )
        v56 = v55;
      else
        v56 = -v55;
    }
    else
    {
      v22 = a2;
      v23 = a5;
      if ( Blocking4Count < 2 )
      {
        v110 = 0;
        goto LABEL_92;
      }
      v56 = __rand();
    }
    v110 = v56 % v49;
LABEL_92:
    Blocking4SCW = LogicLocationThemeData::getBlocking4SCW(*(a1 + 144), v110);
    Blocking4Mesh = LogicLocationThemeData::getBlocking4Mesh(*(a1 + 144), v110);
    v59 = ___Znwm(0x120u);
    Sprite3D::Sprite3D(v59, Blocking4SCW, 0, 0, 0);
    if ( *Blocking4Mesh && Scene::getMeshCount((v59 + 104)) >= 1 )
    {
      v113 = 0;
      do
      {
        v114 = Scene::getMeshId((v59 + 104), v113);
        v115 = String::equals(v114, Blocking4Mesh);
        Scene::setMeshVisibility(v59 + 104, v114, v115, 0);
        ++v113;
      }
      while ( v113 < Scene::getMeshCount((v59 + 104)) );
    }
    Blocking2AngleStep = LogicLocationThemeData::getBlocking4AngleStep(*(a1 + 144), v110);
    if ( Blocking2AngleStep )
      goto LABEL_70;
    goto LABEL_62;
  }
  v74 = LogicTileData::getBaseExportName(a2);
  if ( String::equals(v74, "respawningforest") )
  {
    v75 = a3;
    RespawningForestSCW = LogicLocationThemeData::getRespawningForestSCW(*(a1 + 144));
    v59 = ___Znwm(0x120u);
    Sprite3D::Sprite3D(v59, RespawningForestSCW, 0, 0, 0);
    if ( ((a4 + v75) & 1) != 0 )
    {
      String::String(v428, "grass_1b");
      if ( Scene::getMeshCount((v59 + 104)) >= 1 )
      {
        v116 = 0;
        do
        {
          v117 = Scene::getMeshId((v59 + 104), v116);
          v118 = String::equals(v117, v428);
          Scene::setMeshVisibility(v59 + 104, v117, v118, 0);
          ++v116;
        }
        while ( v116 < Scene::getMeshCount((v59 + 104)) );
      }
      v80 = v428;
    }
    else
    {
      String::String(v429, "grass_1");
      if ( Scene::getMeshCount((v59 + 104)) >= 1 )
      {
        v77 = 0;
        do
        {
          v78 = Scene::getMeshId((v59 + 104), v77);
          v79 = String::equals(v78, v429);
          Scene::setMeshVisibility(v59 + 104, v78, v79, 0);
          ++v77;
        }
        while ( v77 < Scene::getMeshCount((v59 + 104)) );
      }
      v80 = v429;
    }
    goto LABEL_114;
  }
  v104 = LogicTileData::getBaseExportName(a2);
  if ( String::equals(v104, "forest") )
  {
    v105 = a3;
    ForestSCW = LogicLocationThemeData::getForestSCW(*(a1 + 144));
    v59 = ___Znwm(0x120u);
    Sprite3D::Sprite3D(v59, ForestSCW, 0, 0, 0);
    if ( ((a4 + v105) & 1) != 0 )
    {
      String::String(v426, "grass_1b");
      if ( Scene::getMeshCount((v59 + 104)) >= 1 )
      {
        v126 = 0;
        do
        {
          v127 = Scene::getMeshId((v59 + 104), v126);
          v128 = String::equals(v127, v426);
          Scene::setMeshVisibility(v59 + 104, v127, v128, 0);
          ++v126;
        }
        while ( v126 < Scene::getMeshCount((v59 + 104)) );
      }
      v80 = v426;
    }
    else
    {
      String::String(v427, "grass_1");
      if ( Scene::getMeshCount((v59 + 104)) >= 1 )
      {
        v107 = 0;
        do
        {
          v108 = Scene::getMeshId((v59 + 104), v107);
          v109 = String::equals(v108, v427);
          Scene::setMeshVisibility(v59 + 104, v108, v109, 0);
          ++v107;
        }
        while ( v107 < Scene::getMeshCount((v59 + 104)) );
      }
      v80 = v427;
    }
    goto LABEL_114;
  }
  v119 = LogicTileData::getBaseExportName(a2);
  if ( !String::equals(v119, "destructable") )
  {
    v129 = LogicTileData::getBaseExportName(a2);
    if ( String::equals(v129, "fragile") )
    {
      isChinaVersion = LogicVersion::isChinaVersion();
      v131 = *(a1 + 144);
      if ( (isChinaVersion & 1) != 0
        && (v132 = LogicLocationThemeData::getFragileCount_CN_Override(*(a1 + 144)), v131 = *(a1 + 144), v132 >= 1) )
      {
        FragileCount_CN_Override = LogicLocationThemeData::getFragileCount_CN_Override(*(a1 + 144));
        v134 = 1;
      }
      else
      {
        FragileCount_CN_Override = LogicLocationThemeData::getFragileCount(v131);
        v134 = 0;
      }
      if ( Instance )
      {
        v158 = 668265261 * ((9 * (v387 ^ 0x3D)) ^ ((9 * (v387 ^ 0x3Du)) >> 4));
        v159 = v158 ^ (v158 >> 15);
        v160 = 9 * ((v159 + a3) ^ ((v159 + a3) >> 16) ^ 0x3D);
        v161 = (668265261 * (v160 ^ (v160 >> 4))) ^ ((668265261 * (v160 ^ (v160 >> 4))) >> 15);
        v162 = 668265261
             * ((9 * ((v161 + v159) ^ ((v161 + v159) >> 16) ^ 0x3D))
              ^ ((9 * ((v161 + v159) ^ ((v161 + v159) >> 16) ^ 0x3D)) >> 4));
        v163 = v162 ^ (v162 >> 15);
        if ( v163 >= 0 )
          v164 = v163;
        else
          v164 = -v163;
      }
      else
      {
        if ( FragileCount_CN_Override < 2 )
        {
          v185 = 0;
LABEL_153:
          v186 = *(a1 + 144);
          v187 = v134;
          if ( v134 )
          {
            FragileSCW_CN_Override = LogicLocationThemeData::getFragileSCW_CN_Override(v186, v185);
            FragileMesh_CN_Override = LogicLocationThemeData::getFragileMesh_CN_Override(*(a1 + 144), v185);
          }
          else
          {
            FragileSCW_CN_Override = LogicLocationThemeData::getFragileSCW(v186, v185);
            FragileMesh_CN_Override = LogicLocationThemeData::getFragileMesh(*(a1 + 144), v185);
          }
          v190 = FragileMesh_CN_Override;
          v59 = ___Znwm(0x120u);
          Sprite3D::Sprite3D(v59, FragileSCW_CN_Override, 0, 0, 0);
          if ( *v190 && Scene::getMeshCount((v59 + 104)) >= 1 )
          {
            v191 = 0;
            do
            {
              v192 = Scene::getMeshId((v59 + 104), v191);
              v193 = String::equals(v192, v190);
              Scene::setMeshVisibility(v59 + 104, v192, v193, 0);
              ++v191;
            }
            while ( v191 < Scene::getMeshCount((v59 + 104)) );
          }
          v194 = *(a1 + 144);
          if ( v187 )
            FragileAngleStep_CN_Override = LogicLocationThemeData::getFragileAngleStep_CN_Override(v194, v185);
          else
            FragileAngleStep_CN_Override = LogicLocationThemeData::getFragileAngleStep(v194, v185);
          v196 = FragileAngleStep_CN_Override;
          if ( FragileAngleStep_CN_Override )
          {
            if ( (FragileAngleStep_CN_Override - 1) <= 0x166 )
            {
              v198 = 0x168u / FragileAngleStep_CN_Override;
              if ( Instance )
              {
                v199 = 668265261 * ((9 * (v387 ^ 0x3D)) ^ ((9 * (v387 ^ 0x3Du)) >> 4));
                v200 = v199 ^ (v199 >> 15);
                v201 = 9 * ((v200 + v386) ^ ((v200 + v386) >> 16) ^ 0x3D);
                v202 = (668265261 * (v201 ^ (v201 >> 4))) ^ ((668265261 * (v201 ^ (v201 >> 4))) >> 15);
                v203 = 668265261
                     * ((9 * ((v202 + v200) ^ ((v202 + v200) >> 16) ^ 0x3D))
                      ^ ((9 * ((v202 + v200) ^ ((v202 + v200) >> 16) ^ 0x3D)) >> 4));
                v204 = v203 ^ (v203 >> 15);
                if ( v204 < 0 )
                  v204 = -v204;
                v205 = v204 % v198;
              }
              else
              {
                v205 = __rand() % v198;
              }
              v197 = v205 * v196;
            }
            else
            {
              v197 = 0;
            }
            *a5 = v197;
          }
          if ( MapEditorMode::getInstance() )
            goto LABEL_80;
          return v59;
        }
        v164 = __rand();
      }
      v185 = v164 % FragileCount_CN_Override;
      goto LABEL_153;
    }
    v145 = LogicTileData::getBaseExportName(a2);
    if ( String::equals(v145, "respawningwall") )
    {
      RespawningWallCount = LogicLocationThemeData::getRespawningWallCount(*(a1 + 144));
      v147 = RespawningWallCount;
      if ( Instance )
      {
        v148 = 668265261 * ((9 * (v387 ^ 0x3D)) ^ ((9 * (v387 ^ 0x3Du)) >> 4));
        v149 = v148 ^ (v148 >> 15);
        v150 = 9 * ((v149 + a3) ^ ((v149 + a3) >> 16) ^ 0x3D);
        v151 = (668265261 * (v150 ^ (v150 >> 4))) ^ ((668265261 * (v150 ^ (v150 >> 4))) >> 15);
        v152 = 668265261
             * ((9 * ((v151 + v149) ^ ((v151 + v149) >> 16) ^ 0x3D))
              ^ ((9 * ((v151 + v149) ^ ((v151 + v149) >> 16) ^ 0x3D)) >> 4));
        v153 = v152 ^ (v152 >> 15);
        v22 = a2;
        v23 = a5;
        if ( v153 >= 0 )
          v154 = v153;
        else
          v154 = -v153;
      }
      else
      {
        v22 = a2;
        v23 = a5;
        if ( RespawningWallCount < 2 )
        {
          v217 = 0;
          goto LABEL_193;
        }
        v154 = __rand();
      }
      v217 = v154 % v147;
LABEL_193:
      RespawningWallSCW = LogicLocationThemeData::getRespawningWallSCW(*(a1 + 144), v217);
      RespawningWallMesh = LogicLocationThemeData::getRespawningWallMesh(*(a1 + 144), v217);
      v59 = ___Znwm(0x120u);
      Sprite3D::Sprite3D(v59, RespawningWallSCW, 0, 0, 0);
      if ( *RespawningWallMesh && Scene::getMeshCount((v59 + 104)) >= 1 )
      {
        v220 = 0;
        do
        {
          v221 = Scene::getMeshId((v59 + 104), v220);
          v222 = String::equals(v221, RespawningWallMesh);
          Scene::setMeshVisibility(v59 + 104, v221, v222, 0);
          ++v220;
        }
        while ( v220 < Scene::getMeshCount((v59 + 104)) );
      }
      Blocking2AngleStep = LogicLocationThemeData::getRespawningWallAngleStep(*(a1 + 144), v217);
      if ( Blocking2AngleStep )
        goto LABEL_70;
      goto LABEL_62;
    }
    v174 = LogicTileData::getBaseExportName(a2);
    if ( String::equals(v174, "water_tile") )
    {
      WaterTileCount = LogicLocationThemeData::getWaterTileCount(*(a1 + 144));
      v176 = WaterTileCount;
      if ( Instance )
      {
        v177 = 668265261 * ((9 * (v387 ^ 0x3D)) ^ ((9 * (v387 ^ 0x3Du)) >> 4));
        v178 = v177 ^ (v177 >> 15);
        v179 = 9 * ((v178 + a3) ^ ((v178 + a3) >> 16) ^ 0x3D);
        v180 = (668265261 * (v179 ^ (v179 >> 4))) ^ ((668265261 * (v179 ^ (v179 >> 4))) >> 15);
        v181 = 668265261
             * ((9 * ((v180 + v178) ^ ((v180 + v178) >> 16) ^ 0x3D))
              ^ ((9 * ((v180 + v178) ^ ((v180 + v178) >> 16) ^ 0x3D)) >> 4));
        v182 = v181 ^ (v181 >> 15);
        v22 = a2;
        v183 = a3;
        if ( v182 >= 0 )
          v184 = v182;
        else
          v184 = -v182;
      }
      else
      {
        v22 = a2;
        v183 = a3;
        if ( WaterTileCount <= 1 )
        {
          v233 = 0;
          goto LABEL_221;
        }
        v184 = __rand();
      }
      v233 = v184 % v176;
LABEL_221:
      WaterTileSCW = LogicLocationThemeData::getWaterTileSCW(*(a1 + 144), v233);
      v59 = ___Znwm(0x120u);
      Sprite3D::Sprite3D(v59, WaterTileSCW, 0, 0, 0);
      LOBYTE(WaterTileSCW) = LogicLocationThemeData::isIsland(*(a1 + 144));
      String::String(v425);
      RenderSystem::getWaterTile(a1, v22, v183, a4, v425, a5, WaterTileSCW & 1);
      operator+("water_tile_", v425, v423);
      operator+(v423, "_1", v424);
      if ( Scene::getMeshCount((v59 + 104)) >= 1 )
      {
        v235 = 0;
        do
        {
          v236 = Scene::getMeshId((v59 + 104), v235);
          v237 = String::equals(v236, v424);
          Scene::setMeshVisibility(v59 + 104, v236, v237, 0);
          ++v235;
        }
        while ( v235 < Scene::getMeshCount((v59 + 104)) );
      }
      String::~String(v424);
      String::~String(v423);
      *a6 = 1;
      String::~String(v425);
      goto LABEL_62;
    }
    Name = LogicData::getName(a2);
    if ( String::equals(Name, "Fence") )
    {
      v207 = a2;
      v384 = a5;
      v208 = a2;
      v209 = a3;
      RenderSystem::processFence(a1, v207, a3, a4);
      v210 = off_11FFA58;
      if ( !off_11FFA58 )
      {
        v210 = &off_11FFA58;
        v211 = &off_11FFA58;
        goto LABEL_236;
      }
      v211 = &off_11FFA58;
      while ( 1 )
      {
        while ( 1 )
        {
          v212 = *(v210 + 7);
          if ( v212 > a3 )
            goto LABEL_176;
          if ( v212 >= a3 )
            break;
LABEL_179:
          v211 = (v210 + 1);
          if ( !v210[1] )
            goto LABEL_235;
          v210 = v210[1];
        }
        v213 = *(v210 + 8);
        if ( v213 <= a4 )
        {
          if ( v213 >= a4 )
            goto LABEL_235;
          goto LABEL_179;
        }
LABEL_176:
        if ( !*v210 )
        {
          v211 = v210;
LABEL_235:
          v247 = *v211;
          if ( !*v211 )
          {
LABEL_236:
            v248 = ___Znwm(0x28u);
            *(v248 + 36) = 0;
            *v248 = 0;
            *(v248 + 8) = 0;
            *(v248 + 16) = v210;
            *(v248 + 28) = a3 | (a4 << 32);
            *v211 = v248;
            v247 = v248;
            if ( *s_fenceTiles )
            {
              s_fenceTiles = *s_fenceTiles;
              v249 = *v211;
            }
            else
            {
              v249 = v248;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(off_11FFA58, v249);
            ++qword_11FFA60;
          }
          v264 = *(v247 + 9);
          FenceSCW = LogicLocationThemeData::getFenceSCW(*(a1 + 144));
          v59 = ___Znwm(0x120u);
          Sprite3D::Sprite3D(v59, FenceSCW, 0, 0, 0);
          LODWORD(FenceSCW) = RenderSystem::isSameTileType(a1, v208, v209, a4 - 1, 0, 0);
          LODWORD(FenceSCW) = (4 * RenderSystem::isSameTileType(a1, v208, v209 - 1, a4, 0, 0)) | (8 * FenceSCW);
          LODWORD(FenceSCW) = FenceSCW | (2 * RenderSystem::isSameTileType(a1, v208, v209 + 1, a4, 0, 0));
          switch ( FenceSCW | RenderSystem::isSameTileType(a1, v208, v209, a4 + 1, 0, 0) )
          {
            case 1u:
              if ( v264 == 3 )
                v292 = "wooden_fence_end_outer";
              else
                v292 = "wooden_fence_end_inner";
              String::String(v419, v292);
              if ( Scene::getMeshCount((v59 + 104)) >= 1 )
              {
                v293 = 0;
                do
                {
                  v294 = Scene::getMeshId((v59 + 104), v293);
                  v295 = String::equals(v294, v419);
                  Scene::setMeshVisibility(v59 + 104, v294, v295, 0);
                  ++v293;
                }
                while ( v293 < Scene::getMeshCount((v59 + 104)) );
              }
              String::~String(v419);
              v288 = 180;
              goto LABEL_376;
            case 2u:
              if ( v264 == 2 )
                v296 = "wooden_fence_end_outer";
              else
                v296 = "wooden_fence_end_inner";
              String::String(v422, v296);
              if ( Scene::getMeshCount((v59 + 104)) >= 1 )
              {
                v297 = 0;
                do
                {
                  v298 = Scene::getMeshId((v59 + 104), v297);
                  v299 = String::equals(v298, v422);
                  Scene::setMeshVisibility(v59 + 104, v298, v299, 0);
                  ++v297;
                }
                while ( v297 < Scene::getMeshCount((v59 + 104)) );
              }
              String::~String(v422);
              v288 = 270;
              goto LABEL_376;
            case 3u:
              if ( v264 == 2 )
                v300 = "wooden_fence_outer_corner";
              else
                v300 = "wooden_fence_inner_corner";
              String::String(v411, v300);
              if ( Scene::getMeshCount((v59 + 104)) >= 1 )
              {
                v301 = 0;
                do
                {
                  v302 = Scene::getMeshId((v59 + 104), v301);
                  v303 = String::equals(v302, v411);
                  Scene::setMeshVisibility(v59 + 104, v302, v303, 0);
                  ++v301;
                }
                while ( v301 < Scene::getMeshCount((v59 + 104)) );
              }
              String::~String(v411);
              if ( (v264 - 1) >= 2 )
                v288 = 180;
              else
                v288 = 0;
              goto LABEL_376;
            case 4u:
              if ( v264 )
                v304 = "wooden_fence_end_inner";
              else
                v304 = "wooden_fence_end_outer";
              String::String(v421, v304);
              if ( Scene::getMeshCount((v59 + 104)) >= 1 )
              {
                v305 = 0;
                do
                {
                  v306 = Scene::getMeshId((v59 + 104), v305);
                  v307 = String::equals(v306, v421);
                  Scene::setMeshVisibility(v59 + 104, v306, v307, 0);
                  ++v305;
                }
                while ( v305 < Scene::getMeshCount((v59 + 104)) );
              }
              String::~String(v421);
              v288 = 90;
              goto LABEL_376;
            case 5u:
              if ( v264 == 3 )
                v308 = "wooden_fence_outer_corner";
              else
                v308 = "wooden_fence_inner_corner";
              String::String(v410, v308);
              if ( Scene::getMeshCount((v59 + 104)) >= 1 )
              {
                v309 = 0;
                do
                {
                  v310 = Scene::getMeshId((v59 + 104), v309);
                  v311 = String::equals(v310, v410);
                  Scene::setMeshVisibility(v59 + 104, v310, v311, 0);
                  ++v309;
                }
                while ( v309 < Scene::getMeshCount((v59 + 104)) );
              }
              String::~String(v410);
              if ( (v264 | 1) == 3 )
                v288 = 270;
              else
                v288 = 90;
              goto LABEL_376;
            case 6u:
            case 7u:
            case 0xEu:
            case 0xFu:
              if ( Instance )
              {
                v266 = v416;
                String::String(v416, "wooden_fence_a");
                if ( Scene::getMeshCount((v59 + 104)) >= 1 )
                {
                  v267 = 0;
                  do
                  {
                    v266 = v416;
                    v268 = Scene::getMeshId((v59 + 104), v267);
                    v269 = String::equals(v268, v416);
                    Scene::setMeshVisibility(v59 + 104, v268, v269, 0);
                    ++v267;
                  }
                  while ( v267 < Scene::getMeshCount((v59 + 104)) );
                }
              }
              else if ( ((a4 + v209) & 1) != 0 || (__rand() & 1) != 0 )
              {
                v266 = v418;
                String::String(v418, "wooden_fence_a");
                if ( Scene::getMeshCount((v59 + 104)) >= 1 )
                {
                  v285 = 0;
                  do
                  {
                    v266 = v418;
                    v286 = Scene::getMeshId((v59 + 104), v285);
                    v287 = String::equals(v286, v418);
                    Scene::setMeshVisibility(v59 + 104, v286, v287, 0);
                    ++v285;
                  }
                  while ( v285 < Scene::getMeshCount((v59 + 104)) );
                }
              }
              else
              {
                v266 = v417;
                String::String(v417, "wooden_fence_b");
                if ( Scene::getMeshCount((v59 + 104)) >= 1 )
                {
                  v279 = 0;
                  do
                  {
                    v266 = v417;
                    v280 = Scene::getMeshId((v59 + 104), v279);
                    v281 = String::equals(v280, v417);
                    Scene::setMeshVisibility(v59 + 104, v280, v281, 0);
                    ++v279;
                  }
                  while ( v279 < Scene::getMeshCount((v59 + 104)) );
                }
              }
              String::~String(v266);
              if ( v264 == 2 )
                v288 = 0;
              else
                v288 = 180;
              goto LABEL_376;
            case 8u:
              if ( v264 == 1 )
                v312 = "wooden_fence_end_outer";
              else
                v312 = "wooden_fence_end_inner";
              String::String(v420, v312);
              if ( Scene::getMeshCount((v59 + 104)) >= 1 )
              {
                v313 = 0;
                do
                {
                  v314 = Scene::getMeshId((v59 + 104), v313);
                  v315 = String::equals(v314, v420);
                  Scene::setMeshVisibility(v59 + 104, v314, v315, 0);
                  ++v313;
                }
                while ( v313 < Scene::getMeshCount((v59 + 104)) );
              }
              String::~String(v420);
              a2 = v208;
              *v384 = 0;
              if ( MapEditorMode::getInstance() )
                goto LABEL_80;
              return v59;
            case 9u:
            case 0xBu:
            case 0xDu:
              if ( Instance )
              {
                v270 = v413;
                String::String(v413, "wooden_fence_a");
                if ( Scene::getMeshCount((v59 + 104)) >= 1 )
                {
                  v271 = 0;
                  do
                  {
                    v270 = v413;
                    v272 = Scene::getMeshId((v59 + 104), v271);
                    v273 = String::equals(v272, v413);
                    Scene::setMeshVisibility(v59 + 104, v272, v273, 0);
                    ++v271;
                  }
                  while ( v271 < Scene::getMeshCount((v59 + 104)) );
                }
              }
              else if ( ((a4 + v209) & 1) != 0 || (__rand() & 1) != 0 )
              {
                v270 = v415;
                String::String(v415, "wooden_fence_a");
                if ( Scene::getMeshCount((v59 + 104)) >= 1 )
                {
                  v326 = 0;
                  do
                  {
                    v270 = v415;
                    v327 = Scene::getMeshId((v59 + 104), v326);
                    v328 = String::equals(v327, v415);
                    Scene::setMeshVisibility(v59 + 104, v327, v328, 0);
                    ++v326;
                  }
                  while ( v326 < Scene::getMeshCount((v59 + 104)) );
                }
              }
              else
              {
                v270 = v414;
                String::String(v414, "wooden_fence_b");
                if ( Scene::getMeshCount((v59 + 104)) >= 1 )
                {
                  v282 = 0;
                  do
                  {
                    v270 = v414;
                    v283 = Scene::getMeshId((v59 + 104), v282);
                    v284 = String::equals(v283, v414);
                    Scene::setMeshVisibility(v59 + 104, v283, v284, 0);
                    ++v282;
                  }
                  while ( v282 < Scene::getMeshCount((v59 + 104)) );
                }
              }
              String::~String(v270);
              v325 = v264 == 1;
              goto LABEL_373;
            case 0xAu:
              if ( v264 == 1 )
                v321 = "wooden_fence_outer_corner";
              else
                v321 = "wooden_fence_inner_corner";
              String::String(v412, v321);
              if ( Scene::getMeshCount((v59 + 104)) >= 1 )
              {
                v322 = 0;
                do
                {
                  v323 = Scene::getMeshId((v59 + 104), v322);
                  v324 = String::equals(v323, v412);
                  Scene::setMeshVisibility(v59 + 104, v323, v324, 0);
                  ++v322;
                }
                while ( v322 < Scene::getMeshCount((v59 + 104)) );
              }
              String::~String(v412);
              v325 = v264 == 4 || v264 == 1;
LABEL_373:
              if ( v325 )
                v288 = 90;
              else
                v288 = 270;
              goto LABEL_376;
            case 0xCu:
              if ( v264 )
                v316 = "wooden_fence_inner_corner";
              else
                v316 = "wooden_fence_outer_corner";
              String::String(v409, v316);
              if ( Scene::getMeshCount((v59 + 104)) >= 1 )
              {
                v317 = 0;
                do
                {
                  v318 = Scene::getMeshId((v59 + 104), v317);
                  v319 = String::equals(v318, v409);
                  Scene::setMeshVisibility(v59 + 104, v318, v319, 0);
                  ++v317;
                }
                while ( v317 < Scene::getMeshCount((v59 + 104)) );
              }
              String::~String(v409);
              if ( v264 == 3 || v264 == 0 )
                v288 = 180;
              else
                v288 = 0;
LABEL_376:
              a2 = v208;
              *v384 = v288;
              if ( !MapEditorMode::getInstance() )
                return v59;
              goto LABEL_80;
            default:
              *v384 = 0;
              String::String(v408, "wooden_fence_end_outer");
              if ( Scene::getMeshCount((v59 + 104)) >= 1 )
              {
                v289 = 0;
                do
                {
                  v290 = Scene::getMeshId((v59 + 104), v289);
                  v291 = String::equals(v290, v408);
                  Scene::setMeshVisibility(v59 + 104, v290, v291, 0);
                  ++v289;
                }
                while ( v289 < Scene::getMeshCount((v59 + 104)) );
              }
              String::~String(v408);
              a2 = v208;
              if ( MapEditorMode::getInstance() )
                goto LABEL_80;
              return v59;
          }
        }
        v211 = v210;
        v210 = *v210;
      }
    }
    v223 = LogicData::getName(a2);
    if ( String::equals(v223, "RopeFence") )
    {
      v224 = a2;
      v225 = a3;
      RopeFenceSCW = LogicLocationThemeData::getRopeFenceSCW(*(a1 + 144));
      v59 = ___Znwm(0x120u);
      Sprite3D::Sprite3D(v59, RopeFenceSCW, 0, 0, 0);
      String::String(v407, "rope_fence_pole");
      if ( Scene::getMeshCount((v59 + 104)) >= 1 )
      {
        v227 = 0;
        do
        {
          v228 = Scene::getMeshId((v59 + 104), v227);
          v229 = String::equals(v228, v407);
          Scene::setMeshVisibility(v59 + 104, v228, v229, 0);
          ++v227;
        }
        while ( v227 < Scene::getMeshCount((v59 + 104)) );
      }
      String::~String(v407);
      if ( CombatHUD::s_mirrorPlayfield )
        v230 = -1;
      else
        v230 = 1;
      a2 = v224;
      if ( RenderSystem::isSameTileType(a1, v224, v225, a4 - v230, 0, 0) )
      {
        String::String(v406, "rope_fence_rope_top");
        if ( Scene::getMeshCount((v59 + 104)) >= 1 )
        {
          v231 = 0;
          do
          {
            v232 = Scene::getMeshId((v59 + 104), v231);
            if ( String::equals(v232, v406) )
              Scene::setMeshVisibility(v59 + 104, v232, 1, 0);
            ++v231;
          }
          while ( v231 < Scene::getMeshCount((v59 + 104)) );
        }
        String::~String(v406);
        a2 = v224;
      }
      if ( RenderSystem::isSameTileType(a1, a2, v230 + v225, a4, 0, 0) )
      {
        String::String(v405, "rope_fence_rope_right");
        if ( Scene::getMeshCount((v59 + 104)) >= 1 )
        {
          v250 = 0;
          do
          {
            v251 = Scene::getMeshId((v59 + 104), v250);
            if ( String::equals(v251, v405) )
              Scene::setMeshVisibility(v59 + 104, v251, 1, 0);
            ++v250;
          }
          while ( v250 < Scene::getMeshCount((v59 + 104)) );
        }
        v80 = v405;
LABEL_114:
        String::~String(v80);
        if ( !MapEditorMode::getInstance() )
          return v59;
        goto LABEL_80;
      }
      goto LABEL_79;
    }
    v238 = LogicData::getName(a2);
    v239 = String::equals(v238, "Road");
    v240 = a2;
    if ( v239 )
    {
      v241 = a2;
      RoadSCW = LogicLocationThemeData::getRoadSCW(*(a1 + 144));
      if ( !*RoadSCW )
        return 0;
      v243 = RoadSCW;
      v59 = ___Znwm(0x120u);
      Sprite3D::Sprite3D(v59, v243, 0, 0, 0);
      String::String(v404);
      a2 = v241;
      RenderSystem::getRoadTile(a1, v241, a3, a4, v404, a5);
      if ( Scene::getMeshCount((v59 + 104)) >= 1 )
      {
        v244 = 0;
        do
        {
          v245 = Scene::getMeshId((v59 + 104), v244);
          v246 = String::equals(v245, v404);
          Scene::setMeshVisibility(v59 + 104, v245, v246, 0);
          ++v244;
        }
        while ( v244 < Scene::getMeshCount((v59 + 104)) );
      }
      v80 = v404;
      *a6 = 0;
      goto LABEL_114;
    }
    v252 = a2;
    v253 = a3;
    v22 = v240;
    v254 = LogicTileData::getBaseExportName(v252);
    if ( String::equals(v254, "indestructible") )
    {
      IndestructibleCount = LogicLocationThemeData::getIndestructibleCount(*(a1 + 144));
      v256 = IndestructibleCount;
      if ( Instance )
      {
        v257 = 668265261 * ((9 * (v387 ^ 0x3D)) ^ ((9 * (v387 ^ 0x3Du)) >> 4));
        v258 = v257 ^ (v257 >> 15);
        v259 = 9 * ((v258 + v253) ^ ((v258 + v253) >> 16) ^ 0x3D);
        v260 = (668265261 * (v259 ^ (v259 >> 4))) ^ ((668265261 * (v259 ^ (v259 >> 4))) >> 15);
        v261 = 668265261
             * ((9 * ((v260 + v258) ^ ((v260 + v258) >> 16) ^ 0x3D))
              ^ ((9 * ((v260 + v258) ^ ((v260 + v258) >> 16) ^ 0x3D)) >> 4));
        v262 = v261 ^ (v261 >> 15);
        if ( v262 >= 0 )
          v263 = v262;
        else
          v263 = -v262;
      }
      else
      {
        if ( IndestructibleCount < 2 )
        {
          v329 = 0;
          goto LABEL_381;
        }
        v263 = __rand();
      }
      v329 = v263 % v256;
LABEL_381:
      IndestructibleSCW = LogicLocationThemeData::getIndestructibleSCW(*(a1 + 144), v329);
      IndestructibleMesh = LogicLocationThemeData::getIndestructibleMesh(*(a1 + 144), v329);
      v59 = ___Znwm(0x120u);
      Sprite3D::Sprite3D(v59, IndestructibleSCW, 0, 0, 0);
      if ( *IndestructibleMesh && Scene::getMeshCount((v59 + 104)) >= 1 )
      {
        v332 = 0;
        do
        {
          v333 = Scene::getMeshId((v59 + 104), v332);
          v334 = String::equals(v333, IndestructibleMesh);
          v335 = v333;
          a2 = v22;
          Scene::setMeshVisibility(v59 + 104, v335, v334, 0);
          ++v332;
        }
        while ( v332 < Scene::getMeshCount((v59 + 104)) );
        goto LABEL_79;
      }
      goto LABEL_62;
    }
    v385 = a5;
    v274 = a7;
    v383 = a8;
    v275 = LogicTileData::getBaseExportName(v22);
    if ( !String::equals(v275, "custom") )
    {
      LogicTileData::getBaseExportName(v22);
      String::format(v389, "tile %s not supported", v379);
      Debugger::warning();
      String::~String(v389);
      return 0;
    }
    CustomSCW = LogicTileData::getCustomSCW(v22);
    CustomMesh = LogicTileData::getCustomMesh(v22);
    if ( !MapEditorMode::getInstance() )
      goto LABEL_275;
    v276 = MapEditorMode::getInstance();
    TileMap = LogicMapEditorMode::getTileMap(*(v276 + 48));
    if ( !TileMap )
      goto LABEL_275;
    v278 = TileMap;
    if ( LogicDataTables::getBaseTileData() == v22 )
    {
      if ( *(MapEditorScreen::getInstance() + 440) != 11 )
      {
        if ( *(MapEditorScreen::getInstance() + 440) == 17 )
        {
          v59 = ___Znwm(0x120u);
          String::String(v403, "sc3d/editor_icon_hotzone.scw");
          Sprite3D::Sprite3D(v59, v403, 0, 0, 0);
          String::~String(v403);
          goto LABEL_396;
        }
        v375 = *(a1 + 144);
        if ( *(v375 + 112) )
        {
          v59 = ___Znwm(0x120u);
          Model = LogicSkinConfData::getModel(*(*(v375 + 112) + 168LL));
          operator+("sc3d/", Model, v402);
          Sprite3D::Sprite3D(v59, v402, 0, 0, 0);
          String::~String(v402);
          goto LABEL_396;
        }
        if ( a4 < *(v278 + 148) / 2 )
        {
          v59 = ___Znwm(0x120u);
          String::String(v400, "heist_safe");
          String::String(v399, "heist_safe_red");
          String::replace(CustomSCW, v400, v399, v401);
          Sprite3D::Sprite3D(v59, v401, 0, 0, 0);
          String::~String(v401);
          String::~String(v399);
          String::~String(v400);
          goto LABEL_396;
        }
      }
      v59 = 0;
LABEL_396:
      v382 = 1;
      goto LABEL_397;
    }
    if ( LogicDataTables::getSpringBoardTileData() == v22 )
    {
      v336 = *(LogicTileMap::getTile(v278, v253, a4) + 76);
      if ( v336 >= 0 )
        v337 = v336;
      else
        v337 = v336 + 1;
      *v385 = -90 * (v337 >> 1);
      if ( v336 - (v337 & 0xFFFFFFFE) == 1 )
      {
        v59 = ___Znwm(0x120u);
        String::String(v397, "spring_board");
        String::String(v396, "spring_board_diagonal");
        String::replace(CustomSCW, v397, v396, v398);
        Sprite3D::Sprite3D(v59, v398, 0, 0, 0);
        String::~String(v398);
        String::~String(v396);
        String::~String(v397);
LABEL_395:
        *a7 = 1065353216;
        goto LABEL_396;
      }
    }
    else
    {
      if ( LogicDataTables::getSiegeBoltTileData() == v22 )
      {
        v59 = ___Znwm(0x120u);
        Sprite3D::Sprite3D(v59, CustomSCW, 0, 0, 0);
        String::String(v395, "Circle");
        if ( Scene::getMeshCount((v59 + 104)) >= 1 )
        {
          v369 = 0;
          do
          {
            v370 = Scene::getMeshId((v59 + 104), v369);
            v371 = String::equals(v370, v395);
            Scene::setMeshVisibility(v59 + 104, v370, v371, 0);
            ++v369;
          }
          while ( v369 < Scene::getMeshCount((v59 + 104)) );
        }
        String::~String(v395);
        v372 = *(LogicTileMap::getTile(v278, v253, a4) + 76);
        v382 = 0;
        if ( (v372 & 0x80000000) == 0 && v372 + 1 <= 10 )
        {
          String::format(v394, "num%d", v379);
          if ( Scene::getMeshCount((v59 + 104)) >= 1 )
          {
            v373 = 0;
            do
            {
              v374 = Scene::getMeshId((v59 + 104), v373);
              if ( String::equals(v374, v394) )
                Scene::setMeshVisibility(v59 + 104, v374, 1, 0);
              ++v373;
            }
            while ( v373 < Scene::getMeshCount((v59 + 104)) );
          }
          String::~String(v394);
          v382 = 0;
        }
        goto LABEL_397;
      }
      if ( LogicDataTables::getTeleport1TileData() != v22
        && LogicDataTables::getTeleport2TileData() != v22
        && LogicDataTables::getTeleport3TileData() != v22
        && LogicDataTables::getTeleport4TileData() != v22 )
      {
        if ( LogicDataTables::getHealingTileData() != v22 )
        {
LABEL_275:
          v382 = 0;
          v59 = 0;
          goto LABEL_397;
        }
        v59 = ___Znwm(0x120u);
        Sprite3D::Sprite3D(v59, CustomSCW, 0, 0, 0);
        String::String(v393, "healing_tile_active");
        if ( Scene::getMeshCount((v59 + 104)) >= 1 )
        {
          v377 = 0;
          do
          {
            v378 = Scene::getMeshId((v59 + 104), v377);
            if ( String::startsWith(v378, v393) )
              Scene::setMeshVisibility(v59 + 104, v378, 0, 0);
            ++v377;
          }
          while ( v377 < Scene::getMeshCount((v59 + 104)) );
        }
        String::~String(v393);
        v382 = 0;
        *v274 = 1065353216;
LABEL_397:
        v338 = LogicTileData::getCustomSCW(v22);
        if ( !String::startsWith(v338, "sc3d/poison_tile.scw") )
        {
          if ( LogicDataTables::getIntervalDamageTileData() == v22 )
          {
            v59 = ___Znwm(0x120u);
            Sprite3D::Sprite3D(v59, CustomSCW, 0, 0, 0);
            Sprite3D::setFrameRange(v59, 12.0, 12.0);
            Sprite3D::play(v59);
            Sprite3D::setFrame(v59, 12.0);
            if ( Scene::getMeshCount((v59 + 104)) >= 1 )
            {
              v349 = 0;
              do
              {
                if ( *(Scene::getMesh((v59 + 104), v349) + 552) >= 1 )
                {
                  if ( v349 )
                  {
                    v350 = 0;
                    do
                      ++v350;
                    while ( v350 < *(Scene::getMesh((v59 + 104), v349) + 552) );
                  }
                  else
                  {
                    v351 = 0;
                    while ( ++v351 < *(Scene::getMesh((v59 + 104), 0) + 552) )
                    {
                      if ( v351 == 1 )
                      {
                        MeshMaterial = Scene::getMeshMaterial((v59 + 104), 0, 1);
                        v353 = LogicLocationThemeData::getMapPreviewBGColorRed(*(a1 + 144)) << 16;
                        MapPreviewBGColorGreen = LogicLocationThemeData::getMapPreviewBGColorGreen(*(a1 + 144));
                        *(MeshMaterial + 68) = v353
                                             | (MapPreviewBGColorGreen << 8)
                                             | LogicLocationThemeData::getMapPreviewBGColorBlue(*(a1 + 144))
                                             | 0xFF000000;
                      }
                    }
                  }
                }
                ++v349;
              }
              while ( v349 < Scene::getMeshCount((v59 + 104)) );
            }
          }
          else
          {
            if ( LogicTileData::getSpeedChange(v22) )
              *a6 = 1;
            if ( !v59 )
            {
              v59 = ___Znwm(0x120u);
              Sprite3D::Sprite3D(v59, CustomSCW, 0, 0, 0);
              if ( !v382 )
                goto LABEL_430;
              goto LABEL_429;
            }
          }
LABEL_428:
          if ( !v382 )
          {
LABEL_430:
            if ( *CustomMesh && Scene::getMeshCount((v59 + 104)) >= 1 )
            {
              v355 = 0;
              do
              {
                v356 = Scene::getMeshId((v59 + 104), v355);
                v357 = String::equals(v356, CustomMesh);
                Scene::setMeshVisibility(v59 + 104, v356, v357, 0);
                ++v355;
              }
              while ( v355 < Scene::getMeshCount((v59 + 104)) );
            }
            CustomAngleStep = LogicTileData::getCustomAngleStep(v22);
            if ( CustomAngleStep )
            {
              v359 = CustomAngleStep;
              if ( (CustomAngleStep - 1) <= 0x166 )
              {
                v361 = 0x168u / CustomAngleStep;
                if ( Instance )
                {
                  v362 = 668265261 * ((9 * (v387 ^ 0x3D)) ^ ((9 * (v387 ^ 0x3Du)) >> 4));
                  v363 = v362 ^ (v362 >> 15);
                  v364 = 9 * ((v363 + v253) ^ ((v363 + v253) >> 16) ^ 0x3D);
                  v365 = (668265261 * (v364 ^ (v364 >> 4))) ^ ((668265261 * (v364 ^ (v364 >> 4))) >> 15);
                  v366 = 668265261
                       * ((9 * ((v365 + v363) ^ ((v365 + v363) >> 16) ^ 0x3D))
                        ^ ((9 * ((v365 + v363) ^ ((v365 + v363) >> 16) ^ 0x3D)) >> 4));
                  v367 = v366 ^ (v366 >> 15);
                  if ( v367 < 0 )
                    v367 = -v367;
                  v368 = v367 % v361;
                }
                else
                {
                  v368 = __rand() % v361;
                }
                v360 = v368 * v359;
              }
              else
              {
                v360 = 0;
              }
              *v385 = v360;
            }
            a2 = v22;
            if ( !v59 )
              return v59;
LABEL_79:
            if ( !MapEditorMode::getInstance() )
              return v59;
            goto LABEL_80;
          }
LABEL_429:
          Sprite3D::stop(v59);
          goto LABEL_430;
        }
        v339 = 668265261 * ((9 * (v387 ^ 0x3D)) ^ ((9 * (v387 ^ 0x3Du)) >> 4));
        v340 = v339 ^ (v339 >> 15);
        v341 = 9 * ((v340 + v253) ^ ((v340 + v253) >> 16) ^ 0x3D);
        v342 = (668265261 * (v341 ^ (v341 >> 4))) ^ ((668265261 * (v341 ^ (v341 >> 4))) >> 15);
        v343 = 668265261
             * ((9 * ((v342 + v340) ^ ((v342 + v340) >> 16) ^ 0x3D))
              ^ ((9 * ((v342 + v340) ^ ((v342 + v340) >> 16) ^ 0x3D)) >> 4));
        v344 = v343 ^ (v343 >> 15);
        if ( v344 >= 0 )
          LOBYTE(v345) = v344;
        else
          v345 = -v344;
        v346 = LogicVersion::isChinaVersion();
        v347 = ___Znwm(0x120u);
        v59 = v347;
        if ( (v346 & 1) != 0 )
        {
          if ( (v345 & 1) == 0 )
          {
            String::String(v392, "sc3d/poison_tile_2_china.scw");
            Sprite3D::Sprite3D(v59, v392, 0, 0, 0);
            String::~String(v392);
            if ( (v345 & 3) == 0 )
              goto LABEL_414;
            goto LABEL_413;
          }
          String::String(v391, "sc3d/poison_tile_china.scw");
          Sprite3D::Sprite3D(v59, v391, 0, 0, 0);
          String::~String(v391);
          if ( (v345 & 3) != 0 )
            goto LABEL_413;
        }
        else
        {
          if ( (v345 & 1) == 0 )
          {
            String::String(v390, "sc3d/poison_tile_2.scw");
            Sprite3D::Sprite3D(v59, v390, 0, 0, 0);
            String::~String(v390);
            if ( (v345 & 3) == 0 )
              goto LABEL_414;
            goto LABEL_413;
          }
          Sprite3D::Sprite3D(v347, CustomSCW, 0, 0, 0);
          if ( (v345 & 3) != 0 )
LABEL_413:
            *v383 = 0;
        }
LABEL_414:
        TotalFrames = Sprite3D::getTotalFrames(v59);
        if ( TotalFrames >= 1 )
          *(v59 + 264) = (__rand() % TotalFrames);
        goto LABEL_428;
      }
    }
    v59 = 0;
    goto LABEL_395;
  }
  v120 = LogicVersion::isChinaVersion();
  v121 = *(a1 + 144);
  if ( (v120 & 1) != 0 )
  {
    DestructableCount_CN_Override = LogicLocationThemeData::getDestructableCount_CN_Override(*(a1 + 144));
    v121 = *(a1 + 144);
    if ( DestructableCount_CN_Override >= 1 )
    {
      DestructableCount = LogicLocationThemeData::getDestructableCount_CN_Override(*(a1 + 144));
      v124 = 1;
      if ( !Instance )
        goto LABEL_107;
LABEL_121:
      v135 = 668265261 * ((9 * (v387 ^ 0x3D)) ^ ((9 * (v387 ^ 0x3Du)) >> 4));
      v136 = v135 ^ (v135 >> 15);
      v137 = 9 * ((v136 + a3) ^ ((v136 + a3) >> 16) ^ 0x3D);
      v138 = (668265261 * (v137 ^ (v137 >> 4))) ^ ((668265261 * (v137 ^ (v137 >> 4))) >> 15);
      v139 = 668265261
           * ((9 * ((v138 + v136) ^ ((v138 + v136) >> 16) ^ 0x3D))
            ^ ((9 * ((v138 + v136) ^ ((v138 + v136) >> 16) ^ 0x3D)) >> 4));
      v125 = v139 ^ (v139 >> 15);
      if ( v125 < 0 )
        v125 = -v125;
      goto LABEL_123;
    }
  }
  DestructableCount = LogicLocationThemeData::getDestructableCount(v121);
  v124 = 0;
  if ( Instance )
    goto LABEL_121;
LABEL_107:
  if ( DestructableCount >= 2 )
  {
    v125 = *(a1 + 244);
LABEL_123:
    v140 = v125 % DestructableCount;
    goto LABEL_124;
  }
  v140 = 0;
LABEL_124:
  v141 = *(a1 + 144);
  if ( v124 )
  {
    DestructableSCW_CN_Override = LogicLocationThemeData::getDestructableSCW_CN_Override(v141, v140);
    DestructableMesh_CN_Override = LogicLocationThemeData::getDestructableMesh_CN_Override(*(a1 + 144), v140);
    DestructableAngleStep_CN_Override = LogicLocationThemeData::getDestructableAngleStep_CN_Override(*(a1 + 144), v140);
  }
  else
  {
    DestructableSCW_CN_Override = LogicLocationThemeData::getDestructableSCW(v141, v140);
    DestructableMesh_CN_Override = LogicLocationThemeData::getDestructableMesh(*(a1 + 144), v140);
    DestructableAngleStep_CN_Override = LogicLocationThemeData::getDestructableAngleStep(*(a1 + 144), v140);
  }
  v155 = DestructableAngleStep_CN_Override;
  v156 = a2;
  if ( DestructableAngleStep_CN_Override )
  {
    if ( (DestructableAngleStep_CN_Override - 1) <= 0x166 )
    {
      v165 = a3;
      v166 = 0x168u / DestructableAngleStep_CN_Override;
      if ( Instance )
      {
        v167 = 668265261 * ((9 * (v387 ^ 0x3D)) ^ ((9 * (v387 ^ 0x3Du)) >> 4));
        v168 = v167 ^ (v167 >> 15);
        v169 = 9 * ((v168 + v165) ^ ((v168 + v165) >> 16) ^ 0x3D);
        v170 = (668265261 * (v169 ^ (v169 >> 4))) ^ ((668265261 * (v169 ^ (v169 >> 4))) >> 15);
        v171 = 668265261
             * ((9 * ((v170 + v168) ^ ((v170 + v168) >> 16) ^ 0x3D))
              ^ ((9 * ((v170 + v168) ^ ((v170 + v168) >> 16) ^ 0x3D)) >> 4));
        v172 = v171 ^ (v171 >> 15);
        if ( v172 < 0 )
          v172 = -v172;
        v173 = v172 % v166;
      }
      else
      {
        v173 = __rand() % v166;
      }
      v157 = v173 * v155;
    }
    else
    {
      v157 = 0;
    }
    *a5 = v157;
  }
  v59 = ___Znwm(0x120u);
  Sprite3D::Sprite3D(v59, DestructableSCW_CN_Override, 0, 0, 0);
  if ( *DestructableMesh_CN_Override && Scene::getMeshCount((v59 + 104)) >= 1 )
  {
    v214 = 0;
    do
    {
      v215 = Scene::getMeshId((v59 + 104), v214);
      v216 = String::equals(v215, DestructableMesh_CN_Override);
      Scene::setMeshVisibility(v59 + 104, v215, v216, 0);
      ++v214;
    }
    while ( v214 < Scene::getMeshCount((v59 + 104)) );
  }
  *a6 = 1;
  a2 = v156;
  ++*(a1 + 244);
  if ( MapEditorMode::getInstance() )
    goto LABEL_80;
  return v59;
}
// 8D6B1C: variable 'v379' is possibly undefined
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;
// 11FFA50: using guessed type __int64 s_fenceTiles;
// 11FFA58: using guessed type _UNKNOWN *off_11FFA58;
// 11FFA60: using guessed type __int64 qword_11FFA60;

//----- (00000000008E3B9C) ----------------------------------------------------
__int64 __fastcall RenderSystem::showOnlyMeshWithId(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0
  int v5; // w21
  void *MeshId; // x22
  bool v7; // w0

  result = Scene::getMeshCount(a1);
  if ( result >= 1 )
  {
    v5 = 0;
    do
    {
      MeshId = Scene::getMeshId(a1, v5);
      v7 = String::equals(MeshId, a2);
      Scene::setMeshVisibility(a1, MeshId, v7, 0);
      ++v5;
      result = Scene::getMeshCount(a1);
    }
    while ( v5 < result );
  }
  return result;
}

//----- (00000000008E8708) ----------------------------------------------------
__int64 __fastcall RenderSystem::getTilemapHeight(__int64 a1)
{
  return *(a1 + 156);
}

//----- (00000000008E8EB4) ----------------------------------------------------
void __fastcall RenderSystem::updateTileGraphics(__int64 a1, char a2, char a3, __int64 a4, float a5)
{
  __int64 Instance; // x26
  __int64 v11; // x22
  _BOOL4 v12; // w8
  __int64 v13; // x0
  __int64 TileMap; // x0
  __int64 v15; // x0
  int v16; // w9
  int v17; // w8
  char isChinaVersion; // w0
  float v19; // s2
  float v20; // s1
  float v21; // s3
  float v22; // s2
  float v23; // s1
  float v24; // s3
  float v25; // s2
  float v26; // s1
  float v27; // s3
  float v28; // s2
  float v29; // s3
  float v30; // s2
  float v31; // s1
  float v32; // s2
  float v33; // s1
  float v34; // s2
  float v35; // w8
  int v36; // w8
  float v37; // s2
  float v38; // s2
  float v39; // s3
  float v40; // s2
  float v41; // s2
  float v42; // s1
  float v43; // s1
  float v44; // s2
  float v45; // s2
  float v46; // s1
  float v47; // s3
  float v48; // s2
  __int64 v49; // x0
  __int64 v50; // x20
  int v51; // w24
  unsigned int v52; // w23
  unsigned int v53; // w22
  float BlurRedAdd; // s0
  float v55; // s13
  float v56; // s14
  int v57; // w21
  __int64 v58; // x0
  __int64 GameObject; // x0
  __int64 v60; // x21
  float v61; // s0
  int v62; // w23
  int LeftTilesVisible; // w20
  int v64; // w24
  int UpTilesVisible; // w21
  int v66; // w25
  int v67; // w22
  int v68; // w0
  int v69; // w9
  signed int v70; // w21
  int v71; // w8
  signed int v72; // w20
  signed int v73; // w8
  signed int v74; // w22
  int v75; // w28
  int v76; // w24
  void *TileSetPrefix; // x0
  bool v78; // w22
  __int64 v79; // x0
  float *v80; // x8
  __int64 *v81; // x10
  float v82; // s0
  float v83; // s0
  __int64 v84; // x8
  __int64 v85; // x10
  __int64 v86; // x9
  bool v87; // w11
  __int64 v88; // x13
  __int64 v89; // x14
  int v90; // w23
  bool v91; // cc
  int v92; // w26
  int v93; // w27
  int v94; // w25
  __int64 Tile; // x20
  unsigned int v96; // s0
  float v97; // s10
  _BYTE *v98; // x21
  float v99; // s0
  float v100; // s3
  float v101; // s10
  _BYTE *v102; // x0
  float v103; // s0
  float v104; // s1
  float v105; // s2
  unsigned __int64 v106; // x10
  int v107; // w8
  __int64 v108; // x20
  __int64 WindSound; // x0
  __int64 v110; // x28
  float v111; // s10
  __int64 v112; // x21
  int v113; // w0
  int v114; // w26
  int v115; // w0
  __int64 CharacterData; // x0
  bool isHero; // w0
  int CardValueForPassive; // w22
  __int64 v119; // x20
  __int64 v120; // x8
  __int64 v121; // x25
  int v122; // w0
  __int64 v123; // x8
  signed int v124; // w25
  int v125; // w24
  int v126; // w26
  int v127; // w27
  int v128; // w21
  unsigned int v129; // w22
  int v130; // w25
  _BYTE *v131; // x24
  _BYTE *v132; // x0
  float v133; // s0
  float v134; // s1
  float v135; // s2
  int v136; // w24
  unsigned int v137; // s0
  float v138; // s9
  __int64 v139; // x0
  unsigned __int64 v140; // x10
  __int64 v141; // x0
  float v142; // s0
  float v143; // s3
  _BYTE *v144; // x24
  float v145; // s9
  _BYTE *v146; // x8
  int v147; // [xsp+8h] [xbp-118h]
  char v148; // [xsp+14h] [xbp-10Ch]
  char v149; // [xsp+18h] [xbp-108h]
  char v150; // [xsp+1Ch] [xbp-104h]
  __int64 v151; // [xsp+28h] [xbp-F8h]
  int v152; // [xsp+34h] [xbp-ECh]
  int OwnPlayerTeam; // [xsp+38h] [xbp-E8h]
  float v154; // [xsp+3Ch] [xbp-E4h]
  unsigned int v155; // [xsp+3Ch] [xbp-E4h]
  __int64 v156; // [xsp+40h] [xbp-E0h]
  __int64 GameObjects; // [xsp+48h] [xbp-D8h]
  int v158; // [xsp+50h] [xbp-D0h]
  int v159; // [xsp+54h] [xbp-CCh]
  int v160; // [xsp+54h] [xbp-CCh]
  int v161; // [xsp+58h] [xbp-C8h]
  int v162; // [xsp+58h] [xbp-C8h]
  int v163; // [xsp+5Ch] [xbp-C4h]
  __int64 v164; // [xsp+60h] [xbp-C0h]
  int v165; // [xsp+68h] [xbp-B8h] BYREF
  float v166; // [xsp+6Ch] [xbp-B4h] BYREF
  _BYTE v167[16]; // [xsp+70h] [xbp-B0h] BYREF
  __int64 v168; // [xsp+80h] [xbp-A0h]

  v168 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = BattleMode::getInstance();
  if ( Instance )
  {
    v11 = *(BattleMode::getInstance() + 48);
    GameObjects = LogicGameObjectManagerClient::getGameObjects(*(v11 + 40));
    OwnPlayerTeam = LogicBattleModeClient::getOwnPlayerTeam(v11);
    v12 = (*(v11 + 328) - 1) < 2;
  }
  else
  {
    GameObjects = 0;
    OwnPlayerTeam = 0;
    v12 = 1;
  }
  v152 = v12;
  if ( BattleMode::getInstance() )
  {
    v13 = BattleMode::getInstance();
    TileMap = LogicBattleModeClient::getTileMap(*(v13 + 48));
LABEL_8:
    v164 = TileMap;
    goto LABEL_9;
  }
  if ( MapEditorMode::getInstance() )
  {
    v15 = MapEditorMode::getInstance();
    TileMap = LogicMapEditorMode::getTileMap(*(v15 + 48));
    goto LABEL_8;
  }
  v164 = 0;
LABEL_9:
  v16 = *(a1 + 228);
  v17 = *(a1 + 224) + 1;
  *(a1 + 224) = v17;
  if ( v17 == v16 )
  {
    *(a1 + 224) = 0;
    *(a1 + 228) = __rand() % 300 + 200;
  }
  isChinaVersion = LogicVersion::isChinaVersion();
  if ( (a3 & 1) != 0 )
  {
    v19 = *(a1 + 192);
    v20 = 0.0;
    v21 = 0.0;
    *(a1 + 232) = 1086324736;
    if ( fabsf(v19) > 0.01 )
    {
      if ( (a5 * 360.0) >= 1.0 )
        v21 = -(v19 - ((a5 * 360.0) * v19)) / (a5 * 360.0);
      else
        v21 = v19;
    }
    v28 = *(a1 + 196);
    *(a1 + 192) = v21;
    if ( fabsf(v28) > 0.01 )
    {
      if ( (a5 * 360.0) >= 1.0 )
        v20 = -(v28 - ((a5 * 360.0) * v28)) / (a5 * 360.0);
      else
        v20 = v28;
    }
    v29 = *(a1 + 200);
    *(a1 + 196) = v20;
    v30 = 0.0;
    if ( fabsf(v29) > 0.01 )
    {
      if ( (a5 * 360.0) >= 1.0 )
        v30 = -(v29 - ((a5 * 360.0) * v29)) / (a5 * 360.0);
      else
        v30 = v29;
    }
    v31 = *(a1 + 204);
    *(a1 + 200) = v30;
    if ( fabsf(v31 + -55.0) <= 0.01 )
    {
      v31 = 55.0;
    }
    else if ( (a5 * 360.0) >= 1.0 )
    {
      v31 = ((v31 * ((a5 * 360.0) + -1.0)) + 55.0) / (a5 * 360.0);
    }
    v32 = *(a1 + 208);
    *(a1 + 204) = v31;
    if ( fabsf(v32 + -55.0) <= 0.01 )
    {
      v32 = 55.0;
    }
    else if ( (a5 * 360.0) >= 1.0 )
    {
      v32 = ((v32 * ((a5 * 360.0) + -1.0)) + 55.0) / (a5 * 360.0);
    }
    v33 = *(a1 + 212);
    *(a1 + 208) = v32;
    if ( fabsf(v33 + -85.0) > 0.01 )
    {
      v34 = a5 * 360.0;
      if ( (a5 * 360.0) >= 1.0 )
      {
        v35 = 85.0;
LABEL_72:
        v33 = (v35 + (v33 * (v34 + -1.0))) / v34;
        goto LABEL_73;
      }
      goto LABEL_73;
    }
    v36 = 1118437376;
    goto LABEL_75;
  }
  if ( (a2 & 1) != 0 )
  {
    v22 = *(a1 + 192);
    v23 = 0.0;
    v24 = 0.0;
    *(a1 + 232) = 1109393408;
    if ( fabsf(v22) > 0.01 )
    {
      if ( (a5 * 2400.0) >= 1.0 )
        v24 = -(v22 - ((a5 * 2400.0) * v22)) / (a5 * 2400.0);
      else
        v24 = v22;
    }
    v37 = *(a1 + 196);
    *(a1 + 192) = v24;
    if ( fabsf(v37) > 0.01 )
    {
      if ( (a5 * 2400.0) >= 1.0 )
        v23 = -(v37 - ((a5 * 2400.0) * v37)) / (a5 * 2400.0);
      else
        v23 = v37;
    }
    v39 = *(a1 + 200);
    *(a1 + 196) = v23;
    v40 = 0.0;
    if ( fabsf(v39) > 0.01 )
    {
      if ( (a5 * 2400.0) >= 1.0 )
        v40 = -(v39 - ((a5 * 2400.0) * v39)) / (a5 * 2400.0);
      else
        v40 = v39;
    }
    v43 = *(a1 + 204);
    *(a1 + 200) = v40;
    if ( fabsf(v43 + -255.0) <= 0.01 )
    {
      v43 = 255.0;
    }
    else if ( (a5 * 2400.0) >= 1.0 )
    {
      v43 = ((v43 * ((a5 * 2400.0) + -1.0)) + 255.0) / (a5 * 2400.0);
    }
    v44 = *(a1 + 208);
    *(a1 + 204) = v43;
    if ( fabsf(v44 + -255.0) <= 0.01 )
    {
      v44 = 255.0;
    }
    else if ( (a5 * 2400.0) >= 1.0 )
    {
      v44 = ((v44 * ((a5 * 2400.0) + -1.0)) + 255.0) / (a5 * 2400.0);
    }
    v33 = *(a1 + 212);
    *(a1 + 208) = v44;
    if ( fabsf(v33 + -255.0) > 0.01 )
    {
      v34 = a5 * 2400.0;
      if ( (a5 * 2400.0) >= 1.0 )
      {
        v35 = 255.0;
        goto LABEL_72;
      }
LABEL_73:
      *(a1 + 212) = v33;
      goto LABEL_92;
    }
    v36 = 1132396544;
LABEL_75:
    *(a1 + 212) = v36;
    goto LABEL_92;
  }
  v25 = *(a1 + 192);
  v26 = 0.0;
  v27 = 0.0;
  *(a1 + 232) = 1092616192;
  if ( fabsf(v25) > 0.01 )
  {
    if ( (a5 * 600.0) >= 1.0 )
      v27 = -(v25 - ((a5 * 600.0) * v25)) / (a5 * 600.0);
    else
      v27 = v25;
  }
  v38 = *(a1 + 196);
  *(a1 + 192) = v27;
  if ( fabsf(v38) > 0.01 )
  {
    if ( (a5 * 600.0) >= 1.0 )
      v26 = -(v38 - ((a5 * 600.0) * v38)) / (a5 * 600.0);
    else
      v26 = v38;
  }
  v41 = *(a1 + 200);
  *(a1 + 196) = v26;
  v42 = 0.0;
  if ( fabsf(v41) > 0.01 )
  {
    if ( (a5 * 600.0) >= 1.0 )
      v42 = -(v41 - ((a5 * 600.0) * v41)) / (a5 * 600.0);
    else
      v42 = v41;
  }
  v45 = *(a1 + 204);
  *(a1 + 200) = v42;
  if ( fabsf(v45 + -140.0) <= 0.01 )
  {
    v45 = 140.0;
  }
  else if ( (a5 * 600.0) >= 1.0 )
  {
    v45 = ((v45 * ((a5 * 600.0) + -1.0)) + 140.0) / (a5 * 600.0);
  }
  v46 = *(a1 + 208);
  *(a1 + 204) = v45;
  if ( fabsf(v46 + -140.0) <= 0.01 )
  {
    v46 = 140.0;
  }
  else if ( (a5 * 600.0) >= 1.0 )
  {
    v46 = ((v46 * ((a5 * 600.0) + -1.0)) + 140.0) / (a5 * 600.0);
  }
  v47 = *(a1 + 212);
  v48 = 255.0;
  if ( (isChinaVersion & 1) != 0 )
    v48 = 140.0;
  *(a1 + 208) = v46;
  if ( vabds_f32(v47, v48) > 0.01 )
  {
    if ( (a5 * 600.0) >= 1.0 )
      v48 = (v48 + (v47 * ((a5 * 600.0) + -1.0))) / (a5 * 600.0);
    else
      v48 = v47;
  }
  *(a1 + 212) = v48;
LABEL_92:
  v49 = BattleScreen::getInstance();
  v50 = v49;
  v51 = *(a1 + 192);
  v52 = *(a1 + 196);
  v53 = *(a1 + 200);
  if ( v49 )
  {
    if ( *(v49 + 1621) )
    {
      BlurRedAdd = BattleScreen::getBlurRedAdd(v49);
      LOBYTE(v51) = LogicMath::min(255, (BlurRedAdd * 331.5) + v51);
      if ( (LogicVersion::isChinaVersion() & 1) != 0 )
      {
        LOBYTE(v52) = LogicMath::max(v52, v51);
        LOBYTE(v53) = LogicMath::max(v53, v51);
      }
    }
  }
  v55 = *(a1 + 204);
  v56 = *(a1 + 208);
  v154 = *(a1 + 212);
  if ( Instance )
  {
    v57 = *(*(BattleMode::getInstance() + 48) + 264LL);
    v58 = BattleMode::getInstance();
    GameObject = LogicGameObjectManagerClient::findGameObject(*(*(v58 + 48) + 40LL), v57);
    if ( (v152 & 1) == 0 )
    {
      v60 = GameObject;
      if ( GameObject )
      {
        *(a1 + 216) = LogicGameObjectClient::getX(GameObject);
        *(a1 + 220) = LogicGameObjectClient::getY(v60);
      }
      else if ( a4 )
      {
        *(a1 + 216) = LogicGameObjectClient::getX(a4);
        *(a1 + 220) = LogicGameObjectClient::getY(a4);
        OwnPlayerTeam = *(a4 + 64);
      }
    }
  }
  v149 = v52;
  v150 = v53;
  v148 = v51;
  if ( v50 )
  {
    BattleScreen::getIntroCameraTimeLeft();
    if ( (v61 > 0.0) | (v152 | BattleScreen::isGameOverAndNeedCameraScroll(v50)) & 1 )
      v62 = 999;
    else
      v62 = 0;
  }
  else
  {
    v62 = 0;
  }
  LeftTilesVisible = RenderSystem::getLeftTilesVisible(a1);
  v64 = RenderSystem::getRightTilesVisible(a1) + v62;
  UpTilesVisible = RenderSystem::getUpTilesVisible(a1);
  v66 = RenderSystem::getDownTilesVisible(a1) + v62;
  v67 = LogicTileMap::logicToTile(*(a1 + 216));
  v68 = LogicTileMap::logicToTile(*(a1 + 220));
  v69 = UpTilesVisible + v62;
  v70 = v66 + v68;
  v71 = LeftTilesVisible + v62;
  v72 = v64 + v67;
  v73 = v67 - v71;
  v74 = v68 - v69;
  v159 = LogicMath::clamp(
           v73,
           -RenderSystem::TILEMAP_BORDER_TILES,
           RenderSystem::TILEMAP_BORDER_TILES + *(v164 + 144) - 1);
  v75 = LogicMath::clamp(
          v74,
          -RenderSystem::TILEMAP_BORDER_TILES,
          RenderSystem::TILEMAP_BORDER_TILES + *(v164 + 148) - 1);
  v76 = LogicMath::clamp(
          v72,
          -RenderSystem::TILEMAP_BORDER_TILES,
          RenderSystem::TILEMAP_BORDER_TILES + *(v164 + 144) - 1);
  v161 = LogicMath::clamp(
           v70,
           -RenderSystem::TILEMAP_BORDER_TILES,
           RenderSystem::TILEMAP_BORDER_TILES + *(v164 + 148) - 1);
  TileSetPrefix = LogicLocationThemeData::getTileSetPrefix(*(a1 + 144));
  String::String(v167, TileSetPrefix);
  if ( Instance )
    v78 = *(*(BattleMode::getInstance() + 48) + 308LL) == 0;
  else
    v78 = 1;
  v79 = BattleMode::getInstance();
  v80 = &v166;
  v81 = *(v79 + 48);
  v82 = *(a1 + 240) - a5;
  if ( v82 < 0.0 )
    v80 = &v165;
  v165 = 0;
  v166 = v82;
  v163 = 0;
  v83 = *v80;
  *(a1 + 240) = *v80;
  if ( v83 <= 0.0 )
  {
    v84 = *(v81 + 3);
    if ( v84 < 1 )
    {
      v87 = 0;
    }
    else
    {
      v85 = *v81;
      v86 = 0;
      v87 = 0;
      do
      {
        v88 = *(v85 + 8 * v86);
        v89 = *(v88 + 264);
        if ( v89 && *(v89 + 40) && *(v89 + 20) == 29 )
        {
          *(a1 + 240) = 1065353216;
          v87 = *(v88 + 12) == OwnPlayerTeam;
        }
        ++v86;
      }
      while ( v86 < v84 );
    }
    v163 = v87;
  }
  v151 = Instance;
  if ( v75 <= v161 )
  {
    v90 = 5 * v75 + 3 * v159;
    while ( 1 )
    {
      v92 = -v159;
      v93 = v159;
      v94 = v90;
      if ( v159 <= v76 )
        break;
LABEL_124:
      v90 += 5;
      v91 = v75++ < v161;
      if ( !v91 )
        goto LABEL_149;
    }
    while ( v93 < 0 || v75 < 0 || v93 >= *(a1 + 152) || v75 >= *(a1 + 156) )
    {
LABEL_128:
      v91 = v93++ < v76;
      --v92;
      v94 += 3;
      if ( !v91 )
        goto LABEL_124;
    }
    Tile = LogicTileMap::getTile(v164, v93, v75);
    if ( !*(Tile + 56) )
    {
LABEL_142:
      if ( !v78 && *(Tile + 57) != 0 )
      {
        if ( CombatHUD::s_mirrorPlayfield )
          v107 = v94 + *(a1 + 224);
        else
          v107 = *(a1 + 224) + 3 * (v92 + *(v164 + 144)) + 5 * (*(v164 + 148) - v75);
        if ( !(v107 % *(a1 + 228)) )
        {
          EnvironmentRenderer::activateTileAnimation(*(a1 + 104), v93, v75, 3, 1.2667);
          if ( *(a1 + 236) <= 0.0 )
          {
            v108 = SoundManager::sm_pInstance;
            WindSound = LogicDataTables::getWindSound();
            SoundManager::playSound(v108, WindSound, -1, -1, 1.0, 0.0, 1.0);
            *(a1 + 236) = 0x40000000;
          }
        }
      }
      goto LABEL_128;
    }
    LOBYTE(v96) = *(EnvironmentRenderer::getTile(*(a1 + 104), v93, v75) + 12);
    v97 = v96;
    v98 = (EnvironmentRenderer::getTile(*(a1 + 104), v93, v75) + 9);
    ColorTransform::setAlpha(v98, (a5 + a5) + (v97 * 0.0039216));
    v99 = *(a1 + 240);
    if ( v99 <= 0.0 )
    {
      ColorTransform::setAddColor(v98, 0.0, 0.0, 0.0);
      v102 = v98;
      v103 = 1.0;
      v104 = 1.0;
    }
    else
    {
      v100 = v99 * 0.5;
      v101 = 1.0 - (v99 * 0.25);
      if ( v163 )
      {
        ColorTransform::setAddColor(v98, v100, 0.0, 0.0);
        v102 = v98;
        v103 = 1.0;
        v104 = v101;
        v105 = v101;
LABEL_141:
        ColorTransform::setMulColor(v102, v103, v104, v105);
        v106 = ((v93 + v75 * *(a1 + 152)) >> 3) & 0x1FFFFFFFFFFFFFF8LL;
        *(*(a1 + 168) + v106) &= ~(1LL << (v93 + v75 * *(a1 + 152)));
        goto LABEL_142;
      }
      ColorTransform::setAddColor(v98, 0.0, 0.0, v100);
      v102 = v98;
      v103 = v101;
      v104 = v101;
    }
    v105 = 1.0;
    goto LABEL_141;
  }
LABEL_149:
  v156 = *(GameObjects + 12);
  v147 = v154;
  if ( *(GameObjects + 12) >= 1 )
  {
    v110 = 0;
    v111 = a5 * 4.0;
    do
    {
      v112 = *(*GameObjects + 8 * v110);
      if ( (*(*v112 + 40LL))(v112) )
        break;
      if ( ((*(*v112 + 64LL))(v112) & 1) == 0
        || ((*(v112 + 64) != OwnPlayerTeam) & ~v152) != 0
        || LogicCharacterClient::isObject(v112) )
      {
        goto LABEL_151;
      }
      v113 = LogicGameObjectClient::getX(v112);
      v114 = LogicTileMap::logicToTile(v113);
      v115 = LogicGameObjectClient::getY(v112);
      v158 = LogicTileMap::logicToTile(v115);
      CharacterData = LogicCharacterClient::getCharacterData(v112);
      isHero = LogicCharacterData::isHero(CharacterData);
      CardValueForPassive = 2;
      if ( v151 && isHero )
      {
        v119 = *(v112 + 60);
        v120 = **(BattleMode::getInstance() + 48);
        v121 = *(v120 + 8 * v119);
        if ( !v121 )
          goto LABEL_169;
        CardValueForPassive = LogicPlayer::getCardValueForPassive(*(v120 + 8 * v119), 11, 1);
        if ( CardValueForPassive != -1 )
          goto LABEL_170;
        if ( *(v112 + 120) )
        {
          v122 = LogicPlayer::getCardValueForPassive(v121, 10, 1);
          if ( v122 == -1 )
            CardValueForPassive = 2;
          else
            CardValueForPassive = v122;
        }
        else
        {
          v123 = *(v121 + 264);
          if ( !v123 || *(v123 + 20) != 12 )
          {
LABEL_169:
            CardValueForPassive = 2;
            goto LABEL_170;
          }
          if ( *(v123 + 40) )
            CardValueForPassive = 100;
          else
            CardValueForPassive = 2;
        }
      }
LABEL_170:
      v124 = CardValueForPassive + v114;
      v162 = LogicMath::clamp(v114 - CardValueForPassive, 0, *(v164 + 144) - 1);
      v125 = v114;
      v126 = LogicMath::clamp(v158 - CardValueForPassive, 0, *(v164 + 148) - 1);
      v127 = LogicMath::clamp(v124, 0, *(v164 + 144) - 1);
      v160 = LogicMath::clamp(CardValueForPassive + v158, 0, *(v164 + 148) - 1);
      if ( v126 <= v160 )
      {
        v128 = 2 * CardValueForPassive;
        v155 = v125 - v162;
        while ( v162 > v127 )
        {
LABEL_172:
          v91 = v126++ < v160;
          if ( !v91 )
            goto LABEL_151;
        }
        v129 = v155;
        v130 = v162;
        while ( 2 )
        {
          v136 = LogicMath::abs(v129);
          if ( (LogicMath::abs((v158 - v126)) + v136) >= v128
            || !*(LogicTileMap::getTile(v164, v130, v126) + 56)
            || ((1LL << (v130 + v126 * *(a1 + 152)))
              & *(*(a1 + 168) + (((v130 + v126 * *(a1 + 152)) >> 3) & 0x1FFFFFFFFFFFFFF8LL))) != 0 )
          {
            goto LABEL_179;
          }
          LOBYTE(v137) = *(EnvironmentRenderer::getTile(*(a1 + 104), v130, v126) + 12);
          v138 = v137;
          v139 = EnvironmentRenderer::getTile(*(a1 + 104), v130, v126);
          ColorTransform::setAlpha(v139 + 9, fmaxf(-(v111 - (v138 * 0.0039216)), 0.3));
          v140 = ((v130 + v126 * *(a1 + 152)) >> 3) & 0x1FFFFFFFFFFFFFF8LL;
          *(*(a1 + 168) + v140) |= 1LL << (v130 + v126 * *(a1 + 152));
          v141 = EnvironmentRenderer::getTile(*(a1 + 104), v130, v126);
          v142 = *(a1 + 240);
          if ( v142 <= 0.0 )
          {
            v131 = (v141 + 9);
            ColorTransform::setAddColor((v141 + 9), 0.0, 0.0, 0.0);
            v132 = v131;
            v133 = 1.0;
            v134 = 1.0;
          }
          else
          {
            v143 = v142 * 0.5;
            v144 = (v141 + 9);
            v145 = 1.0 - (v142 * 0.5);
            if ( v163 )
            {
              ColorTransform::setAddColor((v141 + 9), v143, 0.0, 0.0);
              v132 = v144;
              v133 = 1.0;
              v134 = v145;
              v135 = v145;
LABEL_178:
              ColorTransform::setMulColor(v132, v133, v134, v135);
LABEL_179:
              v91 = v130++ < v127;
              --v129;
              if ( !v91 )
                goto LABEL_172;
              continue;
            }
            ColorTransform::setAddColor((v141 + 9), 0.0, 0.0, v143);
            v132 = v144;
            v133 = v145;
            v134 = v145;
          }
          break;
        }
        v135 = 1.0;
        goto LABEL_178;
      }
LABEL_151:
      ++v110;
    }
    while ( v110 != v156 );
  }
  v146 = *(a1 + 104);
  v146[13] = v148;
  v146[14] = v149;
  v146[15] = v150;
  v146[9] = v55;
  v146[10] = v56;
  v146[11] = v147;
  String::~String(v167);
}
// 8E9710: variable 'v61' is possibly undefined
// 8E99C8: variable 'v96' is possibly undefined
// 8E9E68: variable 'v137' is possibly undefined
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// 70D2C4: using guessed type __int64 __fastcall LogicGameObjectManagerClient::getGameObjects(_QWORD);
// 11EFE88: using guessed type int RenderSystem::TILEMAP_BORDER_TILES;
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000900D38) ----------------------------------------------------
__int64 __fastcall RenderSystem::resetShake(__int64 result)
{
  *(result + 112) = 0;
  return result;
}

//----- (000000000090A2DC) ----------------------------------------------------
float __fastcall RenderSystem::getRenderCoordinate(__int64 a1, float *a2, float *a3, float a4, float a5, float a6)
{
  float result; // s0

  if ( CombatHUD::s_mirrorPlayfield )
  {
    a4 = *(a1 + 152) - a4;
    a5 = *(a1 + 156) - a5;
  }
  result = 48.0 * a4;
  *a2 = result;
  *a3 = 36.0 * (a5 + (a6 * -0.5));
  return result;
}
// BA5216: using guessed type unsigned __int8 ucd_records[6937];
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (000000000090AF44) ----------------------------------------------------
_QWORD *__fastcall RenderSystem::removeGameObjectSprite(__int64 a1, __int64 a2)
{
  _QWORD *result; // x0

  result = *(a1 + 104);
  if ( result )
    return EnvironmentRenderer::removeGameObjectSprite(result, a2);
  return result;
}

//----- (0000000000911EE8) ----------------------------------------------------
void __fastcall RenderSystem::updateLaserBallScore(__int64 a1)
{
  __int64 World; // x0
  __int64 v3; // x26
  __int64 v4; // x27
  _QWORD *v5; // x22
  int v6; // w23
  _QWORD *v7; // x1
  bool v8; // w0
  void *MeshId; // x24
  __int64 v10; // x0
  __int64 v11; // x26
  __int64 v12; // x27
  _QWORD *v13; // x22
  int v14; // w23
  _QWORD *v15; // x1
  bool v16; // w0
  void *v17; // x24
  __int64 v18; // x0
  __int64 v19; // x26
  __int64 v20; // x27
  _QWORD *v21; // x22
  int v22; // w23
  _QWORD *v23; // x1
  bool v24; // w0
  void *v25; // x24
  __int64 v26; // x0
  __int64 v27; // x26
  __int64 v28; // x27
  _QWORD *v29; // x22
  int v30; // w23
  _QWORD *v31; // x1
  bool v32; // w0
  void *v33; // x24
  __int64 v34; // x0
  __int64 v35; // x24
  __int64 v36; // x26
  _QWORD *v37; // x21
  int v38; // w22
  _QWORD *v39; // x1
  bool v40; // w0
  void *v41; // x23
  int v42; // [xsp+0h] [xbp-80h]
  int v43; // [xsp+0h] [xbp-80h]
  _QWORD v44[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v45[3]; // [xsp+18h] [xbp-68h] BYREF

  v45[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v45, "score_blue_%d", v42);
  String::format(v44, "score_red_%d", v43);
  World = EnvironmentRenderer::getWorld(*(a1 + 104), 0);
  v3 = *(World + 8);
  v4 = *(World + 16);
  if ( v3 != v4 )
  {
    while ( 1 )
    {
      v5 = (*(*v3 + 152LL) + 104LL);
      if ( Scene::getMeshCount(v5) >= 1 )
        break;
LABEL_3:
      v3 += 8;
      if ( v3 == v4 )
        goto LABEL_12;
    }
    v6 = 0;
    while ( 1 )
    {
      MeshId = Scene::getMeshId(v5, v6);
      if ( String::startsWith(MeshId, "score_blue_") )
      {
        v7 = v45;
      }
      else
      {
        if ( !String::startsWith(MeshId, "score_red_") )
          goto LABEL_8;
        v7 = v44;
      }
      v8 = String::equals(MeshId, v7);
      Scene::setMeshVisibility(v5, v6, v8);
LABEL_8:
      if ( ++v6 >= Scene::getMeshCount(v5) )
        goto LABEL_3;
    }
  }
LABEL_12:
  v10 = EnvironmentRenderer::getWorld(*(a1 + 104), 1);
  v11 = *(v10 + 8);
  v12 = *(v10 + 16);
  if ( v11 != v12 )
  {
    while ( 1 )
    {
      v13 = (*(*v11 + 152LL) + 104LL);
      if ( Scene::getMeshCount(v13) >= 1 )
        break;
LABEL_14:
      v11 += 8;
      if ( v11 == v12 )
        goto LABEL_23;
    }
    v14 = 0;
    while ( 1 )
    {
      v17 = Scene::getMeshId(v13, v14);
      if ( String::startsWith(v17, "score_blue_") )
      {
        v15 = v45;
      }
      else
      {
        if ( !String::startsWith(v17, "score_red_") )
          goto LABEL_19;
        v15 = v44;
      }
      v16 = String::equals(v17, v15);
      Scene::setMeshVisibility(v13, v14, v16);
LABEL_19:
      if ( ++v14 >= Scene::getMeshCount(v13) )
        goto LABEL_14;
    }
  }
LABEL_23:
  v18 = EnvironmentRenderer::getWorld(*(a1 + 104), 2);
  v19 = *(v18 + 8);
  v20 = *(v18 + 16);
  if ( v19 != v20 )
  {
    while ( 1 )
    {
      v21 = (*(*v19 + 152LL) + 104LL);
      if ( Scene::getMeshCount(v21) >= 1 )
        break;
LABEL_25:
      v19 += 8;
      if ( v19 == v20 )
        goto LABEL_34;
    }
    v22 = 0;
    while ( 1 )
    {
      v25 = Scene::getMeshId(v21, v22);
      if ( String::startsWith(v25, "score_blue_") )
      {
        v23 = v45;
      }
      else
      {
        if ( !String::startsWith(v25, "score_red_") )
          goto LABEL_30;
        v23 = v44;
      }
      v24 = String::equals(v25, v23);
      Scene::setMeshVisibility(v21, v22, v24);
LABEL_30:
      if ( ++v22 >= Scene::getMeshCount(v21) )
        goto LABEL_25;
    }
  }
LABEL_34:
  v26 = EnvironmentRenderer::getWorld(*(a1 + 104), 3);
  v27 = *(v26 + 8);
  v28 = *(v26 + 16);
  if ( v27 != v28 )
  {
    while ( 1 )
    {
      v29 = (*(*v27 + 152LL) + 104LL);
      if ( Scene::getMeshCount(v29) >= 1 )
        break;
LABEL_36:
      v27 += 8;
      if ( v27 == v28 )
        goto LABEL_45;
    }
    v30 = 0;
    while ( 1 )
    {
      v33 = Scene::getMeshId(v29, v30);
      if ( String::startsWith(v33, "score_blue_") )
      {
        v31 = v45;
      }
      else
      {
        if ( !String::startsWith(v33, "score_red_") )
          goto LABEL_41;
        v31 = v44;
      }
      v32 = String::equals(v33, v31);
      Scene::setMeshVisibility(v29, v30, v32);
LABEL_41:
      if ( ++v30 >= Scene::getMeshCount(v29) )
        goto LABEL_36;
    }
  }
LABEL_45:
  v34 = EnvironmentRenderer::getWorld(*(a1 + 104), 4);
  v35 = *(v34 + 8);
  v36 = *(v34 + 16);
  if ( v35 != v36 )
  {
    while ( 1 )
    {
      v37 = (*(*v35 + 152LL) + 104LL);
      if ( Scene::getMeshCount(v37) >= 1 )
        break;
LABEL_47:
      v35 += 8;
      if ( v35 == v36 )
        goto LABEL_56;
    }
    v38 = 0;
    while ( 1 )
    {
      v41 = Scene::getMeshId(v37, v38);
      if ( String::startsWith(v41, "score_blue_") )
      {
        v39 = v45;
      }
      else
      {
        if ( !String::startsWith(v41, "score_red_") )
          goto LABEL_52;
        v39 = v44;
      }
      v40 = String::equals(v41, v39);
      Scene::setMeshVisibility(v37, v38, v40);
LABEL_52:
      if ( ++v38 >= Scene::getMeshCount(v37) )
        goto LABEL_47;
    }
  }
LABEL_56:
  String::~String(v44);
  String::~String(v45);
}
// 911F28: variable 'v42' is possibly undefined
// 911F3C: variable 'v43' is possibly undefined

//----- (000000000091BCA4) ----------------------------------------------------
__int64 *__fastcall RenderSystem::setMapEditorDraggableTile(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  __int64 *result; // x0
  __int64 Sprite3DForTile; // x0
  _QWORD *v12; // x23
  __int64 v13; // x24
  float v14; // s8
  bool hasHitAnim; // w0
  _BYTE v16[4]; // [xsp+0h] [xbp-60h] BYREF
  int v17; // [xsp+4h] [xbp-5Ch] BYREF
  int v18; // [xsp+8h] [xbp-58h] BYREF
  int v19; // [xsp+Ch] [xbp-54h] BYREF
  int v20[2]; // [xsp+10h] [xbp-50h] BYREF
  __int64 v21; // [xsp+18h] [xbp-48h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = LogicTileData::getBaseExportName(a2);
  if ( *result )
  {
    v18 = 3;
    v19 = 0;
    v17 = 1056964608;
    v16[0] = 0;
    Sprite3DForTile = RenderSystem::getSprite3DForTile(a1, a2, a4, a5, &v19, &v18, &v17, v16);
    if ( Sprite3DForTile )
    {
      v12 = *(a1 + 104);
      v13 = Sprite3DForTile;
      v14 = v19;
      hasHitAnim = LogicTileData::hasHitAnim(a2);
      EnvironmentRenderer::setMapEditorTile(v12, v13, a3, a4, a5, hasHitAnim, 1, v14);
    }
    result = LogicTileData::getTileCode(a2);
    if ( result == 78 )
    {
      v20[0] = a4;
      v20[1] = a5;
      return std::__tree<std::__value_type<std::pair<int,int>,int>,std::__map_value_compare<std::pair<int,int>,std::__value_type<std::pair<int,int>,int>,std::less<std::pair<int,int>>,true>,std::allocator<std::__value_type<std::pair<int,int>,int>>>::__erase_unique<std::pair<int,int>>(
               &s_fenceTiles,
               v20);
    }
  }
  return result;
}
// 11FFA50: using guessed type __int64 s_fenceTiles;

//----- (00000000009305B0) ----------------------------------------------------
void __fastcall RenderSystem::respawnTile(__int64 a1, int a2, int a3)
{
  __int64 Instance; // x0
  __int64 TileMap; // x0
  __int64 v8; // x1

  Instance = BattleMode::getInstance();
  TileMap = LogicBattleModeClient::getTileMap(*(Instance + 48));
  v8 = *(LogicTileMap::getTile(TileMap, a2, a3) + 8);
  RenderSystem::replaceTile(a1, v8, a2, a3);
}

//----- (0000000000954F60) ----------------------------------------------------
__int64 __fastcall RenderSystem::getWaterTile(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, int *a6, char a7)
{
  int v7; // w26
  bool v8; // w23
  int isSameTileType; // w19
  int v14; // w19
  int v15; // w19
  int v16; // w19
  int v17; // w20
  int v18; // w19
  int v19; // w20
  int v20; // w20
  int v21; // w20
  _BOOL4 v22; // w26
  int v23; // w26
  int v24; // w25
  __int64 result; // x0
  int v26; // w8
  char *v27; // x1
  int v28; // w8
  int *v29; // x9
  char *v30; // x1
  int v31; // w8

  v7 = a3 - 1;
  v8 = a7 & 1;
  isSameTileType = RenderSystem::isSameTileType(a1, a2, a3 - 1, a4, a7 & 1, 0);
  v14 = (RenderSystem::isSameTileType(a1, a2, v7, a4 - 1, v8, 0) << 6) + (isSameTileType << 7);
  v15 = v14 + 32 * RenderSystem::isSameTileType(a1, a2, a3, a4 - 1, v8, 0);
  v16 = v15 + 16 * RenderSystem::isSameTileType(a1, a2, a3 + 1, a4 - 1, v8, 0);
  v17 = v16 + 8 * RenderSystem::isSameTileType(a1, a2, a3 + 1, a4, v8, 0);
  v18 = a4 + 1;
  v19 = v17 + 4 * RenderSystem::isSameTileType(a1, a2, a3 + 1, a4 + 1, v8, 0);
  v20 = v19 + 2 * RenderSystem::isSameTileType(a1, a2, a3, a4 + 1, v8, 0);
  v21 = v20 + RenderSystem::isSameTileType(a1, a2, v7, a4 + 1, v8, 0);
  v22 = RenderSystem::isSameTileType(a1, a2, v7, a4, v8, 0);
  v23 = 4 * RenderSystem::isSameTileType(a1, a2, a3, a4 - 1, v8, 0) + 8 * v22;
  v24 = v23 + 2 * RenderSystem::isSameTileType(a1, a2, a3 + 1, a4, v8, 0);
  result = RenderSystem::isSameTileType(a1, a2, a3, v18, v8, 0);
  switch ( v24 + result )
  {
    case 0:
    case 1:
    case 2:
    case 4:
    case 5:
    case 8:
    case 10:
      v26 = -86;
      goto LABEL_3;
    case 3:
      v26 = -82;
      goto LABEL_3;
    case 6:
      v26 = -70;
      goto LABEL_3;
    case 7:
      v26 = -66;
      goto LABEL_3;
    case 9:
      v26 = -85;
      goto LABEL_3;
    case 11:
      v26 = -81;
      goto LABEL_3;
    case 12:
      v26 = -22;
      goto LABEL_3;
    case 13:
      v26 = -21;
      goto LABEL_3;
    case 14:
      v26 = -6;
LABEL_3:
      v21 &= v26;
      break;
    default:
      break;
  }
  switch ( v21 )
  {
    case 0:
    case 255:
      v27 = "mid";
      *a6 = 0;
      goto LABEL_68;
    case 2:
      v28 = 180;
      goto LABEL_27;
    case 8:
      v28 = 270;
      goto LABEL_27;
    case 10:
      v28 = 270;
      goto LABEL_36;
    case 14:
      v28 = 270;
      goto LABEL_53;
    case 32:
      v27 = "botend";
      *a6 = 0;
      goto LABEL_68;
    case 34:
      v29 = a6;
      v28 = 90;
      v27 = "topbot";
      goto LABEL_67;
    case 40:
      v27 = "botleftc2";
      *a6 = 0;
      goto LABEL_68;
    case 42:
      v28 = 270;
      goto LABEL_38;
    case 46:
      v28 = 270;
      goto LABEL_55;
    case 56:
      v27 = "botleft";
      *a6 = 0;
      goto LABEL_68;
    case 58:
      v28 = 270;
      goto LABEL_40;
    case 62:
      v28 = 270;
      goto LABEL_57;
    case 128:
      v28 = 90;
LABEL_27:
      v29 = a6;
      v27 = "botend";
      goto LABEL_67;
    case 130:
      v28 = 180;
      goto LABEL_36;
    case 131:
      v28 = 180;
      goto LABEL_53;
    case 136:
      v27 = "topbot";
      *a6 = 0;
      goto LABEL_68;
    case 138:
      v28 = 180;
      goto LABEL_38;
    case 139:
      v28 = 180;
      goto LABEL_55;
    case 142:
      v28 = 180;
      goto LABEL_40;
    case 143:
      v28 = 180;
      goto LABEL_57;
    case 160:
      v28 = 90;
LABEL_36:
      v29 = a6;
      v27 = "botleftc2";
      goto LABEL_67;
    case 162:
      v28 = 90;
LABEL_38:
      v29 = a6;
      v27 = "botc12";
      goto LABEL_67;
    case 163:
      v28 = 90;
LABEL_40:
      v29 = a6;
      v27 = "botc2";
      goto LABEL_67;
    case 168:
      v27 = "botc12";
      *a6 = 0;
      goto LABEL_68;
    case 170:
      v27 = "c1234";
      *a6 = 0;
      goto LABEL_68;
    case 171:
      v27 = "c123";
      *a6 = 0;
      goto LABEL_68;
    case 174:
      v28 = 90;
      goto LABEL_60;
    case 175:
      v30 = "c12";
      goto LABEL_51;
    case 184:
      v27 = "botc1";
      *a6 = 0;
      goto LABEL_68;
    case 186:
      v28 = 180;
      goto LABEL_60;
    case 187:
      v27 = "c13";
      *a6 = 0;
      goto LABEL_68;
    case 190:
      v28 = 90;
      goto LABEL_66;
    case 191:
      v30 = "c1";
LABEL_51:
      result = String::operator=(a5, v30);
      *a6 = 0;
      break;
    case 224:
      v28 = 90;
LABEL_53:
      v29 = a6;
      v27 = "botleft";
      goto LABEL_67;
    case 226:
      v28 = 90;
LABEL_55:
      v29 = a6;
      v27 = "botc1";
      goto LABEL_67;
    case 227:
      v28 = 90;
LABEL_57:
      v29 = a6;
      v27 = "bot";
      goto LABEL_67;
    case 232:
      v27 = "botc2";
      *a6 = 0;
      goto LABEL_68;
    case 234:
      v28 = 270;
LABEL_60:
      v29 = a6;
      v27 = "c123";
      goto LABEL_67;
    case 235:
      v28 = 270;
      goto LABEL_66;
    case 238:
      v29 = a6;
      v28 = 270;
      v27 = "c13";
      goto LABEL_67;
    case 239:
      result = String::operator=(a5, "c1");
      v31 = 270;
      goto LABEL_74;
    case 248:
      v27 = "bot";
      *a6 = 0;
      goto LABEL_68;
    case 250:
      v28 = 180;
LABEL_66:
      v29 = a6;
      v27 = "c12";
LABEL_67:
      *v29 = v28;
LABEL_68:
      result = String::operator=(a5, v27);
      break;
    case 251:
      result = String::operator=(a5, "c1");
      v31 = 180;
      goto LABEL_74;
    case 254:
      result = String::operator=(a5, "c1");
      v31 = 90;
LABEL_74:
      *a6 = v31;
      break;
    default:
      break;
  }
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000973ACC) ----------------------------------------------------
// Alternative name is '_ZN12RenderSystemC1Eb'
void __fastcall RenderSystem::RenderSystem(__int64 a1, char a2)
{
  __int64 v4; // x20
  __int64 v5; // x20
  _QWORD *v6; // x0
  __int64 v7; // x20
  __int64 v8; // x20

  Sprite::Sprite(a1, 2);
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 184) = 0u;
  *(a1 + 204) = vdup_n_s32(0x437F0000u);
  *a1 = off_D74298;
  *(a1 + 216) = xmmword_B9A1F0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 96) = 0;
  *(a1 + 120) = 0;
  *(a1 + 160) = 0;
  *(a1 + 200) = 0;
  *(a1 + 212) = 1132396544;
  *(a1 + 232) = 0x4000000041200000LL;
  *(a1 + 240) = 0;
  *(a1 + 248) = 0;
  if ( (a2 & 1) != 0 )
  {
    v4 = ___Znwm(0xC0u);
    ShadowRenderer::ShadowRenderer(v4, a1);
    *(a1 + 96) = v4;
    *(v4 + 64) = 0;
    Sprite::addChild(a1, v4);
    v5 = ___Znwm(0x4A8u);
    EnvironmentRenderer::EnvironmentRenderer(v5, a1);
    *(a1 + 104) = v5;
    *(v5 + 64) = 1;
    Sprite::addChild(a1, v5);
    v6 = ___Znwm(8u);
    *v6 = 0;
    *(a1 + 248) = v6;
  }
  v7 = ___Znwm(0x38u);
  EffectManager::EffectManager(v7, a1);
  *(a1 + 128) = v7;
  v8 = ___Znwm(0x88u);
  EffectManager2D::EffectManager2D(v8);
  *(a1 + 136) = v8;
  *(v8 + 64) = 0;
  Sprite::addChild(a1, v8);
}
// B9A1F0: using guessed type __int128 xmmword_B9A1F0;
// D74298: using guessed type void (__fastcall *off_D74298[2])(RenderSystem *__hidden this);
