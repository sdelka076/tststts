//
// Group: MapPreview
// Total functions: 7
//

//----- (000000000021BCE0) ----------------------------------------------------
// Alternative name is '_ZN10MapPreviewC1EPK22LogicLocationThemeDataifffP14LogicMapLoader'
void __fastcall MapPreview::MapPreview(__int64 a1, __int64 a2, int a3, int *a4, float a5, float a6, float a7)
{
  __int64 v13; // x20
  void **v14; // x19
  __int64 v15; // x3
  int v16; // w8
  int v17; // w22
  __int64 v18; // x9
  float v19; // s12
  float v20; // s8
  float v21; // s9
  __int64 v22; // x21
  unsigned __int64 v23; // x8
  __int64 v24; // x25
  signed __int64 v25; // x23
  char *v26; // x0
  char *v27; // x24
  char *v28; // x19
  char *v29; // x20
  int v30; // w9
  int v31; // w26
  int v32; // w27
  __int64 MovieClip; // x24
  __int64 *v34; // x8
  __int64 *v35; // x9
  __int64 LogicTileData; // x0
  _BYTE *v37; // x28
  unsigned __int64 v38; // x9
  __int64 v39; // x8
  unsigned __int64 v40; // x8
  unsigned __int64 v41; // x25
  char *v42; // x23
  __int64 *v43; // x19
  _QWORD *v44; // x19
  float v45; // s14
  float v46; // s13
  __int64 v47; // x26
  int *v48; // x19
  __int64 v49; // x23
  __int64 *v50; // x8
  __int64 *v51; // x9
  __int64 v52; // x23
  int v53; // w8
  float v54; // s10
  __int64 *v55; // x8
  __int64 *v56; // x9
  _BYTE *v57; // x24
  __int64 v58; // x20
  __int64 v59; // x8
  unsigned __int64 v60; // x8
  unsigned __int64 v61; // x22
  _BYTE *v62; // x24
  __int64 v63; // x20
  __int64 v64; // x8
  unsigned __int64 v65; // x8
  unsigned __int64 v66; // x22
  char *v67; // x25
  __int64 *v68; // x20
  _QWORD *v69; // x20
  __int64 v70; // x23
  float v71; // s0
  __int64 v72; // x0
  float v73; // s1
  char *v74; // x25
  __int64 *v75; // x20
  _QWORD *v76; // x20
  __int64 *v77; // x8
  __int64 *v78; // x9
  _BYTE *v79; // x24
  __int64 v80; // x20
  __int64 v81; // x8
  unsigned __int64 v82; // x8
  unsigned __int64 v83; // x22
  char *v84; // x25
  __int64 *v85; // x20
  _QWORD *v86; // x20
  int v87; // w25
  int v88; // w26
  int v89; // w8
  __int64 v90; // kr08_8
  char *v91; // x1
  __int64 v92; // x0
  __int64 v93; // x27
  __int64 *v94; // x8
  __int64 *v95; // x9
  _BYTE *v96; // x24
  unsigned __int64 v97; // x9
  __int64 v98; // x8
  unsigned __int64 v99; // x8
  unsigned __int64 v100; // x20
  char *v101; // x28
  __int64 *v102; // x22
  char *v103; // x19
  _QWORD *v104; // x22
  int v105; // w25
  int v106; // w27
  float v107; // s10
  __int64 v108; // x23
  float v109; // s15
  __int64 SupercellSWF; // x28
  void *v111; // x0
  __int64 v112; // x0
  __int64 v113; // x24
  __int64 *v114; // x8
  __int64 *v115; // x9
  void *TileSetPrefix; // x0
  __int64 v117; // x23
  __int64 *v118; // x8
  __int64 *v119; // x9
  _BYTE *v120; // x24
  signed __int64 v121; // x21
  unsigned __int64 v122; // x9
  __int64 v123; // x8
  unsigned __int64 v124; // x8
  unsigned __int64 v125; // x22
  char *v126; // x26
  __int64 *v127; // x20
  _QWORD *v128; // x20
  _BYTE *v129; // x21
  signed __int64 v130; // x2
  __int64 v131; // x20
  unsigned __int64 v132; // x9
  __int64 v133; // x8
  unsigned __int64 v134; // x8
  unsigned __int64 v135; // x22
  signed __int64 v136; // x19
  char *v137; // x26
  __int64 *v138; // x20
  _QWORD *v139; // x20
  void *v140; // x0
  __int64 v141; // x0
  __int64 v142; // x24
  __int64 *v143; // x8
  __int64 *v144; // x9
  _BYTE *v145; // x21
  signed __int64 v146; // x2
  __int64 v147; // x20
  unsigned __int64 v148; // x9
  __int64 v149; // x8
  unsigned __int64 v150; // x8
  unsigned __int64 v151; // x22
  signed __int64 v152; // x19
  char *v153; // x26
  __int64 *v154; // x20
  _QWORD *v155; // x20
  void *v156; // x21
  _DWORD *BaseExportName; // x0
  void *v158; // x0
  __int64 v159; // x0
  __int64 v160; // x23
  __int64 *v161; // x8
  __int64 *v162; // x9
  _BYTE *v163; // x21
  signed __int64 v164; // x24
  unsigned __int64 v165; // x9
  __int64 v166; // x8
  unsigned __int64 v167; // x8
  unsigned __int64 v168; // x22
  char *v169; // x26
  __int64 *v170; // x20
  _QWORD *v171; // x20
  void **v172; // x25
  int TileIndex; // w0
  int v174; // w20
  int v175; // w21
  void *MapPreviewSafeExportName; // x0
  void *MapPreviewGemGrabSpawnHoleExportName; // x0
  __int64 v178; // x19
  __int64 v179; // x20
  __int64 *v180; // x8
  __int64 *v181; // x9
  char *v182; // x1
  void *MapPreviewBallExportName; // x0
  int v184; // w19
  __int64 v185; // x22
  int v186; // w8
  __int64 *v187; // x8
  __int64 *v188; // x9
  _QWORD *v189; // x21
  __int64 v190; // x21
  int v191; // w8
  float v192; // s0
  float v193; // s1
  int NumTileCodes; // w0
  int v195; // w21
  int v196; // w23
  char *v197; // x28
  int v198; // w0
  int v199; // w19
  int v200; // w22
  __int64 v201; // x26
  __int64 *v202; // x8
  __int64 *v203; // x9
  _BYTE *v204; // x27
  char *v205; // x20
  signed __int64 v206; // x28
  unsigned __int64 v207; // x9
  __int64 v208; // x8
  unsigned __int64 v209; // x8
  unsigned __int64 v210; // x25
  char *v211; // x24
  __int64 *v212; // x22
  char *v213; // x19
  _QWORD *v214; // x22
  int v215; // w8
  __int64 *v216; // x8
  __int64 *v217; // x9
  int v218; // w8
  _BYTE *v219; // x20
  signed __int64 v220; // x22
  unsigned __int64 v221; // x9
  __int64 v222; // x8
  unsigned __int64 v223; // x8
  unsigned __int64 v224; // x25
  __int64 v225; // x21
  int v226; // w8
  float v227; // s10
  __int64 *v228; // x8
  __int64 *v229; // x9
  int v230; // w0
  int v231; // w19
  int v232; // w21
  void *v233; // x0
  _BYTE *v234; // x21
  signed __int64 v235; // x22
  unsigned __int64 v236; // x9
  __int64 v237; // x8
  unsigned __int64 v238; // x8
  unsigned __int64 v239; // x25
  char *v240; // x23
  __int64 *v241; // x24
  _QWORD *v242; // x24
  void *v243; // x0
  char *v244; // x1
  char *v245; // x23
  __int64 *v246; // x24
  _QWORD *v247; // x24
  __int64 v248; // x23
  __int64 *v249; // x8
  __int64 *v250; // x9
  _BYTE *v251; // x24
  signed __int64 v252; // x21
  unsigned __int64 v253; // x9
  __int64 v254; // x8
  unsigned __int64 v255; // x8
  unsigned __int64 v256; // x22
  _BYTE *v257; // x20
  signed __int64 v258; // x21
  unsigned __int64 v259; // x9
  __int64 v260; // x8
  unsigned __int64 v261; // x8
  unsigned __int64 v262; // x25
  _BYTE *v263; // x22
  signed __int64 v264; // x23
  unsigned __int64 v265; // x9
  __int64 v266; // x8
  unsigned __int64 v267; // x8
  unsigned __int64 v268; // x25
  char *v269; // x25
  __int64 *v270; // x20
  char *v271; // x19
  _QWORD *v272; // x20
  int v273; // w0
  int v274; // w21
  int v275; // w22
  void *v276; // x0
  char *v277; // x1
  __int64 v278; // x20
  __int64 *v279; // x8
  __int64 *v280; // x9
  _BYTE *v281; // x21
  signed __int64 v282; // x22
  unsigned __int64 v283; // x9
  __int64 v284; // x8
  unsigned __int64 v285; // x8
  unsigned __int64 v286; // x25
  char *v287; // x23
  __int64 *v288; // x24
  char *v289; // x19
  _QWORD *v290; // x24
  char *v291; // x23
  __int64 *v292; // x24
  char *v293; // x19
  _QWORD *v294; // x24
  void *MapPreviewGoal1ExportName; // x0
  __int64 v296; // x20
  __int64 *v297; // x8
  __int64 *v298; // x9
  _BYTE *v299; // x22
  signed __int64 v300; // x21
  __int64 v301; // x24
  __int64 v302; // x8
  unsigned __int64 v303; // x8
  unsigned __int64 v304; // x25
  char *v305; // x24
  __int64 *v306; // x20
  char *v307; // x19
  _QWORD *v308; // x20
  __int64 v309; // x21
  __int64 *v310; // x8
  __int64 *v311; // x9
  _BYTE *v312; // x22
  signed __int64 v313; // x23
  __int64 v314; // x20
  __int64 v315; // x8
  unsigned __int64 v316; // x8
  unsigned __int64 v317; // x25
  char *v318; // x23
  __int64 *v319; // x24
  char *v320; // x19
  _QWORD *v321; // x24
  void *MapPreviewGoal2ExportName; // x0
  __int64 v323; // x20
  __int64 *v324; // x8
  __int64 *v325; // x9
  signed __int64 v326; // x22
  __int64 v327; // x24
  __int64 v328; // x8
  unsigned __int64 v329; // x8
  unsigned __int64 v330; // x25
  char *v331; // x24
  __int64 *v332; // x20
  char *v333; // x19
  _QWORD *v334; // x20
  __int64 v335; // x21
  __int64 *v336; // x8
  __int64 *v337; // x9
  signed __int64 v338; // x22
  __int64 v339; // x24
  __int64 v340; // x8
  unsigned __int64 v341; // x8
  unsigned __int64 v342; // x25
  char *v343; // x23
  __int64 *v344; // x24
  _QWORD *v345; // x24
  char *v346; // x23
  __int64 *v347; // x24
  _QWORD *v348; // x24
  __int64 *v349; // x8
  unsigned __int64 v350; // x9
  __int64 v351; // x20
  __int64 i; // x21
  int v353; // [xsp+2Ch] [xbp-134h]
  int v354; // [xsp+30h] [xbp-130h]
  __int64 v355; // [xsp+38h] [xbp-128h]
  bool v356; // [xsp+48h] [xbp-118h]
  int v357; // [xsp+4Ch] [xbp-114h]
  void **v358; // [xsp+50h] [xbp-110h]
  __int64 v359; // [xsp+58h] [xbp-108h]
  int *v360; // [xsp+60h] [xbp-100h]
  int v361; // [xsp+6Ch] [xbp-F4h]
  __int64 v362; // [xsp+70h] [xbp-F0h] BYREF
  _QWORD v363[2]; // [xsp+78h] [xbp-E8h] BYREF
  _QWORD v364[2]; // [xsp+88h] [xbp-D8h] BYREF
  _QWORD v365[2]; // [xsp+98h] [xbp-C8h] BYREF
  _QWORD v366[2]; // [xsp+A8h] [xbp-B8h] BYREF
  int v367; // [xsp+B8h] [xbp-A8h] BYREF
  __int64 v368; // [xsp+C0h] [xbp-A0h]

  v13 = a1;
  v368 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Sprite::Sprite(a1, 1);
  *v13 = off_D6D5F8;
  *(v13 + 96) = 0u;
  v14 = (v13 + 96);
  *(v13 + 64) = 0;
  *(v13 + 112) = 0u;
  *(v13 + 128) = 0u;
  *(v13 + 144) = 0u;
  *(v13 + 160) = 0;
  LogicRandom::LogicRandom(&v367);
  v17 = *a4;
  v16 = a4[1];
  v359 = v13;
  v360 = a4;
  *(v13 + 160) = a5;
  *(v13 + 164) = a6;
  v18 = *(v13 + 112);
  v19 = v17;
  v20 = a5 / v17;
  v21 = v20 / a7;
  *(v13 + 152) = v17;
  *(v13 + 156) = v16;
  *(v13 + 144) = v21;
  v22 = *(v13 + 96);
  v357 = v16;
  v23 = v16 * v17;
  v358 = (v13 + 96);
  if ( v23 > (v18 - v22) >> 3 )
  {
    if ( (v23 & 0x80000000) != 0 )
      goto LABEL_439;
    v24 = 8 * v23;
    v25 = *(v13 + 104) - v22;
    v26 = ___Znwm(8 * v23);
    v27 = v26;
    v28 = &v26[v25];
    v29 = &v26[v24];
    if ( v25 >= 1 )
      __memcpy(v26, v22, v25);
    *(v359 + 96) = v27;
    *(v359 + 104) = v28;
    v14 = v358;
    *(v359 + 112) = v29;
    v13 = v359;
    if ( v22 )
      ___ZdlPv(v22);
  }
  if ( a3 == 23 )
    v30 = 4;
  else
    v30 = 8 * (a3 == 22);
  v355 = a2;
  v353 = a3;
  v354 = v30;
  v361 = v17;
  if ( v30 < v357 )
  {
    v31 = v30;
    if ( v17 < 1 )
    {
LABEL_12:
      do
      {
        v17 = v361;
        if ( ++v31 == v357 )
          goto LABEL_39;
      }
      while ( v361 < 1 );
    }
    v32 = 0;
    while ( 1 )
    {
      LogicTileData = LogicMapLoader::getLogicTileData(v360, v32, v31);
      v22 = LogicTileData;
      if ( ((v31 & 1 & v32) != 0 || ((v32 | v31) & 1) == 0)
        && ((LogicTileData::blocksMovement(LogicTileData) & 1) == 0
         || (LogicTileData::blocksProjectiles(v22) & 1) == 0
         || (LogicTileData::isDestructibleWithPiercing(v22) & 1) != 0) )
      {
        MovieClip = ResourceManager::getMovieClip("sc/level.sc", "tile_filler");
        DisplayObject::setScale(MovieClip, v21);
        DisplayObject::setXY(MovieClip, v20 * v32, v20 * (v31 - v354));
        Sprite::addChild(v13, MovieClip);
        v35 = *(v13 + 104);
        v34 = *(v13 + 112);
        if ( v35 == v34 )
        {
          v37 = *v14;
          v22 = v35 - *v14;
          v38 = (v22 >> 3) + 1;
          if ( v38 >> 61 )
            goto LABEL_439;
          v39 = v34 - v37;
          if ( (v39 >> 3) <= 0xFFFFFFFFFFFFFFELL )
          {
            v40 = v39 >> 2;
            if ( v40 >= v38 )
              v41 = v40;
            else
              v41 = (v22 >> 3) + 1;
            if ( v41 )
            {
              if ( v41 >> 61 )
                goto LABEL_439;
LABEL_33:
              v42 = ___Znwm(8 * v41);
            }
            else
            {
              v42 = 0;
            }
            v43 = &v42[8 * (v22 >> 3)];
            *v43 = MovieClip;
            v44 = v43 + 1;
            if ( v22 >= 1 )
              __memcpy(v42, v37, v22);
            *(v359 + 96) = v42;
            *(v359 + 104) = v44;
            v14 = v358;
            *(v359 + 112) = &v42[8 * v41];
            v13 = v359;
            if ( v37 )
              ___ZdlPv(v37);
            goto LABEL_17;
          }
          v41 = 0x1FFFFFFFFFFFFFFFLL;
          goto LABEL_33;
        }
        *v35 = MovieClip;
        *(v13 + 104) = v35 + 1;
      }
LABEL_17:
      if ( v361 == ++v32 )
        goto LABEL_12;
    }
  }
LABEL_39:
  v45 = v357;
  v46 = (v357 - 2 * v354);
  if ( v353 != 11 )
  {
    v47 = v355;
    v48 = v360;
    if ( v353 != 22 )
      goto LABEL_94;
    v49 = ResourceManager::getMovieClip("sc/level.sc", "basketball_line_blue");
    DisplayObject::setScale(v49, v21);
    DisplayObject::setXY(v49, 0.0, (v20 * 0.5) * v46);
    Sprite::addChild(v13, v49);
    v51 = *(v13 + 128);
    v50 = *(v13 + 136);
    if ( v51 != v50 )
    {
      *v51 = v49;
      *(v13 + 128) = v51 + 1;
LABEL_70:
      v70 = ResourceManager::getMovieClip("sc/level.sc", "basketball_line_red");
      DisplayObject::setScale(v70, v21);
      v71 = v20 * v19;
      v72 = v70;
      v73 = (v20 * 0.5) * v46;
      goto LABEL_78;
    }
    v57 = *(v13 + 120);
    v22 = v51 - v57;
    v58 = (v51 - v57) >> 3;
    if ( (v58 + 1) >> 61 )
      goto LABEL_439;
    v59 = v50 - v57;
    if ( (v59 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v61 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v60 = v59 >> 2;
      if ( v60 >= v58 + 1 )
        v61 = v60;
      else
        v61 = v58 + 1;
      if ( !v61 )
      {
        v67 = 0;
        goto LABEL_66;
      }
      if ( v61 >> 61 )
        goto LABEL_439;
    }
    v67 = ___Znwm(8 * v61);
LABEL_66:
    v68 = &v67[8 * v58];
    *v68 = v49;
    v69 = v68 + 1;
    if ( v22 >= 1 )
      __memcpy(v67, v57, v22);
    *(v359 + 120) = v67;
    *(v359 + 128) = v69;
    *(v359 + 136) = &v67[8 * v61];
    v17 = v361;
    v48 = v360;
    v13 = v359;
    if ( v57 )
      ___ZdlPv(v57);
    goto LABEL_70;
  }
  v52 = ResourceManager::getMovieClip("sc/level.sc", "icon_siege_range_indicator_blue");
  DisplayObject::setScale(v52, v21);
  if ( v17 >= 0 )
    v53 = v17;
  else
    v53 = v17 + 1;
  v54 = v20 * (v53 >> 1);
  DisplayObject::setXY(v52, v54, v20 * v45);
  Sprite::addChild(v13, v52);
  v56 = *(v13 + 128);
  v55 = *(v13 + 136);
  v48 = v360;
  if ( v56 == v55 )
  {
    v62 = *(v13 + 120);
    v22 = v56 - v62;
    v63 = (v56 - v62) >> 3;
    if ( (v63 + 1) >> 61 )
      goto LABEL_439;
    v47 = v355;
    v64 = v55 - v62;
    if ( (v64 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v66 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v65 = v64 >> 2;
      if ( v65 >= v63 + 1 )
        v66 = v65;
      else
        v66 = v63 + 1;
      if ( !v66 )
      {
        v74 = 0;
        goto LABEL_73;
      }
      if ( v66 >> 61 )
        goto LABEL_439;
    }
    v74 = ___Znwm(8 * v66);
LABEL_73:
    v75 = &v74[8 * v63];
    *v75 = v52;
    v76 = v75 + 1;
    if ( v22 >= 1 )
      __memcpy(v74, v62, v22);
    *(v359 + 120) = v74;
    *(v359 + 128) = v76;
    *(v359 + 136) = &v74[8 * v66];
    v17 = v361;
    v48 = v360;
    v13 = v359;
    if ( v62 )
      ___ZdlPv(v62);
    goto LABEL_77;
  }
  v47 = v355;
  *v56 = v52;
  *(v13 + 128) = v56 + 1;
LABEL_77:
  v70 = ResourceManager::getMovieClip("sc/level.sc", "icon_siege_range_indicator_red");
  DisplayObject::setScale(v70, v21);
  v73 = 0.0;
  v72 = v70;
  v71 = v54;
LABEL_78:
  DisplayObject::setXY(v72, v71, v73);
  Sprite::addChild(v13, v70);
  v78 = *(v13 + 128);
  v77 = *(v13 + 136);
  if ( v78 != v77 )
  {
    *v78 = v70;
    *(v13 + 128) = v78 + 1;
    goto LABEL_94;
  }
  v79 = *(v13 + 120);
  v22 = v78 - v79;
  v80 = (v78 - v79) >> 3;
  if ( (v80 + 1) >> 61 )
    goto LABEL_439;
  v81 = v77 - v79;
  if ( (v81 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v83 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v82 = v81 >> 2;
    if ( v82 >= v80 + 1 )
      v83 = v82;
    else
      v83 = v80 + 1;
    if ( !v83 )
    {
      v84 = 0;
      goto LABEL_90;
    }
    if ( v83 >> 61 )
      goto LABEL_439;
  }
  v84 = ___Znwm(8 * v83);
LABEL_90:
  v85 = &v84[8 * v80];
  *v85 = v70;
  v86 = v85 + 1;
  if ( v22 >= 1 )
    __memcpy(v84, v79, v22);
  *(v359 + 120) = v84;
  *(v359 + 128) = v86;
  *(v359 + 136) = &v84[8 * v83];
  v17 = v361;
  v48 = v360;
  v13 = v359;
  if ( v79 )
    ___ZdlPv(v79);
LABEL_94:
  if ( v354 >= v357 )
    goto LABEL_224;
  v87 = v354;
  if ( v17 >= 1 )
  {
LABEL_98:
    v88 = 0;
    while ( 1 )
    {
      v89 = LogicMapLoader::get(v48, v88, v87) - 71;
      v90 = v22;
      v22 = 0;
      v91 = "springboard_left";
      switch ( v89 )
      {
        case 0:
          goto LABEL_115;
        case 1:
          v22 = 0;
          v91 = "springboard_right";
          goto LABEL_115;
        case 4:
          v22 = 0;
          v91 = "springboard_up";
          goto LABEL_115;
        case 5:
          v22 = 0;
          v91 = "springboard_down";
          goto LABEL_115;
        case 8:
          v22 = 0;
          v91 = "springboard_bottom_left";
          goto LABEL_115;
        case 9:
          v22 = 0;
          v91 = "springboard_bottom_right";
          goto LABEL_115;
        case 14:
          v22 = 0;
          v91 = "springboard_top_right";
          goto LABEL_115;
        case 19:
          v22 = 0;
          v91 = "springboard_top_left";
          goto LABEL_115;
        case 28:
          v22 = 0;
          v91 = "teleport_1";
          goto LABEL_115;
        case 29:
          v22 = 0;
          v91 = "teleport_2";
          goto LABEL_115;
        case 30:
          v22 = 0;
          v91 = "teleport_3";
          goto LABEL_115;
        case 31:
          v22 = 0;
          v91 = "teleport_4";
          goto LABEL_115;
        case 47:
          v22 = 0xFFFFFFFFLL;
          v91 = "damage_tile";
          goto LABEL_115;
        case 50:
          v22 = 0;
          v91 = "healing_tile";
LABEL_115:
          v92 = ResourceManager::getMovieClip("sc/level.sc", v91);
          if ( !v92 )
            goto LABEL_100;
          v93 = v92;
          DisplayObject::setScale(v92, v21);
          DisplayObject::setXY(v93, v20 + (v20 * (v22 + v88)), v20 + (v20 * (v87 - v354 + v22)));
          Sprite::addChild(v13, v93);
          v95 = *(v13 + 104);
          v94 = *(v13 + 112);
          if ( v95 == v94 )
          {
            v96 = *v358;
            v22 = v95 - *v358;
            v97 = (v22 >> 3) + 1;
            if ( v97 >> 61 )
              goto LABEL_439;
            v98 = v94 - v96;
            if ( (v98 >> 3) <= 0xFFFFFFFFFFFFFFELL )
            {
              v99 = v98 >> 2;
              if ( v99 >= v97 )
                v100 = v99;
              else
                v100 = (v22 >> 3) + 1;
              if ( v100 )
              {
                if ( v100 >> 61 )
                  goto LABEL_439;
LABEL_126:
                v101 = ___Znwm(8 * v100);
              }
              else
              {
                v101 = 0;
              }
              v102 = &v101[8 * (v22 >> 3)];
              v103 = &v101[8 * v100];
              *v102 = v93;
              v104 = v102 + 1;
              if ( v22 >= 1 )
                __memcpy(v101, v96, v22);
              v13 = v359;
              *(v359 + 96) = v101;
              *(v359 + 104) = v104;
              *(v359 + 112) = v103;
              v17 = v361;
              v48 = v360;
              if ( v96 )
                ___ZdlPv(v96);
              goto LABEL_100;
            }
            v100 = 0x1FFFFFFFFFFFFFFFLL;
            goto LABEL_126;
          }
          *v95 = v93;
          *(v13 + 104) = v95 + 1;
LABEL_100:
          if ( v17 == ++v88 )
            goto LABEL_96;
          break;
        default:
          v22 = v90;
          goto LABEL_100;
      }
    }
  }
LABEL_96:
  while ( ++v87 != v357 )
  {
    if ( v17 >= 1 )
      goto LABEL_98;
  }
  v47 = v355;
  if ( v354 < v357 )
  {
    v105 = v354;
    v356 = 1;
    if ( v17 < 1 )
    {
LABEL_134:
      do
      {
        v356 = ++v105 < v357;
        if ( v105 == v357 )
          goto LABEL_224;
      }
      while ( v17 < 1 );
    }
    v106 = 0;
    v107 = v20 * (v105 - v354);
    while ( 1 )
    {
      v362 = 0;
      v108 = LogicMapLoader::getLogicTileData(v48, v106, v105);
      v109 = v106;
      if ( LogicTileData::getTileCode(v108) == 97 )
        break;
      TileSetPrefix = LogicLocationThemeData::getTileSetPrefix(v47);
      MapPreview::getForegroundTileClips(v13, v106, v105, v108, &v362, TileSetPrefix, v17, v357, v47, v48, 0);
      v117 = v362;
      if ( v362 )
      {
        DisplayObject::setScale(v362, v21);
        DisplayObject::setXY(v117, v20 * v109, v107);
        Sprite::addChild(v13, v117);
        v119 = *(v13 + 104);
        v118 = *(v13 + 112);
        if ( v119 == v118 )
        {
          v120 = *v358;
          v121 = v119 - *v358;
          v122 = (v121 >> 3) + 1;
          if ( v122 >> 61 )
            goto LABEL_439;
          v123 = v118 - v120;
          if ( (v123 >> 3) <= 0xFFFFFFFFFFFFFFELL )
          {
            v124 = v123 >> 2;
            if ( v124 >= v122 )
              v125 = v124;
            else
              v125 = (v121 >> 3) + 1;
            if ( v125 )
            {
              if ( v125 >> 61 )
                goto LABEL_439;
LABEL_160:
              v126 = ___Znwm(8 * v125);
            }
            else
            {
              v126 = 0;
            }
            v127 = &v126[8 * (v121 >> 3)];
            *v127 = v117;
            v128 = v127 + 1;
            if ( v121 >= 1 )
              __memcpy(v126, v120, v121);
            *(v359 + 96) = v126;
            *(v359 + 104) = v128;
            *(v359 + 112) = &v126[8 * v125];
            v17 = v361;
            v47 = v355;
            v48 = v360;
            v13 = v359;
            if ( v120 )
              ___ZdlPv(v120);
            goto LABEL_139;
          }
          v125 = 0x1FFFFFFFFFFFFFFFLL;
          goto LABEL_160;
        }
        *v119 = v117;
        *(v13 + 104) = v119 + 1;
      }
LABEL_139:
      if ( v17 == ++v106 )
        goto LABEL_134;
    }
    SupercellSWF = ResourceManager::getSupercellSWF("sc/level.sc", 0);
    if ( v105 == 0 || v105 > v357 || LogicMapLoader::getLogicTileData(v48, v106, v105 - 1) != v108 )
    {
LABEL_181:
      if ( v106 + 1 >= v17 || !v356 || LogicMapLoader::getLogicTileData(v48, v106 + 1, v105) != v108 )
      {
LABEL_203:
        v156 = LogicLocationThemeData::getTileSetPrefix(v47);
        BaseExportName = LogicTileData::getBaseExportName(v108);
        operator+(v156, BaseExportName, v364);
        if ( (SupercellSWF::hasExportName(SupercellSWF, v364) & 1) == 0 )
        {
          v158 = LogicTileData::getBaseExportName(v108);
          String::operator=(v364, v158);
        }
        v159 = ResourceManager::getMovieClip("sc/level.sc", v364);
        v362 = v159;
        if ( !v159 )
          goto LABEL_138;
        v160 = v159;
        DisplayObject::setScale(v159, v21);
        DisplayObject::setXY(v160, v20 * v109, v107);
        Sprite::addChild(v13, v160);
        v162 = *(v13 + 104);
        v161 = *(v13 + 112);
        if ( v162 != v161 )
        {
          *v162 = v160;
          *(v13 + 104) = v162 + 1;
LABEL_138:
          String::~String(v364);
          goto LABEL_139;
        }
        v163 = *v358;
        v164 = v162 - *v358;
        v165 = (v164 >> 3) + 1;
        if ( v165 >> 61 )
          goto LABEL_439;
        v166 = v161 - v163;
        if ( (v166 >> 3) > 0xFFFFFFFFFFFFFFELL )
        {
          v168 = 0x1FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v167 = v166 >> 2;
          if ( v167 >= v165 )
            v168 = v167;
          else
            v168 = (v164 >> 3) + 1;
          if ( !v168 )
          {
            v169 = 0;
            goto LABEL_217;
          }
          if ( v168 >> 61 )
            goto LABEL_439;
        }
        v169 = ___Znwm(8 * v168);
LABEL_217:
        v170 = &v169[8 * (v164 >> 3)];
        *v170 = v160;
        v171 = v170 + 1;
        if ( v164 >= 1 )
          __memcpy(v169, v163, v164);
        *(v359 + 96) = v169;
        *(v359 + 104) = v171;
        *(v359 + 112) = &v169[8 * v168];
        v17 = v361;
        v47 = v355;
        v48 = v360;
        v13 = v359;
        if ( v163 )
          ___ZdlPv(v163);
        goto LABEL_138;
      }
      v140 = LogicLocationThemeData::getTileSetPrefix(v47);
      operator+(v140, "rope_fence_horizontal", v365);
      if ( (SupercellSWF::hasExportName(SupercellSWF, v365) & 1) == 0 )
        String::operator=(v365, "rope_fence_horizontal");
      v141 = ResourceManager::getMovieClip("sc/level.sc", v365);
      v362 = v141;
      if ( !v141 )
      {
LABEL_202:
        String::~String(v365);
        goto LABEL_203;
      }
      v142 = v141;
      DisplayObject::setScale(v141, v21);
      DisplayObject::setXY(v142, v20 * v109, v107);
      Sprite::addChild(v13, v142);
      v144 = *(v13 + 104);
      v143 = *(v13 + 112);
      if ( v144 != v143 )
      {
        *v144 = v142;
        *(v13 + 104) = v144 + 1;
        goto LABEL_202;
      }
      v145 = *v358;
      v146 = v144 - *v358;
      v147 = v146 >> 3;
      v148 = (v146 >> 3) + 1;
      if ( v148 >> 61 )
        goto LABEL_439;
      v149 = v143 - v145;
      if ( (v149 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v152 = v146;
        v151 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v150 = v149 >> 2;
        if ( v150 >= v148 )
          v151 = v150;
        else
          v151 = (v146 >> 3) + 1;
        if ( !v151 )
        {
          v153 = 0;
          goto LABEL_198;
        }
        v152 = v146;
        if ( v151 >> 61 )
          goto LABEL_439;
      }
      v153 = ___Znwm(8 * v151);
      v146 = v152;
LABEL_198:
      v154 = &v153[8 * v147];
      *v154 = v142;
      v155 = v154 + 1;
      if ( v146 >= 1 )
        __memcpy(v153, v145, v146);
      *(v359 + 96) = v153;
      *(v359 + 104) = v155;
      *(v359 + 112) = &v153[8 * v151];
      v17 = v361;
      v47 = v355;
      v48 = v360;
      v13 = v359;
      if ( v145 )
        ___ZdlPv(v145);
      goto LABEL_202;
    }
    v111 = LogicLocationThemeData::getTileSetPrefix(v47);
    operator+(v111, "rope_fence_vertical", v366);
    if ( (SupercellSWF::hasExportName(SupercellSWF, v366) & 1) == 0 )
      String::operator=(v366, "rope_fence_vertical");
    v112 = ResourceManager::getMovieClip("sc/level.sc", v366);
    v362 = v112;
    if ( !v112 )
    {
LABEL_180:
      String::~String(v366);
      goto LABEL_181;
    }
    v113 = v112;
    DisplayObject::setScale(v112, v21);
    DisplayObject::setXY(v113, v20 * v109, v107);
    Sprite::addChild(v13, v113);
    v115 = *(v13 + 104);
    v114 = *(v13 + 112);
    if ( v115 != v114 )
    {
      *v115 = v113;
      *(v13 + 104) = v115 + 1;
      goto LABEL_180;
    }
    v129 = *v358;
    v130 = v115 - *v358;
    v131 = v130 >> 3;
    v132 = (v130 >> 3) + 1;
    if ( v132 >> 61 )
      goto LABEL_439;
    v133 = v114 - v129;
    if ( (v133 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v136 = v130;
      v135 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v134 = v133 >> 2;
      if ( v134 >= v132 )
        v135 = v134;
      else
        v135 = (v130 >> 3) + 1;
      if ( !v135 )
      {
        v137 = 0;
        goto LABEL_176;
      }
      v136 = v130;
      if ( v135 >> 61 )
        goto LABEL_439;
    }
    v137 = ___Znwm(8 * v135);
    v130 = v136;
LABEL_176:
    v138 = &v137[8 * v131];
    *v138 = v113;
    v139 = v138 + 1;
    if ( v130 >= 1 )
      __memcpy(v137, v129, v130);
    *(v359 + 96) = v137;
    *(v359 + 104) = v139;
    *(v359 + 112) = &v137[8 * v135];
    v17 = v361;
    v47 = v355;
    v48 = v360;
    v13 = v359;
    if ( v129 )
      ___ZdlPv(v129);
    goto LABEL_180;
  }
LABEL_224:
  MapPreview::setSpawnPoints(v13, v353, v17, v20, v21, v15, v354, v48, &v367);
  if ( v353 )
  {
    v172 = v358;
    switch ( v353 )
    {
      case 2:
      case 11:
      case 16:
        TileIndex = LogicMapLoader::getTileIndex(v48, 56, 0, &v367);
        if ( TileIndex == -1 )
          goto LABEL_351;
        v174 = TileIndex / v17;
        v175 = TileIndex % v17;
        String::String(v363);
        if ( v353 == 2 )
        {
          MapPreviewSafeExportName = LogicLocationThemeData::getMapPreviewSafeExportName(v47);
          String::operator=(v363, MapPreviewSafeExportName);
        }
        else
        {
          if ( v353 == 16 )
            v244 = "icon_hud_trophy_red";
          else
            v244 = "base_turret_red";
          String::operator=(v363, v244);
        }
        v248 = ResourceManager::getMovieClip("sc/level.sc", v363);
        DisplayObject::setScale(v248, v21);
        DisplayObject::setXY(v248, (v175 + 0.5) * v20, (v174 + -0.1) * v20);
        Sprite::addChild(v359, v248);
        v250 = *(v359 + 104);
        v249 = *(v359 + 112);
        if ( v250 != v249 )
        {
          *v250 = v248;
          *(v359 + 104) = v250 + 1;
          goto LABEL_350;
        }
        v251 = *v358;
        v252 = v250 - *v358;
        v253 = (v252 >> 3) + 1;
        if ( v253 >> 61 )
          goto LABEL_439;
        v254 = v249 - v251;
        if ( (v254 >> 3) > 0xFFFFFFFFFFFFFFELL )
        {
          v256 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_345:
          v269 = ___Znwm(8 * v256);
          goto LABEL_346;
        }
        v255 = v254 >> 2;
        if ( v255 >= v253 )
          v256 = v255;
        else
          v256 = (v252 >> 3) + 1;
        if ( v256 )
        {
          if ( v256 >> 61 )
            goto LABEL_439;
          goto LABEL_345;
        }
        v269 = 0;
LABEL_346:
        v270 = &v269[8 * (v252 >> 3)];
        v271 = &v269[8 * v256];
        *v270 = v248;
        v272 = v270 + 1;
        if ( v252 >= 1 )
          __memcpy(v269, v251, v252);
        *(v359 + 96) = v269;
        *(v359 + 104) = v272;
        v172 = v358;
        v17 = v361;
        *(v359 + 112) = v271;
        if ( v251 )
          ___ZdlPv(v251);
LABEL_350:
        String::~String(v363);
        v48 = v360;
LABEL_351:
        v273 = LogicMapLoader::getTileIndex(v48, 56, 1, &v367);
        if ( v273 == -1 )
          goto LABEL_453;
        v274 = v273 / v17;
        v275 = v273 % v17;
        String::String(v363);
        if ( v353 == 2 )
        {
          v276 = LogicLocationThemeData::getMapPreviewSafeExportName(v47);
          String::operator=(v363, v276);
        }
        else
        {
          if ( v353 == 16 )
            v277 = "icon_hud_trophy_blue";
          else
            v277 = "base_turret";
          String::operator=(v363, v277);
        }
        v278 = ResourceManager::getMovieClip("sc/level.sc", v363);
        DisplayObject::setScale(v278, v21);
        DisplayObject::setXY(v278, (v275 + 0.5) * v20, (v274 + -0.1) * v20);
        Sprite::addChild(v359, v278);
        v280 = *(v359 + 104);
        v279 = *(v359 + 112);
        if ( v280 != v279 )
        {
          *v280 = v278;
          *(v359 + 104) = v280 + 1;
LABEL_374:
          String::~String(v363);
          goto LABEL_453;
        }
        v281 = *v172;
        v282 = v280 - *v172;
        v283 = (v282 >> 3) + 1;
        if ( v283 >> 61 )
          goto LABEL_439;
        v284 = v279 - v281;
        if ( (v284 >> 3) > 0xFFFFFFFFFFFFFFELL )
        {
          v286 = 0x1FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v285 = v284 >> 2;
          if ( v285 >= v283 )
            v286 = v285;
          else
            v286 = (v282 >> 3) + 1;
          if ( !v286 )
          {
            v287 = 0;
            goto LABEL_370;
          }
          if ( v286 >> 61 )
            goto LABEL_439;
        }
        v287 = ___Znwm(8 * v286);
LABEL_370:
        v288 = &v287[8 * (v282 >> 3)];
        v289 = &v287[8 * v286];
        *v288 = v278;
        v290 = v288 + 1;
        if ( v282 >= 1 )
          __memcpy(v287, v281, v282);
        v172 = v358;
        *(v359 + 96) = v287;
        *(v359 + 104) = v290;
        *(v359 + 112) = v289;
        if ( v281 )
          ___ZdlPv(v281);
        goto LABEL_374;
      case 3:
        v182 = "icon_hud_bounty";
        goto LABEL_238;
      case 5:
        MapPreviewBallExportName = LogicLocationThemeData::getMapPreviewBallExportName(v47);
        v184 = v17;
        v185 = ResourceManager::getMovieClip("sc/level.sc", MapPreviewBallExportName);
        DisplayObject::setScale(v185, v21);
        if ( v184 >= 0 )
          v186 = v184;
        else
          v186 = v184 + 1;
        DisplayObject::setXY(v185, v20 * (v186 >> 1), v20 * (v357 / 2));
        Sprite::addChild(v13, v185);
        v188 = *(v13 + 104);
        v187 = *(v13 + 112);
        if ( v188 != v187 )
        {
          *v188 = v185;
          *(v13 + 104) = v188 + 1;
          v189 = v13;
          goto LABEL_382;
        }
        v257 = *v358;
        v258 = v188 - *v358;
        v259 = (v258 >> 3) + 1;
        if ( v259 >> 61 )
          goto LABEL_439;
        v260 = v187 - v257;
        if ( (v260 >> 3) > 0xFFFFFFFFFFFFFFELL )
        {
          v262 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_377:
          v291 = ___Znwm(8 * v262);
          goto LABEL_378;
        }
        v261 = v260 >> 2;
        if ( v261 >= v259 )
          v262 = v261;
        else
          v262 = (v258 >> 3) + 1;
        if ( v262 )
        {
          if ( v262 >> 61 )
            goto LABEL_439;
          goto LABEL_377;
        }
        v291 = 0;
LABEL_378:
        v292 = &v291[8 * (v258 >> 3)];
        v293 = &v291[8 * v262];
        *v292 = v185;
        v294 = v292 + 1;
        if ( v258 >= 1 )
          __memcpy(v291, v257, v258);
        v172 = v358;
        v189 = v359;
        *(v359 + 96) = v291;
        *(v359 + 104) = v294;
        *(v359 + 112) = v293;
        if ( v257 )
          ___ZdlPv(v257);
LABEL_382:
        MapPreviewGoal1ExportName = LogicLocationThemeData::getMapPreviewGoal1ExportName(v47);
        v296 = ResourceManager::getMovieClip("sc/level.sc", MapPreviewGoal1ExportName);
        DisplayObject::setScale(v296, v21);
        DisplayObject::setXY(v296, v20 * 6.0, v20 + v20);
        Sprite::addChild(v189, v296);
        v298 = v189[16];
        v297 = v189[17];
        if ( v298 != v297 )
        {
          *v298 = v296;
          v189[16] = v298 + 1;
          goto LABEL_414;
        }
        v299 = v189[15];
        v300 = v298 - v299;
        v301 = (v298 - v299) >> 3;
        if ( (v301 + 1) >> 61 )
          goto LABEL_439;
        v302 = v297 - v299;
        if ( (v302 >> 3) > 0xFFFFFFFFFFFFFFELL )
        {
          v304 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_409:
          v318 = ___Znwm(8 * v304);
          goto LABEL_410;
        }
        v303 = v302 >> 2;
        if ( v303 >= v301 + 1 )
          v304 = v303;
        else
          v304 = v301 + 1;
        if ( v304 )
        {
          if ( v304 >> 61 )
            goto LABEL_439;
          goto LABEL_409;
        }
        v318 = 0;
LABEL_410:
        v319 = &v318[8 * v301];
        v320 = &v318[8 * v304];
        *v319 = v296;
        v321 = v319 + 1;
        if ( v300 >= 1 )
          __memcpy(v318, v299, v300);
        v172 = v358;
        v189 = v359;
        *(v359 + 120) = v318;
        *(v359 + 128) = v321;
        *(v359 + 136) = v320;
        if ( v299 )
          ___ZdlPv(v299);
LABEL_414:
        MapPreviewGoal2ExportName = LogicLocationThemeData::getMapPreviewGoal2ExportName(v47);
        v323 = ResourceManager::getMovieClip("sc/level.sc", MapPreviewGoal2ExportName);
        DisplayObject::setScale(v323, v21);
        DisplayObject::setXY(v323, v20 * 6.0, v20 * 30.0);
        Sprite::addChild(v189, v323);
        v325 = v189[16];
        v324 = v189[17];
        if ( v325 != v324 )
        {
          *v325 = v323;
          v189[16] = v325 + 1;
          goto LABEL_453;
        }
        v234 = v189[15];
        v326 = v325 - v234;
        v327 = (v325 - v234) >> 3;
        if ( (v327 + 1) >> 61 )
          goto LABEL_439;
        v328 = v324 - v234;
        if ( (v328 >> 3) > 0xFFFFFFFFFFFFFFELL )
        {
          v330 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_441:
          v343 = ___Znwm(8 * v330);
          goto LABEL_442;
        }
        v329 = v328 >> 2;
        if ( v329 >= v327 + 1 )
          v330 = v329;
        else
          v330 = v327 + 1;
        if ( v330 )
        {
          if ( v330 >> 61 )
            goto LABEL_439;
          goto LABEL_441;
        }
        v343 = 0;
LABEL_442:
        v344 = &v343[8 * v327];
        *v344 = v323;
        v345 = v344 + 1;
        if ( v326 >= 1 )
          __memcpy(v343, v234, v326);
        *(v359 + 120) = v343;
        *(v359 + 128) = v345;
        *(v359 + 136) = &v343[8 * v330];
        v172 = v358;
        if ( !v234 )
          goto LABEL_453;
        goto LABEL_303;
      case 8:
        v230 = LogicMapLoader::getTileIndex(v48, 53, 0, &v367);
        if ( v230 == -1 )
          goto LABEL_453;
        v231 = v230 / v17;
        v232 = v230 % v17;
        v233 = LogicLocationThemeData::getMapPreviewSafeExportName(v47);
        v179 = ResourceManager::getMovieClip("sc/level.sc", v233);
        DisplayObject::setScale(v179, v21);
        DisplayObject::setXY(v179, (v232 + 0.5) * v20, (v231 + -0.1) * v20);
        v178 = v359;
        Sprite::addChild(v359, v179);
        v181 = *(v359 + 104);
        v180 = *(v359 + 112);
        if ( v181 == v180 )
          goto LABEL_290;
        goto LABEL_230;
      case 14:
        v182 = "icon_hud_spawn_boss_fight";
LABEL_238:
        v190 = ResourceManager::getMovieClip("sc/level.sc", v182);
        DisplayObject::setScale(v190, v21);
        if ( v17 >= 0 )
          v191 = v17;
        else
          v191 = v17 + 1;
        v192 = v20 * (v191 >> 1);
        v193 = v20 * (v357 / 2);
        goto LABEL_273;
      case 17:
        NumTileCodes = LogicMapLoader::getNumTileCodes(v48, 0x38u);
        if ( NumTileCodes < 1 )
          goto LABEL_453;
        v195 = NumTileCodes;
        v196 = 0;
        v197 = "icon_hotzone";
        while ( 1 )
        {
          v198 = LogicMapLoader::getTileIndex(v48, 56, v196, &v367);
          if ( v198 != -1 )
          {
            v199 = v198 / v17;
            v200 = v198 % v17;
            v201 = ResourceManager::getMovieClip("sc/level.sc", v197);
            DisplayObject::setScale(v201, v21);
            DisplayObject::setXY(v201, (v200 + 0.5) * v20, (v199 + -0.1) * v20);
            Sprite::addChild(v359, v201);
            v203 = *(v359 + 104);
            v202 = *(v359 + 112);
            if ( v203 == v202 )
            {
              v204 = *v172;
              v205 = v197;
              v206 = v203 - *v172;
              v207 = (v206 >> 3) + 1;
              if ( v207 >> 61 )
                goto LABEL_439;
              v208 = v202 - v204;
              if ( (v208 >> 3) <= 0xFFFFFFFFFFFFFFELL )
              {
                v209 = v208 >> 2;
                if ( v209 >= v207 )
                  v210 = v209;
                else
                  v210 = (v206 >> 3) + 1;
                if ( v210 )
                {
                  if ( v210 >> 61 )
                    goto LABEL_439;
LABEL_257:
                  v211 = ___Znwm(8 * v210);
                }
                else
                {
                  v211 = 0;
                }
                v212 = &v211[8 * (v206 >> 3)];
                v213 = &v211[8 * v210];
                *v212 = v201;
                v214 = v212 + 1;
                if ( v206 >= 1 )
                  __memcpy(v211, v204, v206);
                v172 = v358;
                v197 = v205;
                *(v359 + 96) = v211;
                *(v359 + 104) = v214;
                *(v359 + 112) = v213;
                v17 = v361;
                v48 = v360;
                if ( v204 )
                  ___ZdlPv(v204);
                goto LABEL_245;
              }
              v210 = 0x1FFFFFFFFFFFFFFFLL;
              goto LABEL_257;
            }
            *v203 = v201;
            *(v359 + 104) = v203 + 1;
            v17 = v361;
            v48 = v360;
          }
LABEL_245:
          if ( v195 == ++v196 )
            goto LABEL_453;
        }
      case 21:
        v190 = ResourceManager::getMovieClip("sc/level.sc", "icon_hud_trophy");
        DisplayObject::setScale(v190, v21);
        if ( v17 >= 0 )
          v218 = v17;
        else
          v218 = v17 + 1;
        v192 = v20 * (v218 >> 1);
        v193 = (v20 * 0.5) * v46;
LABEL_273:
        DisplayObject::setXY(v190, v192, v193);
        Sprite::addChild(v13, v190);
        v217 = *(v13 + 104);
        v216 = *(v13 + 112);
        if ( v217 == v216 )
          goto LABEL_275;
        *v217 = v190;
        *(v13 + 104) = v217 + 1;
        goto LABEL_453;
      case 22:
        v225 = ResourceManager::getMovieClip("sc/level.sc", "icon_hud_basketball");
        DisplayObject::setScale(v225, v21);
        if ( v17 >= 0 )
          v226 = v17;
        else
          v226 = v17 + 1;
        v227 = (v20 * 0.5) * v46;
        DisplayObject::setXY(v225, v20 * (v226 >> 1), v227);
        Sprite::addChild(v13, v225);
        v229 = *(v13 + 104);
        v228 = *(v13 + 112);
        if ( v229 != v228 )
        {
          *v229 = v225;
          *(v13 + 104) = v229 + 1;
          goto LABEL_398;
        }
        v263 = *v358;
        v264 = v229 - *v358;
        v265 = (v264 >> 3) + 1;
        if ( v265 >> 61 )
          goto LABEL_439;
        v266 = v228 - v263;
        if ( (v266 >> 3) > 0xFFFFFFFFFFFFFFELL )
        {
          v268 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_393:
          v305 = ___Znwm(8 * v268);
          goto LABEL_394;
        }
        v267 = v266 >> 2;
        if ( v267 >= v265 )
          v268 = v267;
        else
          v268 = (v264 >> 3) + 1;
        if ( v268 )
        {
          if ( v268 >> 61 )
            goto LABEL_439;
          goto LABEL_393;
        }
        v305 = 0;
LABEL_394:
        v306 = &v305[8 * (v264 >> 3)];
        v307 = &v305[8 * v268];
        *v306 = v225;
        v308 = v306 + 1;
        if ( v264 >= 1 )
          __memcpy(v305, v263, v264);
        v172 = v358;
        *(v359 + 96) = v305;
        *(v359 + 104) = v308;
        v13 = v359;
        *(v359 + 112) = v307;
        if ( v263 )
          ___ZdlPv(v263);
LABEL_398:
        v309 = ResourceManager::getMovieClip("sc/level.sc", "basketball_hoop_blue");
        DisplayObject::setScale(v309, v21);
        DisplayObject::setXY(v309, v20, v227);
        Sprite::addChild(v13, v309);
        v311 = *(v13 + 128);
        v310 = *(v13 + 136);
        if ( v311 != v310 )
        {
          *v311 = v309;
          *(v13 + 128) = v311 + 1;
          goto LABEL_430;
        }
        v312 = *(v13 + 120);
        v313 = v311 - v312;
        v314 = (v311 - v312) >> 3;
        if ( (v314 + 1) >> 61 )
          goto LABEL_439;
        v315 = v310 - v312;
        if ( (v315 >> 3) > 0xFFFFFFFFFFFFFFELL )
        {
          v317 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_425:
          v331 = ___Znwm(8 * v317);
          goto LABEL_426;
        }
        v316 = v315 >> 2;
        if ( v316 >= v314 + 1 )
          v317 = v316;
        else
          v317 = v314 + 1;
        if ( v317 )
        {
          if ( v317 >> 61 )
            goto LABEL_439;
          goto LABEL_425;
        }
        v331 = 0;
LABEL_426:
        v332 = &v331[8 * v314];
        v333 = &v331[8 * v317];
        *v332 = v309;
        v334 = v332 + 1;
        if ( v313 >= 1 )
          __memcpy(v331, v312, v313);
        v172 = v358;
        *(v359 + 120) = v331;
        *(v359 + 128) = v334;
        v13 = v359;
        *(v359 + 136) = v333;
        if ( v312 )
          ___ZdlPv(v312);
LABEL_430:
        v335 = ResourceManager::getMovieClip("sc/level.sc", "basketball_hoop_red");
        DisplayObject::setScale(v335, v21);
        DisplayObject::setXY(v335, v20 * (v361 - 1), v227);
        Sprite::addChild(v13, v335);
        v337 = *(v13 + 128);
        v336 = *(v13 + 136);
        if ( v337 != v336 )
        {
          *v337 = v335;
          *(v13 + 128) = v337 + 1;
          goto LABEL_453;
        }
        v219 = *(v13 + 120);
        v338 = v337 - v219;
        v339 = (v337 - v219) >> 3;
        if ( (v339 + 1) >> 61 )
LABEL_439:
          __abort();
        v340 = v336 - v219;
        if ( (v340 >> 3) > 0xFFFFFFFFFFFFFFELL )
        {
          v342 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_447:
          v346 = ___Znwm(8 * v342);
          goto LABEL_448;
        }
        v341 = v340 >> 2;
        if ( v341 >= v339 + 1 )
          v342 = v341;
        else
          v342 = v339 + 1;
        if ( v342 )
        {
          if ( v342 >> 61 )
            goto LABEL_439;
          goto LABEL_447;
        }
        v346 = 0;
LABEL_448:
        v347 = &v346[8 * v339];
        *v347 = v335;
        v348 = v347 + 1;
        if ( v338 >= 1 )
          __memcpy(v346, v219, v338);
        *(v359 + 120) = v346;
        *(v359 + 128) = v348;
        *(v359 + 136) = &v346[8 * v342];
        v172 = v358;
        if ( v219 )
          goto LABEL_451;
        goto LABEL_453;
      default:
        if ( v353 != 23 )
          goto LABEL_453;
        v190 = ResourceManager::getMovieClip("sc/level.sc", "icon_hud_volleyball");
        DisplayObject::setScale(v190, v21);
        if ( v17 >= 0 )
          v215 = v17;
        else
          v215 = v17 + 1;
        DisplayObject::setXY(v190, v20 * (v215 >> 1), (v20 * 0.5) * v46);
        Sprite::addChild(v359, v190);
        v217 = *(v359 + 104);
        v216 = *(v359 + 112);
        if ( v217 != v216 )
        {
          *v217 = v190;
          *(v359 + 104) = v217 + 1;
          goto LABEL_453;
        }
LABEL_275:
        v219 = *v358;
        v220 = v217 - *v358;
        v221 = (v220 >> 3) + 1;
        if ( v221 >> 61 )
          goto LABEL_439;
        v222 = v216 - v219;
        if ( (v222 >> 3) > 0xFFFFFFFFFFFFFFELL )
        {
          v224 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_308:
          v245 = ___Znwm(8 * v224);
          goto LABEL_309;
        }
        v223 = v222 >> 2;
        if ( v223 >= v221 )
          v224 = v223;
        else
          v224 = (v220 >> 3) + 1;
        if ( v224 )
        {
          if ( v224 >> 61 )
            goto LABEL_439;
          goto LABEL_308;
        }
        v245 = 0;
LABEL_309:
        v246 = &v245[8 * (v220 >> 3)];
        *v246 = v190;
        v247 = v246 + 1;
        if ( v220 >= 1 )
          __memcpy(v245, v219, v220);
        *(v359 + 96) = v245;
        *(v359 + 104) = v247;
        *(v359 + 112) = &v245[8 * v224];
        v172 = v358;
        if ( !v219 )
          goto LABEL_453;
LABEL_451:
        v243 = v219;
        break;
    }
LABEL_452:
    ___ZdlPv(v243);
    goto LABEL_453;
  }
  MapPreviewGemGrabSpawnHoleExportName = LogicLocationThemeData::getMapPreviewGemGrabSpawnHoleExportName(v47);
  v178 = v13;
  v179 = ResourceManager::getMovieClip("sc/level.sc", MapPreviewGemGrabSpawnHoleExportName);
  DisplayObject::setScale(v179, v21);
  DisplayObject::setXY(v179, (v20 * 0.5) * v19, (v20 * 0.5) * v45);
  Sprite::addChild(v178, v179);
  v181 = *(v178 + 104);
  v180 = *(v178 + 112);
  v172 = v358;
  if ( v181 != v180 )
  {
LABEL_230:
    *v181 = v179;
    *(v178 + 104) = v181 + 1;
    goto LABEL_453;
  }
LABEL_290:
  v234 = *v172;
  v235 = v181 - *v172;
  v236 = (v235 >> 3) + 1;
  if ( v236 >> 61 )
    goto LABEL_439;
  v237 = v180 - v234;
  if ( (v237 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v239 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_299:
    v240 = ___Znwm(8 * v239);
    goto LABEL_300;
  }
  v238 = v237 >> 2;
  if ( v238 >= v236 )
    v239 = v238;
  else
    v239 = (v235 >> 3) + 1;
  if ( v239 )
  {
    if ( v239 >> 61 )
      goto LABEL_439;
    goto LABEL_299;
  }
  v240 = 0;
LABEL_300:
  v241 = &v240[8 * (v235 >> 3)];
  *v241 = v179;
  v242 = v241 + 1;
  if ( v235 >= 1 )
    __memcpy(v240, v234, v235);
  *(v359 + 96) = v240;
  *(v359 + 104) = v242;
  *(v359 + 112) = &v240[8 * v239];
  v172 = v358;
  if ( v234 )
  {
LABEL_303:
    v243 = v234;
    goto LABEL_452;
  }
LABEL_453:
  v349 = *(v359 + 96);
  v350 = *(v359 + 104) - v349;
  if ( (v350 >> 3) >= 1 )
  {
    v351 = (v350 >> 3);
    DisplayObject::setScale(*v349, 0.0);
    if ( v351 != 1 )
    {
      for ( i = 1; i != v351; ++i )
        DisplayObject::setScale(*(*v172 + i), 0.0);
    }
  }
  *(v359 + 148) = -1119040307;
}
// 21CC04: variable 'v15' is possibly undefined
// D6D5F8: using guessed type void (__fastcall *off_D6D5F8[2])(MapPreview *__hidden this);

//----- (00000000003F38B4) ----------------------------------------------------
void __fastcall MapPreview::~MapPreview(_QWORD *a1)
{
  MapPreview::~MapPreview(a1);
  ___ZdlPv(a1);
}

//----- (0000000000478B78) ----------------------------------------------------
bool __fastcall MapPreview::isSameTileType(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6, int *a7, bool a8)
{
  if ( (a3 & 0x80000000) == 0 && (a4 & 0x80000000) == 0 && a3 < a5 && a4 < a6 )
    return LogicMapLoader::getLogicTileData(a7, a3, a4) == a2;
  return a8;
}

//----- (0000000000536024) ----------------------------------------------------
_DWORD *__fastcall MapPreview::getForegroundTileClips(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        int a11)
{
  _DWORD *result; // x0
  __int64 BaseExportName; // x0
  const char *v21; // x2
  __int64 SupercellSWF; // x21
  int CustomSCW; // w0
  LogicVersion *v24; // x0
  char *v25; // x1
  __int64 v26; // x0
  int v27; // w8
  int v28; // w25
  int v29; // w22
  int v30; // w27
  int v31; // w0
  char v32; // w22
  unsigned int v33; // w26
  int v34; // w27
  unsigned int v35; // w28
  int v36; // w27
  unsigned int v37; // w28
  int v38; // w27
  _BOOL4 v39; // w8
  int v40; // w27
  int v41; // w0
  const String *v42; // x2
  __int64 MovieClip; // x0
  char *v44; // x20
  int v45; // w14
  _BOOL4 v46; // w8
  __int64 LogicTileData; // x0
  int v48; // w22
  _BOOL4 v49; // w8
  int v50; // w27
  __int64 v51; // x0
  int v52; // w8
  _BYTE *v53; // x25
  const char *v54; // x1
  _BYTE *v55; // x0
  int v56; // w9
  const char *v57; // x2
  __int64 v58; // x25
  __int64 v59; // x0
  LogicVersion *v60; // x0
  char isChinaVersion; // w0
  const String *v62; // x2
  int v63; // w22
  bool v64; // w27
  bool v65; // w8
  bool v66; // w22
  __int64 v67; // x0
  bool v68; // w8
  _BOOL4 v69; // w22
  bool v70; // w8
  char v71; // [xsp+18h] [xbp-538h]
  char v72; // [xsp+1Ch] [xbp-534h]
  __int64 v73; // [xsp+20h] [xbp-530h]
  unsigned int v74; // [xsp+2Ch] [xbp-524h]
  __int64 v75; // [xsp+30h] [xbp-520h]
  _QWORD *v76; // [xsp+38h] [xbp-518h]
  int v77; // [xsp+44h] [xbp-50Ch]
  _BYTE v78[16]; // [xsp+50h] [xbp-500h] BYREF
  _QWORD v79[2]; // [xsp+60h] [xbp-4F0h] BYREF
  _QWORD v80[2]; // [xsp+70h] [xbp-4E0h] BYREF
  _QWORD v81[2]; // [xsp+80h] [xbp-4D0h] BYREF
  _QWORD v82[2]; // [xsp+90h] [xbp-4C0h] BYREF
  _QWORD v83[2]; // [xsp+A0h] [xbp-4B0h] BYREF
  _BYTE v84[16]; // [xsp+B0h] [xbp-4A0h] BYREF
  _BYTE v85[16]; // [xsp+C0h] [xbp-490h] BYREF
  _BYTE v86[16]; // [xsp+D0h] [xbp-480h] BYREF
  _BYTE v87[16]; // [xsp+E0h] [xbp-470h] BYREF
  _BYTE v88[16]; // [xsp+F0h] [xbp-460h] BYREF
  _BYTE v89[16]; // [xsp+100h] [xbp-450h] BYREF
  _BYTE v90[16]; // [xsp+110h] [xbp-440h] BYREF
  _BYTE v91[16]; // [xsp+120h] [xbp-430h] BYREF
  _BYTE v92[16]; // [xsp+130h] [xbp-420h] BYREF
  _BYTE v93[16]; // [xsp+140h] [xbp-410h] BYREF
  _BYTE v94[16]; // [xsp+150h] [xbp-400h] BYREF
  _BYTE v95[16]; // [xsp+160h] [xbp-3F0h] BYREF
  _BYTE v96[16]; // [xsp+170h] [xbp-3E0h] BYREF
  _BYTE v97[16]; // [xsp+180h] [xbp-3D0h] BYREF
  _BYTE v98[16]; // [xsp+190h] [xbp-3C0h] BYREF
  _BYTE v99[16]; // [xsp+1A0h] [xbp-3B0h] BYREF
  _BYTE v100[16]; // [xsp+1B0h] [xbp-3A0h] BYREF
  _BYTE v101[16]; // [xsp+1C0h] [xbp-390h] BYREF
  _BYTE v102[16]; // [xsp+1D0h] [xbp-380h] BYREF
  _BYTE v103[16]; // [xsp+1E0h] [xbp-370h] BYREF
  _BYTE v104[16]; // [xsp+1F0h] [xbp-360h] BYREF
  _BYTE v105[16]; // [xsp+200h] [xbp-350h] BYREF
  _BYTE v106[16]; // [xsp+210h] [xbp-340h] BYREF
  _BYTE v107[16]; // [xsp+220h] [xbp-330h] BYREF
  _BYTE v108[16]; // [xsp+230h] [xbp-320h] BYREF
  _BYTE v109[16]; // [xsp+240h] [xbp-310h] BYREF
  _BYTE v110[16]; // [xsp+250h] [xbp-300h] BYREF
  _BYTE v111[16]; // [xsp+260h] [xbp-2F0h] BYREF
  _BYTE v112[16]; // [xsp+270h] [xbp-2E0h] BYREF
  _BYTE v113[16]; // [xsp+280h] [xbp-2D0h] BYREF
  _BYTE v114[16]; // [xsp+290h] [xbp-2C0h] BYREF
  _BYTE v115[16]; // [xsp+2A0h] [xbp-2B0h] BYREF
  _BYTE v116[16]; // [xsp+2B0h] [xbp-2A0h] BYREF
  _BYTE v117[16]; // [xsp+2C0h] [xbp-290h] BYREF
  _BYTE v118[16]; // [xsp+2D0h] [xbp-280h] BYREF
  _BYTE v119[16]; // [xsp+2E0h] [xbp-270h] BYREF
  _BYTE v120[16]; // [xsp+2F0h] [xbp-260h] BYREF
  _BYTE v121[16]; // [xsp+300h] [xbp-250h] BYREF
  _BYTE v122[16]; // [xsp+310h] [xbp-240h] BYREF
  _BYTE v123[16]; // [xsp+320h] [xbp-230h] BYREF
  _BYTE v124[16]; // [xsp+330h] [xbp-220h] BYREF
  _BYTE v125[16]; // [xsp+340h] [xbp-210h] BYREF
  _BYTE v126[16]; // [xsp+350h] [xbp-200h] BYREF
  _BYTE v127[16]; // [xsp+360h] [xbp-1F0h] BYREF
  _BYTE v128[16]; // [xsp+370h] [xbp-1E0h] BYREF
  _BYTE v129[16]; // [xsp+380h] [xbp-1D0h] BYREF
  _BYTE v130[16]; // [xsp+390h] [xbp-1C0h] BYREF
  _BYTE v131[16]; // [xsp+3A0h] [xbp-1B0h] BYREF
  _BYTE v132[16]; // [xsp+3B0h] [xbp-1A0h] BYREF
  _BYTE v133[16]; // [xsp+3C0h] [xbp-190h] BYREF
  _BYTE v134[16]; // [xsp+3D0h] [xbp-180h] BYREF
  _BYTE v135[16]; // [xsp+3E0h] [xbp-170h] BYREF
  _BYTE v136[16]; // [xsp+3F0h] [xbp-160h] BYREF
  _BYTE v137[16]; // [xsp+400h] [xbp-150h] BYREF
  _BYTE v138[16]; // [xsp+410h] [xbp-140h] BYREF
  _BYTE v139[16]; // [xsp+420h] [xbp-130h] BYREF
  _BYTE v140[16]; // [xsp+430h] [xbp-120h] BYREF
  _BYTE v141[16]; // [xsp+440h] [xbp-110h] BYREF
  _BYTE v142[16]; // [xsp+450h] [xbp-100h] BYREF
  _BYTE v143[16]; // [xsp+460h] [xbp-F0h] BYREF
  _BYTE v144[16]; // [xsp+470h] [xbp-E0h] BYREF
  _BYTE v145[16]; // [xsp+480h] [xbp-D0h] BYREF
  _BYTE v146[16]; // [xsp+490h] [xbp-C0h] BYREF
  _BYTE v147[16]; // [xsp+4A0h] [xbp-B0h] BYREF
  _BYTE v148[16]; // [xsp+4B0h] [xbp-A0h] BYREF
  _BYTE v149[16]; // [xsp+4C0h] [xbp-90h] BYREF
  _QWORD v150[2]; // [xsp+4D0h] [xbp-80h] BYREF
  char v151[16]; // [xsp+4E0h] [xbp-70h] BYREF
  __int64 v152; // [xsp+4F0h] [xbp-60h]

  v152 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = LogicTileData::getBaseExportName(a4);
  if ( *result )
  {
    BaseExportName = LogicTileData::getBaseExportName(a4);
    if ( (String::equals(BaseExportName, "custom") & 1) != 0 )
    {
      SupercellSWF = ResourceManager::getSupercellSWF("sc/level.sc", 0, v21);
      String::String(v151, &str_45_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2338);
      CustomSCW = LogicTileData::getCustomSCW(a4);
      v24 = String::startsWith(CustomSCW, "sc3d/poison_tile.scw");
      if ( (v24 & 1) != 0 )
      {
        if ( (LogicVersion::isChinaVersion(v24) & 1) != 0 )
          v25 = "poison_tile_cn";
        else
          v25 = "poison_tile";
      }
      else
      {
        v31 = LogicTileData::getCustomSCW(a4);
        if ( (String::startsWith(v31, "sc3d/slowdown_tile.scw") & 1) != 0 )
        {
          v25 = "slowdown_tile";
        }
        else
        {
          v41 = LogicTileData::getCustomSCW(a4);
          if ( (String::startsWith(v41, "sc3d/speedup_tile.scw") & 1) == 0 )
          {
LABEL_45:
            if ( (SupercellSWF::hasExportName(SupercellSWF, v151) & 1) != 0 )
              MovieClip = ResourceManager::getMovieClip("sc/level.sc", v151, v42);
            else
              MovieClip = 0;
            v44 = v151;
            *a5 = MovieClip;
            return String::~String(v44);
          }
          v25 = "speedup_tile";
        }
      }
      String::operator=(v151, v25);
      goto LABEL_45;
    }
    v26 = LogicTileData::getBaseExportName(a4);
    operator+(v150, a6, v26);
    v74 = a2 - 1;
    v75 = a6;
    v76 = a5;
    v77 = a7;
    v73 = a1;
    if ( a2 < 1 )
    {
      v28 = a3 - 1;
      v30 = 192;
      if ( a2 < 0 )
      {
        v32 = 1;
        goto LABEL_26;
      }
    }
    else
    {
      v27 = 1;
      if ( (a3 & 0x80000000) == 0 && a2 <= a7 && a3 < a8 )
        v27 = LogicMapLoader::getLogicTileData(a10, v74, a3) == a4;
      v28 = a3 - 1;
      v29 = v27 << 7;
      if ( a3 < 1 || a2 > a7 || a3 > a8 )
        v30 = v29 | 0x40;
      else
        v30 = v29 | ((LogicMapLoader::getLogicTileData(a10, v74, v28) == a4) << 6);
    }
    v32 = 0;
    if ( v28 < a8 && a2 < a7 && (v28 & 0x80000000) == 0 )
    {
      v33 = a2 + 1;
      v32 = 0;
      v34 = v30 + 32 * (LogicMapLoader::getLogicTileData(a10, a2, v28) == a4);
      v35 = (a2 + 1) >> 31;
      if ( v28 >= a8 )
        goto LABEL_32;
      goto LABEL_28;
    }
LABEL_26:
    v33 = a2 + 1;
    if ( a2 + 1 < 0 )
    {
      v37 = a3 + 1;
      v38 = v30 + 60;
LABEL_50:
      v72 = 1;
      v45 = 1;
      v46 = 1;
      if ( (v32 & 1) != 0 )
        goto LABEL_58;
      goto LABEL_54;
    }
    LOBYTE(v35) = 0;
    v34 = v30 + 32;
    if ( v28 >= a8 )
      goto LABEL_32;
LABEL_28:
    if ( v33 < v77 && (v28 & 0x80000000) == 0 )
    {
      v36 = v34 + 16 * (LogicMapLoader::getLogicTileData(a10, v33, v28) == a4);
      if ( (v35 & 1) == 0 )
      {
LABEL_33:
        v39 = 1;
        if ( a3 < a8 && (a3 & 0x80000000) == 0 && v33 < v77 )
          v39 = LogicMapLoader::getLogicTileData(a10, v33, a3) == a4;
        v37 = a3 + 1;
        v40 = v36 + 8 * v39;
        if ( a3 + 1 >= a8 || a3 < -1 || v33 >= v77 )
        {
          v38 = v40 + 4;
          v72 = 0;
          if ( (v32 & 1) == 0 )
          {
LABEL_54:
            v45 = 0;
            v46 = 1;
            if ( v37 < a8 && a2 < v77 && (v37 & 0x80000000) == 0 )
            {
              LogicTileData = LogicMapLoader::getLogicTileData(a10, a2, v37);
              v45 = 0;
              v46 = LogicTileData == a4;
            }
LABEL_58:
            v48 = v38 + 2 * v46;
            if ( a2 < 1 )
            {
              v49 = 1;
            }
            else
            {
              v49 = 1;
              if ( v37 < a8 && a2 <= v77 && (v37 & 0x80000000) == 0 )
              {
                v50 = v45;
                v51 = LogicMapLoader::getLogicTileData(a10, v74, v37);
                v45 = v50;
                v49 = v51 == a4;
              }
            }
            v52 = v48 + v49;
            switch ( v52 )
            {
              case 162:
                v53 = v134;
                v54 = "_rightc14";
                v55 = v134;
                goto LABEL_83;
              case 170:
                v53 = v142;
                v54 = "_c1234";
                v55 = v142;
                goto LABEL_83;
              case 171:
                v53 = v143;
                v54 = "_c123";
                v55 = v143;
                goto LABEL_83;
              case 174:
                v53 = v135;
                v54 = "_c124";
                v55 = v135;
                goto LABEL_83;
              case 175:
                v53 = v145;
                v54 = "_c12";
                v55 = v145;
                goto LABEL_83;
              case 186:
                v53 = v137;
                v54 = "_c134";
                v55 = v137;
                goto LABEL_83;
              case 187:
                v53 = v144;
                v54 = "_c13";
                v55 = v144;
                goto LABEL_83;
              case 190:
                v53 = v136;
                v54 = "_c14";
                v55 = v136;
                goto LABEL_83;
              case 191:
                v53 = v149;
                v54 = "_c1";
                v55 = v149;
                goto LABEL_83;
              case 234:
                v53 = v139;
                v54 = "_c234";
                v55 = v139;
                goto LABEL_83;
              case 235:
                v53 = v141;
                v54 = "_c23";
                v55 = v141;
                goto LABEL_83;
              case 238:
                v53 = v140;
                v54 = "_c24";
                v55 = v140;
                goto LABEL_83;
              case 239:
                v53 = v148;
                v54 = "_c2";
                v55 = v148;
                goto LABEL_83;
              case 250:
                v53 = v138;
                v54 = "_c34";
                v55 = v138;
                goto LABEL_83;
              case 251:
                v53 = v147;
                v54 = "_c3";
                v55 = v147;
                goto LABEL_83;
              case 254:
                v53 = v146;
                v54 = &str_56_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2349;
                v55 = v146;
                goto LABEL_83;
              default:
                v56 = v52 | 0x40;
                if ( (v52 | 0x40) == 0x6A )
                {
                  v53 = v133;
                  v54 = "_leftc23";
                  v55 = v133;
                  goto LABEL_83;
                }
                break;
            }
            switch ( v52 )
            {
              case 2:
                v53 = v123;
                v54 = "_topend";
                v55 = v123;
                goto LABEL_83;
              case 3:
              case 4:
              case 5:
              case 6:
              case 7:
              case 9:
              case 11:
              case 12:
              case 13:
              case 14:
              case 15:
              case 16:
              case 17:
              case 18:
              case 19:
              case 20:
              case 21:
              case 22:
              case 23:
              case 24:
              case 25:
              case 26:
              case 27:
              case 28:
              case 29:
              case 30:
              case 31:
              case 33:
              case 35:
              case 36:
              case 37:
              case 38:
              case 39:
LABEL_106:
                if ( (v52 | 4) == 0xE6 )
                {
                  v53 = v120;
                  v54 = "_rightc4";
                  v55 = v120;
                  goto LABEL_83;
                }
                if ( v52 == 184 )
                {
                  v53 = v119;
                  v54 = "_botc1";
                  v55 = v119;
                  goto LABEL_83;
                }
                if ( v56 == 110 )
                {
                  v53 = v118;
                  v54 = "_leftc2";
                  v55 = v118;
                  goto LABEL_83;
                }
                v63 = v45;
                if ( v52 > 166 )
                {
                  if ( v52 != 167 && v52 != 179 )
                    goto LABEL_125;
                }
                else
                {
                  if ( v52 == 139 )
                  {
                    v53 = v117;
                    v54 = "_topc3";
                    v55 = v117;
                    goto LABEL_83;
                  }
                  if ( v52 != 163 )
                  {
LABEL_125:
                    if ( (v52 | 4) == 0xEC )
                    {
                      v53 = v115;
                      v54 = "_botc2";
                      v55 = v115;
                      goto LABEL_83;
                    }
                    if ( v52 == 58 )
                    {
                      v53 = v114;
                      v54 = "_leftc3";
                      v55 = v114;
                      goto LABEL_83;
                    }
                    if ( v56 == 206 )
                    {
                      v53 = v113;
                      v54 = "_topc4";
                      v55 = v113;
                      goto LABEL_83;
                    }
                    if ( !v52 )
                    {
                      v53 = v112;
                      v54 = "_single";
                      v55 = v112;
                      goto LABEL_83;
                    }
                    v64 = 1;
                    if ( a2 >= 1 && (a3 & 0x80000000) == 0 && a2 <= v77 && a3 < a8 )
                      v64 = LogicMapLoader::getLogicTileData(a10, v74, a3) == a4;
                    if ( (v72 & 1) != 0 )
                    {
                      v65 = 1;
                    }
                    else
                    {
                      v71 = 1;
                      if ( a3 >= a8 || a3 < 0 || v33 >= v77 )
                      {
LABEL_145:
                        if ( v64 )
                        {
                          if ( (v71 & 1) == 0 )
                          {
                            if ( a2 < 1
                              || a3 < 0
                              || a2 > v77
                              || a3 >= a8
                              || LogicMapLoader::getLogicTileData(a10, v74, a3) == a4 )
                            {
                              if ( (v63 & 1) != 0 )
                                goto LABEL_187;
                              if ( v28 < a8
                                && a2 < v77
                                && (v28 & 0x80000000) == 0
                                && LogicMapLoader::getLogicTileData(a10, a2, v28) != a4 )
                              {
                                if ( a2 < 1 )
                                {
                                  v69 = 0;
                                }
                                else
                                {
                                  v69 = 0;
                                  if ( v37 < a8 && a2 <= v77 && (v37 & 0x80000000) == 0 )
                                    v69 = LogicMapLoader::getLogicTileData(a10, v74, v37) != a4;
                                }
                                v70 = 1;
                                if ( v37 < a8 && (v37 & 0x80000000) == 0 )
                                  v70 = LogicMapLoader::getLogicTileData(a10, a2, v37) == a4;
                                if ( v69 )
                                {
                                  if ( v70 )
                                  {
                                    v53 = v98;
                                    v54 = "_toprightc4";
                                    v55 = v98;
                                  }
                                  else
                                  {
                                    v53 = v99;
                                    v54 = "_rightend";
                                    v55 = v99;
                                  }
                                }
                                else if ( v70 )
                                {
                                  v53 = v96;
                                  v54 = "_topright";
                                  v55 = v96;
                                }
                                else
                                {
                                  v53 = v97;
                                  v54 = "_rightend";
                                  v55 = v97;
                                }
                                goto LABEL_83;
                              }
                              if ( v37 >= a8
                                || a2 >= v77
                                || (v37 & 0x80000000) != 0
                                || LogicMapLoader::getLogicTileData(a10, a2, v37) == a4 )
                              {
LABEL_187:
                                v53 = v93;
                                v54 = "_right";
                                v55 = v93;
                              }
                              else if ( a2 < 1
                                     || v28 >= a8
                                     || a2 > v77
                                     || v28 < 0
                                     || LogicMapLoader::getLogicTileData(a10, v74, v28) == a4 )
                              {
                                v53 = v94;
                                v54 = "_botright";
                                v55 = v94;
                              }
                              else
                              {
                                v53 = v95;
                                v54 = "_botrightc1";
                                v55 = v95;
                              }
                            }
                            else
                            {
                              v53 = v100;
                              v54 = "_leftright";
                              v55 = v100;
                            }
LABEL_83:
                            String::String(v55, v54);
                            String::operator+=(v150, v53);
                            String::~String(v53);
                            v58 = ResourceManager::getSupercellSWF("sc/level.sc", 0, v57);
                            operator+(v83, v150, "_1");
                            if ( (SupercellSWF::hasExportName(v58, v83) & 1) == 0 )
                            {
                              v59 = LogicTileData::getBaseExportName(a4);
                              operator+(v82, v75, v59);
                              operator+(v81, v82, "_mid");
                              String::operator=(v150, v81);
                              String::~String(v81);
                              String::~String(v82);
                            }
                            v60 = operator+(v80, v150, "_1");
                            isChinaVersion = LogicVersion::isChinaVersion(v60);
                            if ( a9
                              && (isChinaVersion & 1) != 0
                              && (LogicLocationThemeData::hasChinaMapPreviewOverride(a9, v80) & 1) != 0 )
                            {
                              LogicLocationThemeData::getChinaMapPreviewOverride(v79, a9, v80);
                              String::operator=(v80, v79);
                              String::~String(v79);
                            }
                            if ( (SupercellSWF::hasExportName(v58, v80) & 1) != 0 )
                            {
                              *v76 = ResourceManager::getMovieClip("sc/level.sc", v80, v62);
                            }
                            else if ( a11 < 1 )
                            {
                              String::String(v78, &str_45_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2338);
                              MapPreview::getForegroundTileClips(v73, a2, a3, a4, v76, v78, v77, a8, a9, a10, a11 + 1);
                              String::~String(v78);
                            }
                            else
                            {
                              *v76 = 0;
                            }
                            v44 = v150;
                            String::~String(v80);
                            String::~String(v83);
                            return String::~String(v44);
                          }
                          if ( (v63 & 1) == 0 )
                          {
                            v66 = 1;
                            if ( v28 < a8 && a2 < v77 && (v28 & 0x80000000) == 0 )
                              v66 = LogicMapLoader::getLogicTileData(a10, a2, v28) == a4;
                            if ( v37 < a8 && a2 < v77 && (v37 & 0x80000000) == 0 )
                            {
                              v67 = LogicMapLoader::getLogicTileData(a10, a2, v37);
                              if ( v66 )
                              {
                                if ( v67 != a4 )
                                {
                                  if ( v28 >= a8 || v28 < 0 || LogicMapLoader::getLogicTileData(a10, a2, v28) == a4 )
                                  {
                                    v53 = v85;
                                    v54 = "_bot";
                                    v55 = v85;
                                  }
                                  else if ( a2 < 1
                                         || a3 < 0
                                         || a2 > v77
                                         || a3 >= a8
                                         || LogicMapLoader::getLogicTileData(a10, v74, a3) == a4 )
                                  {
                                    if ( (v72 & 1) != 0
                                      || a3 >= a8
                                      || a3 < 0
                                      || v33 >= v77
                                      || LogicMapLoader::getLogicTileData(a10, v33, a3) == a4 )
                                    {
                                      v53 = v86;
                                      v54 = "_topbot";
                                      v55 = v86;
                                    }
                                    else
                                    {
                                      v53 = v87;
                                      v54 = "_rightend";
                                      v55 = v87;
                                    }
                                  }
                                  else
                                  {
                                    v53 = v88;
                                    v54 = "_leftend";
                                    v55 = v88;
                                  }
                                  goto LABEL_83;
                                }
                                goto LABEL_217;
                              }
                              if ( v67 != a4 )
                              {
                                if ( a2 < 1
                                  || a3 < 0
                                  || a2 > v77
                                  || a3 >= a8
                                  || LogicMapLoader::getLogicTileData(a10, v74, a3) == a4 )
                                {
                                  if ( (v72 & 1) != 0
                                    || a3 >= a8
                                    || a3 < 0
                                    || v33 >= v77
                                    || LogicMapLoader::getLogicTileData(a10, v33, a3) == a4 )
                                  {
                                    v53 = v90;
                                    v54 = "_topbot";
                                    v55 = v90;
                                  }
                                  else
                                  {
                                    v53 = v91;
                                    v54 = "_rightend";
                                    v55 = v91;
                                  }
                                }
                                else
                                {
                                  v53 = v92;
                                  v54 = "_leftend";
                                  v55 = v92;
                                }
                                goto LABEL_83;
                              }
LABEL_248:
                              v53 = v89;
                              v54 = "_top";
                              v55 = v89;
                              goto LABEL_83;
                            }
                            if ( !v66 )
                              goto LABEL_248;
                          }
LABEL_217:
                          v53 = v84;
                          v54 = "_mid";
                          v55 = v84;
                          goto LABEL_83;
                        }
                        if ( (v63 & 1) != 0 )
                        {
                          v68 = 1;
                          if ( (v71 & 1) == 0 )
                          {
LABEL_183:
                            if ( v68 )
                            {
                              if ( (v63 & 1) != 0
                                || v37 >= a8
                                || a2 >= v77
                                || (v37 & 0x80000000) != 0
                                || LogicMapLoader::getLogicTileData(a10, a2, v37) == a4 )
                              {
                                v53 = v109;
                                v54 = "_leftright";
                                v55 = v109;
                              }
                              else
                              {
                                v53 = v110;
                                v54 = "_botend";
                                v55 = v110;
                              }
                            }
                            else
                            {
                              v53 = v111;
                              v54 = "_topend";
                              v55 = v111;
                            }
                            goto LABEL_83;
                          }
                        }
                        else
                        {
                          v68 = 1;
                          if ( v28 < a8 && a2 < v77 && (v28 & 0x80000000) == 0 )
                            v68 = LogicMapLoader::getLogicTileData(a10, a2, v28) == a4;
                          if ( (v71 & 1) == 0 )
                            goto LABEL_183;
                        }
                        if ( v68 )
                        {
                          if ( (v63 & 1) != 0
                            || v37 >= a8
                            || a2 >= v77
                            || (v37 & 0x80000000) != 0
                            || LogicMapLoader::getLogicTileData(a10, a2, v37) == a4 )
                          {
                            v53 = v101;
                            v54 = "_left";
                            v55 = v101;
                          }
                          else if ( (v72 & 1) != 0
                                 || v28 >= a8
                                 || v33 >= v77
                                 || v28 < 0
                                 || LogicMapLoader::getLogicTileData(a10, v33, v28) == a4 )
                          {
                            v53 = v102;
                            v54 = "_botleft";
                            v55 = v102;
                          }
                          else
                          {
                            v53 = v103;
                            v54 = "_botleftc2";
                            v55 = v103;
                          }
                        }
                        else if ( (v72 & 1) != 0
                               || v37 >= a8
                               || v33 >= v77
                               || (v37 & 0x80000000) != 0
                               || LogicMapLoader::getLogicTileData(a10, v33, v37) == a4 )
                        {
                          if ( (v63 & 1) != 0
                            || v37 >= a8
                            || a2 >= v77
                            || (v37 & 0x80000000) != 0
                            || LogicMapLoader::getLogicTileData(a10, a2, v37) == a4 )
                          {
                            v53 = v104;
                            v54 = "_topleft";
                            v55 = v104;
                          }
                          else
                          {
                            v53 = v105;
                            v54 = "_leftend";
                            v55 = v105;
                          }
                        }
                        else if ( a3 >= a8 || a3 < 0 || LogicMapLoader::getLogicTileData(a10, v33, a3) == a4 )
                        {
                          if ( a2 >= v77 || v63 == 1 || LogicMapLoader::getLogicTileData(a10, a2, v37) == a4 )
                          {
                            v53 = v106;
                            v54 = "_topleftc3";
                            v55 = v106;
                          }
                          else
                          {
                            v53 = v107;
                            v54 = "_leftend";
                            v55 = v107;
                          }
                        }
                        else
                        {
                          v53 = v108;
                          v54 = "_topend";
                          v55 = v108;
                        }
                        goto LABEL_83;
                      }
                      v65 = LogicMapLoader::getLogicTileData(a10, v33, a3) == a4;
                    }
                    v71 = v65;
                    goto LABEL_145;
                  }
                }
                v53 = v116;
                v54 = "_rightc1";
                v55 = v116;
                goto LABEL_83;
              case 8:
                v53 = v122;
                v54 = "_leftend";
                v55 = v122;
                goto LABEL_83;
              case 10:
                v53 = v125;
                v54 = "_topleftc3";
                v55 = v125;
                goto LABEL_83;
              case 32:
                v53 = v121;
                v54 = "_botend";
                v55 = v121;
                goto LABEL_83;
              case 34:
                v53 = v130;
                v54 = "_leftright";
                v55 = v130;
                goto LABEL_83;
              case 40:
                v53 = v128;
                v54 = "_botleftc2";
                v55 = v128;
                goto LABEL_83;
              default:
                switch ( v52 )
                {
                  case 128:
                    v53 = v124;
                    v54 = "_rightend";
                    v55 = v124;
                    break;
                  case 130:
                    v53 = v126;
                    v54 = "_toprightc4";
                    v55 = v126;
                    break;
                  case 136:
                    v53 = v129;
                    v54 = "_topbot";
                    v55 = v129;
                    break;
                  case 138:
                    v53 = v132;
                    v54 = "_topc34";
                    v55 = v132;
                    break;
                  case 160:
                    v53 = v127;
                    v54 = "_botrightc1";
                    v55 = v127;
                    break;
                  case 168:
                    v53 = v131;
                    v54 = "_botc12";
                    v55 = v131;
                    break;
                  default:
                    goto LABEL_106;
                }
                goto LABEL_83;
            }
          }
        }
        else
        {
          v38 = v40 + 4 * (LogicMapLoader::getLogicTileData(a10, v33, v37) == a4);
          v72 = 0;
          if ( (v32 & 1) == 0 )
            goto LABEL_54;
        }
        v45 = 1;
        v46 = 1;
        goto LABEL_58;
      }
      goto LABEL_31;
    }
LABEL_32:
    v36 = v34 + 16;
    if ( (v35 & 1) == 0 )
      goto LABEL_33;
LABEL_31:
    v37 = a3 + 1;
    v38 = v36 + 12;
    goto LABEL_50;
  }
  return result;
}
// 5360A4: variable 'v21' is possibly undefined
// 536340: variable 'v42' is possibly undefined
// 5365C8: variable 'v57' is possibly undefined
// 5366B0: variable 'v62' is possibly undefined
// 1BC414: using guessed type __int64 __fastcall LogicTileData::getBaseExportName(_QWORD);
// 25F790: using guessed type _QWORD *__fastcall LogicLocationThemeData::getChinaMapPreviewOverride(_QWORD *__return_ptr, _QWORD, _QWORD);
// 2C5E98: using guessed type __int64 __fastcall LogicMapLoader::getLogicTileData(_QWORD, _QWORD, _QWORD);
// 2E6B64: using guessed type __int64 __fastcall String::equals(_QWORD, _QWORD);
// 317A90: using guessed type __int64 __fastcall String::~String(_QWORD);
// 39ABAC: using guessed type __int64 __fastcall SupercellSWF::hasExportName(_QWORD, _QWORD);
// 40F478: using guessed type __int64 __fastcall String::operator+=(_QWORD, _QWORD);
// 414760: using guessed type __int64 __fastcall LogicLocationThemeData::hasChinaMapPreviewOverride(_QWORD, _QWORD);
// 48D920: using guessed type _QWORD *__fastcall operator+(_QWORD *__return_ptr, _QWORD, _QWORD);
// 53A5E4: using guessed type __int64 __fastcall String::operator=(_QWORD, _QWORD);
// 557854: using guessed type _QWORD LogicVersion::isChinaVersion(LogicVersion *__hidden this);
// 56C09C: using guessed type _QWORD ResourceManager::getSupercellSWF(ResourceManager *__hidden this, const char *, const char *);
// 59BE9C: using guessed type __int64 __fastcall LogicTileData::getCustomSCW(_QWORD);
// 5CE114: using guessed type _QWORD *__fastcall operator+(_QWORD *__return_ptr, _QWORD, _QWORD);
// 69C510: using guessed type __int64 __fastcall String::String(_QWORD, _QWORD);
// 6F8FB0: using guessed type _QWORD ResourceManager::getMovieClip(ResourceManager *__hidden this, const char *, const String *);

//----- (000000000060B7E0) ----------------------------------------------------
// Alternative name is '_ZN10MapPreviewD1Ev'
double __fastcall MapPreview::~MapPreview(_QWORD *a1)
{
  void **v1; // x8
  void **v2; // x9
  __int64 v4; // x21
  void *v5; // x20
  void **v6; // x0
  void **v7; // x8
  void **v8; // x9
  __int64 v9; // x21
  void *v10; // x20
  void *v11; // x0

  v2 = a1[12];
  v1 = a1[13];
  *a1 = off_D6D5F8;
  if ( v1 == v2 )
  {
    v2 = v1;
  }
  else
  {
    v4 = 0;
    v5 = *v2;
    if ( *v2 )
      goto LABEL_6;
    while ( ++v4 < (v1 - v2) )
    {
      v5 = v2[v4];
      if ( v5 )
      {
LABEL_6:
        MovieClip::~MovieClip(v5);
        ___ZdlPv(v5);
        v2 = a1[12];
        v1 = a1[13];
      }
    }
  }
  v6 = a1[15];
  v7 = a1[16];
  a1[13] = v2;
  if ( v7 == v6 )
  {
    v8 = v7;
  }
  else
  {
    v9 = 0;
    v8 = v6;
    v10 = *v6;
    if ( *v6 )
      goto LABEL_12;
    while ( ++v9 < (v7 - v8) )
    {
      v10 = v8[v9];
      if ( v10 )
      {
LABEL_12:
        MovieClip::~MovieClip(v10);
        ___ZdlPv(v10);
        v8 = a1[15];
        v7 = a1[16];
        v6 = v8;
      }
    }
  }
  a1[16] = v8;
  a1[19] = 0;
  a1[20] = 0;
  a1[18] = 0;
  if ( v6 )
  {
    a1[16] = v6;
    ___ZdlPv(v6);
  }
  v11 = a1[12];
  if ( v11 )
  {
    a1[13] = v11;
    ___ZdlPv(v11);
  }
  return Sprite::~Sprite(a1);
}
// D6D5F8: using guessed type void (__fastcall *off_D6D5F8[2])(MapPreview *__hidden this);

//----- (00000000007DE2AC) ----------------------------------------------------
void __fastcall MapPreview::setSpawnPoints(
        _QWORD *a1,
        int a2,
        int a3,
        float a4,
        float a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int *a9)
{
  int GameModeFromVariation; // w0
  float v17; // s10
  char *v18; // x1
  char isTypeOfBossFight; // w25
  char *v20; // x1
  _QWORD *v21; // x0
  int v22; // w25
  int v23; // w24
  int TileIndex; // w0
  int v25; // w19
  int v26; // w21
  __int64 MovieClip; // x26
  __int64 *v28; // x8
  __int64 *v29; // x9
  _BYTE *v30; // x27
  signed __int64 v31; // x28
  __int64 v32; // x21
  __int64 v33; // x8
  unsigned __int64 v34; // x8
  unsigned __int64 v35; // x19
  char *v36; // x25
  __int64 *v37; // x21
  char *v38; // x19
  _QWORD *v39; // x21
  int v40; // w24
  int v41; // w0
  int v42; // w19
  int v43; // w21
  __int64 v44; // x26
  __int64 *v45; // x8
  __int64 *v46; // x9
  _BYTE *v47; // x27
  signed __int64 v48; // x28
  __int64 v49; // x21
  __int64 v50; // x8
  unsigned __int64 v51; // x8
  unsigned __int64 v52; // x19
  char *v53; // x25
  __int64 *v54; // x21
  char *v55; // x19
  _QWORD *v56; // x21
  int *v57; // [xsp+8h] [xbp-A8h]
  _QWORD v59[2]; // [xsp+18h] [xbp-98h] BYREF
  _QWORD v60[3]; // [xsp+28h] [xbp-88h] BYREF

  v60[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v60);
  String::String(v59);
  GameModeFromVariation = LogicBattleModeServer::getGameModeFromVariation(a2);
  v17 = 0.0;
  if ( GameModeFromVariation )
  {
    if ( GameModeFromVariation == 3 )
    {
      isTypeOfBossFight = LogicGameModeUtil::isTypeOfBossFight(a2);
      String::operator=(v60, "icon_hud_spawn_team");
      if ( (isTypeOfBossFight & 1) == 0 )
        goto LABEL_14;
      if ( a2 == 18 )
        v18 = "icon_hud_spawn_mega_monster";
      else
        v18 = "icon_hud_spawn_boss_fight";
      goto LABEL_10;
    }
    if ( GameModeFromVariation != 2 )
      goto LABEL_14;
    if ( a2 == 7 )
    {
      String::operator=(v60, "icon_hud_spawn_neutral");
      v18 = "icon_hud_spawn_big_game";
LABEL_10:
      String::operator=(v59, v18);
      v17 = a4 * 0.5;
      goto LABEL_14;
    }
    String::operator=(v60, "icon_hud_spawn_team");
    v20 = "icon_hud_spawn_enemy";
    v21 = v59;
  }
  else
  {
    v20 = "icon_hud_spawn_neutral";
    v21 = v60;
  }
  String::operator=(v21, v20);
LABEL_14:
  v22 = a7;
  v57 = a9;
  if ( LODWORD(v60[0]) )
  {
    v23 = 0;
    while ( 1 )
    {
      TileIndex = LogicMapLoader::getTileIndex(a8, 49, v23, a9);
      if ( TileIndex == -1 )
        goto LABEL_35;
      v25 = TileIndex / a3;
      v26 = TileIndex % a3;
      MovieClip = ResourceManager::getMovieClip("sc/level.sc", v60);
      DisplayObject::setScale(MovieClip, a5);
      DisplayObject::setXY(MovieClip, v26 * a4, (v25 - v22) * a4);
      Sprite::addChild(a1, MovieClip);
      v29 = a1[13];
      v28 = a1[14];
      if ( v29 == v28 )
        break;
      *v29 = MovieClip;
      a1[13] = v29 + 1;
LABEL_17:
      if ( ++v23 == 999 )
        goto LABEL_35;
    }
    v30 = a1[12];
    v31 = v29 - v30;
    v32 = (v29 - v30) >> 3;
    if ( (v32 + 1) >> 61 )
      goto LABEL_57;
    v33 = v28 - v30;
    if ( (v33 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v35 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v34 = v33 >> 2;
      if ( v34 >= v32 + 1 )
        v35 = v34;
      else
        v35 = v32 + 1;
      if ( !v35 )
      {
        v36 = 0;
        goto LABEL_30;
      }
      if ( v35 >> 61 )
LABEL_57:
        __abort();
    }
    v36 = ___Znwm(8 * v35);
LABEL_30:
    v37 = &v36[8 * v32];
    v38 = &v36[8 * v35];
    *v37 = MovieClip;
    v39 = v37 + 1;
    if ( v31 >= 1 )
      __memcpy(v36, v30, v31);
    a1[12] = v36;
    a1[13] = v39;
    a9 = v57;
    v22 = a7;
    a1[14] = v38;
    if ( v30 )
      ___ZdlPv(v30);
    goto LABEL_17;
  }
LABEL_35:
  if ( LODWORD(v59[0]) )
  {
    v40 = 0;
    while ( 1 )
    {
      v41 = LogicMapLoader::getTileIndex(a8, 50, v40, a9);
      if ( v41 == -1 )
        goto LABEL_56;
      v42 = v41 / a3;
      v43 = v41 % a3;
      v44 = ResourceManager::getMovieClip("sc/level.sc", v59);
      DisplayObject::setScale(v44, a5);
      DisplayObject::setXY(v44, v17 + (v43 * a4), (v42 - v22) * a4);
      Sprite::addChild(a1, v44);
      v46 = a1[13];
      v45 = a1[14];
      if ( v46 == v45 )
        break;
      *v46 = v44;
      a1[13] = v46 + 1;
LABEL_38:
      if ( ++v40 == 999 )
        goto LABEL_56;
    }
    v47 = a1[12];
    v48 = v46 - v47;
    v49 = (v46 - v47) >> 3;
    if ( (v49 + 1) >> 61 )
      goto LABEL_57;
    v50 = v45 - v47;
    if ( (v50 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v52 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v51 = v50 >> 2;
      if ( v51 >= v49 + 1 )
        v52 = v51;
      else
        v52 = v49 + 1;
      if ( !v52 )
      {
        v53 = 0;
        goto LABEL_51;
      }
      if ( v52 >> 61 )
        goto LABEL_57;
    }
    v53 = ___Znwm(8 * v52);
LABEL_51:
    v54 = &v53[8 * v49];
    v55 = &v53[8 * v52];
    *v54 = v44;
    v56 = v54 + 1;
    if ( v48 >= 1 )
      __memcpy(v53, v47, v48);
    a1[12] = v53;
    a1[13] = v56;
    a9 = v57;
    v22 = a7;
    a1[14] = v55;
    if ( v47 )
      ___ZdlPv(v47);
    goto LABEL_38;
  }
LABEL_56:
  String::~String(v59);
  String::~String(v60);
}

//----- (0000000000896F2C) ----------------------------------------------------
void __fastcall MapPreview::update(float32x2_t *a1, float a2)
{
  unsigned __int64 v2; // x8
  unsigned __int64 v3; // x9
  __int64 v5; // x21
  __int64 v6; // x24
  float32x2_t v7; // d10
  __int64 v8; // x20
  __int64 v9; // d0
  float v10; // s0
  long double v11; // q1
  float32x2_t v12; // d0
  float v13; // s0
  long double v14; // q0
  long double v15; // [xsp+0h] [xbp-70h]

  v2 = a1[12].n64_u64[0];
  v3 = a1[13].n64_u64[0] - v2;
  a1[18].n64_f32[1] = a1[18].n64_f32[1] + (a2 * 1.5);
  if ( (v3 >> 3) >= 1 )
  {
    v5 = 0;
    v6 = (v3 >> 3) - 1LL;
    v7.n64_u64[0] = vmul_f32(a1[20], 0x3F0000003F000000LL).n64_u64[0];
    while ( 1 )
    {
      v8 = *(v2 + 8 * v5);
      *&v9 = DisplayObject::getX(v8);
      *&v15 = v9;
      v10 = DisplayObject::getY(v8);
      v11 = v15;
      *(&v11 + 1) = v10;
      v12.n64_u64[0] = vsub_f32(*&v11, v7).n64_u64[0];
      v13 = fminf(fmaxf(a1[18].n64_f32[1] + (sqrtf(vaddv_f32(vmul_f32(v12, v12))) * -0.003), 0.0), 1.0);
      if ( v13 > 0.0001 )
      {
        LODWORD(v11) = 0;
        v14 = tween::Elastic::easeOut(v13, v11, 1.0, 1.0);
        DisplayObject::setScale(v8, a1[18].n64_f32[0] * *&v14);
      }
      if ( v6 == v5 )
        break;
      v2 = a1[12].n64_u64[0];
      ++v5;
    }
  }
}
// 896FC0: variable 'v9' is possibly undefined
// 896FC8: variable 'v15' is possibly undefined
