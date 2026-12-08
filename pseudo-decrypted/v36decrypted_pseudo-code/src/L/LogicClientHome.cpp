//
// Group: LogicClientHome
// Total functions: 41
//

//----- (00000000001BA580) ----------------------------------------------------
__int64 __fastcall LogicClientHome::beginClaim(__int64 a1, int a2)
{
  int v4; // w23
  __int64 v5; // x8
  __int64 v6; // x9
  int v9; // w24
  __int64 v10; // x0
  unsigned __int64 v11; // x0
  __int128 *v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x21
  __int64 v15; // x11
  int *v16; // x9
  _DWORD *v17; // x10
  __int64 v18; // x9
  bool v19; // cc
  __int64 v20; // x10
  _OWORD *v21; // x13
  __int128 *v22; // x14
  __int64 v23; // x15
  __int128 v24; // q0
  __int128 v25; // q1
  int v26; // t1
  __int64 v27; // x9
  int v28; // [xsp+0h] [xbp-50h]
  _QWORD v29[3]; // [xsp+8h] [xbp-48h] BYREF

  v29[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v29, "LogicClientHome::beginClaim -> claimMutex: %d", v28);
  String::~String(v29);
  v4 = *(a1 + 124);
  v5 = v4;
  v6 = v4;
  while ( v6 >= 1 )
  {
    if ( *(*(a1 + 112) + 4 * v6-- - 4) == a2 )
      return 0;
  }
  if ( v4 == *(a1 + 120) )
  {
    v9 = 2 * v4 ? 2 * v4 : 5;
    if ( v4 < v9 )
    {
      if ( v9 >> 62 )
        v10 = -1;
      else
        v10 = 4LL * v9;
      v11 = ___Znam(v10);
      v12 = *(a1 + 112);
      v13 = (v4 - 1);
      v14 = v11;
      if ( v4 < 1 )
        goto LABEL_23;
      v15 = v13 + 1;
      if ( (v13 + 1) >= 8 )
      {
        v18 = 4 * v13 + 4;
        if ( v11 >= v12 + v18 || (v19 = v11 + v18 > v12, v16 = *(a1 + 112), v17 = v11, !v19) )
        {
          v20 = 4 * (v15 & 0x1FFFFFFF8LL);
          v21 = (v11 + 16);
          v4 -= v15 & 0xFFFFFFF8;
          v16 = (v12 + v20);
          v17 = (v11 + v20);
          v22 = v12 + 1;
          v23 = v15 & 0x1FFFFFFF8LL;
          do
          {
            v24 = *(v22 - 1);
            v25 = *v22;
            v23 -= 8;
            v22 += 2;
            *(v21 - 1) = v24;
            *v21 = v25;
            v21 += 2;
          }
          while ( v23 );
          if ( v15 == (v15 & 0x1FFFFFFF8LL) )
            goto LABEL_23;
        }
      }
      else
      {
        v16 = *(a1 + 112);
        v17 = v11;
      }
      do
      {
        v26 = *v16++;
        --v4;
        *v17++ = v26;
      }
      while ( v4 > 0 );
LABEL_23:
      if ( v12 )
        ___ZdaPv(v12);
      v4 = *(a1 + 124);
      *(a1 + 112) = v14;
      *(a1 + 120) = v9;
      v5 = v4;
    }
  }
  v27 = *(a1 + 112);
  *(a1 + 124) = v4 + 1;
  *(v27 + 4 * v5) = a2;
  return 1;
}
// 1BA5B8: variable 'v28' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000023454C) ----------------------------------------------------
void __fastcall LogicClientHome::setPlayerData(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x21

  v3 = *(a1 + 24);
  if ( v3 )
  {
    LogicDailyData::destruct(v3);
    v5 = *(a1 + 24);
    if ( v5 )
    {
      LogicDailyData::~LogicDailyData(*(a1 + 24));
      ___ZdlPv(v5);
    }
    *(a1 + 24) = 0;
  }
  *(a1 + 24) = a2;
}

//----- (00000000002500E8) ----------------------------------------------------
__int64 __fastcall LogicClientHome::getFriendlyStarPower(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // x23
  __int64 v7; // x22

  if ( *(a1 + 108) < 1 )
    return 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = *(*(a1 + 96) + 8 * v6);
    if ( LogicCardData::getTarget(v7) == a3 && LogicCardData::getMetaType(v7) == a2 )
      break;
    if ( ++v6 >= *(a1 + 108) )
      return 0;
  }
  return v7;
}

//----- (0000000000260DF4) ----------------------------------------------------
__int64 __fastcall LogicClientHome::setHomeChangeListener(__int64 *a1, __int64 a2)
{
  __int64 result; // x0

  result = *a1;
  if ( result && result != a2 )
  {
    (*(*result + 16LL))(result);
    result = *a1;
    if ( *a1 )
      result = (*(*result + 8LL))(result);
    *a1 = 0;
  }
  *a1 = a2;
  return result;
}

//----- (0000000000290344) ----------------------------------------------------
void __fastcall LogicClientHome::offlineRotateShopContent(__int64 a1, char a2)
{
  int v4; // w8
  int v5; // w19
  _QWORD *v6; // x0
  void *v7; // x10
  _QWORD *v8; // x0
  void *v9; // x10
  __int64 v10; // x8
  __int64 v11; // x24
  _QWORD *v12; // x21
  __int64 v13; // x20
  _QWORD *v14; // x0
  int v15; // w8
  __int64 v16; // x20
  __int64 v17; // x21
  __int64 v18; // x0
  int v19; // w22
  int *v20; // x28
  int v21; // w23
  __int64 v22; // x0
  unsigned __int64 v23; // x0
  __int64 *v24; // x8
  __int64 v25; // x9
  unsigned __int64 v26; // x21
  __int64 v27; // x11
  int v28; // w9
  _QWORD *v29; // x10
  int v30; // w9
  __int64 v31; // x26
  __int64 v32; // x19
  int v33; // w22
  unsigned int v34; // w27
  __int64 v35; // x28
  __int64 v36; // x20
  __int64 v37; // x0
  int v38; // w8
  int v39; // w24
  int v40; // w21
  __int64 v41; // x0
  unsigned __int64 v42; // x0
  __int64 v43; // x9
  __int64 *v44; // x8
  __int64 v45; // x11
  int v46; // w9
  _QWORD *v47; // x10
  int v48; // w19
  __int64 v49; // x22
  __int64 v50; // x9
  bool v51; // cc
  __int64 v52; // x10
  _OWORD *v53; // x14
  __int64 *v54; // x13
  __int128 *v55; // x8
  __int64 v56; // x15
  __int128 v57; // q0
  __int128 v58; // q1
  __int64 v59; // t1
  unsigned __int64 v60; // x24
  __int64 *v61; // x8
  _DWORD *v62; // x20
  __int64 v63; // x0
  __int64 v64; // x0
  int v65; // w19
  int v66; // w23
  __int64 v67; // x0
  unsigned __int64 v68; // x0
  __int64 *v69; // x8
  __int64 v70; // x9
  unsigned __int64 v71; // x21
  __int64 v72; // x11
  int v73; // w9
  _QWORD *v74; // x10
  __int64 v75; // x9
  __int64 v76; // x10
  _OWORD *v77; // x14
  __int64 *v78; // x13
  __int128 *v79; // x8
  __int64 v80; // x15
  __int128 v81; // q0
  __int128 v82; // q1
  __int64 v83; // t1
  __int64 *v84; // x8
  int v85; // w8
  __int64 v86; // x20
  int v87; // w0
  int v88; // w28
  __int64 v89; // x0
  void *v90; // x23
  unsigned int v91; // w21
  void *v92; // x27
  __int64 v93; // x0
  __int64 v94; // x8
  __int64 v95; // x27
  __int64 v96; // x25
  __int64 DefaultSkin; // x0
  int v98; // w10
  int v99; // w22
  __int64 v100; // x0
  unsigned __int64 v101; // x0
  __int64 v102; // x8
  __int64 v103; // x10
  __int64 *v104; // x8
  _QWORD *v105; // x9
  __int64 v106; // x8
  __int64 v107; // x9
  _OWORD *v108; // x12
  __int128 *v109; // x13
  __int64 v110; // x14
  __int128 v111; // q0
  __int128 v112; // q1
  __int64 v113; // t1
  __int64 v114; // x20
  __int64 v115; // x0
  int v116; // w19
  __int64 v117; // x21
  __int64 v118; // d0
  __int64 HeroByIndex; // x0
  __int64 v120; // x20
  int v121; // w19
  __int64 v122; // x21
  __int64 v123; // d0
  __int64 v124; // x0
  __int64 v125; // x0
  int v126; // w19
  int v127; // w22
  __int64 v128; // x0
  unsigned __int64 v129; // x0
  __int64 *v130; // x8
  __int64 v131; // x9
  unsigned __int64 v132; // x21
  __int64 v133; // x11
  int v134; // w9
  _QWORD *v135; // x10
  int v136; // w8
  __int64 v137; // x20
  __int64 v138; // x0
  __int64 v139; // x0
  int v140; // w19
  int v141; // w22
  __int64 v142; // x0
  unsigned __int64 v143; // x0
  __int64 *v144; // x8
  __int64 v145; // x9
  unsigned __int64 v146; // x21
  __int64 v147; // x11
  int v148; // w9
  _QWORD *v149; // x10
  unsigned __int64 v150; // x19
  unsigned __int64 v151; // x27
  __int64 v152; // x28
  __int64 *v153; // x8
  __int64 v154; // x20
  int v155; // w22
  _DWORD *v156; // x21
  int v157; // w23
  int v158; // w26
  __int64 v159; // x25
  __int64 v160; // x22
  int v161; // w8
  int v162; // w24
  int v163; // w22
  __int64 v164; // x0
  unsigned __int64 v165; // x0
  __int64 v166; // x9
  unsigned __int64 v167; // x25
  __int64 *v168; // x8
  __int64 v169; // x11
  int v170; // w9
  _QWORD *v171; // x10
  __int64 v172; // x9
  __int64 v173; // x10
  _OWORD *v174; // x14
  __int64 *v175; // x13
  __int128 *v176; // x8
  __int64 v177; // x15
  __int128 v178; // q0
  __int128 v179; // q1
  __int64 v180; // t1
  __int64 *v181; // x8
  _DWORD *v182; // x21
  __int64 v183; // x25
  __int64 v184; // x22
  __int64 v185; // x25
  __int64 v186; // x22
  int v187; // w23
  int v188; // w22
  __int64 v189; // x0
  unsigned __int64 v190; // x0
  __int64 *v191; // x8
  __int64 v192; // x9
  unsigned __int64 v193; // x20
  __int64 v194; // x11
  int v195; // w9
  _QWORD *v196; // x10
  __int64 v197; // x9
  __int64 v198; // x10
  _OWORD *v199; // x14
  __int64 *v200; // x13
  __int128 *v201; // x8
  __int64 v202; // x15
  __int128 v203; // q0
  __int128 v204; // q1
  __int64 v205; // t1
  __int64 v206; // x20
  __int64 v207; // x21
  __int64 v208; // x19
  __int64 v209; // x21
  __int64 v210; // x19
  int v211; // w19
  int v212; // w22
  __int64 v213; // x0
  unsigned __int64 v214; // x0
  __int64 *v215; // x8
  __int64 v216; // x9
  unsigned __int64 v217; // x21
  __int64 v218; // x11
  int v219; // w9
  _QWORD *v220; // x10
  __int64 v221; // x0
  __int64 v222; // x0
  int v223; // w19
  int v224; // w22
  __int64 v225; // x0
  unsigned __int64 v226; // x0
  __int64 *v227; // x8
  __int64 v228; // x9
  unsigned __int64 v229; // x21
  __int64 v230; // x11
  int v231; // w9
  _QWORD *v232; // x10
  __int64 v233; // x9
  __int64 v234; // x10
  _OWORD *v235; // x14
  __int64 *v236; // x13
  __int128 *v237; // x8
  __int64 v238; // x15
  __int128 v239; // q0
  __int128 v240; // q1
  __int64 v241; // t1
  __int64 *v242; // x8
  __int64 v243; // x20
  __int64 v244; // x0
  int v245; // w19
  int v246; // w22
  __int64 v247; // x0
  unsigned __int64 v248; // x0
  __int64 *v249; // x8
  __int64 v250; // x9
  unsigned __int64 v251; // x21
  __int64 v252; // x11
  int v253; // w9
  _QWORD *v254; // x10
  __int64 v255; // x9
  __int64 v256; // x10
  _OWORD *v257; // x14
  __int64 *v258; // x13
  __int128 *v259; // x8
  __int64 v260; // x15
  __int128 v261; // q0
  __int128 v262; // q1
  __int64 v263; // t1
  __int64 *v264; // x8
  __int64 v265; // x21
  __int64 v266; // x0
  __int64 v267; // x22
  __int64 v268; // x21
  __int64 v269; // x0
  unsigned __int64 v270; // x0
  __int64 v271; // x9
  __int64 v272; // x11
  int v273; // w9
  _QWORD *v274; // x10
  __int64 v275; // x9
  __int64 v276; // x10
  _OWORD *v277; // x14
  __int64 *v278; // x13
  __int128 *v279; // x8
  __int64 v280; // x15
  __int128 v281; // q0
  __int128 v282; // q1
  __int64 v283; // t1
  __int64 *v284; // x8
  __int64 v285; // x20
  __int64 v286; // x0
  int v287; // w23
  int v288; // w24
  __int64 v289; // x0
  unsigned __int64 v290; // x0
  __int64 v291; // x9
  unsigned __int64 v292; // x21
  __int64 *v293; // x8
  __int64 v294; // x11
  int v295; // w9
  _QWORD *v296; // x10
  __int64 v297; // x9
  __int64 v298; // x10
  _OWORD *v299; // x14
  __int64 *v300; // x13
  __int128 *v301; // x8
  __int64 v302; // x15
  __int128 v303; // q0
  __int128 v304; // q1
  __int64 v305; // t1
  __int64 v306; // x9
  __int64 v307; // x10
  _OWORD *v308; // x14
  __int64 *v309; // x13
  __int128 *v310; // x8
  __int64 v311; // x15
  __int128 v312; // q0
  __int128 v313; // q1
  __int64 v314; // t1
  __int64 *v315; // x8
  __int64 v316; // x20
  __int64 v317; // x0
  __int64 v318; // x0
  int v319; // w19
  int v320; // w22
  __int64 v321; // x0
  unsigned __int64 v322; // x0
  __int64 *v323; // x8
  __int64 v324; // x9
  unsigned __int64 v325; // x21
  __int64 v326; // x11
  int v327; // w9
  _QWORD *v328; // x10
  __int64 v329; // x9
  __int64 v330; // x10
  _OWORD *v331; // x14
  __int64 *v332; // x13
  __int128 *v333; // x8
  __int64 v334; // x15
  __int128 v335; // q0
  __int128 v336; // q1
  __int64 v337; // t1
  __int64 *v338; // x8
  __int64 v339; // x20
  __int64 v340; // x0
  int v341; // w23
  int v342; // w24
  __int64 v343; // x0
  unsigned __int64 v344; // x0
  __int64 v345; // x9
  unsigned __int64 v346; // x21
  __int64 *v347; // x8
  __int64 v348; // x11
  int v349; // w9
  _QWORD *v350; // x10
  __int64 v351; // x9
  __int64 v352; // x10
  _OWORD *v353; // x14
  __int64 *v354; // x13
  __int128 *v355; // x8
  __int64 v356; // x15
  __int128 v357; // q0
  __int128 v358; // q1
  __int64 v359; // t1
  __int64 *v360; // x8
  __int64 v361; // x20
  __int64 v362; // x21
  int v363; // w19
  int v364; // w22
  __int64 v365; // x0
  unsigned __int64 v366; // x0
  __int64 *v367; // x8
  __int64 v368; // x9
  unsigned __int64 v369; // x21
  __int64 v370; // x11
  int v371; // w9
  _QWORD *v372; // x10
  __int64 v373; // x9
  __int64 v374; // x10
  _OWORD *v375; // x14
  __int64 *v376; // x13
  __int128 *v377; // x8
  __int64 v378; // x15
  __int128 v379; // q0
  __int128 v380; // q1
  __int64 v381; // t1
  __int64 *v382; // x8
  __int64 v383; // x20
  __int64 v384; // x0
  int v385; // w23
  int v386; // w24
  __int64 v387; // x0
  unsigned __int64 v388; // x0
  __int64 v389; // x9
  unsigned __int64 v390; // x21
  __int64 *v391; // x8
  __int64 v392; // x11
  int v393; // w9
  _QWORD *v394; // x10
  __int64 v395; // x9
  __int64 v396; // x10
  _OWORD *v397; // x14
  __int64 *v398; // x13
  __int128 *v399; // x8
  __int64 v400; // x15
  __int128 v401; // q0
  __int128 v402; // q1
  __int64 v403; // t1
  __int64 *v404; // x8
  __int64 v405; // x20
  __int64 v406; // x0
  int v407; // w19
  int v408; // w22
  __int64 v409; // x0
  unsigned __int64 v410; // x0
  __int64 *v411; // x8
  __int64 v412; // x9
  unsigned __int64 v413; // x21
  __int64 v414; // x11
  int v415; // w9
  _QWORD *v416; // x10
  __int64 v417; // x9
  __int64 v418; // x10
  _OWORD *v419; // x14
  __int64 *v420; // x13
  __int128 *v421; // x8
  __int64 v422; // x15
  __int128 v423; // q0
  __int128 v424; // q1
  __int64 v425; // t1
  __int64 *v426; // x8
  __int64 v427; // x20
  __int64 v428; // x0
  int v429; // w23
  int v430; // w24
  __int64 v431; // x0
  unsigned __int64 v432; // x0
  __int64 v433; // x9
  unsigned __int64 v434; // x21
  __int64 *v435; // x8
  __int64 v436; // x11
  int v437; // w9
  _QWORD *v438; // x10
  __int64 v439; // x9
  __int64 v440; // x10
  _OWORD *v441; // x14
  __int64 *v442; // x13
  __int128 *v443; // x8
  __int64 v444; // x15
  __int128 v445; // q0
  __int128 v446; // q1
  __int64 v447; // t1
  __int64 *v448; // x8
  __int64 v449; // x20
  __int64 v450; // x0
  int v451; // w19
  int v452; // w22
  __int64 v453; // x0
  unsigned __int64 v454; // x0
  __int64 *v455; // x8
  __int64 v456; // x9
  unsigned __int64 v457; // x21
  __int64 v458; // x11
  int v459; // w9
  _QWORD *v460; // x10
  __int64 v461; // x9
  __int64 v462; // x10
  _OWORD *v463; // x14
  __int64 *v464; // x13
  __int128 *v465; // x8
  __int64 v466; // x15
  __int128 v467; // q0
  __int128 v468; // q1
  __int64 v469; // t1
  __int64 *v470; // x8
  __int64 v471; // x20
  __int64 v472; // x21
  _QWORD *CharacterByName; // x0
  __int64 FirstItem; // x0
  __int64 v475; // x21
  int v476; // w22
  int v477; // w23
  __int64 v478; // x0
  unsigned __int64 v479; // x0
  __int64 *v480; // x8
  __int64 v481; // x9
  unsigned __int64 v482; // x21
  __int64 v483; // x11
  int v484; // w9
  _QWORD *v485; // x10
  __int64 v486; // x9
  __int64 v487; // x10
  _OWORD *v488; // x14
  __int64 *v489; // x13
  __int128 *v490; // x8
  __int64 v491; // x15
  __int128 v492; // q0
  __int128 v493; // q1
  __int64 v494; // t1
  __int64 *v495; // x8
  __int64 v496; // x20
  __int64 v497; // x21
  _QWORD *v498; // x0
  __int64 v499; // x0
  __int64 v500; // x0
  int v501; // w19
  int v502; // w22
  __int64 v503; // x0
  unsigned __int64 v504; // x0
  __int64 *v505; // x8
  __int64 v506; // x9
  unsigned __int64 v507; // x21
  __int64 v508; // x11
  int v509; // w9
  _QWORD *v510; // x10
  __int64 v511; // x9
  __int64 v512; // x10
  _OWORD *v513; // x14
  __int64 *v514; // x13
  __int128 *v515; // x8
  __int64 v516; // x15
  __int128 v517; // q0
  __int128 v518; // q1
  __int64 v519; // t1
  __int64 *v520; // x8
  __int64 v521; // x20
  __int64 v522; // x0
  __int64 v523; // x0
  __int64 v524; // x0
  int v525; // w22
  int v526; // w23
  __int64 v527; // x0
  unsigned __int64 v528; // x0
  __int64 *v529; // x8
  __int64 v530; // x9
  unsigned __int64 v531; // x21
  __int64 v532; // x11
  int v533; // w9
  _QWORD *v534; // x10
  __int64 v535; // x9
  __int64 v536; // x10
  _OWORD *v537; // x14
  __int64 *v538; // x13
  __int128 *v539; // x8
  __int64 v540; // x15
  __int128 v541; // q0
  __int128 v542; // q1
  __int64 v543; // t1
  __int64 *v544; // x8
  __int64 v545; // x20
  __int64 v546; // x0
  __int64 v547; // x0
  int v548; // w19
  int v549; // w22
  __int64 v550; // x0
  unsigned __int64 v551; // x0
  __int64 *v552; // x8
  __int64 v553; // x9
  unsigned __int64 v554; // x21
  __int64 v555; // x11
  int v556; // w9
  _QWORD *v557; // x10
  __int64 v558; // x9
  __int64 v559; // x10
  _OWORD *v560; // x14
  __int64 *v561; // x13
  __int128 *v562; // x8
  __int64 v563; // x15
  __int128 v564; // q0
  __int128 v565; // q1
  __int64 v566; // t1
  __int64 *v567; // x8
  __int64 v568; // x20
  char *v569; // x1
  _QWORD *BillingPackageByName; // x0
  __int64 v571; // x0
  int v572; // w19
  int v573; // w22
  __int64 v574; // x0
  unsigned __int64 v575; // x0
  __int64 *v576; // x8
  __int64 v577; // x9
  unsigned __int64 v578; // x21
  __int64 v579; // x11
  int v580; // w9
  _QWORD *v581; // x10
  __int64 v582; // x9
  __int64 v583; // x10
  _OWORD *v584; // x14
  __int64 *v585; // x13
  __int128 *v586; // x8
  __int64 v587; // x15
  __int128 v588; // q0
  __int128 v589; // q1
  __int64 v590; // t1
  __int64 *v591; // x8
  __int64 v592; // x20
  __int64 v593; // x0
  int v594; // w22
  int v595; // w23
  __int64 v596; // x0
  unsigned __int64 v597; // x0
  __int64 *v598; // x8
  __int64 v599; // x9
  unsigned __int64 v600; // x21
  __int64 v601; // x11
  int v602; // w9
  _QWORD *v603; // x10
  __int64 v604; // x9
  __int64 v605; // x10
  _OWORD *v606; // x14
  __int64 *v607; // x13
  __int128 *v608; // x8
  __int64 v609; // x15
  __int128 v610; // q0
  __int128 v611; // q1
  __int64 v612; // t1
  __int64 *v613; // x8
  __int64 v614; // x20
  __int64 v615; // x21
  __int64 v616; // x21
  __int64 v617; // x21
  int v618; // w19
  int v619; // w22
  __int64 v620; // x0
  unsigned __int64 v621; // x0
  __int64 *v622; // x8
  __int64 v623; // x9
  unsigned __int64 v624; // x21
  __int64 v625; // x11
  int v626; // w9
  _QWORD *v627; // x10
  __int64 v628; // x9
  __int64 v629; // x10
  _OWORD *v630; // x14
  __int64 *v631; // x13
  __int128 *v632; // x8
  __int64 v633; // x15
  __int128 v634; // q0
  __int128 v635; // q1
  __int64 v636; // t1
  __int64 *v637; // x8
  __int64 v638; // x20
  __int64 v639; // x22
  _QWORD *SkinByName; // x22
  __int64 v641; // x25
  __int64 v642; // x19
  __int64 v643; // x22
  int v644; // w19
  int v645; // w22
  __int64 v646; // x0
  unsigned __int64 v647; // x0
  __int64 *v648; // x8
  __int64 v649; // x9
  unsigned __int64 v650; // x21
  __int64 v651; // x11
  int v652; // w9
  _QWORD *v653; // x10
  __int64 v654; // x9
  __int64 v655; // x10
  _OWORD *v656; // x14
  __int64 *v657; // x13
  __int128 *v658; // x8
  __int64 v659; // x15
  __int128 v660; // q0
  __int128 v661; // q1
  __int64 v662; // t1
  __int64 *v663; // x8
  __int64 v664; // x20
  _QWORD *v665; // x21
  __int64 v666; // x22
  __int64 v667; // x19
  int v668; // w19
  int v669; // w22
  __int64 v670; // x0
  unsigned __int64 v671; // x0
  __int64 *v672; // x8
  __int64 v673; // x9
  unsigned __int64 v674; // x21
  __int64 v675; // x11
  int v676; // w9
  _QWORD *v677; // x10
  __int64 v678; // x9
  __int64 v679; // x10
  _OWORD *v680; // x14
  __int64 *v681; // x13
  __int128 *v682; // x8
  __int64 v683; // x15
  __int128 v684; // q0
  __int128 v685; // q1
  __int64 v686; // t1
  __int64 *v687; // x8
  __int64 v688; // x20
  _QWORD *v689; // x21
  __int64 v690; // x22
  __int64 v691; // x23
  int v692; // w22
  int v693; // w23
  __int64 v694; // x0
  unsigned __int64 v695; // x0
  __int64 *v696; // x8
  __int64 v697; // x9
  unsigned __int64 v698; // x21
  __int64 v699; // x11
  int v700; // w9
  _QWORD *v701; // x10
  __int64 v702; // x9
  __int64 v703; // x10
  _OWORD *v704; // x14
  __int64 *v705; // x13
  __int128 *v706; // x8
  __int64 v707; // x15
  __int128 v708; // q0
  __int128 v709; // q1
  __int64 v710; // t1
  __int64 *v711; // x8
  __int64 v712; // x20
  _QWORD *v713; // x21
  __int64 v714; // x22
  __int64 v715; // x19
  int v716; // w19
  int v717; // w22
  __int64 v718; // x0
  unsigned __int64 v719; // x0
  __int64 *v720; // x8
  __int64 v721; // x9
  unsigned __int64 v722; // x21
  __int64 v723; // x11
  int v724; // w9
  _QWORD *v725; // x10
  __int64 v726; // x9
  __int64 v727; // x10
  _OWORD *v728; // x14
  __int64 *v729; // x13
  __int128 *v730; // x8
  __int64 v731; // x15
  __int128 v732; // q0
  __int128 v733; // q1
  __int64 v734; // t1
  __int64 *v735; // x8
  __int64 v736; // x20
  __int64 v737; // x0
  int v738; // w19
  int v739; // w22
  __int64 v740; // x0
  unsigned __int64 v741; // x0
  __int64 *v742; // x8
  __int64 v743; // x9
  unsigned __int64 v744; // x21
  __int64 v745; // x11
  int v746; // w9
  _QWORD *v747; // x10
  __int64 v748; // x9
  __int64 v749; // x10
  _OWORD *v750; // x14
  __int64 *v751; // x13
  __int128 *v752; // x8
  __int64 v753; // x15
  __int128 v754; // q0
  __int128 v755; // q1
  __int64 v756; // t1
  __int64 *v757; // x8
  __int64 v758; // x20
  __int64 v759; // x21
  __int64 v760; // x21
  _QWORD *v761; // x0
  __int64 v762; // x0
  __int64 v763; // x21
  _QWORD *v764; // x0
  __int64 v765; // x0
  int v766; // w22
  int v767; // w23
  __int64 v768; // x0
  unsigned __int64 v769; // x0
  __int64 *v770; // x8
  __int64 v771; // x9
  unsigned __int64 v772; // x21
  __int64 v773; // x11
  int v774; // w9
  _QWORD *v775; // x10
  __int64 v776; // x9
  __int64 v777; // x10
  _OWORD *v778; // x14
  __int64 *v779; // x13
  __int128 *v780; // x8
  __int64 v781; // x15
  __int128 v782; // q0
  __int128 v783; // q1
  __int64 v784; // t1
  __int64 *v785; // x8
  __int64 v786; // x20
  __int64 v787; // x0
  __int64 v788; // x21
  _QWORD *v789; // x0
  __int64 v790; // x0
  int v791; // w19
  int v792; // w22
  __int64 v793; // x0
  unsigned __int64 v794; // x0
  __int64 *v795; // x8
  __int64 v796; // x9
  unsigned __int64 v797; // x21
  __int64 v798; // x11
  int v799; // w9
  _QWORD *v800; // x10
  __int64 v801; // x9
  __int64 v802; // x10
  _OWORD *v803; // x14
  __int64 *v804; // x13
  __int128 *v805; // x8
  __int64 v806; // x15
  __int128 v807; // q0
  __int128 v808; // q1
  __int64 v809; // t1
  __int64 *v810; // x8
  __int64 v811; // x20
  __int64 v812; // x21
  __int64 v813; // x21
  __int64 v814; // x0
  int v815; // w19
  int v816; // w22
  __int64 v817; // x0
  unsigned __int64 v818; // x0
  __int64 *v819; // x8
  __int64 v820; // x9
  unsigned __int64 v821; // x21
  __int64 v822; // x11
  int v823; // w9
  _QWORD *v824; // x10
  __int64 v825; // x9
  __int64 v826; // x10
  _OWORD *v827; // x14
  __int64 *v828; // x13
  __int128 *v829; // x8
  __int64 v830; // x15
  __int128 v831; // q0
  __int128 v832; // q1
  __int64 v833; // t1
  __int64 *v834; // x8
  __int64 v835; // x20
  __int64 Table; // x21
  __int64 v837; // x0
  __int64 v838; // x22
  int v839; // w19
  int v840; // w22
  __int64 v841; // x0
  unsigned __int64 v842; // x0
  __int64 *v843; // x8
  __int64 v844; // x9
  unsigned __int64 v845; // x21
  __int64 v846; // x11
  int v847; // w9
  _QWORD *v848; // x10
  __int64 v849; // x9
  __int64 v850; // x10
  _OWORD *v851; // x14
  __int64 *v852; // x13
  __int128 *v853; // x8
  __int64 v854; // x15
  __int128 v855; // q0
  __int128 v856; // q1
  __int64 v857; // t1
  __int64 *v858; // x8
  __int64 v859; // x26
  int v860; // w25
  int v861; // w22
  __int64 v862; // x21
  __int64 *v863; // x8
  int v864; // w27
  bool v865; // vf
  __int64 v866; // x28
  __int64 v867; // x20
  int v868; // w19
  int v869; // w23
  __int64 v870; // x0
  int v871; // w8
  int v872; // w24
  int v873; // w21
  __int64 v874; // x0
  unsigned __int64 v875; // x0
  __int64 v876; // x9
  __int64 *v877; // x8
  __int64 v878; // x11
  int v879; // w9
  _QWORD *v880; // x10
  __int64 v881; // x9
  __int64 v882; // x10
  _OWORD *v883; // x14
  __int64 *v884; // x13
  __int128 *v885; // x8
  __int64 v886; // x15
  __int128 v887; // q0
  __int128 v888; // q1
  __int64 v889; // t1
  unsigned __int64 v890; // x24
  __int64 *v891; // x8
  _DWORD *v892; // x20
  __int64 v893; // x0
  __int64 v894; // x0
  int v895; // w27
  int v896; // w24
  __int64 v897; // x0
  unsigned __int64 v898; // x0
  __int64 v899; // x9
  unsigned __int64 v900; // x21
  __int64 *v901; // x8
  __int64 v902; // x11
  int v903; // w9
  _QWORD *v904; // x10
  __int64 v905; // x9
  __int64 v906; // x10
  _OWORD *v907; // x14
  __int64 *v908; // x13
  __int128 *v909; // x8
  __int64 v910; // x15
  __int128 v911; // q0
  __int128 v912; // q1
  __int64 v913; // t1
  __int64 *v914; // x8
  _DWORD *v915; // x20
  __int64 v916; // x0
  __int64 v917; // x0
  int v918; // w19
  int v919; // w23
  __int64 v920; // x0
  unsigned __int64 v921; // x0
  __int64 *v922; // x8
  __int64 v923; // x9
  unsigned __int64 v924; // x21
  __int64 v925; // x11
  int v926; // w9
  _QWORD *v927; // x10
  __int64 v928; // x9
  __int64 v929; // x10
  _OWORD *v930; // x14
  __int64 *v931; // x13
  __int128 *v932; // x8
  __int64 v933; // x15
  __int128 v934; // q0
  __int128 v935; // q1
  __int64 v936; // t1
  __int64 v937; // x26
  int v938; // w0
  int v939; // w23
  __int64 v940; // x28
  __int64 v941; // x19
  int v942; // w27
  __int64 v943; // x20
  __int64 v944; // x0
  __int64 v945; // x8
  __int64 v946; // x21
  __int64 v947; // x25
  __int64 v948; // x22
  int v949; // w22
  int v950; // w24
  __int64 v951; // x0
  unsigned __int64 v952; // x0
  __int64 v953; // x9
  __int64 *v954; // x8
  __int64 v955; // x11
  int v956; // w9
  _QWORD *v957; // x10
  __int64 v958; // x9
  __int64 v959; // x10
  _OWORD *v960; // x14
  __int64 *v961; // x13
  __int128 *v962; // x8
  __int64 v963; // x15
  __int128 v964; // q0
  __int128 v965; // q1
  __int64 v966; // t1
  unsigned __int64 v967; // x22
  __int64 *v968; // x8
  _DWORD *v969; // x25
  __int64 v970; // x22
  __int64 v971; // x21
  __int64 v972; // x19
  int v973; // w19
  int v974; // w22
  __int64 v975; // x0
  unsigned __int64 v976; // x0
  __int64 *v977; // x8
  __int64 v978; // x9
  unsigned __int64 v979; // x21
  int *v980; // x28
  __int64 v981; // x11
  int v982; // w9
  _QWORD *v983; // x10
  __int64 v984; // x9
  __int64 v985; // x10
  _OWORD *v986; // x14
  __int64 *v987; // x13
  __int128 *v988; // x8
  __int64 v989; // x15
  __int128 v990; // q0
  __int128 v991; // q1
  __int64 v992; // t1
  __int64 *v993; // x8
  __int64 v994; // x9
  __int64 v995; // x10
  _OWORD *v996; // x14
  __int64 *v997; // x13
  __int128 *v998; // x8
  __int64 v999; // x15
  __int128 v1000; // q0
  __int128 v1001; // q1
  __int64 v1002; // t1
  __int64 *v1003; // x8
  __int64 v1004; // x9
  __int64 v1005; // x10
  _OWORD *v1006; // x14
  __int64 *v1007; // x13
  __int128 *v1008; // x8
  __int64 v1009; // x15
  __int128 v1010; // q0
  __int128 v1011; // q1
  __int64 v1012; // t1
  __int64 *v1013; // x8
  unsigned int v1014; // w20
  __int64 *v1015; // x8
  __int64 v1016; // x22
  __int64 v1017; // x21
  __int64 v1018; // x0
  __int64 v1019; // x0
  int v1020; // w8
  int v1021; // w24
  int v1022; // w28
  __int64 v1023; // x0
  unsigned __int64 v1024; // x0
  __int64 v1025; // x9
  unsigned __int64 v1026; // x22
  __int64 *v1027; // x8
  __int64 v1028; // x11
  int v1029; // w9
  _QWORD *v1030; // x10
  __int64 v1031; // x9
  __int64 v1032; // x10
  _OWORD *v1033; // x14
  __int64 *v1034; // x13
  __int128 *v1035; // x8
  __int64 v1036; // x15
  __int128 v1037; // q0
  __int128 v1038; // q1
  __int64 v1039; // t1
  __int64 v1040; // x9
  __int64 v1041; // x10
  _OWORD *v1042; // x14
  __int64 *v1043; // x13
  __int128 *v1044; // x8
  __int64 v1045; // x15
  __int128 v1046; // q0
  __int128 v1047; // q1
  __int64 v1048; // t1
  __int64 *v1049; // x8
  __int64 v1050; // x0
  __int64 MiniOffer; // x0
  int v1052; // w19
  __int64 v1053; // x20
  int v1054; // w23
  __int64 v1055; // x0
  unsigned __int64 v1056; // x0
  __int64 *v1057; // x8
  __int64 v1058; // x9
  unsigned __int64 v1059; // x21
  __int64 v1060; // x11
  int v1061; // w9
  _QWORD *v1062; // x10
  __int64 v1063; // x0
  __int64 v1064; // x0
  int v1065; // w19
  __int64 v1066; // x20
  int v1067; // w24
  __int64 v1068; // x0
  unsigned __int64 v1069; // x0
  __int64 v1070; // x9
  unsigned __int64 v1071; // x21
  __int64 *v1072; // x8
  __int64 v1073; // x11
  int v1074; // w9
  _QWORD *v1075; // x10
  __int64 v1076; // x0
  __int64 v1077; // x0
  int v1078; // w19
  __int64 v1079; // x20
  int v1080; // w22
  __int64 v1081; // x0
  unsigned __int64 v1082; // x0
  __int64 *v1083; // x8
  __int64 v1084; // x9
  unsigned __int64 v1085; // x21
  __int64 v1086; // x11
  int v1087; // w9
  _QWORD *v1088; // x10
  __int64 v1089; // x0
  __int64 v1090; // x0
  int v1091; // w19
  __int64 v1092; // x20
  int v1093; // w23
  __int64 v1094; // x0
  unsigned __int64 v1095; // x0
  __int64 *v1096; // x8
  __int64 v1097; // x9
  unsigned __int64 v1098; // x21
  __int64 v1099; // x11
  int v1100; // w9
  _QWORD *v1101; // x10
  __int64 v1102; // x20
  __int64 v1103; // x0
  int v1104; // w19
  __int64 v1105; // x20
  int v1106; // w22
  __int64 v1107; // x0
  unsigned __int64 v1108; // x0
  __int64 *v1109; // x8
  __int64 v1110; // x9
  unsigned __int64 v1111; // x21
  __int64 v1112; // x11
  int v1113; // w9
  _QWORD *v1114; // x10
  __int64 v1115; // x0
  __int64 v1116; // x0
  int v1117; // w19
  __int64 v1118; // x20
  int v1119; // w22
  __int64 v1120; // x0
  unsigned __int64 v1121; // x0
  __int64 *v1122; // x8
  __int64 v1123; // x9
  unsigned __int64 v1124; // x21
  __int64 v1125; // x11
  int v1126; // w9
  _QWORD *v1127; // x10
  __int64 v1128; // x9
  __int64 v1129; // x10
  _OWORD *v1130; // x14
  __int64 *v1131; // x13
  __int128 *v1132; // x8
  __int64 v1133; // x15
  __int128 v1134; // q0
  __int128 v1135; // q1
  __int64 v1136; // t1
  __int64 *v1137; // x8
  __int64 v1138; // x20
  __int64 v1139; // x20
  int v1140; // w19
  int v1141; // w22
  __int64 v1142; // x0
  unsigned __int64 v1143; // x0
  __int64 *v1144; // x8
  __int64 v1145; // x9
  unsigned __int64 v1146; // x21
  __int64 v1147; // x11
  int v1148; // w9
  _QWORD *v1149; // x10
  __int64 v1150; // x9
  __int64 v1151; // x10
  _OWORD *v1152; // x14
  __int64 *v1153; // x13
  __int128 *v1154; // x8
  __int64 v1155; // x15
  __int128 v1156; // q0
  __int128 v1157; // q1
  __int64 v1158; // t1
  __int64 *v1159; // x8
  __int64 v1160; // x0
  __int64 v1161; // x0
  int v1162; // w19
  __int64 v1163; // x20
  int v1164; // w23
  __int64 v1165; // x0
  unsigned __int64 v1166; // x0
  __int64 *v1167; // x8
  __int64 v1168; // x9
  unsigned __int64 v1169; // x21
  __int64 v1170; // x11
  int v1171; // w9
  _QWORD *v1172; // x10
  __int64 v1173; // x9
  __int64 v1174; // x10
  _OWORD *v1175; // x14
  __int64 *v1176; // x13
  __int128 *v1177; // x8
  __int64 v1178; // x15
  __int128 v1179; // q0
  __int128 v1180; // q1
  __int64 v1181; // t1
  __int64 *v1182; // x8
  __int64 v1183; // x0
  __int64 v1184; // x0
  int v1185; // w19
  __int64 v1186; // x20
  int v1187; // w22
  __int64 v1188; // x0
  unsigned __int64 v1189; // x0
  __int64 *v1190; // x8
  __int64 v1191; // x9
  unsigned __int64 v1192; // x21
  __int64 v1193; // x11
  int v1194; // w9
  _QWORD *v1195; // x10
  __int64 v1196; // x9
  __int64 v1197; // x10
  _OWORD *v1198; // x14
  __int64 *v1199; // x13
  __int128 *v1200; // x8
  __int64 v1201; // x15
  __int128 v1202; // q0
  __int128 v1203; // q1
  __int64 v1204; // t1
  __int64 *v1205; // x8
  __int64 v1206; // x0
  __int64 v1207; // x0
  int v1208; // w19
  __int64 v1209; // x20
  int v1210; // w23
  __int64 v1211; // x0
  unsigned __int64 v1212; // x0
  __int64 *v1213; // x8
  __int64 v1214; // x9
  unsigned __int64 v1215; // x21
  __int64 v1216; // x11
  int v1217; // w9
  _QWORD *v1218; // x10
  __int64 v1219; // x9
  __int64 v1220; // x10
  _OWORD *v1221; // x14
  __int64 *v1222; // x13
  __int128 *v1223; // x8
  __int64 v1224; // x15
  __int128 v1225; // q0
  __int128 v1226; // q1
  __int64 v1227; // t1
  __int64 *v1228; // x8
  __int64 v1229; // x20
  _QWORD *v1230; // x0
  __int64 v1231; // x0
  __int64 v1232; // x0
  int v1233; // w19
  __int64 v1234; // x20
  int v1235; // w22
  __int64 v1236; // x0
  unsigned __int64 v1237; // x0
  __int64 *v1238; // x8
  __int64 v1239; // x9
  unsigned __int64 v1240; // x21
  __int64 v1241; // x11
  int v1242; // w9
  _QWORD *v1243; // x10
  __int64 v1244; // x9
  __int64 v1245; // x10
  _OWORD *v1246; // x14
  __int64 *v1247; // x13
  __int128 *v1248; // x8
  __int64 v1249; // x15
  __int128 v1250; // q0
  __int128 v1251; // q1
  __int64 v1252; // t1
  __int64 *v1253; // x8
  __int64 v1254; // x0
  __int64 v1255; // x0
  int v1256; // w19
  __int64 v1257; // x20
  int v1258; // w22
  __int64 v1259; // x0
  unsigned __int64 v1260; // x0
  __int64 *v1261; // x8
  __int64 v1262; // x9
  unsigned __int64 v1263; // x21
  __int64 v1264; // x11
  int v1265; // w9
  _QWORD *v1266; // x10
  __int64 v1267; // x9
  __int64 v1268; // x10
  _OWORD *v1269; // x14
  __int64 *v1270; // x13
  __int128 *v1271; // x8
  __int64 v1272; // x15
  __int128 v1273; // q0
  __int128 v1274; // q1
  __int64 v1275; // t1
  __int64 v1276; // x9
  __int64 v1277; // x10
  _OWORD *v1278; // x14
  __int64 *v1279; // x13
  __int128 *v1280; // x8
  __int64 v1281; // x15
  __int128 v1282; // q0
  __int128 v1283; // q1
  __int64 v1284; // t1
  __int64 *v1285; // x8
  __int64 v1286; // x0
  int v1287; // w8
  int v1288; // w9
  __int64 v1289; // x0
  int v1290; // w19
  __int64 v1291; // x20
  int v1292; // w23
  __int64 v1293; // x0
  unsigned __int64 v1294; // x0
  __int64 *v1295; // x8
  __int64 v1296; // x9
  unsigned __int64 v1297; // x21
  __int64 v1298; // x11
  int v1299; // w9
  _QWORD *v1300; // x10
  __int64 v1301; // x9
  __int64 v1302; // x10
  _OWORD *v1303; // x14
  __int64 *v1304; // x13
  __int128 *v1305; // x8
  __int64 v1306; // x15
  __int128 v1307; // q0
  __int128 v1308; // q1
  __int64 v1309; // t1
  __int64 *v1310; // x8
  __int64 v1311; // x0
  int v1312; // w8
  int v1313; // w9
  __int64 v1314; // x0
  int v1315; // w19
  __int64 v1316; // x20
  int v1317; // w22
  __int64 v1318; // x0
  unsigned __int64 v1319; // x0
  __int64 *v1320; // x8
  __int64 v1321; // x9
  unsigned __int64 v1322; // x21
  __int64 v1323; // x11
  int v1324; // w9
  _QWORD *v1325; // x10
  __int64 v1326; // x9
  __int64 v1327; // x10
  _OWORD *v1328; // x14
  __int64 *v1329; // x13
  __int128 *v1330; // x8
  __int64 v1331; // x15
  __int128 v1332; // q0
  __int128 v1333; // q1
  __int64 v1334; // t1
  __int64 *v1335; // x8
  __int64 v1336; // x0
  int v1337; // w8
  int v1338; // w9
  __int64 v1339; // x0
  int v1340; // w19
  __int64 v1341; // x20
  int v1342; // w23
  __int64 v1343; // x0
  unsigned __int64 v1344; // x0
  __int64 *v1345; // x8
  __int64 v1346; // x9
  unsigned __int64 v1347; // x21
  __int64 v1348; // x11
  int v1349; // w9
  _QWORD *v1350; // x10
  __int64 v1351; // x9
  __int64 v1352; // x10
  _OWORD *v1353; // x14
  __int64 *v1354; // x13
  __int128 *v1355; // x8
  __int64 v1356; // x15
  __int128 v1357; // q0
  __int128 v1358; // q1
  __int64 v1359; // t1
  __int64 *v1360; // x8
  __int64 v1361; // x0
  int v1362; // w8
  int v1363; // w9
  __int64 v1364; // x0
  __int64 v1365; // x0
  unsigned __int64 v1366; // x0
  __int64 v1367; // x9
  __int64 v1368; // x11
  int v1369; // w9
  _QWORD *v1370; // x10
  __int64 v1371; // x9
  __int64 v1372; // x10
  _OWORD *v1373; // x14
  __int64 *v1374; // x13
  __int128 *v1375; // x8
  __int64 v1376; // x15
  __int128 v1377; // q0
  __int128 v1378; // q1
  __int64 v1379; // t1
  __int64 *v1380; // x8
  __int64 v1381; // x0
  __int64 v1382; // x0
  int v1383; // w19
  __int64 v1384; // x20
  int v1385; // w22
  __int64 v1386; // x0
  unsigned __int64 v1387; // x0
  __int64 *v1388; // x8
  __int64 v1389; // x9
  unsigned __int64 v1390; // x21
  __int64 v1391; // x11
  int v1392; // w9
  _QWORD *v1393; // x10
  __int64 v1394; // x9
  __int64 v1395; // x10
  _OWORD *v1396; // x14
  __int64 *v1397; // x13
  __int128 *v1398; // x8
  __int64 v1399; // x15
  __int128 v1400; // q0
  __int128 v1401; // q1
  __int64 v1402; // t1
  __int64 *v1403; // x8
  __int64 v1404; // x20
  _QWORD *v1405; // x0
  __int64 v1406; // x0
  __int64 v1407; // x0
  int v1408; // w19
  __int64 v1409; // x20
  int v1410; // w23
  __int64 v1411; // x0
  unsigned __int64 v1412; // x0
  __int64 *v1413; // x8
  __int64 v1414; // x9
  unsigned __int64 v1415; // x21
  __int64 v1416; // x11
  int v1417; // w9
  _QWORD *v1418; // x10
  __int64 v1419; // x9
  __int64 v1420; // x10
  _OWORD *v1421; // x14
  __int64 *v1422; // x13
  __int128 *v1423; // x8
  __int64 v1424; // x15
  __int128 v1425; // q0
  __int128 v1426; // q1
  __int64 v1427; // t1
  __int64 *v1428; // x8
  __int64 v1429; // x20
  _QWORD *v1430; // x0
  __int64 v1431; // x0
  __int64 v1432; // x0
  __int64 v1433; // x0
  unsigned __int64 v1434; // x0
  __int64 v1435; // x9
  __int64 v1436; // x11
  int v1437; // w9
  _QWORD *v1438; // x10
  __int64 v1439; // x9
  __int64 v1440; // x10
  _OWORD *v1441; // x14
  __int64 *v1442; // x13
  __int128 *v1443; // x8
  __int64 v1444; // x15
  __int128 v1445; // q0
  __int128 v1446; // q1
  __int64 v1447; // t1
  __int64 *v1448; // x8
  __int64 v1449; // x20
  _QWORD *v1450; // x0
  __int64 v1451; // x0
  __int64 v1452; // x0
  int v1453; // w19
  __int64 v1454; // x20
  int v1455; // w23
  __int64 v1456; // x0
  unsigned __int64 v1457; // x0
  __int64 *v1458; // x8
  __int64 v1459; // x9
  unsigned __int64 v1460; // x21
  __int64 v1461; // x11
  int v1462; // w9
  _QWORD *v1463; // x10
  __int64 v1464; // x9
  __int64 v1465; // x10
  _OWORD *v1466; // x14
  __int64 *v1467; // x13
  __int128 *v1468; // x8
  __int64 v1469; // x15
  __int128 v1470; // q0
  __int128 v1471; // q1
  __int64 v1472; // t1
  __int64 v1473; // x9
  __int64 v1474; // x10
  _OWORD *v1475; // x14
  __int64 *v1476; // x13
  __int128 *v1477; // x8
  __int64 v1478; // x15
  __int128 v1479; // q0
  __int128 v1480; // q1
  __int64 v1481; // t1
  __int64 *v1482; // x8
  __int64 v1483; // x0
  __int64 v1484; // x0
  int v1485; // w19
  __int64 v1486; // x20
  int v1487; // w22
  __int64 v1488; // x0
  unsigned __int64 v1489; // x0
  __int64 *v1490; // x8
  __int64 v1491; // x9
  unsigned __int64 v1492; // x21
  __int64 v1493; // x11
  int v1494; // w9
  _QWORD *v1495; // x10
  __int64 v1496; // x9
  __int64 v1497; // x10
  _OWORD *v1498; // x14
  __int64 *v1499; // x13
  __int128 *v1500; // x8
  __int64 v1501; // x15
  __int128 v1502; // q0
  __int128 v1503; // q1
  __int64 v1504; // t1
  __int64 *v1505; // x8
  __int64 v1506; // x20
  __int64 v1507; // x0
  int v1508; // w19
  __int64 v1509; // x20
  int v1510; // w22
  __int64 v1511; // x0
  unsigned __int64 v1512; // x0
  __int64 *v1513; // x8
  __int64 v1514; // x9
  unsigned __int64 v1515; // x21
  __int64 v1516; // x11
  int v1517; // w9
  _QWORD *v1518; // x10
  __int64 v1519; // x9
  __int64 v1520; // x10
  _OWORD *v1521; // x14
  __int64 *v1522; // x13
  __int128 *v1523; // x8
  __int64 v1524; // x15
  __int128 v1525; // q0
  __int128 v1526; // q1
  __int64 v1527; // t1
  __int64 v1528; // x9
  __int64 v1529; // x10
  _OWORD *v1530; // x14
  __int64 *v1531; // x13
  __int128 *v1532; // x8
  __int64 v1533; // x15
  __int128 v1534; // q0
  __int128 v1535; // q1
  __int64 v1536; // t1
  __int64 *v1537; // x8
  __int64 v1538; // x20
  __int64 v1539; // x0
  int v1540; // w19
  __int64 v1541; // x20
  int v1542; // w22
  __int64 v1543; // x0
  unsigned __int64 v1544; // x0
  __int64 *v1545; // x8
  __int64 v1546; // x9
  unsigned __int64 v1547; // x21
  __int64 v1548; // x11
  int v1549; // w9
  _QWORD *v1550; // x10
  __int64 v1551; // x9
  __int64 v1552; // x10
  _OWORD *v1553; // x14
  __int64 *v1554; // x13
  __int128 *v1555; // x8
  __int64 v1556; // x15
  __int128 v1557; // q0
  __int128 v1558; // q1
  __int64 v1559; // t1
  __int64 *v1560; // x8
  __int64 v1561; // x0
  int v1562; // w8
  int v1563; // w9
  __int64 v1564; // x0
  int v1565; // w19
  __int64 v1566; // x20
  int v1567; // w22
  __int64 v1568; // x0
  unsigned __int64 v1569; // x0
  __int64 *v1570; // x8
  __int64 v1571; // x9
  unsigned __int64 v1572; // x21
  __int64 v1573; // x11
  int v1574; // w9
  _QWORD *v1575; // x10
  __int64 v1576; // x9
  __int64 v1577; // x10
  _OWORD *v1578; // x14
  __int64 *v1579; // x13
  __int128 *v1580; // x8
  __int64 v1581; // x15
  __int128 v1582; // q0
  __int128 v1583; // q1
  __int64 v1584; // t1
  __int64 *v1585; // x8
  __int64 v1586; // x20
  __int64 v1587; // x0
  int v1588; // w22
  __int64 v1589; // x0
  unsigned __int64 v1590; // x0
  __int64 *v1591; // x8
  __int64 v1592; // x9
  unsigned __int64 v1593; // x21
  __int64 v1594; // x11
  int v1595; // w9
  _QWORD *v1596; // x10
  __int64 v1597; // x9
  __int64 v1598; // x10
  _OWORD *v1599; // x14
  __int64 *v1600; // x13
  __int128 *v1601; // x8
  __int64 v1602; // x15
  __int128 v1603; // q0
  __int128 v1604; // q1
  __int64 v1605; // t1
  __int64 *v1606; // x8
  int v1607; // w9
  _BYTE *v1608; // x0
  __int64 v1609; // x9
  __int64 v1610; // x10
  _OWORD *v1611; // x14
  __int64 *v1612; // x13
  __int128 *v1613; // x8
  __int64 v1614; // x15
  __int128 v1615; // q0
  __int128 v1616; // q1
  __int64 v1617; // t1
  __int64 *v1618; // x8
  __int64 v1619; // x0
  int v1620; // w8
  int v1621; // w9
  __int64 v1622; // x0
  int v1623; // w19
  __int64 v1624; // x20
  int v1625; // w22
  __int64 v1626; // x0
  unsigned __int64 v1627; // x0
  __int64 *v1628; // x8
  __int64 v1629; // x9
  unsigned __int64 v1630; // x21
  __int64 v1631; // x11
  int v1632; // w9
  _QWORD *v1633; // x10
  __int64 v1634; // x9
  __int64 v1635; // x10
  _OWORD *v1636; // x14
  __int64 *v1637; // x13
  __int128 *v1638; // x8
  __int64 v1639; // x15
  __int128 v1640; // q0
  __int128 v1641; // q1
  __int64 v1642; // t1
  __int64 v1643; // x0
  __int64 v1644; // x9
  __int64 v1645; // x10
  _OWORD *v1646; // x14
  __int64 *v1647; // x13
  __int128 *v1648; // x8
  __int64 v1649; // x15
  __int128 v1650; // q0
  __int128 v1651; // q1
  __int64 v1652; // t1
  __int64 *v1653; // x8
  __int64 v1654; // x0
  int v1655; // w8
  int v1656; // w9
  __int64 v1657; // x0
  __int64 v1658; // x0
  unsigned __int64 v1659; // x0
  __int64 v1660; // x9
  __int64 v1661; // x11
  int v1662; // w9
  _QWORD *v1663; // x10
  __int64 v1664; // x9
  __int64 v1665; // x10
  _OWORD *v1666; // x14
  __int64 *v1667; // x13
  __int128 *v1668; // x8
  __int64 v1669; // x15
  __int128 v1670; // q0
  __int128 v1671; // q1
  __int64 v1672; // t1
  __int64 *v1673; // x8
  void *v1674; // x20
  __int64 v1675; // x20
  __int64 DefaultPlayerThumbnail; // x21
  _QWORD *v1677; // x22
  __int64 v1678; // x25
  __int64 DefaultNameColor; // x26
  __int64 v1680; // x27
  _QWORD *v1681; // x20
  __int64 v1682; // x0
  __int64 NewSeasonData; // x0
  __int64 v1684; // x22
  __int64 DummyQuest; // x0
  int v1686; // w19
  __int64 v1687; // x20
  int v1688; // w23
  __int64 v1689; // x0
  unsigned __int64 v1690; // x0
  __int64 *v1691; // x8
  __int64 v1692; // x9
  unsigned __int64 v1693; // x21
  __int64 v1694; // x11
  int v1695; // w9
  _QWORD *v1696; // x10
  __int64 v1697; // x9
  __int64 v1698; // x10
  _OWORD *v1699; // x14
  __int64 *v1700; // x13
  __int128 *v1701; // x8
  __int64 v1702; // x15
  __int128 v1703; // q0
  __int128 v1704; // q1
  __int64 v1705; // t1
  __int64 *v1706; // x8
  __int64 v1707; // x0
  int v1708; // w19
  __int64 v1709; // x20
  int v1710; // w23
  __int64 v1711; // x0
  unsigned __int64 v1712; // x0
  __int64 *v1713; // x8
  __int64 v1714; // x9
  unsigned __int64 v1715; // x21
  __int64 v1716; // x11
  int v1717; // w9
  _QWORD *v1718; // x10
  __int64 v1719; // x9
  __int64 v1720; // x10
  _OWORD *v1721; // x14
  __int64 *v1722; // x13
  __int128 *v1723; // x8
  __int64 v1724; // x15
  __int128 v1725; // q0
  __int128 v1726; // q1
  __int64 v1727; // t1
  __int64 *v1728; // x8
  __int64 v1729; // x0
  int v1730; // w19
  __int64 v1731; // x20
  int v1732; // w23
  __int64 v1733; // x0
  unsigned __int64 v1734; // x0
  __int64 *v1735; // x8
  __int64 v1736; // x9
  unsigned __int64 v1737; // x21
  __int64 v1738; // x11
  int v1739; // w9
  _QWORD *v1740; // x10
  __int64 v1741; // x9
  __int64 v1742; // x10
  _OWORD *v1743; // x14
  __int64 *v1744; // x13
  __int128 *v1745; // x8
  __int64 v1746; // x15
  __int128 v1747; // q0
  __int128 v1748; // q1
  __int64 v1749; // t1
  __int64 *v1750; // x8
  __int64 v1751; // x0
  int v1752; // w19
  __int64 v1753; // x20
  int v1754; // w23
  __int64 v1755; // x0
  unsigned __int64 v1756; // x0
  __int64 *v1757; // x8
  __int64 v1758; // x9
  unsigned __int64 v1759; // x21
  __int64 v1760; // x11
  int v1761; // w9
  _QWORD *v1762; // x10
  __int64 v1763; // x9
  __int64 v1764; // x10
  _OWORD *v1765; // x14
  __int64 *v1766; // x13
  __int128 *v1767; // x8
  __int64 v1768; // x15
  __int128 v1769; // q0
  __int128 v1770; // q1
  __int64 v1771; // t1
  __int64 *v1772; // x8
  __int64 v1773; // x0
  int v1774; // w19
  __int64 v1775; // x20
  int v1776; // w23
  __int64 v1777; // x0
  unsigned __int64 v1778; // x0
  __int64 *v1779; // x8
  __int64 v1780; // x9
  unsigned __int64 v1781; // x21
  __int64 v1782; // x11
  int v1783; // w9
  _QWORD *v1784; // x10
  __int64 v1785; // x9
  __int64 v1786; // x10
  _OWORD *v1787; // x14
  __int64 *v1788; // x13
  __int128 *v1789; // x8
  __int64 v1790; // x15
  __int128 v1791; // q0
  __int128 v1792; // q1
  __int64 v1793; // t1
  __int64 *v1794; // x8
  __int64 v1795; // x0
  int v1796; // w19
  __int64 v1797; // x20
  int v1798; // w23
  __int64 v1799; // x0
  unsigned __int64 v1800; // x0
  __int64 *v1801; // x8
  __int64 v1802; // x9
  unsigned __int64 v1803; // x21
  __int64 v1804; // x11
  int v1805; // w9
  _QWORD *v1806; // x10
  __int64 v1807; // x9
  __int64 v1808; // x10
  _OWORD *v1809; // x14
  __int64 *v1810; // x13
  __int128 *v1811; // x8
  __int64 v1812; // x15
  __int128 v1813; // q0
  __int128 v1814; // q1
  __int64 v1815; // t1
  __int64 *v1816; // x8
  __int64 DummyDailyQuest; // x0
  int v1818; // w19
  __int64 v1819; // x20
  int v1820; // w23
  __int64 v1821; // x0
  unsigned __int64 v1822; // x0
  __int64 *v1823; // x8
  __int64 v1824; // x9
  unsigned __int64 v1825; // x21
  __int64 v1826; // x11
  int v1827; // w9
  _QWORD *v1828; // x10
  __int64 v1829; // x9
  __int64 v1830; // x10
  _OWORD *v1831; // x14
  __int64 *v1832; // x13
  __int128 *v1833; // x8
  __int64 v1834; // x15
  __int128 v1835; // q0
  __int128 v1836; // q1
  __int64 v1837; // t1
  __int64 *v1838; // x8
  __int64 v1839; // x0
  int v1840; // w19
  __int64 v1841; // x20
  int v1842; // w23
  __int64 v1843; // x0
  unsigned __int64 v1844; // x0
  __int64 *v1845; // x8
  __int64 v1846; // x9
  unsigned __int64 v1847; // x21
  __int64 v1848; // x11
  int v1849; // w9
  _QWORD *v1850; // x10
  __int64 v1851; // x9
  __int64 v1852; // x10
  _OWORD *v1853; // x14
  __int64 *v1854; // x13
  __int128 *v1855; // x8
  __int64 v1856; // x15
  __int128 v1857; // q0
  __int128 v1858; // q1
  __int64 v1859; // t1
  __int64 *v1860; // x8
  __int64 DummyTimedQuest; // x0
  int v1862; // w19
  __int64 v1863; // x20
  int v1864; // w23
  __int64 v1865; // x0
  unsigned __int64 v1866; // x0
  __int64 *v1867; // x8
  __int64 v1868; // x9
  unsigned __int64 v1869; // x21
  __int64 v1870; // x11
  int v1871; // w9
  _QWORD *v1872; // x10
  __int64 v1873; // x9
  __int64 v1874; // x10
  _OWORD *v1875; // x14
  __int64 *v1876; // x13
  __int128 *v1877; // x8
  __int64 v1878; // x15
  __int128 v1879; // q0
  __int128 v1880; // q1
  __int64 v1881; // t1
  __int64 *v1882; // x8
  _QWORD *v1883; // x20
  __int64 v1884; // x20
  __int64 v1885; // x0
  __int64 GameListener; // x0
  void *v1887; // [xsp+D8h] [xbp-3E8h]
  int v1888; // [xsp+E4h] [xbp-3DCh]
  unsigned __int64 v1889; // [xsp+E8h] [xbp-3D8h]
  int *v1890; // [xsp+E8h] [xbp-3D8h]
  __int64 v1891; // [xsp+F8h] [xbp-3C8h]
  __int64 v1892; // [xsp+F8h] [xbp-3C8h]
  __int64 v1893; // [xsp+F8h] [xbp-3C8h]
  __int64 v1894; // [xsp+100h] [xbp-3C0h]
  __int64 v1895; // [xsp+108h] [xbp-3B8h]
  __int64 v1896; // [xsp+110h] [xbp-3B0h]
  void *v1897; // [xsp+118h] [xbp-3A8h]
  void *v1898; // [xsp+120h] [xbp-3A0h]
  __int64 v1899; // [xsp+130h] [xbp-390h]
  __int64 v1900; // [xsp+138h] [xbp-388h]
  void *v1901; // [xsp+140h] [xbp-380h] BYREF
  __int64 v1902; // [xsp+148h] [xbp-378h]
  void *v1903; // [xsp+150h] [xbp-370h] BYREF
  __int64 v1904; // [xsp+158h] [xbp-368h]
  _BYTE v1905[16]; // [xsp+160h] [xbp-360h] BYREF
  _BYTE v1906[16]; // [xsp+170h] [xbp-350h] BYREF
  _BYTE v1907[16]; // [xsp+180h] [xbp-340h] BYREF
  _BYTE v1908[16]; // [xsp+190h] [xbp-330h] BYREF
  _BYTE v1909[16]; // [xsp+1A0h] [xbp-320h] BYREF
  _BYTE v1910[16]; // [xsp+1B0h] [xbp-310h] BYREF
  _BYTE v1911[16]; // [xsp+1C0h] [xbp-300h] BYREF
  _BYTE v1912[16]; // [xsp+1D0h] [xbp-2F0h] BYREF
  _BYTE v1913[16]; // [xsp+1E0h] [xbp-2E0h] BYREF
  _BYTE v1914[16]; // [xsp+1F0h] [xbp-2D0h] BYREF
  _BYTE v1915[16]; // [xsp+200h] [xbp-2C0h] BYREF
  _BYTE v1916[16]; // [xsp+210h] [xbp-2B0h] BYREF
  _BYTE v1917[16]; // [xsp+220h] [xbp-2A0h] BYREF
  _BYTE v1918[16]; // [xsp+230h] [xbp-290h] BYREF
  _BYTE v1919[16]; // [xsp+240h] [xbp-280h] BYREF
  _BYTE v1920[16]; // [xsp+250h] [xbp-270h] BYREF
  _BYTE v1921[16]; // [xsp+260h] [xbp-260h] BYREF
  _BYTE v1922[16]; // [xsp+270h] [xbp-250h] BYREF
  _BYTE v1923[16]; // [xsp+280h] [xbp-240h] BYREF
  _BYTE v1924[16]; // [xsp+290h] [xbp-230h] BYREF
  _BYTE v1925[16]; // [xsp+2A0h] [xbp-220h] BYREF
  _BYTE v1926[16]; // [xsp+2B0h] [xbp-210h] BYREF
  _BYTE v1927[16]; // [xsp+2C0h] [xbp-200h] BYREF
  _BYTE v1928[16]; // [xsp+2D0h] [xbp-1F0h] BYREF
  _BYTE v1929[16]; // [xsp+2E0h] [xbp-1E0h] BYREF
  _BYTE v1930[16]; // [xsp+2F0h] [xbp-1D0h] BYREF
  _BYTE v1931[16]; // [xsp+300h] [xbp-1C0h] BYREF
  _BYTE v1932[16]; // [xsp+310h] [xbp-1B0h] BYREF
  _BYTE v1933[16]; // [xsp+320h] [xbp-1A0h] BYREF
  _BYTE v1934[16]; // [xsp+330h] [xbp-190h] BYREF
  _BYTE v1935[16]; // [xsp+340h] [xbp-180h] BYREF
  _BYTE v1936[16]; // [xsp+350h] [xbp-170h] BYREF
  _BYTE v1937[16]; // [xsp+360h] [xbp-160h] BYREF
  _BYTE v1938[16]; // [xsp+370h] [xbp-150h] BYREF
  _BYTE v1939[16]; // [xsp+380h] [xbp-140h] BYREF
  _BYTE v1940[16]; // [xsp+390h] [xbp-130h] BYREF
  _BYTE v1941[16]; // [xsp+3A0h] [xbp-120h] BYREF
  _BYTE v1942[16]; // [xsp+3B0h] [xbp-110h] BYREF
  _BYTE v1943[16]; // [xsp+3C0h] [xbp-100h] BYREF
  _BYTE v1944[16]; // [xsp+3D0h] [xbp-F0h] BYREF
  _BYTE v1945[16]; // [xsp+3E0h] [xbp-E0h] BYREF
  _BYTE v1946[16]; // [xsp+3F0h] [xbp-D0h] BYREF
  _BYTE v1947[16]; // [xsp+400h] [xbp-C0h] BYREF
  _BYTE v1948[16]; // [xsp+410h] [xbp-B0h] BYREF
  __int64 v1949; // [xsp+420h] [xbp-A0h]

  v1949 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1903 = 0;
  v1904 = 0;
  v1901 = 0;
  v1902 = 0;
  LogicClientHome::listOfflineShopPacks(&v1903, &v1901);
  v4 = *(a1 + 56);
  if ( v4 == -1 )
  {
    v5 = 0;
  }
  else if ( (a2 & 1) != 0 )
  {
    v5 = v4 + 1;
  }
  else
  {
    v5 = v4 - 1;
    *(a1 + 56) = v4 - 1;
    if ( v4 > 0 )
      goto LABEL_8;
    v5 = LogicMath::max(HIDWORD(v1904), SHIDWORD(v1902)) - 1;
  }
  *(a1 + 56) = v5;
LABEL_8:
  v1899 = a1;
  v6 = ___Znwm(0x10u);
  v7 = v1903;
  v1896 = v6;
  *v6 = *(v1903 + v5 % SHIDWORD(v1904));
  v6[1] = (3600 * v5 + 3600);
  v1898 = v7;
  v8 = ___Znwm(0x10u);
  v9 = v1901;
  v1895 = v8;
  v10 = *(v1901 + v5 % SHIDWORD(v1902));
  v8[1] = (3600 * v5 + 7200);
  *v8 = v10;
  v1897 = v9;
  v11 = ___Znwm(0x10u);
  *v11 = 0;
  *(v11 + 8) = 0;
  v12 = ___Znwm(0x10u);
  v13 = ___Znwm(0xCu);
  *(v13 + 8) = 5;
  *v13 = 0x200000000LL;
  v14 = ___Znam(40);
  if ( v5 >= 0 )
    v15 = v5;
  else
    v15 = v5 + 3;
  *v12 = v14;
  v1894 = v12;
  v12[1] = 0x100000005LL;
  *v14 = v13;
  v1900 = v11;
  switch ( v5 - (v15 & 0xFFFFFFFC) )
  {
    case 0u:
      v16 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v16);
      *(v16 + 40) = 155;
      *(v16 + 80) = 654;
      *(v16 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17578
                  + 3;
      *(v16 + 32) = 360000;
      v17 = ___Znwm(0x18u);
      String::String(v1948, "Crow");
      *(v17 + 8) = LogicDataTables::getCharacterByName(v1948, 0);
      *v17 = 0x100000008LL;
      *(v17 + 16) = 0;
      LogicOfferBundle::addOffer(v16, v17);
      String::~String(v1948);
      v18 = ___Znwm(0x18u);
      *(v18 + 8) = 0;
      *(v18 + 16) = 0;
      *v18 = 0x12C00000009LL;
      LogicOfferBundle::addOffer(v16, v18);
      v20 = (v11 + 12);
      v19 = *(v11 + 12);
      if ( v19 != *(v11 + 8) )
        goto LABEL_231;
      v21 = 2 * v19 ? 2 * v19 : 5;
      if ( v19 >= v21 )
        goto LABEL_231;
      if ( v21 >> 61 )
        v22 = -1;
      else
        v22 = 8LL * v21;
      v23 = ___Znam(v22);
      v24 = *v11;
      v25 = (v19 - 1);
      v26 = v23;
      if ( v19 < 1 )
        goto LABEL_228;
      v27 = v25 + 1;
      if ( (v25 + 1) < 4 )
      {
        v28 = v19;
        v29 = v23;
        do
        {
LABEL_226:
          v241 = *v24++;
          --v28;
          *v29++ = v241;
        }
        while ( v28 > 0 );
        goto LABEL_227;
      }
      v233 = 8 * v25 + 8;
      if ( v23 < v24 + v233 )
      {
        v51 = v23 + v233 > v24;
        v28 = v19;
        v29 = v23;
        if ( v51 )
          goto LABEL_226;
      }
      v234 = v27 & 0x1FFFFFFFCLL;
      v235 = (v23 + 16);
      v28 = v19 - (v27 & 0xFFFFFFFC);
      v236 = &v24[v234];
      v29 = (v23 + v234 * 8);
      v237 = (v24 + 2);
      v238 = v27 & 0x1FFFFFFFCLL;
      do
      {
        v239 = *(v237 - 1);
        v240 = *v237;
        v238 -= 4;
        v237 += 2;
        *(v235 - 1) = v239;
        *v235 = v240;
        v235 += 2;
      }
      while ( v238 );
      v24 = v236;
      if ( v27 != (v27 & 0x1FFFFFFFCLL) )
        goto LABEL_226;
LABEL_227:
      v24 = *v11;
LABEL_228:
      if ( v24 )
      {
        ___ZdaPv(v24);
        v19 = *v20;
      }
      *v11 = v26;
      *(v11 + 8) = v21;
LABEL_231:
      v242 = *v11;
      *(v11 + 12) = v19 + 1;
      v242[v19] = v16;
      v243 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v243);
      *(v243 + 40) = 155;
      *(v243 + 80) = 34;
      *(v243 + 24) = 12;
      *(v243 + 32) = 360000;
      v244 = ___Znwm(0x18u);
      *(v244 + 8) = 0;
      *(v244 + 16) = 0;
      *v244 = 0x6400000009LL;
      LogicOfferBundle::addOffer(v243, v244);
      v245 = *(v11 + 12);
      if ( v245 != *(v11 + 8) )
        goto LABEL_273;
      v246 = 2 * v245 ? 2 * v245 : 5;
      if ( v245 >= v246 )
        goto LABEL_273;
      if ( v246 >> 61 )
        v247 = -1;
      else
        v247 = 8LL * v246;
      v248 = ___Znam(v247);
      v249 = *v11;
      v250 = (v245 - 1);
      v251 = v248;
      if ( v245 < 1 )
        goto LABEL_270;
      v252 = v250 + 1;
      if ( (v250 + 1) < 4 )
      {
        v253 = v245;
        v254 = v248;
        do
        {
LABEL_268:
          v283 = *v249++;
          --v253;
          *v254++ = v283;
        }
        while ( v253 > 0 );
        goto LABEL_269;
      }
      v275 = 8 * v250 + 8;
      if ( v248 < v249 + v275 )
      {
        v51 = v248 + v275 > v249;
        v253 = v245;
        v254 = v248;
        if ( v51 )
          goto LABEL_268;
      }
      v276 = v252 & 0x1FFFFFFFCLL;
      v277 = (v248 + 16);
      v253 = v245 - (v252 & 0xFFFFFFFC);
      v278 = &v249[v276];
      v254 = (v248 + v276 * 8);
      v279 = (v249 + 2);
      v280 = v252 & 0x1FFFFFFFCLL;
      do
      {
        v281 = *(v279 - 1);
        v282 = *v279;
        v280 -= 4;
        v279 += 2;
        *(v277 - 1) = v281;
        *v277 = v282;
        v277 += 2;
      }
      while ( v280 );
      v249 = v278;
      if ( v252 != (v252 & 0x1FFFFFFFCLL) )
        goto LABEL_268;
LABEL_269:
      v249 = *v11;
LABEL_270:
      if ( v249 )
      {
        ___ZdaPv(v249);
        v245 = *v20;
      }
      *v11 = v251;
      *(v11 + 8) = v246;
LABEL_273:
      v284 = *v11;
      *(v11 + 12) = v245 + 1;
      v284[v245] = v243;
      v285 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v285);
      *(v285 + 40) = 1;
      *(v285 + 80) = 50;
      *(v285 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17518
                   + 2;
      *(v285 + 32) = 360000;
      v286 = ___Znwm(0x18u);
      *(v286 + 8) = 0;
      *(v286 + 16) = 0;
      *v286 = 0x100000013LL;
      LogicOfferBundle::addOffer(v285, v286);
      v287 = *(v11 + 12);
      if ( v287 != *(v11 + 8) )
        goto LABEL_302;
      if ( 2 * v287 )
        v288 = 2 * v287;
      else
        v288 = 5;
      if ( v287 >= v288 )
      {
        v11 = v1900;
        goto LABEL_302;
      }
      if ( v288 >> 61 )
        v289 = -1;
      else
        v289 = 8LL * v288;
      v290 = ___Znam(v289);
      v291 = (v287 - 1);
      v292 = v290;
      v293 = *v1900;
      if ( v287 < 1 )
        goto LABEL_299;
      v294 = v291 + 1;
      if ( (v291 + 1) < 4 )
      {
        v295 = v287;
        v296 = v290;
        do
        {
LABEL_297:
          v314 = *v293++;
          --v295;
          *v296++ = v314;
        }
        while ( v295 > 0 );
        goto LABEL_298;
      }
      v306 = 8 * v291 + 8;
      if ( v290 < v293 + v306 )
      {
        v51 = v290 + v306 > v293;
        v295 = v287;
        v296 = v290;
        if ( v51 )
          goto LABEL_297;
      }
      v307 = v294 & 0x1FFFFFFFCLL;
      v308 = (v290 + 16);
      v295 = v287 - (v294 & 0xFFFFFFFC);
      v309 = &v293[v307];
      v296 = (v290 + v307 * 8);
      v310 = (v293 + 2);
      v311 = v294 & 0x1FFFFFFFCLL;
      do
      {
        v312 = *(v310 - 1);
        v313 = *v310;
        v311 -= 4;
        v310 += 2;
        *(v308 - 1) = v312;
        *v308 = v313;
        v308 += 2;
      }
      while ( v311 );
      v293 = v309;
      if ( v294 != (v294 & 0x1FFFFFFFCLL) )
        goto LABEL_297;
LABEL_298:
      v293 = *v1900;
LABEL_299:
      if ( v293 )
      {
        ___ZdaPv(v293);
        v287 = *v20;
      }
      *(v1900 + 8) = v288;
      v11 = v1900;
      *v1900 = v292;
LABEL_302:
      v315 = *v11;
      *(v11 + 12) = v287 + 1;
      v315[v287] = v285;
      v316 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v316);
      *(v316 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17518
                   + 2;
      *(v316 + 40) = 1;
      *(v316 + 80) = 50;
      *(v316 + 32) = 360000;
      v317 = ___Znwm(0x18u);
      *v317 = 0x100000013LL;
      *(v317 + 8) = 0;
      *(v317 + 16) = 1;
      LogicOfferBundle::addOffer(v316, v317);
      v318 = ___Znwm(0x18u);
      *v318 = 0x100000013LL;
      *(v318 + 8) = 0;
      *(v318 + 16) = 2;
      LogicOfferBundle::addOffer(v316, v318);
      v319 = *(v11 + 12);
      if ( v319 != *(v11 + 8) )
        goto LABEL_323;
      v320 = 2 * v319 ? 2 * v319 : 5;
      if ( v319 >= v320 )
        goto LABEL_323;
      if ( v320 >> 61 )
        v321 = -1;
      else
        v321 = 8LL * v320;
      v322 = ___Znam(v321);
      v323 = *v11;
      v324 = (v319 - 1);
      v325 = v322;
      if ( v319 < 1 )
        goto LABEL_320;
      v326 = v324 + 1;
      if ( (v324 + 1) < 4 )
      {
        v327 = v319;
        v328 = v322;
        do
        {
LABEL_318:
          v337 = *v323++;
          --v327;
          *v328++ = v337;
        }
        while ( v327 > 0 );
        goto LABEL_319;
      }
      v329 = 8 * v324 + 8;
      if ( v322 < v323 + v329 )
      {
        v51 = v322 + v329 > v323;
        v327 = v319;
        v328 = v322;
        if ( v51 )
          goto LABEL_318;
      }
      v330 = v326 & 0x1FFFFFFFCLL;
      v331 = (v322 + 16);
      v327 = v319 - (v326 & 0xFFFFFFFC);
      v332 = &v323[v330];
      v328 = (v322 + v330 * 8);
      v333 = (v323 + 2);
      v334 = v326 & 0x1FFFFFFFCLL;
      do
      {
        v335 = *(v333 - 1);
        v336 = *v333;
        v334 -= 4;
        v333 += 2;
        *(v331 - 1) = v335;
        *v331 = v336;
        v331 += 2;
      }
      while ( v334 );
      v323 = v332;
      if ( v326 != (v326 & 0x1FFFFFFFCLL) )
        goto LABEL_318;
LABEL_319:
      v323 = *v11;
LABEL_320:
      if ( v323 )
      {
        ___ZdaPv(v323);
        v319 = *v20;
      }
      *v11 = v325;
      *(v11 + 8) = v320;
LABEL_323:
      v338 = *v11;
      *(v11 + 12) = v319 + 1;
      v338[v319] = v316;
      v339 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v339);
      *(v339 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17518
                   + 2;
      *(v339 + 40) = 1;
      *(v339 + 80) = 50;
      *(v339 + 32) = 360000;
      v340 = ___Znwm(0x18u);
      *(v340 + 8) = 0;
      *(v340 + 16) = 0;
      *v340 = 0x100000015LL;
      LogicOfferBundle::addOffer(v339, v340);
      v341 = *(v11 + 12);
      if ( v341 != *(v11 + 8) )
        goto LABEL_345;
      if ( 2 * v341 )
        v342 = 2 * v341;
      else
        v342 = 5;
      if ( v341 >= v342 )
      {
        v11 = v1900;
        goto LABEL_345;
      }
      if ( v342 >> 61 )
        v343 = -1;
      else
        v343 = 8LL * v342;
      v344 = ___Znam(v343);
      v345 = (v341 - 1);
      v346 = v344;
      v347 = *v1900;
      if ( v341 < 1 )
        goto LABEL_342;
      v348 = v345 + 1;
      if ( (v345 + 1) < 4 )
      {
        v349 = v341;
        v350 = v344;
        do
        {
LABEL_340:
          v359 = *v347++;
          --v349;
          *v350++ = v359;
        }
        while ( v349 > 0 );
        goto LABEL_341;
      }
      v351 = 8 * v345 + 8;
      if ( v344 < v347 + v351 )
      {
        v51 = v344 + v351 > v347;
        v349 = v341;
        v350 = v344;
        if ( v51 )
          goto LABEL_340;
      }
      v352 = v348 & 0x1FFFFFFFCLL;
      v353 = (v344 + 16);
      v349 = v341 - (v348 & 0xFFFFFFFC);
      v354 = &v347[v352];
      v350 = (v344 + v352 * 8);
      v355 = (v347 + 2);
      v356 = v348 & 0x1FFFFFFFCLL;
      do
      {
        v357 = *(v355 - 1);
        v358 = *v355;
        v356 -= 4;
        v355 += 2;
        *(v353 - 1) = v357;
        *v353 = v358;
        v353 += 2;
      }
      while ( v356 );
      v347 = v354;
      if ( v348 != (v348 & 0x1FFFFFFFCLL) )
        goto LABEL_340;
LABEL_341:
      v347 = *v1900;
LABEL_342:
      if ( v347 )
      {
        ___ZdaPv(v347);
        v341 = *v20;
      }
      *(v1900 + 8) = v342;
      v11 = v1900;
      *v1900 = v346;
LABEL_345:
      v360 = *v11;
      *(v11 + 12) = v341 + 1;
      v360[v341] = v339;
      v361 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v361);
      *(v361 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17518
                   + 2;
      *(v361 + 40) = 1;
      *(v361 + 80) = 50;
      *(v361 + 32) = 360000;
      v362 = ___Znwm(0x18u);
      String::String(v1947, "Crow");
      *(v362 + 8) = LogicDataTables::getCharacterByName(v1947, 0);
      *v362 = 0x100000016LL;
      *(v362 + 16) = 0;
      LogicOfferBundle::addOffer(v361, v362);
      String::~String(v1947);
      v363 = *(v11 + 12);
      if ( v363 != *(v11 + 8) )
        goto LABEL_366;
      v364 = 2 * v363 ? 2 * v363 : 5;
      if ( v363 >= v364 )
        goto LABEL_366;
      if ( v364 >> 61 )
        v365 = -1;
      else
        v365 = 8LL * v364;
      v366 = ___Znam(v365);
      v367 = *v11;
      v368 = (v363 - 1);
      v369 = v366;
      if ( v363 < 1 )
        goto LABEL_363;
      v370 = v368 + 1;
      if ( (v368 + 1) < 4 )
      {
        v371 = v363;
        v372 = v366;
        do
        {
LABEL_361:
          v381 = *v367++;
          --v371;
          *v372++ = v381;
        }
        while ( v371 > 0 );
        goto LABEL_362;
      }
      v373 = 8 * v368 + 8;
      if ( v366 < v367 + v373 )
      {
        v51 = v366 + v373 > v367;
        v371 = v363;
        v372 = v366;
        if ( v51 )
          goto LABEL_361;
      }
      v374 = v370 & 0x1FFFFFFFCLL;
      v375 = (v366 + 16);
      v371 = v363 - (v370 & 0xFFFFFFFC);
      v376 = &v367[v374];
      v372 = (v366 + v374 * 8);
      v377 = (v367 + 2);
      v378 = v370 & 0x1FFFFFFFCLL;
      do
      {
        v379 = *(v377 - 1);
        v380 = *v377;
        v378 -= 4;
        v377 += 2;
        *(v375 - 1) = v379;
        *v375 = v380;
        v375 += 2;
      }
      while ( v378 );
      v367 = v376;
      if ( v370 != (v370 & 0x1FFFFFFFCLL) )
        goto LABEL_361;
LABEL_362:
      v367 = *v11;
LABEL_363:
      if ( v367 )
      {
        ___ZdaPv(v367);
        v363 = *v20;
      }
      *v11 = v369;
      *(v11 + 8) = v364;
LABEL_366:
      v382 = *v11;
      *(v11 + 12) = v363 + 1;
      v382[v363] = v361;
      v383 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v383);
      *(v383 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17518
                   + 2;
      *(v383 + 40) = 1;
      *(v383 + 80) = 50;
      *(v383 + 32) = 360000;
      v384 = ___Znwm(0x18u);
      *(v384 + 8) = 0;
      *(v384 + 16) = 0;
      *v384 = 0x100000017LL;
      LogicOfferBundle::addOffer(v383, v384);
      v385 = *(v11 + 12);
      if ( v385 != *(v11 + 8) )
        goto LABEL_388;
      if ( 2 * v385 )
        v386 = 2 * v385;
      else
        v386 = 5;
      if ( v385 >= v386 )
      {
        v11 = v1900;
        goto LABEL_388;
      }
      if ( v386 >> 61 )
        v387 = -1;
      else
        v387 = 8LL * v386;
      v388 = ___Znam(v387);
      v389 = (v385 - 1);
      v390 = v388;
      v391 = *v1900;
      if ( v385 < 1 )
        goto LABEL_385;
      v392 = v389 + 1;
      if ( (v389 + 1) < 4 )
      {
        v393 = v385;
        v394 = v388;
        do
        {
LABEL_383:
          v403 = *v391++;
          --v393;
          *v394++ = v403;
        }
        while ( v393 > 0 );
        goto LABEL_384;
      }
      v395 = 8 * v389 + 8;
      if ( v388 < v391 + v395 )
      {
        v51 = v388 + v395 > v391;
        v393 = v385;
        v394 = v388;
        if ( v51 )
          goto LABEL_383;
      }
      v396 = v392 & 0x1FFFFFFFCLL;
      v397 = (v388 + 16);
      v393 = v385 - (v392 & 0xFFFFFFFC);
      v398 = &v391[v396];
      v394 = (v388 + v396 * 8);
      v399 = (v391 + 2);
      v400 = v392 & 0x1FFFFFFFCLL;
      do
      {
        v401 = *(v399 - 1);
        v402 = *v399;
        v400 -= 4;
        v399 += 2;
        *(v397 - 1) = v401;
        *v397 = v402;
        v397 += 2;
      }
      while ( v400 );
      v391 = v398;
      if ( v392 != (v392 & 0x1FFFFFFFCLL) )
        goto LABEL_383;
LABEL_384:
      v391 = *v1900;
LABEL_385:
      if ( v391 )
      {
        ___ZdaPv(v391);
        v385 = *v20;
      }
      *(v1900 + 8) = v386;
      v11 = v1900;
      *v1900 = v390;
LABEL_388:
      v404 = *v11;
      *(v11 + 12) = v385 + 1;
      v404[v385] = v383;
      v405 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v405);
      *(v405 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17518
                   + 2;
      *(v405 + 40) = 1;
      *(v405 + 80) = 50;
      *(v405 + 32) = 360000;
      v406 = ___Znwm(0x18u);
      *v406 = 0x100000017LL;
      *(v406 + 8) = 0;
      *(v406 + 16) = 1;
      LogicOfferBundle::addOffer(v405, v406);
      v407 = *(v11 + 12);
      if ( v407 != *(v11 + 8) )
        goto LABEL_409;
      v408 = 2 * v407 ? 2 * v407 : 5;
      if ( v407 >= v408 )
        goto LABEL_409;
      if ( v408 >> 61 )
        v409 = -1;
      else
        v409 = 8LL * v408;
      v410 = ___Znam(v409);
      v411 = *v11;
      v412 = (v407 - 1);
      v413 = v410;
      if ( v407 < 1 )
        goto LABEL_406;
      v414 = v412 + 1;
      if ( (v412 + 1) < 4 )
      {
        v415 = v407;
        v416 = v410;
        do
        {
LABEL_404:
          v425 = *v411++;
          --v415;
          *v416++ = v425;
        }
        while ( v415 > 0 );
        goto LABEL_405;
      }
      v417 = 8 * v412 + 8;
      if ( v410 < v411 + v417 )
      {
        v51 = v410 + v417 > v411;
        v415 = v407;
        v416 = v410;
        if ( v51 )
          goto LABEL_404;
      }
      v418 = v414 & 0x1FFFFFFFCLL;
      v419 = (v410 + 16);
      v415 = v407 - (v414 & 0xFFFFFFFC);
      v420 = &v411[v418];
      v416 = (v410 + v418 * 8);
      v421 = (v411 + 2);
      v422 = v414 & 0x1FFFFFFFCLL;
      do
      {
        v423 = *(v421 - 1);
        v424 = *v421;
        v422 -= 4;
        v421 += 2;
        *(v419 - 1) = v423;
        *v419 = v424;
        v419 += 2;
      }
      while ( v422 );
      v411 = v420;
      if ( v414 != (v414 & 0x1FFFFFFFCLL) )
        goto LABEL_404;
LABEL_405:
      v411 = *v11;
LABEL_406:
      if ( v411 )
      {
        ___ZdaPv(v411);
        v407 = *v20;
      }
      *v11 = v413;
      *(v11 + 8) = v408;
LABEL_409:
      v426 = *v11;
      *(v11 + 12) = v407 + 1;
      v426[v407] = v405;
      v427 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v427);
      *(v427 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17518
                   + 2;
      *(v427 + 40) = 1;
      *(v427 + 80) = 50;
      *(v427 + 32) = 360000;
      v428 = ___Znwm(0x18u);
      *v428 = 0x100000017LL;
      *(v428 + 8) = 0;
      *(v428 + 16) = 2;
      LogicOfferBundle::addOffer(v427, v428);
      v429 = *(v11 + 12);
      if ( v429 != *(v11 + 8) )
        goto LABEL_431;
      if ( 2 * v429 )
        v430 = 2 * v429;
      else
        v430 = 5;
      if ( v429 >= v430 )
      {
        v11 = v1900;
        goto LABEL_431;
      }
      if ( v430 >> 61 )
        v431 = -1;
      else
        v431 = 8LL * v430;
      v432 = ___Znam(v431);
      v433 = (v429 - 1);
      v434 = v432;
      v435 = *v1900;
      if ( v429 < 1 )
        goto LABEL_428;
      v436 = v433 + 1;
      if ( (v433 + 1) < 4 )
      {
        v437 = v429;
        v438 = v432;
        do
        {
LABEL_426:
          v447 = *v435++;
          --v437;
          *v438++ = v447;
        }
        while ( v437 > 0 );
        goto LABEL_427;
      }
      v439 = 8 * v433 + 8;
      if ( v432 < v435 + v439 )
      {
        v51 = v432 + v439 > v435;
        v437 = v429;
        v438 = v432;
        if ( v51 )
          goto LABEL_426;
      }
      v440 = v436 & 0x1FFFFFFFCLL;
      v441 = (v432 + 16);
      v437 = v429 - (v436 & 0xFFFFFFFC);
      v442 = &v435[v440];
      v438 = (v432 + v440 * 8);
      v443 = (v435 + 2);
      v444 = v436 & 0x1FFFFFFFCLL;
      do
      {
        v445 = *(v443 - 1);
        v446 = *v443;
        v444 -= 4;
        v443 += 2;
        *(v441 - 1) = v445;
        *v441 = v446;
        v441 += 2;
      }
      while ( v444 );
      v435 = v442;
      if ( v436 != (v436 & 0x1FFFFFFFCLL) )
        goto LABEL_426;
LABEL_427:
      v435 = *v1900;
LABEL_428:
      if ( v435 )
      {
        ___ZdaPv(v435);
        v429 = *v20;
      }
      *(v1900 + 8) = v430;
      v11 = v1900;
      *v1900 = v434;
LABEL_431:
      v448 = *v11;
      *(v11 + 12) = v429 + 1;
      v448[v429] = v427;
      v449 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v449);
      *(v449 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17518
                   + 2;
      *(v449 + 40) = 1;
      *(v449 + 80) = 50;
      *(v449 + 32) = 360000;
      v450 = ___Znwm(0x18u);
      *v450 = 0x100000017LL;
      *(v450 + 8) = 0;
      *(v450 + 16) = 3;
      LogicOfferBundle::addOffer(v449, v450);
      v451 = *(v11 + 12);
      if ( v451 != *(v11 + 8) )
        goto LABEL_452;
      v452 = 2 * v451 ? 2 * v451 : 5;
      if ( v451 >= v452 )
        goto LABEL_452;
      if ( v452 >> 61 )
        v453 = -1;
      else
        v453 = 8LL * v452;
      v454 = ___Znam(v453);
      v455 = *v11;
      v456 = (v451 - 1);
      v457 = v454;
      if ( v451 < 1 )
        goto LABEL_449;
      v458 = v456 + 1;
      if ( (v456 + 1) < 4 )
      {
        v459 = v451;
        v460 = v454;
        do
        {
LABEL_447:
          v469 = *v455++;
          --v459;
          *v460++ = v469;
        }
        while ( v459 > 0 );
        goto LABEL_448;
      }
      v461 = 8 * v456 + 8;
      if ( v454 < v455 + v461 )
      {
        v51 = v454 + v461 > v455;
        v459 = v451;
        v460 = v454;
        if ( v51 )
          goto LABEL_447;
      }
      v462 = v458 & 0x1FFFFFFFCLL;
      v463 = (v454 + 16);
      v459 = v451 - (v458 & 0xFFFFFFFC);
      v464 = &v455[v462];
      v460 = (v454 + v462 * 8);
      v465 = (v455 + 2);
      v466 = v458 & 0x1FFFFFFFCLL;
      do
      {
        v467 = *(v465 - 1);
        v468 = *v465;
        v466 -= 4;
        v465 += 2;
        *(v463 - 1) = v467;
        *v463 = v468;
        v463 += 2;
      }
      while ( v466 );
      v455 = v464;
      if ( v458 != (v458 & 0x1FFFFFFFCLL) )
        goto LABEL_447;
LABEL_448:
      v455 = *v11;
LABEL_449:
      if ( v455 )
      {
        ___ZdaPv(v455);
        v451 = *v20;
      }
      *v11 = v457;
      *(v11 + 8) = v452;
LABEL_452:
      v470 = *v11;
      *(v11 + 12) = v451 + 1;
      v470[v451] = v449;
      v471 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v471);
      *(v471 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17578
                   + 3;
      *(v471 + 40) = 155;
      *(v471 + 32) = 360000;
      v472 = ___Znwm(0x18u);
      *v472 = 0x100000005LL;
      *(v472 + 8) = 0;
      *(v472 + 16) = 0;
      String::String(v1946, "Ninja");
      CharacterByName = LogicDataTables::getCharacterByName(v1946, 0);
      FirstItem = LogicDataTables::getFirstItem(0, 4, CharacterByName);
      LogicGemOffer::setItem(v472, FirstItem);
      String::~String(v1946);
      LogicOfferBundle::addOffer(v471, v472);
      v475 = ___Znwm(0x18u);
      String::String(v1945, "Ninja");
      *(v475 + 8) = LogicDataTables::getCharacterByName(v1945, 0);
      *v475 = 0x100000016LL;
      *(v475 + 16) = 0;
      LogicOfferBundle::addOffer(v471, v475);
      String::~String(v1945);
      v476 = *(v11 + 12);
      if ( v476 != *(v11 + 8) )
        goto LABEL_473;
      v477 = 2 * v476 ? 2 * v476 : 5;
      if ( v476 >= v477 )
        goto LABEL_473;
      if ( v477 >> 61 )
        v478 = -1;
      else
        v478 = 8LL * v477;
      v479 = ___Znam(v478);
      v480 = *v11;
      v481 = (v476 - 1);
      v482 = v479;
      if ( v476 < 1 )
        goto LABEL_470;
      v483 = v481 + 1;
      if ( (v481 + 1) < 4 )
      {
        v484 = v476;
        v485 = v479;
        do
        {
LABEL_468:
          v494 = *v480++;
          --v484;
          *v485++ = v494;
        }
        while ( v484 > 0 );
        goto LABEL_469;
      }
      v486 = 8 * v481 + 8;
      if ( v479 < v480 + v486 )
      {
        v51 = v479 + v486 > v480;
        v484 = v476;
        v485 = v479;
        if ( v51 )
          goto LABEL_468;
      }
      v487 = v483 & 0x1FFFFFFFCLL;
      v488 = (v479 + 16);
      v484 = v476 - (v483 & 0xFFFFFFFC);
      v489 = &v480[v487];
      v485 = (v479 + v487 * 8);
      v490 = (v480 + 2);
      v491 = v483 & 0x1FFFFFFFCLL;
      do
      {
        v492 = *(v490 - 1);
        v493 = *v490;
        v491 -= 4;
        v490 += 2;
        *(v488 - 1) = v492;
        *v488 = v493;
        v488 += 2;
      }
      while ( v491 );
      v480 = v489;
      if ( v483 != (v483 & 0x1FFFFFFFCLL) )
        goto LABEL_468;
LABEL_469:
      v480 = *v11;
LABEL_470:
      if ( v480 )
      {
        ___ZdaPv(v480);
        v476 = *v20;
      }
      *v11 = v482;
      *(v11 + 8) = v477;
LABEL_473:
      v495 = *v11;
      *(v11 + 12) = v476 + 1;
      v495[v476] = v471;
      v496 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v496);
      *(v496 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17578
                   + 3;
      *(v496 + 40) = 155;
      *(v496 + 32) = 360000;
      v497 = ___Znwm(0x18u);
      *v497 = 0x100000005LL;
      *(v497 + 8) = 0;
      *(v497 + 16) = 0;
      String::String(v1944, "Ninja");
      v498 = LogicDataTables::getCharacterByName(v1944, 0);
      v499 = LogicDataTables::getFirstItem(0, 4, v498);
      LogicGemOffer::setItem(v497, v499);
      String::~String(v1944);
      LogicOfferBundle::addOffer(v496, v497);
      v500 = ___Znwm(0x18u);
      *v500 = 0x100000013LL;
      *(v500 + 8) = 0;
      *(v500 + 16) = 25;
      LogicOfferBundle::addOffer(v496, v500);
      v501 = *(v11 + 12);
      if ( v501 != *(v11 + 8) )
        goto LABEL_494;
      v502 = 2 * v501 ? 2 * v501 : 5;
      if ( v501 >= v502 )
        goto LABEL_494;
      if ( v502 >> 61 )
        v503 = -1;
      else
        v503 = 8LL * v502;
      v504 = ___Znam(v503);
      v505 = *v11;
      v506 = (v501 - 1);
      v507 = v504;
      if ( v501 < 1 )
        goto LABEL_491;
      v508 = v506 + 1;
      if ( (v506 + 1) < 4 )
      {
        v509 = v501;
        v510 = v504;
        do
        {
LABEL_489:
          v519 = *v505++;
          --v509;
          *v510++ = v519;
        }
        while ( v509 > 0 );
        goto LABEL_490;
      }
      v511 = 8 * v506 + 8;
      if ( v504 < v505 + v511 )
      {
        v51 = v504 + v511 > v505;
        v509 = v501;
        v510 = v504;
        if ( v51 )
          goto LABEL_489;
      }
      v512 = v508 & 0x1FFFFFFFCLL;
      v513 = (v504 + 16);
      v509 = v501 - (v508 & 0xFFFFFFFC);
      v514 = &v505[v512];
      v510 = (v504 + v512 * 8);
      v515 = (v505 + 2);
      v516 = v508 & 0x1FFFFFFFCLL;
      do
      {
        v517 = *(v515 - 1);
        v518 = *v515;
        v516 -= 4;
        v515 += 2;
        *(v513 - 1) = v517;
        *v513 = v518;
        v513 += 2;
      }
      while ( v516 );
      v505 = v514;
      if ( v508 != (v508 & 0x1FFFFFFFCLL) )
        goto LABEL_489;
LABEL_490:
      v505 = *v11;
LABEL_491:
      if ( v505 )
      {
        ___ZdaPv(v505);
        v501 = *v20;
      }
      *v11 = v507;
      *(v11 + 8) = v502;
LABEL_494:
      v520 = *v11;
      *(v11 + 12) = v501 + 1;
      v520[v501] = v496;
      v521 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v521);
      *(v521 + 40) = 1;
      *(v521 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17616;
      *(v521 + 32) = 1954800;
      v522 = ___Znwm(0x18u);
      *(v522 + 8) = 0;
      *(v522 + 16) = 0;
      *v522 = 0x20000000ELL;
      LogicOfferBundle::addOffer(v521, v522);
      v523 = ___Znwm(0x18u);
      *v523 = 0x100000015LL;
      *(v523 + 8) = 0;
      *(v523 + 16) = 0;
      LogicOfferBundle::addOffer(v521, v523);
      v524 = ___Znwm(0x18u);
      *v524 = 0x100000017LL;
      *(v524 + 8) = 0;
      *(v524 + 16) = 0;
      LogicOfferBundle::addOffer(v521, v524);
      v525 = *(v11 + 12);
      if ( v525 != *(v11 + 8) )
        goto LABEL_515;
      v526 = 2 * v525 ? 2 * v525 : 5;
      if ( v525 >= v526 )
        goto LABEL_515;
      if ( v526 >> 61 )
        v527 = -1;
      else
        v527 = 8LL * v526;
      v528 = ___Znam(v527);
      v529 = *v11;
      v530 = (v525 - 1);
      v531 = v528;
      if ( v525 < 1 )
        goto LABEL_512;
      v532 = v530 + 1;
      if ( (v530 + 1) < 4 )
      {
        v533 = v525;
        v534 = v528;
        do
        {
LABEL_510:
          v543 = *v529++;
          --v533;
          *v534++ = v543;
        }
        while ( v533 > 0 );
        goto LABEL_511;
      }
      v535 = 8 * v530 + 8;
      if ( v528 < v529 + v535 )
      {
        v51 = v528 + v535 > v529;
        v533 = v525;
        v534 = v528;
        if ( v51 )
          goto LABEL_510;
      }
      v536 = v532 & 0x1FFFFFFFCLL;
      v537 = (v528 + 16);
      v533 = v525 - (v532 & 0xFFFFFFFC);
      v538 = &v529[v536];
      v534 = (v528 + v536 * 8);
      v539 = (v529 + 2);
      v540 = v532 & 0x1FFFFFFFCLL;
      do
      {
        v541 = *(v539 - 1);
        v542 = *v539;
        v540 -= 4;
        v539 += 2;
        *(v537 - 1) = v541;
        *v537 = v542;
        v537 += 2;
      }
      while ( v540 );
      v529 = v538;
      if ( v532 != (v532 & 0x1FFFFFFFCLL) )
        goto LABEL_510;
LABEL_511:
      v529 = *v11;
LABEL_512:
      if ( v529 )
      {
        ___ZdaPv(v529);
        v525 = *v20;
      }
      *v11 = v531;
      *(v11 + 8) = v526;
LABEL_515:
      v544 = *v11;
      *(v11 + 12) = v525 + 1;
      v544[v525] = v521;
      v545 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v545);
      *(v545 + 40) = 1;
      *(v545 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_get_orig_reloc_bytes_get_orig_reloc_bytes_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17585
                   + 4;
      *(v545 + 32) = 1555200;
      v546 = ___Znwm(0x18u);
      *v546 = 0x20000000ELL;
      *(v546 + 8) = 0;
      *(v546 + 16) = 0;
      LogicOfferBundle::addOffer(v545, v546);
      v547 = ___Znwm(0x18u);
      *(v547 + 8) = 0;
      *(v547 + 16) = 0;
      *v547 = 0x10000001BLL;
      LogicOfferBundle::addOffer(v545, v547);
      v548 = *(v11 + 12);
      if ( v548 != *(v11 + 8) )
        goto LABEL_536;
      v549 = 2 * v548 ? 2 * v548 : 5;
      if ( v548 >= v549 )
        goto LABEL_536;
      if ( v549 >> 61 )
        v550 = -1;
      else
        v550 = 8LL * v549;
      v551 = ___Znam(v550);
      v552 = *v11;
      v553 = (v548 - 1);
      v554 = v551;
      if ( v548 < 1 )
        goto LABEL_533;
      v555 = v553 + 1;
      if ( (v553 + 1) < 4 )
      {
        v556 = v548;
        v557 = v551;
        do
        {
LABEL_531:
          v566 = *v552++;
          --v556;
          *v557++ = v566;
        }
        while ( v556 > 0 );
        goto LABEL_532;
      }
      v558 = 8 * v553 + 8;
      if ( v551 < v552 + v558 )
      {
        v51 = v551 + v558 > v552;
        v556 = v548;
        v557 = v551;
        if ( v51 )
          goto LABEL_531;
      }
      v559 = v555 & 0x1FFFFFFFCLL;
      v560 = (v551 + 16);
      v556 = v548 - (v555 & 0xFFFFFFFC);
      v561 = &v552[v559];
      v557 = (v551 + v559 * 8);
      v562 = (v552 + 2);
      v563 = v555 & 0x1FFFFFFFCLL;
      do
      {
        v564 = *(v562 - 1);
        v565 = *v562;
        v563 -= 4;
        v562 += 2;
        *(v560 - 1) = v564;
        *v560 = v565;
        v560 += 2;
      }
      while ( v563 );
      v552 = v561;
      if ( v555 != (v555 & 0x1FFFFFFFCLL) )
        goto LABEL_531;
LABEL_532:
      v552 = *v11;
LABEL_533:
      if ( v552 )
      {
        ___ZdaPv(v552);
        v548 = *v20;
      }
      *v11 = v554;
      *(v11 + 8) = v549;
LABEL_536:
      v567 = *v11;
      *(v11 + 12) = v548 + 1;
      v567[v548] = v545;
      v568 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v568);
      *(v568 + 40) = 1;
      *(v568 + 24) = 0x400000001LL;
      if ( (LogicVersion::isChinaVersion() & 1) != 0 )
        v569 = "com.supercell.laser_cn.bundle1499";
      else
        v569 = "com.supercell.laser.bundle1499";
      String::String(v1943, v569);
      BillingPackageByName = LogicDataTables::getBillingPackageByName(v1943, 0);
      LogicOfferBundle::setBillingPackageData(v568, BillingPackageByName);
      String::~String(v1943);
      *(v568 + 32) = 360000;
      v571 = ___Znwm(0x18u);
      *(v571 + 8) = 0;
      *(v571 + 16) = 0;
      *v571 = 0xC80000000CLL;
      LogicOfferBundle::addOffer(v568, v571);
      v572 = *(v11 + 12);
      if ( v572 != *(v11 + 8) )
        goto LABEL_560;
      v573 = 2 * v572 ? 2 * v572 : 5;
      if ( v572 >= v573 )
        goto LABEL_560;
      if ( v573 >> 61 )
        v574 = -1;
      else
        v574 = 8LL * v573;
      v575 = ___Znam(v574);
      v576 = *v11;
      v577 = (v572 - 1);
      v578 = v575;
      if ( v572 < 1 )
        goto LABEL_557;
      v579 = v577 + 1;
      if ( (v577 + 1) < 4 )
      {
        v580 = v572;
        v581 = v575;
        do
        {
LABEL_555:
          v590 = *v576++;
          --v580;
          *v581++ = v590;
        }
        while ( v580 > 0 );
        goto LABEL_556;
      }
      v582 = 8 * v577 + 8;
      if ( v575 < v576 + v582 )
      {
        v51 = v575 + v582 > v576;
        v580 = v572;
        v581 = v575;
        if ( v51 )
          goto LABEL_555;
      }
      v583 = v579 & 0x1FFFFFFFCLL;
      v584 = (v575 + 16);
      v580 = v572 - (v579 & 0xFFFFFFFC);
      v585 = &v576[v583];
      v581 = (v575 + v583 * 8);
      v586 = (v576 + 2);
      v587 = v579 & 0x1FFFFFFFCLL;
      do
      {
        v588 = *(v586 - 1);
        v589 = *v586;
        v587 -= 4;
        v586 += 2;
        *(v584 - 1) = v588;
        *v584 = v589;
        v584 += 2;
      }
      while ( v587 );
      v576 = v585;
      if ( v579 != (v579 & 0x1FFFFFFFCLL) )
        goto LABEL_555;
LABEL_556:
      v576 = *v11;
LABEL_557:
      if ( v576 )
      {
        ___ZdaPv(v576);
        v572 = *v20;
      }
      *v11 = v578;
      *(v11 + 8) = v573;
LABEL_560:
      v591 = *v11;
      *(v11 + 12) = v572 + 1;
      v591[v572] = v568;
      v592 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v592);
      *(v592 + 40) = 155;
      *(v592 + 80) = 56;
      *(v592 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17516
                   + 2;
      *(v592 + 32) = 360000;
      v593 = ___Znwm(0x18u);
      *(v593 + 8) = 0;
      *(v593 + 16) = 0;
      *v593 = 0x12C00000007LL;
      LogicOfferBundle::addOffer(v592, v593);
      v594 = *(v11 + 12);
      if ( v594 != *(v11 + 8) )
        goto LABEL_581;
      v595 = 2 * v594 ? 2 * v594 : 5;
      if ( v594 >= v595 )
        goto LABEL_581;
      if ( v595 >> 61 )
        v596 = -1;
      else
        v596 = 8LL * v595;
      v597 = ___Znam(v596);
      v598 = *v11;
      v599 = (v594 - 1);
      v600 = v597;
      if ( v594 < 1 )
        goto LABEL_578;
      v601 = v599 + 1;
      if ( (v599 + 1) < 4 )
      {
        v602 = v594;
        v603 = v597;
        do
        {
LABEL_576:
          v612 = *v598++;
          --v602;
          *v603++ = v612;
        }
        while ( v602 > 0 );
        goto LABEL_577;
      }
      v604 = 8 * v599 + 8;
      if ( v597 < v598 + v604 )
      {
        v51 = v597 + v604 > v598;
        v602 = v594;
        v603 = v597;
        if ( v51 )
          goto LABEL_576;
      }
      v605 = v601 & 0x1FFFFFFFCLL;
      v606 = (v597 + 16);
      v602 = v594 - (v601 & 0xFFFFFFFC);
      v607 = &v598[v605];
      v603 = (v597 + v605 * 8);
      v608 = (v598 + 2);
      v609 = v601 & 0x1FFFFFFFCLL;
      do
      {
        v610 = *(v608 - 1);
        v611 = *v608;
        v609 -= 4;
        v608 += 2;
        *(v606 - 1) = v610;
        *v606 = v611;
        v606 += 2;
      }
      while ( v609 );
      v598 = v607;
      if ( v601 != (v601 & 0x1FFFFFFFCLL) )
        goto LABEL_576;
LABEL_577:
      v598 = *v11;
LABEL_578:
      if ( v598 )
      {
        ___ZdaPv(v598);
        v594 = *v20;
      }
      *v11 = v600;
      *(v11 + 8) = v595;
LABEL_581:
      v613 = *v11;
      *(v11 + 12) = v594 + 1;
      v613[v594] = v592;
      v614 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v614);
      *(v614 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17578
                   + 3;
      *(v614 + 40) = 155;
      *(v614 + 32) = 360000;
      v615 = ___Znwm(0x18u);
      String::String(v1942, "Gunslinger");
      *(v615 + 8) = LogicDataTables::getCharacterByName(v1942, 0);
      *v615 = 0x100000008LL;
      *(v615 + 16) = 0;
      LogicOfferBundle::addOffer(v614, v615);
      String::~String(v1942);
      v616 = ___Znwm(0x18u);
      String::String(v1941, "ShotgunGirl");
      *(v616 + 8) = LogicDataTables::getCharacterByName(v1941, 0);
      *v616 = 0x100000008LL;
      *(v616 + 16) = 0;
      LogicOfferBundle::addOffer(v614, v616);
      String::~String(v1941);
      v617 = ___Znwm(0x18u);
      String::String(v1940, "RocketGirl");
      *(v617 + 8) = LogicDataTables::getCharacterByName(v1940, 0);
      *v617 = 0x100000008LL;
      *(v617 + 16) = 0;
      LogicOfferBundle::addOffer(v614, v617);
      String::~String(v1940);
      v618 = *(v11 + 12);
      if ( v618 != *(v11 + 8) )
        goto LABEL_602;
      v619 = 2 * v618 ? 2 * v618 : 5;
      if ( v618 >= v619 )
        goto LABEL_602;
      if ( v619 >> 61 )
        v620 = -1;
      else
        v620 = 8LL * v619;
      v621 = ___Znam(v620);
      v622 = *v11;
      v623 = (v618 - 1);
      v624 = v621;
      if ( v618 < 1 )
        goto LABEL_599;
      v625 = v623 + 1;
      if ( (v623 + 1) < 4 )
      {
        v626 = v618;
        v627 = v621;
        do
        {
LABEL_597:
          v636 = *v622++;
          --v626;
          *v627++ = v636;
        }
        while ( v626 > 0 );
        goto LABEL_598;
      }
      v628 = 8 * v623 + 8;
      if ( v621 < v622 + v628 )
      {
        v51 = v621 + v628 > v622;
        v626 = v618;
        v627 = v621;
        if ( v51 )
          goto LABEL_597;
      }
      v629 = v625 & 0x1FFFFFFFCLL;
      v630 = (v621 + 16);
      v626 = v618 - (v625 & 0xFFFFFFFC);
      v631 = &v622[v629];
      v627 = (v621 + v629 * 8);
      v632 = (v622 + 2);
      v633 = v625 & 0x1FFFFFFFCLL;
      do
      {
        v634 = *(v632 - 1);
        v635 = *v632;
        v633 -= 4;
        v632 += 2;
        *(v630 - 1) = v634;
        *v630 = v635;
        v630 += 2;
      }
      while ( v633 );
      v622 = v631;
      if ( v625 != (v625 & 0x1FFFFFFFCLL) )
        goto LABEL_597;
LABEL_598:
      v622 = *v11;
LABEL_599:
      if ( v622 )
      {
        ___ZdaPv(v622);
        v618 = *v20;
      }
      *v11 = v624;
      *(v11 + 8) = v619;
LABEL_602:
      v637 = *v11;
      *(v11 + 12) = v618 + 1;
      v637[v618] = v614;
      v638 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v638);
      *(v638 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17578
                   + 3;
      *(v638 + 40) = 155;
      *(v638 + 32) = 360000;
      v639 = ___Znwm(0x18u);
      String::String(v1939, "BarrelBot");
      *(v639 + 8) = LogicDataTables::getCharacterByName(v1939, 0);
      *v639 = 0x100000003LL;
      *(v639 + 16) = 0;
      LogicOfferBundle::addOffer(v638, v639);
      String::~String(v1939);
      String::String(v1938, "BarrelBotFootball");
      SkinByName = LogicDataTables::getSkinByName(v1938, 0);
      String::~String(v1938);
      v641 = ___Znwm(0x18u);
      v642 = *(SkinByName[21] + 88LL);
      *(v641 + 16) = LogicData::getInstanceID(SkinByName);
      *(v641 + 8) = v642;
      *v641 = 0x100000004LL;
      LogicOfferBundle::addOffer(v638, v641);
      v643 = ___Znwm(0x18u);
      String::String(v1937, "BarrelBot");
      *(v643 + 8) = LogicDataTables::getCharacterByName(v1937, 0);
      *v643 = 0x3200000008LL;
      *(v643 + 16) = 0;
      LogicOfferBundle::addOffer(v638, v643);
      String::~String(v1937);
      v644 = *(v11 + 12);
      if ( v644 != *(v11 + 8) )
        goto LABEL_623;
      v645 = 2 * v644 ? 2 * v644 : 5;
      if ( v644 >= v645 )
        goto LABEL_623;
      if ( v645 >> 61 )
        v646 = -1;
      else
        v646 = 8LL * v645;
      v647 = ___Znam(v646);
      v648 = *v11;
      v649 = (v644 - 1);
      v650 = v647;
      if ( v644 < 1 )
        goto LABEL_620;
      v651 = v649 + 1;
      if ( (v649 + 1) < 4 )
      {
        v652 = v644;
        v653 = v647;
        do
        {
LABEL_618:
          v662 = *v648++;
          --v652;
          *v653++ = v662;
        }
        while ( v652 > 0 );
        goto LABEL_619;
      }
      v654 = 8 * v649 + 8;
      if ( v647 < v648 + v654 )
      {
        v51 = v647 + v654 > v648;
        v652 = v644;
        v653 = v647;
        if ( v51 )
          goto LABEL_618;
      }
      v655 = v651 & 0x1FFFFFFFCLL;
      v656 = (v647 + 16);
      v652 = v644 - (v651 & 0xFFFFFFFC);
      v657 = &v648[v655];
      v653 = (v647 + v655 * 8);
      v658 = (v648 + 2);
      v659 = v651 & 0x1FFFFFFFCLL;
      do
      {
        v660 = *(v658 - 1);
        v661 = *v658;
        v659 -= 4;
        v658 += 2;
        *(v656 - 1) = v660;
        *v656 = v661;
        v656 += 2;
      }
      while ( v659 );
      v648 = v657;
      if ( v651 != (v651 & 0x1FFFFFFFCLL) )
        goto LABEL_618;
LABEL_619:
      v648 = *v11;
LABEL_620:
      if ( v648 )
      {
        ___ZdaPv(v648);
        v644 = *v20;
      }
      *v11 = v650;
      *(v11 + 8) = v645;
LABEL_623:
      v663 = *v11;
      *(v11 + 12) = v644 + 1;
      v663[v644] = v638;
      v664 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v664);
      *(v664 + 40) = 79;
      *(v664 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17572
                   + 7;
      *(v664 + 32) = 360000;
      String::String(v1936, "TntDudeFlamengo");
      v665 = LogicDataTables::getSkinByName(v1936, 0);
      String::~String(v1936);
      v666 = ___Znwm(0x18u);
      v667 = *(v665[21] + 88LL);
      *(v666 + 16) = LogicData::getInstanceID(v665);
      *v666 = 0x100000004LL;
      *(v666 + 8) = v667;
      LogicOfferBundle::addOffer(v664, v666);
      v668 = *(v11 + 12);
      if ( v668 != *(v11 + 8) )
        goto LABEL_644;
      v669 = 2 * v668 ? 2 * v668 : 5;
      if ( v668 >= v669 )
        goto LABEL_644;
      if ( v669 >> 61 )
        v670 = -1;
      else
        v670 = 8LL * v669;
      v671 = ___Znam(v670);
      v672 = *v11;
      v673 = (v668 - 1);
      v674 = v671;
      if ( v668 < 1 )
        goto LABEL_641;
      v675 = v673 + 1;
      if ( (v673 + 1) < 4 )
      {
        v676 = v668;
        v677 = v671;
        do
        {
LABEL_639:
          v686 = *v672++;
          --v676;
          *v677++ = v686;
        }
        while ( v676 > 0 );
        goto LABEL_640;
      }
      v678 = 8 * v673 + 8;
      if ( v671 < v672 + v678 )
      {
        v51 = v671 + v678 > v672;
        v676 = v668;
        v677 = v671;
        if ( v51 )
          goto LABEL_639;
      }
      v679 = v675 & 0x1FFFFFFFCLL;
      v680 = (v671 + 16);
      v676 = v668 - (v675 & 0xFFFFFFFC);
      v681 = &v672[v679];
      v677 = (v671 + v679 * 8);
      v682 = (v672 + 2);
      v683 = v675 & 0x1FFFFFFFCLL;
      do
      {
        v684 = *(v682 - 1);
        v685 = *v682;
        v683 -= 4;
        v682 += 2;
        *(v680 - 1) = v684;
        *v680 = v685;
        v680 += 2;
      }
      while ( v683 );
      v672 = v681;
      if ( v675 != (v675 & 0x1FFFFFFFCLL) )
        goto LABEL_639;
LABEL_640:
      v672 = *v11;
LABEL_641:
      if ( v672 )
      {
        ___ZdaPv(v672);
        v668 = *v20;
      }
      *v11 = v674;
      *(v11 + 8) = v669;
LABEL_644:
      v687 = *v11;
      *(v11 + 12) = v668 + 1;
      v687[v668] = v664;
      v688 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v688);
      *(v688 + 40) = 5;
      *(v688 + 24) = 0x300000193LL;
      *(v688 + 32) = 360000;
      String::String(v1935, "ArtilleryDudeSmuggler");
      v689 = LogicDataTables::getSkinByName(v1935, 0);
      String::~String(v1935);
      v690 = ___Znwm(0x18u);
      v691 = *(v689[21] + 88LL);
      *(v690 + 16) = LogicData::getInstanceID(v689);
      *v690 = 0x100000004LL;
      *(v690 + 8) = v691;
      LogicOfferBundle::addOffer(v688, v690);
      v692 = *(v11 + 12);
      if ( v692 != *(v11 + 8) )
        goto LABEL_665;
      v693 = 2 * v692 ? 2 * v692 : 5;
      if ( v692 >= v693 )
        goto LABEL_665;
      if ( v693 >> 61 )
        v694 = -1;
      else
        v694 = 8LL * v693;
      v695 = ___Znam(v694);
      v696 = *v11;
      v697 = (v692 - 1);
      v698 = v695;
      if ( v692 < 1 )
        goto LABEL_662;
      v699 = v697 + 1;
      if ( (v697 + 1) < 4 )
      {
        v700 = v692;
        v701 = v695;
        do
        {
LABEL_660:
          v710 = *v696++;
          --v700;
          *v701++ = v710;
        }
        while ( v700 > 0 );
        goto LABEL_661;
      }
      v702 = 8 * v697 + 8;
      if ( v695 < v696 + v702 )
      {
        v51 = v695 + v702 > v696;
        v700 = v692;
        v701 = v695;
        if ( v51 )
          goto LABEL_660;
      }
      v703 = v699 & 0x1FFFFFFFCLL;
      v704 = (v695 + 16);
      v700 = v692 - (v699 & 0xFFFFFFFC);
      v705 = &v696[v703];
      v701 = (v695 + v703 * 8);
      v706 = (v696 + 2);
      v707 = v699 & 0x1FFFFFFFCLL;
      do
      {
        v708 = *(v706 - 1);
        v709 = *v706;
        v707 -= 4;
        v706 += 2;
        *(v704 - 1) = v708;
        *v704 = v709;
        v704 += 2;
      }
      while ( v707 );
      v696 = v705;
      if ( v699 != (v699 & 0x1FFFFFFFCLL) )
        goto LABEL_660;
LABEL_661:
      v696 = *v11;
LABEL_662:
      if ( v696 )
      {
        ___ZdaPv(v696);
        v692 = *v20;
      }
      *v11 = v698;
      *(v11 + 8) = v693;
LABEL_665:
      v711 = *v11;
      *(v11 + 12) = v692 + 1;
      v711[v692] = v688;
      v712 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v712);
      *(v712 + 40) = 5;
      *(v712 + 24) = 0x3000002DFLL;
      *(v712 + 32) = 360000;
      String::String(v1934, "ArcadePiano");
      v713 = LogicDataTables::getSkinByName(v1934, 0);
      String::~String(v1934);
      v714 = ___Znwm(0x18u);
      v715 = *(v713[21] + 88LL);
      *(v714 + 16) = LogicData::getInstanceID(v713);
      *v714 = 0x100000004LL;
      *(v714 + 8) = v715;
      LogicOfferBundle::addOffer(v712, v714);
      v716 = *(v11 + 12);
      if ( v716 != *(v11 + 8) )
        goto LABEL_686;
      v717 = 2 * v716 ? 2 * v716 : 5;
      if ( v716 >= v717 )
        goto LABEL_686;
      if ( v717 >> 61 )
        v718 = -1;
      else
        v718 = 8LL * v717;
      v719 = ___Znam(v718);
      v720 = *v11;
      v721 = (v716 - 1);
      v722 = v719;
      if ( v716 < 1 )
        goto LABEL_683;
      v723 = v721 + 1;
      if ( (v721 + 1) < 4 )
      {
        v724 = v716;
        v725 = v719;
        do
        {
LABEL_681:
          v734 = *v720++;
          --v724;
          *v725++ = v734;
        }
        while ( v724 > 0 );
        goto LABEL_682;
      }
      v726 = 8 * v721 + 8;
      if ( v719 < v720 + v726 )
      {
        v51 = v719 + v726 > v720;
        v724 = v716;
        v725 = v719;
        if ( v51 )
          goto LABEL_681;
      }
      v727 = v723 & 0x1FFFFFFFCLL;
      v728 = (v719 + 16);
      v724 = v716 - (v723 & 0xFFFFFFFC);
      v729 = &v720[v727];
      v725 = (v719 + v727 * 8);
      v730 = (v720 + 2);
      v731 = v723 & 0x1FFFFFFFCLL;
      do
      {
        v732 = *(v730 - 1);
        v733 = *v730;
        v731 -= 4;
        v730 += 2;
        *(v728 - 1) = v732;
        *v728 = v733;
        v728 += 2;
      }
      while ( v731 );
      v720 = v729;
      if ( v723 != (v723 & 0x1FFFFFFFCLL) )
        goto LABEL_681;
LABEL_682:
      v720 = *v11;
LABEL_683:
      if ( v720 )
      {
        ___ZdaPv(v720);
        v716 = *v20;
      }
      *v11 = v722;
      *(v11 + 8) = v717;
LABEL_686:
      v735 = *v11;
      *(v11 + 12) = v716 + 1;
      v735[v716] = v712;
      v736 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v736);
      *(v736 + 40) = 15;
      *(v736 + 24) = 0x3000000C8LL;
      *(v736 + 32) = 1954800;
      v737 = ___Znwm(0x18u);
      *v737 = 0x20000000ELL;
      *(v737 + 8) = 0;
      *(v737 + 16) = 0;
      LogicOfferBundle::addOffer(v736, v737);
      v738 = *(v11 + 12);
      if ( v738 != *(v11 + 8) )
        goto LABEL_707;
      v739 = 2 * v738 ? 2 * v738 : 5;
      if ( v738 >= v739 )
        goto LABEL_707;
      if ( v739 >> 61 )
        v740 = -1;
      else
        v740 = 8LL * v739;
      v741 = ___Znam(v740);
      v742 = *v11;
      v743 = (v738 - 1);
      v744 = v741;
      if ( v738 < 1 )
        goto LABEL_704;
      v745 = v743 + 1;
      if ( (v743 + 1) < 4 )
      {
        v746 = v738;
        v747 = v741;
        do
        {
LABEL_702:
          v756 = *v742++;
          --v746;
          *v747++ = v756;
        }
        while ( v746 > 0 );
        goto LABEL_703;
      }
      v748 = 8 * v743 + 8;
      if ( v741 < v742 + v748 )
      {
        v51 = v741 + v748 > v742;
        v746 = v738;
        v747 = v741;
        if ( v51 )
          goto LABEL_702;
      }
      v749 = v745 & 0x1FFFFFFFCLL;
      v750 = (v741 + 16);
      v746 = v738 - (v745 & 0xFFFFFFFC);
      v751 = &v742[v749];
      v747 = (v741 + v749 * 8);
      v752 = (v742 + 2);
      v753 = v745 & 0x1FFFFFFFCLL;
      do
      {
        v754 = *(v752 - 1);
        v755 = *v752;
        v753 -= 4;
        v752 += 2;
        *(v750 - 1) = v754;
        *v750 = v755;
        v750 += 2;
      }
      while ( v753 );
      v742 = v751;
      if ( v745 != (v745 & 0x1FFFFFFFCLL) )
        goto LABEL_702;
LABEL_703:
      v742 = *v11;
LABEL_704:
      if ( v742 )
      {
        ___ZdaPv(v742);
        v738 = *v20;
      }
      *v11 = v744;
      *(v11 + 8) = v739;
LABEL_707:
      v757 = *v11;
      *(v11 + 12) = v738 + 1;
      v757[v738] = v736;
      v758 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v758);
      *(v758 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17578
                   + 3;
      *(v758 + 40) = 155;
      *(v758 + 32) = 360000;
      v759 = ___Znwm(0x18u);
      String::String(v1933, "BullDude");
      *(v759 + 8) = LogicDataTables::getCharacterByName(v1933, 0);
      *v759 = 0x100000008LL;
      *(v759 + 16) = 0;
      LogicOfferBundle::addOffer(v758, v759);
      String::~String(v1933);
      v760 = ___Znwm(0x18u);
      *v760 = 0x100000005LL;
      *(v760 + 8) = 0;
      *(v760 + 16) = 0;
      String::String(v1932, "Ninja");
      v761 = LogicDataTables::getCharacterByName(v1932, 0);
      v762 = LogicDataTables::getFirstItem(0, 4, v761);
      LogicGemOffer::setItem(v760, v762);
      String::~String(v1932);
      LogicOfferBundle::addOffer(v758, v760);
      v763 = ___Znwm(0x18u);
      *v763 = 0x100000005LL;
      *(v763 + 8) = 0;
      *(v763 + 16) = 0;
      String::String(v1931, "ShotgunGirl");
      v764 = LogicDataTables::getCharacterByName(v1931, 0);
      v765 = LogicDataTables::getFirstItem(0, 5, v764);
      LogicGemOffer::setItem(v763, v765);
      String::~String(v1931);
      LogicOfferBundle::addOffer(v758, v763);
      v766 = *(v11 + 12);
      if ( v766 != *(v11 + 8) )
        goto LABEL_728;
      v767 = 2 * v766 ? 2 * v766 : 5;
      if ( v766 >= v767 )
        goto LABEL_728;
      if ( v767 >> 61 )
        v768 = -1;
      else
        v768 = 8LL * v767;
      v769 = ___Znam(v768);
      v770 = *v11;
      v771 = (v766 - 1);
      v772 = v769;
      if ( v766 < 1 )
        goto LABEL_725;
      v773 = v771 + 1;
      if ( (v771 + 1) < 4 )
      {
        v774 = v766;
        v775 = v769;
        do
        {
LABEL_723:
          v784 = *v770++;
          --v774;
          *v775++ = v784;
        }
        while ( v774 > 0 );
        goto LABEL_724;
      }
      v776 = 8 * v771 + 8;
      if ( v769 < v770 + v776 )
      {
        v51 = v769 + v776 > v770;
        v774 = v766;
        v775 = v769;
        if ( v51 )
          goto LABEL_723;
      }
      v777 = v773 & 0x1FFFFFFFCLL;
      v778 = (v769 + 16);
      v774 = v766 - (v773 & 0xFFFFFFFC);
      v779 = &v770[v777];
      v775 = (v769 + v777 * 8);
      v780 = (v770 + 2);
      v781 = v773 & 0x1FFFFFFFCLL;
      do
      {
        v782 = *(v780 - 1);
        v783 = *v780;
        v781 -= 4;
        v780 += 2;
        *(v778 - 1) = v782;
        *v778 = v783;
        v778 += 2;
      }
      while ( v781 );
      v770 = v779;
      if ( v773 != (v773 & 0x1FFFFFFFCLL) )
        goto LABEL_723;
LABEL_724:
      v770 = *v11;
LABEL_725:
      if ( v770 )
      {
        ___ZdaPv(v770);
        v766 = *v20;
      }
      *v11 = v772;
      *(v11 + 8) = v767;
LABEL_728:
      v785 = *v11;
      *(v11 + 12) = v766 + 1;
      v785[v766] = v758;
      v786 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v786);
      *(v786 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17578
                   + 3;
      *(v786 + 40) = 155;
      *(v786 + 32) = 360000;
      v787 = ___Znwm(0x18u);
      *(v787 + 8) = 0;
      *(v787 + 16) = 0;
      *v787 = 0x9600000001LL;
      LogicOfferBundle::addOffer(v786, v787);
      v788 = ___Znwm(0x18u);
      *v788 = 0x100000005LL;
      *(v788 + 8) = 0;
      *(v788 + 16) = 0;
      String::String(v1930, "Crow");
      v789 = LogicDataTables::getCharacterByName(v1930, 0);
      v790 = LogicDataTables::getFirstItem(0, 4, v789);
      LogicGemOffer::setItem(v788, v790);
      String::~String(v1930);
      LogicOfferBundle::addOffer(v786, v788);
      v791 = *(v11 + 12);
      if ( v791 != *(v11 + 8) )
        goto LABEL_749;
      v792 = 2 * v791 ? 2 * v791 : 5;
      if ( v791 >= v792 )
        goto LABEL_749;
      if ( v792 >> 61 )
        v793 = -1;
      else
        v793 = 8LL * v792;
      v794 = ___Znam(v793);
      v795 = *v11;
      v796 = (v791 - 1);
      v797 = v794;
      if ( v791 < 1 )
        goto LABEL_746;
      v798 = v796 + 1;
      if ( (v796 + 1) < 4 )
      {
        v799 = v791;
        v800 = v794;
        do
        {
LABEL_744:
          v809 = *v795++;
          --v799;
          *v800++ = v809;
        }
        while ( v799 > 0 );
        goto LABEL_745;
      }
      v801 = 8 * v796 + 8;
      if ( v794 < v795 + v801 )
      {
        v51 = v794 + v801 > v795;
        v799 = v791;
        v800 = v794;
        if ( v51 )
          goto LABEL_744;
      }
      v802 = v798 & 0x1FFFFFFFCLL;
      v803 = (v794 + 16);
      v799 = v791 - (v798 & 0xFFFFFFFC);
      v804 = &v795[v802];
      v800 = (v794 + v802 * 8);
      v805 = (v795 + 2);
      v806 = v798 & 0x1FFFFFFFCLL;
      do
      {
        v807 = *(v805 - 1);
        v808 = *v805;
        v806 -= 4;
        v805 += 2;
        *(v803 - 1) = v807;
        *v803 = v808;
        v803 += 2;
      }
      while ( v806 );
      v795 = v804;
      if ( v798 != (v798 & 0x1FFFFFFFCLL) )
        goto LABEL_744;
LABEL_745:
      v795 = *v11;
LABEL_746:
      if ( v795 )
      {
        ___ZdaPv(v795);
        v791 = *v20;
      }
      *v11 = v797;
      *(v11 + 8) = v792;
LABEL_749:
      v810 = *v11;
      *(v11 + 12) = v791 + 1;
      v810[v791] = v786;
      v811 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v811);
      *(v811 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17578
                   + 3;
      *(v811 + 40) = 155;
      *(v811 + 32) = 554400;
      v812 = ___Znwm(0x18u);
      String::String(v1929, "Luchador");
      *(v812 + 8) = LogicDataTables::getCharacterByName(v1929, 0);
      *v812 = 0x100000003LL;
      *(v812 + 16) = 0;
      LogicOfferBundle::addOffer(v811, v812);
      String::~String(v1929);
      v813 = ___Znwm(0x18u);
      String::String(v1928, "BowDude");
      *(v813 + 8) = LogicDataTables::getCharacterByName(v1928, 0);
      *v813 = 0x100000008LL;
      *(v813 + 16) = 0;
      LogicOfferBundle::addOffer(v811, v813);
      String::~String(v1928);
      v814 = ___Znwm(0x18u);
      *(v814 + 8) = 0;
      *(v814 + 16) = 0;
      *v814 = 0x3E800000001LL;
      LogicOfferBundle::addOffer(v811, v814);
      v815 = *(v11 + 12);
      if ( v815 != *(v11 + 8) )
        goto LABEL_770;
      v816 = 2 * v815 ? 2 * v815 : 5;
      if ( v815 >= v816 )
        goto LABEL_770;
      if ( v816 >> 61 )
        v817 = -1;
      else
        v817 = 8LL * v816;
      v818 = ___Znam(v817);
      v819 = *v11;
      v820 = (v815 - 1);
      v821 = v818;
      if ( v815 < 1 )
        goto LABEL_767;
      v822 = v820 + 1;
      if ( (v820 + 1) < 4 )
      {
        v823 = v815;
        v824 = v818;
        do
        {
LABEL_765:
          v833 = *v819++;
          --v823;
          *v824++ = v833;
        }
        while ( v823 > 0 );
        goto LABEL_766;
      }
      v825 = 8 * v820 + 8;
      if ( v818 < v819 + v825 )
      {
        v51 = v818 + v825 > v819;
        v823 = v815;
        v824 = v818;
        if ( v51 )
          goto LABEL_765;
      }
      v826 = v822 & 0x1FFFFFFFCLL;
      v827 = (v818 + 16);
      v823 = v815 - (v822 & 0xFFFFFFFC);
      v828 = &v819[v826];
      v824 = (v818 + v826 * 8);
      v829 = (v819 + 2);
      v830 = v822 & 0x1FFFFFFFCLL;
      do
      {
        v831 = *(v829 - 1);
        v832 = *v829;
        v830 -= 4;
        v829 += 2;
        *(v827 - 1) = v831;
        *v827 = v832;
        v827 += 2;
      }
      while ( v830 );
      v819 = v828;
      if ( v822 != (v822 & 0x1FFFFFFFCLL) )
        goto LABEL_765;
LABEL_766:
      v819 = *v11;
LABEL_767:
      if ( v819 )
      {
        ___ZdaPv(v819);
        v815 = *v20;
      }
      *v11 = v821;
      *(v11 + 8) = v816;
LABEL_770:
      v834 = *v11;
      *(v11 + 12) = v815 + 1;
      v834[v815] = v811;
      v835 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v835);
      *(v835 + 40) = 40;
      *(v835 + 24) = 0x30000007BLL;
      *(v835 + 32) = 12345;
      Table = LogicDataTables::getTable(29);
      String::String(v1927, "WhirlwindRR");
      v837 = (*(*Table + 48LL))(Table, v1927, 0);
      LODWORD(Table) = LogicData::getInstanceID(v837);
      String::~String(v1927);
      v838 = ___Znwm(0x18u);
      String::String(v1926, "Whirlwind");
      *(v838 + 8) = LogicDataTables::getCharacterByName(v1926, 0);
      *v838 = 0x100000004LL;
      *(v838 + 16) = Table;
      LogicOfferBundle::addOffer(v835, v838);
      String::~String(v1926);
      v839 = *(v11 + 12);
      v1890 = v20;
      if ( v839 != *(v11 + 8) )
        goto LABEL_791;
      v840 = 2 * v839 ? 2 * v839 : 5;
      if ( v839 >= v840 )
        goto LABEL_791;
      if ( v840 >> 61 )
        v841 = -1;
      else
        v841 = 8LL * v840;
      v842 = ___Znam(v841);
      v843 = *v11;
      v844 = (v839 - 1);
      v845 = v842;
      if ( v839 < 1 )
        goto LABEL_788;
      v846 = v844 + 1;
      if ( (v844 + 1) < 4 )
      {
        v847 = v839;
        v848 = v842;
        do
        {
LABEL_786:
          v857 = *v843++;
          --v847;
          *v848++ = v857;
        }
        while ( v847 > 0 );
        goto LABEL_787;
      }
      v849 = 8 * v844 + 8;
      if ( v842 < v843 + v849 )
      {
        v51 = v842 + v849 > v843;
        v847 = v839;
        v848 = v842;
        if ( v51 )
          goto LABEL_786;
      }
      v850 = v846 & 0x1FFFFFFFCLL;
      v851 = (v842 + 16);
      v847 = v839 - (v846 & 0xFFFFFFFC);
      v852 = &v843[v850];
      v848 = (v842 + v850 * 8);
      v853 = (v843 + 2);
      v854 = v846 & 0x1FFFFFFFCLL;
      do
      {
        v855 = *(v853 - 1);
        v856 = *v853;
        v854 -= 4;
        v853 += 2;
        *(v851 - 1) = v855;
        *v851 = v856;
        v851 += 2;
      }
      while ( v854 );
      v843 = v852;
      if ( v846 != (v846 & 0x1FFFFFFFCLL) )
        goto LABEL_786;
LABEL_787:
      v843 = *v11;
LABEL_788:
      if ( v843 )
      {
        ___ZdaPv(v843);
        v839 = *v20;
      }
      *v11 = v845;
      *(v11 + 8) = v840;
LABEL_791:
      v858 = *v11;
      *(v11 + 12) = v839 + 1;
      v858[v839] = v835;
      v859 = LogicDataTables::getTable(16);
      v860 = (*(*v859 + 32LL))(v859);
      v861 = 0;
      v862 = 0;
      while ( 2 )
      {
        v864 = v860;
        v865 = __OFSUB__(v860--, 1);
        if ( v860 < 0 == v865 )
        {
          v866 = (*(*v859 + 40LL))(v859, v860);
          if ( !LogicCharacterData::isHero(v866) || LogicCharacterData::isDisabled(v866) )
          {
LABEL_795:
            if ( v861 == 2 )
              break;
            continue;
          }
          v867 = ___Znwm(0x68u);
          LogicOfferBundle::LogicOfferBundle(v867);
          *(v867 + 40) = 123;
          v868 = 3600 * v860;
          v869 = 10 * v860;
          *(v867 + 24) = (10 * v860);
          *(v867 + 32) = 3600 * v860;
          v870 = ___Znwm(0x18u);
          *v870 = 0x100000003LL;
          *(v870 + 8) = v866;
          *(v870 + 16) = 0;
          LogicOfferBundle::addOffer(v867, v870);
          v871 = *(v11 + 8);
          v872 = *(v11 + 12);
          if ( v872 != v871 )
          {
LABEL_821:
            v891 = *v1900;
            *(v1900 + 12) = v872 + 1;
            v891[v872] = v867;
            v11 = v1900;
            v892 = ___Znwm(0x68u);
            LogicOfferBundle::LogicOfferBundle(v892);
            v892[6] = v869;
            v892[7] = 0;
            v892[10] = 234;
            v892[8] = v868;
            v893 = ___Znwm(0x18u);
            *v893 = 0x100000003LL;
            *(v893 + 8) = v866;
            *(v893 + 16) = 0;
            LogicOfferBundle::addOffer(v892, v893);
            v894 = ___Znwm(0x18u);
            *(v894 + 8) = 0;
            *v894 = 1;
            *(v894 + 4) = 100 * v864;
            *(v894 + 16) = 0;
            LogicOfferBundle::addOffer(v892, v894);
            v895 = *(v1900 + 12);
            if ( v895 != *(v1900 + 8) )
              goto LABEL_843;
            if ( 2 * v895 )
              v896 = 2 * v895;
            else
              v896 = 5;
            if ( v895 >= v896 )
            {
              v11 = v1900;
              goto LABEL_843;
            }
            if ( v896 >> 61 )
              v897 = -1;
            else
              v897 = 8LL * v896;
            v1893 = v862;
            v898 = ___Znam(v897);
            v899 = (v895 - 1);
            v900 = v898;
            v901 = *v1900;
            if ( v895 < 1 )
            {
LABEL_840:
              if ( v901 )
              {
                ___ZdaPv(v901);
                v895 = *v1890;
              }
              *v1900 = v900;
              v862 = v1893;
              *(v1900 + 8) = v896;
              v11 = v1900;
LABEL_843:
              v914 = *v11;
              ++v861;
              *(v11 + 12) = v895 + 1;
              v914[v895] = v892;
              if ( !v862 || (v861 & 1) != 0 )
                goto LABEL_794;
              v915 = ___Znwm(0x68u);
              LogicOfferBundle::LogicOfferBundle(v915);
              v915[6] = v869;
              v915[7] = 0;
              v915[10] = 345;
              v915[8] = v868;
              v916 = ___Znwm(0x18u);
              *v916 = 0x100000003LL;
              *(v916 + 8) = v866;
              *(v916 + 16) = 0;
              LogicOfferBundle::addOffer(v915, v916);
              v917 = ___Znwm(0x18u);
              *v917 = 0x100000003LL;
              *(v917 + 8) = v862;
              *(v917 + 16) = 0;
              LogicOfferBundle::addOffer(v915, v917);
              v918 = *(v11 + 12);
              if ( v918 != *(v11 + 8) || (2 * v918 ? (v919 = 2 * v918) : (v919 = 5), v918 >= v919) )
              {
LABEL_793:
                v863 = *v11;
                *(v11 + 12) = v918 + 1;
                v863[v918] = v915;
LABEL_794:
                v862 = v866;
                goto LABEL_795;
              }
              if ( v919 >> 61 )
                v920 = -1;
              else
                v920 = 8LL * v919;
              v921 = ___Znam(v920);
              v922 = *v11;
              v923 = (v918 - 1);
              v924 = v921;
              if ( v918 < 1 )
              {
LABEL_863:
                if ( v922 )
                {
                  ___ZdaPv(v922);
                  v918 = *v1890;
                }
                *v11 = v924;
                *(v11 + 8) = v919;
                goto LABEL_793;
              }
              v925 = v923 + 1;
              if ( (v923 + 1) >= 4 )
              {
                v928 = v923;
                if ( v921 >= &v922[v928 + 1] || (v51 = v921 + v928 * 8 + 8 > v922, v926 = v918, v927 = v921, !v51) )
                {
                  v929 = v925 & 0x1FFFFFFFCLL;
                  v930 = (v921 + 16);
                  v926 = v918 - (v925 & 0xFFFFFFFC);
                  v931 = &v922[v929];
                  v927 = (v921 + v929 * 8);
                  v932 = (v922 + 2);
                  v933 = v925 & 0x1FFFFFFFCLL;
                  do
                  {
                    v934 = *(v932 - 1);
                    v935 = *v932;
                    v933 -= 4;
                    v932 += 2;
                    *(v930 - 1) = v934;
                    *v930 = v935;
                    v930 += 2;
                  }
                  while ( v933 );
                  v922 = v931;
                  if ( v925 == (v925 & 0x1FFFFFFFCLL) )
                    goto LABEL_862;
                }
              }
              else
              {
                v926 = v918;
                v927 = v921;
              }
              do
              {
                v936 = *v922++;
                --v926;
                *v927++ = v936;
              }
              while ( v926 > 0 );
LABEL_862:
              v922 = *v11;
              goto LABEL_863;
            }
            v902 = v899 + 1;
            if ( (v899 + 1) >= 4 )
            {
              v905 = v899;
              if ( v898 >= &v901[v905 + 1] || (v51 = v898 + v905 * 8 + 8 > v901, v903 = v895, v904 = v898, !v51) )
              {
                v906 = v902 & 0x1FFFFFFFCLL;
                v907 = (v898 + 16);
                v903 = v895 - (v902 & 0xFFFFFFFC);
                v908 = &v901[v906];
                v904 = (v898 + v906 * 8);
                v909 = (v901 + 2);
                v910 = v902 & 0x1FFFFFFFCLL;
                do
                {
                  v911 = *(v909 - 1);
                  v912 = *v909;
                  v910 -= 4;
                  v909 += 2;
                  *(v907 - 1) = v911;
                  *v907 = v912;
                  v907 += 2;
                }
                while ( v910 );
                v901 = v908;
                if ( v902 == (v902 & 0x1FFFFFFFCLL) )
                  goto LABEL_839;
              }
            }
            else
            {
              v903 = v895;
              v904 = v898;
            }
            do
            {
              v913 = *v901++;
              --v903;
              *v904++ = v913;
            }
            while ( v903 > 0 );
LABEL_839:
            v901 = *v1900;
            goto LABEL_840;
          }
          v1892 = v862;
          if ( 2 * v872 )
            v873 = 2 * v872;
          else
            v873 = 5;
          if ( v872 >= v873 )
          {
LABEL_820:
            v862 = v1892;
            goto LABEL_821;
          }
          if ( v873 >> 61 )
            v874 = -1;
          else
            v874 = 8LL * v873;
          v875 = ___Znam(v874);
          v876 = (v872 - 1);
          v877 = *v1900;
          if ( v872 < 1 )
          {
LABEL_817:
            if ( v877 )
            {
              v890 = v875;
              ___ZdaPv(v877);
              v875 = v890;
              v872 = *v1890;
            }
            *v1900 = v875;
            *(v1900 + 8) = v873;
            goto LABEL_820;
          }
          v878 = v876 + 1;
          if ( (v876 + 1) >= 4 )
          {
            v881 = v876;
            if ( v875 >= &v877[v881 + 1] || (v51 = v875 + v881 * 8 + 8 > v877, v879 = v872, v880 = v875, !v51) )
            {
              v882 = v878 & 0x1FFFFFFFCLL;
              v883 = (v875 + 16);
              v879 = v872 - (v878 & 0xFFFFFFFC);
              v884 = &v877[v882];
              v880 = (v875 + v882 * 8);
              v885 = (v877 + 2);
              v886 = v878 & 0x1FFFFFFFCLL;
              do
              {
                v887 = *(v885 - 1);
                v888 = *v885;
                v886 -= 4;
                v885 += 2;
                *(v883 - 1) = v887;
                *v883 = v888;
                v883 += 2;
              }
              while ( v886 );
              v877 = v884;
              if ( v878 == (v878 & 0x1FFFFFFFCLL) )
                goto LABEL_816;
            }
          }
          else
          {
            v879 = v872;
            v880 = v875;
          }
          do
          {
            v889 = *v877++;
            --v879;
            *v880++ = v889;
          }
          while ( v879 > 0 );
LABEL_816:
          v877 = *v1900;
          goto LABEL_817;
        }
        break;
      }
      v937 = LogicDataTables::getTable(29);
      v938 = (*(*v937 + 32LL))(v937);
      v939 = 0;
      v940 = 0;
      v941 = 0;
      v942 = v938 - 1;
      if ( v938 >= 1 )
      {
        while ( 1 )
        {
          v944 = (*(*v937 + 40LL))(v937, v942);
          v945 = *(v944 + 168);
          v946 = *(v945 + 88);
          if ( !v946 || (v943 = v944, !LogicCharacterData::isHero(*(v945 + 88))) || LogicCharacterData::isDisabled(v946) )
          {
            v943 = v940;
            goto LABEL_868;
          }
          v947 = ___Znwm(0x68u);
          LogicOfferBundle::LogicOfferBundle(v947);
          *(v947 + 40) = 123;
          *(v947 + 24) = (10 * v942);
          *(v947 + 32) = 3600 * v942;
          v948 = ___Znwm(0x18u);
          *(v948 + 16) = LogicData::getInstanceID(v943);
          *v948 = 0x100000004LL;
          *(v948 + 8) = v946;
          LogicOfferBundle::addOffer(v947, v948);
          v949 = *(v11 + 12);
          if ( v949 == *(v11 + 8) )
            break;
LABEL_895:
          v968 = *v11;
          ++v939;
          *(v11 + 12) = v949 + 1;
          v968[v949] = v947;
          if ( (v939 & 1) != 0 || !v941 )
            goto LABEL_920;
          v969 = ___Znwm(0x68u);
          LogicOfferBundle::LogicOfferBundle(v969);
          v969[10] = 345;
          v969[6] = 10 * v942;
          v969[7] = 0;
          v969[8] = 3600 * v942;
          v970 = ___Znwm(0x18u);
          *(v970 + 16) = LogicData::getInstanceID(v943);
          *v970 = 0x100000004LL;
          *(v970 + 8) = v946;
          LogicOfferBundle::addOffer(v969, v970);
          v971 = ___Znwm(0x18u);
          v972 = *(*(v941 + 168) + 88LL);
          *(v971 + 16) = LogicData::getInstanceID(v940);
          *v971 = 0x100000004LL;
          *(v971 + 8) = v972;
          LogicOfferBundle::addOffer(v969, v971);
          v973 = *(v11 + 12);
          if ( v973 == *(v11 + 8) )
          {
            v974 = 2 * v973 ? 2 * v973 : 5;
            if ( v973 < v974 )
            {
              if ( v974 >> 61 )
                v975 = -1;
              else
                v975 = 8LL * v974;
              v976 = ___Znam(v975);
              v977 = *v11;
              v978 = (v973 - 1);
              v979 = v976;
              if ( v973 < 1 )
              {
                v980 = v1890;
                if ( v977 )
                  goto LABEL_917;
              }
              else
              {
                v980 = v1890;
                v981 = v978 + 1;
                if ( (v978 + 1) < 4 )
                {
                  v982 = v973;
                  v983 = v976;
                  goto LABEL_915;
                }
                v984 = v978;
                if ( v976 < &v977[v984 + 1] )
                {
                  v51 = v976 + v984 * 8 + 8 > v977;
                  v982 = v973;
                  v983 = v976;
                  if ( v51 )
                    goto LABEL_1762;
                }
                v985 = v981 & 0x1FFFFFFFCLL;
                v986 = (v976 + 16);
                v982 = v973 - (v981 & 0xFFFFFFFC);
                v987 = &v977[v985];
                v983 = (v976 + v985 * 8);
                v988 = (v977 + 2);
                v989 = v981 & 0x1FFFFFFFCLL;
                do
                {
                  v990 = *(v988 - 1);
                  v991 = *v988;
                  v989 -= 4;
                  v988 += 2;
                  *(v986 - 1) = v990;
                  *v986 = v991;
                  v986 += 2;
                }
                while ( v989 );
                v977 = v987;
                if ( v981 != (v981 & 0x1FFFFFFFCLL) )
                {
LABEL_1762:
                  do
                  {
LABEL_915:
                    v992 = *v977++;
                    --v982;
                    *v983++ = v992;
                  }
                  while ( v982 > 0 );
                }
                v977 = *v11;
                if ( *v11 )
                {
LABEL_917:
                  ___ZdaPv(v977);
                  v973 = *v980;
                }
              }
              *v11 = v979;
              *(v11 + 8) = v974;
            }
          }
          v993 = *v11;
          *(v11 + 12) = v973 + 1;
          v993[v973] = v969;
LABEL_920:
          v941 = v943;
LABEL_868:
          v940 = v943;
          if ( v939 != 6 )
          {
            v865 = __OFSUB__(v942--, 1);
            if ( v942 < 0 == v865 )
              continue;
          }
          goto LABEL_982;
        }
        if ( 2 * v949 )
          v950 = 2 * v949;
        else
          v950 = 5;
        if ( v949 >= v950 )
        {
          v11 = v1900;
          goto LABEL_895;
        }
        if ( v950 >> 61 )
          v951 = -1;
        else
          v951 = 8LL * v950;
        v952 = ___Znam(v951);
        v953 = (v949 - 1);
        v954 = *v1900;
        if ( v949 < 1 )
        {
LABEL_892:
          if ( v954 )
          {
            v967 = v952;
            ___ZdaPv(v954);
            v952 = v967;
            v949 = *v1890;
          }
          *(v1900 + 8) = v950;
          v11 = v1900;
          *v1900 = v952;
          goto LABEL_895;
        }
        v955 = v953 + 1;
        if ( (v953 + 1) >= 4 )
        {
          v958 = v953;
          if ( v952 >= &v954[v958 + 1] || (v51 = v952 + v958 * 8 + 8 > v954, v956 = v949, v957 = v952, !v51) )
          {
            v959 = v955 & 0x1FFFFFFFCLL;
            v960 = (v952 + 16);
            v956 = v949 - (v955 & 0xFFFFFFFC);
            v961 = &v954[v959];
            v957 = (v952 + v959 * 8);
            v962 = (v954 + 2);
            v963 = v955 & 0x1FFFFFFFCLL;
            do
            {
              v964 = *(v962 - 1);
              v965 = *v962;
              v963 -= 4;
              v962 += 2;
              *(v960 - 1) = v964;
              *v960 = v965;
              v960 += 2;
            }
            while ( v963 );
            v954 = v961;
            if ( v955 == (v955 & 0x1FFFFFFFCLL) )
              goto LABEL_891;
          }
        }
        else
        {
          v956 = v949;
          v957 = v952;
        }
        do
        {
          v966 = *v954++;
          --v956;
          *v957++ = v966;
        }
        while ( v956 > 0 );
LABEL_891:
        v954 = *v1900;
        goto LABEL_892;
      }
LABEL_982:
      switch ( *(v1899 + 56) % 6 )
      {
        case 0:
          v1050 = ___Znwm(0x18u);
          *(v1050 + 8) = 0;
          *(v1050 + 16) = 0;
          *v1050 = 0x100000000LL;
          MiniOffer = LogicOfferBundle::createMiniOffer(0, 0, v1050);
          v1052 = *(v11 + 12);
          v1053 = MiniOffer;
          if ( v1052 != *(v11 + 8) )
            goto LABEL_1060;
          v1054 = 2 * v1052 ? 2 * v1052 : 5;
          if ( v1052 >= v1054 )
            goto LABEL_1060;
          if ( v1054 >> 61 )
            v1055 = -1;
          else
            v1055 = 8LL * v1054;
          v1056 = ___Znam(v1055);
          v1057 = *v11;
          v1058 = (v1052 - 1);
          v1059 = v1056;
          if ( v1052 < 1 )
            goto LABEL_1057;
          v1060 = v1058 + 1;
          if ( (v1058 + 1) < 4 )
          {
            v1061 = v1052;
            v1062 = v1056;
            do
            {
LABEL_1055:
              v1136 = *v1057++;
              --v1061;
              *v1062++ = v1136;
            }
            while ( v1061 > 0 );
            goto LABEL_1056;
          }
          v1128 = 8 * v1058 + 8;
          if ( v1056 < v1057 + v1128 )
          {
            v51 = v1056 + v1128 > v1057;
            v1061 = v1052;
            v1062 = v1056;
            if ( v51 )
              goto LABEL_1055;
          }
          v1129 = v1060 & 0x1FFFFFFFCLL;
          v1130 = (v1056 + 16);
          v1061 = v1052 - (v1060 & 0xFFFFFFFC);
          v1131 = &v1057[v1129];
          v1062 = (v1056 + v1129 * 8);
          v1132 = (v1057 + 2);
          v1133 = v1060 & 0x1FFFFFFFCLL;
          do
          {
            v1134 = *(v1132 - 1);
            v1135 = *v1132;
            v1133 -= 4;
            v1132 += 2;
            *(v1130 - 1) = v1134;
            *v1130 = v1135;
            v1130 += 2;
          }
          while ( v1133 );
          v1057 = v1131;
          if ( v1060 != (v1060 & 0x1FFFFFFFCLL) )
            goto LABEL_1055;
LABEL_1056:
          v1057 = *v11;
LABEL_1057:
          if ( v1057 )
          {
            ___ZdaPv(v1057);
            v1052 = *(v11 + 12);
          }
          *v11 = v1059;
          *(v11 + 8) = v1054;
LABEL_1060:
          v1137 = *v11;
          *(v11 + 12) = v1052 + 1;
          v1137[v1052] = v1053;
          v1138 = ___Znwm(0x18u);
          String::String(v1923, "Whirlwind");
          *(v1138 + 8) = LogicDataTables::getCharacterByName(v1923, 0);
          *v1138 = 0x1400000008LL;
          *(v1138 + 16) = 0;
          v1139 = LogicOfferBundle::createMiniOffer(10, 0, v1138);
          String::~String(v1923);
          *(v1139 + 80) = 79;
          v1140 = *(v11 + 12);
          if ( v1140 != *(v11 + 8) )
            goto LABEL_1560;
          v1141 = 2 * v1140 ? 2 * v1140 : 5;
          if ( v1140 >= v1141 )
            goto LABEL_1560;
          if ( v1141 >> 61 )
            v1142 = -1;
          else
            v1142 = 8LL * v1141;
          v1143 = ___Znam(v1142);
          v1144 = *v11;
          v1145 = (v1140 - 1);
          v1146 = v1143;
          if ( v1140 < 1 )
            goto LABEL_1557;
          v1147 = v1145 + 1;
          if ( (v1145 + 1) < 4 )
          {
            v1148 = v1140;
            v1149 = v1143;
            do
            {
LABEL_1181:
              v1275 = *v1144++;
              --v1148;
              *v1149++ = v1275;
            }
            while ( v1148 > 0 );
            goto LABEL_1556;
          }
          v1267 = 8 * v1145 + 8;
          if ( v1143 < v1144 + v1267 )
          {
            v51 = v1143 + v1267 > v1144;
            v1148 = v1140;
            v1149 = v1143;
            if ( v51 )
              goto LABEL_1181;
          }
          v1268 = v1147 & 0x1FFFFFFFCLL;
          v1269 = (v1143 + 16);
          v1148 = v1140 - (v1147 & 0xFFFFFFFC);
          v1270 = &v1144[v1268];
          v1149 = (v1143 + v1268 * 8);
          v1271 = (v1144 + 2);
          v1272 = v1147 & 0x1FFFFFFFCLL;
          do
          {
            v1273 = *(v1271 - 1);
            v1274 = *v1271;
            v1272 -= 4;
            v1271 += 2;
            *(v1269 - 1) = v1273;
            *v1269 = v1274;
            v1269 += 2;
          }
          while ( v1272 );
          v1144 = v1270;
          if ( v1147 != (v1147 & 0x1FFFFFFFCLL) )
            goto LABEL_1181;
          goto LABEL_1556;
        case 1:
          v1102 = ___Znwm(0x18u);
          String::String(v1922, "ShotgunGirl");
          *(v1102 + 8) = LogicDataTables::getCharacterByName(v1922, 0);
          *v1102 = 0xA00000008LL;
          *(v1102 + 16) = 0;
          v1103 = LogicOfferBundle::createMiniOffer(0, 0, v1102);
          v1104 = *(v11 + 12);
          v1105 = v1103;
          if ( v1104 != *(v11 + 8) )
            goto LABEL_1144;
          v1106 = 2 * v1104 ? 2 * v1104 : 5;
          if ( v1104 >= v1106 )
            goto LABEL_1144;
          if ( v1106 >> 61 )
            v1107 = -1;
          else
            v1107 = 8LL * v1106;
          v1108 = ___Znam(v1107);
          v1109 = *v11;
          v1110 = (v1104 - 1);
          v1111 = v1108;
          if ( v1104 < 1 )
            goto LABEL_1141;
          v1112 = v1110 + 1;
          if ( (v1110 + 1) < 4 )
          {
            v1113 = v1104;
            v1114 = v1108;
            do
            {
LABEL_1139:
              v1227 = *v1109++;
              --v1113;
              *v1114++ = v1227;
            }
            while ( v1113 > 0 );
            goto LABEL_1140;
          }
          v1219 = 8 * v1110 + 8;
          if ( v1108 < v1109 + v1219 )
          {
            v51 = v1108 + v1219 > v1109;
            v1113 = v1104;
            v1114 = v1108;
            if ( v51 )
              goto LABEL_1139;
          }
          v1220 = v1112 & 0x1FFFFFFFCLL;
          v1221 = (v1108 + 16);
          v1113 = v1104 - (v1112 & 0xFFFFFFFC);
          v1222 = &v1109[v1220];
          v1114 = (v1108 + v1220 * 8);
          v1223 = (v1109 + 2);
          v1224 = v1112 & 0x1FFFFFFFCLL;
          do
          {
            v1225 = *(v1223 - 1);
            v1226 = *v1223;
            v1224 -= 4;
            v1223 += 2;
            *(v1221 - 1) = v1225;
            *v1221 = v1226;
            v1221 += 2;
          }
          while ( v1224 );
          v1109 = v1222;
          if ( v1112 != (v1112 & 0x1FFFFFFFCLL) )
            goto LABEL_1139;
LABEL_1140:
          v1109 = *v11;
LABEL_1141:
          if ( v1109 )
          {
            ___ZdaPv(v1109);
            v1104 = *(v11 + 12);
          }
          *v11 = v1111;
          *(v11 + 8) = v1106;
LABEL_1144:
          v1228 = *v11;
          *(v11 + 12) = v1104 + 1;
          v1228[v1104] = v1105;
          String::~String(v1922);
          v1229 = ___Znwm(0x18u);
          *v1229 = 0x100000005LL;
          *(v1229 + 8) = 0;
          *(v1229 + 16) = 0;
          String::String(v1921, "Gunslinger");
          v1230 = LogicDataTables::getCharacterByName(v1921, 0);
          v1231 = LogicDataTables::getFirstItem(0, 4, v1230);
          LogicGemOffer::setItem(v1229, v1231);
          String::~String(v1921);
          v1232 = LogicOfferBundle::createMiniOffer(1, 2, v1229);
          v1233 = *(v11 + 12);
          v1234 = v1232;
          if ( v1233 != *(v11 + 8) )
            goto LABEL_1262;
          v1235 = 2 * v1233 ? 2 * v1233 : 5;
          if ( v1233 >= v1235 )
            goto LABEL_1262;
          if ( v1235 >> 61 )
            v1236 = -1;
          else
            v1236 = 8LL * v1235;
          v1237 = ___Znam(v1236);
          v1238 = *v11;
          v1239 = (v1233 - 1);
          v1240 = v1237;
          if ( v1233 < 1 )
            goto LABEL_1259;
          v1241 = v1239 + 1;
          if ( (v1239 + 1) < 4 )
          {
            v1242 = v1233;
            v1243 = v1237;
            do
            {
LABEL_1257:
              v1359 = *v1238++;
              --v1242;
              *v1243++ = v1359;
            }
            while ( v1242 > 0 );
            goto LABEL_1258;
          }
          v1351 = 8 * v1239 + 8;
          if ( v1237 < v1238 + v1351 )
          {
            v51 = v1237 + v1351 > v1238;
            v1242 = v1233;
            v1243 = v1237;
            if ( v51 )
              goto LABEL_1257;
          }
          v1352 = v1241 & 0x1FFFFFFFCLL;
          v1353 = (v1237 + 16);
          v1242 = v1233 - (v1241 & 0xFFFFFFFC);
          v1354 = &v1238[v1352];
          v1243 = (v1237 + v1352 * 8);
          v1355 = (v1238 + 2);
          v1356 = v1241 & 0x1FFFFFFFCLL;
          do
          {
            v1357 = *(v1355 - 1);
            v1358 = *v1355;
            v1356 -= 4;
            v1355 += 2;
            *(v1353 - 1) = v1357;
            *v1353 = v1358;
            v1353 += 2;
          }
          while ( v1356 );
          v1238 = v1354;
          if ( v1241 != (v1241 & 0x1FFFFFFFCLL) )
            goto LABEL_1257;
LABEL_1258:
          v1238 = *v11;
LABEL_1259:
          if ( v1238 )
          {
            ___ZdaPv(v1238);
            v1233 = *(v11 + 12);
          }
          *v11 = v1240;
          *(v11 + 8) = v1235;
LABEL_1262:
          v1360 = *v11;
          *(v11 + 12) = v1233 + 1;
          v1360[v1233] = v1234;
          v1361 = ___Znwm(0x18u);
          v1362 = *(v1899 + 56);
          *(v1361 + 8) = 0;
          v1363 = v1362 + 3;
          if ( v1362 >= 0 )
            v1363 = v1362;
          *v1361 = 0x100000002LL;
          *(v1361 + 16) = v1362 - (v1363 & 0xFFFFFFFC) + 1;
          v1364 = LogicOfferBundle::createMiniOffer(20, 0, v1361);
          v1140 = *(v11 + 12);
          v1139 = v1364;
          if ( v1140 != *(v11 + 8) )
            goto LABEL_1560;
          v1141 = 2 * v1140 ? 2 * v1140 : 5;
          if ( v1140 >= v1141 )
            goto LABEL_1560;
          if ( v1141 >> 61 )
            v1365 = -1;
          else
            v1365 = 8LL * v1141;
          v1366 = ___Znam(v1365);
          v1144 = *v11;
          v1367 = (v1140 - 1);
          v1146 = v1366;
          if ( v1140 < 1 )
            goto LABEL_1557;
          v1368 = v1367 + 1;
          if ( (v1367 + 1) < 4 )
          {
            v1369 = v1140;
            v1370 = v1366;
            do
            {
LABEL_1364:
              v1472 = *v1144++;
              --v1369;
              *v1370++ = v1472;
            }
            while ( v1369 > 0 );
            goto LABEL_1556;
          }
          v1464 = 8 * v1367 + 8;
          if ( v1366 < v1144 + v1464 )
          {
            v51 = v1366 + v1464 > v1144;
            v1369 = v1140;
            v1370 = v1366;
            if ( v51 )
              goto LABEL_1364;
          }
          v1465 = v1368 & 0x1FFFFFFFCLL;
          v1466 = (v1366 + 16);
          v1369 = v1140 - (v1368 & 0xFFFFFFFC);
          v1467 = &v1144[v1465];
          v1370 = (v1366 + v1465 * 8);
          v1468 = (v1144 + 2);
          v1469 = v1368 & 0x1FFFFFFFCLL;
          do
          {
            v1470 = *(v1468 - 1);
            v1471 = *v1468;
            v1469 -= 4;
            v1468 += 2;
            *(v1466 - 1) = v1470;
            *v1466 = v1471;
            v1466 += 2;
          }
          while ( v1469 );
          v1144 = v1467;
          if ( v1368 != (v1368 & 0x1FFFFFFFCLL) )
            goto LABEL_1364;
          goto LABEL_1556;
        case 2:
          v1076 = ___Znwm(0x18u);
          *(v1076 + 8) = 0;
          *(v1076 + 16) = 0;
          *v1076 = 0xA00000001LL;
          v1077 = LogicOfferBundle::createMiniOffer(0, 0, v1076);
          v1078 = *(v11 + 12);
          v1079 = v1077;
          if ( v1078 != *(v11 + 8) )
            goto LABEL_1102;
          v1080 = 2 * v1078 ? 2 * v1078 : 5;
          if ( v1078 >= v1080 )
            goto LABEL_1102;
          if ( v1080 >> 61 )
            v1081 = -1;
          else
            v1081 = 8LL * v1080;
          v1082 = ___Znam(v1081);
          v1083 = *v11;
          v1084 = (v1078 - 1);
          v1085 = v1082;
          if ( v1078 < 1 )
            goto LABEL_1099;
          v1086 = v1084 + 1;
          if ( (v1084 + 1) < 4 )
          {
            v1087 = v1078;
            v1088 = v1082;
            do
            {
LABEL_1097:
              v1181 = *v1083++;
              --v1087;
              *v1088++ = v1181;
            }
            while ( v1087 > 0 );
            goto LABEL_1098;
          }
          v1173 = 8 * v1084 + 8;
          if ( v1082 < v1083 + v1173 )
          {
            v51 = v1082 + v1173 > v1083;
            v1087 = v1078;
            v1088 = v1082;
            if ( v51 )
              goto LABEL_1097;
          }
          v1174 = v1086 & 0x1FFFFFFFCLL;
          v1175 = (v1082 + 16);
          v1087 = v1078 - (v1086 & 0xFFFFFFFC);
          v1176 = &v1083[v1174];
          v1088 = (v1082 + v1174 * 8);
          v1177 = (v1083 + 2);
          v1178 = v1086 & 0x1FFFFFFFCLL;
          do
          {
            v1179 = *(v1177 - 1);
            v1180 = *v1177;
            v1178 -= 4;
            v1177 += 2;
            *(v1175 - 1) = v1179;
            *v1175 = v1180;
            v1175 += 2;
          }
          while ( v1178 );
          v1083 = v1176;
          if ( v1086 != (v1086 & 0x1FFFFFFFCLL) )
            goto LABEL_1097;
LABEL_1098:
          v1083 = *v11;
LABEL_1099:
          if ( v1083 )
          {
            ___ZdaPv(v1083);
            v1078 = *(v11 + 12);
          }
          *v11 = v1085;
          *(v11 + 8) = v1080;
LABEL_1102:
          v1182 = *v11;
          *(v11 + 12) = v1078 + 1;
          v1182[v1078] = v1079;
          v1183 = ___Znwm(0x18u);
          *(v1183 + 8) = 0;
          *(v1183 + 16) = 0;
          *v1183 = 0x100000007LL;
          v1184 = LogicOfferBundle::createMiniOffer(1, 0, v1183);
          v1185 = *(v11 + 12);
          v1186 = v1184;
          if ( v1185 != *(v11 + 8) )
            goto LABEL_1216;
          v1187 = 2 * v1185 ? 2 * v1185 : 5;
          if ( v1185 >= v1187 )
            goto LABEL_1216;
          if ( v1187 >> 61 )
            v1188 = -1;
          else
            v1188 = 8LL * v1187;
          v1189 = ___Znam(v1188);
          v1190 = *v11;
          v1191 = (v1185 - 1);
          v1192 = v1189;
          if ( v1185 < 1 )
            goto LABEL_1213;
          v1193 = v1191 + 1;
          if ( (v1191 + 1) < 4 )
          {
            v1194 = v1185;
            v1195 = v1189;
            do
            {
LABEL_1211:
              v1309 = *v1190++;
              --v1194;
              *v1195++ = v1309;
            }
            while ( v1194 > 0 );
            goto LABEL_1212;
          }
          v1301 = 8 * v1191 + 8;
          if ( v1189 < v1190 + v1301 )
          {
            v51 = v1189 + v1301 > v1190;
            v1194 = v1185;
            v1195 = v1189;
            if ( v51 )
              goto LABEL_1211;
          }
          v1302 = v1193 & 0x1FFFFFFFCLL;
          v1303 = (v1189 + 16);
          v1194 = v1185 - (v1193 & 0xFFFFFFFC);
          v1304 = &v1190[v1302];
          v1195 = (v1189 + v1302 * 8);
          v1305 = (v1190 + 2);
          v1306 = v1193 & 0x1FFFFFFFCLL;
          do
          {
            v1307 = *(v1305 - 1);
            v1308 = *v1305;
            v1306 -= 4;
            v1305 += 2;
            *(v1303 - 1) = v1307;
            *v1303 = v1308;
            v1303 += 2;
          }
          while ( v1306 );
          v1190 = v1304;
          if ( v1193 != (v1193 & 0x1FFFFFFFCLL) )
            goto LABEL_1211;
LABEL_1212:
          v1190 = *v11;
LABEL_1213:
          if ( v1190 )
          {
            ___ZdaPv(v1190);
            v1185 = *(v11 + 12);
          }
          *v11 = v1192;
          *(v11 + 8) = v1187;
LABEL_1216:
          v1310 = *v11;
          *(v11 + 12) = v1185 + 1;
          v1310[v1185] = v1186;
          v1311 = ___Znwm(0x18u);
          v1312 = *(v1899 + 56);
          *(v1311 + 8) = 0;
          v1313 = v1312 + 3;
          if ( v1312 >= 0 )
            v1313 = v1312;
          *v1311 = 0x100000002LL;
          *(v1311 + 16) = v1312 - (v1313 & 0xFFFFFFFC) + 1;
          v1314 = LogicOfferBundle::createMiniOffer(20, 0, v1311);
          v1315 = *(v11 + 12);
          v1316 = v1314;
          if ( v1315 != *(v11 + 8) )
            goto LABEL_1327;
          v1317 = 2 * v1315 ? 2 * v1315 : 5;
          if ( v1315 >= v1317 )
            goto LABEL_1327;
          if ( v1317 >> 61 )
            v1318 = -1;
          else
            v1318 = 8LL * v1317;
          v1319 = ___Znam(v1318);
          v1320 = *v11;
          v1321 = (v1315 - 1);
          v1322 = v1319;
          if ( v1315 < 1 )
            goto LABEL_1324;
          v1323 = v1321 + 1;
          if ( (v1321 + 1) < 4 )
          {
            v1324 = v1315;
            v1325 = v1319;
            do
            {
LABEL_1322:
              v1427 = *v1320++;
              --v1324;
              *v1325++ = v1427;
            }
            while ( v1324 > 0 );
            goto LABEL_1323;
          }
          v1419 = 8 * v1321 + 8;
          if ( v1319 < v1320 + v1419 )
          {
            v51 = v1319 + v1419 > v1320;
            v1324 = v1315;
            v1325 = v1319;
            if ( v51 )
              goto LABEL_1322;
          }
          v1420 = v1323 & 0x1FFFFFFFCLL;
          v1421 = (v1319 + 16);
          v1324 = v1315 - (v1323 & 0xFFFFFFFC);
          v1422 = &v1320[v1420];
          v1325 = (v1319 + v1420 * 8);
          v1423 = (v1320 + 2);
          v1424 = v1323 & 0x1FFFFFFFCLL;
          do
          {
            v1425 = *(v1423 - 1);
            v1426 = *v1423;
            v1424 -= 4;
            v1423 += 2;
            *(v1421 - 1) = v1425;
            *v1421 = v1426;
            v1421 += 2;
          }
          while ( v1424 );
          v1320 = v1422;
          if ( v1323 != (v1323 & 0x1FFFFFFFCLL) )
            goto LABEL_1322;
LABEL_1323:
          v1320 = *v11;
LABEL_1324:
          if ( v1320 )
          {
            ___ZdaPv(v1320);
            v1315 = *(v11 + 12);
          }
          *v11 = v1322;
          *(v11 + 8) = v1317;
LABEL_1327:
          v1428 = *v11;
          *(v11 + 12) = v1315 + 1;
          v1428[v1315] = v1316;
          v1429 = ___Znwm(0x18u);
          *v1429 = 0x100000005LL;
          *(v1429 + 8) = 0;
          *(v1429 + 16) = 0;
          String::String(v1920, "ShotgunGirl");
          v1430 = LogicDataTables::getCharacterByName(v1920, 0);
          v1431 = LogicDataTables::getFirstItem(0, 4, v1430);
          LogicGemOffer::setItem(v1429, v1431);
          String::~String(v1920);
          v1432 = LogicOfferBundle::createMiniOffer(1, 0, v1429);
          v1140 = *(v11 + 12);
          v1139 = v1432;
          if ( v1140 != *(v11 + 8) )
            goto LABEL_1560;
          v1141 = 2 * v1140 ? 2 * v1140 : 5;
          if ( v1140 >= v1141 )
            goto LABEL_1560;
          if ( v1141 >> 61 )
            v1433 = -1;
          else
            v1433 = 8LL * v1141;
          v1434 = ___Znam(v1433);
          v1144 = *v11;
          v1435 = (v1140 - 1);
          v1146 = v1434;
          if ( v1140 < 1 )
            goto LABEL_1557;
          v1436 = v1435 + 1;
          if ( (v1435 + 1) < 4 )
          {
            v1437 = v1140;
            v1438 = v1434;
            do
            {
LABEL_1413:
              v1527 = *v1144++;
              --v1437;
              *v1438++ = v1527;
            }
            while ( v1437 > 0 );
            goto LABEL_1556;
          }
          v1519 = 8 * v1435 + 8;
          if ( v1434 < v1144 + v1519 )
          {
            v51 = v1434 + v1519 > v1144;
            v1437 = v1140;
            v1438 = v1434;
            if ( v51 )
              goto LABEL_1413;
          }
          v1520 = v1436 & 0x1FFFFFFFCLL;
          v1521 = (v1434 + 16);
          v1437 = v1140 - (v1436 & 0xFFFFFFFC);
          v1522 = &v1144[v1520];
          v1438 = (v1434 + v1520 * 8);
          v1523 = (v1144 + 2);
          v1524 = v1436 & 0x1FFFFFFFCLL;
          do
          {
            v1525 = *(v1523 - 1);
            v1526 = *v1523;
            v1524 -= 4;
            v1523 += 2;
            *(v1521 - 1) = v1525;
            *v1521 = v1526;
            v1521 += 2;
          }
          while ( v1524 );
          v1144 = v1522;
          if ( v1436 != (v1436 & 0x1FFFFFFFCLL) )
            goto LABEL_1413;
          goto LABEL_1556;
        case 3:
          v1089 = ___Znwm(0x18u);
          *(v1089 + 8) = 0;
          *(v1089 + 16) = 0;
          *v1089 = 0x300000007LL;
          v1090 = LogicOfferBundle::createMiniOffer(0, 0, v1089);
          v1091 = *(v11 + 12);
          v1092 = v1090;
          if ( v1091 != *(v11 + 8) )
            goto LABEL_1123;
          v1093 = 2 * v1091 ? 2 * v1091 : 5;
          if ( v1091 >= v1093 )
            goto LABEL_1123;
          if ( v1093 >> 61 )
            v1094 = -1;
          else
            v1094 = 8LL * v1093;
          v1095 = ___Znam(v1094);
          v1096 = *v11;
          v1097 = (v1091 - 1);
          v1098 = v1095;
          if ( v1091 < 1 )
            goto LABEL_1120;
          v1099 = v1097 + 1;
          if ( (v1097 + 1) < 4 )
          {
            v1100 = v1091;
            v1101 = v1095;
            do
            {
LABEL_1118:
              v1204 = *v1096++;
              --v1100;
              *v1101++ = v1204;
            }
            while ( v1100 > 0 );
            goto LABEL_1119;
          }
          v1196 = 8 * v1097 + 8;
          if ( v1095 < v1096 + v1196 )
          {
            v51 = v1095 + v1196 > v1096;
            v1100 = v1091;
            v1101 = v1095;
            if ( v51 )
              goto LABEL_1118;
          }
          v1197 = v1099 & 0x1FFFFFFFCLL;
          v1198 = (v1095 + 16);
          v1100 = v1091 - (v1099 & 0xFFFFFFFC);
          v1199 = &v1096[v1197];
          v1101 = (v1095 + v1197 * 8);
          v1200 = (v1096 + 2);
          v1201 = v1099 & 0x1FFFFFFFCLL;
          do
          {
            v1202 = *(v1200 - 1);
            v1203 = *v1200;
            v1201 -= 4;
            v1200 += 2;
            *(v1198 - 1) = v1202;
            *v1198 = v1203;
            v1198 += 2;
          }
          while ( v1201 );
          v1096 = v1199;
          if ( v1099 != (v1099 & 0x1FFFFFFFCLL) )
            goto LABEL_1118;
LABEL_1119:
          v1096 = *v11;
LABEL_1120:
          if ( v1096 )
          {
            ___ZdaPv(v1096);
            v1091 = *(v11 + 12);
          }
          *v11 = v1098;
          *(v11 + 8) = v1093;
LABEL_1123:
          v1205 = *v11;
          *(v11 + 12) = v1091 + 1;
          v1205[v1091] = v1092;
          v1206 = ___Znwm(0x18u);
          *(v1206 + 8) = 0;
          *(v1206 + 16) = 0;
          *v1206 = 0x3200000001LL;
          v1207 = LogicOfferBundle::createMiniOffer(1, 0, v1206);
          v1208 = *(v11 + 12);
          v1209 = v1207;
          if ( v1208 != *(v11 + 8) )
            goto LABEL_1239;
          v1210 = 2 * v1208 ? 2 * v1208 : 5;
          if ( v1208 >= v1210 )
            goto LABEL_1239;
          if ( v1210 >> 61 )
            v1211 = -1;
          else
            v1211 = 8LL * v1210;
          v1212 = ___Znam(v1211);
          v1213 = *v11;
          v1214 = (v1208 - 1);
          v1215 = v1212;
          if ( v1208 < 1 )
            goto LABEL_1236;
          v1216 = v1214 + 1;
          if ( (v1214 + 1) < 4 )
          {
            v1217 = v1208;
            v1218 = v1212;
            do
            {
LABEL_1234:
              v1334 = *v1213++;
              --v1217;
              *v1218++ = v1334;
            }
            while ( v1217 > 0 );
            goto LABEL_1235;
          }
          v1326 = 8 * v1214 + 8;
          if ( v1212 < v1213 + v1326 )
          {
            v51 = v1212 + v1326 > v1213;
            v1217 = v1208;
            v1218 = v1212;
            if ( v51 )
              goto LABEL_1234;
          }
          v1327 = v1216 & 0x1FFFFFFFCLL;
          v1328 = (v1212 + 16);
          v1217 = v1208 - (v1216 & 0xFFFFFFFC);
          v1329 = &v1213[v1327];
          v1218 = (v1212 + v1327 * 8);
          v1330 = (v1213 + 2);
          v1331 = v1216 & 0x1FFFFFFFCLL;
          do
          {
            v1332 = *(v1330 - 1);
            v1333 = *v1330;
            v1331 -= 4;
            v1330 += 2;
            *(v1328 - 1) = v1332;
            *v1328 = v1333;
            v1328 += 2;
          }
          while ( v1331 );
          v1213 = v1329;
          if ( v1216 != (v1216 & 0x1FFFFFFFCLL) )
            goto LABEL_1234;
LABEL_1235:
          v1213 = *v11;
LABEL_1236:
          if ( v1213 )
          {
            ___ZdaPv(v1213);
            v1208 = *(v11 + 12);
          }
          *v11 = v1215;
          *(v11 + 8) = v1210;
LABEL_1239:
          v1335 = *v11;
          *(v11 + 12) = v1208 + 1;
          v1335[v1208] = v1209;
          v1336 = ___Znwm(0x18u);
          v1337 = *(v1899 + 56);
          *(v1336 + 8) = 0;
          v1338 = v1337 + 3;
          if ( v1337 >= 0 )
            v1338 = v1337;
          *v1336 = 0x100000002LL;
          *(v1336 + 16) = v1337 - (v1338 & 0xFFFFFFFC) + 1;
          v1339 = LogicOfferBundle::createMiniOffer(20, 0, v1336);
          v1340 = *(v11 + 12);
          v1341 = v1339;
          if ( v1340 != *(v11 + 8) )
            goto LABEL_1348;
          v1342 = 2 * v1340 ? 2 * v1340 : 5;
          if ( v1340 >= v1342 )
            goto LABEL_1348;
          if ( v1342 >> 61 )
            v1343 = -1;
          else
            v1343 = 8LL * v1342;
          v1344 = ___Znam(v1343);
          v1345 = *v11;
          v1346 = (v1340 - 1);
          v1347 = v1344;
          if ( v1340 < 1 )
            goto LABEL_1345;
          v1348 = v1346 + 1;
          if ( (v1346 + 1) < 4 )
          {
            v1349 = v1340;
            v1350 = v1344;
            do
            {
LABEL_1343:
              v1447 = *v1345++;
              --v1349;
              *v1350++ = v1447;
            }
            while ( v1349 > 0 );
            goto LABEL_1344;
          }
          v1439 = 8 * v1346 + 8;
          if ( v1344 < v1345 + v1439 )
          {
            v51 = v1344 + v1439 > v1345;
            v1349 = v1340;
            v1350 = v1344;
            if ( v51 )
              goto LABEL_1343;
          }
          v1440 = v1348 & 0x1FFFFFFFCLL;
          v1441 = (v1344 + 16);
          v1349 = v1340 - (v1348 & 0xFFFFFFFC);
          v1442 = &v1345[v1440];
          v1350 = (v1344 + v1440 * 8);
          v1443 = (v1345 + 2);
          v1444 = v1348 & 0x1FFFFFFFCLL;
          do
          {
            v1445 = *(v1443 - 1);
            v1446 = *v1443;
            v1444 -= 4;
            v1443 += 2;
            *(v1441 - 1) = v1445;
            *v1441 = v1446;
            v1441 += 2;
          }
          while ( v1444 );
          v1345 = v1442;
          if ( v1348 != (v1348 & 0x1FFFFFFFCLL) )
            goto LABEL_1343;
LABEL_1344:
          v1345 = *v11;
LABEL_1345:
          if ( v1345 )
          {
            ___ZdaPv(v1345);
            v1340 = *(v11 + 12);
          }
          *v11 = v1347;
          *(v11 + 8) = v1342;
LABEL_1348:
          v1448 = *v11;
          *(v11 + 12) = v1340 + 1;
          v1448[v1340] = v1341;
          v1449 = ___Znwm(0x18u);
          *v1449 = 0x100000005LL;
          *(v1449 + 8) = 0;
          *(v1449 + 16) = 0;
          String::String(v1919, "ShotgunGirl");
          v1450 = LogicDataTables::getCharacterByName(v1919, 0);
          v1451 = LogicDataTables::getFirstItem(0, 4, v1450);
          LogicGemOffer::setItem(v1449, v1451);
          String::~String(v1919);
          v1452 = LogicOfferBundle::createMiniOffer(1, 0, v1449);
          v1453 = *(v11 + 12);
          v1454 = v1452;
          if ( v1453 != *(v11 + 8) )
            goto LABEL_1425;
          v1455 = 2 * v1453 ? 2 * v1453 : 5;
          if ( v1453 >= v1455 )
            goto LABEL_1425;
          if ( v1455 >> 61 )
            v1456 = -1;
          else
            v1456 = 8LL * v1455;
          v1457 = ___Znam(v1456);
          v1458 = *v11;
          v1459 = (v1453 - 1);
          v1460 = v1457;
          if ( v1453 < 1 )
            goto LABEL_1422;
          v1461 = v1459 + 1;
          if ( (v1459 + 1) < 4 )
          {
            v1462 = v1453;
            v1463 = v1457;
            do
            {
LABEL_1420:
              v1536 = *v1458++;
              --v1462;
              *v1463++ = v1536;
            }
            while ( v1462 > 0 );
            goto LABEL_1421;
          }
          v1528 = 8 * v1459 + 8;
          if ( v1457 < v1458 + v1528 )
          {
            v51 = v1457 + v1528 > v1458;
            v1462 = v1453;
            v1463 = v1457;
            if ( v51 )
              goto LABEL_1420;
          }
          v1529 = v1461 & 0x1FFFFFFFCLL;
          v1530 = (v1457 + 16);
          v1462 = v1453 - (v1461 & 0xFFFFFFFC);
          v1531 = &v1458[v1529];
          v1463 = (v1457 + v1529 * 8);
          v1532 = (v1458 + 2);
          v1533 = v1461 & 0x1FFFFFFFCLL;
          do
          {
            v1534 = *(v1532 - 1);
            v1535 = *v1532;
            v1533 -= 4;
            v1532 += 2;
            *(v1530 - 1) = v1534;
            *v1530 = v1535;
            v1530 += 2;
          }
          while ( v1533 );
          v1458 = v1531;
          if ( v1461 != (v1461 & 0x1FFFFFFFCLL) )
            goto LABEL_1420;
LABEL_1421:
          v1458 = *v11;
LABEL_1422:
          if ( v1458 )
          {
            ___ZdaPv(v1458);
            v1453 = *(v11 + 12);
          }
          *v11 = v1460;
          *(v11 + 8) = v1455;
LABEL_1425:
          v1537 = *v11;
          *(v11 + 12) = v1453 + 1;
          v1537[v1453] = v1454;
          v1538 = ___Znwm(0x18u);
          String::String(v1918, "Gunslinger");
          *(v1538 + 8) = LogicDataTables::getCharacterByName(v1918, 0);
          *v1538 = 0x1400000008LL;
          *(v1538 + 16) = 0;
          v1539 = LogicOfferBundle::createMiniOffer(100, 0, v1538);
          v1540 = *(v11 + 12);
          v1541 = v1539;
          if ( v1540 != *(v11 + 8) )
            goto LABEL_1490;
          v1542 = 2 * v1540 ? 2 * v1540 : 5;
          if ( v1540 >= v1542 )
            goto LABEL_1490;
          if ( v1542 >> 61 )
            v1543 = -1;
          else
            v1543 = 8LL * v1542;
          v1544 = ___Znam(v1543);
          v1545 = *v11;
          v1546 = (v1540 - 1);
          v1547 = v1544;
          if ( v1540 < 1 )
            goto LABEL_1487;
          v1548 = v1546 + 1;
          if ( (v1546 + 1) < 4 )
          {
            v1549 = v1540;
            v1550 = v1544;
            do
            {
LABEL_1485:
              v1605 = *v1545++;
              --v1549;
              *v1550++ = v1605;
            }
            while ( v1549 > 0 );
            goto LABEL_1486;
          }
          v1597 = 8 * v1546 + 8;
          if ( v1544 < v1545 + v1597 )
          {
            v51 = v1544 + v1597 > v1545;
            v1549 = v1540;
            v1550 = v1544;
            if ( v51 )
              goto LABEL_1485;
          }
          v1598 = v1548 & 0x1FFFFFFFCLL;
          v1599 = (v1544 + 16);
          v1549 = v1540 - (v1548 & 0xFFFFFFFC);
          v1600 = &v1545[v1598];
          v1550 = (v1544 + v1598 * 8);
          v1601 = (v1545 + 2);
          v1602 = v1548 & 0x1FFFFFFFCLL;
          do
          {
            v1603 = *(v1601 - 1);
            v1604 = *v1601;
            v1602 -= 4;
            v1601 += 2;
            *(v1599 - 1) = v1603;
            *v1599 = v1604;
            v1599 += 2;
          }
          while ( v1602 );
          v1545 = v1600;
          if ( v1548 != (v1548 & 0x1FFFFFFFCLL) )
            goto LABEL_1485;
LABEL_1486:
          v1545 = *v11;
LABEL_1487:
          if ( v1545 )
          {
            ___ZdaPv(v1545);
            v1540 = *(v11 + 12);
          }
          *v11 = v1547;
          *(v11 + 8) = v1542;
LABEL_1490:
          v1606 = *v11;
          v1607 = v1540 + 1;
          v1608 = v1918;
          goto LABEL_1525;
        case 4:
          v1063 = ___Znwm(0x18u);
          *(v1063 + 8) = 0;
          *(v1063 + 16) = 0;
          *v1063 = 0x1E00000009LL;
          v1064 = LogicOfferBundle::createMiniOffer(0, 0, v1063);
          v1065 = *(v11 + 12);
          v1066 = v1064;
          if ( v1065 != *(v11 + 8) )
            goto LABEL_1081;
          if ( 2 * v1065 )
            v1067 = 2 * v1065;
          else
            v1067 = 5;
          if ( v1065 >= v1067 )
          {
            v11 = v1900;
            goto LABEL_1081;
          }
          if ( v1067 >> 61 )
            v1068 = -1;
          else
            v1068 = 8LL * v1067;
          v1069 = ___Znam(v1068);
          v1070 = (v1065 - 1);
          v1071 = v1069;
          v1072 = *v1900;
          if ( v1065 < 1 )
            goto LABEL_1078;
          v1073 = v1070 + 1;
          if ( (v1070 + 1) < 4 )
          {
            v1074 = v1065;
            v1075 = v1069;
            do
            {
LABEL_1076:
              v1158 = *v1072++;
              --v1074;
              *v1075++ = v1158;
            }
            while ( v1074 > 0 );
            goto LABEL_1077;
          }
          v1150 = 8 * v1070 + 8;
          if ( v1069 < v1072 + v1150 )
          {
            v51 = v1069 + v1150 > v1072;
            v1074 = v1065;
            v1075 = v1069;
            if ( v51 )
              goto LABEL_1076;
          }
          v1151 = v1073 & 0x1FFFFFFFCLL;
          v1152 = (v1069 + 16);
          v1074 = v1065 - (v1073 & 0xFFFFFFFC);
          v1153 = &v1072[v1151];
          v1075 = (v1069 + v1151 * 8);
          v1154 = (v1072 + 2);
          v1155 = v1073 & 0x1FFFFFFFCLL;
          do
          {
            v1156 = *(v1154 - 1);
            v1157 = *v1154;
            v1155 -= 4;
            v1154 += 2;
            *(v1152 - 1) = v1156;
            *v1152 = v1157;
            v1152 += 2;
          }
          while ( v1155 );
          v1072 = v1153;
          if ( v1073 != (v1073 & 0x1FFFFFFFCLL) )
            goto LABEL_1076;
LABEL_1077:
          v1072 = *v1900;
LABEL_1078:
          if ( v1072 )
          {
            ___ZdaPv(v1072);
            v1065 = *(v1900 + 12);
          }
          *(v1900 + 8) = v1067;
          v11 = v1900;
          *v1900 = v1071;
LABEL_1081:
          v1159 = *v11;
          *(v11 + 12) = v1065 + 1;
          v1159[v1065] = v1066;
          v1160 = ___Znwm(0x18u);
          *(v1160 + 8) = 0;
          *(v1160 + 16) = 0;
          *v1160 = 0x10000000FLL;
          v1161 = LogicOfferBundle::createMiniOffer(1, 2, v1160);
          v1162 = *(v11 + 12);
          v1163 = v1161;
          if ( v1162 != *(v11 + 8) )
            goto LABEL_1193;
          v1164 = 2 * v1162 ? 2 * v1162 : 5;
          if ( v1162 >= v1164 )
            goto LABEL_1193;
          if ( v1164 >> 61 )
            v1165 = -1;
          else
            v1165 = 8LL * v1164;
          v1166 = ___Znam(v1165);
          v1167 = *v11;
          v1168 = (v1162 - 1);
          v1169 = v1166;
          if ( v1162 < 1 )
            goto LABEL_1190;
          v1170 = v1168 + 1;
          if ( (v1168 + 1) < 4 )
          {
            v1171 = v1162;
            v1172 = v1166;
            do
            {
LABEL_1188:
              v1284 = *v1167++;
              --v1171;
              *v1172++ = v1284;
            }
            while ( v1171 > 0 );
            goto LABEL_1189;
          }
          v1276 = 8 * v1168 + 8;
          if ( v1166 < v1167 + v1276 )
          {
            v51 = v1166 + v1276 > v1167;
            v1171 = v1162;
            v1172 = v1166;
            if ( v51 )
              goto LABEL_1188;
          }
          v1277 = v1170 & 0x1FFFFFFFCLL;
          v1278 = (v1166 + 16);
          v1171 = v1162 - (v1170 & 0xFFFFFFFC);
          v1279 = &v1167[v1277];
          v1172 = (v1166 + v1277 * 8);
          v1280 = (v1167 + 2);
          v1281 = v1170 & 0x1FFFFFFFCLL;
          do
          {
            v1282 = *(v1280 - 1);
            v1283 = *v1280;
            v1281 -= 4;
            v1280 += 2;
            *(v1278 - 1) = v1282;
            *v1278 = v1283;
            v1278 += 2;
          }
          while ( v1281 );
          v1167 = v1279;
          if ( v1170 != (v1170 & 0x1FFFFFFFCLL) )
            goto LABEL_1188;
LABEL_1189:
          v1167 = *v11;
LABEL_1190:
          if ( v1167 )
          {
            ___ZdaPv(v1167);
            v1162 = *(v11 + 12);
          }
          *v11 = v1169;
          *(v11 + 8) = v1164;
LABEL_1193:
          v1285 = *v11;
          *(v11 + 12) = v1162 + 1;
          v1285[v1162] = v1163;
          v1286 = ___Znwm(0x18u);
          v1287 = *(v1899 + 56);
          *(v1286 + 8) = 0;
          v1288 = v1287 + 3;
          if ( v1287 >= 0 )
            v1288 = v1287;
          *v1286 = 0x100000002LL;
          *(v1286 + 16) = v1287 - (v1288 & 0xFFFFFFFC) + 1;
          v1289 = LogicOfferBundle::createMiniOffer(20, 0, v1286);
          v1290 = *(v11 + 12);
          v1291 = v1289;
          if ( v1290 != *(v11 + 8) )
            goto LABEL_1306;
          v1292 = 2 * v1290 ? 2 * v1290 : 5;
          if ( v1290 >= v1292 )
            goto LABEL_1306;
          if ( v1292 >> 61 )
            v1293 = -1;
          else
            v1293 = 8LL * v1292;
          v1294 = ___Znam(v1293);
          v1295 = *v11;
          v1296 = (v1290 - 1);
          v1297 = v1294;
          if ( v1290 < 1 )
            goto LABEL_1303;
          v1298 = v1296 + 1;
          if ( (v1296 + 1) < 4 )
          {
            v1299 = v1290;
            v1300 = v1294;
            do
            {
LABEL_1301:
              v1402 = *v1295++;
              --v1299;
              *v1300++ = v1402;
            }
            while ( v1299 > 0 );
            goto LABEL_1302;
          }
          v1394 = 8 * v1296 + 8;
          if ( v1294 < v1295 + v1394 )
          {
            v51 = v1294 + v1394 > v1295;
            v1299 = v1290;
            v1300 = v1294;
            if ( v51 )
              goto LABEL_1301;
          }
          v1395 = v1298 & 0x1FFFFFFFCLL;
          v1396 = (v1294 + 16);
          v1299 = v1290 - (v1298 & 0xFFFFFFFC);
          v1397 = &v1295[v1395];
          v1300 = (v1294 + v1395 * 8);
          v1398 = (v1295 + 2);
          v1399 = v1298 & 0x1FFFFFFFCLL;
          do
          {
            v1400 = *(v1398 - 1);
            v1401 = *v1398;
            v1399 -= 4;
            v1398 += 2;
            *(v1396 - 1) = v1400;
            *v1396 = v1401;
            v1396 += 2;
          }
          while ( v1399 );
          v1295 = v1397;
          if ( v1298 != (v1298 & 0x1FFFFFFFCLL) )
            goto LABEL_1301;
LABEL_1302:
          v1295 = *v11;
LABEL_1303:
          if ( v1295 )
          {
            ___ZdaPv(v1295);
            v1290 = *(v11 + 12);
          }
          *v11 = v1297;
          *(v11 + 8) = v1292;
LABEL_1306:
          v1403 = *v11;
          *(v11 + 12) = v1290 + 1;
          v1403[v1290] = v1291;
          v1404 = ___Znwm(0x18u);
          *v1404 = 0x100000005LL;
          *(v1404 + 8) = 0;
          *(v1404 + 16) = 0;
          String::String(v1917, "Luchador");
          v1405 = LogicDataTables::getCharacterByName(v1917, 0);
          v1406 = LogicDataTables::getFirstItem(0, 4, v1405);
          LogicGemOffer::setItem(v1404, v1406);
          String::~String(v1917);
          v1407 = LogicOfferBundle::createMiniOffer(1, 0, v1404);
          v1408 = *(v11 + 12);
          v1409 = v1407;
          if ( v1408 != *(v11 + 8) )
            goto LABEL_1397;
          v1410 = 2 * v1408 ? 2 * v1408 : 5;
          if ( v1408 >= v1410 )
            goto LABEL_1397;
          if ( v1410 >> 61 )
            v1411 = -1;
          else
            v1411 = 8LL * v1410;
          v1412 = ___Znam(v1411);
          v1413 = *v11;
          v1414 = (v1408 - 1);
          v1415 = v1412;
          if ( v1408 < 1 )
            goto LABEL_1394;
          v1416 = v1414 + 1;
          if ( (v1414 + 1) < 4 )
          {
            v1417 = v1408;
            v1418 = v1412;
            do
            {
LABEL_1392:
              v1504 = *v1413++;
              --v1417;
              *v1418++ = v1504;
            }
            while ( v1417 > 0 );
            goto LABEL_1393;
          }
          v1496 = 8 * v1414 + 8;
          if ( v1412 < v1413 + v1496 )
          {
            v51 = v1412 + v1496 > v1413;
            v1417 = v1408;
            v1418 = v1412;
            if ( v51 )
              goto LABEL_1392;
          }
          v1497 = v1416 & 0x1FFFFFFFCLL;
          v1498 = (v1412 + 16);
          v1417 = v1408 - (v1416 & 0xFFFFFFFC);
          v1499 = &v1413[v1497];
          v1418 = (v1412 + v1497 * 8);
          v1500 = (v1413 + 2);
          v1501 = v1416 & 0x1FFFFFFFCLL;
          do
          {
            v1502 = *(v1500 - 1);
            v1503 = *v1500;
            v1501 -= 4;
            v1500 += 2;
            *(v1498 - 1) = v1502;
            *v1498 = v1503;
            v1498 += 2;
          }
          while ( v1501 );
          v1413 = v1499;
          if ( v1416 != (v1416 & 0x1FFFFFFFCLL) )
            goto LABEL_1392;
LABEL_1393:
          v1413 = *v11;
LABEL_1394:
          if ( v1413 )
          {
            ___ZdaPv(v1413);
            v1408 = *(v11 + 12);
          }
          *v11 = v1415;
          *(v11 + 8) = v1410;
LABEL_1397:
          v1505 = *v11;
          *(v11 + 12) = v1408 + 1;
          v1505[v1408] = v1409;
          v1506 = ___Znwm(0x18u);
          String::String(v1916, "Gunslinger");
          *(v1506 + 8) = LogicDataTables::getCharacterByName(v1916, 0);
          *v1506 = 0x1400000008LL;
          *(v1506 + 16) = 0;
          v1507 = LogicOfferBundle::createMiniOffer(100, 0, v1506);
          v1508 = *(v11 + 12);
          v1509 = v1507;
          if ( v1508 != *(v11 + 8) )
            goto LABEL_1469;
          v1510 = 2 * v1508 ? 2 * v1508 : 5;
          if ( v1508 >= v1510 )
            goto LABEL_1469;
          if ( v1510 >> 61 )
            v1511 = -1;
          else
            v1511 = 8LL * v1510;
          v1512 = ___Znam(v1511);
          v1513 = *v11;
          v1514 = (v1508 - 1);
          v1515 = v1512;
          if ( v1508 < 1 )
            goto LABEL_1466;
          v1516 = v1514 + 1;
          if ( (v1514 + 1) < 4 )
          {
            v1517 = v1508;
            v1518 = v1512;
            do
            {
LABEL_1464:
              v1584 = *v1513++;
              --v1517;
              *v1518++ = v1584;
            }
            while ( v1517 > 0 );
            goto LABEL_1465;
          }
          v1576 = 8 * v1514 + 8;
          if ( v1512 < v1513 + v1576 )
          {
            v51 = v1512 + v1576 > v1513;
            v1517 = v1508;
            v1518 = v1512;
            if ( v51 )
              goto LABEL_1464;
          }
          v1577 = v1516 & 0x1FFFFFFFCLL;
          v1578 = (v1512 + 16);
          v1517 = v1508 - (v1516 & 0xFFFFFFFC);
          v1579 = &v1513[v1577];
          v1518 = (v1512 + v1577 * 8);
          v1580 = (v1513 + 2);
          v1581 = v1516 & 0x1FFFFFFFCLL;
          do
          {
            v1582 = *(v1580 - 1);
            v1583 = *v1580;
            v1581 -= 4;
            v1580 += 2;
            *(v1578 - 1) = v1582;
            *v1578 = v1583;
            v1578 += 2;
          }
          while ( v1581 );
          v1513 = v1579;
          if ( v1516 != (v1516 & 0x1FFFFFFFCLL) )
            goto LABEL_1464;
LABEL_1465:
          v1513 = *v11;
LABEL_1466:
          if ( v1513 )
          {
            ___ZdaPv(v1513);
            v1508 = *(v11 + 12);
          }
          *v11 = v1515;
          *(v11 + 8) = v1510;
LABEL_1469:
          v1585 = *v11;
          *(v11 + 12) = v1508 + 1;
          v1585[v1508] = v1509;
          String::~String(v1916);
          v1586 = ___Znwm(0x18u);
          String::String(v1915, "BullDude");
          *(v1586 + 8) = LogicDataTables::getCharacterByName(v1915, 0);
          *v1586 = 0x1400000008LL;
          *(v1586 + 16) = 0;
          v1587 = LogicOfferBundle::createMiniOffer(100, 0, v1586);
          v1540 = *(v11 + 12);
          v1541 = v1587;
          if ( v1540 != *(v11 + 8) )
            goto LABEL_1524;
          v1588 = 2 * v1540 ? 2 * v1540 : 5;
          if ( v1540 >= v1588 )
            goto LABEL_1524;
          if ( v1588 >> 61 )
            v1589 = -1;
          else
            v1589 = 8LL * v1588;
          v1590 = ___Znam(v1589);
          v1591 = *v11;
          v1592 = (v1540 - 1);
          v1593 = v1590;
          if ( v1540 < 1 )
            goto LABEL_1521;
          v1594 = v1592 + 1;
          if ( (v1592 + 1) < 4 )
          {
            v1595 = v1540;
            v1596 = v1590;
            do
            {
LABEL_1519:
              v1642 = *v1591++;
              --v1595;
              *v1596++ = v1642;
            }
            while ( v1595 > 0 );
            goto LABEL_1520;
          }
          v1634 = 8 * v1592 + 8;
          if ( v1590 < v1591 + v1634 )
          {
            v51 = v1590 + v1634 > v1591;
            v1595 = v1540;
            v1596 = v1590;
            if ( v51 )
              goto LABEL_1519;
          }
          v1635 = v1594 & 0x1FFFFFFFCLL;
          v1636 = (v1590 + 16);
          v1595 = v1540 - (v1594 & 0xFFFFFFFC);
          v1637 = &v1591[v1635];
          v1596 = (v1590 + v1635 * 8);
          v1638 = (v1591 + 2);
          v1639 = v1594 & 0x1FFFFFFFCLL;
          do
          {
            v1640 = *(v1638 - 1);
            v1641 = *v1638;
            v1639 -= 4;
            v1638 += 2;
            *(v1636 - 1) = v1640;
            *v1636 = v1641;
            v1636 += 2;
          }
          while ( v1639 );
          v1591 = v1637;
          if ( v1594 != (v1594 & 0x1FFFFFFFCLL) )
            goto LABEL_1519;
LABEL_1520:
          v1591 = *v11;
LABEL_1521:
          if ( v1591 )
          {
            ___ZdaPv(v1591);
            v1540 = *(v11 + 12);
          }
          *v11 = v1593;
          *(v11 + 8) = v1588;
LABEL_1524:
          v1606 = *v11;
          v1607 = v1540 + 1;
          v1608 = v1915;
LABEL_1525:
          *(v11 + 12) = v1607;
          v1606[v1540] = v1541;
          String::~String(v1608);
          v1643 = *(v1899 + 24);
          if ( !v1643 )
            goto LABEL_1565;
          goto LABEL_1562;
        case 5:
          v1115 = ___Znwm(0x18u);
          *(v1115 + 8) = 0;
          *(v1115 + 16) = 0;
          *v1115 = 0x1E00000009LL;
          v1116 = LogicOfferBundle::createMiniOffer(0, 0, v1115);
          v1117 = *(v11 + 12);
          v1118 = v1116;
          if ( v1117 != *(v11 + 8) )
            goto LABEL_1165;
          v1119 = 2 * v1117 ? 2 * v1117 : 5;
          if ( v1117 >= v1119 )
            goto LABEL_1165;
          if ( v1119 >> 61 )
            v1120 = -1;
          else
            v1120 = 8LL * v1119;
          v1121 = ___Znam(v1120);
          v1122 = *v11;
          v1123 = (v1117 - 1);
          v1124 = v1121;
          if ( v1117 < 1 )
            goto LABEL_1162;
          v1125 = v1123 + 1;
          if ( (v1123 + 1) < 4 )
          {
            v1126 = v1117;
            v1127 = v1121;
            do
            {
LABEL_1160:
              v1252 = *v1122++;
              --v1126;
              *v1127++ = v1252;
            }
            while ( v1126 > 0 );
            goto LABEL_1161;
          }
          v1244 = 8 * v1123 + 8;
          if ( v1121 < v1122 + v1244 )
          {
            v51 = v1121 + v1244 > v1122;
            v1126 = v1117;
            v1127 = v1121;
            if ( v51 )
              goto LABEL_1160;
          }
          v1245 = v1125 & 0x1FFFFFFFCLL;
          v1246 = (v1121 + 16);
          v1126 = v1117 - (v1125 & 0xFFFFFFFC);
          v1247 = &v1122[v1245];
          v1127 = (v1121 + v1245 * 8);
          v1248 = (v1122 + 2);
          v1249 = v1125 & 0x1FFFFFFFCLL;
          do
          {
            v1250 = *(v1248 - 1);
            v1251 = *v1248;
            v1249 -= 4;
            v1248 += 2;
            *(v1246 - 1) = v1250;
            *v1246 = v1251;
            v1246 += 2;
          }
          while ( v1249 );
          v1122 = v1247;
          if ( v1125 != (v1125 & 0x1FFFFFFFCLL) )
            goto LABEL_1160;
LABEL_1161:
          v1122 = *v11;
LABEL_1162:
          if ( v1122 )
          {
            ___ZdaPv(v1122);
            v1117 = *(v11 + 12);
          }
          *v11 = v1124;
          *(v11 + 8) = v1119;
LABEL_1165:
          v1253 = *v11;
          *(v11 + 12) = v1117 + 1;
          v1253[v1117] = v1118;
          v1254 = ___Znwm(0x18u);
          *(v1254 + 8) = 0;
          *(v1254 + 16) = 0;
          *v1254 = 0x50000000BLL;
          v1255 = LogicOfferBundle::createMiniOffer(0, 0, v1254);
          v1256 = *(v11 + 12);
          v1257 = v1255;
          if ( v1256 != *(v11 + 8) )
            goto LABEL_1285;
          v1258 = 2 * v1256 ? 2 * v1256 : 5;
          if ( v1256 >= v1258 )
            goto LABEL_1285;
          if ( v1258 >> 61 )
            v1259 = -1;
          else
            v1259 = 8LL * v1258;
          v1260 = ___Znam(v1259);
          v1261 = *v11;
          v1262 = (v1256 - 1);
          v1263 = v1260;
          if ( v1256 < 1 )
            goto LABEL_1282;
          v1264 = v1262 + 1;
          if ( (v1262 + 1) < 4 )
          {
            v1265 = v1256;
            v1266 = v1260;
            do
            {
LABEL_1280:
              v1379 = *v1261++;
              --v1265;
              *v1266++ = v1379;
            }
            while ( v1265 > 0 );
            goto LABEL_1281;
          }
          v1371 = 8 * v1262 + 8;
          if ( v1260 < v1261 + v1371 )
          {
            v51 = v1260 + v1371 > v1261;
            v1265 = v1256;
            v1266 = v1260;
            if ( v51 )
              goto LABEL_1280;
          }
          v1372 = v1264 & 0x1FFFFFFFCLL;
          v1373 = (v1260 + 16);
          v1265 = v1256 - (v1264 & 0xFFFFFFFC);
          v1374 = &v1261[v1372];
          v1266 = (v1260 + v1372 * 8);
          v1375 = (v1261 + 2);
          v1376 = v1264 & 0x1FFFFFFFCLL;
          do
          {
            v1377 = *(v1375 - 1);
            v1378 = *v1375;
            v1376 -= 4;
            v1375 += 2;
            *(v1373 - 1) = v1377;
            *v1373 = v1378;
            v1373 += 2;
          }
          while ( v1376 );
          v1261 = v1374;
          if ( v1264 != (v1264 & 0x1FFFFFFFCLL) )
            goto LABEL_1280;
LABEL_1281:
          v1261 = *v11;
LABEL_1282:
          if ( v1261 )
          {
            ___ZdaPv(v1261);
            v1256 = *(v11 + 12);
          }
          *v11 = v1263;
          *(v11 + 8) = v1258;
LABEL_1285:
          v1380 = *v11;
          *(v11 + 12) = v1256 + 1;
          v1380[v1256] = v1257;
          v1381 = ___Znwm(0x18u);
          *(v1381 + 8) = 0;
          *(v1381 + 16) = 0;
          *v1381 = 0x10000000FLL;
          v1382 = LogicOfferBundle::createMiniOffer(1, 2, v1381);
          v1383 = *(v11 + 12);
          v1384 = v1382;
          if ( v1383 != *(v11 + 8) )
            goto LABEL_1376;
          v1385 = 2 * v1383 ? 2 * v1383 : 5;
          if ( v1383 >= v1385 )
            goto LABEL_1376;
          if ( v1385 >> 61 )
            v1386 = -1;
          else
            v1386 = 8LL * v1385;
          v1387 = ___Znam(v1386);
          v1388 = *v11;
          v1389 = (v1383 - 1);
          v1390 = v1387;
          if ( v1383 < 1 )
            goto LABEL_1373;
          v1391 = v1389 + 1;
          if ( (v1389 + 1) < 4 )
          {
            v1392 = v1383;
            v1393 = v1387;
            do
            {
LABEL_1371:
              v1481 = *v1388++;
              --v1392;
              *v1393++ = v1481;
            }
            while ( v1392 > 0 );
            goto LABEL_1372;
          }
          v1473 = 8 * v1389 + 8;
          if ( v1387 < v1388 + v1473 )
          {
            v51 = v1387 + v1473 > v1388;
            v1392 = v1383;
            v1393 = v1387;
            if ( v51 )
              goto LABEL_1371;
          }
          v1474 = v1391 & 0x1FFFFFFFCLL;
          v1475 = (v1387 + 16);
          v1392 = v1383 - (v1391 & 0xFFFFFFFC);
          v1476 = &v1388[v1474];
          v1393 = (v1387 + v1474 * 8);
          v1477 = (v1388 + 2);
          v1478 = v1391 & 0x1FFFFFFFCLL;
          do
          {
            v1479 = *(v1477 - 1);
            v1480 = *v1477;
            v1478 -= 4;
            v1477 += 2;
            *(v1475 - 1) = v1479;
            *v1475 = v1480;
            v1475 += 2;
          }
          while ( v1478 );
          v1388 = v1476;
          if ( v1391 != (v1391 & 0x1FFFFFFFCLL) )
            goto LABEL_1371;
LABEL_1372:
          v1388 = *v11;
LABEL_1373:
          if ( v1388 )
          {
            ___ZdaPv(v1388);
            v1383 = *(v11 + 12);
          }
          *v11 = v1390;
          *(v11 + 8) = v1385;
LABEL_1376:
          v1482 = *v11;
          *(v11 + 12) = v1383 + 1;
          v1482[v1383] = v1384;
          v1483 = ___Znwm(0x18u);
          *(v1483 + 8) = 0;
          *(v1483 + 16) = 0;
          *v1483 = 0x100000011LL;
          v1484 = LogicOfferBundle::createMiniOffer(1, 2, v1483);
          v1485 = *(v11 + 12);
          v1486 = v1484;
          if ( v1485 != *(v11 + 8) )
            goto LABEL_1446;
          v1487 = 2 * v1485 ? 2 * v1485 : 5;
          if ( v1485 >= v1487 )
            goto LABEL_1446;
          if ( v1487 >> 61 )
            v1488 = -1;
          else
            v1488 = 8LL * v1487;
          v1489 = ___Znam(v1488);
          v1490 = *v11;
          v1491 = (v1485 - 1);
          v1492 = v1489;
          if ( v1485 < 1 )
            goto LABEL_1443;
          v1493 = v1491 + 1;
          if ( (v1491 + 1) < 4 )
          {
            v1494 = v1485;
            v1495 = v1489;
            do
            {
LABEL_1441:
              v1559 = *v1490++;
              --v1494;
              *v1495++ = v1559;
            }
            while ( v1494 > 0 );
            goto LABEL_1442;
          }
          v1551 = 8 * v1491 + 8;
          if ( v1489 < v1490 + v1551 )
          {
            v51 = v1489 + v1551 > v1490;
            v1494 = v1485;
            v1495 = v1489;
            if ( v51 )
              goto LABEL_1441;
          }
          v1552 = v1493 & 0x1FFFFFFFCLL;
          v1553 = (v1489 + 16);
          v1494 = v1485 - (v1493 & 0xFFFFFFFC);
          v1554 = &v1490[v1552];
          v1495 = (v1489 + v1552 * 8);
          v1555 = (v1490 + 2);
          v1556 = v1493 & 0x1FFFFFFFCLL;
          do
          {
            v1557 = *(v1555 - 1);
            v1558 = *v1555;
            v1556 -= 4;
            v1555 += 2;
            *(v1553 - 1) = v1557;
            *v1553 = v1558;
            v1553 += 2;
          }
          while ( v1556 );
          v1490 = v1554;
          if ( v1493 != (v1493 & 0x1FFFFFFFCLL) )
            goto LABEL_1441;
LABEL_1442:
          v1490 = *v11;
LABEL_1443:
          if ( v1490 )
          {
            ___ZdaPv(v1490);
            v1485 = *(v11 + 12);
          }
          *v11 = v1492;
          *(v11 + 8) = v1487;
LABEL_1446:
          v1560 = *v11;
          *(v11 + 12) = v1485 + 1;
          v1560[v1485] = v1486;
          v1561 = ___Znwm(0x18u);
          v1562 = *(v1899 + 56);
          v1563 = v1562 + 3;
          if ( v1562 >= 0 )
            v1563 = *(v1899 + 56);
          *v1561 = 0x100000006LL;
          *(v1561 + 8) = 0;
          *(v1561 + 16) = v1562 - (v1563 & 0xFFFFFFFC) + 1;
          v1564 = LogicOfferBundle::createMiniOffer(20, 0, v1561);
          v1565 = *(v11 + 12);
          v1566 = v1564;
          if ( v1565 != *(v11 + 8) )
            goto LABEL_1501;
          v1567 = 2 * v1565 ? 2 * v1565 : 5;
          if ( v1565 >= v1567 )
            goto LABEL_1501;
          if ( v1567 >> 61 )
            v1568 = -1;
          else
            v1568 = 8LL * v1567;
          v1569 = ___Znam(v1568);
          v1570 = *v11;
          v1571 = (v1565 - 1);
          v1572 = v1569;
          if ( v1565 < 1 )
            goto LABEL_1498;
          v1573 = v1571 + 1;
          if ( (v1571 + 1) < 4 )
          {
            v1574 = v1565;
            v1575 = v1569;
            do
            {
LABEL_1496:
              v1617 = *v1570++;
              --v1574;
              *v1575++ = v1617;
            }
            while ( v1574 > 0 );
            goto LABEL_1497;
          }
          v1609 = 8 * v1571 + 8;
          if ( v1569 < v1570 + v1609 )
          {
            v51 = v1569 + v1609 > v1570;
            v1574 = v1565;
            v1575 = v1569;
            if ( v51 )
              goto LABEL_1496;
          }
          v1610 = v1573 & 0x1FFFFFFFCLL;
          v1611 = (v1569 + 16);
          v1574 = v1565 - (v1573 & 0xFFFFFFFC);
          v1612 = &v1570[v1610];
          v1575 = (v1569 + v1610 * 8);
          v1613 = (v1570 + 2);
          v1614 = v1573 & 0x1FFFFFFFCLL;
          do
          {
            v1615 = *(v1613 - 1);
            v1616 = *v1613;
            v1614 -= 4;
            v1613 += 2;
            *(v1611 - 1) = v1615;
            *v1611 = v1616;
            v1611 += 2;
          }
          while ( v1614 );
          v1570 = v1612;
          if ( v1573 != (v1573 & 0x1FFFFFFFCLL) )
            goto LABEL_1496;
LABEL_1497:
          v1570 = *v11;
LABEL_1498:
          if ( v1570 )
          {
            ___ZdaPv(v1570);
            v1565 = *(v11 + 12);
          }
          *v11 = v1572;
          *(v11 + 8) = v1567;
LABEL_1501:
          v1618 = *v11;
          *(v11 + 12) = v1565 + 1;
          v1618[v1565] = v1566;
          v1619 = ___Znwm(0x18u);
          v1620 = *(v1899 + 56);
          v1621 = v1620 + 3;
          if ( v1620 >= 0 )
            v1621 = *(v1899 + 56);
          *v1619 = 0x10000000ALL;
          *(v1619 + 8) = 0;
          *(v1619 + 16) = v1620 - (v1621 & 0xFFFFFFFC) + 1;
          v1622 = LogicOfferBundle::createMiniOffer(20, 0, v1619);
          v1623 = *(v11 + 12);
          v1624 = v1622;
          if ( v1623 != *(v11 + 8) )
            goto LABEL_1537;
          v1625 = 2 * v1623 ? 2 * v1623 : 5;
          if ( v1623 >= v1625 )
            goto LABEL_1537;
          if ( v1625 >> 61 )
            v1626 = -1;
          else
            v1626 = 8LL * v1625;
          v1627 = ___Znam(v1626);
          v1628 = *v11;
          v1629 = (v1623 - 1);
          v1630 = v1627;
          if ( v1623 < 1 )
            goto LABEL_1534;
          v1631 = v1629 + 1;
          if ( (v1629 + 1) < 4 )
          {
            v1632 = v1623;
            v1633 = v1627;
            do
            {
LABEL_1532:
              v1652 = *v1628++;
              --v1632;
              *v1633++ = v1652;
            }
            while ( v1632 > 0 );
            goto LABEL_1533;
          }
          v1644 = 8 * v1629 + 8;
          if ( v1627 < v1628 + v1644 )
          {
            v51 = v1627 + v1644 > v1628;
            v1632 = v1623;
            v1633 = v1627;
            if ( v51 )
              goto LABEL_1532;
          }
          v1645 = v1631 & 0x1FFFFFFFCLL;
          v1646 = (v1627 + 16);
          v1632 = v1623 - (v1631 & 0xFFFFFFFC);
          v1647 = &v1628[v1645];
          v1633 = (v1627 + v1645 * 8);
          v1648 = (v1628 + 2);
          v1649 = v1631 & 0x1FFFFFFFCLL;
          do
          {
            v1650 = *(v1648 - 1);
            v1651 = *v1648;
            v1649 -= 4;
            v1648 += 2;
            *(v1646 - 1) = v1650;
            *v1646 = v1651;
            v1646 += 2;
          }
          while ( v1649 );
          v1628 = v1647;
          if ( v1631 != (v1631 & 0x1FFFFFFFCLL) )
            goto LABEL_1532;
LABEL_1533:
          v1628 = *v11;
LABEL_1534:
          if ( v1628 )
          {
            ___ZdaPv(v1628);
            v1623 = *(v11 + 12);
          }
          *v11 = v1630;
          *(v11 + 8) = v1625;
LABEL_1537:
          v1653 = *v11;
          *(v11 + 12) = v1623 + 1;
          v1653[v1623] = v1624;
          v1654 = ___Znwm(0x18u);
          v1655 = *(v1899 + 56);
          v1656 = v1655 + 3;
          if ( v1655 >= 0 )
            v1656 = *(v1899 + 56);
          *v1654 = 0x10000000ELL;
          *(v1654 + 8) = 0;
          *(v1654 + 16) = v1655 - (v1656 & 0xFFFFFFFC) + 1;
          v1657 = LogicOfferBundle::createMiniOffer(20, 0, v1654);
          v1140 = *(v11 + 12);
          v1139 = v1657;
          if ( v1140 != *(v11 + 8) )
            goto LABEL_1560;
          v1141 = 2 * v1140 ? 2 * v1140 : 5;
          if ( v1140 >= v1141 )
            goto LABEL_1560;
          if ( v1141 >> 61 )
            v1658 = -1;
          else
            v1658 = 8LL * v1141;
          v1659 = ___Znam(v1658);
          v1144 = *v11;
          v1660 = (v1140 - 1);
          v1146 = v1659;
          if ( v1140 < 1 )
            goto LABEL_1557;
          v1661 = v1660 + 1;
          if ( (v1660 + 1) < 4 )
          {
            v1662 = v1140;
            v1663 = v1659;
            do
            {
LABEL_1555:
              v1672 = *v1144++;
              --v1662;
              *v1663++ = v1672;
            }
            while ( v1662 > 0 );
            goto LABEL_1556;
          }
          v1664 = 8 * v1660 + 8;
          if ( v1659 < v1144 + v1664 )
          {
            v51 = v1659 + v1664 > v1144;
            v1662 = v1140;
            v1663 = v1659;
            if ( v51 )
              goto LABEL_1555;
          }
          v1665 = v1661 & 0x1FFFFFFFCLL;
          v1666 = (v1659 + 16);
          v1662 = v1140 - (v1661 & 0xFFFFFFFC);
          v1667 = &v1144[v1665];
          v1663 = (v1659 + v1665 * 8);
          v1668 = (v1144 + 2);
          v1669 = v1661 & 0x1FFFFFFFCLL;
          do
          {
            v1670 = *(v1668 - 1);
            v1671 = *v1668;
            v1669 -= 4;
            v1668 += 2;
            *(v1666 - 1) = v1670;
            *v1666 = v1671;
            v1666 += 2;
          }
          while ( v1669 );
          v1144 = v1667;
          if ( v1661 != (v1661 & 0x1FFFFFFFCLL) )
            goto LABEL_1555;
LABEL_1556:
          v1144 = *v11;
LABEL_1557:
          if ( v1144 )
          {
            ___ZdaPv(v1144);
            v1140 = *(v11 + 12);
          }
          *v11 = v1146;
          *(v11 + 8) = v1141;
LABEL_1560:
          v1673 = *v11;
          *(v11 + 12) = v1140 + 1;
          v1673[v1140] = v1139;
LABEL_1561:
          v1643 = *(v1899 + 24);
          if ( v1643 )
          {
LABEL_1562:
            LogicDailyData::destruct(v1643);
            v1674 = *(v1899 + 24);
            if ( v1674 )
            {
              LogicDailyData::~LogicDailyData(*(v1899 + 24));
              ___ZdlPv(v1674);
            }
            *(v1899 + 24) = 0;
          }
LABEL_1565:
          v1675 = ___Znwm(0x1A0u);
          DefaultPlayerThumbnail = LogicDataTables::getDefaultPlayerThumbnail();
          String::String(v1914, "ShotgunGirl");
          v1677 = LogicDataTables::getCharacterByName(v1914, 0);
          v1678 = ___Znwm(0x10u);
          String::String(v1678, "US");
          DefaultNameColor = LogicDataTables::getDefaultNameColor();
          v1680 = ___Znwm(0x10u);
          String::String(v1680, "Rlight");
          LogicDailyData::LogicDailyData(
            v1675,
            0,
            43200,
            560,
            580,
            570,
            999999,
            1212,
            DefaultPlayerThumbnail,
            0,
            560,
            0,
            0,
            1,
            100,
            0,
            0,
            216000,
            v1896,
            v1895,
            1,
            0,
            0,
            0,
            v11,
            v1894,
            50,
            600,
            1000,
            0,
            v1677,
            v1678,
            DefaultNameColor,
            v1680,
            0);
          *(v1899 + 24) = v1675;
          String::~String(v1914);
          v1681 = ___Znwm(0x18u);
          *v1681 = 0x1C80000007BLL;
          v1682 = ___Znam(20);
          v1681[1] = v1682;
          v1681[2] = 0x500000005LL;
          *v1682 = xmmword_B99970;
          *(v1682 + 16) = 1170;
          LogicDailyData::setForcedDrops(*(v1899 + 24), v1681);
          NewSeasonData = BrawlPassSeasonData::createNewSeasonData(6);
          *(NewSeasonData + 24) = 0;
          LogicDailyData::addBrawlPassSeasonData(*(v1899 + 24), NewSeasonData);
          v1684 = ___Znwm(0x10u);
          LogicQuests::LogicQuests(v1684);
          String::String(v1913, "BullDude");
          DummyQuest = BattleEndMessage::createDummyQuest(1, 100, 2, 1, 3, v1913, -1);
          v1686 = *(v1684 + 12);
          v1687 = DummyQuest;
          if ( v1686 != *(v1684 + 8) )
            goto LABEL_1586;
          v1688 = 2 * v1686 ? 2 * v1686 : 5;
          if ( v1686 >= v1688 )
            goto LABEL_1586;
          if ( v1688 >> 61 )
            v1689 = -1;
          else
            v1689 = 8LL * v1688;
          v1690 = ___Znam(v1689);
          v1691 = *v1684;
          v1692 = (v1686 - 1);
          v1693 = v1690;
          if ( v1686 < 1 )
            goto LABEL_1583;
          v1694 = v1692 + 1;
          if ( (v1692 + 1) < 4 )
          {
            v1695 = v1686;
            v1696 = v1690;
            do
            {
LABEL_1581:
              v1705 = *v1691++;
              --v1695;
              *v1696++ = v1705;
            }
            while ( v1695 > 0 );
            goto LABEL_1582;
          }
          v1697 = 8 * v1692 + 8;
          if ( v1690 < v1691 + v1697 )
          {
            v51 = v1690 + v1697 > v1691;
            v1695 = v1686;
            v1696 = v1690;
            if ( v51 )
              goto LABEL_1581;
          }
          v1698 = v1694 & 0x1FFFFFFFCLL;
          v1699 = (v1690 + 16);
          v1695 = v1686 - (v1694 & 0xFFFFFFFC);
          v1700 = &v1691[v1698];
          v1696 = (v1690 + v1698 * 8);
          v1701 = (v1691 + 2);
          v1702 = v1694 & 0x1FFFFFFFCLL;
          do
          {
            v1703 = *(v1701 - 1);
            v1704 = *v1701;
            v1702 -= 4;
            v1701 += 2;
            *(v1699 - 1) = v1703;
            *v1699 = v1704;
            v1699 += 2;
          }
          while ( v1702 );
          v1691 = v1700;
          if ( v1694 != (v1694 & 0x1FFFFFFFCLL) )
            goto LABEL_1581;
LABEL_1582:
          v1691 = *v1684;
LABEL_1583:
          if ( v1691 )
          {
            ___ZdaPv(v1691);
            v1686 = *(v1684 + 12);
          }
          *v1684 = v1693;
          *(v1684 + 8) = v1688;
LABEL_1586:
          v1706 = *v1684;
          *(v1684 + 12) = v1686 + 1;
          v1706[v1686] = v1687;
          String::~String(v1913);
          String::String(v1912, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11926);
          v1707 = BattleEndMessage::createDummyQuest(3, 1000, 2000, 7560, 10000, v1912, 11);
          v1708 = *(v1684 + 12);
          v1709 = v1707;
          if ( v1708 != *(v1684 + 8) )
            goto LABEL_1607;
          v1710 = 2 * v1708 ? 2 * v1708 : 5;
          if ( v1708 >= v1710 )
            goto LABEL_1607;
          if ( v1710 >> 61 )
            v1711 = -1;
          else
            v1711 = 8LL * v1710;
          v1712 = ___Znam(v1711);
          v1713 = *v1684;
          v1714 = (v1708 - 1);
          v1715 = v1712;
          if ( v1708 < 1 )
            goto LABEL_1604;
          v1716 = v1714 + 1;
          if ( (v1714 + 1) < 4 )
          {
            v1717 = v1708;
            v1718 = v1712;
            do
            {
LABEL_1602:
              v1727 = *v1713++;
              --v1717;
              *v1718++ = v1727;
            }
            while ( v1717 > 0 );
            goto LABEL_1603;
          }
          v1719 = 8 * v1714 + 8;
          if ( v1712 < v1713 + v1719 )
          {
            v51 = v1712 + v1719 > v1713;
            v1717 = v1708;
            v1718 = v1712;
            if ( v51 )
              goto LABEL_1602;
          }
          v1720 = v1716 & 0x1FFFFFFFCLL;
          v1721 = (v1712 + 16);
          v1717 = v1708 - (v1716 & 0xFFFFFFFC);
          v1722 = &v1713[v1720];
          v1718 = (v1712 + v1720 * 8);
          v1723 = (v1713 + 2);
          v1724 = v1716 & 0x1FFFFFFFCLL;
          do
          {
            v1725 = *(v1723 - 1);
            v1726 = *v1723;
            v1724 -= 4;
            v1723 += 2;
            *(v1721 - 1) = v1725;
            *v1721 = v1726;
            v1721 += 2;
          }
          while ( v1724 );
          v1713 = v1722;
          if ( v1716 != (v1716 & 0x1FFFFFFFCLL) )
            goto LABEL_1602;
LABEL_1603:
          v1713 = *v1684;
LABEL_1604:
          if ( v1713 )
          {
            ___ZdaPv(v1713);
            v1708 = *(v1684 + 12);
          }
          *v1684 = v1715;
          *(v1684 + 8) = v1710;
LABEL_1607:
          v1728 = *v1684;
          *(v1684 + 12) = v1708 + 1;
          v1728[v1708] = v1709;
          String::~String(v1912);
          String::String(v1911, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11926);
          v1729 = BattleEndMessage::createDummyQuest(3, 1000, 2000, 7560, 10000, v1911, 3);
          v1730 = *(v1684 + 12);
          v1731 = v1729;
          if ( v1730 != *(v1684 + 8) )
            goto LABEL_1628;
          v1732 = 2 * v1730 ? 2 * v1730 : 5;
          if ( v1730 >= v1732 )
            goto LABEL_1628;
          if ( v1732 >> 61 )
            v1733 = -1;
          else
            v1733 = 8LL * v1732;
          v1734 = ___Znam(v1733);
          v1735 = *v1684;
          v1736 = (v1730 - 1);
          v1737 = v1734;
          if ( v1730 < 1 )
            goto LABEL_1625;
          v1738 = v1736 + 1;
          if ( (v1736 + 1) < 4 )
          {
            v1739 = v1730;
            v1740 = v1734;
            do
            {
LABEL_1623:
              v1749 = *v1735++;
              --v1739;
              *v1740++ = v1749;
            }
            while ( v1739 > 0 );
            goto LABEL_1624;
          }
          v1741 = 8 * v1736 + 8;
          if ( v1734 < v1735 + v1741 )
          {
            v51 = v1734 + v1741 > v1735;
            v1739 = v1730;
            v1740 = v1734;
            if ( v51 )
              goto LABEL_1623;
          }
          v1742 = v1738 & 0x1FFFFFFFCLL;
          v1743 = (v1734 + 16);
          v1739 = v1730 - (v1738 & 0xFFFFFFFC);
          v1744 = &v1735[v1742];
          v1740 = (v1734 + v1742 * 8);
          v1745 = (v1735 + 2);
          v1746 = v1738 & 0x1FFFFFFFCLL;
          do
          {
            v1747 = *(v1745 - 1);
            v1748 = *v1745;
            v1746 -= 4;
            v1745 += 2;
            *(v1743 - 1) = v1747;
            *v1743 = v1748;
            v1743 += 2;
          }
          while ( v1746 );
          v1735 = v1744;
          if ( v1738 != (v1738 & 0x1FFFFFFFCLL) )
            goto LABEL_1623;
LABEL_1624:
          v1735 = *v1684;
LABEL_1625:
          if ( v1735 )
          {
            ___ZdaPv(v1735);
            v1730 = *(v1684 + 12);
          }
          *v1684 = v1737;
          *(v1684 + 8) = v1732;
LABEL_1628:
          v1750 = *v1684;
          *(v1684 + 12) = v1730 + 1;
          v1750[v1730] = v1731;
          String::~String(v1911);
          String::String(v1910, "BullDude");
          v1751 = BattleEndMessage::createDummyQuest(2, 500, 6, 1, 10, v1910, -1);
          v1752 = *(v1684 + 12);
          v1753 = v1751;
          if ( v1752 != *(v1684 + 8) )
            goto LABEL_1649;
          v1754 = 2 * v1752 ? 2 * v1752 : 5;
          if ( v1752 >= v1754 )
            goto LABEL_1649;
          if ( v1754 >> 61 )
            v1755 = -1;
          else
            v1755 = 8LL * v1754;
          v1756 = ___Znam(v1755);
          v1757 = *v1684;
          v1758 = (v1752 - 1);
          v1759 = v1756;
          if ( v1752 < 1 )
            goto LABEL_1646;
          v1760 = v1758 + 1;
          if ( (v1758 + 1) < 4 )
          {
            v1761 = v1752;
            v1762 = v1756;
            do
            {
LABEL_1644:
              v1771 = *v1757++;
              --v1761;
              *v1762++ = v1771;
            }
            while ( v1761 > 0 );
            goto LABEL_1645;
          }
          v1763 = 8 * v1758 + 8;
          if ( v1756 < v1757 + v1763 )
          {
            v51 = v1756 + v1763 > v1757;
            v1761 = v1752;
            v1762 = v1756;
            if ( v51 )
              goto LABEL_1644;
          }
          v1764 = v1760 & 0x1FFFFFFFCLL;
          v1765 = (v1756 + 16);
          v1761 = v1752 - (v1760 & 0xFFFFFFFC);
          v1766 = &v1757[v1764];
          v1762 = (v1756 + v1764 * 8);
          v1767 = (v1757 + 2);
          v1768 = v1760 & 0x1FFFFFFFCLL;
          do
          {
            v1769 = *(v1767 - 1);
            v1770 = *v1767;
            v1768 -= 4;
            v1767 += 2;
            *(v1765 - 1) = v1769;
            *v1765 = v1770;
            v1765 += 2;
          }
          while ( v1768 );
          v1757 = v1766;
          if ( v1760 != (v1760 & 0x1FFFFFFFCLL) )
            goto LABEL_1644;
LABEL_1645:
          v1757 = *v1684;
LABEL_1646:
          if ( v1757 )
          {
            ___ZdaPv(v1757);
            v1752 = *(v1684 + 12);
          }
          *v1684 = v1759;
          *(v1684 + 8) = v1754;
LABEL_1649:
          v1772 = *v1684;
          *(v1684 + 12) = v1752 + 1;
          v1772[v1752] = v1753;
          String::~String(v1910);
          String::String(v1909, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11926);
          v1773 = BattleEndMessage::createDummyQuest(5, 500, 2, 1, 3, v1909, -1);
          v1774 = *(v1684 + 12);
          v1775 = v1773;
          if ( v1774 != *(v1684 + 8) )
            goto LABEL_1670;
          v1776 = 2 * v1774 ? 2 * v1774 : 5;
          if ( v1774 >= v1776 )
            goto LABEL_1670;
          if ( v1776 >> 61 )
            v1777 = -1;
          else
            v1777 = 8LL * v1776;
          v1778 = ___Znam(v1777);
          v1779 = *v1684;
          v1780 = (v1774 - 1);
          v1781 = v1778;
          if ( v1774 < 1 )
            goto LABEL_1667;
          v1782 = v1780 + 1;
          if ( (v1780 + 1) < 4 )
          {
            v1783 = v1774;
            v1784 = v1778;
            do
            {
LABEL_1665:
              v1793 = *v1779++;
              --v1783;
              *v1784++ = v1793;
            }
            while ( v1783 > 0 );
            goto LABEL_1666;
          }
          v1785 = 8 * v1780 + 8;
          if ( v1778 < v1779 + v1785 )
          {
            v51 = v1778 + v1785 > v1779;
            v1783 = v1774;
            v1784 = v1778;
            if ( v51 )
              goto LABEL_1665;
          }
          v1786 = v1782 & 0x1FFFFFFFCLL;
          v1787 = (v1778 + 16);
          v1783 = v1774 - (v1782 & 0xFFFFFFFC);
          v1788 = &v1779[v1786];
          v1784 = (v1778 + v1786 * 8);
          v1789 = (v1779 + 2);
          v1790 = v1782 & 0x1FFFFFFFCLL;
          do
          {
            v1791 = *(v1789 - 1);
            v1792 = *v1789;
            v1790 -= 4;
            v1789 += 2;
            *(v1787 - 1) = v1791;
            *v1787 = v1792;
            v1787 += 2;
          }
          while ( v1790 );
          v1779 = v1788;
          if ( v1782 != (v1782 & 0x1FFFFFFFCLL) )
            goto LABEL_1665;
LABEL_1666:
          v1779 = *v1684;
LABEL_1667:
          if ( v1779 )
          {
            ___ZdaPv(v1779);
            v1774 = *(v1684 + 12);
          }
          *v1684 = v1781;
          *(v1684 + 8) = v1776;
LABEL_1670:
          v1794 = *v1684;
          *(v1684 + 12) = v1774 + 1;
          v1794[v1774] = v1775;
          String::~String(v1909);
          String::String(v1908, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11926);
          v1795 = BattleEndMessage::createDummyQuest(6, 500, 2, 1, 3, v1908, -1);
          v1796 = *(v1684 + 12);
          v1797 = v1795;
          if ( v1796 != *(v1684 + 8) )
            goto LABEL_1691;
          v1798 = 2 * v1796 ? 2 * v1796 : 5;
          if ( v1796 >= v1798 )
            goto LABEL_1691;
          if ( v1798 >> 61 )
            v1799 = -1;
          else
            v1799 = 8LL * v1798;
          v1800 = ___Znam(v1799);
          v1801 = *v1684;
          v1802 = (v1796 - 1);
          v1803 = v1800;
          if ( v1796 < 1 )
            goto LABEL_1688;
          v1804 = v1802 + 1;
          if ( (v1802 + 1) < 4 )
          {
            v1805 = v1796;
            v1806 = v1800;
            do
            {
LABEL_1686:
              v1815 = *v1801++;
              --v1805;
              *v1806++ = v1815;
            }
            while ( v1805 > 0 );
            goto LABEL_1687;
          }
          v1807 = 8 * v1802 + 8;
          if ( v1800 < v1801 + v1807 )
          {
            v51 = v1800 + v1807 > v1801;
            v1805 = v1796;
            v1806 = v1800;
            if ( v51 )
              goto LABEL_1686;
          }
          v1808 = v1804 & 0x1FFFFFFFCLL;
          v1809 = (v1800 + 16);
          v1805 = v1796 - (v1804 & 0xFFFFFFFC);
          v1810 = &v1801[v1808];
          v1806 = (v1800 + v1808 * 8);
          v1811 = (v1801 + 2);
          v1812 = v1804 & 0x1FFFFFFFCLL;
          do
          {
            v1813 = *(v1811 - 1);
            v1814 = *v1811;
            v1812 -= 4;
            v1811 += 2;
            *(v1809 - 1) = v1813;
            *v1809 = v1814;
            v1809 += 2;
          }
          while ( v1812 );
          v1801 = v1810;
          if ( v1804 != (v1804 & 0x1FFFFFFFCLL) )
            goto LABEL_1686;
LABEL_1687:
          v1801 = *v1684;
LABEL_1688:
          if ( v1801 )
          {
            ___ZdaPv(v1801);
            v1796 = *(v1684 + 12);
          }
          *v1684 = v1803;
          *(v1684 + 8) = v1798;
LABEL_1691:
          v1816 = *v1684;
          *(v1684 + 12) = v1796 + 1;
          v1816[v1796] = v1797;
          String::~String(v1908);
          String::String(v1907, "Gunslinger");
          DummyDailyQuest = BattleEndMessage::createDummyDailyQuest(1, 100, 2, 1, 3, v1907, -1);
          v1818 = *(v1684 + 12);
          v1819 = DummyDailyQuest;
          if ( v1818 != *(v1684 + 8) )
            goto LABEL_1712;
          v1820 = 2 * v1818 ? 2 * v1818 : 5;
          if ( v1818 >= v1820 )
            goto LABEL_1712;
          if ( v1820 >> 61 )
            v1821 = -1;
          else
            v1821 = 8LL * v1820;
          v1822 = ___Znam(v1821);
          v1823 = *v1684;
          v1824 = (v1818 - 1);
          v1825 = v1822;
          if ( v1818 < 1 )
            goto LABEL_1709;
          v1826 = v1824 + 1;
          if ( (v1824 + 1) < 4 )
          {
            v1827 = v1818;
            v1828 = v1822;
            do
            {
LABEL_1707:
              v1837 = *v1823++;
              --v1827;
              *v1828++ = v1837;
            }
            while ( v1827 > 0 );
            goto LABEL_1708;
          }
          v1829 = 8 * v1824 + 8;
          if ( v1822 < v1823 + v1829 )
          {
            v51 = v1822 + v1829 > v1823;
            v1827 = v1818;
            v1828 = v1822;
            if ( v51 )
              goto LABEL_1707;
          }
          v1830 = v1826 & 0x1FFFFFFFCLL;
          v1831 = (v1822 + 16);
          v1827 = v1818 - (v1826 & 0xFFFFFFFC);
          v1832 = &v1823[v1830];
          v1828 = (v1822 + v1830 * 8);
          v1833 = (v1823 + 2);
          v1834 = v1826 & 0x1FFFFFFFCLL;
          do
          {
            v1835 = *(v1833 - 1);
            v1836 = *v1833;
            v1834 -= 4;
            v1833 += 2;
            *(v1831 - 1) = v1835;
            *v1831 = v1836;
            v1831 += 2;
          }
          while ( v1834 );
          v1823 = v1832;
          if ( v1826 != (v1826 & 0x1FFFFFFFCLL) )
            goto LABEL_1707;
LABEL_1708:
          v1823 = *v1684;
LABEL_1709:
          if ( v1823 )
          {
            ___ZdaPv(v1823);
            v1818 = *(v1684 + 12);
          }
          *v1684 = v1825;
          *(v1684 + 8) = v1820;
LABEL_1712:
          v1838 = *v1684;
          *(v1684 + 12) = v1818 + 1;
          v1838[v1818] = v1819;
          String::~String(v1907);
          String::String(v1906, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11926);
          v1839 = BattleEndMessage::createDummyDailyQuest(3, 100, 2000, 7560, 10000, v1906, 6);
          v1840 = *(v1684 + 12);
          v1841 = v1839;
          if ( v1840 != *(v1684 + 8) )
            goto LABEL_1733;
          v1842 = 2 * v1840 ? 2 * v1840 : 5;
          if ( v1840 >= v1842 )
            goto LABEL_1733;
          if ( v1842 >> 61 )
            v1843 = -1;
          else
            v1843 = 8LL * v1842;
          v1844 = ___Znam(v1843);
          v1845 = *v1684;
          v1846 = (v1840 - 1);
          v1847 = v1844;
          if ( v1840 < 1 )
            goto LABEL_1730;
          v1848 = v1846 + 1;
          if ( (v1846 + 1) < 4 )
          {
            v1849 = v1840;
            v1850 = v1844;
            do
            {
LABEL_1728:
              v1859 = *v1845++;
              --v1849;
              *v1850++ = v1859;
            }
            while ( v1849 > 0 );
            goto LABEL_1729;
          }
          v1851 = 8 * v1846 + 8;
          if ( v1844 < v1845 + v1851 )
          {
            v51 = v1844 + v1851 > v1845;
            v1849 = v1840;
            v1850 = v1844;
            if ( v51 )
              goto LABEL_1728;
          }
          v1852 = v1848 & 0x1FFFFFFFCLL;
          v1853 = (v1844 + 16);
          v1849 = v1840 - (v1848 & 0xFFFFFFFC);
          v1854 = &v1845[v1852];
          v1850 = (v1844 + v1852 * 8);
          v1855 = (v1845 + 2);
          v1856 = v1848 & 0x1FFFFFFFCLL;
          do
          {
            v1857 = *(v1855 - 1);
            v1858 = *v1855;
            v1856 -= 4;
            v1855 += 2;
            *(v1853 - 1) = v1857;
            *v1853 = v1858;
            v1853 += 2;
          }
          while ( v1856 );
          v1845 = v1854;
          if ( v1848 != (v1848 & 0x1FFFFFFFCLL) )
            goto LABEL_1728;
LABEL_1729:
          v1845 = *v1684;
LABEL_1730:
          if ( v1845 )
          {
            ___ZdaPv(v1845);
            v1840 = *(v1684 + 12);
          }
          *v1684 = v1847;
          *(v1684 + 8) = v1842;
LABEL_1733:
          v1860 = *v1684;
          *(v1684 + 12) = v1840 + 1;
          v1860[v1840] = v1841;
          String::~String(v1906);
          String::String(v1905, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11926);
          DummyTimedQuest = BattleEndMessage::createDummyTimedQuest(2, 500, 2000, 7560, 10000, v1905, 16, 4, 1008);
          v1862 = *(v1684 + 12);
          v1863 = DummyTimedQuest;
          if ( v1862 != *(v1684 + 8) )
            goto LABEL_1754;
          v1864 = 2 * v1862 ? 2 * v1862 : 5;
          if ( v1862 >= v1864 )
            goto LABEL_1754;
          if ( v1864 >> 61 )
            v1865 = -1;
          else
            v1865 = 8LL * v1864;
          v1866 = ___Znam(v1865);
          v1867 = *v1684;
          v1868 = (v1862 - 1);
          v1869 = v1866;
          if ( v1862 < 1 )
            goto LABEL_1751;
          v1870 = v1868 + 1;
          if ( (v1868 + 1) < 4 )
          {
            v1871 = v1862;
            v1872 = v1866;
            do
            {
LABEL_1749:
              v1881 = *v1867++;
              --v1871;
              *v1872++ = v1881;
            }
            while ( v1871 > 0 );
            goto LABEL_1750;
          }
          v1873 = 8 * v1868 + 8;
          if ( v1866 < v1867 + v1873 )
          {
            v51 = v1866 + v1873 > v1867;
            v1871 = v1862;
            v1872 = v1866;
            if ( v51 )
              goto LABEL_1749;
          }
          v1874 = v1870 & 0x1FFFFFFFCLL;
          v1875 = (v1866 + 16);
          v1871 = v1862 - (v1870 & 0xFFFFFFFC);
          v1876 = &v1867[v1874];
          v1872 = (v1866 + v1874 * 8);
          v1877 = (v1867 + 2);
          v1878 = v1870 & 0x1FFFFFFFCLL;
          do
          {
            v1879 = *(v1877 - 1);
            v1880 = *v1877;
            v1878 -= 4;
            v1877 += 2;
            *(v1875 - 1) = v1879;
            *v1875 = v1880;
            v1875 += 2;
          }
          while ( v1878 );
          v1867 = v1876;
          if ( v1870 != (v1870 & 0x1FFFFFFFCLL) )
            goto LABEL_1749;
LABEL_1750:
          v1867 = *v1684;
LABEL_1751:
          if ( v1867 )
          {
            ___ZdaPv(v1867);
            v1862 = *(v1684 + 12);
          }
          *v1684 = v1869;
          *(v1684 + 8) = v1864;
LABEL_1754:
          v1882 = *v1684;
          *(v1684 + 12) = v1862 + 1;
          v1882[v1862] = v1863;
          String::~String(v1905);
          LogicDailyData::setQuests(*(v1899 + 24), v1684);
          v1883 = ___Znwm(0x10u);
          VanityItems::VanityItems(v1883);
          *(*(v1899 + 24) + 392LL) = v1883;
          v1884 = ___Znwm(0x48u);
          LogicPlayerRankedSeasonData::LogicPlayerRankedSeasonData(v1884);
          *(v1884 + 40) = 0xF000001F4LL;
          *(v1884 + 8) = xmmword_B99980;
          *(v1884 + 24) = xmmword_B99990;
          *(v1884 + 48) = 20;
          LogicDailyData::setLatestPlayerRankedSeasonData(*(v1899 + 24), v1884);
          v1885 = *(v1899 + 8);
          if ( v1885 )
          {
            GameListener = LogicHomeMode::getGameListener(v1885);
            (*(*GameListener + 208LL))(GameListener);
          }
          if ( v1897 )
            ___ZdaPv(v1897);
          if ( v1898 )
            ___ZdaPv(v1898);
          return;
        default:
          goto LABEL_1561;
      }
    case 1u:
      v114 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v114);
      *(v114 + 40) = 155;
      *(v114 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17578
                   + 3;
      *(v114 + 32) = 3600;
      v115 = ___Znwm(0x18u);
      *(v115 + 8) = 0;
      *(v115 + 16) = 0;
      *v115 = 0xA00000007LL;
      LogicOfferBundle::addOffer(v114, v115);
      v116 = *(v1899 + 56) / 2;
      v117 = ___Znwm(0x18u);
      if ( v116 % 3 )
      {
        v118 = 0x12C00000001LL;
        HeroByIndex = 0;
      }
      else
      {
        HeroByIndex = LogicDataTables::getHeroByIndex(v116 % 19);
        v118 = 0x100000003LL;
      }
      *(v117 + 8) = HeroByIndex;
      *v117 = v118;
      *(v117 + 16) = 0;
      LogicOfferBundle::addOffer(v114, v117);
      v125 = ___Znwm(0x18u);
      *(v125 + 8) = 0;
      *(v125 + 16) = 0;
      *v125 = 0x12C00000009LL;
      LogicOfferBundle::addOffer(v114, v125);
      v126 = *(v11 + 12);
      if ( v126 != *(v11 + 8) )
        goto LABEL_252;
      v127 = 2 * v126 ? 2 * v126 : 5;
      if ( v126 >= v127 )
        goto LABEL_252;
      if ( v127 >> 61 )
        v128 = -1;
      else
        v128 = 8LL * v127;
      v129 = ___Znam(v128);
      v130 = *v11;
      v131 = (v126 - 1);
      v132 = v129;
      if ( v126 < 1 )
        goto LABEL_249;
      v133 = v131 + 1;
      if ( (v131 + 1) < 4 )
      {
        v134 = v126;
        v135 = v129;
        do
        {
LABEL_247:
          v263 = *v130++;
          --v134;
          *v135++ = v263;
        }
        while ( v134 > 0 );
        goto LABEL_248;
      }
      v255 = 8 * v131 + 8;
      if ( v129 < v130 + v255 )
      {
        v51 = v129 + v255 > v130;
        v134 = v126;
        v135 = v129;
        if ( v51 )
          goto LABEL_247;
      }
      v256 = v133 & 0x1FFFFFFFCLL;
      v257 = (v129 + 16);
      v134 = v126 - (v133 & 0xFFFFFFFC);
      v258 = &v130[v256];
      v135 = (v129 + v256 * 8);
      v259 = (v130 + 2);
      v260 = v133 & 0x1FFFFFFFCLL;
      do
      {
        v261 = *(v259 - 1);
        v262 = *v259;
        v260 -= 4;
        v259 += 2;
        *(v257 - 1) = v261;
        *v257 = v262;
        v257 += 2;
      }
      while ( v260 );
      v130 = v258;
      if ( v133 != (v133 & 0x1FFFFFFFCLL) )
        goto LABEL_247;
LABEL_248:
      v130 = *v11;
LABEL_249:
      if ( v130 )
      {
        ___ZdaPv(v130);
        v126 = *(v11 + 12);
      }
      *v11 = v132;
      *(v11 + 8) = v127;
LABEL_252:
      v264 = *v11;
      *(v11 + 12) = v126 + 1;
      v264[v126] = v114;
      v120 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v120);
      *(v120 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17578
                   + 3;
      *(v120 + 40) = 155;
      *(v120 + 32) = 360000;
      v265 = LogicDataTables::getTable(29);
      String::String(v1925, "LuchadorRey");
      v266 = (*(*v265 + 48LL))(v265, v1925, 0);
      LODWORD(v265) = LogicData::getInstanceID(v266);
      String::~String(v1925);
      v267 = ___Znwm(0x18u);
      String::String(v1924, "Luchador");
      *(v267 + 8) = LogicDataTables::getCharacterByName(v1924, 0);
      *v267 = 0x100000004LL;
      *(v267 + 16) = v265;
      LogicOfferBundle::addOffer(v120, v267);
      String::~String(v1924);
      v268 = ___Znwm(0x18u);
      *(v268 + 8) = LogicDataTables::getHeroByIndex(5);
      *v268 = 0x100000003LL;
      *(v268 + 16) = 0;
      LogicOfferBundle::addOffer(v120, v268);
      v223 = *(v11 + 12);
      if ( v223 != *(v11 + 8) )
        goto LABEL_931;
      v224 = 2 * v223 ? 2 * v223 : 5;
      if ( v223 >= v224 )
        goto LABEL_931;
      if ( v224 >> 61 )
        v269 = -1;
      else
        v269 = 8LL * v224;
      v270 = ___Znam(v269);
      v227 = *v11;
      v271 = (v223 - 1);
      v229 = v270;
      if ( v223 < 1 )
        goto LABEL_928;
      v272 = v271 + 1;
      if ( (v271 + 1) < 4 )
      {
        v273 = v223;
        v274 = v270;
        do
        {
LABEL_290:
          v305 = *v227++;
          --v273;
          *v274++ = v305;
        }
        while ( v273 > 0 );
        goto LABEL_927;
      }
      v297 = 8 * v271 + 8;
      if ( v270 < v227 + v297 )
      {
        v51 = v270 + v297 > v227;
        v273 = v223;
        v274 = v270;
        if ( v51 )
          goto LABEL_290;
      }
      v298 = v272 & 0x1FFFFFFFCLL;
      v299 = (v270 + 16);
      v273 = v223 - (v272 & 0xFFFFFFFC);
      v300 = &v227[v298];
      v274 = (v270 + v298 * 8);
      v301 = (v227 + 2);
      v302 = v272 & 0x1FFFFFFFCLL;
      do
      {
        v303 = *(v301 - 1);
        v304 = *v301;
        v302 -= 4;
        v301 += 2;
        *(v299 - 1) = v303;
        *v299 = v304;
        v299 += 2;
      }
      while ( v302 );
      v227 = v300;
      if ( v272 != (v272 & 0x1FFFFFFFCLL) )
        goto LABEL_290;
      goto LABEL_927;
    case 2u:
      if ( v5 >= 0 )
        v30 = v5;
      else
        v30 = v5 + 1;
      if ( (v30 >> 1) % 3 != 1 )
        goto LABEL_982;
      v31 = LogicDataTables::getTable(16);
      if ( (*(*v31 + 32LL))(v31) < 1 )
        goto LABEL_943;
      v32 = 0;
      v33 = 0;
      v34 = 0;
      while ( 1 )
      {
        v35 = (*(*v31 + 40LL))(v31, v34);
        if ( !LogicCharacterData::isHero(v35) )
          goto LABEL_31;
        v36 = ___Znwm(0x68u);
        LogicOfferBundle::LogicOfferBundle(v36);
        *(v36 + 40) = 155;
        *(v36 + 24) = 10 * v34;
        *(v36 + 32) = 3600 * v34;
        v37 = ___Znwm(0x18u);
        *v37 = 0x100000003LL;
        *(v37 + 8) = v35;
        *(v37 + 16) = 0;
        LogicOfferBundle::addOffer(v36, v37);
        v38 = *(v11 + 8);
        v39 = *(v11 + 12);
        if ( v39 == v38 )
        {
          v40 = 2 * v39 ? 2 * v39 : 5;
          if ( v39 < v40 )
            break;
        }
LABEL_55:
        ++v33;
        v61 = *v1900;
        *(v1900 + 12) = v39 + 1;
        v61[v39] = v36;
        if ( v32 && (v33 & 1) == 0 )
        {
          v62 = ___Znwm(0x68u);
          LogicOfferBundle::LogicOfferBundle(v62);
          v62[6] = 10 * v34;
          v62[7] = 0;
          v62[10] = 155;
          v62[8] = 3600 * v34;
          v63 = ___Znwm(0x18u);
          *v63 = 0x100000003LL;
          *(v63 + 8) = v35;
          *(v63 + 16) = 0;
          LogicOfferBundle::addOffer(v62, v63);
          v64 = ___Znwm(0x18u);
          *v64 = 0x100000003LL;
          *(v64 + 8) = v32;
          *(v64 + 16) = 0;
          LogicOfferBundle::addOffer(v62, v64);
          v11 = v1900;
          v65 = *(v1900 + 12);
          if ( v65 == *(v1900 + 8) )
          {
            v66 = 2 * v65 ? 2 * v65 : 5;
            if ( v65 < v66 )
            {
              if ( v66 >> 61 )
                v67 = -1;
              else
                v67 = 8LL * v66;
              v68 = ___Znam(v67);
              v69 = *v1900;
              v70 = (v65 - 1);
              v71 = v68;
              if ( v65 >= 1 )
              {
                v72 = v70 + 1;
                if ( (v70 + 1) < 4 )
                {
                  v73 = v65;
                  v74 = v68;
                  goto LABEL_73;
                }
                v75 = v70;
                if ( v68 < &v69[v75 + 1] )
                {
                  v51 = v68 + v75 * 8 + 8 > v69;
                  v73 = v65;
                  v74 = v68;
                  if ( v51 )
                    goto LABEL_1763;
                }
                v76 = v72 & 0x1FFFFFFFCLL;
                v77 = (v68 + 16);
                v73 = v65 - (v72 & 0xFFFFFFFC);
                v78 = &v69[v76];
                v74 = (v68 + v76 * 8);
                v79 = (v69 + 2);
                v80 = v72 & 0x1FFFFFFFCLL;
                do
                {
                  v81 = *(v79 - 1);
                  v82 = *v79;
                  v80 -= 4;
                  v79 += 2;
                  *(v77 - 1) = v81;
                  *v77 = v82;
                  v77 += 2;
                }
                while ( v80 );
                v69 = v78;
                if ( v72 != (v72 & 0x1FFFFFFFCLL) )
                {
LABEL_1763:
                  do
                  {
LABEL_73:
                    v83 = *v69++;
                    --v73;
                    *v74++ = v83;
                  }
                  while ( v73 > 0 );
                }
                v69 = *v1900;
              }
              if ( v69 )
              {
                ___ZdaPv(v69);
                v65 = *(v1900 + 12);
              }
              *v1900 = v71;
              *(v1900 + 8) = v66;
            }
          }
          v84 = *v1900;
          *(v1900 + 12) = v65 + 1;
          v84[v65] = v62;
          goto LABEL_30;
        }
        v11 = v1900;
LABEL_30:
        v32 = v35;
LABEL_31:
        if ( ++v34 >= (*(*v31 + 32LL))(v31) )
        {
          if ( v33 >= 0 )
            v136 = v33;
          else
            v136 = v33 + 1;
          if ( v33 - (v136 & 0xFFFFFFFE) == 1 )
          {
            v137 = ___Znwm(0x68u);
            LogicOfferBundle::LogicOfferBundle(v137);
            *(v137 + 40) = 155;
            *(v137 + 24) = 10;
            *(v137 + 32) = 3600;
            v138 = ___Znwm(0x18u);
            *v138 = 0x100000003LL;
            *(v138 + 8) = v32;
            *(v138 + 16) = 0;
            LogicOfferBundle::addOffer(v137, v138);
            v139 = ___Znwm(0x18u);
            *v139 = 0x100000003LL;
            *(v139 + 8) = v32;
            *(v139 + 16) = 0;
            LogicOfferBundle::addOffer(v137, v139);
            v140 = *(v11 + 12);
            if ( v140 == *(v11 + 8) )
            {
              v141 = 2 * v140 ? 2 * v140 : 5;
              if ( v140 < v141 )
              {
                if ( v141 >> 61 )
                  v142 = -1;
                else
                  v142 = 8LL * v141;
                v143 = ___Znam(v142);
                v144 = *v11;
                v145 = (v140 - 1);
                v146 = v143;
                if ( v140 >= 1 )
                {
                  v147 = v145 + 1;
                  if ( (v145 + 1) < 4 )
                  {
                    v148 = v140;
                    v149 = v143;
                    goto LABEL_937;
                  }
                  v1004 = 8 * v145 + 8;
                  if ( v143 < v144 + v1004 )
                  {
                    v51 = v143 + v1004 > v144;
                    v148 = v140;
                    v149 = v143;
                    if ( v51 )
                      goto LABEL_1764;
                  }
                  v1005 = v147 & 0x1FFFFFFFCLL;
                  v1006 = (v143 + 16);
                  v148 = v140 - (v147 & 0xFFFFFFFC);
                  v1007 = &v144[v1005];
                  v149 = (v143 + v1005 * 8);
                  v1008 = (v144 + 2);
                  v1009 = v147 & 0x1FFFFFFFCLL;
                  do
                  {
                    v1010 = *(v1008 - 1);
                    v1011 = *v1008;
                    v1009 -= 4;
                    v1008 += 2;
                    *(v1006 - 1) = v1010;
                    *v1006 = v1011;
                    v1006 += 2;
                  }
                  while ( v1009 );
                  v144 = v1007;
                  if ( v147 != (v147 & 0x1FFFFFFFCLL) )
                  {
LABEL_1764:
                    do
                    {
LABEL_937:
                      v1012 = *v144++;
                      --v148;
                      *v149++ = v1012;
                    }
                    while ( v148 > 0 );
                  }
                  v144 = *v11;
                }
                if ( v144 )
                {
                  ___ZdaPv(v144);
                  v140 = *(v11 + 12);
                }
                *v11 = v146;
                *(v11 + 8) = v141;
              }
            }
            v1013 = *v11;
            *(v11 + 12) = v140 + 1;
            v1013[v140] = v137;
          }
LABEL_943:
          if ( (*(*v31 + 32LL))(v31) < 1 )
            goto LABEL_982;
          v1014 = 0;
          while ( 2 )
          {
            v1016 = (*(*v31 + 40LL))(v31, v1014);
            if ( LogicCharacterData::isHero(v1016) )
            {
              v1017 = ___Znwm(0x68u);
              LogicOfferBundle::LogicOfferBundle(v1017);
              *(v1017 + 40) = 155;
              *(v1017 + 24) = 10 * v1014;
              *(v1017 + 32) = 3600 * v1014;
              v1018 = ___Znwm(0x18u);
              *v1018 = 0x100000003LL;
              *(v1018 + 8) = v1016;
              *(v1018 + 16) = 0;
              LogicOfferBundle::addOffer(v1017, v1018);
              v1019 = ___Znwm(0x18u);
              *(v1019 + 8) = 0;
              *v1019 = 1;
              *(v1019 + 4) = 100 * v1014 + 100;
              *(v1019 + 16) = 0;
              LogicOfferBundle::addOffer(v1017, v1019);
              v1020 = *(v11 + 8);
              v1021 = *(v11 + 12);
              if ( v1021 == v1020 )
              {
                v1022 = 2 * v1021 ? 2 * v1021 : 5;
                if ( v1021 < v1022 )
                {
                  if ( v1022 >> 61 )
                    v1023 = -1;
                  else
                    v1023 = 8LL * v1022;
                  v1024 = ___Znam(v1023);
                  v1025 = (v1021 - 1);
                  v1026 = v1024;
                  v1027 = *v1900;
                  if ( v1021 >= 1 )
                  {
                    v1028 = v1025 + 1;
                    if ( (v1025 + 1) < 4 )
                    {
                      v1029 = v1021;
                      v1030 = v1024;
                      goto LABEL_965;
                    }
                    v1031 = v1025;
                    if ( v1024 < &v1027[v1031 + 1] )
                    {
                      v51 = v1024 + v1031 * 8 + 8 > v1027;
                      v1029 = v1021;
                      v1030 = v1024;
                      if ( v51 )
                        goto LABEL_1765;
                    }
                    v1032 = v1028 & 0x1FFFFFFFCLL;
                    v1033 = (v1024 + 16);
                    v1029 = v1021 - (v1028 & 0xFFFFFFFC);
                    v1034 = &v1027[v1032];
                    v1030 = (v1024 + v1032 * 8);
                    v1035 = (v1027 + 2);
                    v1036 = v1028 & 0x1FFFFFFFCLL;
                    do
                    {
                      v1037 = *(v1035 - 1);
                      v1038 = *v1035;
                      v1036 -= 4;
                      v1035 += 2;
                      *(v1033 - 1) = v1037;
                      *v1033 = v1038;
                      v1033 += 2;
                    }
                    while ( v1036 );
                    v1027 = v1034;
                    if ( v1028 != (v1028 & 0x1FFFFFFFCLL) )
                    {
LABEL_1765:
                      do
                      {
LABEL_965:
                        v1039 = *v1027++;
                        --v1029;
                        *v1030++ = v1039;
                      }
                      while ( v1029 > 0 );
                    }
                    v1027 = *v1900;
                  }
                  if ( v1027 )
                  {
                    ___ZdaPv(v1027);
                    v1021 = *(v1900 + 12);
                  }
                  *v1900 = v1026;
                  *(v1900 + 8) = v1022;
                }
              }
              v1015 = *v1900;
              *(v1900 + 12) = v1021 + 1;
              v1015[v1021] = v1017;
              v11 = v1900;
            }
            if ( ++v1014 >= (*(*v31 + 32LL))(v31) )
              goto LABEL_982;
            continue;
          }
        }
      }
      if ( v40 >> 61 )
        v41 = -1;
      else
        v41 = 8LL * v40;
      v42 = ___Znam(v41);
      v43 = (v39 - 1);
      v1891 = v32;
      v44 = *v1900;
      if ( v39 < 1 )
      {
        v48 = v33;
        v49 = v1900;
        if ( !v44 )
          goto LABEL_54;
        goto LABEL_53;
      }
      v45 = v43 + 1;
      if ( (v43 + 1) >= 4 )
      {
        v50 = v43;
        if ( v42 >= &v44[v50 + 1] || (v51 = v42 + v50 * 8 + 8 > v44, v46 = v39, v47 = v42, !v51) )
        {
          v52 = v45 & 0x1FFFFFFFCLL;
          v53 = (v42 + 16);
          v46 = v39 - (v45 & 0xFFFFFFFC);
          v54 = &v44[v52];
          v47 = (v42 + v52 * 8);
          v55 = (v44 + 2);
          v56 = v45 & 0x1FFFFFFFCLL;
          do
          {
            v57 = *(v55 - 1);
            v58 = *v55;
            v56 -= 4;
            v55 += 2;
            *(v53 - 1) = v57;
            *v53 = v58;
            v53 += 2;
          }
          while ( v56 );
          v44 = v54;
          if ( v45 == (v45 & 0x1FFFFFFFCLL) )
          {
LABEL_52:
            v48 = v33;
            v44 = *v1900;
            v49 = v1900;
            if ( !*v1900 )
            {
LABEL_54:
              *v49 = v42;
              *(v49 + 8) = v40;
              v33 = v48;
              v32 = v1891;
              goto LABEL_55;
            }
LABEL_53:
            v60 = v42;
            ___ZdaPv(v44);
            v42 = v60;
            v39 = *(v49 + 12);
            goto LABEL_54;
          }
        }
      }
      else
      {
        v46 = v39;
        v47 = v42;
      }
      do
      {
        v59 = *v44++;
        --v46;
        *v47++ = v59;
      }
      while ( v46 > 0 );
      goto LABEL_52;
    case 3u:
      if ( v5 >= 0 )
        v85 = v5;
      else
        v85 = v5 + 1;
      if ( (v85 >> 1) % 3 == 1 )
      {
        v86 = LogicDataTables::getTable(29);
        v87 = (*(*v86 + 32LL))(v86);
        v88 = v87;
        if ( v87 >> 61 )
          v89 = -1;
        else
          v89 = 8LL * v87;
        v90 = ___Znam(v89);
        if ( (*(*v86 + 32LL))(v86) < 1 )
          goto LABEL_981;
        v91 = 0;
        v1888 = 0;
        v1889 = v90;
        while ( 1 )
        {
          v93 = (*(*v86 + 40LL))(v86, v91);
          v94 = *(v93 + 168);
          v95 = *(v94 + 88);
          if ( !v95 )
            goto LABEL_90;
          v96 = v93;
          if ( !LogicCharacterData::isHero(*(v94 + 88)) )
            goto LABEL_90;
          DefaultSkin = LogicCharacterData::getDefaultSkin(v95);
          if ( LogicData::equals(v96, DefaultSkin) )
            goto LABEL_90;
          v98 = v1888;
          if ( v1888 == v88 )
          {
            v99 = 2 * v88 ? 2 * v88 : 5;
            if ( v88 < v99 )
              break;
          }
          v92 = v90;
LABEL_89:
          v90 = v92;
          v1888 = v98 + 1;
          *(v1889 + 8LL * v98) = v96;
LABEL_90:
          if ( ++v91 >= (*(*v86 + 32LL))(v86) )
          {
            v150 = v1889;
            if ( v1888 < 1 )
              goto LABEL_980;
            v151 = 0;
            v152 = 0;
            v1887 = v90;
            while ( 2 )
            {
              v154 = v152;
              v152 = *(v150 + 8 * v151);
              if ( v151 <= v1888 >> 1 )
                v155 = 0;
              else
                v155 = 3;
              v156 = ___Znwm(0x68u);
              LogicOfferBundle::LogicOfferBundle(v156);
              v156[10] = 155;
              v157 = 3600 * v151;
              v158 = 10 * v151;
              v156[6] = 10 * v151;
              v156[7] = v155;
              v156[8] = 3600 * v151;
              v159 = ___Znwm(0x18u);
              v160 = *(*(v152 + 168) + 88LL);
              *(v159 + 16) = LogicData::getInstanceID(v152);
              *v159 = 0x100000004LL;
              *(v159 + 8) = v160;
              LogicOfferBundle::addOffer(v156, v159);
              v161 = *(v11 + 8);
              v162 = *(v11 + 12);
              if ( v162 != v161 )
                goto LABEL_175;
              v163 = 2 * v162 ? 2 * v162 : 5;
              if ( v162 >= v163 )
                goto LABEL_175;
              if ( v163 >> 61 )
                v164 = -1;
              else
                v164 = 8LL * v163;
              v165 = ___Znam(v164);
              v166 = (v162 - 1);
              v167 = v165;
              v168 = *v1900;
              if ( v162 >= 1 )
              {
                v169 = v166 + 1;
                if ( (v166 + 1) < 4 )
                {
                  v170 = v162;
                  v171 = v165;
                  goto LABEL_170;
                }
                v172 = v166;
                if ( v165 < &v168[v172 + 1] )
                {
                  v51 = v165 + v172 * 8 + 8 > v168;
                  v170 = v162;
                  v171 = v165;
                  if ( v51 )
                    goto LABEL_1766;
                }
                v173 = v169 & 0x1FFFFFFFCLL;
                v174 = (v165 + 16);
                v170 = v162 - (v169 & 0xFFFFFFFC);
                v175 = &v168[v173];
                v171 = (v165 + v173 * 8);
                v176 = (v168 + 2);
                v177 = v169 & 0x1FFFFFFFCLL;
                do
                {
                  v178 = *(v176 - 1);
                  v179 = *v176;
                  v177 -= 4;
                  v176 += 2;
                  *(v174 - 1) = v178;
                  *v174 = v179;
                  v174 += 2;
                }
                while ( v177 );
                v168 = v175;
                if ( v169 != (v169 & 0x1FFFFFFFCLL) )
                {
LABEL_1766:
                  do
                  {
LABEL_170:
                    v180 = *v168++;
                    --v170;
                    *v171++ = v180;
                  }
                  while ( v170 > 0 );
                }
                v168 = *v1900;
              }
              if ( v168 )
              {
                ___ZdaPv(v168);
                v162 = *(v1900 + 12);
              }
              *v1900 = v167;
              *(v1900 + 8) = v163;
              v150 = v1889;
LABEL_175:
              ++v151;
              v181 = *v1900;
              *(v1900 + 12) = v162 + 1;
              v181[v162] = v156;
              v11 = v1900;
              if ( !v154 || (v151 & 1) != 0 )
                goto LABEL_150;
              v182 = ___Znwm(0x68u);
              LogicOfferBundle::LogicOfferBundle(v182);
              v182[6] = v158;
              v182[7] = 0;
              v182[10] = 155;
              v182[8] = v157;
              v183 = ___Znwm(0x18u);
              v184 = *(*(v152 + 168) + 88LL);
              *(v183 + 16) = LogicData::getInstanceID(v152);
              *v183 = 0x100000004LL;
              *(v183 + 8) = v184;
              LogicOfferBundle::addOffer(v182, v183);
              v185 = ___Znwm(0x18u);
              v186 = *(*(v154 + 168) + 88LL);
              *(v185 + 16) = LogicData::getInstanceID(v154);
              *v185 = 0x100000004LL;
              *(v185 + 8) = v186;
              LogicOfferBundle::addOffer(v182, v185);
              v187 = *(v1900 + 12);
              if ( v187 == *(v1900 + 8) )
              {
                v188 = 2 * v187 ? 2 * v187 : 5;
                if ( v187 < v188 )
                {
                  if ( v188 >> 61 )
                    v189 = -1;
                  else
                    v189 = 8LL * v188;
                  v190 = ___Znam(v189);
                  v191 = *v1900;
                  v192 = (v187 - 1);
                  v193 = v190;
                  if ( v187 >= 1 )
                  {
                    v194 = v192 + 1;
                    if ( (v192 + 1) < 4 )
                    {
                      v195 = v187;
                      v196 = v190;
                      goto LABEL_193;
                    }
                    v197 = v192;
                    if ( v190 < &v191[v197 + 1] )
                    {
                      v51 = v190 + v197 * 8 + 8 > v191;
                      v195 = v187;
                      v196 = v190;
                      if ( v51 )
                        goto LABEL_1767;
                    }
                    v198 = v194 & 0x1FFFFFFFCLL;
                    v199 = (v190 + 16);
                    v195 = v187 - (v194 & 0xFFFFFFFC);
                    v200 = &v191[v198];
                    v196 = (v190 + v198 * 8);
                    v201 = (v191 + 2);
                    v202 = v194 & 0x1FFFFFFFCLL;
                    do
                    {
                      v203 = *(v201 - 1);
                      v204 = *v201;
                      v202 -= 4;
                      v201 += 2;
                      *(v199 - 1) = v203;
                      *v199 = v204;
                      v199 += 2;
                    }
                    while ( v202 );
                    v191 = v200;
                    if ( v194 != (v194 & 0x1FFFFFFFCLL) )
                    {
LABEL_1767:
                      do
                      {
LABEL_193:
                        v205 = *v191++;
                        --v195;
                        *v196++ = v205;
                      }
                      while ( v195 > 0 );
                    }
                    v191 = *v1900;
                  }
                  if ( v191 )
                  {
                    ___ZdaPv(v191);
                    v187 = *(v1900 + 12);
                  }
                  *v1900 = v193;
                  *(v1900 + 8) = v188;
                }
              }
              v153 = *v1900;
              *(v1900 + 12) = v187 + 1;
              v153[v187] = v182;
LABEL_150:
              if ( v151 == v1888 )
              {
                v90 = v1887;
                if ( (v1888 & 1) != 0 )
                {
                  v206 = ___Znwm(0x68u);
                  LogicOfferBundle::LogicOfferBundle(v206);
                  *(v206 + 40) = 155;
                  *(v206 + 24) = 10;
                  *(v206 + 32) = 3600;
                  v207 = ___Znwm(0x18u);
                  v208 = *(*(v152 + 168) + 88LL);
                  *(v207 + 16) = LogicData::getInstanceID(v152);
                  *v207 = 0x100000004LL;
                  *(v207 + 8) = v208;
                  LogicOfferBundle::addOffer(v206, v207);
                  v209 = ___Znwm(0x18u);
                  v210 = *(*(v152 + 168) + 88LL);
                  *(v209 + 16) = LogicData::getInstanceID(v152);
                  *v209 = 0x100000004LL;
                  *(v209 + 8) = v210;
                  LogicOfferBundle::addOffer(v206, v209);
                  v211 = *(v1900 + 12);
                  if ( v211 == *(v1900 + 8) )
                  {
                    v212 = 2 * v211 ? 2 * v211 : 5;
                    if ( v211 < v212 )
                    {
                      if ( v212 >> 61 )
                        v213 = -1;
                      else
                        v213 = 8LL * v212;
                      v214 = ___Znam(v213);
                      v215 = *v1900;
                      v216 = (v211 - 1);
                      v217 = v214;
                      if ( v211 >= 1 )
                      {
                        v218 = v216 + 1;
                        if ( (v216 + 1) < 4 )
                        {
                          v219 = v211;
                          v220 = v214;
                          goto LABEL_974;
                        }
                        v1040 = 8 * v216 + 8;
                        if ( v214 < v215 + v1040 )
                        {
                          v51 = v214 + v1040 > v215;
                          v219 = v211;
                          v220 = v214;
                          if ( v51 )
                            goto LABEL_1768;
                        }
                        v1041 = v218 & 0x1FFFFFFFCLL;
                        v1042 = (v214 + 16);
                        v219 = v211 - (v218 & 0xFFFFFFFC);
                        v1043 = &v215[v1041];
                        v220 = (v214 + v1041 * 8);
                        v1044 = (v215 + 2);
                        v1045 = v218 & 0x1FFFFFFFCLL;
                        do
                        {
                          v1046 = *(v1044 - 1);
                          v1047 = *v1044;
                          v1045 -= 4;
                          v1044 += 2;
                          *(v1042 - 1) = v1046;
                          *v1042 = v1047;
                          v1042 += 2;
                        }
                        while ( v1045 );
                        v215 = v1043;
                        if ( v218 != (v218 & 0x1FFFFFFFCLL) )
                        {
LABEL_1768:
                          do
                          {
LABEL_974:
                            v1048 = *v215++;
                            --v219;
                            *v220++ = v1048;
                          }
                          while ( v219 > 0 );
                        }
                        v215 = *v1900;
                      }
                      if ( v215 )
                      {
                        ___ZdaPv(v215);
                        v211 = *(v1900 + 12);
                      }
                      *v1900 = v217;
                      *(v1900 + 8) = v212;
                    }
                  }
                  v1049 = *v1900;
                  *(v1900 + 12) = v211 + 1;
                  v1049[v211] = v206;
                  v150 = v1889;
                }
LABEL_980:
                if ( !v150 )
                  goto LABEL_982;
LABEL_981:
                ___ZdaPv(v90);
                goto LABEL_982;
              }
              continue;
            }
          }
        }
        if ( v99 >> 61 )
          v100 = -1;
        else
          v100 = 8LL * v99;
        v101 = ___Znam(v100);
        v102 = (v88 - 1);
        v92 = v101;
        if ( v88 >= 1 )
        {
          v103 = v102 + 1;
          if ( (v102 + 1) >= 4 )
          {
            v106 = 8 * v102;
            if ( v101 >= v1889 + v106 + 8 || v1889 >= v101 + v106 + 8 )
            {
              v107 = 8 * (v103 & 0x1FFFFFFFCLL);
              v108 = (v101 + 16);
              v88 -= v103 & 0xFFFFFFFC;
              v104 = (v1889 + v107);
              v105 = (v101 + v107);
              v109 = (v1889 + 16);
              v110 = v103 & 0x1FFFFFFFCLL;
              do
              {
                v111 = *(v109 - 1);
                v112 = *v109;
                v110 -= 4;
                v109 += 2;
                *(v108 - 1) = v111;
                *v108 = v112;
                v108 += 2;
              }
              while ( v110 );
              if ( v103 == (v103 & 0x1FFFFFFFCLL) )
                goto LABEL_112;
            }
            else
            {
              v104 = v1889;
              v105 = v101;
            }
          }
          else
          {
            v104 = v1889;
            v105 = v101;
          }
          do
          {
            v113 = *v104++;
            --v88;
            *v105++ = v113;
          }
          while ( v88 > 0 );
        }
LABEL_112:
        if ( v1889 )
          ___ZdaPv(v90);
        v98 = v1888;
        v88 = v99;
        v1889 = v92;
        goto LABEL_89;
      }
      v120 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v120);
      *(v120 + 40) = 155;
      *(v120 + 32) = 3600;
      *(v120 + 24) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17578
                   + 3;
      v121 = *(v1899 + 56) / 2;
      v122 = ___Znwm(0x18u);
      if ( v121 % 3 )
      {
        v123 = 0x1400000007LL;
        v124 = 0;
      }
      else
      {
        v124 = LogicDataTables::getHeroByIndex(v121 % 19);
        v123 = 0x100000003LL;
      }
      *(v122 + 8) = v124;
      *v122 = v123;
      *(v122 + 16) = 0;
      LogicOfferBundle::addOffer(v120, v122);
      v221 = ___Znwm(0x18u);
      *(v221 + 8) = 0;
      *(v221 + 16) = 0;
      *v221 = 0x1400000001LL;
      LogicOfferBundle::addOffer(v120, v221);
      v222 = ___Znwm(0x18u);
      *(v222 + 8) = 0;
      *(v222 + 16) = 0;
      *v222 = 0x1F400000009LL;
      LogicOfferBundle::addOffer(v120, v222);
      v223 = *(v11 + 12);
      if ( v223 != *(v11 + 8) )
        goto LABEL_931;
      v224 = 2 * v223 ? 2 * v223 : 5;
      if ( v223 >= v224 )
        goto LABEL_931;
      if ( v224 >> 61 )
        v225 = -1;
      else
        v225 = 8LL * v224;
      v226 = ___Znam(v225);
      v227 = *v11;
      v228 = (v223 - 1);
      v229 = v226;
      if ( v223 < 1 )
        goto LABEL_928;
      v230 = v228 + 1;
      if ( (v228 + 1) >= 4 )
      {
        v994 = 8 * v228 + 8;
        if ( v226 >= v227 + v994 || (v51 = v226 + v994 > v227, v231 = v223, v232 = v226, !v51) )
        {
          v995 = v230 & 0x1FFFFFFFCLL;
          v996 = (v226 + 16);
          v231 = v223 - (v230 & 0xFFFFFFFC);
          v997 = &v227[v995];
          v232 = (v226 + v995 * 8);
          v998 = (v227 + 2);
          v999 = v230 & 0x1FFFFFFFCLL;
          do
          {
            v1000 = *(v998 - 1);
            v1001 = *v998;
            v999 -= 4;
            v998 += 2;
            *(v996 - 1) = v1000;
            *v996 = v1001;
            v996 += 2;
          }
          while ( v999 );
          v227 = v997;
          if ( v230 == (v230 & 0x1FFFFFFFCLL) )
            goto LABEL_927;
        }
      }
      else
      {
        v231 = v223;
        v232 = v226;
      }
      do
      {
        v1002 = *v227++;
        --v231;
        *v232++ = v1002;
      }
      while ( v231 > 0 );
LABEL_927:
      v227 = *v11;
LABEL_928:
      if ( v227 )
      {
        ___ZdaPv(v227);
        v223 = *(v11 + 12);
      }
      *v11 = v229;
      *(v11 + 8) = v224;
LABEL_931:
      v1003 = *v11;
      *(v11 + 12) = v223 + 1;
      v1003[v223] = v120;
      goto LABEL_982;
    default:
      goto LABEL_982;
  }
}
// 20: using guessed type __int64 PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17516;
// 30: using guessed type int PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17518;
// 48: using guessed type __int64 PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17572;
// 78: using guessed type int PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17578;
// C8: using guessed type __int64 PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17616;
// 128: using guessed type __int64 PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_get_orig_reloc_bytes_get_orig_reloc_bytes_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17585;
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B99970: using guessed type __int128 xmmword_B99970;
// B99980: using guessed type __int128 xmmword_B99980;
// B99990: using guessed type __int128 xmmword_B99990;

//----- (00000000002A9488) ----------------------------------------------------
void __fastcall LogicClientHome::setConfData(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x21

  v3 = *(a1 + 32);
  if ( v3 )
  {
    LogicConfData::destruct(v3);
    v5 = *(a1 + 32);
    if ( v5 )
    {
      LogicConfData::~LogicConfData(*(a1 + 32));
      ___ZdlPv(v5);
    }
    *(a1 + 32) = 0;
  }
  *(a1 + 32) = a2;
}

//----- (0000000000391164) ----------------------------------------------------
__int64 __fastcall LogicClientHome::getPendingRewardIndex(__int64 a1, int a2, int a3, unsigned int a4)
{
  __int64 v4; // x8
  __int64 v5; // x10
  _DWORD *v6; // x11

  v4 = *(a1 + 92);
  if ( v4 < 1 )
    return 0xFFFFFFFFLL;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*(a1 + 80) + 8 * v5);
    if ( *v6 == a2 && v6[1] == a3 && v6[2] == a4 )
      break;
    if ( ++v5 >= v4 )
      return 0xFFFFFFFFLL;
  }
  return a4;
}

//----- (00000000003AAADC) ----------------------------------------------------
long double __fastcall LogicClientHome::destruct(_QWORD *a1)
{
  int v2; // w9
  int v3; // w8
  int v4; // w10
  int v5; // w9
  unsigned int v6; // w11
  _QWORD *v7; // x12
  int v8; // w8
  __int64 v9; // x20
  unsigned __int64 v10; // x10
  int v11; // w9
  _QWORD *v12; // x11
  _OWORD *v13; // x12
  __int64 v14; // x14
  __int128 v15; // q1
  _QWORD *v16; // x10
  __int64 v17; // x17
  unsigned __int64 v18; // x13
  int v19; // w12
  __int64 v20; // x14
  __int64 v21; // x16
  _OWORD *v22; // x17
  __int128 v23; // q1
  _QWORD *v24; // x13
  int v25; // w9
  void *v26; // x0
  __int64 v27; // x0
  void *v28; // x20
  __int64 v29; // x0
  void *v30; // x20
  long double result; // q0
  void **v32; // x13
  int v33; // w8
  void *v34; // x20
  unsigned __int64 v35; // x10
  int v36; // w9
  void **v37; // x11
  _OWORD *v38; // x13
  __int64 v39; // x14
  __int128 v40; // q1
  _QWORD *v41; // x10

  LogicClientHome::destroyDoubleableDrops(a1);
  v2 = *(a1 + 13);
  if ( v2 )
  {
    do
    {
      v7 = a1[5];
      v8 = v2 - 1;
      v9 = *v7;
      *(a1 + 13) = v2 - 1;
      if ( v2 - 1 >= 1 )
      {
        v10 = (v2 - 2) + 1LL;
        v11 = v2 - 1;
        v12 = v7;
        if ( v10 < 4 )
          goto LABEL_10;
        v11 = v8 - (v10 & 0xFFFFFFFC);
        v12 = &v7[v10 & 0x1FFFFFFFCLL];
        v13 = v7 + 2;
        v14 = v10 & 0x1FFFFFFFCLL;
        do
        {
          v15 = *(v13 + 8);
          v14 -= 4;
          *(v13 - 1) = *(v13 - 8);
          *v13 = v15;
          v13 += 2;
        }
        while ( v14 );
        if ( v10 != (v10 & 0x1FFFFFFFCLL) )
        {
LABEL_10:
          v16 = v12 + 1;
          do
          {
            --v11;
            *(v16 - 1) = *v16;
            ++v16;
          }
          while ( v11 > 0 );
        }
      }
      if ( v9 )
      {
        (*(*v9 + 40LL))(v9);
        (*(*v9 + 8LL))(v9);
        v8 = *(a1 + 13);
      }
      v2 = v8;
    }
    while ( v8 );
  }
  v3 = *(a1 + 27);
  if ( v3 )
  {
    v4 = v3 - 2;
    v5 = 0;
    v6 = v3 - 2;
    do
    {
      if ( --v3 >= 1 )
      {
        v17 = a1[12];
        v18 = (v4 - v5) + 1LL;
        v19 = v3;
        v20 = v17;
        if ( v18 < 4 )
          goto LABEL_20;
        v19 = v3 - (v18 & 0xFFFFFFFC);
        v20 = v17 + 8 * (v18 & 0x1FFFFFFFCLL);
        v21 = (v6 + 1LL) & 0x1FFFFFFFCLL;
        v22 = (v17 + 16);
        do
        {
          v23 = *(v22 + 8);
          v21 -= 4;
          *(v22 - 1) = *(v22 - 8);
          *v22 = v23;
          v22 += 2;
        }
        while ( v21 );
        if ( v18 != (v18 & 0x1FFFFFFFCLL) )
        {
LABEL_20:
          v24 = (v20 + 8);
          do
          {
            --v19;
            *(v24 - 1) = *v24;
            ++v24;
          }
          while ( v19 > 0 );
        }
      }
      ++v5;
      --v6;
    }
    while ( v3 );
    *(a1 + 27) = 0;
  }
  v25 = *(a1 + 23);
  if ( v25 )
  {
    do
    {
      v32 = a1[10];
      v33 = v25 - 1;
      v34 = *v32;
      *(a1 + 23) = v25 - 1;
      if ( v25 - 1 >= 1 )
      {
        v35 = (v25 - 2) + 1LL;
        v36 = v25 - 1;
        v37 = v32;
        if ( v35 < 4 )
          goto LABEL_46;
        v36 = v33 - (v35 & 0xFFFFFFFC);
        v37 = &v32[v35 & 0x1FFFFFFFCLL];
        v38 = v32 + 2;
        v39 = v35 & 0x1FFFFFFFCLL;
        do
        {
          v40 = *(v38 + 8);
          v39 -= 4;
          *(v38 - 1) = *(v38 - 8);
          *v38 = v40;
          v38 += 2;
        }
        while ( v39 );
        if ( v35 != (v35 & 0x1FFFFFFFCLL) )
        {
LABEL_46:
          v41 = v37 + 1;
          do
          {
            --v36;
            *(v41 - 1) = *v41;
            ++v41;
          }
          while ( v36 > 0 );
        }
      }
      if ( v34 )
      {
        PendingRewardIndex::destruct(v34);
        ___ZdlPv(v34);
        v33 = *(a1 + 23);
      }
      v25 = v33;
    }
    while ( v33 );
  }
  if ( *a1 )
  {
    (*(**a1 + 16LL))(*a1);
    if ( *a1 )
      (*(**a1 + 8LL))(*a1);
    *a1 = 0;
  }
  v26 = a1[2];
  if ( v26 )
    ___ZdlPv(v26);
  v27 = a1[3];
  a1[2] = 0;
  if ( v27 )
  {
    LogicDailyData::destruct(v27);
    v28 = a1[3];
    if ( v28 )
    {
      LogicDailyData::~LogicDailyData(a1[3]);
      ___ZdlPv(v28);
    }
    a1[3] = 0;
  }
  v29 = a1[4];
  if ( v29 )
  {
    LogicConfData::destruct(v29);
    v30 = a1[4];
    if ( v30 )
    {
      LogicConfData::~LogicConfData(a1[4]);
      ___ZdlPv(v30);
    }
    a1[4] = 0;
  }
  a1[4] = 0;
  a1[8] = 0;
  *(a1 + 72) = 0;
  *a1 = 0u;
  *(a1 + 1) = 0u;
  *(a1 + 14) = -1;
  *(a1 + 19) = -1;
  *&result = 0u;
  return result;
}

//----- (00000000003B1044) ----------------------------------------------------
void __fastcall LogicClientHome::decode(__int64 a1, ByteStream *a2)
{
  LogicDailyData *v3; // x0
  void *v5; // x21
  LogicDailyData *v6; // x21
  LogicConfData *v7; // x0
  void *v8; // x21
  LogicConfData *v9; // x21
  const char *v10; // x1
  int v11; // w21
  NotificationFactory *v12; // x0
  int v13; // w1
  int v14; // w24
  __int64 v15; // x8
  __int64 v16; // x22
  int v17; // w26
  int v18; // w27
  __int64 v19; // x0
  unsigned __int64 v20; // x0
  __int64 *v21; // x8
  __int64 v22; // x9
  unsigned __int64 v23; // x23
  __int64 v24; // x11
  int v25; // w9
  _QWORD *v26; // x10
  __int64 v27; // x9
  bool v28; // cc
  __int64 v29; // x10
  _OWORD *v30; // x14
  __int64 *v31; // x13
  __int128 *v32; // x8
  __int64 v33; // x15
  __int128 v34; // q0
  __int128 v35; // q1
  __int64 v36; // t1
  char v37; // w21
  int v38; // w0
  int v39; // w22
  unsigned __int64 *v40; // x23
  int v41; // w25
  int v42; // w26
  int v43; // w28
  int v44; // w21
  unsigned __int64 v45; // x8
  GatchaDrop *v46; // x24
  __int64 v47; // x0
  unsigned __int64 v48; // x0
  __int64 *v49; // x8
  __int64 v50; // x9
  unsigned __int64 v51; // x25
  __int64 v52; // x11
  int v53; // w9
  _QWORD *v54; // x10
  __int64 v55; // x9
  __int64 v56; // x10
  _OWORD *v57; // x14
  __int64 *v58; // x13
  __int128 *v59; // x8
  __int64 v60; // x15
  __int128 v61; // q0
  __int128 v62; // q1
  __int64 v63; // t1
  int v64; // w0
  int v65; // w21
  int v66; // w24
  __int64 v67; // x8
  __int64 DataReference; // x0
  int v69; // w26
  __int64 v70; // x22
  int v71; // w27
  __int64 v72; // x0
  unsigned __int64 v73; // x0
  __int64 *v74; // x8
  __int64 v75; // x9
  unsigned __int64 v76; // x23
  __int64 v77; // x11
  int v78; // w9
  _QWORD *v79; // x10
  __int64 v80; // x9
  __int64 v81; // x10
  _OWORD *v82; // x14
  __int64 *v83; // x13
  __int128 *v84; // x8
  __int64 v85; // x15
  __int128 v86; // q0
  __int128 v87; // q1
  __int64 v88; // t1
  char v89; // [xsp+Ch] [xbp-54h]

  v3 = *(a1 + 24);
  if ( v3 )
  {
    LogicDailyData::destruct(v3);
    v5 = *(a1 + 24);
    if ( v5 )
    {
      LogicDailyData::~LogicDailyData(*(a1 + 24));
      ___ZdlPv(v5);
    }
    *(a1 + 24) = 0;
  }
  v6 = ___Znwm(0x1A0u);
  LogicDailyData::LogicDailyData(v6);
  *(a1 + 24) = v6;
  LogicDailyData::decode(v6, a2);
  v7 = *(a1 + 32);
  if ( v7 )
  {
    LogicConfData::destruct(v7);
    v8 = *(a1 + 32);
    if ( v8 )
    {
      LogicConfData::~LogicConfData(*(a1 + 32));
      ___ZdlPv(v8);
    }
    *(a1 + 32) = 0;
  }
  v9 = ___Znwm(0xB0u);
  LogicConfData::LogicConfData(v9);
  *(a1 + 32) = v9;
  LogicConfData::decode(v9, a2);
  if ( *(a1 + 16) )
    Debugger::error(str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11925, v10);
  *(a1 + 16) = (*(*a2 + 272LL))(a2);
  v11 = (*(*a2 + 248LL))(a2);
  v12 = (*(*a2 + 248LL))(a2);
  if ( v11 >= 1 )
  {
    v14 = 0;
    while ( 1 )
    {
      v16 = NotificationFactory::create(v12, v13);
      (*(*v16 + 32LL))(v16, a2);
      v17 = *(a1 + 52);
      if ( v17 == *(a1 + 48) )
      {
        v18 = 2 * v17 ? 2 * v17 : 5;
        if ( v17 < v18 )
          break;
      }
LABEL_14:
      v15 = *(a1 + 40);
      *(a1 + 52) = v17 + 1;
      *(v15 + 8LL * v17) = v16;
      ++v14;
      v12 = (*(*a2 + 248LL))(a2);
      if ( v14 == v11 )
        goto LABEL_35;
    }
    if ( v18 >> 61 )
      v19 = -1;
    else
      v19 = 8LL * v18;
    v20 = ___Znam(v19);
    v21 = *(a1 + 40);
    v22 = (v17 - 1);
    v23 = v20;
    if ( v17 < 1 )
    {
LABEL_33:
      if ( v21 )
      {
        ___ZdaPv(v21);
        v17 = *(a1 + 52);
      }
      *(a1 + 40) = v23;
      *(a1 + 48) = v18;
      goto LABEL_14;
    }
    v24 = v22 + 1;
    if ( (v22 + 1) >= 4 )
    {
      v27 = v22;
      if ( v20 >= &v21[v27 + 1] || (v28 = v20 + v27 * 8 + 8 > v21, v25 = v17, v26 = v20, !v28) )
      {
        v29 = v24 & 0x1FFFFFFFCLL;
        v30 = (v20 + 16);
        v25 = v17 - (v24 & 0xFFFFFFFC);
        v31 = &v21[v29];
        v26 = (v20 + v29 * 8);
        v32 = (v21 + 2);
        v33 = v24 & 0x1FFFFFFFCLL;
        do
        {
          v34 = *(v32 - 1);
          v35 = *v32;
          v33 -= 4;
          v32 += 2;
          *(v30 - 1) = v34;
          *v30 = v35;
          v30 += 2;
        }
        while ( v33 );
        v21 = v31;
        if ( v24 == (v24 & 0x1FFFFFFFCLL) )
          goto LABEL_32;
      }
    }
    else
    {
      v25 = v17;
      v26 = v20;
    }
    do
    {
      v36 = *v21++;
      --v25;
      *v26++ = v36;
    }
    while ( v25 > 0 );
LABEL_32:
    v21 = *(a1 + 40);
    goto LABEL_33;
  }
LABEL_35:
  *(a1 + 76) = v12;
  v37 = (*(*a2 + 208LL))(a2);
  v38 = (*(*a2 + 248LL))(a2);
  if ( v38 <= 0 )
    goto LABEL_63;
  v39 = v38;
  v89 = v37;
  v40 = ___Znwm(0x10u);
  *v40 = 0;
  v40[1] = 0;
  *(v40 + 2) = v39;
  v41 = 0;
  v42 = 0;
  v43 = v39;
  *v40 = ___Znam(8LL * v39);
  do
  {
    v46 = ___Znwm(0x30u);
    GatchaDrop::GatchaDrop(v46, a2);
    if ( v41 != v43 )
    {
      v44 = v43;
      goto LABEL_38;
    }
    if ( 2 * v43 )
      v44 = 2 * v43;
    else
      v44 = 5;
    if ( v43 < v44 )
    {
      if ( v44 >> 61 )
        v47 = -1;
      else
        v47 = 8LL * v44;
      v48 = ___Znam(v47);
      v49 = *v40;
      v50 = (v43 - 1);
      v51 = v48;
      if ( v43 < 1 )
        goto LABEL_58;
      v52 = v50 + 1;
      if ( (v50 + 1) >= 4 )
      {
        v55 = v50;
        if ( v48 >= &v49[v55 + 1] || (v28 = v48 + v55 * 8 + 8 > v49, v53 = v43, v54 = v48, !v28) )
        {
          v56 = v52 & 0x1FFFFFFFCLL;
          v57 = (v48 + 16);
          v53 = v43 - (v52 & 0xFFFFFFFC);
          v58 = &v49[v56];
          v54 = (v48 + v56 * 8);
          v59 = (v49 + 2);
          v60 = v52 & 0x1FFFFFFFCLL;
          do
          {
            v61 = *(v59 - 1);
            v62 = *v59;
            v60 -= 4;
            v59 += 2;
            *(v57 - 1) = v61;
            *v57 = v62;
            v57 += 2;
          }
          while ( v60 );
          v49 = v58;
          if ( v52 == (v52 & 0x1FFFFFFFCLL) )
            goto LABEL_57;
        }
      }
      else
      {
        v53 = v43;
        v54 = v48;
      }
      do
      {
        v63 = *v49++;
        --v53;
        *v54++ = v63;
      }
      while ( v53 > 0 );
LABEL_57:
      v49 = *v40;
LABEL_58:
      if ( v49 )
      {
        ___ZdaPv(v49);
        v43 = *(v40 + 3);
      }
      *v40 = v51;
      *(v40 + 2) = v44;
      goto LABEL_61;
    }
    v44 = v43;
LABEL_61:
    v41 = v43;
LABEL_38:
    v45 = *v40;
    ++v42;
    *(v40 + 3) = v41 + 1;
    *(v45 + 8LL * v41) = v46;
    v43 = v44;
    ++v41;
  }
  while ( v42 != v39 );
  LogicClientHome::destroyDoubleableDrops(a1);
  *(a1 + 72) = v89 & 1;
  *(a1 + 64) = v40;
LABEL_63:
  v64 = (*(*a2 + 248LL))(a2);
  if ( v64 >= 1 )
  {
    v65 = v64;
    v66 = 0;
    while ( 2 )
    {
      DataReference = ByteStreamHelper::readDataReference(a2);
      v69 = *(a1 + 108);
      v70 = DataReference;
      if ( v69 != *(a1 + 104) )
        goto LABEL_66;
      v71 = 2 * v69 ? 2 * v69 : 5;
      if ( v69 >= v71 )
        goto LABEL_66;
      if ( v71 >> 61 )
        v72 = -1;
      else
        v72 = 8LL * v71;
      v73 = ___Znam(v72);
      v74 = *(a1 + 96);
      v75 = (v69 - 1);
      v76 = v73;
      if ( v69 >= 1 )
      {
        v77 = v75 + 1;
        if ( (v75 + 1) < 4 )
        {
          v78 = v69;
          v79 = v73;
          goto LABEL_83;
        }
        v80 = v75;
        if ( v73 < &v74[v80 + 1] )
        {
          v28 = v73 + v80 * 8 + 8 > v74;
          v78 = v69;
          v79 = v73;
          if ( v28 )
            goto LABEL_89;
        }
        v81 = v77 & 0x1FFFFFFFCLL;
        v82 = (v73 + 16);
        v78 = v69 - (v77 & 0xFFFFFFFC);
        v83 = &v74[v81];
        v79 = (v73 + v81 * 8);
        v84 = (v74 + 2);
        v85 = v77 & 0x1FFFFFFFCLL;
        do
        {
          v86 = *(v84 - 1);
          v87 = *v84;
          v85 -= 4;
          v84 += 2;
          *(v82 - 1) = v86;
          *v82 = v87;
          v82 += 2;
        }
        while ( v85 );
        v74 = v83;
        if ( v77 != (v77 & 0x1FFFFFFFCLL) )
        {
LABEL_89:
          do
          {
LABEL_83:
            v88 = *v74++;
            --v78;
            *v79++ = v88;
          }
          while ( v78 > 0 );
        }
        v74 = *(a1 + 96);
      }
      if ( v74 )
      {
        ___ZdaPv(v74);
        v69 = *(a1 + 108);
      }
      *(a1 + 96) = v76;
      *(a1 + 104) = v71;
LABEL_66:
      v67 = *(a1 + 96);
      ++v66;
      *(a1 + 108) = v69 + 1;
      *(v67 + 8LL * v69) = v70;
      if ( v66 == v65 )
        return;
      continue;
    }
  }
}
// 3B110C: variable 'v10' is possibly undefined
// 3B1190: variable 'v13' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall _Znam(_QWORD);
// 3EB468: using guessed type LogicConfData *LogicConfData::LogicConfData(LogicConfData *__hidden this);
// 4356A4: using guessed type _QWORD LogicDailyData::decode(LogicDailyData *__hidden this, ByteStream *);
// 569B9C: using guessed type _QWORD Debugger::error(Debugger *__hidden this, const char *);
// 5F5D50: using guessed type _QWORD NotificationFactory::create(NotificationFactory *__hidden this, int);
// 621964: using guessed type _QWORD LogicConfData::destruct(LogicConfData *__hidden this);
// 6F6508: using guessed type _QWORD LogicConfData::decode(LogicConfData *__hidden this, ByteStream *);
// 72939C: using guessed type _QWORD LogicClientHome::destroyDoubleableDrops(LogicClientHome *__hidden this);
// 729C78: using guessed type GatchaDrop *GatchaDrop::GatchaDrop(GatchaDrop *__hidden this, ByteStream *);
// 7DEF74: using guessed type _QWORD LogicDailyData::destruct(LogicDailyData *__hidden this);
// 949870: using guessed type LogicDailyData *LogicDailyData::LogicDailyData(LogicDailyData *__hidden this);
// A4141C: using guessed type void LogicDailyData::~LogicDailyData(LogicDailyData *__hidden this);
// A58C18: using guessed type void LogicConfData::~LogicConfData(LogicConfData *__hidden this);

//----- (00000000003FBF68) ----------------------------------------------------
__int64 __fastcall LogicClientHome::getChangeListener(__int64 a1)
{
  return *a1;
}

//----- (000000000041FAD4) ----------------------------------------------------
__int64 __fastcall LogicClientHome::getId(__int64 a1)
{
  return *(a1 + 16);
}

//----- (0000000000457D58) ----------------------------------------------------
__int64 __fastcall LogicClientHome::consumeVideoAdView(__int64 result)
{
  *(result + 76) = -1;
  return result;
}

//----- (000000000045A34C) ----------------------------------------------------
void __fastcall LogicClientHome::addFriendlyStarPower(__int64 a1, __int64 a2)
{
  int v2; // w22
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

  v2 = *(a1 + 108);
  if ( v2 != *(a1 + 104) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 96);
  v9 = (v2 - 1);
  v10 = v7;
  if ( v2 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v2, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v2 - (v11 & 0xFFFFFFFC);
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
          goto LABEL_18;
      }
    }
    else
    {
      v12 = v2;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_18:
    v8 = *(a1 + 96);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 108);
  }
  *(a1 + 96) = v10;
  *(a1 + 104) = v5;
LABEL_22:
  v24 = *(a1 + 96);
  *(a1 + 108) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000004602EC) ----------------------------------------------------
__int64 __fastcall LogicClientHome::getTrophiesToUnlockTrophyLimitedEventSlot(__int64 a1, int a2)
{
  if ( a2 == 13 )
    return LogicConfData::getIntValue(*(a1 + 32), 10037);
  if ( a2 == 12 )
    return LogicConfData::getIntValue(*(a1 + 32), 10036);
  return LogicGoals::getTrophiesToUnlockGoalEventSlot(*(*(a1 + 8) + 88LL), a2);
}

//----- (0000000000485314) ----------------------------------------------------
__int64 __fastcall LogicClientHome::encode(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x22
  __int64 v5; // x21
  unsigned int v6; // w0
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x21
  __int64 result; // x0
  __int64 v11; // x21

  LogicDailyData::encode(*(a1 + 24), a2);
  LogicConfData::encode(*(a1 + 32), a2);
  (*(*a2 + 152LL))(a2, *(a1 + 16));
  (*(*a2 + 128LL))(a2, *(a1 + 52));
  if ( *(a1 + 52) >= 1 )
  {
    v4 = 0;
    do
    {
      v5 = *(*(a1 + 40) + 8 * v4);
      v6 = (*(*v5 + 16LL))(v5);
      (*(*a2 + 128LL))(a2, v6);
      (*(*v5 + 24LL))(v5, a2);
      ++v4;
    }
    while ( v4 < *(a1 + 52) );
  }
  (*(*a2 + 128LL))(a2, *(a1 + 76));
  (*(*a2 + 64LL))(a2, *(a1 + 72));
  v7 = *(a1 + 64);
  if ( v7 )
  {
    (*(*a2 + 128LL))(a2, *(v7 + 12));
    v8 = *(a1 + 64);
    if ( *(v8 + 12) >= 1 )
    {
      v9 = 0;
      do
      {
        GatchaDrop::encode(*(*v8 + 8 * v9), a2);
        v8 = *(a1 + 64);
        ++v9;
      }
      while ( v9 < *(v8 + 12) );
    }
  }
  else
  {
    (*(*a2 + 128LL))(a2, 0);
  }
  result = (*(*a2 + 128LL))(a2, *(a1 + 108));
  if ( *(a1 + 108) >= 1 )
  {
    v11 = 0;
    do
      result = ByteStreamHelper::writeDataReference(a2, *(*(a1 + 96) + 8 * v11++));
    while ( v11 < *(a1 + 108) );
  }
  return result;
}

//----- (000000000048BC34) ----------------------------------------------------
void __fastcall LogicClientHome::setOfflineRotationIndexes(__int64 a1, int a2, int a3)
{
  LogicClientHome::sm_offlineGameModeIndex = a2;
  LogicClientHome::sm_offlineTicketGameModeIndex = a2;
  LogicClientHome::sm_offlineLocationIndex = a3;
  LogicClientHome::createOfflineEvents(a1);
}
// 11EE6D8: using guessed type int LogicClientHome::sm_offlineGameModeIndex;
// 1201BB0: using guessed type int LogicClientHome::sm_offlineLocationIndex;

//----- (000000000050FB80) ----------------------------------------------------
__int64 __fastcall LogicClientHome::setLogicGameMode(__int64 result, __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (0000000000592EA0) ----------------------------------------------------
void __fastcall LogicClientHome::finishClaim(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x11
  __int64 v5; // x2
  int v6; // w13
  int v7; // w10
  unsigned __int64 v8; // x14
  __int64 v9; // x11
  __int64 v10; // x8
  _OWORD *v11; // x9
  __int128 v12; // q1
  _DWORD *v13; // x8
  int v14; // [xsp+0h] [xbp-30h]
  _QWORD v15[3]; // [xsp+8h] [xbp-28h] BYREF

  v15[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 124);
  if ( v2 >= 1 )
  {
    v3 = *(a1 + 112);
    v4 = 0;
    v5 = 0;
    v6 = v2 - 2;
    while ( *(v3 + 4 * v5) != a2 )
    {
      ++v5;
      --v6;
      v4 += 0x100000000LL;
      if ( v2 == v5 )
        goto LABEL_5;
    }
    if ( (v5 & 0x80000000) == 0 )
    {
      *(a1 + 124) = v2 - 1;
      if ( v2 - 1 > v5 )
      {
        v7 = v2 - 1 - v5;
        if ( v7 > 0 )
        {
          v8 = (v2 - v5 - 2) + 1LL;
          v9 = v3 + (v4 >> 30);
          if ( v8 <= 7 )
            goto LABEL_13;
          v9 += 4 * (v8 & 0x1FFFFFFF8LL);
          v7 = (~(v6 + 1) | 7) + v2 - v5;
          v10 = ((v2 - 2 - v5) + 1LL) & 0x1FFFFFFF8LL;
          v11 = (v3 + 4LL * v5 + 16);
          do
          {
            v12 = *(v11 + 4);
            v10 -= 8;
            *(v11 - 1) = *(v11 - 12);
            *v11 = v12;
            v11 += 2;
          }
          while ( v10 );
          if ( v8 != (v8 & 0x1FFFFFFF8LL) )
          {
LABEL_13:
            v13 = (v9 + 4);
            do
            {
              --v7;
              *(v13 - 1) = *v13;
              ++v13;
            }
            while ( v7 > 0 );
          }
        }
      }
    }
  }
LABEL_5:
  String::format(v15, "LogicClientHome::finishClaim -> claimMutex: %d, clearedFromIndex: %d", v14);
  String::~String(v15);
}
// 592F10: variable 'v14' is possibly undefined

//----- (0000000000593884) ----------------------------------------------------
void __fastcall LogicClientHome::addNotification(__int64 a1, __int64 a2)
{
  int v2; // w22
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
  __int64 i; // x8
  _QWORD *v25; // x9

  v2 = *(a1 + 52);
  if ( v2 != *(a1 + 48) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 40);
  v9 = (v2 - 1);
  v10 = v7;
  if ( v2 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v2, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v2 - (v11 & 0xFFFFFFFC);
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
          goto LABEL_18;
      }
    }
    else
    {
      v12 = v2;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_18:
    v8 = *(a1 + 40);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 52);
  }
  *(a1 + 40) = v10;
  *(a1 + 48) = v5;
LABEL_22:
  if ( v2 >= 1 )
  {
    for ( i = v2; i > 0; --i )
    {
      v25 = (*(a1 + 40) + 8 * i);
      *v25 = *(v25 - 1);
    }
  }
  **(a1 + 40) = a2;
  *(a1 + 52) = v2 + 1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005C67A0) ----------------------------------------------------
__int64 __fastcall LogicClientHome::getPlayerLevel(__int64 a1)
{
  return LogicGoals::getPlayerLevel(*(*(a1 + 8) + 88LL), *(*(a1 + 24) + 24LL));
}

//----- (00000000005EC634) ----------------------------------------------------
__int64 __fastcall LogicClientHome::isSkinCurrentlyReleased(__int64 a1, __int64 a2)
{
  _QWORD *ReleaseEntry; // x0

  if ( !a2 )
    return 0;
  if ( LogicSkinData::getObtainType(a2) == 3 )
  {
    ReleaseEntry = LogicConfData::getReleaseEntry(*(a1 + 32), a2);
    if ( (!ReleaseEntry || *(ReleaseEntry + 2) || !*(ReleaseEntry + 3))
      && (LogicDailyData::hasSkinOfferFor(*(a1 + 24), a2) & 1) == 0 )
    {
      return LogicConfData::isSkinGroupActiveForCampaign(*(a1 + 32), *(a2 + 200));
    }
  }
  else if ( LogicSkinData::getObtainType(a2) == 4 )
  {
    return LogicDailyData::hasSkinOfferFor(*(a1 + 24), a2);
  }
  return 1;
}

//----- (00000000005F2E34) ----------------------------------------------------
__int64 __fastcall LogicClientHome::getPlayerData(__int64 a1)
{
  return *(a1 + 24);
}

//----- (000000000064497C) ----------------------------------------------------
_QWORD *__fastcall LogicClientHome::isHeroTeased(__int64 a1, __int64 a2)
{
  _QWORD *result; // x0

  if ( !a2
    || !LogicCharacterData::isHero(a2)
    || LogicCharacterData::isDisabled(a2)
    || !LogicCharacterData::isLockedForChronos(a2) )
  {
    return 0;
  }
  result = LogicConfData::getReleaseEntry(*(a1 + 32), a2);
  if ( result )
    return (*(LogicConfData::getReleaseEntry(*(a1 + 32), a2) + 2) > 0);
  return result;
}

//----- (000000000066F114) ----------------------------------------------------
_QWORD *__fastcall LogicClientHome::isHeroReleased(__int64 a1, __int64 a2)
{
  _QWORD *result; // x0
  __int64 UnlockCardFor; // x0
  int v6; // w8

  if ( !a2 || !LogicCharacterData::isHero(a2) || LogicCharacterData::isDisabled(a2) )
    return 0;
  if ( LogicCharacterData::isLockedForChronos(a2) )
  {
    result = LogicConfData::getReleaseEntry(*(a1 + 32), a2);
    if ( !result )
      return result;
    if ( *(LogicConfData::getReleaseEntry(*(a1 + 32), a2) + 2) > 0 )
      return 0;
  }
  UnlockCardFor = LogicDataTables::getUnlockCardFor(a2);
  if ( UnlockCardFor
    && (v6 = *(UnlockCardFor + 132)) != 0
    && v6 - 1 > LogicDailyData::getCurrentBrawlPassSeason(*(a1 + 24)) )
  {
    return (*(*(a1 + 24) + 184LL) < (86400 * LogicConfData::getIntValue(*(a1 + 32), 68)));
  }
  else
  {
    return &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1;
  }
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (000000000069C074) ----------------------------------------------------
__int64 __fastcall LogicClientHome::setVideoAdStarted(__int64 result, int a2)
{
  *(result + 76) = a2;
  return result;
}

//----- (00000000006B96CC) ----------------------------------------------------
__int64 __fastcall LogicClientHome::setFriendlyStarPower(_QWORD *a1, __int64 a2)
{
  int v2; // w22
  int v5; // w23
  __int64 v6; // x21
  __int64 Target; // x22
  int MetaType; // w21
  int v9; // w9
  __int64 v10; // x10
  int v11; // w8
  unsigned __int64 v12; // x9
  __int64 v13; // x12
  __int64 v14; // x10
  _OWORD *v15; // x12
  __int64 v16; // x13
  __int128 v17; // q1
  _QWORD *v18; // x9
  int v19; // w23
  __int64 v20; // x0
  unsigned __int64 v21; // x0
  __int64 *v22; // x8
  __int64 v23; // x9
  unsigned __int64 v24; // x21
  __int64 v25; // x11
  int v26; // w9
  _QWORD *v27; // x10
  __int64 v28; // x9
  bool v29; // cc
  __int64 v30; // x10
  _OWORD *v31; // x14
  __int64 *v32; // x13
  __int128 *v33; // x8
  __int64 v34; // x15
  __int128 v35; // q0
  __int128 v36; // q1
  __int64 v37; // t1
  __int64 v38; // x8

  v2 = *(a1 + 27);
  if ( v2 >= 1 )
  {
    v5 = 0;
    do
    {
      v6 = *(a1[12] + 8LL * v5);
      Target = LogicCardData::getTarget(v6);
      if ( Target == LogicCardData::getTarget(a2)
        && (MetaType = LogicCardData::getMetaType(v6), MetaType == LogicCardData::getMetaType(a2)) )
      {
        v9 = *(a1 + 27);
        v10 = a1[12];
        v2 = v9 - 1;
        v11 = v9 - 1 - v5;
        *(a1 + 27) = v9 - 1;
        if ( v9 - 1 <= v5 || v11 < 1 )
          continue;
        v12 = (v9 - v5 - 2) + 1LL;
        v13 = v10 + 8LL * v5;
        if ( v12 >= 4 )
        {
          v11 -= v12 & 0xFFFFFFFC;
          v14 = v13 + 8 * (v12 & 0x1FFFFFFFCLL);
          v15 = (v13 + 16);
          v16 = v12 & 0x1FFFFFFFCLL;
          do
          {
            v17 = *(v15 + 8);
            v16 -= 4;
            *(v15 - 1) = *(v15 - 8);
            *v15 = v17;
            v15 += 2;
          }
          while ( v16 );
          if ( v12 == (v12 & 0x1FFFFFFFCLL) )
            continue;
        }
        else
        {
          v14 = v10 + 8LL * v5;
        }
        v18 = (v14 + 8);
        do
        {
          --v11;
          *(v18 - 1) = *v18;
          ++v18;
        }
        while ( v11 > 0 );
      }
      else
      {
        v2 = *(a1 + 27);
        ++v5;
      }
    }
    while ( v5 < v2 );
  }
  if ( v2 == *(a1 + 26) )
  {
    v19 = 2 * v2 ? 2 * v2 : 5;
    if ( v2 < v19 )
    {
      if ( v19 >> 61 )
        v20 = -1;
      else
        v20 = 8LL * v19;
      v21 = ___Znam(v20);
      v22 = a1[12];
      v23 = (v2 - 1);
      v24 = v21;
      if ( v2 < 1 )
      {
LABEL_35:
        if ( v22 )
        {
          ___ZdaPv(v22);
          v2 = *(a1 + 27);
        }
        a1[12] = v24;
        *(a1 + 26) = v19;
        goto LABEL_38;
      }
      v25 = v23 + 1;
      if ( (v23 + 1) >= 4 )
      {
        v28 = 8 * v23 + 8;
        if ( v21 >= v22 + v28 || (v29 = v21 + v28 > v22, v26 = v2, v27 = v21, !v29) )
        {
          v30 = v25 & 0x1FFFFFFFCLL;
          v31 = (v21 + 16);
          v26 = v2 - (v25 & 0xFFFFFFFC);
          v32 = &v22[v30];
          v27 = (v21 + v30 * 8);
          v33 = (v22 + 2);
          v34 = v25 & 0x1FFFFFFFCLL;
          do
          {
            v35 = *(v33 - 1);
            v36 = *v33;
            v34 -= 4;
            v33 += 2;
            *(v31 - 1) = v35;
            *v31 = v36;
            v31 += 2;
          }
          while ( v34 );
          v22 = v32;
          if ( v25 == (v25 & 0x1FFFFFFFCLL) )
            goto LABEL_34;
        }
      }
      else
      {
        v26 = v2;
        v27 = v21;
      }
      do
      {
        v37 = *v22++;
        --v26;
        *v27++ = v37;
      }
      while ( v26 > 0 );
LABEL_34:
      v22 = a1[12];
      goto LABEL_35;
    }
  }
LABEL_38:
  v38 = a1[12];
  *(a1 + 27) = v2 + 1;
  *(v38 + 8LL * v2) = a2;
  return (*(**a1 + 224LL))(*a1, a2);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006BE978) ----------------------------------------------------
void __fastcall LogicClientHome::tick(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 8);
  if ( v2 )
  {
    if ( LogicHomeMode::getPlayerAvatar(v2) )
      return;
LABEL_5:
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11926);
    return;
  }
  Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11926);
  if ( !LogicHomeMode::getPlayerAvatar(*(a1 + 8)) )
    goto LABEL_5;
}

//----- (00000000006EFFB8) ----------------------------------------------------
__int64 LogicClientHome::getChecksum()
{
  return 0;
}

//----- (000000000072939C) ----------------------------------------------------
void __fastcall LogicClientHome::destroyDoubleableDrops(__int64 a1)
{
  _OWORD ***v1; // x21
  int v2; // w9
  char *v4; // x12
  int v5; // w8
  _OWORD *v6; // x20
  unsigned __int64 v7; // x10
  char *v8; // x9
  _OWORD *v9; // x12
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x9

  v1 = *(a1 + 64);
  if ( !v1 )
    return;
  v2 = *(v1 + 3);
  if ( !v2 )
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
    v5 = v2 - 1;
    v6 = **v1;
    *(v1 + 3) = v2 - 1;
    if ( v2 - 1 < 1 )
      goto LABEL_13;
    v7 = (v2 - 2) + 1LL;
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
    v5 -= (v2 - 1) & 0xFFFFFFFC;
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
    {
      GatchaDrop::destruct(v6);
      ___ZdlPv(v6);
    }
    v1 = *(a1 + 64);
    v2 = *(v1 + 3);
  }
  while ( v2 );
  if ( v1 )
    goto LABEL_16;
LABEL_19:
  *(a1 + 64) = 0;
}

//----- (0000000000733910) ----------------------------------------------------
__int64 __fastcall LogicClientHome::getNotification(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 result; // x0

  v2 = *(a1 + 52);
  if ( v2 < 1 )
    return 0;
  v3 = *(a1 + 40);
  v4 = 0;
  while ( 1 )
  {
    result = *(v3 + 8 * v4);
    if ( *(result + 8) == a2 )
      break;
    if ( ++v4 >= v2 )
      return 0;
  }
  return result;
}

//----- (000000000073D158) ----------------------------------------------------
__int64 LogicClientHome::getElderKickCooldownTime()
{
  return 0;
}

//----- (000000000073F5C0) ----------------------------------------------------
__int64 __fastcall LogicClientHome::getHomeMode(__int64 a1)
{
  return *(a1 + 8);
}

//----- (00000000007636F8) ----------------------------------------------------
// Alternative name is '_ZN15LogicClientHomeC1Ev'
LogicHomeChangeListener *__fastcall LogicClientHome::LogicClientHome(__int64 a1)
{
  LogicHomeChangeListener *v2; // x20
  LogicHomeChangeListener *result; // x0

  *(a1 + 48) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  *(a1 + 80) = 0u;
  *(a1 + 96) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 56) = -1;
  *(a1 + 76) = -1;
  v2 = ___Znwm(8u);
  result = LogicHomeChangeListener::LogicHomeChangeListener(v2);
  *a1 = v2;
  return result;
}
// 720344: using guessed type LogicHomeChangeListener *LogicHomeChangeListener::LogicHomeChangeListener(LogicHomeChangeListener *__hidden this);

//----- (00000000008678E4) ----------------------------------------------------
void __fastcall LogicClientHome::setId(__int64 a1, void *a2)
{
  void *v3; // x0

  v3 = *(a1 + 16);
  if ( v3 != a2 )
  {
    if ( v3 )
      ___ZdlPv(v3);
    *(a1 + 16) = a2;
  }
}

//----- (0000000000876004) ----------------------------------------------------
__int64 __fastcall LogicClientHome::getPlayerRank(__int64 a1)
{
  return LogicGoals::getPlayerRank(*(*(a1 + 8) + 88LL), *(*(a1 + 24) + 12LL));
}

//----- (0000000000895F3C) ----------------------------------------------------
void __fastcall LogicClientHome::listOfflineShopPacks(__int64 a1, __int64 a2)
{
  __int64 Table; // x21
  int v5; // w22
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  int v8; // w9
  __int64 *v9; // x8
  unsigned __int64 v10; // x23
  __int64 v11; // x10
  __int64 v12; // x11
  _QWORD *v13; // x10
  __int64 v14; // x10
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x0
  unsigned __int64 v25; // x0
  int v26; // w9
  __int64 *v27; // x8
  unsigned __int64 v28; // x23
  __int64 v29; // x10
  __int64 v30; // x11
  _QWORD *v31; // x10
  __int64 v32; // x10
  __int64 v33; // x10
  _OWORD *v34; // x14
  __int64 *v35; // x13
  __int128 *v36; // x8
  __int64 v37; // x15
  __int128 v38; // q0
  __int128 v39; // q1
  __int64 v40; // t1
  unsigned int v41; // w23
  __int64 *v42; // x8
  __int64 v43; // x0
  int v44; // w25
  __int64 v45; // x24
  int v46; // w27
  int v47; // w28
  __int64 v48; // x0
  unsigned __int64 v49; // x0
  __int64 *v50; // x8
  __int64 v51; // x9
  unsigned __int64 v52; // x25
  __int64 v53; // x11
  int v54; // w9
  _QWORD *v55; // x10
  int v56; // w28
  __int64 v57; // x0
  unsigned __int64 v58; // x0
  __int64 *v59; // x8
  __int64 v60; // x9
  unsigned __int64 v61; // x25
  __int64 v62; // x11
  int v63; // w9
  _QWORD *v64; // x10
  __int64 v65; // x9
  __int64 v66; // x10
  _OWORD *v67; // x14
  __int64 *v68; // x13
  __int128 *v69; // x8
  __int64 v70; // x15
  __int128 v71; // q0
  __int128 v72; // q1
  __int64 v73; // t1
  __int64 v74; // x9
  __int64 v75; // x10
  _OWORD *v76; // x14
  __int64 *v77; // x13
  __int128 *v78; // x8
  __int64 v79; // x15
  __int128 v80; // q0
  __int128 v81; // q1
  __int64 v82; // t1

  Table = LogicDataTables::getTable(2);
  v5 = (*(*Table + 32LL))(Table);
  if ( *(a1 + 8) >= v5 )
    goto LABEL_18;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 12);
  v9 = *a1;
  v10 = v7;
  v11 = (v8 - 1);
  if ( v8 >= 1 )
  {
    v12 = v11 + 1;
    if ( (v11 + 1) >= 4 )
    {
      v14 = 8 * v11 + 8;
      if ( v7 >= v9 + v14 || (v15 = v7 + v14 > v9, v13 = v7, !v15) )
      {
        v16 = v12 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v8 -= v12 & 0xFFFFFFFC;
        v18 = &v9[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v9 + 2);
        v20 = v12 & 0x1FFFFFFFCLL;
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
        v9 = v18;
        if ( v12 == (v12 & 0x1FFFFFFFCLL) )
          goto LABEL_14;
      }
    }
    else
    {
      v13 = v7;
    }
    do
    {
      v23 = *v9++;
      --v8;
      *v13++ = v23;
    }
    while ( v8 > 0 );
LABEL_14:
    v9 = *a1;
  }
  if ( v9 )
    ___ZdaPv(v9);
  *a1 = v10;
  *(a1 + 8) = v5;
LABEL_18:
  if ( *(a2 + 8) >= v5 )
    goto LABEL_35;
  if ( v5 >> 61 )
    v24 = -1;
  else
    v24 = 8LL * v5;
  v25 = ___Znam(v24);
  v26 = *(a2 + 12);
  v27 = *a2;
  v28 = v25;
  v29 = (v26 - 1);
  if ( v26 >= 1 )
  {
    v30 = v29 + 1;
    if ( (v29 + 1) >= 4 )
    {
      v32 = 8 * v29 + 8;
      if ( v25 >= v27 + v32 || (v15 = v25 + v32 > v27, v31 = v25, !v15) )
      {
        v33 = v30 & 0x1FFFFFFFCLL;
        v34 = (v25 + 16);
        v26 -= v30 & 0xFFFFFFFC;
        v35 = &v27[v33];
        v31 = (v25 + v33 * 8);
        v36 = (v27 + 2);
        v37 = v30 & 0x1FFFFFFFCLL;
        do
        {
          v38 = *(v36 - 1);
          v39 = *v36;
          v37 -= 4;
          v36 += 2;
          *(v34 - 1) = v38;
          *v34 = v39;
          v34 += 2;
        }
        while ( v37 );
        v27 = v35;
        if ( v30 == (v30 & 0x1FFFFFFFCLL) )
          goto LABEL_31;
      }
    }
    else
    {
      v31 = v25;
    }
    do
    {
      v40 = *v27++;
      --v26;
      *v31++ = v40;
    }
    while ( v26 > 0 );
LABEL_31:
    v27 = *a2;
  }
  if ( v27 )
    ___ZdaPv(v27);
  *a2 = v28;
  *(a2 + 8) = v5;
LABEL_35:
  if ( v5 >= 1 )
  {
    v41 = 0;
    while ( 1 )
    {
      v43 = (*(*Table + 40LL))(Table, v41);
      v44 = *(v43 + 176);
      v45 = v43;
      if ( (LogicBillingPackagesData::getRawEnabledFlagState(v43) & 1) == 0 )
        goto LABEL_40;
      if ( v44 != 3 )
      {
        if ( v44 != 2 || *(v45 + 148) < 1 )
          goto LABEL_40;
        v46 = *(a1 + 12);
        if ( v46 == *(a1 + 8) )
        {
          v47 = 2 * v46 ? 2 * v46 : 5;
          if ( v46 < v47 )
          {
            if ( v47 >> 61 )
              v48 = -1;
            else
              v48 = 8LL * v47;
            v49 = ___Znam(v48);
            v50 = *a1;
            v51 = (v46 - 1);
            v52 = v49;
            if ( v46 >= 1 )
            {
              v53 = v51 + 1;
              if ( (v51 + 1) < 4 )
              {
                v54 = v46;
                v55 = v49;
                goto LABEL_81;
              }
              v74 = v51;
              if ( v49 < &v50[v74 + 1] )
              {
                v15 = v49 + v74 * 8 + 8 > v50;
                v54 = v46;
                v55 = v49;
                if ( v15 )
                  goto LABEL_89;
              }
              v75 = v53 & 0x1FFFFFFFCLL;
              v76 = (v49 + 16);
              v54 = v46 - (v53 & 0xFFFFFFFC);
              v77 = &v50[v75];
              v55 = (v49 + v75 * 8);
              v78 = (v50 + 2);
              v79 = v53 & 0x1FFFFFFFCLL;
              do
              {
                v80 = *(v78 - 1);
                v81 = *v78;
                v79 -= 4;
                v78 += 2;
                *(v76 - 1) = v80;
                *v76 = v81;
                v76 += 2;
              }
              while ( v79 );
              v50 = v77;
              if ( v53 != (v53 & 0x1FFFFFFFCLL) )
              {
LABEL_89:
                do
                {
LABEL_81:
                  v82 = *v50++;
                  --v54;
                  *v55++ = v82;
                }
                while ( v54 > 0 );
              }
              v50 = *a1;
            }
            if ( v50 )
            {
              ___ZdaPv(v50);
              v46 = *(a1 + 12);
            }
            *a1 = v52;
            *(a1 + 8) = v47;
          }
        }
        v42 = *a1;
        *(a1 + 12) = v46 + 1;
        goto LABEL_39;
      }
      v46 = *(a2 + 12);
      if ( v46 == *(a2 + 8) )
      {
        v56 = 2 * v46 ? 2 * v46 : 5;
        if ( v46 < v56 )
          break;
      }
LABEL_38:
      v42 = *a2;
      *(a2 + 12) = v46 + 1;
LABEL_39:
      v42[v46] = v45;
LABEL_40:
      if ( ++v41 == v5 )
        return;
    }
    if ( v56 >> 61 )
      v57 = -1;
    else
      v57 = 8LL * v56;
    v58 = ___Znam(v57);
    v59 = *a2;
    v60 = (v46 - 1);
    v61 = v58;
    if ( v46 < 1 )
    {
LABEL_74:
      if ( v59 )
      {
        ___ZdaPv(v59);
        v46 = *(a2 + 12);
      }
      *a2 = v61;
      *(a2 + 8) = v56;
      goto LABEL_38;
    }
    v62 = v60 + 1;
    if ( (v60 + 1) >= 4 )
    {
      v65 = v60;
      if ( v58 >= &v59[v65 + 1] || (v15 = v58 + v65 * 8 + 8 > v59, v63 = v46, v64 = v58, !v15) )
      {
        v66 = v62 & 0x1FFFFFFFCLL;
        v67 = (v58 + 16);
        v63 = v46 - (v62 & 0xFFFFFFFC);
        v68 = &v59[v66];
        v64 = (v58 + v66 * 8);
        v69 = (v59 + 2);
        v70 = v62 & 0x1FFFFFFFCLL;
        do
        {
          v71 = *(v69 - 1);
          v72 = *v69;
          v70 -= 4;
          v69 += 2;
          *(v67 - 1) = v71;
          *v67 = v72;
          v67 += 2;
        }
        while ( v70 );
        v59 = v68;
        if ( v62 == (v62 & 0x1FFFFFFFCLL) )
          goto LABEL_73;
      }
    }
    else
    {
      v63 = v46;
      v64 = v58;
    }
    do
    {
      v73 = *v59++;
      --v63;
      *v64++ = v73;
    }
    while ( v63 > 0 );
LABEL_73:
    v59 = *a2;
    goto LABEL_74;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008F73E4) ----------------------------------------------------
__int64 __fastcall LogicClientHome::removeNotification(__int64 a1, int a2)
{
  __int64 v2; // x9
  __int64 v3; // x14
  int v4; // w12
  __int64 v6; // x10
  __int64 v7; // x11
  unsigned int i; // w13
  __int64 result; // x0
  int v10; // w8
  unsigned __int64 v11; // x14
  __int64 v12; // x9
  __int64 v13; // x16
  _OWORD *v14; // x13
  unsigned __int64 v15; // x15
  int v16; // w8
  __int64 v17; // x10
  __int128 v18; // q1
  _QWORD *v19; // x9

  v2 = *(a1 + 52);
  if ( v2 < 1 )
    return 0;
  v3 = *(a1 + 40);
  v4 = v2 - 2;
  v6 = 0;
  v7 = -v3;
  for ( i = v2 - 2; ; --i )
  {
    result = *(v3 + 8 * v6);
    if ( *(result + 8) == a2 )
      break;
    ++v6;
    v7 -= 8;
    if ( v6 >= v2 )
      return 0;
  }
  *(a1 + 52) = v2 - 1;
  if ( v2 - 1 > v6 )
  {
    v10 = v2 - 1 - v6;
    if ( v10 >= 1 )
    {
      v11 = (v2 - v6 - 2) + 1LL;
      if ( v11 <= 3 )
      {
        v12 = -v7;
LABEL_14:
        v19 = (v12 + 8);
        do
        {
          --v10;
          *(v19 - 1) = *v19;
          ++v19;
        }
        while ( v10 > 0 );
        return result;
      }
      v13 = i;
      v14 = (16 - v7);
      v15 = (v13 + 1) >> 2;
      v16 = ~(4 * v15) + v2;
      v12 = 32 * v15 - v7;
      v10 = v16 - v6;
      v17 = ((v4 - v6) + 1LL) & 0x1FFFFFFFCLL;
      do
      {
        v18 = *(v14 + 8);
        v17 -= 4;
        *(v14 - 1) = *(v14 - 8);
        *v14 = v18;
        v14 += 2;
      }
      while ( v17 );
      if ( v11 != (v11 & 0x1FFFFFFFCLL) )
        goto LABEL_14;
    }
  }
  return result;
}

//----- (00000000009010A8) ----------------------------------------------------
__int64 __fastcall LogicClientHome::getConfData(__int64 a1)
{
  return *(a1 + 32);
}

//----- (0000000000909E90) ----------------------------------------------------
void __fastcall LogicClientHome::setPendingRankupRewardIndex(__int64 a1, int a2, int a3, int a4)
{
  int v4; // w24
  int v9; // w25
  __int64 v10; // x11
  _DWORD **v11; // x9
  _DWORD *v12; // x20
  int v13; // w10
  unsigned __int64 v14; // x12
  _OWORD *v15; // x11
  __int64 v16; // x14
  __int128 v17; // q1
  _QWORD *v18; // x9
  _DWORD *v19; // x0
  _DWORD *v20; // x20
  int v21; // w22
  __int64 v22; // x0
  unsigned __int64 v23; // x0
  __int64 *v24; // x8
  __int64 v25; // x9
  unsigned __int64 v26; // x21
  __int64 v27; // x11
  int v28; // w9
  _QWORD *v29; // x10
  __int64 v30; // x9
  bool v31; // cc
  __int64 v32; // x10
  _OWORD *v33; // x14
  __int64 *v34; // x13
  __int128 *v35; // x8
  __int64 v36; // x15
  __int128 v37; // q0
  __int128 v38; // q1
  __int64 v39; // t1
  __int64 v40; // x8

  v4 = *(a1 + 92);
  if ( v4 >= 1 )
  {
    v9 = 0;
    do
    {
      v10 = *(a1 + 80);
      v11 = (v10 + 8LL * v9);
      v12 = *v11;
      if ( **v11 == a2 && v12[1] == a3 && v12[2] == a4 )
      {
        v13 = v4 - 1 - v9;
        *(a1 + 92) = v4 - 1;
        if ( v4 - 1 <= v9 || v13 < 1 )
          goto LABEL_17;
        v14 = (v4 - v9 - 2) + 1LL;
        if ( v14 < 4 )
          goto LABEL_14;
        v13 -= (v4 - v9 - 1) & 0xFFFFFFFC;
        v11 += v14 & 0x1FFFFFFFCLL;
        v15 = (v10 + 8LL * v9 + 16);
        v16 = v14 & 0x1FFFFFFFCLL;
        do
        {
          v17 = *(v15 + 8);
          v16 -= 4;
          *(v15 - 1) = *(v15 - 8);
          *v15 = v17;
          v15 += 2;
        }
        while ( v16 );
        if ( v14 != (v14 & 0x1FFFFFFFCLL) )
        {
LABEL_14:
          v18 = v11 + 1;
          do
          {
            --v13;
            *(v18 - 1) = *v18;
            ++v18;
          }
          while ( v13 > 0 );
        }
        if ( v12 )
        {
LABEL_17:
          PendingRewardIndex::destruct(v12);
          ___ZdlPv(v12);
          v4 = *(a1 + 92);
        }
        else
        {
          --v4;
        }
      }
      else
      {
        ++v9;
      }
    }
    while ( v9 < v4 );
  }
  v19 = ___Znwm(0xCu);
  *v19 = a2;
  v19[1] = a3;
  v19[2] = a4;
  v20 = v19;
  if ( v4 == *(a1 + 88) )
  {
    v21 = 2 * v4 ? 2 * v4 : 5;
    if ( v4 < v21 )
    {
      if ( v21 >> 61 )
        v22 = -1;
      else
        v22 = 8LL * v21;
      v23 = ___Znam(v22);
      v24 = *(a1 + 80);
      v25 = (v4 - 1);
      v26 = v23;
      if ( v4 < 1 )
      {
LABEL_37:
        if ( v24 )
        {
          ___ZdaPv(v24);
          v4 = *(a1 + 92);
        }
        *(a1 + 80) = v26;
        *(a1 + 88) = v21;
        goto LABEL_40;
      }
      v27 = v25 + 1;
      if ( (v25 + 1) >= 4 )
      {
        v30 = 8 * v25 + 8;
        if ( v23 >= v24 + v30 || (v31 = v23 + v30 > v24, v28 = v4, v29 = v23, !v31) )
        {
          v32 = v27 & 0x1FFFFFFFCLL;
          v33 = (v23 + 16);
          v28 = v4 - (v27 & 0xFFFFFFFC);
          v34 = &v24[v32];
          v29 = (v23 + v32 * 8);
          v35 = (v24 + 2);
          v36 = v27 & 0x1FFFFFFFCLL;
          do
          {
            v37 = *(v35 - 1);
            v38 = *v35;
            v36 -= 4;
            v35 += 2;
            *(v33 - 1) = v37;
            *v33 = v38;
            v33 += 2;
          }
          while ( v36 );
          v24 = v34;
          if ( v27 == (v27 & 0x1FFFFFFFCLL) )
            goto LABEL_36;
        }
      }
      else
      {
        v28 = v4;
        v29 = v23;
      }
      do
      {
        v39 = *v24++;
        --v28;
        *v29++ = v39;
      }
      while ( v28 > 0 );
LABEL_36:
      v24 = *(a1 + 80);
      goto LABEL_37;
    }
  }
LABEL_40:
  v40 = *(a1 + 80);
  *(a1 + 92) = v4 + 1;
  *(v40 + 8LL * v4) = v20;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000091FD94) ----------------------------------------------------
void __fastcall LogicClientHome::createOfflineEvents(__int64 a1)
{
  __int64 v1; // x22
  __int64 v2; // x20
  __int64 i; // x21
  __int64 v4; // x8
  void *v5; // x19
  __int64 Table; // x0
  int v7; // w26
  __int64 v8; // x19
  int v9; // w25
  int j; // w20
  __int64 *v11; // x1
  __int64 v12; // x21
  int GameModeVariation; // w0
  __int64 *v14; // x8
  __int64 **v15; // x9
  __int64 *v16; // x10
  __int64 **v17; // x9
  int v18; // w22
  int v19; // w0
  __int64 **v20; // x24
  int v21; // w21
  int v22; // w27
  __int64 **v23; // x28
  int v24; // w8
  __int64 *v25; // x22
  __int64 v26; // x0
  int v27; // w28
  _OWORD *v28; // x21
  __int64 v29; // x0
  __int128 v30; // q1
  int v31; // w8
  _QWORD *v32; // x20
  _OWORD *v33; // x0
  int v34; // w8
  int v35; // w22
  int v36; // w9
  _OWORD *v37; // x24
  int v38; // w20
  __int64 v39; // x0
  int v40; // w10
  int v41; // w25
  __int64 v42; // x21
  __int64 *v43; // x8
  __int64 **v44; // x9
  __int64 *v45; // x10
  __int64 **v46; // x9
  int v47; // w24
  int v48; // w27
  int v49; // w22
  unsigned int v50; // w26
  int v51; // w24
  __int64 v52; // x27
  int v53; // w22
  __int64 v54; // x25
  _QWORD *v55; // x0
  __int64 v56; // x24
  int v57; // w27
  int v58; // w22
  __int64 v59; // x0
  unsigned __int64 v60; // x0
  __int64 *v61; // x8
  __int64 v62; // x9
  unsigned __int64 v63; // x26
  __int64 v64; // x11
  int v65; // w9
  _QWORD *v66; // x10
  __int64 v67; // x9
  bool v68; // cc
  __int64 v69; // x10
  _OWORD *v70; // x14
  __int64 *v71; // x13
  __int128 *v72; // x8
  __int64 v73; // x15
  __int128 v74; // q0
  __int128 v75; // q1
  __int64 v76; // t1
  __int64 v77; // x8
  __int64 v78; // x0
  __int64 v79; // x25
  _QWORD *v80; // x0
  __int64 v81; // x22
  int v82; // w20
  int v83; // w21
  __int64 v84; // x0
  unsigned __int64 v85; // x0
  __int64 *v86; // x8
  __int64 v87; // x9
  unsigned __int64 v88; // x26
  __int64 v89; // x11
  int v90; // w9
  _QWORD *v91; // x10
  __int64 v92; // x9
  __int64 v93; // x10
  _OWORD *v94; // x14
  __int64 *v95; // x13
  __int128 *v96; // x8
  __int64 v97; // x15
  __int128 v98; // q0
  __int128 v99; // q1
  __int64 v100; // t1
  __int64 v101; // x8
  __int64 v102; // x0
  __int64 v103; // x25
  _QWORD *v104; // x0
  int v105; // w20
  int v106; // w21
  __int64 v107; // x0
  unsigned __int64 v108; // x0
  __int64 *v109; // x8
  __int64 v110; // x9
  unsigned __int64 v111; // x24
  __int64 v112; // x11
  int v113; // w9
  _QWORD *v114; // x10
  __int64 v115; // x9
  __int64 v116; // x10
  _OWORD *v117; // x14
  __int64 *v118; // x13
  __int128 *v119; // x8
  __int64 v120; // x15
  __int128 v121; // q0
  __int128 v122; // q1
  __int64 v123; // t1
  __int64 v124; // x8
  __int64 v125; // x24
  _QWORD *v126; // x25
  __int64 v127; // x26
  __int64 v128; // x27
  _QWORD *DataByName; // x0
  int v130; // w20
  int v131; // w21
  __int64 v132; // x0
  unsigned __int64 v133; // x0
  __int64 *v134; // x8
  __int64 v135; // x9
  unsigned __int64 v136; // x26
  __int64 v137; // x11
  int v138; // w9
  _QWORD *v139; // x10
  __int64 v140; // x9
  __int64 v141; // x10
  _OWORD *v142; // x14
  __int64 *v143; // x13
  __int128 *v144; // x8
  __int64 v145; // x15
  __int128 v146; // q0
  __int128 v147; // q1
  __int64 v148; // t1
  __int64 v149; // x8
  _QWORD *v150; // x25
  __int64 v151; // x26
  __int64 v152; // x27
  _QWORD *v153; // x0
  int v154; // w20
  int v155; // w21
  __int64 v156; // x0
  unsigned __int64 v157; // x0
  __int64 *v158; // x8
  __int64 v159; // x9
  unsigned __int64 v160; // x26
  __int64 v161; // x11
  int v162; // w9
  _QWORD *v163; // x10
  __int64 v164; // x9
  __int64 v165; // x10
  _OWORD *v166; // x14
  __int64 *v167; // x13
  __int128 *v168; // x8
  __int64 v169; // x15
  __int128 v170; // q0
  __int128 v171; // q1
  __int64 v172; // t1
  __int64 v173; // x8
  _QWORD *v174; // x25
  __int64 v175; // x26
  __int64 v176; // x27
  _QWORD *v177; // x0
  int v178; // w20
  int v179; // w21
  __int64 v180; // x0
  unsigned __int64 v181; // x0
  __int64 *v182; // x8
  __int64 v183; // x9
  unsigned __int64 v184; // x26
  __int64 v185; // x11
  int v186; // w9
  _QWORD *v187; // x10
  __int64 v188; // x9
  __int64 v189; // x10
  _OWORD *v190; // x14
  __int64 *v191; // x13
  __int128 *v192; // x8
  __int64 v193; // x15
  __int128 v194; // q0
  __int128 v195; // q1
  __int64 v196; // t1
  __int64 v197; // x8
  _QWORD *v198; // x25
  __int64 v199; // x26
  __int64 v200; // x27
  _QWORD *v201; // x0
  int v202; // w20
  int v203; // w21
  __int64 v204; // x0
  unsigned __int64 v205; // x0
  __int64 *v206; // x8
  __int64 v207; // x9
  unsigned __int64 v208; // x26
  __int64 v209; // x11
  int v210; // w9
  _QWORD *v211; // x10
  __int64 v212; // x9
  __int64 v213; // x10
  _OWORD *v214; // x14
  __int64 *v215; // x13
  __int128 *v216; // x8
  __int64 v217; // x15
  __int128 v218; // q0
  __int128 v219; // q1
  __int64 v220; // t1
  __int64 v221; // x8
  __int64 v222; // x25
  int v223; // w26
  __int64 v224; // x8
  __int64 v225; // x28
  __int64 v226; // x27
  int Rank; // w0
  int v228; // w8
  int v229; // w22
  int v230; // w21
  __int64 v231; // x0
  unsigned __int64 v232; // x0
  __int64 *v233; // x8
  __int64 v234; // x9
  unsigned __int64 v235; // x28
  __int64 v236; // x11
  int v237; // w9
  _QWORD *v238; // x10
  __int64 v239; // x9
  __int64 v240; // x10
  _OWORD *v241; // x14
  __int64 *v242; // x13
  __int128 *v243; // x8
  __int64 v244; // x15
  __int128 v245; // q0
  __int128 v246; // q1
  __int64 v247; // t1
  __int64 v248; // x25
  _QWORD *v249; // x0
  int v250; // w21
  int v251; // w22
  __int64 v252; // x0
  unsigned __int64 v253; // x0
  __int64 *v254; // x8
  __int64 v255; // x9
  unsigned __int64 v256; // x24
  __int64 v257; // x11
  int v258; // w9
  _QWORD *v259; // x10
  __int64 v260; // x9
  __int64 v261; // x10
  _OWORD *v262; // x14
  __int64 *v263; // x13
  __int128 *v264; // x8
  __int64 v265; // x15
  __int128 v266; // q0
  __int128 v267; // q1
  __int64 v268; // t1
  __int64 v269; // x8
  __int64 v270; // x24
  _QWORD *v271; // x0
  __int64 v272; // x25
  int v273; // w20
  int v274; // w21
  __int64 v275; // x0
  unsigned __int64 v276; // x0
  __int64 *v277; // x8
  __int64 v278; // x9
  unsigned __int64 v279; // x25
  __int64 v280; // x11
  int v281; // w9
  _QWORD *v282; // x10
  __int64 v283; // x9
  __int64 v284; // x10
  _OWORD *v285; // x14
  __int64 *v286; // x13
  __int128 *v287; // x8
  __int64 v288; // x15
  __int128 v289; // q0
  __int128 v290; // q1
  __int64 v291; // t1
  __int64 v292; // x8
  __int64 v293; // x27
  int v294; // w8
  __int64 k; // x20
  __int64 v296; // x9
  void *v297; // x23
  _DWORD *v298; // x23
  unsigned int v299; // w25
  __int64 v300; // x26
  __int64 v301; // x0
  __int64 v302; // x24
  _QWORD *v303; // x0
  int v304; // w20
  int v305; // w21
  __int64 v306; // x0
  unsigned __int64 v307; // x0
  __int64 *v308; // x8
  __int64 v309; // x9
  unsigned __int64 v310; // x25
  __int64 v311; // x11
  int v312; // w9
  _QWORD *v313; // x10
  __int64 v314; // x9
  __int64 v315; // x10
  _OWORD *v316; // x14
  __int64 *v317; // x13
  __int128 *v318; // x8
  __int64 v319; // x15
  __int128 v320; // q0
  __int128 v321; // q1
  __int64 v322; // t1
  __int64 v323; // x8
  int v324; // w20
  int v325; // w21
  __int64 v326; // x24
  int v327; // w0
  int v328; // w8
  __int64 v329; // x19
  _QWORD *v330; // x0
  int v331; // w20
  int v332; // w21
  __int64 v333; // x0
  unsigned __int64 v334; // x0
  __int64 *v335; // x8
  __int64 v336; // x9
  unsigned __int64 v337; // x24
  __int64 v338; // x11
  int v339; // w9
  _QWORD *v340; // x10
  __int64 v341; // x9
  __int64 v342; // x10
  _OWORD *v343; // x14
  __int64 *v344; // x13
  __int128 *v345; // x8
  __int64 v346; // x15
  __int128 v347; // q0
  __int128 v348; // q1
  __int64 v349; // t1
  __int64 v350; // x8
  void *v352; // [xsp+10h] [xbp-100h]
  void *v353; // [xsp+18h] [xbp-F8h]
  __int64 v354; // [xsp+28h] [xbp-E8h]
  _DWORD *v355; // [xsp+30h] [xbp-E0h]
  _BYTE v356[16]; // [xsp+38h] [xbp-D8h] BYREF
  _BYTE v357[16]; // [xsp+48h] [xbp-C8h] BYREF
  _BYTE v358[16]; // [xsp+58h] [xbp-B8h] BYREF
  _BYTE v359[16]; // [xsp+68h] [xbp-A8h] BYREF
  __int64 **v360; // [xsp+78h] [xbp-98h] BYREF
  __int64 *v361; // [xsp+80h] [xbp-90h] BYREF
  __int64 v362; // [xsp+88h] [xbp-88h]
  __int64 v363; // [xsp+90h] [xbp-80h]

  v363 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 32);
  v2 = *(v1 + 36);
  if ( v2 >= 1 )
  {
    for ( i = 0; i != v2; ++i )
    {
      v4 = *(v1 + 24);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        EventData::destruct(*(v4 + 8 * i));
        ___ZdlPv(v5);
      }
    }
  }
  v354 = v1;
  *(v1 + 36) = 0;
  Table = LogicDataTables::getTable(15);
  v361 = 0;
  v362 = 0;
  v360 = &v361;
  v7 = LogicClientHome::sm_offlineModifierIndex;
  v8 = Table;
  v9 = LogicClientHome::sm_offlineModifierIndex / 6;
  if ( (*(*Table + 32LL))() > 0 )
  {
    for ( j = 0; j < (*(*v8 + 32LL))(v8); ++j )
    {
      v12 = (*(*v8 + 40LL))(v8, j);
      LogicLocationData::isDisabled(v12);
      GameModeVariation = LogicLocationData::getGameModeVariation(v12);
      v14 = v361;
      if ( !v361 )
        goto LABEL_24;
      v15 = &v361;
      v16 = v361;
      do
      {
        if ( *(v16 + 7) >= GameModeVariation )
          v15 = v16;
        v16 = v16[*(v16 + 7) < GameModeVariation];
      }
      while ( v16 );
      if ( v15 == &v361 || GameModeVariation < *(v15 + 7) )
        goto LABEL_24;
      v17 = &v361;
      do
      {
        if ( *(v14 + 7) >= GameModeVariation )
          v17 = v14;
        v14 = v14[*(v14 + 7) < GameModeVariation];
      }
      while ( v14 );
      if ( v17 == &v361 || GameModeVariation < *(v17 + 7) )
LABEL_24:
        v18 = 0;
      else
        v18 = *(v17 + 8);
      v19 = LogicLocationData::getGameModeVariation(v12);
      v20 = v361;
      v21 = v19;
      v22 = v18 + 1;
      if ( v361 )
      {
        v23 = &v361;
        while ( 1 )
        {
          while ( 1 )
          {
            v24 = *(v20 + 7);
            if ( v19 < v24 )
              break;
            if ( v24 >= v19 )
              goto LABEL_34;
            v23 = v20 + 1;
            if ( !v20[1] )
              goto LABEL_34;
            v20 = v20[1];
          }
          if ( !*v20 )
            break;
          v23 = v20;
          v20 = *v20;
        }
        v23 = v20;
      }
      else
      {
        v20 = &v361;
        v23 = &v361;
LABEL_34:
        v25 = *v23;
        if ( *v23 )
          goto LABEL_10;
      }
      v26 = ___Znwm(0x28u);
      *(v26 + 28) = v21;
      *(v26 + 32) = 0;
      *v26 = 0;
      *(v26 + 8) = 0;
      *(v26 + 16) = v20;
      *v23 = v26;
      v25 = v26;
      if ( *v360 )
      {
        v360 = *v360;
        v11 = *v23;
      }
      else
      {
        v11 = v26;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v361, v11);
      ++v362;
LABEL_10:
      *(v25 + 8) = v22;
    }
  }
  v27 = v7 - 6 * v9;
  v28 = ___Znam(40);
  *v28 = xmmword_B9A760;
  v28[1] = xmmword_B9A770;
  *(v28 + 4) = 0x1500000014LL;
  v29 = ___Znam(80);
  v30 = v28[1];
  v31 = *(v28 + 8);
  v32 = v29;
  *v29 = *v28;
  *(v29 + 16) = v30;
  *(v29 + 32) = v31;
  *(v29 + 36) = 21;
  ___ZdaPv(v28);
  v32[5] = 0x1600000017LL;
  v33 = ___Znam(20);
  v34 = LogicClientHome::sm_offlineTicketGameModeIndex;
  v35 = *(v32 + LogicClientHome::sm_offlineGameModeIndex % 12);
  if ( LogicClientHome::sm_offlineTicketGameModeIndex >= 0 )
    v36 = LogicClientHome::sm_offlineTicketGameModeIndex;
  else
    v36 = LogicClientHome::sm_offlineTicketGameModeIndex + 3;
  v37 = v33;
  *v33 = xmmword_B9A780;
  v353 = v32;
  v38 = v34 - (v36 & 0xFFFFFFFC);
  v39 = ___Znam(40);
  v40 = *(v37 + v38);
  v41 = 0;
  v42 = 0;
  v352 = v37;
  *(v39 + 8) = 5;
  *(v39 + 12) = v35;
  *v39 = 0x600000000LL;
  *(v39 + 24) = 0x500000000LL;
  *(v39 + 16) = 9;
  *(v39 + 20) = v40;
  v355 = v39;
  v43 = v361;
  if ( !v361 )
    goto LABEL_58;
  while ( 2 )
  {
    v44 = &v361;
    v45 = v43;
    do
    {
      if ( *(v45 + 7) >= v41 )
        v44 = v45;
      v45 = v45[*(v45 + 7) < v41];
    }
    while ( v45 );
    if ( v44 == &v361 || v41 < *(v44 + 7) )
      goto LABEL_58;
    v46 = &v361;
    do
    {
      if ( *(v43 + 7) >= v41 )
        v46 = v43;
      v43 = v43[*(v43 + 7) < v41];
    }
    while ( v43 );
    if ( v46 == &v361 || v41 < *(v46 + 7) )
    {
LABEL_58:
      v47 = 0;
      goto LABEL_59;
    }
    v47 = *(v46 + 8);
LABEL_59:
    v48 = LogicClientHome::sm_offlineLocationIndex;
    if ( (*(*v8 + 32LL))(v8) < 1 )
      goto LABEL_92;
    v49 = 0;
    v50 = 0;
    v51 = v48 % v47;
    while ( 1 )
    {
      v52 = (*(*v8 + 40LL))(v8, v50);
      if ( LogicLocationData::getGameModeVariation(v52) != v41 )
        goto LABEL_62;
      LogicLocationData::isDisabled(v52);
      if ( v49 == v51 )
        break;
      ++v49;
LABEL_62:
      if ( ++v50 >= (*(*v8 + 32LL))(v8) )
        goto LABEL_92;
    }
    if ( (LogicGameModeUtil::isSpecialEvent(v41) & 1) != 0 )
      v53 = 7;
    else
      v53 = v42 + 1;
    v54 = ___Znwm(0x90u);
    *(v54 + 48) = 0u;
    *(v54 + 64) = 0u;
    *(v54 + 80) = 0u;
    *(v54 + 96) = 0u;
    *(v54 + 112) = 0u;
    *(v54 + 128) = 0u;
    *v54 = 999;
    *(v54 + 4) = v53;
    *(v54 + 8) = 0xE1000000000LL;
    v55 = ___Znwm(0x10u);
    *v55 = 0;
    v55[1] = 0;
    *(v54 + 64) = v55;
    *(v54 + 16) = 10;
    *(v54 + 24) = v52;
    *(v54 + 92) = 0;
    *(v54 + 40) = 0;
    *(v54 + 32) = 0x2FFFFFFFFLL;
    *(v54 + 80) = 0;
    if ( v27 )
      EventData::addModifier(v54, v27);
    v56 = v354;
    v57 = *(v354 + 36);
    if ( v57 == *(v354 + 32) )
    {
      v58 = 2 * v57 ? 2 * v57 : 5;
      if ( v57 < v58 )
      {
        if ( v58 >> 61 )
          v59 = -1;
        else
          v59 = 8LL * v58;
        v60 = ___Znam(v59);
        v61 = *(v354 + 24);
        v62 = (v57 - 1);
        v63 = v60;
        if ( v57 >= 1 )
        {
          v64 = v62 + 1;
          if ( (v62 + 1) < 4 )
          {
            v65 = v57;
            v66 = v60;
            goto LABEL_86;
          }
          v67 = v62;
          if ( v60 < &v61[v67 + 1] )
          {
            v68 = v60 + v67 * 8 + 8 > v61;
            v65 = v57;
            v66 = v60;
            if ( v68 )
              goto LABEL_351;
          }
          v69 = v64 & 0x1FFFFFFFCLL;
          v70 = (v60 + 16);
          v65 = v57 - (v64 & 0xFFFFFFFC);
          v71 = &v61[v69];
          v66 = (v60 + v69 * 8);
          v72 = (v61 + 2);
          v73 = v64 & 0x1FFFFFFFCLL;
          do
          {
            v74 = *(v72 - 1);
            v75 = *v72;
            v73 -= 4;
            v72 += 2;
            *(v70 - 1) = v74;
            *v70 = v75;
            v70 += 2;
          }
          while ( v73 );
          v61 = v71;
          if ( v64 != (v64 & 0x1FFFFFFFCLL) )
          {
LABEL_351:
            do
            {
LABEL_86:
              v76 = *v61++;
              --v65;
              *v66++ = v76;
            }
            while ( v65 > 0 );
          }
          v61 = *(v354 + 24);
        }
        v56 = v354;
        if ( v61 )
        {
          ___ZdaPv(v61);
          v57 = *(v354 + 36);
        }
        *(v354 + 24) = v63;
        *(v354 + 32) = v58;
      }
    }
    v77 = *(v56 + 24);
    *(v56 + 36) = v57 + 1;
    *(v77 + 8LL * v57) = v54;
LABEL_92:
    if ( ++v42 != 8 )
    {
      v41 = v355[v42];
      v43 = v361;
      if ( !v361 )
        goto LABEL_58;
      continue;
    }
    break;
  }
  v78 = ___Znwm(0x90u);
  *(v78 + 36) = 0u;
  *(v78 + 52) = 0u;
  *(v78 + 68) = 0u;
  *(v78 + 84) = 0u;
  *(v78 + 100) = 0u;
  *(v78 + 116) = 0u;
  *(v78 + 128) = 0u;
  v79 = v78;
  *(v78 + 16) = 0;
  *(v78 + 24) = 0;
  *(v78 + 32) = -1;
  *v78 = xmmword_B9A790;
  v80 = ___Znwm(0x10u);
  *v80 = 0;
  v80[1] = 0;
  *(v79 + 64) = v80;
  *(v79 + 24) = (*(*v8 + 40LL))(v8, 7);
  *(v79 + 92) = 0;
  *(v79 + 40) = 0;
  *(v79 + 32) = 0x2FFFFFFFFLL;
  *(v79 + 16) = 10;
  *(v79 + 80) = 0;
  if ( v27 )
    EventData::addModifier(v79, v27);
  v81 = v354;
  v82 = *(v354 + 36);
  if ( v82 == *(v354 + 32) )
  {
    v83 = 2 * v82 ? 2 * v82 : 5;
    if ( v82 < v83 )
    {
      if ( v83 >> 61 )
        v84 = -1;
      else
        v84 = 8LL * v83;
      v85 = ___Znam(v84);
      v86 = *(v354 + 24);
      v87 = (v82 - 1);
      v88 = v85;
      if ( v82 >= 1 )
      {
        v89 = v87 + 1;
        if ( (v87 + 1) < 4 )
        {
          v90 = v82;
          v91 = v85;
          goto LABEL_111;
        }
        v92 = 8 * v87 + 8;
        if ( v85 < v86 + v92 )
        {
          v68 = v85 + v92 > v86;
          v90 = v82;
          v91 = v85;
          if ( v68 )
            goto LABEL_352;
        }
        v93 = v89 & 0x1FFFFFFFCLL;
        v94 = (v85 + 16);
        v90 = v82 - (v89 & 0xFFFFFFFC);
        v95 = &v86[v93];
        v91 = (v85 + v93 * 8);
        v96 = (v86 + 2);
        v97 = v89 & 0x1FFFFFFFCLL;
        do
        {
          v98 = *(v96 - 1);
          v99 = *v96;
          v97 -= 4;
          v96 += 2;
          *(v94 - 1) = v98;
          *v94 = v99;
          v94 += 2;
        }
        while ( v97 );
        v86 = v95;
        if ( v89 != (v89 & 0x1FFFFFFFCLL) )
        {
LABEL_352:
          do
          {
LABEL_111:
            v100 = *v86++;
            --v90;
            *v91++ = v100;
          }
          while ( v90 > 0 );
        }
        v86 = *(v354 + 24);
      }
      v81 = v354;
      if ( v86 )
      {
        ___ZdaPv(v86);
        v82 = *(v354 + 36);
      }
      *(v354 + 24) = v88;
      *(v354 + 32) = v83;
    }
  }
  v101 = *(v81 + 24);
  *(v81 + 36) = v82 + 1;
  *(v101 + 8LL * v82) = v79;
  v102 = ___Znwm(0x90u);
  *(v102 + 36) = 0u;
  *(v102 + 52) = 0u;
  *(v102 + 68) = 0u;
  *(v102 + 84) = 0u;
  *(v102 + 100) = 0u;
  *(v102 + 116) = 0u;
  *(v102 + 128) = 0u;
  v103 = v102;
  *(v102 + 16) = 0;
  *(v102 + 24) = 0;
  *(v102 + 32) = -1;
  *v102 = xmmword_B9A7A0;
  v104 = ___Znwm(0x10u);
  *v104 = 0;
  v104[1] = 0;
  *(v103 + 64) = v104;
  *(v103 + 24) = (*(*v8 + 40LL))(v8, 0);
  *(v103 + 92) = 0;
  *(v103 + 40) = 0;
  *(v103 + 32) = 0x2FFFFFFFFLL;
  *(v103 + 16) = 10;
  *(v103 + 80) = 0;
  if ( v27 )
    EventData::addModifier(v103, v27);
  v105 = *(v81 + 36);
  if ( v105 == *(v81 + 32) )
  {
    v106 = 2 * v105 ? 2 * v105 : 5;
    if ( v105 < v106 )
    {
      if ( v106 >> 61 )
        v107 = -1;
      else
        v107 = 8LL * v106;
      v108 = ___Znam(v107);
      v109 = *(v81 + 24);
      v110 = (v105 - 1);
      v111 = v108;
      if ( v105 >= 1 )
      {
        v112 = v110 + 1;
        if ( (v110 + 1) < 4 )
        {
          v113 = v105;
          v114 = v108;
          goto LABEL_134;
        }
        v115 = 8 * v110 + 8;
        if ( v108 < v109 + v115 )
        {
          v68 = v108 + v115 > v109;
          v113 = v105;
          v114 = v108;
          if ( v68 )
            goto LABEL_353;
        }
        v116 = v112 & 0x1FFFFFFFCLL;
        v117 = (v108 + 16);
        v113 = v105 - (v112 & 0xFFFFFFFC);
        v118 = &v109[v116];
        v114 = (v108 + v116 * 8);
        v119 = (v109 + 2);
        v120 = v112 & 0x1FFFFFFFCLL;
        do
        {
          v121 = *(v119 - 1);
          v122 = *v119;
          v120 -= 4;
          v119 += 2;
          *(v117 - 1) = v121;
          *v117 = v122;
          v117 += 2;
        }
        while ( v120 );
        v109 = v118;
        if ( v112 != (v112 & 0x1FFFFFFFCLL) )
        {
LABEL_353:
          do
          {
LABEL_134:
            v123 = *v109++;
            --v113;
            *v114++ = v123;
          }
          while ( v113 > 0 );
        }
        v109 = *(v81 + 24);
      }
      if ( v109 )
      {
        ___ZdaPv(v109);
        v105 = *(v81 + 36);
      }
      *(v81 + 24) = v111;
      *(v81 + 32) = v106;
    }
  }
  v124 = *(v81 + 24);
  *(v81 + 36) = v105 + 1;
  *(v124 + 8LL * v105) = v103;
  v125 = ___Znwm(0x40u);
  LogicRankedSeason::LogicRankedSeason(v125);
  *(v125 + 8) = 2;
  *(v125 + 24) = 0x271000000000LL;
  v126 = ___Znwm(0x18u);
  v127 = ___Znwm(0x10u);
  LogicCondition::LogicCondition(v127, 1, 25);
  v128 = ___Znwm(0x18u);
  String::String(v359, "rank01");
  DataByName = LogicDataTables::getDataByName(v359, 28);
  *(v128 + 16) = LogicData::getInstanceID(DataByName);
  *(v128 + 8) = 0;
  *v128 = 0x100000019LL;
  LogicRewardConfig::LogicRewardConfig(v126, v127, v128);
  v130 = *(v125 + 44);
  if ( v130 == *(v125 + 40) )
  {
    v131 = 2 * v130 ? 2 * v130 : 5;
    if ( v130 < v131 )
    {
      if ( v131 >> 61 )
        v132 = -1;
      else
        v132 = 8LL * v131;
      v133 = ___Znam(v132);
      v134 = *(v125 + 32);
      v135 = (v130 - 1);
      v136 = v133;
      if ( v130 >= 1 )
      {
        v137 = v135 + 1;
        if ( (v135 + 1) < 4 )
        {
          v138 = v130;
          v139 = v133;
          goto LABEL_155;
        }
        v140 = 8 * v135 + 8;
        if ( v133 < v134 + v140 )
        {
          v68 = v133 + v140 > v134;
          v138 = v130;
          v139 = v133;
          if ( v68 )
            goto LABEL_354;
        }
        v141 = v137 & 0x1FFFFFFFCLL;
        v142 = (v133 + 16);
        v138 = v130 - (v137 & 0xFFFFFFFC);
        v143 = &v134[v141];
        v139 = (v133 + v141 * 8);
        v144 = (v134 + 2);
        v145 = v137 & 0x1FFFFFFFCLL;
        do
        {
          v146 = *(v144 - 1);
          v147 = *v144;
          v145 -= 4;
          v144 += 2;
          *(v142 - 1) = v146;
          *v142 = v147;
          v142 += 2;
        }
        while ( v145 );
        v134 = v143;
        if ( v137 != (v137 & 0x1FFFFFFFCLL) )
        {
LABEL_354:
          do
          {
LABEL_155:
            v148 = *v134++;
            --v138;
            *v139++ = v148;
          }
          while ( v138 > 0 );
        }
        v134 = *(v125 + 32);
      }
      if ( v134 )
      {
        ___ZdaPv(v134);
        v130 = *(v125 + 44);
      }
      *(v125 + 32) = v136;
      *(v125 + 40) = v131;
    }
  }
  v149 = *(v125 + 32);
  *(v125 + 44) = v130 + 1;
  *(v149 + 8LL * v130) = v126;
  String::~String(v359);
  v150 = ___Znwm(0x18u);
  v151 = ___Znwm(0x10u);
  LogicCondition::LogicCondition(v151, 2, 12);
  v152 = ___Znwm(0x18u);
  String::String(v358, "rank02");
  v153 = LogicDataTables::getDataByName(v358, 28);
  *(v152 + 16) = LogicData::getInstanceID(v153);
  *v152 = 0x100000019LL;
  *(v152 + 8) = 0;
  LogicRewardConfig::LogicRewardConfig(v150, v151, v152);
  v154 = *(v125 + 44);
  if ( v154 == *(v125 + 40) )
  {
    v155 = 2 * v154 ? 2 * v154 : 5;
    if ( v154 < v155 )
    {
      if ( v155 >> 61 )
        v156 = -1;
      else
        v156 = 8LL * v155;
      v157 = ___Znam(v156);
      v158 = *(v125 + 32);
      v159 = (v154 - 1);
      v160 = v157;
      if ( v154 >= 1 )
      {
        v161 = v159 + 1;
        if ( (v159 + 1) < 4 )
        {
          v162 = v154;
          v163 = v157;
          goto LABEL_176;
        }
        v164 = 8 * v159 + 8;
        if ( v157 < v158 + v164 )
        {
          v68 = v157 + v164 > v158;
          v162 = v154;
          v163 = v157;
          if ( v68 )
            goto LABEL_355;
        }
        v165 = v161 & 0x1FFFFFFFCLL;
        v166 = (v157 + 16);
        v162 = v154 - (v161 & 0xFFFFFFFC);
        v167 = &v158[v165];
        v163 = (v157 + v165 * 8);
        v168 = (v158 + 2);
        v169 = v161 & 0x1FFFFFFFCLL;
        do
        {
          v170 = *(v168 - 1);
          v171 = *v168;
          v169 -= 4;
          v168 += 2;
          *(v166 - 1) = v170;
          *v166 = v171;
          v166 += 2;
        }
        while ( v169 );
        v158 = v167;
        if ( v161 != (v161 & 0x1FFFFFFFCLL) )
        {
LABEL_355:
          do
          {
LABEL_176:
            v172 = *v158++;
            --v162;
            *v163++ = v172;
          }
          while ( v162 > 0 );
        }
        v158 = *(v125 + 32);
      }
      if ( v158 )
      {
        ___ZdaPv(v158);
        v154 = *(v125 + 44);
      }
      *(v125 + 32) = v160;
      *(v125 + 40) = v155;
    }
  }
  v173 = *(v125 + 32);
  *(v125 + 44) = v154 + 1;
  *(v173 + 8LL * v154) = v150;
  String::~String(v358);
  v174 = ___Znwm(0x18u);
  v175 = ___Znwm(0x10u);
  LogicCondition::LogicCondition(v175, 1, 50);
  v176 = ___Znwm(0x18u);
  String::String(v357, "rank02");
  v177 = LogicDataTables::getDataByName(v357, 28);
  *(v176 + 16) = LogicData::getInstanceID(v177);
  *v176 = 0x100000019LL;
  *(v176 + 8) = 0;
  LogicRewardConfig::LogicRewardConfig(v174, v175, v176);
  v178 = *(v125 + 44);
  if ( v178 == *(v125 + 40) )
  {
    v179 = 2 * v178 ? 2 * v178 : 5;
    if ( v178 < v179 )
    {
      if ( v179 >> 61 )
        v180 = -1;
      else
        v180 = 8LL * v179;
      v181 = ___Znam(v180);
      v182 = *(v125 + 32);
      v183 = (v178 - 1);
      v184 = v181;
      if ( v178 >= 1 )
      {
        v185 = v183 + 1;
        if ( (v183 + 1) < 4 )
        {
          v186 = v178;
          v187 = v181;
          goto LABEL_197;
        }
        v188 = 8 * v183 + 8;
        if ( v181 < v182 + v188 )
        {
          v68 = v181 + v188 > v182;
          v186 = v178;
          v187 = v181;
          if ( v68 )
            goto LABEL_356;
        }
        v189 = v185 & 0x1FFFFFFFCLL;
        v190 = (v181 + 16);
        v186 = v178 - (v185 & 0xFFFFFFFC);
        v191 = &v182[v189];
        v187 = (v181 + v189 * 8);
        v192 = (v182 + 2);
        v193 = v185 & 0x1FFFFFFFCLL;
        do
        {
          v194 = *(v192 - 1);
          v195 = *v192;
          v193 -= 4;
          v192 += 2;
          *(v190 - 1) = v194;
          *v190 = v195;
          v190 += 2;
        }
        while ( v193 );
        v182 = v191;
        if ( v185 != (v185 & 0x1FFFFFFFCLL) )
        {
LABEL_356:
          do
          {
LABEL_197:
            v196 = *v182++;
            --v186;
            *v187++ = v196;
          }
          while ( v186 > 0 );
        }
        v182 = *(v125 + 32);
      }
      if ( v182 )
      {
        ___ZdaPv(v182);
        v178 = *(v125 + 44);
      }
      *(v125 + 32) = v184;
      *(v125 + 40) = v179;
    }
  }
  v197 = *(v125 + 32);
  *(v125 + 44) = v178 + 1;
  *(v197 + 8LL * v178) = v174;
  String::~String(v357);
  v198 = ___Znwm(0x18u);
  v199 = ___Znwm(0x10u);
  LogicCondition::LogicCondition(v199, 3, 10);
  v200 = ___Znwm(0x18u);
  String::String(v356, "rank03");
  v201 = LogicDataTables::getDataByName(v356, 28);
  *(v200 + 16) = LogicData::getInstanceID(v201);
  *v200 = 0x100000019LL;
  *(v200 + 8) = 0;
  LogicRewardConfig::LogicRewardConfig(v198, v199, v200);
  v202 = *(v125 + 44);
  if ( v202 == *(v125 + 40) )
  {
    v203 = 2 * v202 ? 2 * v202 : 5;
    if ( v202 < v203 )
    {
      if ( v203 >> 61 )
        v204 = -1;
      else
        v204 = 8LL * v203;
      v205 = ___Znam(v204);
      v206 = *(v125 + 32);
      v207 = (v202 - 1);
      v208 = v205;
      if ( v202 >= 1 )
      {
        v209 = v207 + 1;
        if ( (v207 + 1) < 4 )
        {
          v210 = v202;
          v211 = v205;
          goto LABEL_218;
        }
        v212 = 8 * v207 + 8;
        if ( v205 < v206 + v212 )
        {
          v68 = v205 + v212 > v206;
          v210 = v202;
          v211 = v205;
          if ( v68 )
            goto LABEL_357;
        }
        v213 = v209 & 0x1FFFFFFFCLL;
        v214 = (v205 + 16);
        v210 = v202 - (v209 & 0xFFFFFFFC);
        v215 = &v206[v213];
        v211 = (v205 + v213 * 8);
        v216 = (v206 + 2);
        v217 = v209 & 0x1FFFFFFFCLL;
        do
        {
          v218 = *(v216 - 1);
          v219 = *v216;
          v217 -= 4;
          v216 += 2;
          *(v214 - 1) = v218;
          *v214 = v219;
          v214 += 2;
        }
        while ( v217 );
        v206 = v215;
        if ( v209 != (v209 & 0x1FFFFFFFCLL) )
        {
LABEL_357:
          do
          {
LABEL_218:
            v220 = *v206++;
            --v210;
            *v211++ = v220;
          }
          while ( v210 > 0 );
        }
        v206 = *(v125 + 32);
      }
      if ( v206 )
      {
        ___ZdaPv(v206);
        v202 = *(v125 + 44);
      }
      *(v125 + 32) = v208;
      *(v125 + 40) = v203;
    }
  }
  v221 = *(v125 + 32);
  *(v125 + 44) = v202 + 1;
  *(v221 + 8LL * v202) = v198;
  String::~String(v356);
  v222 = LogicDataTables::getTable(58);
  if ( (*(*v222 + 32LL))(v222) >= 1 )
  {
    v223 = 0;
    while ( 1 )
    {
      v225 = (*(*v222 + 40LL))(v222, v223);
      v226 = ___Znwm(0x10u);
      LogicRankRewardConfig::LogicRankRewardConfig(v226);
      Rank = LogicRankedRankData::getRank(v225);
      v228 = *(v125 + 56);
      v229 = *(v125 + 60);
      ++v223;
      *(v226 + 8) = Rank;
      *(v226 + 12) = 1000 * v223;
      if ( v229 == v228 )
      {
        v230 = 2 * v229 ? 2 * v229 : 5;
        if ( v229 < v230 )
          break;
      }
LABEL_226:
      v224 = *(v125 + 48);
      *(v125 + 60) = v229 + 1;
      *(v224 + 8LL * v229) = v226;
      if ( v223 >= (*(*v222 + 32LL))(v222) )
        goto LABEL_247;
    }
    if ( v230 >> 61 )
      v231 = -1;
    else
      v231 = 8LL * v230;
    v232 = ___Znam(v231);
    v233 = *(v125 + 48);
    v234 = (v229 - 1);
    v235 = v232;
    if ( v229 >= 1 )
    {
      v236 = v234 + 1;
      if ( (v234 + 1) < 4 )
      {
        v237 = v229;
        v238 = v232;
        goto LABEL_243;
      }
      v239 = v234;
      if ( v232 < &v233[v239 + 1] )
      {
        v68 = v232 + v239 * 8 + 8 > v233;
        v237 = v229;
        v238 = v232;
        if ( v68 )
          goto LABEL_358;
      }
      v240 = v236 & 0x1FFFFFFFCLL;
      v241 = (v232 + 16);
      v237 = v229 - (v236 & 0xFFFFFFFC);
      v242 = &v233[v240];
      v238 = (v232 + v240 * 8);
      v243 = (v233 + 2);
      v244 = v236 & 0x1FFFFFFFCLL;
      do
      {
        v245 = *(v243 - 1);
        v246 = *v243;
        v244 -= 4;
        v243 += 2;
        *(v241 - 1) = v245;
        *v241 = v246;
        v241 += 2;
      }
      while ( v244 );
      v233 = v242;
      if ( v236 != (v236 & 0x1FFFFFFFCLL) )
      {
LABEL_358:
        do
        {
LABEL_243:
          v247 = *v233++;
          --v237;
          *v238++ = v247;
        }
        while ( v237 > 0 );
      }
      v233 = *(v125 + 48);
    }
    if ( v233 )
    {
      ___ZdaPv(v233);
      v229 = *(v125 + 60);
    }
    *(v125 + 48) = v235;
    *(v125 + 56) = v230;
    goto LABEL_226;
  }
LABEL_247:
  v248 = ___Znwm(0x90u);
  *(v248 + 16) = 0;
  *(v248 + 24) = 0;
  *(v248 + 32) = -1;
  *(v248 + 36) = 0u;
  *(v248 + 52) = 0u;
  *(v248 + 68) = 0u;
  *(v248 + 84) = 0u;
  *(v248 + 100) = 0u;
  *(v248 + 116) = 0u;
  *(v248 + 128) = 0u;
  *v248 = xmmword_B9A7B0;
  v249 = ___Znwm(0x10u);
  *v249 = 0;
  v249[1] = 0;
  *(v248 + 64) = v249;
  EventData::setRankedSeason(v248, v125);
  v250 = *(v354 + 36);
  if ( v250 == *(v354 + 32) )
  {
    v251 = 2 * v250 ? 2 * v250 : 5;
    if ( v250 < v251 )
    {
      if ( v251 >> 61 )
        v252 = -1;
      else
        v252 = 8LL * v251;
      v253 = ___Znam(v252);
      v254 = *(v354 + 24);
      v255 = (v250 - 1);
      v256 = v253;
      if ( v250 >= 1 )
      {
        v257 = v255 + 1;
        if ( (v255 + 1) < 4 )
        {
          v258 = v250;
          v259 = v253;
          goto LABEL_263;
        }
        v260 = 8 * v255 + 8;
        if ( v253 < v254 + v260 )
        {
          v68 = v253 + v260 > v254;
          v258 = v250;
          v259 = v253;
          if ( v68 )
            goto LABEL_359;
        }
        v261 = v257 & 0x1FFFFFFFCLL;
        v262 = (v253 + 16);
        v258 = v250 - (v257 & 0xFFFFFFFC);
        v263 = &v254[v261];
        v259 = (v253 + v261 * 8);
        v264 = (v254 + 2);
        v265 = v257 & 0x1FFFFFFFCLL;
        do
        {
          v266 = *(v264 - 1);
          v267 = *v264;
          v265 -= 4;
          v264 += 2;
          *(v262 - 1) = v266;
          *v262 = v267;
          v262 += 2;
        }
        while ( v265 );
        v254 = v263;
        if ( v257 != (v257 & 0x1FFFFFFFCLL) )
        {
LABEL_359:
          do
          {
LABEL_263:
            v268 = *v254++;
            --v258;
            *v259++ = v268;
          }
          while ( v258 > 0 );
        }
        v254 = *(v354 + 24);
      }
      if ( v254 )
      {
        ___ZdaPv(v254);
        v250 = *(v354 + 36);
      }
      *(v354 + 24) = v256;
      *(v354 + 32) = v251;
    }
  }
  v269 = *(v354 + 24);
  *(v354 + 36) = v250 + 1;
  *(v269 + 8LL * v250) = v248;
  v270 = ___Znwm(0x90u);
  *(v270 + 16) = 0;
  *(v270 + 24) = 0;
  *(v270 + 32) = -1;
  *(v270 + 36) = 0u;
  *(v270 + 52) = 0u;
  *(v270 + 68) = 0u;
  *(v270 + 84) = 0u;
  *(v270 + 100) = 0u;
  *(v270 + 116) = 0u;
  *(v270 + 128) = 0u;
  *v270 = xmmword_B9A7C0;
  v271 = ___Znwm(0x10u);
  *v271 = 0;
  v271[1] = 0;
  *(v270 + 64) = v271;
  v272 = ___Znwm(0x40u);
  LogicRankedSeason::LogicRankedSeason(v272);
  *(v272 + 8) = 2;
  *(v272 + 24) = 0x271000000000LL;
  EventData::setRankedSeason(v270, v272);
  v273 = *(v354 + 36);
  if ( v273 == *(v354 + 32) )
  {
    v274 = 2 * v273 ? 2 * v273 : 5;
    if ( v273 < v274 )
    {
      if ( v274 >> 61 )
        v275 = -1;
      else
        v275 = 8LL * v274;
      v276 = ___Znam(v275);
      v277 = *(v354 + 24);
      v278 = (v273 - 1);
      v279 = v276;
      if ( v273 >= 1 )
      {
        v280 = v278 + 1;
        if ( (v278 + 1) < 4 )
        {
          v281 = v273;
          v282 = v276;
          goto LABEL_284;
        }
        v283 = 8 * v278 + 8;
        if ( v276 < v277 + v283 )
        {
          v68 = v276 + v283 > v277;
          v281 = v273;
          v282 = v276;
          if ( v68 )
            goto LABEL_360;
        }
        v284 = v280 & 0x1FFFFFFFCLL;
        v285 = (v276 + 16);
        v281 = v273 - (v280 & 0xFFFFFFFC);
        v286 = &v277[v284];
        v282 = (v276 + v284 * 8);
        v287 = (v277 + 2);
        v288 = v280 & 0x1FFFFFFFCLL;
        do
        {
          v289 = *(v287 - 1);
          v290 = *v287;
          v288 -= 4;
          v287 += 2;
          *(v285 - 1) = v289;
          *v285 = v290;
          v285 += 2;
        }
        while ( v288 );
        v277 = v286;
        if ( v280 != (v280 & 0x1FFFFFFFCLL) )
        {
LABEL_360:
          do
          {
LABEL_284:
            v291 = *v277++;
            --v281;
            *v282++ = v291;
          }
          while ( v281 > 0 );
        }
        v277 = *(v354 + 24);
      }
      if ( v277 )
      {
        ___ZdaPv(v277);
        v273 = *(v354 + 36);
      }
      *(v354 + 24) = v279;
      *(v354 + 32) = v274;
    }
  }
  v292 = *(v354 + 24);
  *(v354 + 36) = v273 + 1;
  *(v292 + 8LL * v273) = v270;
  v293 = *(a1 + 32);
  v294 = *(v293 + 52);
  if ( v294 >= 1 )
  {
    for ( k = 0; k < v294; ++k )
    {
      v296 = *(v293 + 40);
      v297 = *(v296 + 8 * k);
      if ( v297 )
      {
        EventData::destruct(*(v296 + 8 * k));
        ___ZdlPv(v297);
        v294 = *(v293 + 52);
      }
    }
  }
  *(v293 + 52) = 0;
  v298 = ___Znam(20);
  *v298 = 0xD0000000CLL;
  if ( (*(*v8 + 32LL))(v8) >= 1 )
  {
    v299 = 0;
    while ( 1 )
    {
      v300 = (*(*v8 + 40LL))(v8, v299);
      if ( !LogicLocationData::getGameModeVariation(v300) )
        break;
      if ( ++v299 >= (*(*v8 + 32LL))(v8) )
        goto LABEL_321;
    }
    LogicLocationData::isDisabled(v300);
    v301 = ___Znwm(0x90u);
    *(v301 + 48) = 0u;
    *(v301 + 64) = 0u;
    *(v301 + 80) = 0u;
    *(v301 + 96) = 0u;
    *(v301 + 112) = 0u;
    *(v301 + 128) = 0u;
    *v301 = v299 + 999;
    v302 = v301;
    *(v301 + 4) = 0xE1C0000000CLL;
    *(v301 + 12) = 18000;
    v303 = ___Znwm(0x10u);
    *v303 = 0;
    v303[1] = 0;
    *(v302 + 64) = v303;
    *(v302 + 24) = v300;
    *(v302 + 92) = 0;
    *(v302 + 40) = 0;
    *(v302 + 32) = 0x2FFFFFFFFLL;
    *(v302 + 80) = 0;
    *(v302 + 16) = 10;
    v304 = *(v293 + 52);
    if ( v304 == *(v293 + 48) )
    {
      v305 = 2 * v304 ? 2 * v304 : 5;
      if ( v304 < v305 )
      {
        if ( v305 >> 61 )
          v306 = -1;
        else
          v306 = 8LL * v305;
        v307 = ___Znam(v306);
        v308 = *(v293 + 40);
        v309 = (v304 - 1);
        v310 = v307;
        if ( v304 >= 1 )
        {
          v311 = v309 + 1;
          if ( (v309 + 1) < 4 )
          {
            v312 = v304;
            v313 = v307;
            goto LABEL_315;
          }
          v314 = 8 * v309 + 8;
          if ( v307 < v308 + v314 )
          {
            v68 = v307 + v314 > v308;
            v312 = v304;
            v313 = v307;
            if ( v68 )
              goto LABEL_361;
          }
          v315 = v311 & 0x1FFFFFFFCLL;
          v316 = (v307 + 16);
          v312 = v304 - (v311 & 0xFFFFFFFC);
          v317 = &v308[v315];
          v313 = (v307 + v315 * 8);
          v318 = (v308 + 2);
          v319 = v311 & 0x1FFFFFFFCLL;
          do
          {
            v320 = *(v318 - 1);
            v321 = *v318;
            v319 -= 4;
            v318 += 2;
            *(v316 - 1) = v320;
            *v316 = v321;
            v316 += 2;
          }
          while ( v319 );
          v308 = v317;
          if ( v311 != (v311 & 0x1FFFFFFFCLL) )
          {
LABEL_361:
            do
            {
LABEL_315:
              v322 = *v308++;
              --v312;
              *v313++ = v322;
            }
            while ( v312 > 0 );
          }
          v308 = *(v293 + 40);
        }
        if ( v308 )
        {
          ___ZdaPv(v308);
          v304 = *(v293 + 52);
        }
        *(v293 + 40) = v310;
        *(v293 + 48) = v305;
      }
    }
    v323 = *(v293 + 40);
    *(v293 + 52) = v304 + 1;
    *(v323 + 8LL * v304) = v302;
  }
LABEL_321:
  v324 = v298[1];
  if ( (*(*v8 + 32LL))(v8) >= 1 )
  {
    v325 = 999;
    while ( 1 )
    {
      v326 = (*(*v8 + 40LL))(v8, (v325 - 999));
      if ( !LogicLocationData::getGameModeVariation(v326) )
        break;
      v327 = (*(*v8 + 32LL))(v8);
      v328 = v325 - 998;
      ++v325;
      if ( v328 >= v327 )
        goto LABEL_348;
    }
    LogicLocationData::isDisabled(v326);
    v329 = ___Znwm(0x90u);
    *v329 = v325;
    *(v329 + 4) = v324;
    *(v329 + 48) = 0u;
    *(v329 + 64) = 0u;
    *(v329 + 80) = 0u;
    *(v329 + 96) = 0u;
    *(v329 + 112) = 0u;
    *(v329 + 128) = 0u;
    *(v329 + 8) = v324 + 3600;
    *(v329 + 12) = 18000;
    v330 = ___Znwm(0x10u);
    *v330 = 0;
    v330[1] = 0;
    *(v329 + 64) = v330;
    *(v329 + 24) = v326;
    *(v329 + 92) = 0;
    *(v329 + 40) = 0;
    *(v329 + 32) = 0x2FFFFFFFFLL;
    *(v329 + 80) = 0;
    *(v329 + 16) = 10;
    v331 = *(v293 + 52);
    if ( v331 == *(v293 + 48) )
    {
      v332 = 2 * v331 ? 2 * v331 : 5;
      if ( v331 < v332 )
      {
        if ( v332 >> 61 )
          v333 = -1;
        else
          v333 = 8LL * v332;
        v334 = ___Znam(v333);
        v335 = *(v293 + 40);
        v336 = (v331 - 1);
        v337 = v334;
        if ( v331 >= 1 )
        {
          v338 = v336 + 1;
          if ( (v336 + 1) < 4 )
          {
            v339 = v331;
            v340 = v334;
            goto LABEL_342;
          }
          v341 = 8 * v336 + 8;
          if ( v334 < v335 + v341 )
          {
            v68 = v334 + v341 > v335;
            v339 = v331;
            v340 = v334;
            if ( v68 )
              goto LABEL_362;
          }
          v342 = v338 & 0x1FFFFFFFCLL;
          v343 = (v334 + 16);
          v339 = v331 - (v338 & 0xFFFFFFFC);
          v344 = &v335[v342];
          v340 = (v334 + v342 * 8);
          v345 = (v335 + 2);
          v346 = v338 & 0x1FFFFFFFCLL;
          do
          {
            v347 = *(v345 - 1);
            v348 = *v345;
            v346 -= 4;
            v345 += 2;
            *(v343 - 1) = v347;
            *v343 = v348;
            v343 += 2;
          }
          while ( v346 );
          v335 = v344;
          if ( v338 != (v338 & 0x1FFFFFFFCLL) )
          {
LABEL_362:
            do
            {
LABEL_342:
              v349 = *v335++;
              --v339;
              *v340++ = v349;
            }
            while ( v339 > 0 );
          }
          v335 = *(v293 + 40);
        }
        if ( v335 )
        {
          ___ZdaPv(v335);
          v331 = *(v293 + 52);
        }
        *(v293 + 40) = v337;
        *(v293 + 48) = v332;
      }
    }
    v350 = *(v293 + 40);
    *(v293 + 52) = v331 + 1;
    *(v350 + 8LL * v331) = v329;
  }
LABEL_348:
  ___ZdaPv(v298);
  ___ZdaPv(v355);
  ___ZdaPv(v352);
  ___ZdaPv(v353);
  std::__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>::destroy(
    &v360,
    v361);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9A760: using guessed type __int128 xmmword_B9A760;
// B9A770: using guessed type __int128 xmmword_B9A770;
// B9A780: using guessed type __int128 xmmword_B9A780;
// B9A790: using guessed type __int128 xmmword_B9A790;
// B9A7A0: using guessed type __int128 xmmword_B9A7A0;
// B9A7B0: using guessed type __int128 xmmword_B9A7B0;
// B9A7C0: using guessed type __int128 xmmword_B9A7C0;
// 11EE6D8: using guessed type int LogicClientHome::sm_offlineGameModeIndex;
// 11FBD28: using guessed type int LogicClientHome::sm_offlineModifierIndex;
// 1201BB0: using guessed type int LogicClientHome::sm_offlineLocationIndex;

//----- (00000000009451A0) ----------------------------------------------------
__int64 __fastcall LogicClientHome::isEventSlotLocked(__int64 *a1, int a2)
{
  __int64 result; // x0
  bool v5; // zf
  __int64 v6; // x0
  __int64 v7; // x8
  int v8; // w1
  __int64 PlayerAvatar; // x0
  bool v10; // cc
  int v11; // w19

  if ( LogicConfData::getIntValue(a1[4], 10018) == 1 )
    return 0;
  v5 = LogicDailyData::getIntValue(a1[3], 6, 0) == 1;
  result = 0;
  if ( !v5 )
  {
    switch ( a2 )
    {
      case 8:
      case 10:
      case 11:
        v7 = a1[3];
        v6 = a1[4];
        v8 = 10043;
        goto LABEL_10;
      case 9:
        PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1[1]);
        v10 = LogicClientAvatar::getItemCount(PlayerAvatar, 4) < 1;
        goto LABEL_11;
      case 12:
        v7 = a1[3];
        v6 = a1[4];
        v8 = 10036;
        goto LABEL_10;
      case 13:
        v7 = a1[3];
        v6 = a1[4];
        v8 = 10037;
LABEL_10:
        v11 = *(v7 + 12);
        v10 = v11 < LogicConfData::getIntValue(v6, v8);
LABEL_11:
        result = v10;
        break;
      default:
        result = LogicGoals::isEventSlotLocked(*(a1[1] + 88), a2, *(a1[3] + 20) - 2);
        break;
    }
  }
  return result;
}
