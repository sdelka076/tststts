//
// Group: bmp_load
// Total functions: 1
//

//----- (000000000064D1C4) ----------------------------------------------------
char *__fastcall bmp_load(int *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, int a5)
{
  unsigned __int64 *v5; // x22
  _BYTE *v6; // x24
  unsigned __int64 *v10; // x23
  int v13; // w0
  __int64 v14; // x8
  _BYTE *v15; // x25
  int v16; // w0
  __int64 v17; // x8
  unsigned __int8 *v18; // x24
  unsigned __int64 v19; // x8
  int *v20; // x24
  int v21; // w0
  __int64 v22; // x8
  int v23; // w0
  __int64 v24; // x8
  int v25; // w0
  __int64 v26; // x8
  int v27; // w0
  __int64 v28; // x8
  int v29; // w0
  __int64 v30; // x8
  int v31; // w0
  __int64 v32; // x8
  int v33; // w0
  __int64 v34; // x8
  int v35; // w0
  __int64 v36; // x8
  int v37; // w0
  __int64 v38; // x8
  unsigned __int8 v39; // w10
  int v40; // w0
  unsigned __int8 v41; // w19
  __int64 v42; // x8
  int v43; // w0
  unsigned __int8 v44; // w22
  __int64 v45; // x8
  int v46; // w0
  unsigned __int8 v47; // w23
  __int64 v48; // x8
  int v49; // w0
  unsigned __int8 v50; // w28
  __int64 v51; // x8
  int v52; // w0
  unsigned __int8 v53; // w21
  __int64 v54; // x8
  int v55; // w0
  unsigned __int8 v56; // w25
  __int64 v57; // x8
  unsigned __int16 v58; // w28
  int v59; // w8
  int v60; // w0
  __int64 v61; // x8
  unsigned int v62; // w28
  unsigned __int64 v63; // x8
  int v64; // w0
  int v65; // w0
  int v66; // w21
  unsigned __int8 v67; // w21
  __int64 v68; // x8
  int v69; // w9
  int v70; // w0
  __int64 v71; // x8
  int v72; // w28
  _DWORD *v73; // x27
  int v74; // w0
  unsigned __int8 v75; // w26
  __int64 v76; // x8
  int v77; // w0
  unsigned int v78; // w25
  __int64 v79; // x8
  int v80; // w0
  unsigned __int8 v81; // w25
  __int64 v82; // x8
  int v83; // w8
  int v84; // w0
  __int64 v85; // x8
  unsigned __int16 v86; // w21
  int v87; // w9
  int v88; // w0
  __int64 v89; // x8
  unsigned int v90; // w21
  __int64 v91; // x8
  int v92; // w0
  int v93; // w21
  __int64 v94; // x8
  int v95; // w0
  unsigned __int8 v96; // w25
  __int64 v97; // x8
  int v98; // w0
  int v99; // w26
  __int64 v100; // x8
  int v101; // w8
  int v102; // w0
  __int64 v103; // x8
  unsigned __int64 v104; // x8
  int v105; // w0
  int v106; // w21
  __int64 v107; // x8
  int v108; // w8
  int v109; // w0
  __int64 v110; // x8
  unsigned __int64 v111; // x8
  int v112; // w0
  int v113; // w28
  __int64 v114; // x8
  int v115; // w8
  int v116; // w0
  __int64 v117; // x8
  unsigned int v118; // w28
  int v119; // w8
  int v120; // w19
  unsigned __int64 *v121; // x22
  unsigned __int64 *v122; // x23
  int v123; // w11
  unsigned int v124; // w25
  unsigned int v125; // w21
  int v126; // w19
  unsigned __int64 v127; // x8
  int v128; // w0
  unsigned __int8 v129; // w19
  __int64 v130; // x8
  int v131; // w0
  unsigned __int8 v132; // w21
  __int64 v133; // x8
  int v134; // w0
  unsigned __int8 v135; // w22
  __int64 v136; // x8
  unsigned __int16 v137; // w19
  int v138; // w8
  int v139; // w0
  __int64 v140; // x8
  char *v141; // x24
  unsigned __int64 v143; // x8
  int v144; // w0
  __int64 v145; // x8
  int v146; // w0
  __int64 v147; // x8
  int v148; // w0
  __int64 v149; // x8
  int v150; // w0
  __int64 v151; // x8
  int v152; // w0
  __int64 v153; // x8
  int v154; // w0
  __int64 v155; // x8
  int v156; // w0
  __int64 v157; // x8
  int v158; // w0
  __int64 v159; // x8
  int v160; // w0
  __int64 v161; // x8
  int v162; // w0
  __int64 v163; // x8
  int v164; // w0
  __int64 v165; // x8
  int v166; // w0
  __int64 v167; // x8
  int v168; // w0
  __int64 v169; // x8
  int v170; // w0
  __int64 v171; // x8
  unsigned __int8 *v172; // x24
  int v173; // w0
  __int64 v174; // x8
  int v175; // w0
  __int64 v176; // x8
  int v177; // w0
  __int64 v178; // x8
  int v179; // w0
  __int64 v180; // x8
  int v181; // w0
  __int64 v182; // x8
  int v183; // w0
  __int64 v184; // x8
  unsigned __int64 v185; // x8
  int v186; // w0
  unsigned __int64 v187; // x8
  int v188; // w0
  __int64 v189; // x8
  unsigned __int8 v190; // w10
  int v191; // w0
  unsigned __int8 v192; // w19
  __int64 v193; // x8
  int v194; // w0
  unsigned __int8 v195; // w19
  __int64 v196; // x8
  int v197; // w0
  unsigned __int8 v198; // w21
  __int64 v199; // x8
  int v200; // w0
  unsigned __int8 v201; // w25
  __int64 v202; // x8
  int v203; // w0
  unsigned __int8 v204; // w10
  __int64 v205; // x8
  int v206; // w0
  unsigned __int8 v207; // w10
  __int64 v208; // x8
  unsigned __int8 v209; // w19
  int v210; // w0
  unsigned __int8 v211; // w19
  __int64 v212; // x8
  int v213; // w0
  __int64 v214; // x8
  unsigned __int8 v215; // w10
  int v216; // w0
  unsigned __int8 v217; // w21
  __int64 v218; // x8
  int v219; // w0
  __int64 v220; // x8
  unsigned __int8 v221; // w10
  int v222; // w0
  unsigned __int8 v223; // w10
  __int64 v224; // x8
  int v225; // w0
  unsigned __int8 v226; // w11
  __int64 v227; // x8
  unsigned __int8 v228; // w23
  int v229; // w0
  unsigned __int8 v230; // w26
  __int64 v231; // x8
  int v232; // w0
  unsigned __int8 v233; // w22
  int v234; // w0
  int v235; // w28
  unsigned __int8 v236; // w27
  __int64 v237; // x8
  __int64 v238; // x8
  int v239; // w0
  __int64 v240; // x8
  int v241; // w0
  __int64 v242; // x8
  unsigned __int16 v243; // w11
  unsigned __int16 v244; // w22
  unsigned __int16 v245; // w10
  unsigned __int16 v246; // w12
  unsigned __int16 v247; // w21
  unsigned __int16 v248; // w25
  unsigned __int16 v249; // w19
  int v250; // w0
  __int64 v251; // x8
  int v252; // w21
  int v253; // w0
  __int64 v254; // x8
  unsigned __int8 *v255; // x8
  int *v256; // x24
  int v257; // w19
  unsigned __int64 v258; // x9
  int v259; // w0
  __int64 v260; // x8
  int v261; // w0
  __int64 v262; // x8
  int v263; // w0
  __int64 v264; // x8
  int v265; // w0
  __int64 v266; // x8
  __int64 v267; // x8
  int v268; // w0
  __int64 v269; // x8
  int v270; // w0
  __int64 v271; // x8
  int v272; // w0
  __int64 v273; // x8
  int v274; // w0
  __int64 v275; // x8
  int v276; // w0
  __int64 v277; // x8
  int v278; // w0
  __int64 v279; // x8
  int v280; // w0
  __int64 v281; // x8
  int v282; // w0
  __int64 v283; // x8
  int v284; // w0
  __int64 v285; // x8
  int v286; // w0
  __int64 v287; // x8
  int v288; // w0
  __int64 v289; // x8
  int v290; // w0
  __int64 v291; // x8
  int v292; // w0
  __int64 v293; // x8
  int v294; // w0
  __int64 v295; // x8
  int v296; // w0
  __int64 v297; // x8
  int v298; // w8
  int v299; // w8
  int v300; // w9
  int v301; // w10
  int v302; // w8
  int v303; // w6
  int *v304; // x26
  __int64 v305; // x21
  _BYTE *v306; // x22
  unsigned __int64 *v307; // x9
  _BYTE *v308; // x8
  unsigned __int64 v309; // x9
  int v310; // w10
  int v311; // w0
  __int64 v312; // x8
  int v313; // w10
  int v314; // w0
  __int64 v315; // x8
  int v316; // w9
  int v317; // w0
  __int64 v318; // x8
  int v319; // w0
  __int64 v320; // x8
  int v321; // w8
  _BYTE *v322; // x9
  int v323; // w11
  __int64 v324; // x1
  void (__fastcall *v325)(__int64, __int64); // x8
  __int64 v326; // x0
  int v327; // w10
  int v328; // w8
  unsigned __int64 *v329; // x12
  _DWORD *v330; // x19
  unsigned __int64 v331; // x9
  int v332; // w11
  __int64 v333; // x1
  void (__fastcall *v334)(__int64, __int64); // x8
  __int64 v335; // x0
  int v336; // w8
  unsigned int v337; // w9
  int v338; // w17
  int v339; // w28
  unsigned int v340; // w21
  int v341; // w4
  __int64 v342; // x27
  int v343; // w19
  int *v344; // x26
  int v345; // w25
  unsigned __int8 *v346; // x8
  unsigned __int8 *v347; // x9
  unsigned int v348; // w10
  int v349; // w0
  __int64 v350; // x8
  int v351; // w11
  char *v352; // x12
  int v353; // w10
  char *v354; // x11
  char v355; // w13
  char v356; // w12
  unsigned int v357; // w22
  __int64 v358; // x28
  int v359; // w0
  __int64 v360; // x8
  char *v361; // x10
  char v362; // w12
  char v363; // w14
  char *v364; // x13
  unsigned __int64 *v365; // x11
  unsigned __int64 v366; // x8
  int v367; // w10
  void (__fastcall *v368)(__int64, _QWORD); // x8
  __int64 v369; // x0
  unsigned int v370; // w13
  unsigned int v371; // w9
  unsigned int v372; // w11
  int v373; // w10
  int v374; // w15
  unsigned int v375; // w11
  unsigned int v376; // w11
  int v377; // w9
  bool v378; // zf
  unsigned int v379; // w11
  int v380; // w10
  bool v381; // cc
  unsigned int v382; // w11
  int v383; // w9
  int v384; // w9
  unsigned int v385; // w11
  unsigned int v386; // w10
  unsigned int v387; // w12
  unsigned int v388; // w10
  unsigned int v389; // w9
  int v390; // w10
  int v391; // w9
  unsigned int v392; // w9
  int v393; // w10
  bool v394; // cc
  int v395; // w8
  int v396; // w10
  int v397; // w8
  unsigned __int64 v398; // x8
  int v399; // w0
  __int64 v400; // x25
  int v401; // w9
  int *v402; // x26
  _BYTE *v403; // x8
  int v404; // w8
  _BYTE *v405; // x8
  int v406; // w19
  int v407; // w27
  unsigned __int64 v408; // x9
  int v409; // w10
  int v410; // w0
  __int64 v411; // x8
  int v412; // w10
  int v413; // w0
  __int64 v414; // x8
  int v415; // w9
  int v416; // w0
  __int64 v417; // x8
  _BYTE *v418; // x9
  int v419; // w0
  __int64 v420; // x8
  unsigned __int8 *v421; // x9
  int v422; // w19
  int v423; // w27
  unsigned __int8 *v424; // x8
  unsigned __int64 v425; // x10
  int v426; // w0
  int v427; // w0
  unsigned int v428; // w23
  int v429; // w25
  int v430; // w0
  unsigned __int8 v431; // w23
  int v432; // w0
  int v433; // w22
  __int64 v434; // x8
  int v435; // w8
  int v436; // w0
  __int64 v437; // x8
  __int64 v438; // x8
  __int64 v439; // x8
  unsigned int v440; // w25
  int v441; // w10
  int v442; // w0
  __int64 v443; // x8
  __int64 v444; // x8
  int v445; // w10
  int v446; // w11
  int v447; // w15
  unsigned int v448; // w12
  char v449; // w13
  int v450; // w14
  int v451; // w14
  int v452; // w15
  int v453; // w14
  unsigned int v454; // w13
  char v455; // w14
  int v456; // w16
  int v457; // w15
  unsigned int v458; // w14
  char v459; // w12
  int v460; // w16
  int v461; // w10
  int v462; // w11
  int v463; // w10
  unsigned int v464; // w12
  char v465; // w10
  int v466; // w13
  int v467; // w10
  void (__fastcall *v468)(__int64, _QWORD); // x8
  __int64 v469; // x0
  unsigned int v470; // w8
  int v471; // w12
  unsigned int v472; // w17
  unsigned __int64 v473; // x9
  char *v474; // x13
  char *v475; // x14
  unsigned int v476; // w16
  __int64 v477; // x0
  __int64 v478; // x1
  __int64 v479; // x1
  __int64 v480; // x3
  __int64 v481; // x0
  char *v482; // x1
  char *v483; // x2
  char v484; // w5
  char *v485; // x0
  char *v486; // x1
  __int64 v487; // x2
  __int128 v488; // q0
  __int128 v489; // q3
  __int128 v490; // q2
  __int64 v491; // x8
  unsigned __int8 v492; // w10
  int v493; // w0
  unsigned __int8 v494; // w19
  __int64 v495; // x8
  int v496; // w0
  unsigned __int8 v497; // w19
  __int64 v498; // x8
  int v499; // w0
  unsigned __int8 v500; // w21
  __int64 v501; // x8
  int v502; // w0
  unsigned __int8 v503; // w25
  __int64 v504; // x8
  int v505; // w0
  unsigned __int8 v506; // w21
  __int64 v507; // x8
  int v508; // w0
  unsigned __int8 v509; // w23
  __int64 v510; // x8
  _DWORD *v511; // x28
  int v512; // w0
  unsigned __int8 v513; // w26
  __int64 v514; // x8
  int v515; // w0
  int v516; // w22
  int v517; // w0
  unsigned __int8 v518; // w27
  __int64 v519; // x8
  unsigned __int8 v520; // w10
  __int64 v521; // x8
  unsigned __int16 v522; // w25
  unsigned __int16 v523; // w23
  unsigned __int16 v524; // w19
  int v525; // w0
  unsigned __int8 v526; // w21
  __int64 v527; // x8
  bool v528; // cf
  int v529; // w25
  unsigned __int16 v530; // w8
  int v531; // w8
  int v532; // w0
  __int64 v533; // x8
  unsigned int v534; // w9
  _DWORD *v535; // [xsp+0h] [xbp-4E0h]
  _DWORD *v536; // [xsp+0h] [xbp-4E0h]
  _DWORD *v537; // [xsp+0h] [xbp-4E0h]
  int v538; // [xsp+Ch] [xbp-4D4h]
  char v539; // [xsp+10h] [xbp-4D0h]
  int v540; // [xsp+14h] [xbp-4CCh]
  int v541; // [xsp+14h] [xbp-4CCh]
  __int64 v542; // [xsp+18h] [xbp-4C8h]
  _DWORD *v543; // [xsp+20h] [xbp-4C0h]
  _DWORD *v544; // [xsp+28h] [xbp-4B8h]
  int v545; // [xsp+30h] [xbp-4B0h]
  int v546; // [xsp+38h] [xbp-4A8h]
  unsigned __int8 v547; // [xsp+3Ch] [xbp-4A4h]
  unsigned __int8 v548; // [xsp+40h] [xbp-4A0h]
  unsigned __int8 v549; // [xsp+44h] [xbp-49Ch]
  unsigned __int8 v550; // [xsp+48h] [xbp-498h]
  int v551; // [xsp+48h] [xbp-498h]
  unsigned __int8 v552; // [xsp+4Ch] [xbp-494h]
  int v553; // [xsp+4Ch] [xbp-494h]
  int v554; // [xsp+4Ch] [xbp-494h]
  unsigned int v555; // [xsp+50h] [xbp-490h]
  int v556; // [xsp+50h] [xbp-490h]
  unsigned int v557; // [xsp+58h] [xbp-488h]
  int v558; // [xsp+58h] [xbp-488h]
  unsigned int v559; // [xsp+58h] [xbp-488h]
  unsigned __int8 v560; // [xsp+5Ch] [xbp-484h]
  unsigned __int16 v561; // [xsp+5Ch] [xbp-484h]
  int v562; // [xsp+5Ch] [xbp-484h]
  int v563; // [xsp+5Ch] [xbp-484h]
  unsigned __int8 v564; // [xsp+60h] [xbp-480h]
  unsigned __int16 v565; // [xsp+60h] [xbp-480h]
  int v566; // [xsp+60h] [xbp-480h]
  unsigned __int8 v567; // [xsp+60h] [xbp-480h]
  unsigned __int16 v568; // [xsp+60h] [xbp-480h]
  unsigned __int8 v569; // [xsp+64h] [xbp-47Ch]
  unsigned int v570; // [xsp+64h] [xbp-47Ch]
  unsigned __int8 v571; // [xsp+64h] [xbp-47Ch]
  unsigned int v572; // [xsp+68h] [xbp-478h]
  unsigned __int8 v573; // [xsp+68h] [xbp-478h]
  unsigned __int16 v574; // [xsp+68h] [xbp-478h]
  __int64 v575; // [xsp+68h] [xbp-478h]
  unsigned __int8 v576; // [xsp+68h] [xbp-478h]
  unsigned __int16 v577; // [xsp+68h] [xbp-478h]
  unsigned __int64 *v578; // [xsp+70h] [xbp-470h]
  unsigned __int8 v579; // [xsp+7Ch] [xbp-464h]
  unsigned __int16 v580; // [xsp+7Ch] [xbp-464h]
  int v581; // [xsp+7Ch] [xbp-464h]
  unsigned __int8 v582; // [xsp+7Ch] [xbp-464h]
  unsigned __int64 *v583; // [xsp+80h] [xbp-460h]
  _BYTE v584[3]; // [xsp+88h] [xbp-458h] BYREF
  _BYTE v585[5]; // [xsp+8Bh] [xbp-455h] BYREF

  v5 = (a1 + 46);
  v6 = *(a1 + 23);
  v10 = (a1 + 48);
  if ( v6 >= *(a1 + 24) )
  {
    if ( !a1[12] )
      return 0;
    v6 = a1 + 14;
    v13 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v13 )
    {
      *(a1 + 23) = v6;
      *(a1 + 24) = a1 + v13 + 56;
    }
    else
    {
      v14 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v14 - 1;
      *(v14 - 1) = 0;
      v6 = *(a1 + 23);
    }
  }
  v15 = v6 + 1;
  *v5 = (v6 + 1);
  if ( *v6 != 66 )
    return 0;
  if ( v15 < *v10 )
    goto LABEL_12;
  if ( !a1[12] )
    return 0;
  v15 = a1 + 14;
  v16 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
  if ( v16 )
  {
    *(a1 + 23) = v15;
    *(a1 + 24) = a1 + v16 + 56;
  }
  else
  {
    v17 = *(a1 + 24);
    a1[12] = 0;
    *(a1 + 23) = v17 - 1;
    *(v17 - 1) = 0;
    v15 = *(a1 + 23);
  }
LABEL_12:
  v18 = v15 + 1;
  *v5 = (v15 + 1);
  if ( *v15 != 77 )
    return 0;
  v19 = *v10;
  if ( v18 >= *v10 )
  {
    if ( !a1[12] )
      goto LABEL_21;
    v20 = a1 + 14;
    v21 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v21 )
    {
      v19 = a1 + v21 + 56;
      *(a1 + 23) = v20;
      *(a1 + 24) = v19;
    }
    else
    {
      v22 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v22 - 1;
      *(v22 - 1) = 0;
      v20 = *(a1 + 23);
      v19 = *(a1 + 24);
    }
    v18 = v20 + 1;
  }
  else
  {
    v18 = v15 + 2;
  }
  *v5 = v18;
LABEL_21:
  if ( v18 >= v19 )
  {
    if ( !a1[12] )
      goto LABEL_27;
    v18 = (a1 + 14);
    v23 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v23 )
    {
      v19 = a1 + v23 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v19;
    }
    else
    {
      v24 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v24 - 1;
      *(v24 - 1) = 0;
      v18 = *(a1 + 23);
      v19 = *(a1 + 24);
    }
  }
  *v5 = ++v18;
LABEL_27:
  if ( v18 >= v19 )
  {
    if ( !a1[12] )
      goto LABEL_33;
    v18 = (a1 + 14);
    v25 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v25 )
    {
      v19 = a1 + v25 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v19;
    }
    else
    {
      v26 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v26 - 1;
      *(v26 - 1) = 0;
      v18 = *(a1 + 23);
      v19 = *(a1 + 24);
    }
  }
  *v5 = ++v18;
LABEL_33:
  if ( v18 >= v19 )
  {
    if ( !a1[12] )
      goto LABEL_39;
    v18 = (a1 + 14);
    v27 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v27 )
    {
      v19 = a1 + v27 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v19;
    }
    else
    {
      v28 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v28 - 1;
      *(v28 - 1) = 0;
      v18 = *(a1 + 23);
      v19 = *(a1 + 24);
    }
  }
  *v5 = ++v18;
LABEL_39:
  if ( v18 >= v19 )
  {
    if ( !a1[12] )
      goto LABEL_45;
    v18 = (a1 + 14);
    v29 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v29 )
    {
      v19 = a1 + v29 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v19;
    }
    else
    {
      v30 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v30 - 1;
      *(v30 - 1) = 0;
      v18 = *(a1 + 23);
      v19 = *(a1 + 24);
    }
  }
  *v5 = ++v18;
LABEL_45:
  if ( v18 >= v19 )
  {
    if ( !a1[12] )
      goto LABEL_51;
    v18 = (a1 + 14);
    v31 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v31 )
    {
      v19 = a1 + v31 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v19;
    }
    else
    {
      v32 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v32 - 1;
      *(v32 - 1) = 0;
      v18 = *(a1 + 23);
      v19 = *(a1 + 24);
    }
  }
  *v5 = ++v18;
LABEL_51:
  if ( v18 >= v19 )
  {
    if ( !a1[12] )
      goto LABEL_57;
    v18 = (a1 + 14);
    v33 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v33 )
    {
      v19 = a1 + v33 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v19;
    }
    else
    {
      v34 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v34 - 1;
      *(v34 - 1) = 0;
      v18 = *(a1 + 23);
      v19 = *(a1 + 24);
    }
  }
  *v5 = ++v18;
LABEL_57:
  if ( v18 >= v19 )
  {
    if ( !a1[12] )
      goto LABEL_63;
    v18 = (a1 + 14);
    v35 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v35 )
    {
      v19 = a1 + v35 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v19;
    }
    else
    {
      v36 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v36 - 1;
      *(v36 - 1) = 0;
      v18 = *(a1 + 23);
      v19 = *(a1 + 24);
    }
  }
  *v5 = ++v18;
LABEL_63:
  if ( v18 >= v19 )
  {
    if ( !a1[12] )
    {
      v552 = 0;
      goto LABEL_70;
    }
    v18 = (a1 + 14);
    v37 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v37 )
    {
      v19 = a1 + v37 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v19;
    }
    else
    {
      v38 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v38 - 1;
      *(v38 - 1) = 0;
      v18 = *(a1 + 23);
      v19 = *(a1 + 24);
    }
  }
  *v5 = (v18 + 1);
  v39 = *v18++;
  v552 = v39;
LABEL_70:
  v543 = a2;
  if ( v18 >= v19 )
  {
    if ( !a1[12] )
    {
      v41 = 0;
      goto LABEL_77;
    }
    v18 = (a1 + 14);
    v40 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v40 )
    {
      v19 = a1 + v40 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v19;
    }
    else
    {
      v42 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v42 - 1;
      *(v42 - 1) = 0;
      v18 = *(a1 + 23);
      v19 = *(a1 + 24);
    }
  }
  *v5 = (v18 + 1);
  v41 = *v18++;
LABEL_77:
  v583 = v5;
  if ( v18 >= v19 )
  {
    if ( !a1[12] )
    {
      v44 = 0;
      goto LABEL_84;
    }
    v18 = (a1 + 14);
    v43 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v43 )
    {
      v19 = a1 + v43 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v19;
    }
    else
    {
      v45 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v45 - 1;
      *(v45 - 1) = 0;
      v18 = *(a1 + 23);
      v19 = *(a1 + 24);
    }
  }
  *v5 = (v18 + 1);
  v44 = *v18++;
LABEL_84:
  v578 = v10;
  if ( v18 < v19 )
    goto LABEL_91;
  if ( a1[12] )
  {
    v18 = (a1 + 14);
    v46 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v46 )
    {
      v19 = a1 + v46 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v19;
    }
    else
    {
      v48 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v48 - 1;
      *(v48 - 1) = 0;
      v18 = *(a1 + 23);
      v19 = *(a1 + 24);
    }
LABEL_91:
    *v583 = (v18 + 1);
    v47 = *v18++;
    if ( v18 < v19 )
      goto LABEL_97;
    goto LABEL_92;
  }
  v47 = 0;
  if ( v18 < v19 )
    goto LABEL_97;
LABEL_92:
  if ( !a1[12] )
  {
    v50 = 0;
    goto LABEL_98;
  }
  v18 = (a1 + 14);
  v49 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
  if ( v49 )
  {
    v19 = a1 + v49 + 56;
    *(a1 + 23) = v18;
    *(a1 + 24) = v19;
  }
  else
  {
    v51 = *(a1 + 24);
    a1[12] = 0;
    *(a1 + 23) = v51 - 1;
    *(v51 - 1) = 0;
    v18 = *(a1 + 23);
    v19 = *(a1 + 24);
  }
LABEL_97:
  *v583 = (v18 + 1);
  v50 = *v18++;
LABEL_98:
  v544 = a3;
  if ( v18 < v19 )
    goto LABEL_105;
  if ( a1[12] )
  {
    v18 = (a1 + 14);
    v52 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v52 )
    {
      v19 = a1 + v52 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v19;
    }
    else
    {
      v54 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v54 - 1;
      *(v54 - 1) = 0;
      v18 = *(a1 + 23);
      v19 = *(a1 + 24);
    }
LABEL_105:
    *v583 = (v18 + 1);
    v53 = *v18++;
    if ( v18 < v19 )
      goto LABEL_111;
    goto LABEL_106;
  }
  v53 = 0;
  if ( v18 < v19 )
    goto LABEL_111;
LABEL_106:
  if ( !a1[12] )
  {
    v56 = 0;
    goto LABEL_112;
  }
  v18 = (a1 + 14);
  v55 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
  if ( v55 )
  {
    v19 = a1 + v55 + 56;
    *(a1 + 23) = v18;
    *(a1 + 24) = v19;
  }
  else
  {
    v57 = *(a1 + 24);
    a1[12] = 0;
    *(a1 + 23) = v57 - 1;
    *(v57 - 1) = 0;
    v18 = *(a1 + 23);
    v19 = *(a1 + 24);
  }
LABEL_111:
  *v583 = (v18 + 1);
  v56 = *v18++;
LABEL_112:
  v58 = v50 | (v53 << 8);
  if ( v18 >= v19 )
  {
    v59 = a1[12];
    if ( !v59 )
      goto LABEL_118;
    v18 = (a1 + 14);
    v60 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v60 )
    {
      *(a1 + 23) = v18;
      *(a1 + 24) = a1 + v60 + 56;
    }
    else
    {
      v61 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v61 - 1;
      *(v61 - 1) = 0;
      v18 = *(a1 + 23);
    }
  }
  *v583 = (v18 + 1);
  LOBYTE(v59) = *v18++;
LABEL_118:
  v62 = v58 | ((v56 | (v59 << 8)) << 16);
  if ( (v62 > 0x38 || ((1LL << v62) & 0x100010000001000LL) == 0) && v62 != 108 )
    return 0;
  v555 = v62;
  v63 = *v578;
  if ( v62 == 12 )
  {
    if ( v18 >= v63 )
    {
      if ( !a1[12] )
      {
        v66 = 0;
        if ( v18 < v63 )
          goto LABEL_148;
LABEL_135:
        v69 = a1[12];
        if ( !v69 )
          goto LABEL_149;
        v18 = (a1 + 14);
        v70 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
        if ( v70 )
        {
          v63 = a1 + v70 + 56;
          *(a1 + 23) = v18;
          *(a1 + 24) = v63;
        }
        else
        {
          v76 = *(a1 + 24);
          a1[12] = 0;
          *(a1 + 23) = v76 - 1;
          *(v76 - 1) = 0;
          v18 = *(a1 + 23);
          v63 = *(a1 + 24);
        }
LABEL_148:
        *v583 = (v18 + 1);
        LOBYTE(v69) = *v18++;
LABEL_149:
        *a1 = v66 & 0xFFFF00FF | (v69 << 8);
        if ( v18 >= v63 )
        {
          if ( !a1[12] )
          {
            v78 = 0;
            if ( v18 < v63 )
              goto LABEL_173;
LABEL_163:
            v83 = a1[12];
            if ( !v83 )
            {
LABEL_174:
              v90 = v83 << 8;
              goto LABEL_205;
            }
            v18 = (a1 + 14);
            v84 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
            if ( v84 )
            {
              *(a1 + 23) = v18;
              *(a1 + 24) = a1 + v84 + 56;
            }
            else
            {
              v89 = *(a1 + 24);
              a1[12] = 0;
              *(a1 + 23) = v89 - 1;
              *(v89 - 1) = 0;
              v18 = *(a1 + 23);
            }
LABEL_173:
            *v583 = (v18 + 1);
            v83 = *v18++;
            goto LABEL_174;
          }
          v18 = (a1 + 14);
          v77 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
          if ( v77 )
          {
            v63 = a1 + v77 + 56;
            *(a1 + 23) = v18;
            *(a1 + 24) = v63;
          }
          else
          {
            v82 = *(a1 + 24);
            a1[12] = 0;
            *(a1 + 23) = v82 - 1;
            *(v82 - 1) = 0;
            v18 = *(a1 + 23);
            v63 = *(a1 + 24);
          }
        }
        *v583 = (v18 + 1);
        v78 = *v18++;
        if ( v18 < v63 )
          goto LABEL_173;
        goto LABEL_163;
      }
      v18 = (a1 + 14);
      v64 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
      if ( v64 )
      {
        v63 = a1 + v64 + 56;
        *(a1 + 23) = v18;
        *(a1 + 24) = v63;
      }
      else
      {
        v68 = *(a1 + 24);
        a1[12] = 0;
        *(a1 + 23) = v68 - 1;
        *(v68 - 1) = 0;
        v18 = *(a1 + 23);
        v63 = *(a1 + 24);
      }
    }
    *v583 = (v18 + 1);
    v66 = *v18++;
    if ( v18 < v63 )
      goto LABEL_148;
    goto LABEL_135;
  }
  if ( v18 >= v63 )
  {
    if ( !a1[12] )
    {
      v67 = 0;
      goto LABEL_140;
    }
    v18 = (a1 + 14);
    v65 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v65 )
    {
      v63 = a1 + v65 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v63;
    }
    else
    {
      v71 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v71 - 1;
      *(v71 - 1) = 0;
      v18 = *(a1 + 23);
      v63 = *(a1 + 24);
    }
  }
  *v583 = (v18 + 1);
  v67 = *v18++;
LABEL_140:
  v72 = a5;
  if ( v18 < v63 )
  {
    v73 = a4;
    goto LABEL_156;
  }
  if ( a1[12] )
  {
    v18 = (a1 + 14);
    v73 = a4;
    v74 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v74 )
    {
      v63 = a1 + v74 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v63;
    }
    else
    {
      v79 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v79 - 1;
      *(v79 - 1) = 0;
      v18 = *(a1 + 23);
      v63 = *(a1 + 24);
    }
LABEL_156:
    *v583 = (v18 + 1);
    v75 = *v18++;
    if ( v18 < v63 )
      goto LABEL_167;
    goto LABEL_157;
  }
  v73 = a4;
  v75 = 0;
  if ( v18 < v63 )
    goto LABEL_167;
LABEL_157:
  if ( !a1[12] )
  {
    v81 = 0;
    goto LABEL_168;
  }
  v18 = (a1 + 14);
  v80 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
  if ( v80 )
  {
    v63 = a1 + v80 + 56;
    *(a1 + 23) = v18;
    *(a1 + 24) = v63;
  }
  else
  {
    v85 = *(a1 + 24);
    a1[12] = 0;
    *(a1 + 23) = v85 - 1;
    *(v85 - 1) = 0;
    v18 = *(a1 + 23);
    v63 = *(a1 + 24);
  }
LABEL_167:
  *v583 = (v18 + 1);
  v81 = *v18++;
LABEL_168:
  v86 = v67 | (v75 << 8);
  if ( v18 >= v63 )
  {
    v87 = a1[12];
    if ( !v87 )
      goto LABEL_177;
    v18 = (a1 + 14);
    v88 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v88 )
    {
      v63 = a1 + v88 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v63;
    }
    else
    {
      v91 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v91 - 1;
      *(v91 - 1) = 0;
      v18 = *(a1 + 23);
      v63 = *(a1 + 24);
    }
  }
  *v583 = (v18 + 1);
  LOBYTE(v87) = *v18++;
LABEL_177:
  *a1 = v86 | ((v81 | (v87 << 8)) << 16);
  if ( v18 < v63 )
    goto LABEL_184;
  if ( a1[12] )
  {
    v18 = (a1 + 14);
    v92 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v92 )
    {
      v63 = a1 + v92 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v63;
    }
    else
    {
      v94 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v94 - 1;
      *(v94 - 1) = 0;
      v18 = *(a1 + 23);
      v63 = *(a1 + 24);
    }
LABEL_184:
    *v583 = (v18 + 1);
    v93 = *v18++;
    if ( v18 < v63 )
      goto LABEL_191;
    goto LABEL_185;
  }
  v93 = 0;
  if ( v18 < v63 )
    goto LABEL_191;
LABEL_185:
  if ( a1[12] )
  {
    v18 = (a1 + 14);
    v95 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v95 )
    {
      v63 = a1 + v95 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v63;
    }
    else
    {
      v97 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v97 - 1;
      *(v97 - 1) = 0;
      v18 = *(a1 + 23);
      v63 = *(a1 + 24);
    }
LABEL_191:
    *v583 = (v18 + 1);
    v96 = *v18++;
    if ( v18 < v63 )
      goto LABEL_197;
    goto LABEL_192;
  }
  v96 = 0;
  if ( v18 < v63 )
    goto LABEL_197;
LABEL_192:
  if ( !a1[12] )
  {
    v99 = 0;
    goto LABEL_198;
  }
  v18 = (a1 + 14);
  v98 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
  if ( v98 )
  {
    v63 = a1 + v98 + 56;
    *(a1 + 23) = v18;
    *(a1 + 24) = v63;
  }
  else
  {
    v100 = *(a1 + 24);
    a1[12] = 0;
    *(a1 + 23) = v100 - 1;
    *(v100 - 1) = 0;
    v18 = *(a1 + 23);
    v63 = *(a1 + 24);
  }
LABEL_197:
  *v583 = (v18 + 1);
  v99 = *v18++;
LABEL_198:
  v90 = v93 & 0xFFFF00FF | (v96 << 8);
  if ( v18 < v63 )
  {
LABEL_203:
    *v583 = (v18 + 1);
    LOBYTE(v101) = *v18++;
    goto LABEL_204;
  }
  v101 = a1[12];
  if ( v101 )
  {
    v18 = (a1 + 14);
    v102 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v102 )
    {
      *(a1 + 23) = v18;
      *(a1 + 24) = a1 + v102 + 56;
    }
    else
    {
      v103 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v103 - 1;
      *(v103 - 1) = 0;
      v18 = *(a1 + 23);
    }
    goto LABEL_203;
  }
LABEL_204:
  v78 = (v99 & 0xFFFF00FF | (v101 << 8)) << 16;
  a4 = v73;
  a5 = v72;
LABEL_205:
  v104 = *(a1 + 24);
  a1[1] = v90 | v78;
  if ( v18 < v104 )
    goto LABEL_212;
  if ( a1[12] )
  {
    v18 = (a1 + 14);
    v105 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v105 )
    {
      v104 = a1 + v105 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v104;
    }
    else
    {
      v107 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v107 - 1;
      *(v107 - 1) = 0;
      v18 = *(a1 + 23);
      v104 = *(a1 + 24);
    }
LABEL_212:
    *v583 = (v18 + 1);
    v106 = *v18++;
    if ( v18 < v104 )
      goto LABEL_217;
    goto LABEL_213;
  }
  v106 = 0;
  if ( v18 < v104 )
    goto LABEL_217;
LABEL_213:
  v108 = a1[12];
  if ( !v108 )
    goto LABEL_218;
  v18 = (a1 + 14);
  v109 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
  if ( v109 )
  {
    *(a1 + 23) = v18;
    *(a1 + 24) = a1 + v109 + 56;
  }
  else
  {
    v110 = *(a1 + 24);
    a1[12] = 0;
    *(a1 + 23) = v110 - 1;
    *(v110 - 1) = 0;
    v18 = *(a1 + 23);
  }
LABEL_217:
  *v583 = (v18 + 1);
  LOBYTE(v108) = *v18++;
LABEL_218:
  if ( (v106 & 0xFFFF00FF | (v108 << 8)) != 1 )
    return 0;
  v111 = *v578;
  if ( v18 < *v578 )
    goto LABEL_226;
  if ( a1[12] )
  {
    v18 = (a1 + 14);
    v112 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v112 )
    {
      v111 = a1 + v112 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v111;
    }
    else
    {
      v114 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v114 - 1;
      *(v114 - 1) = 0;
      v18 = *(a1 + 23);
      v111 = *(a1 + 24);
    }
LABEL_226:
    *v583 = (v18 + 1);
    v113 = *v18++;
    if ( v18 < v111 )
      goto LABEL_231;
    goto LABEL_227;
  }
  v113 = 0;
  if ( v18 < v111 )
    goto LABEL_231;
LABEL_227:
  v115 = a1[12];
  if ( !v115 )
    goto LABEL_232;
  v18 = (a1 + 14);
  v116 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
  if ( v116 )
  {
    *(a1 + 23) = v18;
    *(a1 + 24) = a1 + v116 + 56;
  }
  else
  {
    v117 = *(a1 + 24);
    a1[12] = 0;
    *(a1 + 23) = v117 - 1;
    *(v117 - 1) = 0;
    v18 = *(a1 + 23);
  }
LABEL_231:
  *v583 = (v18 + 1);
  LOBYTE(v115) = *v18++;
LABEL_232:
  v118 = v113 & 0xFFFF00FF | (v115 << 8);
  if ( v118 == 1 )
    return 0;
  v119 = a1[1];
  v120 = (v552 | (v41 << 8)) | ((v44 | (v47 << 8)) << 16);
  v538 = v119;
  if ( v119 < 0 )
    v119 = -v119;
  a1[1] = v119;
  v553 = v120;
  if ( v555 == 12 )
  {
    v121 = v583;
    v122 = v578;
    if ( v118 > 0x17 )
    {
      v126 = 0;
      v123 = 0;
      v124 = 0;
      v125 = 0;
      v572 = 0;
    }
    else
    {
      v123 = 0;
      v124 = 0;
      v125 = 0;
      v572 = 0;
      v126 = (v120 - 38) / 3;
    }
    goto LABEL_685;
  }
  v122 = v578;
  v127 = *v578;
  if ( v18 < *v578 )
  {
LABEL_246:
    *v583 = (v18 + 1);
    v129 = *v18++;
    if ( v18 < v127 )
      goto LABEL_253;
    goto LABEL_247;
  }
  if ( a1[12] )
  {
    v18 = (a1 + 14);
    v128 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v128 )
    {
      v127 = a1 + v128 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v127;
    }
    else
    {
      v130 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v130 - 1;
      *(v130 - 1) = 0;
      v18 = *(a1 + 23);
      v127 = *(a1 + 24);
    }
    goto LABEL_246;
  }
  v129 = 0;
  if ( v18 < v127 )
    goto LABEL_253;
LABEL_247:
  if ( a1[12] )
  {
    v18 = (a1 + 14);
    v131 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v131 )
    {
      v127 = a1 + v131 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v127;
    }
    else
    {
      v133 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v133 - 1;
      *(v133 - 1) = 0;
      v18 = *(a1 + 23);
      v127 = *(a1 + 24);
    }
LABEL_253:
    *v583 = (v18 + 1);
    v132 = *v18++;
    if ( v18 < v127 )
      goto LABEL_259;
    goto LABEL_254;
  }
  v132 = 0;
  if ( v18 < v127 )
    goto LABEL_259;
LABEL_254:
  if ( !a1[12] )
  {
    v135 = 0;
    goto LABEL_260;
  }
  v18 = (a1 + 14);
  v134 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
  if ( v134 )
  {
    v127 = a1 + v134 + 56;
    *(a1 + 23) = v18;
    *(a1 + 24) = v127;
  }
  else
  {
    v136 = *(a1 + 24);
    a1[12] = 0;
    *(a1 + 23) = v136 - 1;
    *(v136 - 1) = 0;
    v18 = *(a1 + 23);
    v127 = *(a1 + 24);
  }
LABEL_259:
  *v583 = (v18 + 1);
  v135 = *v18++;
LABEL_260:
  v137 = v129 | (v132 << 8);
  if ( v18 >= v127 )
  {
    v138 = a1[12];
    if ( !v138 )
      goto LABEL_266;
    v18 = (a1 + 14);
    v139 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v139 )
    {
      *(a1 + 23) = v18;
      *(a1 + 24) = a1 + v139 + 56;
    }
    else
    {
      v140 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v140 - 1;
      *(v140 - 1) = 0;
      v18 = *(a1 + 23);
    }
  }
  *v583 = (v18 + 1);
  LOBYTE(v138) = *v18++;
LABEL_266:
  v126 = v137 | ((v135 | (v138 << 8)) << 16);
  if ( (v126 - 1) < 2 )
    return 0;
  v143 = *v578;
  if ( v18 >= *v578 )
  {
    v121 = v583;
    if ( !a1[12] )
      goto LABEL_276;
    v18 = (a1 + 14);
    v144 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v144 )
    {
      v143 = a1 + v144 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v143;
    }
    else
    {
      v145 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v145 - 1;
      *(v145 - 1) = 0;
      v18 = *(a1 + 23);
      v143 = *(a1 + 24);
    }
  }
  else
  {
    v121 = v583;
  }
  *v121 = ++v18;
LABEL_276:
  if ( v18 >= v143 )
  {
    if ( !a1[12] )
      goto LABEL_282;
    v18 = (a1 + 14);
    v146 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v146 )
    {
      v143 = a1 + v146 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v143;
    }
    else
    {
      v147 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v147 - 1;
      *(v147 - 1) = 0;
      v18 = *(a1 + 23);
      v143 = *(a1 + 24);
    }
  }
  *v121 = ++v18;
LABEL_282:
  if ( v18 >= v143 )
  {
    if ( !a1[12] )
      goto LABEL_288;
    v18 = (a1 + 14);
    v148 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v148 )
    {
      v143 = a1 + v148 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v143;
    }
    else
    {
      v149 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v149 - 1;
      *(v149 - 1) = 0;
      v18 = *(a1 + 23);
      v143 = *(a1 + 24);
    }
  }
  *v121 = ++v18;
LABEL_288:
  if ( v18 >= v143 )
  {
    if ( !a1[12] )
      goto LABEL_294;
    v18 = (a1 + 14);
    v150 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v150 )
    {
      v143 = a1 + v150 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v143;
    }
    else
    {
      v151 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v151 - 1;
      *(v151 - 1) = 0;
      v18 = *(a1 + 23);
      v143 = *(a1 + 24);
    }
  }
  *v121 = ++v18;
LABEL_294:
  if ( v18 >= v143 )
  {
    if ( !a1[12] )
      goto LABEL_300;
    v18 = (a1 + 14);
    v152 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v152 )
    {
      v143 = a1 + v152 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v143;
    }
    else
    {
      v153 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v153 - 1;
      *(v153 - 1) = 0;
      v18 = *(a1 + 23);
      v143 = *(a1 + 24);
    }
  }
  *v121 = ++v18;
LABEL_300:
  if ( v18 >= v143 )
  {
    if ( !a1[12] )
      goto LABEL_306;
    v18 = (a1 + 14);
    v154 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v154 )
    {
      v143 = a1 + v154 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v143;
    }
    else
    {
      v155 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v155 - 1;
      *(v155 - 1) = 0;
      v18 = *(a1 + 23);
      v143 = *(a1 + 24);
    }
  }
  *v121 = ++v18;
LABEL_306:
  if ( v18 >= v143 )
  {
    if ( !a1[12] )
      goto LABEL_312;
    v18 = (a1 + 14);
    v156 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v156 )
    {
      v143 = a1 + v156 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v143;
    }
    else
    {
      v157 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v157 - 1;
      *(v157 - 1) = 0;
      v18 = *(a1 + 23);
      v143 = *(a1 + 24);
    }
  }
  *v121 = ++v18;
LABEL_312:
  if ( v18 >= v143 )
  {
    if ( !a1[12] )
      goto LABEL_318;
    v18 = (a1 + 14);
    v158 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v158 )
    {
      v143 = a1 + v158 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v143;
    }
    else
    {
      v159 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v159 - 1;
      *(v159 - 1) = 0;
      v18 = *(a1 + 23);
      v143 = *(a1 + 24);
    }
  }
  *v121 = ++v18;
LABEL_318:
  if ( v18 >= v143 )
  {
    if ( !a1[12] )
      goto LABEL_324;
    v18 = (a1 + 14);
    v160 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v160 )
    {
      v143 = a1 + v160 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v143;
    }
    else
    {
      v161 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v161 - 1;
      *(v161 - 1) = 0;
      v18 = *(a1 + 23);
      v143 = *(a1 + 24);
    }
  }
  *v121 = ++v18;
LABEL_324:
  if ( v18 >= v143 )
  {
    if ( !a1[12] )
      goto LABEL_330;
    v18 = (a1 + 14);
    v162 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v162 )
    {
      v143 = a1 + v162 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v143;
    }
    else
    {
      v163 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v163 - 1;
      *(v163 - 1) = 0;
      v18 = *(a1 + 23);
      v143 = *(a1 + 24);
    }
  }
  *v121 = ++v18;
LABEL_330:
  if ( v18 >= v143 )
  {
    if ( !a1[12] )
      goto LABEL_336;
    v18 = (a1 + 14);
    v164 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v164 )
    {
      v143 = a1 + v164 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v143;
    }
    else
    {
      v165 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v165 - 1;
      *(v165 - 1) = 0;
      v18 = *(a1 + 23);
      v143 = *(a1 + 24);
    }
  }
  *v121 = ++v18;
LABEL_336:
  if ( v18 >= v143 )
  {
    if ( !a1[12] )
      goto LABEL_342;
    v18 = (a1 + 14);
    v166 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v166 )
    {
      v143 = a1 + v166 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v143;
    }
    else
    {
      v167 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v167 - 1;
      *(v167 - 1) = 0;
      v18 = *(a1 + 23);
      v143 = *(a1 + 24);
    }
  }
  *v121 = ++v18;
LABEL_342:
  if ( v18 >= v143 )
  {
    if ( !a1[12] )
      goto LABEL_348;
    v18 = (a1 + 14);
    v168 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v168 )
    {
      v143 = a1 + v168 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v143;
    }
    else
    {
      v169 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v169 - 1;
      *(v169 - 1) = 0;
      v18 = *(a1 + 23);
      v143 = *(a1 + 24);
    }
  }
  *v121 = ++v18;
LABEL_348:
  if ( v18 >= v143 )
  {
    if ( !a1[12] )
      goto LABEL_354;
    v18 = (a1 + 14);
    v170 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v170 )
    {
      v143 = a1 + v170 + 56;
      *(a1 + 23) = v18;
      *(a1 + 24) = v143;
    }
    else
    {
      v171 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v171 - 1;
      *(v171 - 1) = 0;
      v18 = *(a1 + 23);
      v143 = *(a1 + 24);
    }
  }
  *v121 = (v18 + 1);
LABEL_354:
  v172 = *v121;
  if ( *v121 >= v143 )
  {
    if ( !a1[12] )
      goto LABEL_360;
    v172 = (a1 + 14);
    v173 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v173 )
    {
      v143 = a1 + v173 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v143;
    }
    else
    {
      v174 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v174 - 1;
      *(v174 - 1) = 0;
      v172 = *(a1 + 23);
      v143 = *(a1 + 24);
    }
  }
  *v121 = ++v172;
LABEL_360:
  if ( v172 >= v143 )
  {
    if ( !a1[12] )
      goto LABEL_366;
    v172 = (a1 + 14);
    v175 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v175 )
    {
      v143 = a1 + v175 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v143;
    }
    else
    {
      v176 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v176 - 1;
      *(v176 - 1) = 0;
      v172 = *(a1 + 23);
      v143 = *(a1 + 24);
    }
  }
  *v121 = ++v172;
LABEL_366:
  if ( v172 >= v143 )
  {
    if ( !a1[12] )
      goto LABEL_372;
    v172 = (a1 + 14);
    v177 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v177 )
    {
      v143 = a1 + v177 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v143;
    }
    else
    {
      v178 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v178 - 1;
      *(v178 - 1) = 0;
      v172 = *(a1 + 23);
      v143 = *(a1 + 24);
    }
  }
  *v121 = ++v172;
LABEL_372:
  if ( v172 >= v143 )
  {
    if ( !a1[12] )
      goto LABEL_378;
    v172 = (a1 + 14);
    v179 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v179 )
    {
      v143 = a1 + v179 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v143;
    }
    else
    {
      v180 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v180 - 1;
      *(v180 - 1) = 0;
      v172 = *(a1 + 23);
      v143 = *(a1 + 24);
    }
  }
  *v121 = ++v172;
LABEL_378:
  if ( v172 >= v143 )
  {
    if ( !a1[12] )
      goto LABEL_384;
    v172 = (a1 + 14);
    v181 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v181 )
    {
      v143 = a1 + v181 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v143;
    }
    else
    {
      v182 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v182 - 1;
      *(v182 - 1) = 0;
      v172 = *(a1 + 23);
      v143 = *(a1 + 24);
    }
  }
  *v121 = ++v172;
LABEL_384:
  if ( v172 >= v143 )
  {
    if ( !a1[12] )
      goto LABEL_390;
    v172 = (a1 + 14);
    v183 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v183 )
    {
      *(a1 + 23) = v172;
      *(a1 + 24) = a1 + v183 + 56;
    }
    else
    {
      v184 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v184 - 1;
      *(v184 - 1) = 0;
      v172 = *(a1 + 23);
    }
  }
  *v121 = ++v172;
LABEL_390:
  if ( (v555 | 0x10) != 0x38 )
  {
    v187 = *v578;
    if ( v172 >= *v578 )
    {
      if ( !a1[12] )
      {
        v573 = 0;
        if ( v172 < v187 )
          goto LABEL_409;
LABEL_404:
        if ( !a1[12] )
        {
          v192 = 0;
          goto LABEL_410;
        }
        v172 = (a1 + 14);
        v191 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
        if ( v191 )
        {
          v187 = a1 + v191 + 56;
          *(a1 + 23) = v172;
          *(a1 + 24) = v187;
        }
        else
        {
          v193 = *(a1 + 24);
          a1[12] = 0;
          *(a1 + 23) = v193 - 1;
          *(v193 - 1) = 0;
          v172 = *(a1 + 23);
          v187 = *(a1 + 24);
        }
LABEL_409:
        *v121 = (v172 + 1);
        v192 = *v172++;
LABEL_410:
        v569 = v192;
        if ( v172 >= v187 )
        {
          if ( !a1[12] )
          {
            v195 = 0;
            if ( v172 < v187 )
              goto LABEL_423;
LABEL_418:
            if ( !a1[12] )
            {
              v198 = 0;
              goto LABEL_424;
            }
            v172 = (a1 + 14);
            v197 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
            if ( v197 )
            {
              v187 = a1 + v197 + 56;
              *(a1 + 23) = v172;
              *(a1 + 24) = v187;
            }
            else
            {
              v199 = *(a1 + 24);
              a1[12] = 0;
              *(a1 + 23) = v199 - 1;
              *(v199 - 1) = 0;
              v172 = *(a1 + 23);
              v187 = *(a1 + 24);
            }
LABEL_423:
            *v121 = (v172 + 1);
            v198 = *v172++;
LABEL_424:
            v579 = v195;
            v560 = v198;
            if ( v172 >= v187 )
            {
              if ( !a1[12] )
              {
                v201 = 0;
                if ( v172 < v187 )
                  goto LABEL_437;
LABEL_432:
                if ( !a1[12] )
                {
                  v204 = 0;
                  goto LABEL_438;
                }
                v172 = (a1 + 14);
                v203 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
                if ( v203 )
                {
                  v187 = a1 + v203 + 56;
                  *(a1 + 23) = v172;
                  *(a1 + 24) = v187;
                }
                else
                {
                  v205 = *(a1 + 24);
                  a1[12] = 0;
                  *(a1 + 23) = v205 - 1;
                  *(v205 - 1) = 0;
                  v172 = *(a1 + 23);
                  v187 = *(a1 + 24);
                }
LABEL_437:
                *v121 = (v172 + 1);
                v204 = *v172++;
LABEL_438:
                v549 = v204;
                if ( v172 >= v187 )
                {
                  if ( !a1[12] )
                  {
                    v207 = 0;
                    if ( v172 < v187 )
                      goto LABEL_452;
LABEL_446:
                    if ( !a1[12] )
                    {
                      v211 = 0;
                      goto LABEL_453;
                    }
                    v172 = (a1 + 14);
                    v209 = v207;
                    v210 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
                    if ( v210 )
                    {
                      v187 = a1 + v210 + 56;
                      *(a1 + 23) = v172;
                      *(a1 + 24) = v187;
                    }
                    else
                    {
                      v212 = *(a1 + 24);
                      a1[12] = 0;
                      *(a1 + 23) = v212 - 1;
                      *(v212 - 1) = 0;
                      v172 = *(a1 + 23);
                      v187 = *(a1 + 24);
                    }
                    v207 = v209;
LABEL_452:
                    *v121 = (v172 + 1);
                    v211 = *v172++;
LABEL_453:
                    v550 = v207;
                    if ( v172 >= v187 )
                    {
                      if ( !a1[12] )
                      {
                        v564 = 0;
                        if ( v172 < v187 )
                          goto LABEL_466;
LABEL_461:
                        if ( !a1[12] )
                        {
                          v217 = 0;
                          goto LABEL_467;
                        }
                        v172 = (a1 + 14);
                        v216 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
                        if ( v216 )
                        {
                          v187 = a1 + v216 + 56;
                          *(a1 + 23) = v172;
                          *(a1 + 24) = v187;
                        }
                        else
                        {
                          v218 = *(a1 + 24);
                          a1[12] = 0;
                          *(a1 + 23) = v218 - 1;
                          *(v218 - 1) = 0;
                          v172 = *(a1 + 23);
                          v187 = *(a1 + 24);
                        }
LABEL_466:
                        *v121 = (v172 + 1);
                        v217 = *v172++;
LABEL_467:
                        v557 = v118;
                        if ( v172 >= v187 )
                        {
                          if ( !a1[12] )
                          {
                            v548 = 0;
                            if ( v172 < v187 )
                              goto LABEL_480;
LABEL_475:
                            if ( !a1[12] )
                            {
                              v223 = 0;
                              goto LABEL_481;
                            }
                            v172 = (a1 + 14);
                            v222 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
                            if ( v222 )
                            {
                              v187 = a1 + v222 + 56;
                              *(a1 + 23) = v172;
                              *(a1 + 24) = v187;
                            }
                            else
                            {
                              v224 = *(a1 + 24);
                              a1[12] = 0;
                              *(a1 + 23) = v224 - 1;
                              *(v224 - 1) = 0;
                              v172 = *(a1 + 23);
                              v187 = *(a1 + 24);
                            }
LABEL_480:
                            *v121 = (v172 + 1);
                            v223 = *v172++;
LABEL_481:
                            v547 = v223;
                            if ( v172 >= v187 )
                            {
                              if ( !a1[12] )
                              {
                                v226 = 0;
                                goto LABEL_488;
                              }
                              v172 = (a1 + 14);
                              v225 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
                              if ( v225 )
                              {
                                v187 = a1 + v225 + 56;
                                *(a1 + 23) = v172;
                                *(a1 + 24) = v187;
                              }
                              else
                              {
                                v227 = *(a1 + 24);
                                a1[12] = 0;
                                *(a1 + 23) = v227 - 1;
                                *(v227 - 1) = 0;
                                v172 = *(a1 + 23);
                                v187 = *(a1 + 24);
                              }
                            }
                            *v121 = (v172 + 1);
                            v226 = *v172++;
LABEL_488:
                            v228 = v226;
                            v535 = a4;
                            if ( v172 >= v187 )
                            {
                              if ( !a1[12] )
                              {
                                v230 = 0;
                                if ( v172 < v187 )
                                  goto LABEL_508;
                                goto LABEL_497;
                              }
                              v172 = (a1 + 14);
                              v229 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
                              if ( v229 )
                              {
                                v187 = a1 + v229 + 56;
                                *(a1 + 23) = v172;
                                *(a1 + 24) = v187;
                              }
                              else
                              {
                                v231 = *(a1 + 24);
                                a1[12] = 0;
                                *(a1 + 23) = v231 - 1;
                                *(v231 - 1) = 0;
                                v172 = *(a1 + 23);
                                v187 = *(a1 + 24);
                              }
                              v226 = v228;
                            }
                            *v121 = (v172 + 1);
                            v230 = *v172++;
                            if ( v172 < v187 )
                              goto LABEL_508;
LABEL_497:
                            if ( !a1[12] )
                            {
                              v233 = 0;
                              if ( v172 < v187 )
                              {
LABEL_509:
                                v235 = a5;
                                goto LABEL_512;
                              }
LABEL_501:
                              if ( !a1[12] )
                              {
                                v235 = a5;
                                v236 = 0;
                                if ( v172 < v187 )
                                  goto LABEL_518;
LABEL_513:
                                if ( !a1[12] )
                                  goto LABEL_519;
                                v172 = (a1 + 14);
                                v239 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
                                if ( v239 )
                                {
                                  v187 = a1 + v239 + 56;
                                  *(a1 + 23) = v172;
                                  *(a1 + 24) = v187;
                                }
                                else
                                {
                                  v240 = *(a1 + 24);
                                  a1[12] = 0;
                                  *(a1 + 23) = v240 - 1;
                                  *(v240 - 1) = 0;
                                  v172 = *(a1 + 23);
                                  v187 = *(a1 + 24);
                                }
                                v226 = v228;
LABEL_518:
                                *v583 = ++v172;
LABEL_519:
                                if ( v172 >= v187 )
                                {
                                  if ( !a1[12] )
                                    goto LABEL_526;
                                  v172 = (a1 + 14);
                                  v241 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
                                  if ( v241 )
                                  {
                                    v187 = a1 + v241 + 56;
                                    *(a1 + 23) = v172;
                                    *(a1 + 24) = v187;
                                  }
                                  else
                                  {
                                    v242 = *(a1 + 24);
                                    a1[12] = 0;
                                    *(a1 + 23) = v242 - 1;
                                    *(v242 - 1) = 0;
                                    v172 = *(a1 + 23);
                                    v187 = *(a1 + 24);
                                  }
                                  v226 = v228;
                                }
                                *v583 = ++v172;
LABEL_526:
                                v243 = v226 | (v230 << 8);
                                v244 = v233 | (v236 << 8);
                                v574 = v573 | (v569 << 8);
                                v580 = v579 | (v560 << 8);
                                v245 = v550 | (v211 << 8);
                                v561 = v201 | (v549 << 8);
                                v565 = v564 | (v217 << 8);
                                v246 = v548 | (v547 << 8);
                                if ( v172 >= v187 )
                                {
                                  a4 = v535;
                                  v122 = v578;
                                  v247 = v580;
                                  a5 = v235;
                                  if ( !a1[12] )
                                    goto LABEL_534;
                                  v172 = (a1 + 14);
                                  v248 = v550 | (v211 << 8);
                                  v249 = v243;
                                  v250 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
                                  if ( v250 )
                                  {
                                    v187 = a1 + v250 + 56;
                                    *(a1 + 23) = v172;
                                    *(a1 + 24) = v187;
                                  }
                                  else
                                  {
                                    v251 = *(a1 + 24);
                                    a1[12] = 0;
                                    *(a1 + 23) = v251 - 1;
                                    *(v251 - 1) = 0;
                                    v172 = *(a1 + 23);
                                    v187 = *(a1 + 24);
                                  }
                                  v243 = v249;
                                  v245 = v248;
                                  v246 = v548 | (v547 << 8);
                                }
                                else
                                {
                                  a4 = v535;
                                  v122 = v578;
                                  v247 = v580;
                                  a5 = v235;
                                }
                                *v583 = ++v172;
LABEL_534:
                                v123 = v243 | (v244 << 16);
                                v572 = v574 | (v247 << 16);
                                v252 = v123;
                                v124 = v565 | (v246 << 16);
                                v562 = v561 | (v245 << 16);
                                if ( v172 >= v187 )
                                {
                                  v121 = v583;
                                  v118 = v557;
                                  if ( !a1[12] )
                                  {
LABEL_542:
                                    v255 = v172;
                                    v256 = a1 + 14;
                                    v257 = 12;
                                    while ( 1 )
                                    {
                                      v258 = *v122;
                                      if ( v255 >= *v122 )
                                      {
                                        if ( !a1[12] )
                                          goto LABEL_554;
                                        v259 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
                                        if ( v259 )
                                        {
                                          v258 = a1 + v259 + 56;
                                          v255 = (a1 + 14);
                                          *(a1 + 23) = v256;
                                          *(a1 + 24) = v258;
                                        }
                                        else
                                        {
                                          v260 = *(a1 + 24);
                                          a1[12] = 0;
                                          *(a1 + 23) = v260 - 1;
                                          *(v260 - 1) = 0;
                                          v255 = *(a1 + 23);
                                          v258 = *(a1 + 24);
                                        }
                                        v123 = v252;
                                      }
                                      *v121 = ++v255;
LABEL_554:
                                      if ( v255 >= v258 )
                                      {
                                        if ( !a1[12] )
                                          goto LABEL_561;
                                        v261 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
                                        if ( v261 )
                                        {
                                          v258 = a1 + v261 + 56;
                                          v255 = (a1 + 14);
                                          *(a1 + 23) = v256;
                                          *(a1 + 24) = v258;
                                        }
                                        else
                                        {
                                          v262 = *(a1 + 24);
                                          a1[12] = 0;
                                          *(a1 + 23) = v262 - 1;
                                          *(v262 - 1) = 0;
                                          v255 = *(a1 + 23);
                                          v258 = *(a1 + 24);
                                        }
                                        v123 = v252;
                                      }
                                      *v121 = ++v255;
LABEL_561:
                                      if ( v255 >= v258 )
                                      {
                                        if ( !a1[12] )
                                          goto LABEL_568;
                                        v263 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
                                        if ( v263 )
                                        {
                                          v258 = a1 + v263 + 56;
                                          v255 = (a1 + 14);
                                          *(a1 + 23) = v256;
                                          *(a1 + 24) = v258;
                                        }
                                        else
                                        {
                                          v264 = *(a1 + 24);
                                          a1[12] = 0;
                                          *(a1 + 23) = v264 - 1;
                                          *(v264 - 1) = 0;
                                          v255 = *(a1 + 23);
                                          v258 = *(a1 + 24);
                                        }
                                        v123 = v252;
                                      }
                                      *v121 = ++v255;
LABEL_568:
                                      if ( v255 >= v258 )
                                      {
                                        if ( !a1[12] )
                                          goto LABEL_546;
                                        v265 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
                                        if ( v265 )
                                        {
                                          *(a1 + 23) = v256;
                                          *(a1 + 24) = a1 + v265 + 56;
                                          v255 = (a1 + 14);
                                        }
                                        else
                                        {
                                          v266 = *(a1 + 24);
                                          a1[12] = 0;
                                          *(a1 + 23) = v266 - 1;
                                          *(v266 - 1) = 0;
                                          v255 = *(a1 + 23);
                                        }
                                        v123 = v252;
                                      }
                                      *v121 = ++v255;
LABEL_546:
                                      if ( !--v257 )
                                      {
                                        v125 = v562;
                                        if ( v118 <= 0xF )
                                          goto LABEL_573;
LABEL_684:
                                        v126 = 0;
                                        goto LABEL_685;
                                      }
                                    }
                                  }
                                  v172 = (a1 + 14);
                                  v253 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
                                  if ( v253 )
                                  {
                                    *(a1 + 23) = v172;
                                    *(a1 + 24) = a1 + v253 + 56;
                                  }
                                  else
                                  {
                                    v254 = *(a1 + 24);
                                    a1[12] = 0;
                                    *(a1 + 23) = v254 - 1;
                                    *(v254 - 1) = 0;
                                    v172 = *(a1 + 23);
                                  }
                                  v123 = v252;
                                }
                                else
                                {
                                  v121 = v583;
                                  v118 = v557;
                                }
                                *v121 = ++v172;
                                goto LABEL_542;
                              }
                              v172 = (a1 + 14);
                              v234 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
                              v235 = a5;
                              if ( v234 )
                              {
                                v187 = a1 + v234 + 56;
                                *(a1 + 23) = v172;
                                *(a1 + 24) = v187;
                              }
                              else
                              {
                                v238 = *(a1 + 24);
                                a1[12] = 0;
                                *(a1 + 23) = v238 - 1;
                                *(v238 - 1) = 0;
                                v172 = *(a1 + 23);
                                v187 = *(a1 + 24);
                              }
                              v226 = v228;
LABEL_512:
                              *v583 = (v172 + 1);
                              v236 = *v172++;
                              if ( v172 < v187 )
                                goto LABEL_518;
                              goto LABEL_513;
                            }
                            v172 = (a1 + 14);
                            v232 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
                            if ( v232 )
                            {
                              v187 = a1 + v232 + 56;
                              *(a1 + 23) = v172;
                              *(a1 + 24) = v187;
                            }
                            else
                            {
                              v237 = *(a1 + 24);
                              a1[12] = 0;
                              *(a1 + 23) = v237 - 1;
                              *(v237 - 1) = 0;
                              v172 = *(a1 + 23);
                              v187 = *(a1 + 24);
                            }
                            v226 = v228;
LABEL_508:
                            *v121 = (v172 + 1);
                            v233 = *v172++;
                            if ( v172 < v187 )
                              goto LABEL_509;
                            goto LABEL_501;
                          }
                          v172 = (a1 + 14);
                          v219 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
                          if ( v219 )
                          {
                            v187 = a1 + v219 + 56;
                            *(a1 + 23) = v172;
                            *(a1 + 24) = v187;
                          }
                          else
                          {
                            v220 = *(a1 + 24);
                            a1[12] = 0;
                            *(a1 + 23) = v220 - 1;
                            *(v220 - 1) = 0;
                            v172 = *(a1 + 23);
                            v187 = *(a1 + 24);
                          }
                        }
                        *v121 = (v172 + 1);
                        v221 = *v172++;
                        v548 = v221;
                        if ( v172 < v187 )
                          goto LABEL_480;
                        goto LABEL_475;
                      }
                      v172 = (a1 + 14);
                      v213 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
                      if ( v213 )
                      {
                        v187 = a1 + v213 + 56;
                        *(a1 + 23) = v172;
                        *(a1 + 24) = v187;
                      }
                      else
                      {
                        v214 = *(a1 + 24);
                        a1[12] = 0;
                        *(a1 + 23) = v214 - 1;
                        *(v214 - 1) = 0;
                        v172 = *(a1 + 23);
                        v187 = *(a1 + 24);
                      }
                    }
                    *v121 = (v172 + 1);
                    v215 = *v172++;
                    v564 = v215;
                    if ( v172 < v187 )
                      goto LABEL_466;
                    goto LABEL_461;
                  }
                  v172 = (a1 + 14);
                  v206 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
                  if ( v206 )
                  {
                    v187 = a1 + v206 + 56;
                    *(a1 + 23) = v172;
                    *(a1 + 24) = v187;
                  }
                  else
                  {
                    v208 = *(a1 + 24);
                    a1[12] = 0;
                    *(a1 + 23) = v208 - 1;
                    *(v208 - 1) = 0;
                    v172 = *(a1 + 23);
                    v187 = *(a1 + 24);
                  }
                }
                *v121 = (v172 + 1);
                v207 = *v172++;
                if ( v172 < v187 )
                  goto LABEL_452;
                goto LABEL_446;
              }
              v172 = (a1 + 14);
              v200 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
              if ( v200 )
              {
                v187 = a1 + v200 + 56;
                *(a1 + 23) = v172;
                *(a1 + 24) = v187;
              }
              else
              {
                v202 = *(a1 + 24);
                a1[12] = 0;
                *(a1 + 23) = v202 - 1;
                *(v202 - 1) = 0;
                v172 = *(a1 + 23);
                v187 = *(a1 + 24);
              }
            }
            *v121 = (v172 + 1);
            v201 = *v172++;
            if ( v172 < v187 )
              goto LABEL_437;
            goto LABEL_432;
          }
          v172 = (a1 + 14);
          v194 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
          if ( v194 )
          {
            v187 = a1 + v194 + 56;
            *(a1 + 23) = v172;
            *(a1 + 24) = v187;
          }
          else
          {
            v196 = *(a1 + 24);
            a1[12] = 0;
            *(a1 + 23) = v196 - 1;
            *(v196 - 1) = 0;
            v172 = *(a1 + 23);
            v187 = *(a1 + 24);
          }
        }
        *v121 = (v172 + 1);
        v195 = *v172++;
        if ( v172 < v187 )
          goto LABEL_423;
        goto LABEL_418;
      }
      v172 = (a1 + 14);
      v188 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
      if ( v188 )
      {
        v187 = a1 + v188 + 56;
        *(a1 + 23) = v172;
        *(a1 + 24) = v187;
      }
      else
      {
        v189 = *(a1 + 24);
        a1[12] = 0;
        *(a1 + 23) = v189 - 1;
        *(v189 - 1) = 0;
        v172 = *(a1 + 23);
        v187 = *(a1 + 24);
      }
    }
    *v121 = (v172 + 1);
    v190 = *v172++;
    v573 = v190;
    if ( v172 < v187 )
      goto LABEL_409;
    goto LABEL_404;
  }
  if ( v555 != 56 )
    goto LABEL_666;
  v185 = *v578;
  if ( v172 >= *v578 )
  {
    if ( !a1[12] )
      goto LABEL_576;
    v172 = (a1 + 14);
    v186 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v186 )
    {
      v185 = a1 + v186 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v185;
    }
    else
    {
      v267 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v267 - 1;
      *(v267 - 1) = 0;
      v172 = *(a1 + 23);
      v185 = *(a1 + 24);
    }
  }
  *v121 = ++v172;
LABEL_576:
  if ( v172 >= v185 )
  {
    if ( !a1[12] )
      goto LABEL_582;
    v172 = (a1 + 14);
    v268 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v268 )
    {
      v185 = a1 + v268 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v185;
    }
    else
    {
      v269 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v269 - 1;
      *(v269 - 1) = 0;
      v172 = *(a1 + 23);
      v185 = *(a1 + 24);
    }
  }
  *v121 = ++v172;
LABEL_582:
  if ( v172 >= v185 )
  {
    if ( !a1[12] )
      goto LABEL_588;
    v172 = (a1 + 14);
    v270 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v270 )
    {
      v185 = a1 + v270 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v185;
    }
    else
    {
      v271 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v271 - 1;
      *(v271 - 1) = 0;
      v172 = *(a1 + 23);
      v185 = *(a1 + 24);
    }
  }
  *v121 = ++v172;
LABEL_588:
  if ( v172 >= v185 )
  {
    if ( !a1[12] )
      goto LABEL_594;
    v172 = (a1 + 14);
    v272 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v272 )
    {
      v185 = a1 + v272 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v185;
    }
    else
    {
      v273 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v273 - 1;
      *(v273 - 1) = 0;
      v172 = *(a1 + 23);
      v185 = *(a1 + 24);
    }
  }
  *v121 = ++v172;
LABEL_594:
  if ( v172 >= v185 )
  {
    if ( !a1[12] )
      goto LABEL_600;
    v172 = (a1 + 14);
    v274 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v274 )
    {
      v185 = a1 + v274 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v185;
    }
    else
    {
      v275 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v275 - 1;
      *(v275 - 1) = 0;
      v172 = *(a1 + 23);
      v185 = *(a1 + 24);
    }
  }
  *v121 = ++v172;
LABEL_600:
  if ( v172 >= v185 )
  {
    if ( !a1[12] )
      goto LABEL_606;
    v172 = (a1 + 14);
    v276 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v276 )
    {
      v185 = a1 + v276 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v185;
    }
    else
    {
      v277 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v277 - 1;
      *(v277 - 1) = 0;
      v172 = *(a1 + 23);
      v185 = *(a1 + 24);
    }
  }
  *v121 = ++v172;
LABEL_606:
  if ( v172 >= v185 )
  {
    if ( !a1[12] )
      goto LABEL_612;
    v172 = (a1 + 14);
    v278 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v278 )
    {
      v185 = a1 + v278 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v185;
    }
    else
    {
      v279 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v279 - 1;
      *(v279 - 1) = 0;
      v172 = *(a1 + 23);
      v185 = *(a1 + 24);
    }
  }
  *v121 = ++v172;
LABEL_612:
  if ( v172 >= v185 )
  {
    if ( !a1[12] )
      goto LABEL_618;
    v172 = (a1 + 14);
    v280 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v280 )
    {
      v185 = a1 + v280 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v185;
    }
    else
    {
      v281 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v281 - 1;
      *(v281 - 1) = 0;
      v172 = *(a1 + 23);
      v185 = *(a1 + 24);
    }
  }
  *v121 = ++v172;
LABEL_618:
  if ( v172 >= v185 )
  {
    if ( !a1[12] )
      goto LABEL_624;
    v172 = (a1 + 14);
    v282 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v282 )
    {
      v185 = a1 + v282 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v185;
    }
    else
    {
      v283 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v283 - 1;
      *(v283 - 1) = 0;
      v172 = *(a1 + 23);
      v185 = *(a1 + 24);
    }
  }
  *v121 = ++v172;
LABEL_624:
  if ( v172 >= v185 )
  {
    if ( !a1[12] )
      goto LABEL_630;
    v172 = (a1 + 14);
    v284 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v284 )
    {
      v185 = a1 + v284 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v185;
    }
    else
    {
      v285 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v285 - 1;
      *(v285 - 1) = 0;
      v172 = *(a1 + 23);
      v185 = *(a1 + 24);
    }
  }
  *v121 = ++v172;
LABEL_630:
  if ( v172 >= v185 )
  {
    if ( !a1[12] )
      goto LABEL_636;
    v172 = (a1 + 14);
    v286 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v286 )
    {
      v185 = a1 + v286 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v185;
    }
    else
    {
      v287 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v287 - 1;
      *(v287 - 1) = 0;
      v172 = *(a1 + 23);
      v185 = *(a1 + 24);
    }
  }
  *v121 = ++v172;
LABEL_636:
  if ( v172 >= v185 )
  {
    if ( !a1[12] )
      goto LABEL_642;
    v172 = (a1 + 14);
    v288 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v288 )
    {
      v185 = a1 + v288 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v185;
    }
    else
    {
      v289 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v289 - 1;
      *(v289 - 1) = 0;
      v172 = *(a1 + 23);
      v185 = *(a1 + 24);
    }
  }
  *v121 = ++v172;
LABEL_642:
  if ( v172 >= v185 )
  {
    if ( !a1[12] )
      goto LABEL_648;
    v172 = (a1 + 14);
    v290 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v290 )
    {
      v185 = a1 + v290 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v185;
    }
    else
    {
      v291 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v291 - 1;
      *(v291 - 1) = 0;
      v172 = *(a1 + 23);
      v185 = *(a1 + 24);
    }
  }
  *v121 = ++v172;
LABEL_648:
  if ( v172 >= v185 )
  {
    if ( !a1[12] )
      goto LABEL_654;
    v172 = (a1 + 14);
    v292 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v292 )
    {
      v185 = a1 + v292 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v185;
    }
    else
    {
      v293 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v293 - 1;
      *(v293 - 1) = 0;
      v172 = *(a1 + 23);
      v185 = *(a1 + 24);
    }
  }
  *v121 = ++v172;
LABEL_654:
  if ( v172 < v185 )
  {
LABEL_659:
    *v121 = ++v172;
    goto LABEL_660;
  }
  if ( a1[12] )
  {
    v172 = (a1 + 14);
    v294 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v294 )
    {
      v185 = a1 + v294 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v185;
    }
    else
    {
      v295 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v295 - 1;
      *(v295 - 1) = 0;
      v172 = *(a1 + 23);
      v185 = *(a1 + 24);
    }
    goto LABEL_659;
  }
LABEL_660:
  if ( v172 < v185 )
  {
LABEL_665:
    *v121 = ++v172;
    goto LABEL_666;
  }
  if ( a1[12] )
  {
    v172 = (a1 + 14);
    v296 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v296 )
    {
      *(a1 + 23) = v172;
      *(a1 + 24) = a1 + v296 + 56;
    }
    else
    {
      v297 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v297 - 1;
      *(v297 - 1) = 0;
      v172 = *(a1 + 23);
    }
    goto LABEL_665;
  }
LABEL_666:
  if ( v118 != 32 && v118 != 16 )
  {
    v123 = 0;
    v124 = 0;
    v125 = 0;
    v572 = 0;
    if ( v118 > 0xF )
      goto LABEL_684;
LABEL_573:
    v126 = (v553 - v555 - 14) >> 2;
    goto LABEL_685;
  }
  if ( v126 != 3 )
  {
    if ( !v126 )
    {
      if ( v118 == 32 )
        v298 = -16777216;
      else
        v298 = 0;
      if ( v118 == 32 )
        v125 = 65280;
      else
        v125 = 992;
      v123 = v298;
      if ( v118 == 32 )
        v299 = 16711680;
      else
        v299 = 31744;
      if ( v118 == 32 )
        v124 = 255;
      else
        v124 = 31;
      v572 = v299;
      goto LABEL_685;
    }
    return 0;
  }
  v398 = *v578;
  if ( v172 < *v578 )
  {
LABEL_1021:
    *v121 = (v172 + 1);
    v492 = *v172++;
    v576 = v492;
    if ( v172 < v398 )
      goto LABEL_1027;
    goto LABEL_1022;
  }
  if ( a1[12] )
  {
    v172 = (a1 + 14);
    v399 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v399 )
    {
      v398 = a1 + v399 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v398;
    }
    else
    {
      v491 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v491 - 1;
      *(v491 - 1) = 0;
      v172 = *(a1 + 23);
      v398 = *(a1 + 24);
    }
    goto LABEL_1021;
  }
  v576 = 0;
  if ( v172 < v398 )
    goto LABEL_1027;
LABEL_1022:
  if ( !a1[12] )
  {
    v494 = 0;
    goto LABEL_1028;
  }
  v172 = (a1 + 14);
  v493 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
  if ( v493 )
  {
    v398 = a1 + v493 + 56;
    *(a1 + 23) = v172;
    *(a1 + 24) = v398;
  }
  else
  {
    v495 = *(a1 + 24);
    a1[12] = 0;
    *(a1 + 23) = v495 - 1;
    *(v495 - 1) = 0;
    v172 = *(a1 + 23);
    v398 = *(a1 + 24);
  }
LABEL_1027:
  *v121 = (v172 + 1);
  v494 = *v172++;
LABEL_1028:
  v582 = v494;
  if ( v172 < v398 )
    goto LABEL_1035;
  if ( a1[12] )
  {
    v172 = (a1 + 14);
    v496 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v496 )
    {
      v398 = a1 + v496 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v398;
    }
    else
    {
      v498 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v498 - 1;
      *(v498 - 1) = 0;
      v172 = *(a1 + 23);
      v398 = *(a1 + 24);
    }
LABEL_1035:
    *v121 = (v172 + 1);
    v497 = *v172++;
    if ( v172 < v398 )
      goto LABEL_1042;
    goto LABEL_1036;
  }
  v497 = 0;
  if ( v172 < v398 )
    goto LABEL_1042;
LABEL_1036:
  if ( a1[12] )
  {
    v172 = (a1 + 14);
    v499 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v499 )
    {
      v398 = a1 + v499 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v398;
    }
    else
    {
      v501 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v501 - 1;
      *(v501 - 1) = 0;
      v172 = *(a1 + 23);
      v398 = *(a1 + 24);
    }
LABEL_1042:
    *v121 = (v172 + 1);
    v500 = *v172++;
    if ( v172 < v398 )
      goto LABEL_1048;
    goto LABEL_1043;
  }
  v500 = 0;
  if ( v172 < v398 )
    goto LABEL_1048;
LABEL_1043:
  if ( !a1[12] )
  {
    v503 = 0;
    goto LABEL_1049;
  }
  v172 = (a1 + 14);
  v502 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
  if ( v502 )
  {
    v398 = a1 + v502 + 56;
    *(a1 + 23) = v172;
    *(a1 + 24) = v398;
  }
  else
  {
    v504 = *(a1 + 24);
    a1[12] = 0;
    *(a1 + 23) = v504 - 1;
    *(v504 - 1) = 0;
    v172 = *(a1 + 23);
    v398 = *(a1 + 24);
  }
LABEL_1048:
  *v121 = (v172 + 1);
  v503 = *v172++;
LABEL_1049:
  v571 = v500;
  if ( v172 < v398 )
    goto LABEL_1056;
  if ( a1[12] )
  {
    v172 = (a1 + 14);
    v505 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v505 )
    {
      v398 = a1 + v505 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v398;
    }
    else
    {
      v507 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v507 - 1;
      *(v507 - 1) = 0;
      v172 = *(a1 + 23);
      v398 = *(a1 + 24);
    }
LABEL_1056:
    *v121 = (v172 + 1);
    v506 = *v172++;
    if ( v172 < v398 )
      goto LABEL_1062;
    goto LABEL_1057;
  }
  v506 = 0;
  if ( v172 < v398 )
    goto LABEL_1062;
LABEL_1057:
  if ( !a1[12] )
  {
    v509 = 0;
    goto LABEL_1063;
  }
  v172 = (a1 + 14);
  v508 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
  if ( v508 )
  {
    v398 = a1 + v508 + 56;
    *(a1 + 23) = v172;
    *(a1 + 24) = v398;
  }
  else
  {
    v510 = *(a1 + 24);
    a1[12] = 0;
    *(a1 + 23) = v510 - 1;
    *(v510 - 1) = 0;
    v172 = *(a1 + 23);
    v398 = *(a1 + 24);
  }
LABEL_1062:
  *v121 = (v172 + 1);
  v509 = *v172++;
LABEL_1063:
  v559 = v118;
  if ( v172 < v398 )
  {
    v511 = a4;
    goto LABEL_1071;
  }
  if ( a1[12] )
  {
    v172 = (a1 + 14);
    v511 = a4;
    v512 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v512 )
    {
      v398 = a1 + v512 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v398;
    }
    else
    {
      v514 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v514 - 1;
      *(v514 - 1) = 0;
      v172 = *(a1 + 23);
      v398 = *(a1 + 24);
    }
LABEL_1071:
    *v121 = (v172 + 1);
    v513 = *v172++;
    if ( v172 < v398 )
      goto LABEL_1081;
    goto LABEL_1072;
  }
  v511 = a4;
  v513 = 0;
  if ( v172 < v398 )
    goto LABEL_1081;
LABEL_1072:
  if ( a1[12] )
  {
    v172 = (a1 + 14);
    v515 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v515 )
    {
      v398 = a1 + v515 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v398;
    }
    else
    {
      v519 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v519 - 1;
      *(v519 - 1) = 0;
      v172 = *(a1 + 23);
      v398 = *(a1 + 24);
    }
LABEL_1081:
    *v121 = (v172 + 1);
    v520 = *v172++;
    v567 = v520;
    if ( v172 < v398 )
      goto LABEL_1082;
    goto LABEL_1076;
  }
  v567 = 0;
  if ( v172 < v398 )
  {
LABEL_1082:
    v516 = a5;
    goto LABEL_1084;
  }
LABEL_1076:
  if ( !a1[12] )
  {
    v516 = a5;
    v518 = 0;
    goto LABEL_1085;
  }
  v172 = (a1 + 14);
  v516 = a5;
  v517 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
  if ( v517 )
  {
    v398 = a1 + v517 + 56;
    *(a1 + 23) = v172;
    *(a1 + 24) = v398;
  }
  else
  {
    v521 = *(a1 + 24);
    a1[12] = 0;
    *(a1 + 23) = v521 - 1;
    *(v521 - 1) = 0;
    v172 = *(a1 + 23);
    v398 = *(a1 + 24);
  }
LABEL_1084:
  *v583 = (v172 + 1);
  v518 = *v172++;
LABEL_1085:
  v522 = v503 | (v506 << 8);
  v523 = v509 | (v513 << 8);
  v577 = v576 | (v582 << 8);
  v524 = v497 | (v571 << 8);
  if ( v172 >= v398 )
  {
    a4 = v511;
    if ( !a1[12] )
    {
      v118 = v559;
      v526 = 0;
      goto LABEL_1093;
    }
    v172 = (a1 + 14);
    v525 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v525 )
    {
      v398 = a1 + v525 + 56;
      *(a1 + 23) = v172;
      *(a1 + 24) = v398;
    }
    else
    {
      v527 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v527 - 1;
      *(v527 - 1) = 0;
      v172 = *(a1 + 23);
      v398 = *(a1 + 24);
    }
  }
  else
  {
    a4 = v511;
  }
  v118 = v559;
  *v583 = (v172 + 1);
  v526 = *v172++;
LABEL_1093:
  v528 = v172 >= v398;
  v529 = v522 | (v523 << 16);
  v122 = v578;
  v530 = v567 | (v518 << 8);
  a5 = v516;
  v121 = v583;
  v572 = v577 | (v524 << 16);
  v568 = v530;
  if ( v528 )
  {
    v531 = a1[12];
    if ( !v531 )
      goto LABEL_1100;
    v172 = (a1 + 14);
    v532 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v532 )
    {
      *(a1 + 23) = v172;
      *(a1 + 24) = a1 + v532 + 56;
    }
    else
    {
      v533 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v533 - 1;
      *(v533 - 1) = 0;
      v172 = *(a1 + 23);
    }
  }
  *v583 = (v172 + 1);
  LOBYTE(v531) = *v172;
LABEL_1100:
  v534 = v529;
  v126 = 0;
  v378 = v572 == v529;
  v124 = v568 | ((v526 | (v531 << 8)) << 16);
  if ( !v378 )
  {
    v123 = 0;
    v125 = v534;
    goto LABEL_685;
  }
  v123 = 0;
  v125 = v534;
  if ( v534 == v124 )
    return 0;
LABEL_685:
  v570 = v123;
  v300 = *a1;
  v301 = a1[1];
  if ( v123 )
    v302 = 4;
  else
    v302 = 3;
  a1[2] = v302;
  if ( a5 > 2 )
    v302 = a5;
  v581 = v302;
  v141 = __malloc((v300 * v302 * v301));
  if ( !v141 )
    return v141;
  if ( v118 > 0xF )
  {
    v303 = v581;
    v321 = v553 - v555 - 14;
    if ( *(a1 + 2) )
    {
      v322 = *v121;
      v323 = *v122 - *v121;
      v324 = (v321 - v323);
      if ( v321 > v323 )
      {
        v325 = *(a1 + 3);
        v326 = *(a1 + 5);
        *(a1 + 23) = *v122;
        v325(v326, v324);
        v303 = v581;
        goto LABEL_740;
      }
    }
    else
    {
      v322 = *v121;
    }
    *v121 = &v322[v321];
LABEL_740:
    if ( v118 == 24 )
    {
      v554 = 0;
      v556 = 0;
      v338 = v125;
      v566 = v124;
      v542 = *a1 & 3;
      v558 = 24;
      v339 = 0;
      v546 = 0;
      v340 = 0;
      v539 = 1;
      v551 = 1;
      goto LABEL_864;
    }
    if ( v118 == 16 )
    {
      v542 = (-2 * *a1) & 2;
      if ( !v124 )
        goto LABEL_856;
    }
    else
    {
      if ( v118 == 32 )
      {
        v542 = 0;
        if ( v570 == -16777216 && v124 == 255 && v125 == 65280 && v572 == 16711680 )
        {
          v551 = 2;
          v539 = 1;
          v338 = 65280;
          v566 = 255;
          v558 = 32;
          v554 = 0;
          v556 = 0;
          v339 = 0;
          v546 = 0;
          v340 = 0;
          goto LABEL_864;
        }
      }
      else
      {
        v542 = 0;
      }
      if ( !v124 )
        goto LABEL_856;
    }
    if ( !v125 || !v572 )
      goto LABEL_856;
    v370 = HIWORD(v125);
    v371 = HIWORD(v572);
    if ( !HIWORD(v572) )
      v371 = v572;
    v372 = ((v572 >> 1) & 0x55555555) + (v572 & 0x55555555);
    v373 = (16 * (HIWORD(v572) != 0)) | 8;
    if ( v371 <= 0xFF )
      v373 = 16 * (HIWORD(v572) != 0);
    v374 = v372 & 0x33333333;
    v375 = v372 >> 2;
    if ( v371 > 0xFF )
      v371 >>= 8;
    v376 = (v375 & 0x33333333) + v374;
    if ( v371 > 0xF )
    {
      v371 >>= 4;
      v373 |= 4u;
    }
    if ( v371 > 3 )
    {
      v371 >>= 2;
      v373 |= 2u;
    }
    if ( v371 <= 1 )
      v377 = v373;
    else
      v377 = v373 + 1;
    v378 = v370 == 0;
    if ( !v370 )
      v370 = v125;
    v379 = v376 + (v376 >> 4);
    v380 = !v378;
    v381 = v370 > 0xFF;
    v382 = v379 & 0xF0F0F0F;
    v383 = v377 - 7;
    if ( v370 > 0xFF )
      v370 >>= 8;
    v556 = v383;
    v384 = 16 * v380;
    v385 = v382 + (v382 >> 8) + ((v382 + (v382 >> 8)) >> 16);
    if ( v381 )
      v384 = (16 * (v380 & 1)) | 8;
    v386 = v370 >> 4;
    v338 = v125;
    v340 = v385 & 0x3F;
    if ( v370 > 0xF )
      v384 |= 4u;
    else
      v386 = v370;
    if ( v386 > 3 )
    {
      v386 >>= 2;
      v384 |= 2u;
    }
    v387 = HIWORD(v124);
    if ( v386 > 1 )
      ++v384;
    v554 = v384 - 7;
    if ( v387 )
      v388 = HIWORD(v124);
    else
      v388 = v124;
    v389 = v388 >> 8;
    if ( v388 > 0xFF )
    {
      v390 = (16 * (v387 != 0)) | 8;
    }
    else
    {
      v389 = v388;
      v390 = 16 * (v387 != 0);
    }
    if ( v389 > 0xF )
    {
      v389 >>= 4;
      v390 |= 4u;
    }
    if ( v389 > 3 )
    {
      v389 >>= 2;
      v390 |= 2u;
    }
    if ( v389 <= 1 )
      v391 = v390;
    else
      v391 = v390 + 1;
    v558 = v118;
    v339 = v391 - 7;
    v566 = v124;
    if ( v570 )
    {
      v392 = HIWORD(v570);
      if ( HIWORD(v570) )
      {
        v393 = 1;
      }
      else
      {
        v392 = v570;
        v393 = 0;
      }
      v394 = v392 > 0xFF;
      if ( v392 > 0xFF )
        v392 >>= 8;
      v395 = (16 * (v393 & 1)) | 8;
      v396 = 16 * v393;
      if ( !v394 )
        v395 = v396;
      if ( v392 > 0xF )
      {
        v392 >>= 4;
        v395 |= 4u;
      }
      if ( v392 > 3 )
      {
        v392 >>= 2;
        v395 |= 2u;
      }
      if ( v392 > 1 )
        ++v395;
      v397 = v395 - 7;
      v539 = 0;
      v551 = 0;
    }
    else
    {
      v539 = 0;
      v551 = 0;
      v397 = -8;
    }
    v546 = v397;
LABEL_864:
    v341 = a1[1];
    if ( v341 < 1 )
    {
LABEL_996:
      v330 = v544;
      goto LABEL_997;
    }
    v537 = a4;
    LODWORD(v400) = 0;
    v401 = 0;
    v402 = a1 + 14;
    v563 = v338;
    v541 = a5;
    while ( 1 )
    {
      v545 = v401;
      v404 = *a1;
      if ( (v539 & 1) == 0 )
        break;
      if ( v404 >= 1 )
      {
        v405 = *v121;
        v406 = 0;
        v407 = v400;
        do
        {
          v408 = *v122;
          if ( v405 >= *v122 )
          {
            v409 = a1[12];
            if ( !v409 )
              goto LABEL_880;
            v410 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
            if ( v410 )
            {
              v408 = a1 + v410 + 56;
              v405 = a1 + 14;
              *(a1 + 23) = v402;
              *(a1 + 24) = v408;
            }
            else
            {
              v411 = *(a1 + 24);
              a1[12] = 0;
              *(a1 + 23) = v411 - 1;
              *(v411 - 1) = 0;
              v405 = *(a1 + 23);
              v408 = *(a1 + 24);
            }
            v303 = v581;
          }
          *v121 = (v405 + 1);
          LOBYTE(v409) = *v405++;
LABEL_880:
          v141[v407 + 2] = v409;
          if ( v405 >= v408 )
          {
            v412 = a1[12];
            if ( !v412 )
              goto LABEL_887;
            v413 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
            if ( v413 )
            {
              v408 = a1 + v413 + 56;
              v405 = a1 + 14;
              *(a1 + 23) = v402;
              *(a1 + 24) = v408;
            }
            else
            {
              v414 = *(a1 + 24);
              a1[12] = 0;
              *(a1 + 23) = v414 - 1;
              *(v414 - 1) = 0;
              v405 = *(a1 + 23);
              v408 = *(a1 + 24);
            }
            v303 = v581;
          }
          *v121 = (v405 + 1);
          LOBYTE(v412) = *v405++;
LABEL_887:
          v141[v407 + 1] = v412;
          if ( v405 >= v408 )
          {
            v415 = a1[12];
            if ( !v415 )
              goto LABEL_894;
            v416 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
            if ( v416 )
            {
              *(a1 + 23) = v402;
              *(a1 + 24) = a1 + v416 + 56;
              v405 = a1 + 14;
            }
            else
            {
              v417 = *(a1 + 24);
              a1[12] = 0;
              *(a1 + 23) = v417 - 1;
              *(v417 - 1) = 0;
              v405 = *(a1 + 23);
            }
            v303 = v581;
          }
          *v121 = (v405 + 1);
          LOBYTE(v415) = *v405++;
LABEL_894:
          v141[v407] = v415;
          v400 = v407 + 3LL;
          if ( v551 != 2 )
          {
            LOBYTE(v418) = -1;
            if ( v303 != 4 )
              goto LABEL_872;
            goto LABEL_906;
          }
          if ( v405 >= *v122 )
          {
            LODWORD(v418) = a1[12];
            if ( v418 )
            {
              v419 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
              if ( v419 )
              {
                v418 = a1 + 14;
                *(a1 + 23) = v402;
                *(a1 + 24) = a1 + v419 + 56;
              }
              else
              {
                v420 = *(a1 + 24);
                a1[12] = 0;
                *(a1 + 23) = v420 - 1;
                *(v420 - 1) = 0;
                v418 = *(a1 + 23);
              }
              v405 = v418 + 1;
              *v121 = (v418 + 1);
              v303 = v581;
              LOBYTE(v418) = *v418;
            }
            if ( v303 != 4 )
              goto LABEL_872;
LABEL_906:
            v141[v400] = v418;
            LODWORD(v400) = v407 + 4;
            goto LABEL_872;
          }
          *v121 = (v405 + 1);
          LOBYTE(v418) = *v405++;
          if ( v303 == 4 )
            goto LABEL_906;
LABEL_872:
          ++v406;
          v407 = v400;
        }
        while ( v406 < *a1 );
      }
LABEL_992:
      if ( *(a1 + 2) )
      {
        v403 = *v121;
        a5 = v541;
        v467 = *v122 - *v121;
        if ( v542 > v467 )
        {
          v468 = *(a1 + 3);
          v469 = *(a1 + 5);
          *(a1 + 23) = *v122;
          v468(v469, (v542 - v467));
          v303 = v581;
          goto LABEL_868;
        }
      }
      else
      {
        v403 = *v121;
        a5 = v541;
      }
      *v121 = &v403[v542];
LABEL_868:
      v341 = a1[1];
      v401 = v545 + 1;
      if ( v545 + 1 >= v341 )
      {
        a4 = v537;
        goto LABEL_996;
      }
    }
    if ( v404 < 1 )
      goto LABEL_992;
    v421 = *v121;
    v422 = 0;
    v423 = v400;
    v424 = *v121;
    while ( 1 )
    {
      v425 = *v122;
      if ( v558 == 16 )
      {
        if ( v424 < v425 )
          goto LABEL_932;
        if ( a1[12] )
        {
          v426 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
          if ( v426 )
          {
            v425 = a1 + v426 + 56;
            v424 = (a1 + 14);
            *(a1 + 23) = v402;
            *(a1 + 24) = v425;
          }
          else
          {
            v434 = *(a1 + 24);
            a1[12] = 0;
            *(a1 + 23) = v434 - 1;
            *(v434 - 1) = 0;
            v424 = *(a1 + 23);
            v425 = *(a1 + 24);
          }
          v303 = v581;
LABEL_932:
          v421 = v424 + 1;
          *v121 = (v424 + 1);
          v428 = *v424;
          if ( (v424 + 1) >= v425 )
          {
LABEL_933:
            v435 = a1[12];
            if ( v435 )
            {
              v436 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
              if ( v436 )
              {
                v421 = (a1 + 14);
                *(a1 + 23) = v402;
                *(a1 + 24) = a1 + v436 + 56;
              }
              else
              {
                v443 = *(a1 + 24);
                a1[12] = 0;
                *(a1 + 23) = v443 - 1;
                *(v443 - 1) = 0;
                v421 = *(a1 + 23);
              }
              v303 = v581;
              goto LABEL_953;
            }
LABEL_954:
            v440 = v435 << 8;
            v424 = v421;
            goto LABEL_959;
          }
        }
        else
        {
          v428 = 0;
          if ( v421 >= v425 )
            goto LABEL_933;
        }
LABEL_953:
        *v121 = (v421 + 1);
        v435 = *v421++;
        goto LABEL_954;
      }
      if ( v424 < v425 )
        goto LABEL_938;
      if ( a1[12] )
        break;
      v429 = 0;
      if ( v424 < v425 )
        goto LABEL_942;
LABEL_922:
      if ( !a1[12] )
      {
        v431 = 0;
        if ( v424 < v425 )
          goto LABEL_946;
        goto LABEL_926;
      }
      v430 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
      if ( v430 )
      {
        v425 = a1 + v430 + 56;
        v424 = (a1 + 14);
        *(a1 + 23) = v402;
        *(a1 + 24) = v425;
      }
      else
      {
        v438 = *(a1 + 24);
        a1[12] = 0;
        *(a1 + 23) = v438 - 1;
        *(v438 - 1) = 0;
        v424 = *(a1 + 23);
        v425 = *(a1 + 24);
      }
      v303 = v581;
LABEL_942:
      v421 = v424 + 1;
      *v121 = (v424 + 1);
      v431 = *v424++;
      if ( v424 < v425 )
        goto LABEL_946;
LABEL_926:
      if ( !a1[12] )
      {
        v433 = 0;
        goto LABEL_947;
      }
      v432 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
      if ( v432 )
      {
        v425 = a1 + v432 + 56;
        v424 = (a1 + 14);
        *(a1 + 23) = v402;
        *(a1 + 24) = v425;
      }
      else
      {
        v439 = *(a1 + 24);
        a1[12] = 0;
        *(a1 + 23) = v439 - 1;
        *(v439 - 1) = 0;
        v424 = *(a1 + 23);
        v425 = *(a1 + 24);
      }
      v303 = v581;
LABEL_946:
      v421 = v424 + 1;
      *v121 = (v424 + 1);
      v433 = *v424++;
LABEL_947:
      v440 = v429 & 0xFFFF00FF | (v431 << 8);
      if ( v424 < v425 )
        goto LABEL_957;
      v441 = a1[12];
      if ( v441 )
      {
        v442 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
        if ( v442 )
        {
          *(a1 + 23) = v402;
          *(a1 + 24) = a1 + v442 + 56;
          v424 = (a1 + 14);
        }
        else
        {
          v444 = *(a1 + 24);
          a1[12] = 0;
          *(a1 + 23) = v444 - 1;
          *(v444 - 1) = 0;
          v424 = *(a1 + 23);
        }
        v303 = v581;
LABEL_957:
        v421 = v424 + 1;
        *v583 = (v424 + 1);
        LOBYTE(v441) = *v424++;
      }
      v428 = (v433 & 0xFFFF00FF | (v441 << 8)) << 16;
      v121 = v583;
LABEL_959:
      v445 = v440 | v428;
      v446 = ((v440 | v428) & v572) >> v556;
      if ( v556 < 0 )
        v446 = ((v440 | v428) & v572) << -v556;
      if ( v340 > 7 )
      {
        v122 = v578;
        v447 = v563;
        v449 = v446;
      }
      else
      {
        v122 = v578;
        v447 = v563;
        v448 = v340;
        v449 = v446;
        do
        {
          v450 = v446 >> v448;
          v448 += v340;
          v449 += v450;
        }
        while ( v448 < 8 );
      }
      v451 = v445 & v447;
      v452 = (v445 & v447) << -v554;
      v453 = v451 >> v554;
      if ( v554 >= 0 )
        v452 = v453;
      v141[v423] = v449;
      if ( v340 > 7 )
      {
        v455 = v452;
      }
      else
      {
        v454 = v340;
        v455 = v452;
        do
        {
          v456 = v452 >> v454;
          v454 += v340;
          v455 += v456;
        }
        while ( v454 < 8 );
      }
      v457 = (v445 & v566) >> v339;
      if ( v339 < 0 )
        v457 = (v445 & v566) << -v339;
      v141[v423 + 1] = v455;
      if ( v340 > 7 )
      {
        v459 = v457;
      }
      else
      {
        v458 = v340;
        v459 = v457;
        do
        {
          v460 = v457 >> v458;
          v458 += v340;
          v459 += v460;
        }
        while ( v458 < 8 );
      }
      v400 = v423 + 3LL;
      v141[v423 + 2] = v459;
      if ( !v570 )
      {
        v465 = -1;
        if ( v303 != 4 )
          goto LABEL_909;
        goto LABEL_991;
      }
      v461 = v445 & v570;
      v462 = v461 << -v546;
      v463 = v461 >> v546;
      if ( v546 >= 0 )
        v462 = v463;
      if ( v340 <= 7 )
      {
        v464 = v340;
        v465 = v462;
        do
        {
          v466 = v462 >> v464;
          v464 += v340;
          v465 += v466;
        }
        while ( v464 < 8 );
        if ( v303 != 4 )
          goto LABEL_909;
LABEL_991:
        v141[v400] = v465;
        LODWORD(v400) = v423 + 4;
        goto LABEL_909;
      }
      v465 = v462;
      if ( v303 == 4 )
        goto LABEL_991;
LABEL_909:
      ++v422;
      v423 = v400;
      if ( v422 >= *a1 )
        goto LABEL_992;
    }
    v427 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
    if ( v427 )
    {
      v425 = a1 + v427 + 56;
      v424 = (a1 + 14);
      *(a1 + 23) = v402;
      *(a1 + 24) = v425;
    }
    else
    {
      v437 = *(a1 + 24);
      a1[12] = 0;
      *(a1 + 23) = v437 - 1;
      *(v437 - 1) = 0;
      v424 = *(a1 + 23);
      v425 = *(a1 + 24);
    }
    v303 = v581;
LABEL_938:
    v421 = v424 + 1;
    *v121 = (v424 + 1);
    v429 = *v424++;
    if ( v424 < v425 )
      goto LABEL_942;
    goto LABEL_922;
  }
  v303 = v581;
  if ( !v126 || v126 > 256 )
    goto LABEL_856;
  v536 = a4;
  if ( v126 >= 1 )
  {
    v304 = a1 + 14;
    v305 = v126;
    v306 = v585;
    do
    {
      v308 = *v583;
      v309 = *v578;
      if ( *v583 >= *v578 )
      {
        v310 = a1[12];
        if ( !v310 )
          goto LABEL_706;
        v311 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
        if ( v311 )
        {
          v309 = a1 + v311 + 56;
          v308 = a1 + 14;
          *(a1 + 23) = v304;
          *(a1 + 24) = v309;
        }
        else
        {
          v312 = *(a1 + 24);
          a1[12] = 0;
          *(a1 + 23) = v312 - 1;
          *(v312 - 1) = 0;
          v308 = *(a1 + 23);
          v309 = *(a1 + 24);
        }
        v303 = v581;
      }
      *v583 = (v308 + 1);
      LOBYTE(v310) = *v308++;
LABEL_706:
      *(v306 - 1) = v310;
      if ( v308 >= v309 )
      {
        v313 = a1[12];
        if ( !v313 )
          goto LABEL_713;
        v314 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
        if ( v314 )
        {
          v309 = a1 + v314 + 56;
          v308 = a1 + 14;
          *(a1 + 23) = v304;
          *(a1 + 24) = v309;
        }
        else
        {
          v315 = *(a1 + 24);
          a1[12] = 0;
          *(a1 + 23) = v315 - 1;
          *(v315 - 1) = 0;
          v308 = *(a1 + 23);
          v309 = *(a1 + 24);
        }
        v303 = v581;
      }
      *v583 = (v308 + 1);
      LOBYTE(v313) = *v308++;
LABEL_713:
      *(v306 - 2) = v313;
      if ( v308 >= v309 )
      {
        v316 = a1[12];
        if ( !v316 )
          goto LABEL_720;
        v317 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
        if ( v317 )
        {
          *(a1 + 23) = v304;
          *(a1 + 24) = a1 + v317 + 56;
          v308 = a1 + 14;
        }
        else
        {
          v318 = *(a1 + 24);
          a1[12] = 0;
          *(a1 + 23) = v318 - 1;
          *(v318 - 1) = 0;
          v308 = *(a1 + 23);
        }
        v303 = v581;
      }
      *v583 = (v308 + 1);
      LOBYTE(v316) = *v308++;
LABEL_720:
      *(v306 - 3) = v316;
      if ( v555 != 12 )
      {
        if ( v308 < *v578 )
        {
          v307 = v583;
        }
        else
        {
          if ( !a1[12] )
            goto LABEL_698;
          v319 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
          if ( v319 )
          {
            *(a1 + 23) = v304;
            *(a1 + 24) = a1 + v319 + 56;
            v308 = a1 + 14;
          }
          else
          {
            v320 = *(a1 + 24);
            a1[12] = 0;
            *(a1 + 23) = v320 - 1;
            *(v320 - 1) = 0;
            v308 = *(a1 + 23);
          }
          v307 = v583;
          v303 = v581;
        }
        *v307 = (v308 + 1);
      }
LABEL_698:
      --v305;
      *v306 = -1;
      v306 += 4;
    }
    while ( v305 );
  }
  if ( v555 == 12 )
    v327 = 3;
  else
    v327 = 4;
  v328 = v553 - v555 - v126 * v327 - 14;
  if ( *(a1 + 2) )
  {
    v329 = v583;
    a4 = v536;
    v330 = v544;
    v331 = *v583;
    v332 = *v578 - *v583;
    v333 = (v328 - v332);
    if ( v328 > v332 )
    {
      v334 = *(a1 + 3);
      v335 = *(a1 + 5);
      *(a1 + 23) = *v578;
      v334(v335, v333);
      v303 = v581;
      if ( v118 != 4 )
        goto LABEL_736;
LABEL_753:
      v336 = *a1;
      v540 = a5;
      v337 = (*a1 + 1) >> 1;
      goto LABEL_754;
    }
  }
  else
  {
    v329 = v583;
    a4 = v536;
    v330 = v544;
    v331 = *v583;
  }
  *v329 = v331 + v328;
  if ( v118 == 4 )
    goto LABEL_753;
LABEL_736:
  if ( v118 != 8 )
  {
LABEL_856:
    __free(v141);
    return 0;
  }
  v336 = *a1;
  v540 = a5;
  v337 = *a1;
LABEL_754:
  v341 = a1[1];
  if ( v341 >= 1 )
  {
    LODWORD(v342) = 0;
    v343 = 0;
    v344 = a1 + 14;
    v575 = -v337 & 3;
    if ( v336 >= 1 )
    {
LABEL_758:
      v345 = 0;
      v346 = *v583;
      v347 = *v583;
      do
      {
        if ( v347 >= *v578 )
        {
          v348 = a1[12];
          if ( !v348 )
            goto LABEL_767;
          v349 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
          if ( v349 )
          {
            v347 = (a1 + 14);
            *(a1 + 23) = v344;
            *(a1 + 24) = a1 + v349 + 56;
          }
          else
          {
            v350 = *(a1 + 24);
            a1[12] = 0;
            *(a1 + 23) = v350 - 1;
            *(v350 - 1) = 0;
            v347 = *(a1 + 23);
          }
          v303 = v581;
        }
        v346 = v347 + 1;
        *v583 = (v347 + 1);
        v348 = *v347++;
LABEL_767:
        v351 = v348 & 0xF;
        if ( v118 == 4 )
          v348 >>= 4;
        v352 = &v584[4 * v348];
        if ( v118 == 4 )
          v353 = v351;
        else
          v353 = 0;
        v354 = &v141[v342];
        *v354 = *v352;
        v355 = v352[1];
        v356 = v352[2];
        v357 = v118;
        v358 = v342 + 3LL;
        v354[1] = v355;
        v354[2] = v356;
        if ( v303 == 4 )
        {
          v141[v358] = -1;
          LODWORD(v358) = v342 + 4;
        }
        if ( v345 + 1 == *a1 )
        {
          LODWORD(v342) = v358;
          v118 = v357;
          break;
        }
        if ( v357 == 8 )
        {
          if ( v346 < *v578 )
            goto LABEL_783;
          if ( a1[12] )
          {
            v359 = (*(a1 + 2))(*(a1 + 5), a1 + 14, a1[13]);
            if ( v359 )
            {
              *(a1 + 23) = v344;
              *(a1 + 24) = a1 + v359 + 56;
              v346 = (a1 + 14);
            }
            else
            {
              v360 = *(a1 + 24);
              a1[12] = 0;
              *(a1 + 23) = v360 - 1;
              *(v360 - 1) = 0;
              v346 = *(a1 + 23);
            }
            v303 = v581;
LABEL_783:
            *v583 = (v346 + 1);
            v353 = *v346++;
          }
          else
          {
            v353 = 0;
          }
          v347 = v346;
        }
        v361 = &v584[4 * v353];
        v362 = *v361;
        v363 = v361[1];
        LOBYTE(v361) = v361[2];
        v364 = &v141[v358];
        v342 = v358 + 3LL;
        *v364 = v362;
        v364[1] = v363;
        v364[2] = v361;
        if ( v303 == 4 )
        {
          v141[v342] = -1;
          LODWORD(v342) = v358 + 4;
        }
        v345 += 2;
        v118 = v357;
      }
      while ( v345 < *a1 );
    }
    while ( 2 )
    {
      if ( *(a1 + 2) )
      {
        v365 = v583;
        v366 = *v583;
        v367 = *v578 - *v583;
        if ( v575 > v367 )
        {
          v368 = *(a1 + 3);
          v369 = *(a1 + 5);
          *(a1 + 23) = *v578;
          v368(v369, (v575 - v367));
          v303 = v581;
LABEL_793:
          v341 = a1[1];
          if ( ++v343 >= v341 )
          {
            a4 = v536;
            v330 = v544;
            a5 = v540;
            goto LABEL_997;
          }
          if ( *a1 < 1 )
            continue;
          goto LABEL_758;
        }
      }
      else
      {
        v365 = v583;
        v366 = *v583;
      }
      break;
    }
    *v365 = v366 + v575;
    goto LABEL_793;
  }
  a5 = v540;
LABEL_997:
  if ( v538 >= 1 && v341 >= 2 )
  {
    v470 = *a1 * v303;
    if ( v470 >= 1 )
    {
      v471 = v303 * *a1;
      v472 = 0;
      v473 = 0;
      v474 = v141 + 16;
      v475 = &v141[v470];
      v476 = v471 * (v341 - 1);
      do
      {
        if ( v470 >= 0x20
          && ((v477 = v470 * v473, v478 = (v471 * (v341 + ~v473)), &v141[v477] >= &v475[v478])
           || &v141[v478] >= &v475[v477]) )
        {
          v485 = &v474[v476];
          v486 = &v474[v472];
          v487 = v470 & 0xFFFFFFE0;
          do
          {
            v488 = *(v486 - 1);
            v489 = *v486;
            v490 = *v485;
            v487 -= 32;
            *(v486 - 1) = *(v485 - 1);
            *v486 = v490;
            *(v485 - 1) = v488;
            *v485 = v489;
            v485 += 32;
            v486 += 32;
          }
          while ( v487 );
          v479 = v470 & 0xFFFFFFE0;
          if ( v479 == v470 )
            goto LABEL_1001;
        }
        else
        {
          v479 = 0;
        }
        v480 = v479 + v472;
        v481 = v470 - v479;
        v482 = &v141[v479 + v476];
        v483 = &v141[v480];
        do
        {
          v484 = *v483;
          --v481;
          *v483++ = *v482;
          *v482++ = v484;
        }
        while ( v481 );
LABEL_1001:
        ++v473;
        v476 -= v470;
        v472 += v470;
      }
      while ( v473 < v341 >> 1 );
    }
  }
  if ( !a5 || v303 == a5 || (v141 = convert_format(v141, v303, a5, *a1, v341)) != 0 )
  {
    *v543 = *a1;
    *v330 = a1[1];
    if ( a4 )
      *a4 = a1[2];
  }
  return v141;
}
