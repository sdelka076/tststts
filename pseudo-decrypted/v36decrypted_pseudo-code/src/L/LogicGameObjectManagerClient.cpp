//
// Group: LogicGameObjectManagerClient
// Total functions: 15
//

//----- (000000000026CD88) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerClient::findGameObjectIndex(__int64 a1, int a2)
{
  __int64 v2; // x22
  __int64 v5; // x19

  v2 = *(a1 + 12);
  if ( v2 < 1 )
  {
LABEL_5:
    LODWORD(v5) = -1;
  }
  else
  {
    v5 = 0;
    while ( LogicGameObjectClient::getGlobalID(*(*a1 + 8 * v5)) != a2 )
    {
      if ( v2 == ++v5 )
        goto LABEL_5;
    }
  }
  return v5;
}

//----- (00000000003579F0) ----------------------------------------------------
void __fastcall LogicGameObjectManagerClient::decode(
        unsigned __int64 *a1,
        BitStream *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6)
{
  BitStream *v8; // x26
  int PositiveVIntMax65535; // w22
  int PositiveIntMax7; // w21
  int i; // w22
  int PositiveIntMax127; // w23
  int v13; // w24
  int v14; // w0
  int v15; // w20
  int v16; // w21
  int v17; // w23
  __int64 v18; // x0
  unsigned __int64 v19; // x0
  __int128 *v20; // x8
  __int64 v21; // x9
  unsigned __int64 v22; // x22
  __int64 v23; // x11
  int *v24; // x9
  _DWORD *v25; // x10
  int NumberOfRounds; // w0
  int v27; // w27
  int v28; // w25
  char *v29; // x28
  unsigned __int64 v30; // x24
  char *v31; // x26
  int v32; // w21
  int v33; // w20
  int v34; // w22
  int IntMax127; // w23
  __int64 v36; // x0
  unsigned __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x10
  __int64 v40; // x8
  char *v41; // x8
  _DWORD *v42; // x9
  int v43; // t1
  __int64 v44; // x9
  _OWORD *v45; // x12
  __int128 *v46; // x13
  __int64 v47; // x14
  __int128 v48; // q0
  __int128 v49; // q1
  int v50; // w20
  __int64 v51; // x9
  bool v52; // cc
  __int64 v53; // x10
  _OWORD *v54; // x13
  __int128 *v55; // x14
  __int64 v56; // x15
  __int128 v57; // q0
  __int128 v58; // q1
  int v59; // t1
  __int64 v60; // x8
  int v61; // w0
  int v62; // w20
  int v63; // w21
  int v64; // w23
  __int64 v65; // x0
  unsigned __int64 v66; // x0
  __int128 *v67; // x8
  __int64 v68; // x9
  unsigned __int64 v69; // x22
  __int64 v70; // x11
  int *v71; // x9
  _DWORD *v72; // x10
  __int64 v73; // x9
  __int64 v74; // x10
  _OWORD *v75; // x13
  __int128 *v76; // x14
  __int64 v77; // x15
  __int128 v78; // q0
  __int128 v79; // q1
  int v80; // t1
  __int64 v81; // x8
  char v82; // w21
  int IntMax15; // w0
  int v84; // w10
  int v85; // w9
  int PositiveIntMax31; // w20
  unsigned int PositiveIntMax63; // w28
  int v88; // w0
  int v89; // w21
  __int64 TileMap; // x27
  int v91; // w24
  unsigned int v92; // w25
  char *v93; // x23
  unsigned int v94; // w21
  __int64 v95; // x22
  char *v96; // x22
  __int64 Tile; // x21
  int v98; // w8
  int v99; // w26
  __int64 v100; // x0
  unsigned __int64 v101; // x0
  __int64 v102; // x8
  __int64 v103; // x10
  __int64 v104; // x8
  __int64 *v105; // x8
  _QWORD *v106; // x9
  __int64 v107; // t1
  __int64 v108; // x9
  bool v109; // zf
  __int64 v110; // x9
  _OWORD *v111; // x12
  __int128 *v112; // x13
  __int64 v113; // x14
  __int128 v114; // q0
  __int128 v115; // q1
  int v116; // w25
  __int64 v117; // x20
  int v118; // w26
  int v119; // w28
  __int64 v120; // x0
  unsigned __int64 v121; // x0
  __int128 *v122; // x8
  __int64 v123; // x9
  unsigned __int64 v124; // x21
  __int64 v125; // x11
  __int64 v126; // x9
  int *v127; // x9
  _DWORD *v128; // x10
  int v129; // t1
  unsigned __int64 v130; // x8
  __int64 v131; // x10
  _OWORD *v132; // x13
  __int128 *v133; // x14
  __int64 v134; // x15
  __int128 v135; // q0
  __int128 v136; // q1
  int v137; // w20
  char *v138; // x21
  int v139; // w25
  int v140; // w22
  int v141; // w23
  char *v142; // x28
  int PositiveIntMax4095; // w0
  BitStream *v144; // x8
  signed int v145; // w26
  int v146; // w0
  __int64 *v147; // x0
  int v148; // w23
  __int64 v149; // x0
  unsigned __int64 v150; // x0
  __int64 v151; // x8
  __int64 v152; // x10
  __int64 v153; // x8
  int *v154; // x8
  _DWORD *v155; // x9
  int v156; // t1
  int DynamicCode; // w0
  int v158; // w1
  int v159; // w9
  __int64 v160; // x8
  _DWORD *v161; // x9
  int v162; // w21
  int v163; // w22
  __int64 v164; // x28
  int v165; // w23
  int v166; // w1
  unsigned __int64 v167; // x0
  __int64 v168; // x9
  _OWORD *v169; // x12
  __int128 *v170; // x13
  __int64 v171; // x14
  __int128 v172; // q0
  __int128 v173; // q1
  int v174; // w11
  unsigned __int64 v175; // x13
  int v176; // w8
  unsigned __int64 v177; // x10
  unsigned __int64 v178; // x9
  unsigned __int64 v179; // x8
  int v180; // w14
  __int64 v181; // x11
  _OWORD *v182; // x13
  __int128 v183; // q1
  _DWORD *v184; // x9
  __int64 v185; // x0
  int v186; // w9
  __int64 v187; // x21
  int v188; // w22
  int v189; // w20
  __int64 v190; // x23
  int j; // w25
  unsigned __int64 v192; // x12
  int v193; // w11
  void **v194; // x10
  void *v195; // x0
  int v196; // w8
  unsigned __int64 v197; // x11
  __int64 v198; // x9
  _OWORD *v199; // x12
  __int128 v200; // q1
  _QWORD *v201; // x9
  unsigned __int64 OpenTileData; // x0
  int v203; // w21
  int v204; // w20
  unsigned __int64 v205; // x8
  int v206; // w23
  int v207; // w25
  int v208; // w26
  int v209; // w25
  unsigned __int64 v210; // x22
  int v211; // w26
  __int64 v212; // x0
  __int64 *v213; // x8
  __int64 v214; // x9
  unsigned __int64 v215; // x23
  __int64 v216; // x11
  int v217; // w9
  _QWORD *v218; // x10
  __int64 v219; // x9
  __int64 v220; // x10
  _OWORD *v221; // x14
  __int64 *v222; // x13
  __int128 *v223; // x8
  __int64 v224; // x15
  __int128 v225; // q0
  __int128 v226; // q1
  __int64 v227; // t1
  int v228; // w8
  int v229; // w28
  __int64 v230; // x20
  char *v231; // x22
  __int64 v232; // x1
  __int64 v233; // x9
  unsigned __int64 v234; // x21
  int v235; // w28
  __int64 v236; // x0
  __int64 v237; // x8
  __int64 v238; // x10
  __int64 v239; // x8
  __int64 *v240; // x8
  _QWORD *v241; // x9
  __int64 v242; // t1
  __int64 v243; // x9
  _OWORD *v244; // x12
  __int128 *v245; // x13
  __int64 v246; // x14
  __int128 v247; // q0
  __int128 v248; // q1
  int v249; // w8
  __int64 v250; // x0
  unsigned __int64 v251; // x21
  int v252; // w9
  __int64 v253; // x10
  __int64 v254; // x11
  char *v255; // x8
  int *v256; // x10
  int v257; // w9
  __int64 v258; // x13
  bool v259; // cf
  __int64 v260; // x14
  _OWORD *v261; // x13
  __int128 *v262; // x14
  __int64 v263; // x15
  __int128 v264; // q0
  __int128 v265; // q1
  int v266; // t1
  __int64 v267; // x25
  unsigned __int8 v268; // w20
  __int64 v269; // x21
  __int64 v270; // x22
  int v271; // w0
  unsigned int v272; // w22
  unsigned int v273; // w23
  int v274; // w9
  _BOOL4 v275; // w10
  __int64 v276; // x21
  __int64 v277; // x22
  int v278; // w0
  unsigned int v279; // w22
  unsigned int v280; // w23
  int v281; // w9
  _BOOL4 v282; // w10
  _QWORD *v283; // x8
  __int64 v284; // x20
  __int64 v285; // x24
  char v286; // w21
  char v287; // w23
  LogicAccessory *v288; // x22
  int OwnPlayerIndex; // w0
  char v290; // w21
  int IntMax7; // w22
  int PositiveIntMax16383; // w0
  int v293; // w21
  char v294; // w22
  char v295; // w0
  __int64 v296; // x20
  __int64 v297; // x22
  LogicAccessory *v298; // x21
  int v299; // w0
  int PositiveVIntMax255OftenZero; // w0
  int v301; // w8
  __int64 v302; // x0
  int PositiveIntMax15; // w0
  int v304; // w25
  __int64 v305; // x20
  __int64 v306; // x21
  int PositiveIntMax524287; // w0
  int v308; // w0
  int v309; // w22
  int v310; // w23
  int v311; // w0
  __int64 v312; // x20
  __int64 v313; // x21
  int PositiveIntMax134217727; // w0
  int v315; // w0
  int v316; // w22
  int v317; // w23
  int v318; // w0
  int v319; // w20
  int v320; // w0
  int v321; // w25
  int v322; // w23
  __int64 v323; // x0
  __int64 v324; // x0
  __int64 v325; // x28
  __int64 v326; // x21
  _QWORD *v327; // x22
  BitStream *v328; // x1
  _QWORD *v329; // x21
  __int64 v330; // x20
  __int64 v331; // x26
  int v332; // w24
  __int64 v333; // x23
  _QWORD *v334; // x27
  __int64 Data; // x21
  int v336; // w2
  BitStream *v337; // x1
  __int64 v338; // x20
  int v339; // w1
  unsigned int GlobalID; // w22
  __int64 v341; // x8
  __int64 v342; // x23
  char v343; // w20
  __int64 v344; // x26
  __int64 v345; // x25
  int v346; // w0
  __int64 v347; // x26
  int ClassID; // w0
  __int64 v349; // x26
  int v350; // w27
  int v351; // w25
  __int64 v352; // x28
  __int64 v353; // x20
  int v354; // w23
  __int64 v355; // x26
  __int64 v356; // x0
  int v357; // w8
  __int64 v358; // x0
  unsigned __int64 v359; // x0
  __int64 v360; // x12
  char *v361; // x27
  int v362; // w8
  char *v363; // x9
  __int64 v364; // x10
  _QWORD *v365; // x11
  __int64 v366; // x11
  _OWORD *v367; // x13
  __int128 *v368; // x14
  __int64 v369; // x15
  __int128 v370; // q0
  __int128 v371; // q1
  __int64 v372; // t1
  __int64 v373; // x1
  __int64 v374; // x25
  __int64 GameObjectByClassID; // x21
  int v376; // w9
  unsigned __int64 v377; // x8
  __int64 v378; // x9
  __int64 v379; // x0
  unsigned __int64 v380; // x0
  __int64 v381; // x12
  __int64 v382; // x10
  int v383; // w8
  __int64 *v384; // x9
  _QWORD *v385; // x11
  __int64 v386; // x11
  _OWORD *v387; // x13
  __int128 *v388; // x14
  __int64 v389; // x15
  __int128 v390; // q0
  __int128 v391; // q1
  __int64 v392; // t1
  int v393; // w9
  unsigned __int64 v394; // x8
  __int64 v395; // x9
  __int64 v396; // x0
  unsigned __int64 v397; // x0
  __int64 v398; // x12
  __int64 v399; // x10
  int v400; // w8
  __int64 *v401; // x9
  _QWORD *v402; // x11
  __int64 v403; // x11
  _OWORD *v404; // x13
  __int128 *v405; // x14
  __int64 v406; // x15
  __int128 v407; // q0
  __int128 v408; // q1
  __int64 v409; // t1
  int v410; // w23
  int v411; // w8
  __int64 v412; // x0
  unsigned __int64 v413; // x0
  __int64 v414; // x12
  char *v415; // x21
  char *v416; // x9
  __int64 v417; // x10
  int v418; // w8
  _QWORD *v419; // x11
  __int64 v420; // x11
  _OWORD *v421; // x13
  __int128 *v422; // x14
  __int64 v423; // x15
  __int128 v424; // q0
  __int128 v425; // q1
  __int64 v426; // t1
  int v427; // w9
  unsigned __int64 v428; // x8
  __int64 v429; // x9
  __int64 v430; // x0
  unsigned __int64 v431; // x0
  __int64 v432; // x12
  __int64 v433; // x10
  int v434; // w8
  __int64 *v435; // x9
  _QWORD *v436; // x11
  __int64 v437; // x11
  _OWORD *v438; // x13
  __int128 *v439; // x14
  __int64 v440; // x15
  __int128 v441; // q0
  __int128 v442; // q1
  __int64 v443; // t1
  int v444; // w21
  int v445; // w9
  unsigned __int64 v446; // x8
  __int64 v447; // x9
  __int64 v448; // x0
  unsigned __int64 v449; // x0
  __int64 v450; // x12
  __int64 *v451; // x9
  __int64 v452; // x10
  int v453; // w8
  _QWORD *v454; // x11
  __int64 v455; // x11
  _OWORD *v456; // x13
  __int128 *v457; // x14
  __int64 v458; // x15
  __int128 v459; // q0
  __int128 v460; // q1
  __int64 v461; // t1
  int v462; // w10
  unsigned __int64 v463; // x11
  signed int v464; // w8
  unsigned __int64 v465; // x12
  unsigned __int64 v466; // x9
  unsigned __int64 v467; // x16
  __int64 v468; // x11
  _OWORD *v469; // x10
  __int128 v470; // q1
  _QWORD *v471; // x9
  void *v472; // x26
  int v473; // w22
  __int64 v474; // x23
  int v475; // w25
  int v476; // w20
  __int64 v477; // x27
  int v478; // w28
  unsigned __int64 v479; // x11
  int v480; // w10
  __int64 *v481; // x9
  __int64 v482; // x21
  int v483; // w8
  unsigned __int64 v484; // x10
  __int64 v485; // x13
  _OWORD *v486; // x11
  __int128 v487; // q1
  _QWORD *v488; // x9
  unsigned int v489; // w0
  int v490; // w23
  int v491; // w20
  __int64 v492; // x0
  unsigned __int64 v493; // x0
  __int64 *v494; // x8
  __int64 v495; // x27
  void *v496; // x28
  __int64 v497; // x9
  unsigned __int64 v498; // x21
  __int64 v499; // x11
  int v500; // w9
  _QWORD *v501; // x10
  __int64 v502; // x11
  __int64 v503; // x9
  __int64 v504; // x10
  _OWORD *v505; // x14
  __int64 *v506; // x13
  __int128 *v507; // x8
  __int64 v508; // x15
  __int128 v509; // q0
  __int128 v510; // q1
  __int64 v511; // t1
  __int64 v512; // x10
  _QWORD *v513; // x8
  __int64 *v514; // x9
  __int64 v515; // x13
  _OWORD *v516; // x12
  __int128 *v517; // x13
  __int64 v518; // x14
  __int128 v519; // q0
  __int128 v520; // q1
  __int64 v521; // t1
  int v522; // w22
  __int64 v523; // x20
  _BYTE *v524; // x0
  __int64 v525; // x20
  LogicCharacterClient **v526; // x23
  LogicCharacterClient *v527; // x21
  int v528; // w24
  int v529; // w0
  int v530; // w24
  _QWORD *v531; // x23
  __int64 v532; // x21
  int v533; // w24
  int v534; // w0
  __int64 k; // x20
  __int64 v536; // x1
  char v537; // w0
  __int64 v538; // x0
  int v539; // [xsp+8h] [xbp-148h]
  __int64 v541; // [xsp+18h] [xbp-138h]
  char v542; // [xsp+20h] [xbp-130h]
  unsigned __int64 v543; // [xsp+20h] [xbp-130h]
  unsigned __int64 v544; // [xsp+28h] [xbp-128h]
  char v545; // [xsp+28h] [xbp-128h]
  char v546; // [xsp+30h] [xbp-120h]
  unsigned __int64 v547; // [xsp+30h] [xbp-120h]
  char *v548; // [xsp+38h] [xbp-118h]
  void *v549; // [xsp+38h] [xbp-118h]
  char v551; // [xsp+48h] [xbp-108h]
  _QWORD *v552; // [xsp+48h] [xbp-108h]
  char v553; // [xsp+50h] [xbp-100h]
  int v554; // [xsp+50h] [xbp-100h]
  int v555; // [xsp+58h] [xbp-F8h]
  int v556; // [xsp+58h] [xbp-F8h]
  unsigned int v557; // [xsp+60h] [xbp-F0h]
  char *v558; // [xsp+60h] [xbp-F0h]
  int v559; // [xsp+68h] [xbp-E8h]
  int v560; // [xsp+68h] [xbp-E8h]
  __int64 v561; // [xsp+68h] [xbp-E8h]
  char *v562; // [xsp+70h] [xbp-E0h]
  __int64 *v563; // [xsp+78h] [xbp-D8h]
  char *v564; // [xsp+78h] [xbp-D8h]
  char v565; // [xsp+80h] [xbp-D0h]
  unsigned int v566; // [xsp+80h] [xbp-D0h]
  __int64 v567; // [xsp+80h] [xbp-D0h]
  __int64 v568; // [xsp+88h] [xbp-C8h]
  int v569; // [xsp+88h] [xbp-C8h]
  char *v570; // [xsp+90h] [xbp-C0h]
  unsigned __int64 v571; // [xsp+98h] [xbp-B8h]
  int v572; // [xsp+98h] [xbp-B8h]
  int v573; // [xsp+A0h] [xbp-B0h]
  int v574; // [xsp+A0h] [xbp-B0h]
  char v575; // [xsp+A8h] [xbp-A8h]
  int PositiveVIntMax65535OftenZero; // [xsp+A8h] [xbp-A8h]
  __int64 v577; // [xsp+A8h] [xbp-A8h]
  int PositiveIntMax3; // [xsp+B4h] [xbp-9Ch]
  int v579; // [xsp+B4h] [xbp-9Ch]
  int v580; // [xsp+B4h] [xbp-9Ch]
  char v581; // [xsp+B8h] [xbp-98h]
  int v582; // [xsp+B8h] [xbp-98h]
  int v583; // [xsp+B8h] [xbp-98h]
  int v584; // [xsp+B8h] [xbp-98h]
  _QWORD *v586; // [xsp+C0h] [xbp-90h]
  BitStream *v587; // [xsp+C8h] [xbp-88h]
  char Boolean; // [xsp+D0h] [xbp-80h]
  char *v589; // [xsp+D0h] [xbp-80h]
  int PositiveIntMax2047; // [xsp+D8h] [xbp-78h]
  int v591; // [xsp+D8h] [xbp-78h]
  _OWORD *v592; // [xsp+D8h] [xbp-78h]
  _QWORD *v593; // [xsp+D8h] [xbp-78h]
  char *v594; // [xsp+E0h] [xbp-70h]
  int v595; // [xsp+E0h] [xbp-70h]
  __int64 v596; // [xsp+E0h] [xbp-70h]
  char *v597; // [xsp+E8h] [xbp-68h] BYREF
  __int64 v598; // [xsp+F0h] [xbp-60h]

  v8 = a2;
  *(a1 + 14) = BitStream::readPositiveIntMax2097151(a2);
  PositiveVIntMax65535 = 0;
  v587 = v8;
  v541 = a5;
  v568 = *(a5 + 308);
  switch ( *(a5 + 308) )
  {
    case 0:
      PositiveVIntMax65535 = BitStream::readPositiveVIntMax65535(v8);
      goto LABEL_85;
    case 0x11:
      PositiveIntMax7 = BitStream::readPositiveIntMax7(v8);
      if ( PositiveIntMax7 >= 1 )
      {
        if ( (a4 & 1) != 0 )
        {
          for ( i = 0; i != PositiveIntMax7; ++i )
          {
            PositiveIntMax127 = BitStream::readPositiveIntMax127(v8);
            v13 = BitStream::readPositiveIntMax127(v8);
            LogicBattleModeClient::setTeamObjectiveScore(a5, 0, i, PositiveIntMax127);
            LogicBattleModeClient::setTeamObjectiveScore(a5, 1, i, v13);
          }
        }
        else
        {
          v50 = PositiveIntMax7;
          do
          {
            BitStream::readPositiveIntMax127(v8);
            BitStream::readPositiveIntMax127(v8);
            --v50;
          }
          while ( v50 );
        }
      }
      if ( (a4 & 1) == 0 )
        goto LABEL_54;
      PositiveVIntMax65535 = 0;
      *(a5 + 384) = PositiveIntMax7;
      goto LABEL_85;
    case 0x13:
      v14 = BitStream::readPositiveIntMax7(v8);
      v15 = *(a5 + 156);
      v16 = v14;
      if ( v15 != *(a5 + 152) )
        goto LABEL_64;
      v17 = 2 * v15 ? 2 * v15 : 5;
      if ( v15 >= v17 )
        goto LABEL_64;
      if ( v17 >> 62 )
        v18 = -1;
      else
        v18 = 4LL * v17;
      v19 = ___Znam(v18);
      v20 = *(a5 + 144);
      v21 = (v15 - 1);
      v22 = v19;
      if ( v15 < 1 )
        goto LABEL_61;
      v23 = v21 + 1;
      if ( (v21 + 1) < 8 )
      {
        v24 = *(a5 + 144);
        v25 = v19;
        do
        {
LABEL_60:
          v59 = *v24++;
          --v15;
          *v25++ = v59;
        }
        while ( v15 > 0 );
        goto LABEL_61;
      }
      v51 = 4 * v21 + 4;
      if ( v19 < v20 + v51 )
      {
        v52 = v19 + v51 > v20;
        v24 = *(a5 + 144);
        v25 = v19;
        if ( v52 )
          goto LABEL_60;
      }
      v53 = 4 * (v23 & 0x1FFFFFFF8LL);
      v54 = (v19 + 16);
      v15 -= v23 & 0xFFFFFFF8;
      v24 = (v20 + v53);
      v25 = (v19 + v53);
      v55 = v20 + 1;
      v56 = v23 & 0x1FFFFFFF8LL;
      do
      {
        v57 = *(v55 - 1);
        v58 = *v55;
        v56 -= 8;
        v55 += 2;
        *(v54 - 1) = v57;
        *v54 = v58;
        v54 += 2;
      }
      while ( v56 );
      if ( v23 != (v23 & 0x1FFFFFFF8LL) )
        goto LABEL_60;
LABEL_61:
      if ( v20 )
        ___ZdaPv(v20);
      v15 = *(a5 + 156);
      *(a5 + 144) = v22;
      *(a5 + 152) = v17;
LABEL_64:
      v60 = *(a5 + 144);
      *(a5 + 156) = v15 + 1;
      *(v60 + 4LL * v15) = v16;
      v61 = BitStream::readPositiveIntMax7(v8);
      v62 = *(a5 + 156);
      v63 = v61;
      if ( v62 != *(a5 + 152) )
        goto LABEL_84;
      v64 = 2 * v62 ? 2 * v62 : 5;
      if ( v62 >= v64 )
        goto LABEL_84;
      if ( v64 >> 62 )
        v65 = -1;
      else
        v65 = 4LL * v64;
      v66 = ___Znam(v65);
      v67 = *(a5 + 144);
      v68 = (v62 - 1);
      v69 = v66;
      if ( v62 < 1 )
        goto LABEL_81;
      v70 = v68 + 1;
      if ( (v68 + 1) < 8 )
      {
        v71 = *(a5 + 144);
        v72 = v66;
        do
        {
LABEL_80:
          v80 = *v71++;
          --v62;
          *v72++ = v80;
        }
        while ( v62 > 0 );
        goto LABEL_81;
      }
      v73 = 4 * v68 + 4;
      if ( v66 < v67 + v73 )
      {
        v52 = v66 + v73 > v67;
        v71 = *(a5 + 144);
        v72 = v66;
        if ( v52 )
          goto LABEL_80;
      }
      v74 = 4 * (v70 & 0x1FFFFFFF8LL);
      v75 = (v66 + 16);
      v62 -= v70 & 0xFFFFFFF8;
      v71 = (v67 + v74);
      v72 = (v66 + v74);
      v76 = v67 + 1;
      v77 = v70 & 0x1FFFFFFF8LL;
      do
      {
        v78 = *(v76 - 1);
        v79 = *v76;
        v77 -= 8;
        v76 += 2;
        *(v75 - 1) = v78;
        *v75 = v79;
        v75 += 2;
      }
      while ( v77 );
      if ( v70 != (v70 & 0x1FFFFFFF8LL) )
        goto LABEL_80;
LABEL_81:
      if ( v67 )
        ___ZdaPv(v67);
      v62 = *(a5 + 156);
      *(a5 + 144) = v69;
      *(a5 + 152) = v64;
LABEL_84:
      v81 = *(a5 + 144);
      PositiveVIntMax65535 = 0;
      *(a5 + 156) = v62 + 1;
      *(v81 + 4LL * v62) = v63;
      goto LABEL_85;
    case 0x14:
      PositiveIntMax2047 = BitStream::readPositiveIntMax2047(v8);
      Boolean = BitStream::readBoolean(v8);
      v581 = BitStream::readBoolean(v8);
      PositiveIntMax3 = BitStream::readPositiveIntMax3(v8);
      v575 = BitStream::readBoolean(v8);
      NumberOfRounds = LogicGameModeUtil::getNumberOfRounds(20);
      v597 = 0;
      v598 = 0;
      if ( NumberOfRounds >= 1 )
      {
        v27 = NumberOfRounds;
        v28 = 0;
        v29 = 0;
        v30 = 0;
        v31 = 0;
        v32 = 0;
        v33 = 0;
        v594 = 0;
        while ( 1 )
        {
          IntMax127 = BitStream::readIntMax127(v587);
          if ( v32 == v28 )
          {
            if ( 2 * v28 )
              v34 = 2 * v28;
            else
              v34 = 5;
            if ( v28 < v34 )
            {
              if ( v34 >> 62 )
                v36 = -1;
              else
                v36 = 4LL * v34;
              v37 = ___Znam(v36);
              v38 = (v28 - 1);
              v29 = v37;
              if ( v28 >= 1 )
              {
                v39 = v38 + 1;
                if ( (v38 + 1) < 8 || (v40 = 4 * v38, v37 < &v31[v40 + 4]) && v30 < v37 + v40 + 4 )
                {
                  v41 = v31;
                  v42 = v37;
                  goto LABEL_36;
                }
                v44 = 4 * (v39 & 0x1FFFFFFF8LL);
                v45 = (v37 + 16);
                v28 -= v39 & 0xFFFFFFF8;
                v41 = &v31[v44];
                v42 = (v37 + v44);
                v46 = (v31 + 16);
                v47 = v39 & 0x1FFFFFFF8LL;
                do
                {
                  v48 = *(v46 - 1);
                  v49 = *v46;
                  v47 -= 8;
                  v46 += 2;
                  *(v45 - 1) = v48;
                  *v45 = v49;
                  v45 += 2;
                }
                while ( v47 );
                if ( v39 != (v39 & 0x1FFFFFFF8LL) )
                {
                  do
                  {
LABEL_36:
                    v43 = *v41;
                    v41 += 4;
                    --v28;
                    *v42++ = v43;
                  }
                  while ( v28 > 0 );
                }
              }
              if ( v31 )
                ___ZdaPv(v594);
              v32 = HIDWORD(v598);
              v30 = v29;
              v31 = v29;
              v594 = v29;
              v597 = v29;
              LODWORD(v598) = v34;
              goto LABEL_22;
            }
            v34 = v28;
            v32 = v28;
          }
          else
          {
            v34 = v28;
          }
LABEL_22:
          ++v33;
          HIDWORD(v598) = v32 + 1;
          *&v31[4 * v32] = IntMax127;
          v28 = v34;
          ++v32;
          if ( v33 == v27 )
            goto LABEL_46;
        }
      }
      v29 = 0;
LABEL_46:
      a5 = v541;
      if ( (a4 & 1) != 0 )
      {
        *(v541 + 408) = PositiveIntMax2047;
        *(v541 + 404) = PositiveIntMax3;
        *(v541 + 340) = Boolean & 1;
        *(v541 + 413) = v581 & 1;
        *(v541 + 412) = v575 & 1;
        LogicBattleModeClient::setRoundWinners(v541, &v597);
        v29 = v597;
      }
      v8 = v587;
      if ( v29 )
        ___ZdaPv(v29);
LABEL_54:
      PositiveVIntMax65535 = 0;
LABEL_85:
      v82 = BitStream::readBoolean(v8);
      IntMax15 = BitStream::readIntMax15(v8);
      if ( (a4 & 1) == 0 )
        goto LABEL_89;
      v84 = *(a5 + 292);
      v85 = *(a1 + 14);
      *(a5 + 304) = PositiveVIntMax65535;
      *(a5 + 264) = v85;
      if ( v84 != -1 )
      {
        if ( (v82 & 1) == 0 )
          goto LABEL_89;
        goto LABEL_88;
      }
      *(a5 + 292) = IntMax15;
      if ( (v82 & 1) != 0 )
LABEL_88:
        *(a1 + 104) = v82 & 1;
LABEL_89:
      v553 = BitStream::readBoolean(v8);
      v546 = BitStream::readBoolean(v8);
      v551 = BitStream::readBoolean(v8);
      v542 = BitStream::readBoolean(v8);
      if ( *(*(a5 + 256) + 144LL) < 22 )
      {
        PositiveIntMax31 = BitStream::readPositiveIntMax31(v8);
        PositiveIntMax63 = BitStream::readPositiveIntMax63(v8);
        v88 = BitStream::readPositiveIntMax31(v8);
      }
      else
      {
        PositiveIntMax31 = BitStream::readPositiveIntMax63(v8);
        PositiveIntMax63 = BitStream::readPositiveIntMax63(v8);
        v88 = BitStream::readPositiveIntMax63(v8);
      }
      v89 = v88;
      v595 = BitStream::readPositiveIntMax63(v8);
      TileMap = LogicBattleModeClient::getTileMap(a5);
      v579 = PositiveIntMax63;
      v582 = v89;
      v555 = PositiveIntMax31;
      if ( PositiveIntMax31 > v89 )
      {
        v91 = 0;
        v571 = 0;
        v589 = 0;
        v570 = 0;
        v591 = 0;
        *(a1 + 13) = 0;
        goto LABEL_176;
      }
      v92 = PositiveIntMax31;
      v93 = 0;
      v91 = 0;
      v571 = 0;
      v589 = 0;
      v570 = 0;
      v591 = 0;
      break;
    default:
      goto LABEL_85;
  }
  do
  {
    if ( PositiveIntMax63 <= v595 )
    {
      v94 = PositiveIntMax63;
      if ( (a4 & 1) != 0 )
      {
        while ( 1 )
        {
          Tile = LogicTileMap::getTile(TileMap, v92, PositiveIntMax63);
          if ( (LogicTileData::isDestructibleWithPiercing(*(Tile + 8)) & 1) == 0
            && ((LogicTileData::isDestructibleAny(*(Tile + 8)) & 1) == 0
             || (LogicTileData::isDestructibleAny(*(Tile + 8)) & 1) != 0
             && (LogicTileData::blocksProjectiles(*(Tile + 8)) & 1) == 0
             && (LogicTileData::blocksMovement(*(Tile + 8)) & 1) == 0)
            && (LogicTileData::restoreAfterDynamicOverlap(*(Tile + 8)) & 1) == 0 )
          {
            goto LABEL_112;
          }
          if ( (BitStream::readBoolean(v8) & 1) == 0 )
          {
            v108 = *(a1 + 13);
            while ( v108 >= 1 )
            {
              v109 = *(a1[5] + 4 * v108-- - 4) == *(Tile + 48) + *(TileMap + 144) * *(Tile + 52);
              if ( v109 )
              {
                if ( (LogicTile::respawnTile(Tile) & 1) != 0 )
                  (*(*a1[2] + 64LL))(a1[2], v92, PositiveIntMax63);
                goto LABEL_112;
              }
            }
            goto LABEL_112;
          }
          v98 = v591;
          if ( v591 == v91 )
            break;
          v96 = v93;
LABEL_111:
          v93 = v96;
          *&v589[8 * v98] = Tile;
          v591 = v98 + 1;
LABEL_112:
          v52 = PositiveIntMax63++ < v595;
          if ( !v52 )
            goto LABEL_95;
        }
        if ( 2 * v91 )
          v99 = 2 * v91;
        else
          v99 = 5;
        if ( v91 >= v99 )
        {
          v96 = v93;
        }
        else
        {
          if ( v99 >> 61 )
            v100 = -1;
          else
            v100 = 8LL * v99;
          v101 = ___Znam(v100);
          v102 = (v91 - 1);
          v96 = v101;
          if ( v91 >= 1 )
          {
            v103 = v102 + 1;
            if ( (v102 + 1) < 4 || (v104 = 8 * v102, v101 < &v589[v104 + 8]) && v571 < v101 + v104 + 8 )
            {
              v105 = v589;
              v106 = v101;
              goto LABEL_134;
            }
            v110 = 8 * (v103 & 0x1FFFFFFFCLL);
            v111 = (v101 + 16);
            v91 -= v103 & 0xFFFFFFFC;
            v105 = &v589[v110];
            v106 = (v101 + v110);
            v112 = (v589 + 16);
            v113 = v103 & 0x1FFFFFFFCLL;
            do
            {
              v114 = *(v112 - 1);
              v115 = *v112;
              v113 -= 4;
              v112 += 2;
              *(v111 - 1) = v114;
              *v111 = v115;
              v111 += 2;
            }
            while ( v113 );
            if ( v103 != (v103 & 0x1FFFFFFFCLL) )
            {
              do
              {
LABEL_134:
                v107 = *v105++;
                --v91;
                *v106++ = v107;
              }
              while ( v91 > 0 );
            }
          }
          if ( v589 )
            ___ZdaPv(v93);
          v91 = v99;
          v570 = v96;
          v571 = v96;
          v589 = v96;
        }
        v8 = v587;
        v98 = v591;
        goto LABEL_111;
      }
      do
      {
        v95 = LogicTileMap::getTile(TileMap, v92, v94);
        if ( (LogicTileData::isDestructibleWithPiercing(*(v95 + 8)) & 1) != 0
          || (LogicTileData::isDestructibleAny(*(v95 + 8)) & 1) != 0
          && ((LogicTileData::isDestructibleAny(*(v95 + 8)) & 1) == 0
           || (LogicTileData::blocksProjectiles(*(v95 + 8)) & 1) != 0
           || (LogicTileData::blocksMovement(*(v95 + 8)) & 1) != 0)
          || (LogicTileData::restoreAfterDynamicOverlap(*(v95 + 8)) & 1) != 0 )
        {
          BitStream::readBoolean(v8);
        }
        v52 = v94++ < v595;
      }
      while ( v52 );
    }
LABEL_95:
    PositiveIntMax63 = v579;
    v52 = v92++ < v582;
  }
  while ( v52 );
  *(a1 + 13) = 0;
  if ( v591 < 1 )
    goto LABEL_176;
  v116 = 0;
  v117 = 0;
  while ( 1 )
  {
    v118 = *(*&v589[8 * v117] + 48LL) + *(TileMap + 144) * *(*&v589[8 * v117] + 52LL);
    if ( v116 != *(a1 + 12) )
      goto LABEL_169;
    v119 = 2 * v116 ? 2 * v116 : 5;
    if ( v116 >= v119 )
      goto LABEL_169;
    if ( v119 >> 62 )
      v120 = -1;
    else
      v120 = 4LL * v119;
    v121 = ___Znam(v120);
    v122 = a1[5];
    v123 = (v116 - 1);
    v124 = v121;
    if ( v116 >= 1 )
    {
      v125 = v123 + 1;
      if ( (v123 + 1) >= 8 && ((v126 = 4 * v123, v121 >= v122 + v126 + 4) || v121 + v126 + 4 <= v122) )
      {
        v131 = 4 * (v125 & 0x1FFFFFFF8LL);
        v132 = (v121 + 16);
        v116 -= v125 & 0xFFFFFFF8;
        v127 = (v122 + v131);
        v128 = (v121 + v131);
        v133 = v122 + 1;
        v134 = v125 & 0x1FFFFFFF8LL;
        do
        {
          v135 = *(v133 - 1);
          v136 = *v133;
          v134 -= 8;
          v133 += 2;
          *(v132 - 1) = v135;
          *v132 = v136;
          v132 += 2;
        }
        while ( v134 );
        if ( v125 == (v125 & 0x1FFFFFFF8LL) )
          goto LABEL_166;
      }
      else
      {
        v127 = a1[5];
        v128 = v121;
      }
      do
      {
        v129 = *v127++;
        --v116;
        *v128++ = v129;
      }
      while ( v116 > 0 );
    }
LABEL_166:
    if ( v122 )
      ___ZdaPv(v122);
    v116 = *(a1 + 13);
    a1[5] = v124;
    *(a1 + 12) = v119;
LABEL_169:
    v130 = a1[5];
    ++v117;
    *(a1 + 13) = v116 + 1;
    *(v130 + 4LL * v116) = v118;
    if ( v117 == v591 )
      break;
    v116 = *(a1 + 13);
  }
  v8 = v587;
LABEL_176:
  PositiveVIntMax65535OftenZero = BitStream::readPositiveVIntMax65535OftenZero(v8);
  if ( PositiveVIntMax65535OftenZero >= 1 )
  {
    v137 = 0;
    v138 = 0;
    v139 = 0;
    v140 = 0;
    v565 = 0;
    v544 = 0;
    v562 = 0;
    while ( 1 )
    {
      PositiveIntMax4095 = BitStream::readPositiveIntMax4095(v8);
      v144 = v8;
      v145 = PositiveIntMax4095;
      v146 = BitStream::readPositiveIntMax7(v144);
      if ( (a4 & 1) != 0 )
        break;
      v141 = v140;
      v142 = v138;
LABEL_179:
      v8 = v587;
      ++v137;
      v138 = v142;
      v140 = v141;
      if ( v137 == PositiveVIntMax65535OftenZero )
        goto LABEL_225;
    }
    v573 = v146;
    v147 = LogicTileMap::getTile(TileMap, v145);
    v563 = v147;
    if ( v140 == v139 && (2 * v139 ? (v148 = 2 * v139) : (v148 = 5), v139 < v148) )
    {
      if ( v148 >> 62 )
        v149 = -1;
      else
        v149 = 4LL * v148;
      v150 = ___Znam(v149);
      v151 = (v139 - 1);
      v142 = v150;
      if ( v139 >= 1 )
      {
        v152 = v151 + 1;
        if ( (v151 + 1) < 8 || (v153 = 4 * v151, v150 < &v562[v153 + 4]) && v544 < v150 + v153 + 4 )
        {
          v154 = v562;
          v155 = v150;
          goto LABEL_194;
        }
        v168 = 4 * (v152 & 0x1FFFFFFF8LL);
        v169 = (v150 + 16);
        v139 -= v152 & 0xFFFFFFF8;
        v154 = &v562[v168];
        v155 = (v150 + v168);
        v170 = (v562 + 16);
        v171 = v152 & 0x1FFFFFFF8LL;
        do
        {
          v172 = *(v170 - 1);
          v173 = *v170;
          v171 -= 8;
          v170 += 2;
          *(v169 - 1) = v172;
          *v169 = v173;
          v169 += 2;
        }
        while ( v171 );
        if ( v152 != (v152 & 0x1FFFFFFF8LL) )
        {
          do
          {
LABEL_194:
            v156 = *v154++;
            --v139;
            *v155++ = v156;
          }
          while ( v139 > 0 );
        }
      }
      if ( v562 )
        ___ZdaPv(v138);
      v147 = v563;
      v139 = v148;
      v544 = v142;
      v562 = v142;
    }
    else
    {
      v142 = v138;
    }
    v141 = v140 + 1;
    *&v562[4 * v140] = v145;
    DynamicCode = LogicTileData::getDynamicCode(*v147);
    v158 = v573;
    if ( DynamicCode != v573 )
    {
      v159 = *(TileMap + 144);
      v160 = *(a1 + 9);
      v559 = v140 + 1;
      v548 = v142;
      v566 = v145 / v159;
      v557 = v145 % v159;
      if ( v160 >= 1 )
      {
        v161 = a1[3];
        v162 = 0;
        v163 = 0;
        v164 = 0;
        v165 = -2;
        while ( *v161 != v145 )
        {
          v164 += 0x100000000LL;
          --v163;
          --v165;
          --v160;
          ++v161;
          ++v162;
          if ( !v160 )
            goto LABEL_223;
        }
        if ( v163 <= 0 )
        {
          v166 = *(v563 + 12);
          if ( v166 >= *(a1 + 33) && v166 <= *(a1 + 35) && *(v563 + 13) >= *(a1 + 34) )
            v167 = a1[2];
          else
            v167 = a1[2];
          (*(*v167 + 48LL))(v167);
          LogicTile::destroyTile(v563);
          v174 = *(a1 + 9);
          v175 = a1[3];
          v158 = v573;
          *(a1 + 9) = v174 - 1;
          if ( v174 - 1 > -v163 )
          {
            v176 = v174 + v163 - 1;
            if ( v176 >= 1 )
            {
              v177 = (v174 + v163 - 2) + 1LL;
              v178 = v175 + (v164 >> 30);
              if ( v177 < 8 )
                goto LABEL_221;
              v179 = ((v174 + v165) + 1) >> 3;
              v180 = v174 - 8 * v179;
              v181 = 8 * v179;
              v178 += 4 * (v177 & 0x1FFFFFFF8LL);
              v176 = v180 + v163 - 1;
              v182 = (v175 + 4LL * v162 + 16);
              do
              {
                v183 = *(v182 + 4);
                v181 -= 8;
                *(v182 - 1) = *(v182 - 12);
                *v182 = v183;
                v182 += 2;
              }
              while ( v181 );
              if ( v177 != (v177 & 0x1FFFFFFF8LL) )
              {
LABEL_221:
                v184 = (v178 + 4);
                do
                {
                  --v176;
                  *(v184 - 1) = *v184;
                  ++v184;
                }
                while ( v176 > 0 );
              }
            }
          }
        }
      }
LABEL_223:
      v185 = LogicMapLoader::dynamicCodeToTileData(*(TileMap + 72), v158);
      (*(*a1[2] + 72LL))(a1[2], a1[2], v185, v557, v566);
      v142 = v548;
      v141 = v559;
      v565 = 1;
    }
    goto LABEL_179;
  }
  v141 = 0;
  v142 = 0;
  v544 = 0;
  v562 = 0;
  v565 = 0;
LABEL_225:
  v186 = *(a1 + 45);
  v560 = v141;
  if ( v186 >= 1 )
  {
    v187 = v186;
    v188 = ~v186;
    v189 = 0;
    v190 = v186 + 1LL;
    for ( j = ~v186; ; ++j )
    {
      v192 = a1[21];
      v193 = v187--;
      v194 = (v192 + 8 * v187);
      v195 = *v194;
      *(a1 + 45) = v186 - 1;
      if ( v186 > v193 )
      {
        v196 = v186 - 1 - v187;
        if ( v196 >= 1 )
        {
          v197 = (v186 + v189 + v188) + 1LL;
          if ( v197 < 4 )
            goto LABEL_233;
          v196 -= v197 & 0xFFFFFFFC;
          v194 += v197 & 0x1FFFFFFFCLL;
          v198 = ((v186 + j) + 1LL) & 0x1FFFFFFFCLL;
          v199 = (v192 + 8 * v190);
          do
          {
            v200 = *(v199 + 8);
            v198 -= 4;
            *(v199 - 1) = *(v199 - 8);
            *v199 = v200;
            v199 += 2;
          }
          while ( v198 );
          if ( v197 != (v197 & 0x1FFFFFFFCLL) )
          {
LABEL_233:
            v201 = v194 + 1;
            do
            {
              --v196;
              *(v201 - 1) = *v201;
              ++v201;
            }
            while ( v196 > 0 );
          }
        }
      }
      if ( v195 )
        ___ZdlPv(v195);
      if ( v187 < 1 )
        break;
      v186 = *(a1 + 45);
      ++v189;
      --v190;
    }
  }
  v549 = v142;
  *(a1 + 45) = 0;
  OpenTileData = BitStream::readPositiveVIntMax65535OftenZero(v8);
  if ( OpenTileData >= 1 )
  {
    v203 = OpenTileData;
    v204 = 0;
    while ( 1 )
    {
      v206 = BitStream::readPositiveIntMax63(v8);
      v207 = BitStream::readPositiveIntMax63(v8);
      v208 = BitStream::readIntMax15(v8);
      OpenTileData = ___Znwm(0xCu);
      *OpenTileData = v208;
      *(OpenTileData + 4) = v206;
      *(OpenTileData + 8) = v207;
      v209 = *(a1 + 45);
      v210 = OpenTileData;
      if ( v209 == *(a1 + 44) )
      {
        v211 = 2 * v209 ? 2 * v209 : 5;
        if ( v209 < v211 )
          break;
      }
LABEL_242:
      v205 = a1[21];
      v8 = v587;
      ++v204;
      *(a1 + 45) = v209 + 1;
      *(v205 + 8LL * v209) = v210;
      if ( v204 == v203 )
        goto LABEL_263;
    }
    if ( v211 >> 61 )
      v212 = -1;
    else
      v212 = 8LL * v211;
    OpenTileData = ___Znam(v212);
    v213 = a1[21];
    v214 = (v209 - 1);
    v215 = OpenTileData;
    if ( v209 >= 1 )
    {
      v216 = v214 + 1;
      if ( (v214 + 1) < 4 )
      {
        v217 = v209;
        v218 = OpenTileData;
        goto LABEL_259;
      }
      v219 = v214;
      if ( OpenTileData < &v213[v219 + 1] )
      {
        v52 = OpenTileData + v219 * 8 + 8 > v213;
        v217 = v209;
        v218 = OpenTileData;
        if ( v52 )
          goto LABEL_705;
      }
      v220 = v216 & 0x1FFFFFFFCLL;
      v221 = (OpenTileData + 16);
      v217 = v209 - (v216 & 0xFFFFFFFC);
      v222 = &v213[v220];
      v218 = (OpenTileData + v220 * 8);
      v223 = (v213 + 2);
      v224 = v216 & 0x1FFFFFFFCLL;
      do
      {
        v225 = *(v223 - 1);
        v226 = *v223;
        v224 -= 4;
        v223 += 2;
        *(v221 - 1) = v225;
        *v221 = v226;
        v221 += 2;
      }
      while ( v224 );
      v213 = v222;
      if ( v216 != (v216 & 0x1FFFFFFFCLL) )
      {
LABEL_705:
        do
        {
LABEL_259:
          v227 = *v213++;
          --v217;
          *v218++ = v227;
        }
        while ( v217 > 0 );
      }
      v213 = a1[21];
    }
    if ( v213 )
    {
      ___ZdaPv(v213);
      v209 = *(a1 + 45);
    }
    a1[21] = v215;
    *(a1 + 44) = v211;
    goto LABEL_242;
  }
LABEL_263:
  if ( (a4 & 1) != 0 )
  {
    v228 = *(a1 + 9);
    v229 = v579;
    if ( v228 >= 1 )
    {
      v230 = 0;
      while ( 1 )
      {
        v232 = *(a1[3] + 4 * v230);
        v233 = v560;
        while ( v233 >= 1 )
        {
          v109 = *&v562[4 * v233-- - 4] == v232;
          if ( v109 )
            goto LABEL_268;
        }
        OpenTileData = LogicTileMap::getTile(TileMap, v232);
        v234 = OpenTileData;
        if ( v591 != v91 )
        {
          v231 = v570;
          goto LABEL_267;
        }
        v235 = 2 * v91 ? 2 * v91 : 5;
        if ( v91 < v235 )
          break;
        v231 = v570;
LABEL_292:
        v229 = v579;
LABEL_267:
        v570 = v231;
        *&v589[8 * v591] = v234;
        v228 = *(a1 + 9);
        ++v591;
LABEL_268:
        if ( ++v230 >= v228 )
          goto LABEL_298;
      }
      if ( v235 >> 61 )
        v236 = -1;
      else
        v236 = 8LL * v235;
      OpenTileData = ___Znam(v236);
      v237 = (v91 - 1);
      v231 = OpenTileData;
      if ( v91 >= 1 )
      {
        v238 = v237 + 1;
        if ( (v237 + 1) < 4 || (v239 = 8 * v237, OpenTileData < &v589[v239 + 8]) && v571 < OpenTileData + v239 + 8 )
        {
          v240 = v589;
          v241 = OpenTileData;
          goto LABEL_287;
        }
        v243 = 8 * (v238 & 0x1FFFFFFFCLL);
        v244 = (OpenTileData + 16);
        v91 -= v238 & 0xFFFFFFFC;
        v240 = &v589[v243];
        v241 = (OpenTileData + v243);
        v245 = (v589 + 16);
        v246 = v238 & 0x1FFFFFFFCLL;
        do
        {
          v247 = *(v245 - 1);
          v248 = *v245;
          v246 -= 4;
          v245 += 2;
          *(v244 - 1) = v247;
          *v244 = v248;
          v244 += 2;
        }
        while ( v246 );
        if ( v238 != (v238 & 0x1FFFFFFFCLL) )
        {
          do
          {
LABEL_287:
            v242 = *v240++;
            --v91;
            *v241++ = v242;
          }
          while ( v91 > 0 );
        }
      }
      if ( v589 )
        ___ZdaPv(v570);
      v91 = v235;
      v571 = v231;
      v589 = v231;
      goto LABEL_292;
    }
LABEL_298:
    v249 = *(a1 + 8);
    *(a1 + 9) = 0;
    if ( v249 >= v560 )
    {
      v251 = a1[3];
      v8 = v587;
      v252 = 0;
      v253 = (v560 - 1);
      if ( v560 >= 1 )
        goto LABEL_310;
    }
    else
    {
      if ( v560 >> 62 )
        v250 = -1;
      else
        v250 = 4LL * v560;
      OpenTileData = ___Znam(v250);
      v251 = OpenTileData;
      if ( a1[3] )
      {
        ___ZdaPv(a1[3]);
        v252 = *(a1 + 9);
      }
      else
      {
        v252 = 0;
      }
      v8 = v587;
      a1[3] = v251;
      *(a1 + 8) = v560;
      v253 = (v560 - 1);
      if ( v560 >= 1 )
      {
LABEL_310:
        v254 = v253 + 1;
        v255 = (v251 + 4LL * v252);
        if ( (v253 + 1) < 8 )
        {
          v256 = v562;
          v257 = v560;
          goto LABEL_318;
        }
        v258 = v252;
        if ( v255 < &v562[4 * v253 + 4] )
        {
          v259 = v544 >= v251 + 4 * (v252 + v253) + 4;
          v256 = v562;
          v257 = v560;
          if ( !v259 )
            goto LABEL_706;
        }
        v260 = 4 * (v254 & 0x1FFFFFFF8LL);
        v257 = v560 - (v254 & 0xFFFFFFF8);
        v261 = (v251 + 4 * v258 + 16);
        v256 = &v562[v260];
        v255 += v260;
        v262 = (v562 + 16);
        v263 = v254 & 0x1FFFFFFF8LL;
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
        if ( v254 != (v254 & 0x1FFFFFFF8LL) )
        {
LABEL_706:
          do
          {
LABEL_318:
            v266 = *v256++;
            --v257;
            *v255 = v266;
            v255 += 4;
          }
          while ( v257 > 0 );
        }
      }
    }
    *(a1 + 9) = v560;
    if ( v591 >= 1 )
    {
      v267 = 0;
      v268 = v542 ^ 1;
      if ( v591 < 101 )
      {
        do
        {
          v269 = *&v589[8 * v267];
          v270 = *v269;
          OpenTileData = LogicDataTables::getOpenTileData(OpenTileData);
          if ( v270 != OpenTileData )
          {
            v271 = LogicTileData::getDynamicCode(*v269);
            v272 = *(v269 + 48);
            v273 = *(v269 + 52);
            v274 = 1;
            if ( ((v272 == v555) & ~v553) == 0 && v551 & 1 | (v272 != v582) && v546 & 1 | (v273 != v229) )
              v274 = (v273 == v595) & v268;
            v275 = v272 >= *(a1 + 33) && v272 <= *(a1 + 35) && v273 >= *(a1 + 34) && v273 <= *(a1 + 36);
            v565 = 1;
            (*(*a1[2] + 48LL))(a1[2], v272, v273, v274 | !v275, v271 > 0, 1);
            LogicTile::destroyTile(v269);
            OpenTileData = LogicTileData::restoreAfterDynamicOverlap(*(v269 + 8));
            if ( (OpenTileData & 1) != 0 )
            {
              LogicTile::respawnTile(v269);
              OpenTileData = (*(*a1[2] + 64LL))(a1[2], v272, v273);
              v565 = 1;
            }
          }
          ++v267;
        }
        while ( v591 != v267 );
      }
      else
      {
        do
        {
          v276 = *&v589[8 * v267];
          v277 = *v276;
          OpenTileData = LogicDataTables::getOpenTileData(OpenTileData);
          if ( v277 != OpenTileData )
          {
            v278 = LogicTileData::getDynamicCode(*v276);
            v279 = *(v276 + 48);
            v280 = *(v276 + 52);
            v281 = 1;
            if ( ((v279 == v555) & ~v553) == 0 && v551 & 1 | (v279 != v582) && v546 & 1 | (v280 != v229) )
              v281 = (v280 == v595) & v268;
            v282 = v279 >= *(a1 + 33) && v279 <= *(a1 + 35) && v280 >= *(a1 + 34) && v280 <= *(a1 + 36);
            v283 = a1[2];
            if ( (v267 & 3) != 0 )
              (*(*v283 + 56LL))(v283, a1[2], v279, v280);
            else
              (*(*v283 + 48LL))(a1[2], v279, v280, v281 | !v282, v278 > 0, 0);
            LogicTile::destroyTile(v276);
            OpenTileData = LogicTileData::restoreAfterDynamicOverlap(*(v276 + 8));
            if ( (OpenTileData & 1) != 0 )
            {
              LogicTile::respawnTile(v276);
              OpenTileData = (*(*a1[2] + 64LL))(a1[2], v279, v280);
            }
            v565 = 1;
          }
          ++v267;
        }
        while ( v591 != v267 );
      }
    }
  }
  else
  {
    v229 = v579;
  }
  *(a1 + 33) = v555;
  *(a1 + 34) = v229;
  *(a1 + 35) = v582;
  *(a1 + 36) = v595;
  if ( (v565 & 1) != 0 )
    LogicTileMap::calculateCollisionForLargerCharacters(TileMap);
  if ( *(a3 + 12) >= 1 )
  {
    if ( (a4 & 1) != 0 )
    {
      v284 = 0;
      while ( 1 )
      {
        v285 = *(*a3 + 8 * v284);
        if ( v285 )
          break;
LABEL_357:
        if ( ++v284 >= *(a3 + 12) )
          goto LABEL_385;
      }
      v286 = BitStream::readBoolean(v8);
      v287 = BitStream::readBoolean(v8);
      if ( *(v541 + 308) == 6 )
        *(v285 + 208) = BitStream::readPositiveIntMax15(v8);
      v288 = *(v285 + 264);
      *(v285 + 64) = v286 & 1;
      *(v285 + 66) = v287 & 1;
      if ( v288 )
      {
        OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(v541);
        LogicAccessory::decode(v288, v8, OwnPlayerIndex == *(v285 + 8), 1);
      }
      if ( v568 == 3 )
        *(v285 + 272) = BitStream::readBoolean(v8) & 1;
      *(v285 + 80) = BitStream::readPositiveVIntMax255OftenZero(v8);
      v290 = BitStream::readBoolean(v8);
      if ( (BitStream::readBoolean(v8) & 1) != 0 )
      {
        IntMax7 = BitStream::readIntMax7(v8);
        PositiveIntMax16383 = BitStream::readPositiveIntMax16383(v8);
        if ( (IntMax7 | 1) == 7 )
        {
          *(v285 + 296) = IntMax7 == 6;
          goto LABEL_370;
        }
      }
      else
      {
        IntMax7 = -1;
        PositiveIntMax16383 = -1;
      }
      *(v285 + 220) = IntMax7;
      *(v285 + 224) = PositiveIntMax16383;
      *(v285 + 228) = v290 & 1;
LABEL_370:
      if ( LogicBattleModeClient::getOwnPlayerIndex(v541) == *(v285 + 8) )
      {
        v293 = BitStream::readPositiveIntMax4095(v8);
        v294 = BitStream::readBoolean(v8);
        v295 = BitStream::readBoolean(v8);
        *(v285 + 72) = v293;
        *(v285 + 184) = v294 & 1;
        *(v285 + 257) = v295 & 1;
      }
      goto LABEL_357;
    }
    v296 = 0;
    do
    {
      v297 = *(*a3 + 8 * v296);
      if ( v297 )
      {
        BitStream::readBoolean(v8);
        BitStream::readBoolean(v8);
        if ( *(v541 + 308) == 6 )
          BitStream::readPositiveIntMax15(v8);
        v298 = *(v297 + 264);
        if ( v298 )
        {
          v299 = LogicBattleModeClient::getOwnPlayerIndex(v541);
          LogicAccessory::decode(v298, v8, v299 == *(v297 + 8), 0);
        }
        if ( v568 == 3 )
          BitStream::readBoolean(v8);
        *(v297 + 80) = BitStream::readPositiveVIntMax255OftenZero(v8);
        BitStream::readBoolean(v8);
        if ( (BitStream::readBoolean(v8) & 1) != 0 )
        {
          BitStream::readIntMax7(v8);
          BitStream::readPositiveIntMax16383(v8);
        }
        if ( LogicBattleModeClient::getOwnPlayerIndex(v541) == *(v297 + 8) )
        {
          BitStream::readPositiveIntMax4095(v8);
          BitStream::readBoolean(v8);
          BitStream::readBoolean(v8);
        }
      }
      ++v296;
    }
    while ( v296 < *(a3 + 12) );
  }
LABEL_385:
  PositiveVIntMax255OftenZero = BitStream::readPositiveVIntMax255OftenZero(v8);
  v301 = PositiveVIntMax255OftenZero - 90;
  if ( !PositiveVIntMax255OftenZero )
    v301 = 0;
  *(a1 + 39) = v301;
  if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(v568) & 1) != 0 )
  {
    *(a1 + 105) = BitStream::readBoolean(v8) & 1;
    *(a1 + 27) = BitStream::readIntMax1(v8);
  }
  v302 = *(v541 + 308);
  switch ( v302 )
  {
    case 0x10:
      *(a1 + 31) = BitStream::readPositiveIntMax8191(v8);
      v304 = v568;
      *(a1 + 32) = BitStream::readPositiveIntMax8191(v8);
      break;
    case 9:
      PositiveIntMax15 = BitStream::readPositiveIntMax7(v8);
LABEL_395:
      *(a1 + 25) = PositiveIntMax15;
      v304 = v568;
      break;
    case 6:
      PositiveIntMax15 = BitStream::readPositiveIntMax15(v8);
      goto LABEL_395;
    default:
      if ( (LogicGameModeUtil::hasTwoBases(v302) & 1) != 0 )
      {
        *(a1 + 16) = BitStream::readPositiveIntMax127(v8);
        *(a1 + 17) = BitStream::readPositiveIntMax127(v8);
        v304 = v568;
        if ( *(v541 + 308) == 11 )
        {
          *(a1 + 19) = BitStream::readPositiveIntMax255(v8);
          *(a1 + 20) = BitStream::readPositiveIntMax255(v8);
          *(a1 + 21) = BitStream::readPositiveIntMax7(v8);
          *(a1 + 22) = BitStream::readPositiveIntMax7(v8);
          *(a1 + 23) = BitStream::readPositiveIntMax63(v8);
          *(a1 + 24) = BitStream::readPositiveIntMax63(v8);
          *(a1 + 148) = BitStream::readBoolean(v8) & 1;
        }
      }
      else
      {
        v538 = *(v541 + 308);
        if ( v538 == 7 || (LogicGameModeUtil::isTypeOfBossFight(v538) & 1) != 0 )
        {
LABEL_694:
          v304 = v568;
          *(a1 + 17) = BitStream::readPositiveIntMax127(v8);
          if ( v568 == 18 )
          {
            *(a1 + 40) = BitStream::readPositiveIntMax127(v8);
          }
          else if ( v568 == 14 )
          {
            *(a1 + 18) = BitStream::readPositiveIntMax16383(v8);
          }
        }
        else
        {
          switch ( *(v541 + 308) )
          {
            case 8:
              *(a1 + 16) = BitStream::readPositiveIntMax127(v8);
              *(a1 + 30) = BitStream::readPositiveIntMax127(v8);
              v304 = v568;
              *(a1 + 107) = BitStream::readBoolean(v8) & 1;
              break;
            case 0xE:
              goto LABEL_694;
            case 0x13:
            case 0x15:
              *(a1 + 16) = BitStream::readPositiveIntMax127(v8);
              v304 = v568;
              *(a1 + 17) = BitStream::readPositiveIntMax127(v8);
              break;
            default:
              v304 = v568;
              if ( v568 == 13 )
                *(a1 + 38) = BitStream::readPositiveIntMax131071(v8);
              break;
          }
        }
      }
      break;
  }
  if ( *(a3 + 12) >= 1 )
  {
    if ( v304 == 14 )
    {
      v305 = 0;
      while ( 1 )
      {
        v306 = *(*a3 + 8 * v305);
        if ( v306 )
          break;
LABEL_399:
        if ( ++v305 >= *(a3 + 12) )
          goto LABEL_431;
      }
      if ( (BitStream::readBoolean(v8) & 1) != 0 )
      {
        PositiveIntMax524287 = BitStream::readPositiveIntMax524287(v8);
        if ( (a4 & 1) == 0 )
          goto LABEL_406;
LABEL_405:
        *(v306 + 40) = PositiveIntMax524287;
        LogicPlayer::resetEventsOnTick(v306);
        *(v306 + 298) = 1;
      }
      else
      {
        PositiveIntMax524287 = 0;
        if ( (a4 & 1) != 0 )
          goto LABEL_405;
      }
LABEL_406:
      if ( (BitStream::readBoolean(v8) & 1) != 0 )
      {
        v308 = BitStream::readPositiveIntMax15(v8);
        if ( v308 > 0 )
        {
          v309 = v308;
          if ( (a4 & 1) != 0 )
          {
            do
            {
              v310 = BitStream::readPositiveIntMax15(v8);
              v311 = BitStream::readIntMax7(v8);
              LogicPlayer::killedPlayer(v306, v310, v311);
              --v309;
            }
            while ( v309 );
          }
          else
          {
            do
            {
              BitStream::readPositiveIntMax15(v8);
              BitStream::readIntMax7(v8);
              --v309;
            }
            while ( v309 );
          }
        }
      }
      goto LABEL_399;
    }
    v312 = 0;
    while ( 2 )
    {
      v313 = *(*a3 + 8 * v312);
      if ( v313 )
      {
        if ( (BitStream::readBoolean(v8) & 1) == 0 )
        {
          PositiveIntMax134217727 = 0;
          if ( (a4 & 1) == 0 )
            goto LABEL_422;
          goto LABEL_421;
        }
        if ( v304 == 15 )
        {
          PositiveIntMax134217727 = BitStream::readPositiveIntMax134217727(v8);
          if ( (a4 & 1) == 0 )
            goto LABEL_422;
LABEL_421:
          *(v313 + 40) = PositiveIntMax134217727;
          LogicPlayer::resetEventsOnTick(v313);
          *(v313 + 298) = 1;
          goto LABEL_422;
        }
        PositiveIntMax134217727 = BitStream::readPositiveVIntMax255(v8);
        if ( (a4 & 1) != 0 )
          goto LABEL_421;
LABEL_422:
        if ( (BitStream::readBoolean(v8) & 1) != 0 )
        {
          v315 = BitStream::readPositiveIntMax15(v8);
          if ( v315 >= 1 )
          {
            v316 = v315;
            if ( (a4 & 1) != 0 )
            {
              do
              {
                v317 = BitStream::readPositiveIntMax15(v8);
                v318 = BitStream::readIntMax7(v8);
                LogicPlayer::killedPlayer(v313, v317, v318);
                --v316;
              }
              while ( v316 );
            }
            else
            {
              do
              {
                BitStream::readPositiveIntMax15(v8);
                BitStream::readIntMax7(v8);
                --v316;
              }
              while ( v316 );
            }
          }
        }
      }
      if ( ++v312 >= *(a3 + 12) )
        break;
      continue;
    }
  }
LABEL_431:
  v319 = *(a6 + 12);
  v320 = BitStream::readPositiveVIntMax65535(v8);
  v321 = v320 + v319;
  v322 = v320;
  if ( (v320 + v319) >> 61 )
    v323 = -1;
  else
    v323 = 8LL * v321;
  v324 = ___Znam(v323);
  v325 = v322;
  if ( v322 >> 61 )
    v326 = -1;
  else
    v326 = 8LL * v322;
  v327 = v324;
  v564 = ___Znam(v326);
  v552 = ___Znam(v326);
  if ( v322 >= 1 )
  {
    v329 = v552;
    v330 = v322;
    do
    {
      --v330;
      *v329++ = ByteStreamHelper::readDataReference(v8, v328);
    }
    while ( v330 );
  }
  v554 = v322;
  v539 = v321;
  if ( v321 >= 1 )
  {
    v567 = v321;
    v556 = v322;
    v331 = 0;
    v332 = 0;
    v333 = 0;
    v334 = v327;
    v545 = 0;
    v580 = 0;
    v543 = v564;
    v558 = v564;
    v574 = v321;
    v547 = v327;
    v586 = v327;
    v561 = v325;
    while ( 1 )
    {
      v596 = v331;
      if ( v331 >= v325 )
      {
        v338 = *(*a6 + 8LL * (v331 - v554));
        Data = LogicGameObjectClient::getData(v338);
        v577 = v338;
        GlobalID = LogicGameObjectClient::getGlobalID(v338);
        if ( v333 >= 1 )
        {
          v341 = v333;
          v342 = 0;
          v343 = 0;
          v344 = v341;
          v345 = v341;
          do
          {
            v346 = LogicGameObjectClient::getGlobalID(v334[v342++]);
            if ( v346 == GlobalID )
              ++v332;
            v343 |= v346 == GlobalID;
          }
          while ( v342 < v345 && v346 != GlobalID );
          v333 = v344;
          if ( (v343 & 1) != 0 )
          {
            v327 = v586;
            v347 = v596;
            goto LABEL_443;
          }
        }
      }
      else
      {
        Data = v552[v331];
        if ( ((*(*Data + 64LL))(Data) & 1) != 0 )
        {
          v337 = (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
        }
        else if ( ((*(*Data + 72LL))(Data) & 1) != 0 )
        {
          v337 = (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 2);
        }
        else if ( ((*(*Data + 80LL))(Data) & 1) != 0 )
        {
          v337 = (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 3);
        }
        else
        {
          v337 = &byte_4;
        }
        GlobalID = ByteStreamHelper::readObjectRunningId(v587, v337, v336);
        v577 = 0;
      }
      v592 = v334;
      ClassID = GlobalID::getClassID(GlobalID, v339);
      v349 = *(a1 + 3);
      v572 = 2 * v333;
      v350 = ClassID;
      v583 = v333;
      v569 = 2 * v580;
      if ( v349 < 1 )
        goto LABEL_488;
      v351 = 0;
      v352 = 0;
      v353 = 0;
      v354 = -2;
      while ( LogicGameObjectClient::getGlobalID(*(*a1 + 8 * v353)) != GlobalID )
      {
        ++v353;
        v352 += 0x100000000LL;
        --v354;
        ++v351;
        if ( v349 == v353 )
          goto LABEL_488;
      }
      if ( v353 == -1
        || (v355 = *(*a1 + (v352 >> 29)),
            v356 = LogicGameObjectClient::getData(v355),
            (LogicData::equals(v356, Data) & 1) == 0) )
      {
LABEL_488:
        v325 = v561;
        v347 = v596;
        v373 = (v350 - 1);
        if ( v596 >= v561 )
        {
          GameObjectByClassID = LogicGameObjectFactoryClient::createGameObjectByClassID(Data, v373);
          LogicProjectileClient::copyDataFromForFirstTickInterpolation(GameObjectByClassID, v577);
          *(GameObjectByClassID + 8) = GlobalID;
          *(GameObjectByClassID + 12) = 1;
          if ( v583 == v574 )
          {
            if ( v572 )
              v376 = v572;
            else
              v376 = 5;
            if ( v583 >= v376 )
            {
              v327 = v586;
              v334 = v592;
              v574 = v583;
            }
            else
            {
              v377 = v376;
              v574 = v376;
              v378 = 8LL * v376;
              if ( v377 >> 61 )
                v379 = -1;
              else
                v379 = v378;
              v380 = ___Znam(v379);
              v381 = (v583 - 1);
              v327 = v380;
              if ( v583 >= 1 )
              {
                v382 = v381 + 1;
                v383 = v583;
                v384 = v592;
                v385 = v380;
                if ( (v381 + 1) < 4 )
                  goto LABEL_707;
                if ( v380 < v592 + 8 * v381 + 8 )
                {
                  v385 = v380;
                  v383 = v583;
                  v384 = v592;
                  if ( v547 < v380 + 8 * v381 + 8 )
                    goto LABEL_707;
                }
                v386 = 8 * (v382 & 0x1FFFFFFFCLL);
                v387 = (v380 + 16);
                v383 = v583 - (v382 & 0xFFFFFFFC);
                v384 = (v592 + v386);
                v385 = (v380 + v386);
                v388 = v592 + 1;
                v389 = v382 & 0x1FFFFFFFCLL;
                do
                {
                  v390 = *(v388 - 1);
                  v391 = *v388;
                  v389 -= 4;
                  v388 += 2;
                  *(v387 - 1) = v390;
                  *v387 = v391;
                  v387 += 2;
                }
                while ( v389 );
                if ( v382 != (v382 & 0x1FFFFFFFCLL) )
                {
LABEL_707:
                  do
                  {
                    v392 = *v384++;
                    --v383;
                    *v385++ = v392;
                  }
                  while ( v383 > 0 );
                }
              }
              if ( v592 )
                ___ZdaPv(v586);
              v334 = v327;
              v547 = v327;
            }
          }
          else
          {
            v327 = v586;
            v334 = v592;
          }
          v333 = (v583 + 1);
          v334[v583] = GameObjectByClassID;
        }
        else
        {
          if ( *(a1 + 14) == GlobalID )
          {
            v374 = ___Znwm(0x210u);
            LogicCharacterClientOwn::LogicCharacterClientOwn(v374, Data);
            v545 = 1;
          }
          else
          {
            v374 = LogicGameObjectFactoryClient::createGameObjectByClassID(Data, v373);
          }
          v334 = v592;
          *(v374 + 8) = GlobalID;
          *(v374 + 12) = 1;
          if ( v583 == v574 )
          {
            if ( v572 )
              v393 = v572;
            else
              v393 = 5;
            if ( v583 >= v393 )
            {
              v327 = v586;
              v574 = v583;
            }
            else
            {
              v394 = v393;
              v574 = v393;
              v395 = 8LL * v393;
              if ( v394 >> 61 )
                v396 = -1;
              else
                v396 = v395;
              v397 = ___Znam(v396);
              v398 = (v583 - 1);
              v327 = v397;
              if ( v583 >= 1 )
              {
                v399 = v398 + 1;
                v400 = v583;
                v401 = v592;
                v402 = v397;
                if ( (v398 + 1) < 4 )
                  goto LABEL_708;
                if ( v397 < v592 + 8 * v398 + 8 )
                {
                  v402 = v397;
                  v400 = v583;
                  v401 = v592;
                  if ( v547 < v397 + 8 * v398 + 8 )
                    goto LABEL_708;
                }
                v403 = 8 * (v399 & 0x1FFFFFFFCLL);
                v404 = (v397 + 16);
                v400 = v583 - (v399 & 0xFFFFFFFC);
                v401 = (v592 + v403);
                v402 = (v397 + v403);
                v405 = v592 + 1;
                v406 = v399 & 0x1FFFFFFFCLL;
                do
                {
                  v407 = *(v405 - 1);
                  v408 = *v405;
                  v406 -= 4;
                  v405 += 2;
                  *(v404 - 1) = v407;
                  *v404 = v408;
                  v404 += 2;
                }
                while ( v406 );
                if ( v399 != (v399 & 0x1FFFFFFFCLL) )
                {
LABEL_708:
                  do
                  {
                    v409 = *v401++;
                    --v400;
                    *v402++ = v409;
                  }
                  while ( v400 > 0 );
                }
              }
              if ( v592 )
                ___ZdaPv(v586);
              v334 = v327;
              v547 = v327;
            }
          }
          else
          {
            v327 = v586;
          }
          v334[v583] = v374;
          if ( v580 == v556 )
          {
            v410 = v580;
            if ( v569 )
              v411 = 2 * v580;
            else
              v411 = 5;
            if ( v580 >= v411 )
            {
              v415 = v564;
              v556 = v580;
            }
            else
            {
              v556 = v411;
              if ( v411 >> 61 )
                v412 = -1;
              else
                v412 = 8LL * v411;
              v413 = ___Znam(v412);
              v414 = (v580 - 1);
              v415 = v413;
              if ( v580 >= 1 )
              {
                v416 = v558;
                v417 = v414 + 1;
                v418 = v580;
                v419 = v413;
                if ( (v414 + 1) < 4 )
                  goto LABEL_709;
                if ( v413 < &v558[8 * v414 + 8] )
                {
                  v419 = v413;
                  v416 = v558;
                  v418 = v580;
                  if ( v543 < v413 + 8 * v414 + 8 )
                    goto LABEL_709;
                }
                v420 = 8 * (v417 & 0x1FFFFFFFCLL);
                v421 = (v413 + 16);
                v418 = v580 - (v417 & 0xFFFFFFFC);
                v416 = &v558[v420];
                v419 = (v413 + v420);
                v422 = (v558 + 16);
                v423 = v417 & 0x1FFFFFFFCLL;
                do
                {
                  v424 = *(v422 - 1);
                  v425 = *v422;
                  v423 -= 4;
                  v422 += 2;
                  *(v421 - 1) = v424;
                  *v421 = v425;
                  v421 += 2;
                }
                while ( v423 );
                if ( v417 != (v417 & 0x1FFFFFFFCLL) )
                {
LABEL_709:
                  do
                  {
                    v426 = *v416;
                    v416 += 8;
                    --v418;
                    *v419++ = v426;
                  }
                  while ( v418 > 0 );
                }
              }
              if ( v558 )
                ___ZdaPv(v564);
              v543 = v415;
              v558 = v415;
            }
          }
          else
          {
            v415 = v564;
            v410 = v580;
          }
          v564 = v415;
          v580 = v410 + 1;
          *&v558[8 * v410] = v374;
          v333 = (v583 + 1);
        }
        goto LABEL_443;
      }
      if ( v596 >= v561 )
      {
        if ( v583 == v574 )
        {
          if ( v572 )
            v427 = v572;
          else
            v427 = 5;
          if ( v583 >= v427 )
          {
            v327 = v586;
            v574 = v583;
          }
          else
          {
            v428 = v427;
            v574 = v427;
            v429 = 8LL * v427;
            if ( v428 >> 61 )
              v430 = -1;
            else
              v430 = v429;
            v431 = ___Znam(v430);
            v432 = (v583 - 1);
            v327 = v431;
            if ( v583 >= 1 )
            {
              v433 = v432 + 1;
              v434 = v583;
              v435 = v592;
              v436 = v431;
              if ( (v432 + 1) < 4 )
                goto LABEL_710;
              if ( v431 < v592 + 8 * v432 + 8 )
              {
                v436 = v431;
                v434 = v583;
                v435 = v592;
                if ( v547 < v431 + 8 * v432 + 8 )
                  goto LABEL_710;
              }
              v437 = 8 * (v433 & 0x1FFFFFFFCLL);
              v438 = (v431 + 16);
              v434 = v583 - (v433 & 0xFFFFFFFC);
              v435 = (v592 + v437);
              v436 = (v431 + v437);
              v439 = v592 + 1;
              v440 = v433 & 0x1FFFFFFFCLL;
              do
              {
                v441 = *(v439 - 1);
                v442 = *v439;
                v440 -= 4;
                v439 += 2;
                *(v438 - 1) = v441;
                *v438 = v442;
                v438 += 2;
              }
              while ( v440 );
              if ( v433 != (v433 & 0x1FFFFFFFCLL) )
              {
LABEL_710:
                do
                {
                  v443 = *v435++;
                  --v434;
                  *v436++ = v443;
                }
                while ( v434 > 0 );
              }
            }
            if ( v592 )
              ___ZdaPv(v586);
            v592 = v327;
            v547 = v327;
          }
        }
        else
        {
          v327 = v586;
        }
        v361 = v564;
        v444 = v580;
      }
      else
      {
        if ( v580 == v556 )
        {
          if ( v569 )
            v357 = 2 * v580;
          else
            v357 = 5;
          if ( v580 >= v357 )
          {
            v361 = v564;
            v556 = v580;
          }
          else
          {
            v556 = v357;
            if ( v357 >> 61 )
              v358 = -1;
            else
              v358 = 8LL * v357;
            v359 = ___Znam(v358);
            v360 = (v580 - 1);
            v361 = v359;
            if ( v580 >= 1 )
            {
              v362 = v580;
              v363 = v558;
              v364 = v360 + 1;
              v365 = v359;
              if ( (v360 + 1) < 4 )
                goto LABEL_711;
              if ( v359 < &v558[8 * v360 + 8] )
              {
                v365 = v359;
                v362 = v580;
                v363 = v558;
                if ( v543 < v359 + 8 * v360 + 8 )
                  goto LABEL_711;
              }
              v366 = 8 * (v364 & 0x1FFFFFFFCLL);
              v367 = (v359 + 16);
              v362 = v580 - (v364 & 0xFFFFFFFC);
              v363 = &v558[v366];
              v365 = (v359 + v366);
              v368 = (v558 + 16);
              v369 = v364 & 0x1FFFFFFFCLL;
              do
              {
                v370 = *(v368 - 1);
                v371 = *v368;
                v369 -= 4;
                v368 += 2;
                *(v367 - 1) = v370;
                *v367 = v371;
                v367 += 2;
              }
              while ( v369 );
              if ( v364 != (v364 & 0x1FFFFFFFCLL) )
              {
LABEL_711:
                do
                {
                  v372 = *v363;
                  v363 += 8;
                  --v362;
                  *v365++ = v372;
                }
                while ( v362 > 0 );
              }
            }
            if ( v558 )
              ___ZdaPv(v564);
            v543 = v361;
            v558 = v361;
          }
        }
        else
        {
          v361 = v564;
        }
        v444 = v580 + 1;
        *&v558[8 * v580] = v355;
        if ( v583 == v574 )
        {
          if ( v572 )
            v445 = v572;
          else
            v445 = 5;
          if ( v583 >= v445 )
          {
            v574 = v583;
            v327 = v586;
          }
          else
          {
            v446 = v445;
            v574 = v445;
            v447 = 8LL * v445;
            if ( v446 >> 61 )
              v448 = -1;
            else
              v448 = v447;
            v449 = ___Znam(v448);
            v450 = (v583 - 1);
            v327 = v449;
            if ( v583 >= 1 )
            {
              v451 = v592;
              v452 = v450 + 1;
              v453 = v583;
              v454 = v449;
              if ( (v450 + 1) < 4 )
                goto LABEL_712;
              if ( v449 < v592 + 8 * v450 + 8 )
              {
                v454 = v449;
                v451 = v592;
                v453 = v583;
                if ( v547 < v449 + 8 * v450 + 8 )
                  goto LABEL_712;
              }
              v455 = 8 * (v452 & 0x1FFFFFFFCLL);
              v456 = (v449 + 16);
              v453 = v583 - (v452 & 0xFFFFFFFC);
              v451 = (v592 + v455);
              v454 = (v449 + v455);
              v457 = v592 + 1;
              v458 = v452 & 0x1FFFFFFFCLL;
              do
              {
                v459 = *(v457 - 1);
                v460 = *v457;
                v458 -= 4;
                v457 += 2;
                *(v456 - 1) = v459;
                *v456 = v460;
                v456 += 2;
              }
              while ( v458 );
              if ( v452 != (v452 & 0x1FFFFFFFCLL) )
              {
LABEL_712:
                do
                {
                  v461 = *v451++;
                  --v453;
                  *v454++ = v461;
                }
                while ( v453 > 0 );
              }
            }
            if ( v592 )
              ___ZdaPv(v586);
            v592 = v327;
            v547 = v327;
          }
        }
        else
        {
          v327 = v586;
        }
      }
      *(v592 + v583) = v355;
      v462 = *(a1 + 3);
      v463 = *a1;
      *(a1 + 3) = v462 - 1;
      if ( v462 - 1 > v353 )
      {
        v464 = ~v353 + v462;
        if ( v464 >= 1 )
        {
          v465 = (v462 - v353 - 2) + 1LL;
          v466 = v463 + 8 * (v352 >> 32);
          if ( v465 <= 3 )
          {
            v325 = v561;
            v347 = v596;
            v333 = (v583 + 1);
            goto LABEL_608;
          }
          v467 = v463 + 8LL * v351;
          v466 += 8 * (v465 & 0x1FFFFFFFCLL);
          v468 = ((v462 + v354) + 1LL) & 0x1FFFFFFFCLL;
          v464 = ~v353 + v462 - ((v462 + v354 + 1) & 0xFFFFFFFC);
          v469 = (v467 + 16);
          do
          {
            v470 = *(v469 + 8);
            v468 -= 4;
            *(v469 - 1) = *(v469 - 8);
            *v469 = v470;
            v469 += 2;
          }
          while ( v468 );
          v325 = v561;
          v347 = v596;
          v333 = (v583 + 1);
          if ( v465 != (v465 & 0x1FFFFFFFCLL) )
          {
LABEL_608:
            v471 = (v466 + 8);
            do
            {
              --v464;
              *(v471 - 1) = *v471;
              ++v471;
            }
            while ( v464 > 0 );
          }
          v564 = v361;
          v334 = v592;
          v580 = v444;
          goto LABEL_443;
        }
      }
      v564 = v361;
      v334 = v592;
      v347 = v596;
      v325 = v561;
      v580 = v444;
      v333 = (v583 + 1);
LABEL_443:
      v331 = v347 + 1;
      v586 = v327;
      if ( v331 == v567 )
        goto LABEL_613;
    }
  }
  LODWORD(v333) = 0;
  v332 = 0;
  v545 = 0;
  v547 = v327;
  v334 = v327;
  v558 = v564;
LABEL_613:
  v472 = v327;
  v584 = v333;
  v593 = v334;
  ___ZdaPv(v552);
  v473 = *(a1 + 3);
  if ( v473 >= 1 )
  {
    v474 = v473;
    v475 = ~v473;
    v476 = 0;
    v477 = v473 + 1LL;
    v478 = ~v473;
    do
    {
      v479 = *a1;
      v480 = v474--;
      v481 = (*a1 + 8 * v474);
      v482 = *v481;
      *(a1 + 3) = v473 - 1;
      if ( v473 > v480 )
      {
        v483 = v473 - 1 - v474;
        if ( v483 >= 1 )
        {
          v484 = (v473 + v476 + v475) + 1LL;
          if ( v484 < 4 )
            goto LABEL_622;
          v483 -= v484 & 0xFFFFFFFC;
          v481 += v484 & 0x1FFFFFFFCLL;
          v485 = ((v473 + v478) + 1LL) & 0x1FFFFFFFCLL;
          v486 = (v479 + 8 * v477);
          do
          {
            v487 = *(v486 + 8);
            v485 -= 4;
            *(v486 - 1) = *(v486 - 8);
            *v486 = v487;
            v486 += 2;
          }
          while ( v485 );
          if ( v484 != (v484 & 0x1FFFFFFFCLL) )
          {
LABEL_622:
            v488 = v481 + 1;
            do
            {
              --v483;
              *(v488 - 1) = *v488;
              ++v488;
            }
            while ( v483 > 0 );
          }
        }
      }
      v489 = LogicGameObjectClient::getGlobalID(v482);
      (*(*a1[2] + 32LL))(a1[2], a1[2], v482, v489);
      if ( v482 )
      {
        (*(*v482 + 24LL))(v482);
        (*(*v482 + 8LL))(v482);
      }
      v473 = *(a1 + 3);
      ++v476;
      ++v478;
      --v477;
    }
    while ( v474 > 0 );
  }
  v490 = v584;
  v491 = v473 + v584;
  if ( *(a1 + 2) >= v473 + v584 )
  {
    v498 = *a1;
    v495 = a3;
    v496 = v549;
    v502 = (v584 - 1);
    if ( v584 >= 1 )
      goto LABEL_648;
  }
  else
  {
    if ( v491 >> 61 )
      v492 = -1;
    else
      v492 = 8LL * v491;
    v493 = ___Znam(v492);
    v494 = *a1;
    v495 = a3;
    v496 = v549;
    v497 = (v473 - 1);
    v498 = v493;
    if ( v473 >= 1 )
    {
      v499 = v497 + 1;
      if ( (v497 + 1) < 4 )
      {
        v500 = v473;
        v501 = v493;
        goto LABEL_643;
      }
      v503 = 8 * v497 + 8;
      if ( v493 < v494 + v503 )
      {
        v52 = v493 + v503 > v494;
        v500 = v473;
        v501 = v493;
        if ( v52 )
          goto LABEL_713;
      }
      v504 = v499 & 0x1FFFFFFFCLL;
      v505 = (v493 + 16);
      v500 = v473 - (v499 & 0xFFFFFFFC);
      v506 = &v494[v504];
      v501 = (v493 + v504 * 8);
      v507 = (v494 + 2);
      v508 = v499 & 0x1FFFFFFFCLL;
      do
      {
        v509 = *(v507 - 1);
        v510 = *v507;
        v508 -= 4;
        v507 += 2;
        *(v505 - 1) = v509;
        *v505 = v510;
        v505 += 2;
      }
      while ( v508 );
      v494 = v506;
      if ( v499 != (v499 & 0x1FFFFFFFCLL) )
      {
LABEL_713:
        do
        {
LABEL_643:
          v511 = *v494++;
          --v500;
          *v501++ = v511;
        }
        while ( v500 > 0 );
      }
      v494 = *a1;
    }
    if ( v494 )
    {
      ___ZdaPv(v494);
      v473 = *(a1 + 3);
    }
    *a1 = v498;
    *(a1 + 2) = v491;
    v502 = (v584 - 1);
    if ( v584 >= 1 )
    {
LABEL_648:
      v512 = v502 + 1;
      v513 = (v498 + 8LL * v473);
      if ( (v502 + 1) < 4 )
      {
        v514 = v593;
        goto LABEL_656;
      }
      if ( v513 < &v593[v502 + 1] && v547 < v498 + 8 * (v473 + v502) + 8 )
      {
        v514 = v593;
        goto LABEL_656;
      }
      v515 = v512 & 0x1FFFFFFFCLL;
      v490 = v584 - (v512 & 0xFFFFFFFC);
      v516 = (v498 + 8LL * v473 + 16);
      v514 = &v593[v515];
      v513 = (v513 + v515 * 8);
      v517 = (v593 + 2);
      v518 = v512 & 0x1FFFFFFFCLL;
      do
      {
        v519 = *(v517 - 1);
        v520 = *v517;
        v518 -= 4;
        v517 += 2;
        *(v516 - 1) = v519;
        *v516 = v520;
        v516 += 2;
      }
      while ( v518 );
      if ( v512 != (v512 & 0x1FFFFFFFCLL) )
      {
        do
        {
LABEL_656:
          v521 = *v514++;
          --v490;
          *v513++ = v521;
        }
        while ( v490 > 0 );
      }
    }
  }
  *(a1 + 3) = v491;
  v522 = v539 - v332;
  if ( v539 - v332 >= 1 )
  {
    v523 = 0;
    do
    {
      v524 = *(*a1 + 8 * v523);
      if ( v524[12] )
        (*(*v524 + 16LL))(v524, a1);
      ++v523;
    }
    while ( v522 != v523 );
  }
  if ( v554 >= 1 )
  {
    v525 = v554;
    if ( (v545 & 1) != 0 )
    {
      v526 = v558;
      do
      {
        v527 = *v526;
        if ( (*(**v526 + 40LL))(*v526) )
        {
          (*(*v527 + 32LL))(v527, v587, *(v541 + 308), *(*(v541 + 256) + 144LL) > 21);
        }
        else
        {
          v528 = *(a1 + 14);
          v529 = LogicGameObjectClient::getGlobalID(v527);
          (*(*v527 + 72LL))(v527, v587, v528 == v529, *(v541 + 308), *(*(v541 + 256) + 144LL) > 21, v495);
          v530 = *(a1 + 14);
          if ( v530 == LogicGameObjectClient::getGlobalID(v527) )
            LogicCharacterClient::setStartRotation(v527);
        }
        --v525;
        ++v526;
      }
      while ( v525 );
    }
    else
    {
      v531 = v558;
      do
      {
        v532 = *v531;
        if ( (*(**v531 + 40LL))(*v531) )
        {
          (*(*v532 + 32LL))(v532, v587, *(v541 + 308), *(*(v541 + 256) + 144LL) > 21);
        }
        else
        {
          v533 = *(a1 + 14);
          v534 = LogicGameObjectClient::getGlobalID(v532);
          (*(*v532 + 72LL))(v532, v587, v533 == v534, *(v541 + 308), *(*(v541 + 256) + 144LL) > 21, v495);
        }
        --v525;
        ++v531;
      }
      while ( v525 );
    }
  }
  if ( v522 >= 1 )
  {
    for ( k = 0; k != v522; ++k )
    {
      v536 = *(*a1 + 8 * k);
      if ( *(v536 + 12) )
      {
        *(v536 + 12) = 0;
        (*(*a1[2] + 24LL))(a1[2]);
      }
    }
  }
  if ( *(v541 + 308) == 7 )
  {
    v537 = BitStream::readBoolean(v587);
    *(a1 + 106) = v537 & 1;
    if ( (v537 & 1) != 0 )
    {
      *(a1 + 28) = BitStream::readPositiveIntMax32767(v587);
      *(a1 + 29) = BitStream::readPositiveIntMax65535(v587);
    }
  }
  if ( v558 )
    ___ZdaPv(v564);
  if ( v593 )
    ___ZdaPv(v472);
  if ( v562 )
    ___ZdaPv(v496);
  if ( v589 )
    ___ZdaPv(v570);
}
// 358DD4: variable 'OpenTileData' is possibly undefined
// 3595B0: variable 'v328' is possibly undefined
// 359740: variable 'v336' is possibly undefined
// 359754: variable 'v339' is possibly undefined
// 0: using guessed type int PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646;
// 4: using guessed type char byte_4;
// 17FEB0: using guessed type __int64 __fastcall _Znam(_QWORD);
// 190230: using guessed type _QWORD BitStream::readPositiveIntMax7(BitStream *__hidden this);
// 19067C: using guessed type _QWORD LogicDataTables::getOpenTileData(LogicDataTables *__hidden this);
// 192630: using guessed type _QWORD BitStream::readPositiveIntMax2097151(BitStream *__hidden this);
// 1ADCFC: using guessed type _QWORD BitStream::readPositiveVIntMax255OftenZero(BitStream *__hidden this);
// 1B3C90: using guessed type _QWORD BitStream::readPositiveIntMax2047(BitStream *__hidden this);
// 26100C: using guessed type _QWORD BitStream::readPositiveIntMax255(BitStream *__hidden this);
// 287DE8: using guessed type _QWORD BitStream::readPositiveIntMax63(BitStream *__hidden this);
// 29D814: using guessed type _QWORD BitStream::readIntMax1(BitStream *__hidden this);
// 29DB64: using guessed type __int64 __fastcall LogicBattleModeClient::setRoundWinners(_QWORD, _QWORD);
// 2A55F0: using guessed type _QWORD BitStream::readPositiveVIntMax255(BitStream *__hidden this);
// 2DF238: using guessed type _QWORD BitStream::readIntMax15(BitStream *__hidden this);
// 366F04: using guessed type _QWORD BitStream::readPositiveIntMax127(BitStream *__hidden this);
// 38A7AC: using guessed type _QWORD BitStream::readPositiveIntMax4095(BitStream *__hidden this);
// 395D94: using guessed type __int64 __fastcall LogicTileData::restoreAfterDynamicOverlap(_QWORD);
// 397594: using guessed type _QWORD BitStream::readPositiveIntMax65535(BitStream *__hidden this);
// 39F1D4: using guessed type _QWORD LogicCharacterClient::setStartRotation(LogicCharacterClient *__hidden this);
// 3B1A70: using guessed type _QWORD LogicTile::respawnTile(LogicTile *__hidden this);
// 3EEA08: using guessed type __int64 __fastcall LogicTileData::isDestructibleAny(_QWORD);
// 3F39F8: using guessed type __int64 __fastcall LogicTileData::isDestructibleWithPiercing(_QWORD);
// 3F6634: using guessed type __int64 __fastcall LogicTileData::blocksProjectiles(_QWORD);
// 459E28: using guessed type __int64 __fastcall LogicBattleModeClient::getTileMap(_QWORD);
// 45B5BC: using guessed type __int64 __fastcall LogicGameModeUtil::isTypeOfBossFight(_QWORD);
// 49C198: using guessed type _QWORD BitStream::readPositiveIntMax31(BitStream *__hidden this);
// 52D5E8: using guessed type _QWORD BitStream::readPositiveIntMax131071(BitStream *__hidden this);
// 54DC78: using guessed type _QWORD BitStream::readBoolean(BitStream *__hidden this);
// 5681D0: using guessed type _QWORD LogicPlayer::killedPlayer(LogicPlayer *__hidden this, int, int);
// 56C920: using guessed type __int64 __fastcall LogicProjectileClient::copyDataFromForFirstTickInterpolation(_QWORD, _QWORD);
// 56D9EC: using guessed type __int64 __fastcall LogicTileMap::calculateCollisionForLargerCharacters(_QWORD);
// 59FAB0: using guessed type _QWORD BitStream::readPositiveIntMax32767(BitStream *__hidden this);
// 5F09EC: using guessed type _QWORD BitStream::readPositiveIntMax3(BitStream *__hidden this);
// 5F3BFC: using guessed type __int64 __fastcall LogicGameModeUtil::getNumberOfRounds(_QWORD);
// 5FB9A0: using guessed type _QWORD BitStream::readPositiveIntMax8191(BitStream *__hidden this);
// 606F24: using guessed type _QWORD BitStream::readIntMax7(BitStream *__hidden this);
// 621894: using guessed type __int64 __fastcall LogicGameObjectClient::getGlobalID(_QWORD);
// 627690: using guessed type _QWORD LogicTile::destroyTile(LogicTile *__hidden this);
// 642A18: using guessed type _QWORD BitStream::readPositiveIntMax16383(BitStream *__hidden this);
// 664208: using guessed type __int64 __fastcall LogicData::equals(_QWORD, _QWORD);
// 66519C: using guessed type _QWORD BitStream::readPositiveIntMax134217727(BitStream *__hidden this);
// 673D94: using guessed type _QWORD LogicAccessory::decode(LogicAccessory *__hidden this, BitStream *, bool, bool);
// 6A6B84: using guessed type _QWORD GlobalID::getClassID(GlobalID *__hidden this, int);
// 6D0860: using guessed type __int64 __fastcall LogicTileMap::getTile(_QWORD, _QWORD, _QWORD);
// 6D781C: using guessed type _QWORD ByteStreamHelper::readObjectRunningId(ByteStreamHelper *__hidden this, BitStream *, int);
// 6F9120: using guessed type _QWORD LogicBattleModeClient::setTeamObjectiveScore(LogicBattleModeClient *__hidden this, int, int, int);
// 6FE9D8: using guessed type _QWORD ByteStreamHelper::readDataReference(ByteStreamHelper *__hidden this, BitStream *);
// 719AA4: using guessed type _QWORD BitStream::readPositiveVIntMax65535(BitStream *__hidden this);
// 73B6F8: using guessed type _QWORD BitStream::readPositiveVIntMax65535OftenZero(BitStream *__hidden this);
// 759E44: using guessed type __int64 __fastcall LogicCharacterClientOwn::LogicCharacterClientOwn(_QWORD, _QWORD);
// 768D28: using guessed type _QWORD LogicPlayer::resetEventsOnTick(LogicPlayer *__hidden this);
// 76F460: using guessed type __int64 __fastcall LogicBattleModeClient::getOwnPlayerIndex(_QWORD);
// 7F7F7C: using guessed type __int64 __fastcall LogicGameModeUtil::hasTwoBases(_QWORD);
// 7F96F8: using guessed type __int64 __fastcall LogicTileMap::getTile(_QWORD, _QWORD);
// 868CF0: using guessed type __int64 __fastcall LogicTileData::blocksMovement(_QWORD);
// 8CA110: using guessed type _QWORD BitStream::readIntMax127(BitStream *__hidden this);
// 8DAC64: using guessed type __int64 __fastcall LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(_QWORD);
// 8F790C: using guessed type _QWORD BitStream::readPositiveIntMax524287(BitStream *__hidden this);
// 8F7CBC: using guessed type __int64 __fastcall LogicGameObjectClient::getData(_QWORD);
// 928270: using guessed type __int64 __fastcall LogicGameObjectFactoryClient::createGameObjectByClassID(_QWORD, _QWORD);

//----- (000000000040A9A0) ----------------------------------------------------
// Alternative name is '_ZN28LogicGameObjectManagerClientC1Ev'
__int64 __fastcall LogicGameObjectManagerClient::LogicGameObjectManagerClient(__int64 a1)
{
  _QWORD *v2; // x20
  __int64 result; // x0

  *(a1 + 104) = 256;
  *(a1 + 168) = 0;
  *(a1 + 176) = 0;
  *(a1 + 114) = 0;
  *(a1 + 106) = 0;
  *(a1 + 122) = 0;
  *(a1 + 148) = 0;
  *(a1 + 152) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0x6400000064LL;
  *(a1 + 72) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 132) = -1;
  *(a1 + 124) = -1;
  *(a1 + 140) = -1;
  *(a1 + 160) = 0;
  v2 = ___Znwm(8u);
  LogicGameObjectManagerListener::LogicGameObjectManagerListener(v2);
  result = *(a1 + 16);
  if ( result )
  {
    (*(*result + 16LL))(result);
    result = *(a1 + 16);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 16) = 0;
  }
  *(a1 + 16) = v2;
  return result;
}

//----- (000000000054BBA4) ----------------------------------------------------
long double __fastcall LogicGameObjectManagerClient::destruct(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  LogicGameObjectManagerClient::destructGameObjects(a1);
  v2 = *(a1 + 16);
  if ( v2 )
  {
    (*(*v2 + 16LL))(v2);
    v3 = *(a1 + 16);
    if ( v3 )
      (*(*v3 + 8LL))(v3);
    *(a1 + 16) = 0;
  }
  *(a1 + 72) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 256;
  *(a1 + 16) = 0;
  *(a1 + 12) = 0;
  *(a1 + 114) = 0;
  *(a1 + 106) = 0;
  *(a1 + 122) = 0;
  *(a1 + 148) = 0;
  *(a1 + 152) = 0;
  *(a1 + 124) = -1;
  *(a1 + 132) = -1;
  *(a1 + 140) = -1;
  *(a1 + 56) = xmmword_B9A190;
  *(a1 + 160) = 0;
  return *&xmmword_B9A190;
}
// B9A190: using guessed type __int128 xmmword_B9A190;

//----- (0000000000587D48) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerClient::getRoboStage(__int64 a1, int a2)
{
  __int64 v2; // x8

  v2 = 96;
  if ( !a2 )
    v2 = 92;
  return *(a1 + v2);
}

//----- (00000000005D4628) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerClient::getScrap(__int64 a1, int a2)
{
  __int64 v2; // x8

  v2 = 80;
  if ( !a2 )
    v2 = 76;
  return *(a1 + v2);
}

//----- (00000000005E0584) ----------------------------------------------------
void __fastcall LogicGameObjectManagerClient::destructGameObjects(__int64 *a1)
{
  int v1; // w9
  __int64 v3; // x22
  int v4; // w23
  int v5; // w21
  __int64 v6; // x24
  int i; // w25
  __int64 v8; // x12
  int v9; // w11
  __int64 *v10; // x10
  __int64 v11; // x20
  int v12; // w8
  unsigned __int64 v13; // x11
  __int64 v14; // x9
  _OWORD *v15; // x12
  __int128 v16; // q1
  _QWORD *v17; // x9
  int v18; // w9
  __int64 v19; // x21
  int v20; // w22
  int v21; // w20
  __int64 v22; // x23
  int j; // w24
  __int64 v24; // x12
  int v25; // w11
  void **v26; // x10
  void *v27; // x0
  int v28; // w8
  unsigned __int64 v29; // x11
  __int64 v30; // x9
  _OWORD *v31; // x12
  __int128 v32; // q1
  _QWORD *v33; // x9

  v1 = *(a1 + 3);
  if ( v1 >= 1 )
  {
    v3 = v1;
    v4 = ~v1;
    v5 = 0;
    v6 = v1 + 1LL;
    for ( i = ~v1; ; ++i )
    {
      v8 = *a1;
      v9 = v3--;
      v10 = (*a1 + 8 * v3);
      v11 = *v10;
      *(a1 + 3) = v1 - 1;
      if ( v1 > v9 )
      {
        v12 = v1 - 1 - v3;
        if ( v12 >= 1 )
        {
          v13 = (v1 + v5 + v4) + 1LL;
          if ( v13 < 4 )
            goto LABEL_9;
          v12 -= v13 & 0xFFFFFFFC;
          v10 += v13 & 0x1FFFFFFFCLL;
          v14 = ((v1 + i) + 1LL) & 0x1FFFFFFFCLL;
          v15 = (v8 + 8 * v6);
          do
          {
            v16 = *(v15 + 8);
            v14 -= 4;
            *(v15 - 1) = *(v15 - 8);
            *v15 = v16;
            v15 += 2;
          }
          while ( v14 );
          if ( v13 != (v13 & 0x1FFFFFFFCLL) )
          {
LABEL_9:
            v17 = v10 + 1;
            do
            {
              --v12;
              *(v17 - 1) = *v17;
              ++v17;
            }
            while ( v12 > 0 );
          }
        }
      }
      if ( v11 )
      {
        (*(*v11 + 24LL))(v11);
        (*(*v11 + 8LL))(v11);
      }
      if ( v3 < 1 )
        break;
      v1 = *(a1 + 3);
      ++v5;
      --v6;
    }
  }
  v18 = *(a1 + 45);
  if ( v18 >= 1 )
  {
    v19 = v18;
    v20 = ~v18;
    v21 = 0;
    v22 = v18 + 1LL;
    for ( j = ~v18; ; ++j )
    {
      v24 = a1[21];
      v25 = v19--;
      v26 = (v24 + 8 * v19);
      v27 = *v26;
      *(a1 + 45) = v18 - 1;
      if ( v18 > v25 )
      {
        v28 = v18 - 1 - v19;
        if ( v28 >= 1 )
        {
          v29 = (v18 + v21 + v20) + 1LL;
          if ( v29 < 4 )
            goto LABEL_23;
          v28 -= v29 & 0xFFFFFFFC;
          v26 += v29 & 0x1FFFFFFFCLL;
          v30 = ((v18 + j) + 1LL) & 0x1FFFFFFFCLL;
          v31 = (v24 + 8 * v22);
          do
          {
            v32 = *(v31 + 8);
            v30 -= 4;
            *(v31 - 1) = *(v31 - 8);
            *v31 = v32;
            v31 += 2;
          }
          while ( v30 );
          if ( v29 != (v29 & 0x1FFFFFFFCLL) )
          {
LABEL_23:
            v33 = v26 + 1;
            do
            {
              --v28;
              *(v33 - 1) = *v33;
              ++v33;
            }
            while ( v28 > 0 );
          }
        }
      }
      if ( v27 )
        ___ZdlPv(v27);
      if ( v19 < 1 )
        break;
      v18 = *(a1 + 45);
      ++v21;
      --v22;
    }
  }
}

//----- (00000000005E0C38) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerClient::getRobos(__int64 a1, int a2)
{
  __int64 v2; // x8

  v2 = 88;
  if ( !a2 )
    v2 = 84;
  return *(a1 + v2);
}

//----- (000000000063BF78) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerClient::getScorePercent(__int64 a1, int a2, __int64 a3)
{
  int v4; // w19
  int v6; // w22
  int v7; // w23
  int TeamObjectiveScore; // w0
  float v9; // s8

  if ( *(a3 + 308) == 17 )
  {
    v4 = *(a3 + 384);
    if ( v4 < 1 )
    {
      v9 = 0.0;
    }
    else
    {
      v6 = 0;
      v7 = 0;
      do
      {
        TeamObjectiveScore = LogicBattleModeClient::getTeamObjectiveScore(a3, a2, v6++);
        v7 += TeamObjectiveScore;
      }
      while ( v4 != v6 );
      v4 = *(a3 + 384);
      v9 = v7 * 100.0;
    }
    return ((v9 / LogicGameModeUtil::getMaxScore(17, v4)) + 0.5);
  }
  else if ( a2 )
  {
    return *(a1 + 68);
  }
  else
  {
    return *(a1 + 64);
  }
}

//----- (00000000007E331C) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerClient::createGameObjectByClassID(__int64 a1, __int64 a2, int a3)
{
  return LogicGameObjectFactoryClient::createGameObjectByClassID(a2, a3);
}

//----- (000000000086AA8C) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerClient::findGameObject(__int64 a1, int a2)
{
  __int64 v2; // x21
  __int64 v5; // x22

  v2 = *(a1 + 12);
  if ( v2 < 1 )
    return 0;
  v5 = 0;
  while ( LogicGameObjectClient::getGlobalID(*(*a1 + 8 * v5)) != a2 )
  {
    if ( v2 == ++v5 )
      return 0;
  }
  return *(*a1 + 8LL * v5);
}

//----- (0000000000870EA8) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerClient::getNumGameObjects(__int64 a1)
{
  return *(a1 + 12);
}

//----- (00000000008B0C24) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerClient::setBossPos(__int64 result, int a2, int a3)
{
  *(result + 112) = a2;
  *(result + 116) = a3;
  return result;
}

//----- (00000000008E2BDC) ----------------------------------------------------
void __fastcall LogicGameObjectManagerClient::addGameObject(__int64 a1, __int64 a2)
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
  __int64 *v24; // x8

  v2 = *(a1 + 12);
  if ( v2 != *(a1 + 8) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *a1;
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
    v8 = *a1;
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 12);
  }
  *a1 = v10;
  *(a1 + 8) = v5;
LABEL_22:
  v24 = *a1;
  *(a1 + 12) = v2 + 1;
  v24[v2] = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000096224C) ----------------------------------------------------
__int64 __fastcall LogicGameObjectManagerClient::setListener(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 16);
  if ( result )
  {
    (*(*result + 16LL))(result);
    result = *(a1 + 16);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 16) = 0;
  }
  *(a1 + 16) = a2;
  return result;
}
