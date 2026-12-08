//
// Group: ChatOptionsSlider
// Total functions: 32
//

//----- (0000000000193B84) ----------------------------------------------------
// Alternative name is '_ZN17ChatOptionsSliderD1Ev'
long double __fastcall ChatOptionsSlider::~ChatOptionsSlider(__int64 a1)
{
  void **v1; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  void **v11; // x20
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  long double result; // q0

  v1 = *(a1 + 144);
  *a1 = &off_D47D78;
  if ( v1 )
  {
    v3 = *(v1 + 3);
    if ( v3 <= 0 )
    {
      *(v1 + 3) = 0;
      v4 = *v1;
      if ( !*v1 )
        goto LABEL_11;
      goto LABEL_10;
    }
    do
    {
      v5 = v3 - 1;
      v6 = *(*v1 + v3 - 1);
      if ( v6 )
        (*(*v6 + 8LL))(v6);
      v3 = v5;
    }
    while ( v5 > 0 );
    v7 = *(a1 + 144);
    *(v1 + 3) = 0;
    v1 = v7;
    if ( v7 )
    {
      v4 = *v7;
      if ( !*v7 )
      {
LABEL_11:
        ___ZdlPv(v1);
        goto LABEL_12;
      }
LABEL_10:
      ___ZdaPv(v4);
      goto LABEL_11;
    }
  }
LABEL_12:
  v8 = *(a1 + 136);
  *(a1 + 144) = 0;
  ScrollArea::removeAllContent(v8);
  v9 = *(a1 + 64);
  if ( v9 )
    (*(*v9 + 8LL))(v9);
  v10 = *(a1 + 56);
  *(a1 + 64) = 0;
  if ( v10 )
    (*(*v10 + 8LL))(v10);
  v11 = *(a1 + 152);
  *(a1 + 56) = 0;
  if ( v11 )
  {
    if ( *v11 )
      ___ZdaPv(*v11);
    ___ZdlPv(v11);
  }
  v12 = *(a1 + 104);
  *(a1 + 152) = 0;
  if ( v12 )
    (*(*v12 + 8LL))(v12);
  v13 = *(a1 + 112);
  *(a1 + 104) = 0;
  if ( v13 )
    (*(*v13 + 8LL))(v13);
  v14 = *(a1 + 48);
  *(a1 + 112) = 0;
  if ( v14 )
    (*(*v14 + 8LL))(v14);
  *(a1 + 159) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 96) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 72) = 0u;
  *&result = 0u;
  return result;
}
// D47D78: using guessed type __int64 (__fastcall *off_D47D78)(ChatOptionsSlider *__hidden this);

//----- (00000000001BA730) ----------------------------------------------------
__int64 __fastcall ChatOptionsSlider::updateKeyboardOffset(__int64 a1, float a2)
{
  float v4; // s1
  int v5; // w21
  __int64 result; // x0
  float v7; // s0
  float v8; // s1
  float v9; // s0
  float v10; // s2

  v4 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v4 = *(Stage::sm_pInstance + 324);
  v5 = *(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v4);
  result = GameMain::getInstance();
  v7 = *(result + 300);
  *(a1 + 173) = v7 > 0.001;
  v8 = *(a1 + 164);
  v9 = fminf(fmaxf(v7 / *(Stage::sm_pInstance + 324), 0.0), v5 * 0.7);
  v10 = v5 * a2;
  if ( vabds_f32(v9, v8) >= v10 )
    v9 = fminf(fmaxf(v9 - v8, -v10), v10) + v8;
  *(a1 + 164) = v9;
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000237C30) ----------------------------------------------------
void __fastcall ChatOptionsSlider::createOptionItems(__int64 a1)
{
  void **v1; // x20
  __int64 v2; // x8
  void *v3; // x0
  __int64 v4; // x19
  __int64 v5; // x0
  void **v6; // x8
  __int64 v7; // x20
  __int64 v8; // x0
  _QWORD *v9; // x0
  int v10; // w0
  int v11; // w19
  __int64 v12; // x24
  __int64 v13; // x22
  __int64 v14; // x27
  __int64 v15; // x24
  int v16; // w21
  __int64 v17; // x23
  __int64 v18; // x20
  char *v19; // x25
  int SortPriority; // w26
  __int64 v21; // x9
  __int64 v22; // x8
  __int64 v23; // x28
  __int64 v24; // x22
  int v25; // w0
  int v26; // w26
  __int64 v27; // x0
  unsigned __int64 v28; // x0
  __int64 v29; // x28
  __int64 v30; // x14
  int v31; // w8
  char *v32; // x9
  _QWORD *v33; // x10
  __int64 v34; // x10
  _OWORD *v35; // x12
  __int128 *v36; // x13
  __int128 v37; // q0
  __int128 v38; // q1
  __int64 v39; // t1
  char *v40; // x20
  __int64 v41; // x8
  bool v42; // cc
  __int64 v43; // x9
  char *v44; // x10
  unsigned int v45; // w21
  __int64 *v46; // x23
  __int64 v47; // x19
  __int64 PlayerAvatar; // x0
  __int64 v49; // x23
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 v52; // x27
  __int64 v53; // x24
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 PlayerData; // x0
  unsigned int v57; // w26
  unsigned __int64 v58; // x24
  unsigned __int64 v59; // x25
  __int64 v60; // x21
  __int64 v61; // x19
  __int64 v62; // x8
  __int64 v63; // x20
  __int64 v64; // x28
  __int64 v65; // x27
  bool v66; // w0
  int v67; // w16
  int v68; // w9
  unsigned __int64 v69; // x8
  __int64 v70; // x9
  __int64 v71; // x0
  unsigned __int64 v72; // x0
  __int64 v73; // x12
  __int64 v74; // x10
  int v75; // w8
  __int64 *v76; // x9
  _QWORD *v77; // x11
  __int64 v78; // x11
  _OWORD *v79; // x13
  __int128 *v80; // x14
  __int64 v81; // x15
  __int128 v82; // q0
  __int128 v83; // q1
  __int64 v84; // t1
  unsigned __int64 v85; // x25
  __int64 Character; // x0
  __int64 v87; // x19
  __int64 v88; // x8
  __int64 v89; // x20
  __int64 v90; // x27
  __int64 v91; // x28
  bool v92; // w0
  int v93; // w16
  int v94; // w9
  unsigned __int64 v95; // x8
  __int64 v96; // x9
  __int64 v97; // x0
  unsigned __int64 v98; // x0
  __int64 v99; // x12
  __int64 v100; // x10
  int v101; // w8
  __int64 *v102; // x9
  _QWORD *v103; // x11
  __int64 v104; // x11
  _OWORD *v105; // x13
  __int128 *v106; // x14
  __int64 v107; // x15
  __int128 v108; // q0
  __int128 v109; // q1
  __int64 v110; // t1
  unsigned __int64 v111; // x24
  __int64 v112; // x8
  _QWORD *v113; // x9
  __int64 v114; // x8
  _QWORD *v115; // x9
  __int64 v116; // x26
  __int64 v117; // x19
  __int64 v118; // x27
  __int64 *v119; // x8
  __int64 v120; // x23
  __int64 v121; // x21
  __int64 v122; // x22
  int v123; // w28
  __int64 v124; // x20
  int v125; // w27
  __int64 v126; // x0
  unsigned __int64 v127; // x0
  __int64 *v128; // x8
  __int64 v129; // x9
  unsigned __int64 v130; // x23
  __int64 v131; // x11
  int v132; // w9
  _QWORD *v133; // x10
  __int64 v134; // x9
  __int64 v135; // x10
  _OWORD *v136; // x14
  __int64 *v137; // x13
  __int128 *v138; // x8
  __int64 v139; // x15
  __int128 v140; // q0
  __int128 v141; // q1
  __int64 v142; // t1
  __int64 v143; // x19
  __int64 v144; // x27
  __int64 *v145; // x8
  __int64 v146; // x23
  __int64 v147; // x21
  __int64 v148; // x22
  int v149; // w28
  __int64 v150; // x20
  int v151; // w27
  __int64 v152; // x0
  unsigned __int64 v153; // x0
  __int64 *v154; // x8
  __int64 v155; // x9
  unsigned __int64 v156; // x23
  __int64 v157; // x11
  int v158; // w9
  _QWORD *v159; // x10
  __int64 v160; // x9
  __int64 v161; // x10
  _OWORD *v162; // x14
  __int64 *v163; // x13
  __int128 *v164; // x8
  __int64 v165; // x15
  __int128 v166; // q0
  __int128 v167; // q1
  __int64 v168; // t1
  __int64 v169; // x27
  __int64 v170; // x28
  int v171; // w26
  int v172; // w23
  int v173; // w25
  char *v174; // x24
  __int64 v175; // x21
  __int64 v176; // x25
  int v177; // w19
  __int64 v178; // x0
  unsigned __int64 v179; // x0
  int v180; // w11
  __int64 v181; // x8
  __int64 v182; // x10
  __int64 v183; // x8
  char *v184; // x8
  _QWORD *v185; // x9
  __int64 v186; // t1
  __int64 v187; // x0
  unsigned __int64 v188; // x0
  __int64 v189; // x8
  char *v190; // x24
  __int64 v191; // x10
  __int64 v192; // x8
  __int64 *v193; // x8
  _QWORD *v194; // x9
  __int64 v195; // t1
  __int64 v196; // x9
  _OWORD *v197; // x12
  __int128 *v198; // x13
  __int64 v199; // x14
  __int128 v200; // q0
  __int128 v201; // q1
  __int64 v202; // x9
  _OWORD *v203; // x12
  __int128 *v204; // x13
  __int64 v205; // x14
  __int128 v206; // q0
  __int128 v207; // q1
  int v208; // w23
  char *v209; // x24
  __int64 v210; // x21
  int v211; // w19
  __int64 v212; // x0
  unsigned __int64 v213; // x0
  __int64 v214; // x8
  char *v215; // x24
  __int64 v216; // x10
  __int64 v217; // x8
  __int64 *v218; // x8
  _QWORD *v219; // x9
  __int64 v220; // t1
  int v221; // w19
  __int64 v222; // x0
  unsigned __int64 v223; // x0
  int v224; // w11
  __int64 v225; // x8
  __int64 v226; // x10
  __int64 v227; // x8
  char *v228; // x8
  _QWORD *v229; // x9
  __int64 v230; // t1
  __int64 v231; // x9
  _OWORD *v232; // x12
  __int128 *v233; // x13
  __int64 v234; // x14
  __int128 v235; // q0
  __int128 v236; // q1
  __int64 v237; // x9
  _OWORD *v238; // x12
  __int128 *v239; // x13
  __int64 v240; // x14
  __int128 v241; // q0
  __int128 v242; // q1
  __int64 v243; // x20
  int v244; // w1
  __int64 v245; // x19
  __int64 *v246; // x8
  __int64 v247; // x22
  __int64 v248; // x21
  void *v249; // x24
  void *v250; // x0
  __int64 v251; // x0
  __int64 v252; // x24
  int v253; // w27
  int v254; // w28
  __int64 v255; // x0
  unsigned __int64 v256; // x0
  __int64 *v257; // x8
  __int64 v258; // x9
  unsigned __int64 v259; // x22
  __int64 v260; // x11
  int v261; // w9
  _QWORD *v262; // x10
  __int64 v263; // x9
  __int64 v264; // x10
  _OWORD *v265; // x14
  __int64 *v266; // x13
  __int128 *v267; // x8
  __int64 v268; // x15
  __int128 v269; // q0
  __int128 v270; // q1
  __int64 v271; // t1
  __int64 v272; // x23
  __int64 v273; // x19
  void (__fastcall **v274)(QuickChatMessageOption *__hidden); // x26
  __int64 *v275; // x8
  __int64 v276; // x24
  __int64 v277; // x22
  void *FileName; // x25
  void *ExportName; // x0
  __int64 MovieClip; // x24
  __int64 TextFieldByName; // x0
  __int64 v282; // x8
  __int64 v283; // x24
  void *TID; // x0
  void *String; // x0
  __int64 v286; // x25
  int v287; // w28
  void (__fastcall **v288)(QuickChatMessageOption *__hidden); // x20
  int v289; // w26
  __int64 v290; // x0
  unsigned __int64 v291; // x0
  __int64 *v292; // x8
  __int64 v293; // x9
  unsigned __int64 v294; // x24
  __int64 v295; // x11
  int v296; // w9
  _QWORD *v297; // x10
  __int64 v298; // x9
  __int64 v299; // x10
  _OWORD *v300; // x14
  __int64 *v301; // x13
  __int128 *v302; // x8
  __int64 v303; // x15
  __int128 v304; // q0
  __int128 v305; // q1
  __int64 v306; // t1
  __int64 v307; // x0
  int *v308; // x25
  char *v309; // x22
  __int64 v310; // x21
  int v311; // w8
  unsigned int v312; // w19
  unsigned __int64 v313; // x28
  char *v314; // x24
  __int64 v315; // x26
  int v316; // w27
  __int64 v317; // x0
  unsigned __int64 v318; // x0
  __int64 v319; // x8
  __int64 v320; // x10
  int v321; // w8
  char *v322; // x9
  _QWORD *v323; // x11
  __int64 v324; // t1
  __int64 v325; // x11
  _OWORD *v326; // x13
  __int64 v327; // x14
  __int128 *v328; // x15
  __int128 v329; // q0
  __int128 v330; // q1
  void *v331; // x0
  unsigned __int64 v332; // x0
  __int64 v333; // x19
  int v334; // w28
  unsigned int v335; // w23
  void *v336; // x26
  __int64 v337; // x24
  __int64 MovieClipByName; // x27
  int v339; // w24
  __int64 v340; // x0
  __int64 v341; // x8
  __int64 v342; // x11
  int v343; // w8
  char *v344; // x9
  _QWORD *v345; // x10
  __int64 v346; // t1
  unsigned __int64 v347; // x22
  __int64 v348; // x10
  _OWORD *v349; // x13
  __int64 v350; // x14
  __int128 *v351; // x15
  __int128 v352; // q0
  __int128 v353; // q1
  _QWORD *v354; // x25
  __int64 v355; // x28
  __int64 v356; // x0
  long double v357; // q0
  int v358; // w8
  _QWORD *v359; // x25
  __int64 v360; // x23
  __int64 v361; // x20
  __int64 v362; // x27
  __int64 v363; // x26
  void *v364; // x28
  void *v365; // x1
  __int64 v366; // x0
  __int64 v367; // x0
  __int64 v368; // x19
  __int64 v369; // x27
  int v370; // w24
  int v371; // w21
  __int64 v372; // x0
  unsigned __int64 v373; // x0
  __int64 *v374; // x8
  __int64 v375; // x9
  unsigned __int64 v376; // x28
  __int64 v377; // x11
  int v378; // w9
  _QWORD *v379; // x10
  __int64 v380; // x9
  __int64 v381; // x10
  _OWORD *v382; // x14
  __int64 *v383; // x13
  __int128 *v384; // x8
  __int64 v385; // x15
  __int128 v386; // q0
  __int128 v387; // q1
  __int64 v388; // t1
  __int64 *v389; // x8
  unsigned int v390; // [xsp+0h] [xbp-140h]
  unsigned int v391; // [xsp+4h] [xbp-13Ch]
  unsigned __int64 v392; // [xsp+8h] [xbp-138h]
  unsigned __int64 v393; // [xsp+18h] [xbp-128h]
  int v394; // [xsp+28h] [xbp-118h]
  void *v395; // [xsp+30h] [xbp-110h]
  void *v396; // [xsp+38h] [xbp-108h]
  int v397; // [xsp+44h] [xbp-FCh]
  int v398; // [xsp+48h] [xbp-F8h]
  __int64 v399; // [xsp+50h] [xbp-F0h]
  __int64 v400; // [xsp+58h] [xbp-E8h]
  void *v401; // [xsp+60h] [xbp-E0h]
  __int64 v402; // [xsp+68h] [xbp-D8h]
  int v403; // [xsp+68h] [xbp-D8h]
  unsigned __int64 v404; // [xsp+68h] [xbp-D8h]
  int v405; // [xsp+70h] [xbp-D0h]
  unsigned __int64 v406; // [xsp+78h] [xbp-C8h]
  void *v407; // [xsp+78h] [xbp-C8h]
  void *v408; // [xsp+78h] [xbp-C8h]
  void *v409; // [xsp+78h] [xbp-C8h]
  void *Table; // [xsp+80h] [xbp-C0h]
  int v411; // [xsp+80h] [xbp-C0h]
  char *v412; // [xsp+80h] [xbp-C0h]
  __int64 v413; // [xsp+88h] [xbp-B8h]
  int v414; // [xsp+88h] [xbp-B8h]
  unsigned __int64 v415; // [xsp+88h] [xbp-B8h]
  __int64 v416; // [xsp+88h] [xbp-B8h]
  unsigned __int64 v417; // [xsp+90h] [xbp-B0h]
  char *v418; // [xsp+90h] [xbp-B0h]
  int v419; // [xsp+98h] [xbp-A8h]
  __int64 v420; // [xsp+98h] [xbp-A8h]
  char *v421; // [xsp+98h] [xbp-A8h]
  __int64 v422; // [xsp+A0h] [xbp-A0h]
  __int64 FirstMessageDataByType; // [xsp+A0h] [xbp-A0h]
  char *v424; // [xsp+A0h] [xbp-A0h]
  __int64 v426; // [xsp+B0h] [xbp-90h] BYREF
  int v427; // [xsp+B8h] [xbp-88h]
  int v428; // [xsp+BCh] [xbp-84h]
  _QWORD v429[2]; // [xsp+C0h] [xbp-80h] BYREF
  _QWORD v430[4]; // [xsp+D0h] [xbp-70h] BYREF

  v430[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 144);
  if ( !v1 )
    goto LABEL_12;
  v2 = *(v1 + 3);
  if ( v2 <= 0 )
  {
    *(v1 + 3) = 0;
    v3 = *v1;
    if ( !*v1 )
      goto LABEL_11;
    goto LABEL_10;
  }
  do
  {
    v4 = v2 - 1;
    v5 = *(*v1 + v2 - 1);
    if ( v5 )
      (*(*v5 + 8LL))(v5);
    v2 = v4;
  }
  while ( v4 > 0 );
  v6 = *(a1 + 144);
  *(v1 + 3) = 0;
  v1 = v6;
  if ( v6 )
  {
    v3 = *v6;
    if ( !*v6 )
    {
LABEL_11:
      ___ZdlPv(v1);
      goto LABEL_12;
    }
LABEL_10:
    ___ZdaPv(v3);
    goto LABEL_11;
  }
LABEL_12:
  v7 = a1;
  v8 = *(a1 + 136);
  *(a1 + 144) = 0;
  ScrollArea::removeAllContent(v8);
  v9 = ___Znwm(0x10u);
  *v9 = 0;
  v9[1] = 0;
  *(a1 + 144) = v9;
  Table = LogicDataTables::getTable(40);
  v10 = (*(*Table + 32LL))(Table);
  v11 = v10;
  if ( v10 >> 61 )
    v12 = -1;
  else
    v12 = 8LL * v10;
  v13 = ___Znam(v12);
  v405 = v11;
  if ( v11 >= 1 )
  {
    v402 = v12;
    v14 = 0;
    v15 = 0;
    v16 = -1;
    v419 = v11;
    while ( 1 )
    {
      v17 = (v16 - (v16 & (v16 >> 31)) + 1LL) & 0x1FFFFFFFCLL;
      v18 = v15 - 1 - ((v15 - 1) & ((v15 - 1) >> 31));
      v19 = v13;
      v417 = v18 + 1;
      v422 = (*(*Table + 40LL))(Table, v15);
      SortPriority = LogicMessageData::getSortPriority(v422);
      v21 = v14;
      v22 = v15;
      do
      {
        v23 = v22 - 1;
        v24 = v21;
        if ( v22 < 1 )
          break;
        v25 = LogicMessageData::getSortPriority(*&v19[8 * v22 - 8]);
        v21 = v24 - 0x100000000LL;
        v22 = v23;
      }
      while ( v25 > SortPriority );
      if ( v15 == v419 )
      {
        v26 = v15 ? 2 * v15 : 5;
        if ( v15 < v26 )
          break;
      }
      v29 = v422;
LABEL_43:
      v7 = a1;
      v41 = v24 >> 32;
      v42 = v15 <= v24 >> 32;
      v13 = v19;
      if ( !v42 )
      {
        v43 = v15;
        do
        {
          v44 = &v19[8 * v43--];
          *v44 = *(v44 - 1);
        }
        while ( v43 > v41 );
      }
      *&v19[8 * v41] = v29;
      v14 += 0x100000000LL;
      ++v15;
      ++v16;
      if ( v15 == v11 )
      {
        v12 = v402;
        v45 = v11;
        goto LABEL_49;
      }
    }
    if ( v26 >> 61 )
      v27 = -1;
    else
      v27 = 8LL * v26;
    v28 = ___Znam(v27);
    v29 = v422;
    if ( !v15 )
    {
LABEL_41:
      v40 = v28;
      ___ZdaPv(v19);
      v19 = v40;
      v419 = v26;
      goto LABEL_43;
    }
    v30 = v18 + 1;
    if ( v417 >= 4 )
    {
      if ( v28 >= &v19[8 * v18 + 8] || v19 >= v28 + 8 * v18 + 8 )
      {
        v34 = 8 * (v30 & 0x1FFFFFFFCLL);
        v35 = (v28 + 16);
        v31 = v15 - (v417 & 0xFFFFFFFC);
        v32 = &v19[v34];
        v33 = (v28 + v34);
        v36 = (v19 + 16);
        do
        {
          v37 = *(v36 - 1);
          v38 = *v36;
          v17 -= 4;
          v36 += 2;
          *(v35 - 1) = v37;
          *v35 = v38;
          v35 += 2;
        }
        while ( v17 );
        if ( v417 == (v30 & 0x1FFFFFFFCLL) )
        {
LABEL_40:
          if ( !v19 )
          {
            v419 = v26;
            v19 = v28;
            goto LABEL_43;
          }
          goto LABEL_41;
        }
      }
      else
      {
        v31 = v15;
        v32 = v19;
        v33 = v28;
      }
    }
    else
    {
      v31 = v15;
      v32 = v19;
      v33 = v28;
    }
    do
    {
      v39 = *v32;
      v32 += 8;
      --v31;
      *v33++ = v39;
    }
    while ( v31 > 0 );
    goto LABEL_40;
  }
  v45 = 0;
LABEL_49:
  v46 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v46 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v46);
    TeamManager::sm_pInstance = v46;
  }
  v47 = TeamManager::isPlayerCreator(v46);
  v418 = ___Znam(v12);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  v395 = v13;
  if ( *(v7 + 76) == 1 )
  {
    v49 = PlayerAvatar;
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    v52 = *(LogicClientHome::getPlayerData(Home) + 392);
    if ( v52 )
    {
      v53 = LogicDataTables::getTable(52);
      FirstMessageDataByType = LogicDataTables::getFirstMessageDataByType(8);
      v413 = v53;
      LODWORD(v53) = (*(*v53 + 32LL))(v53);
      v54 = HomeMode::getInstance();
      v55 = LogicHomeMode::getHome(*(v54 + 48));
      PlayerData = LogicClientHome::getPlayerData(v55);
      v411 = v53;
      if ( v53 >= 1 )
      {
        v392 = 0;
        v390 = v47;
        v391 = v45;
        v400 = v52;
        v401 = 0;
        v57 = 0;
        v58 = 0;
        v59 = 0;
        v403 = 0;
        v397 = 0;
        v406 = 0;
        v394 = 0;
        v396 = 0;
        v420 = 0;
        v393 = 0;
        v398 = 0;
        v399 = *(PlayerData + 288);
        do
        {
          v60 = (*(*v413 + 40LL))(v413, v57);
          if ( VanityItems::has(v52, v60)
            || !LogicEmoteData::getBattleCategory(v60)
            && !LogicEmoteData::getSkin(v60)
            && (Character = LogicEmoteData::getCharacter(v60), LogicClientAvatar::isHeroOrItemUnlocked(v49, Character)) )
          {
            if ( LogicEmoteData::getCharacter(v60) == v399 )
            {
              v87 = v406;
              v88 = v406 << 32;
              v89 = v406;
              do
              {
                v90 = v89;
                v42 = v89-- < 1;
                v91 = v88;
                if ( v42 )
                  break;
                v92 = heroEmoteSort(v60, *(v58 + 8 * v90 - 8));
                v88 = v91 - 0x100000000LL;
              }
              while ( v92 );
              v93 = v406;
              if ( v406 == v394 )
              {
                v7 = a1;
                if ( 2 * v406 )
                  v94 = 2 * v406;
                else
                  v94 = 5;
                if ( v406 >= v94 )
                {
                  v98 = v396;
                  v394 = v406;
                }
                else
                {
                  v95 = v94;
                  v394 = v94;
                  v96 = 8LL * v94;
                  if ( v95 >> 61 )
                    v97 = -1;
                  else
                    v97 = v96;
                  v98 = ___Znam(v97);
                  v93 = v406;
                  v99 = (v406 - 1);
                  if ( v406 >= 1 )
                  {
                    v100 = v99 + 1;
                    v101 = v406;
                    v102 = v58;
                    v103 = v98;
                    if ( (v99 + 1) < 4 )
                      goto LABEL_444;
                    if ( v98 < v58 + 8 * v99 + 8 )
                    {
                      v103 = v98;
                      v101 = v406;
                      v102 = v58;
                      if ( v392 < v98 + 8 * v99 + 8 )
                        goto LABEL_444;
                    }
                    v104 = 8 * (v100 & 0x1FFFFFFFCLL);
                    v105 = (v98 + 16);
                    v101 = v406 - (v100 & 0xFFFFFFFC);
                    v102 = (v58 + v104);
                    v103 = (v98 + v104);
                    v106 = (v58 + 16);
                    v107 = v100 & 0x1FFFFFFFCLL;
                    do
                    {
                      v108 = *(v106 - 1);
                      v109 = *v106;
                      v107 -= 4;
                      v106 += 2;
                      *(v105 - 1) = v108;
                      *v105 = v109;
                      v105 += 2;
                    }
                    while ( v107 );
                    if ( v100 != (v100 & 0x1FFFFFFFCLL) )
                    {
LABEL_444:
                      do
                      {
                        v110 = *v102++;
                        --v101;
                        *v103++ = v110;
                      }
                      while ( v101 > 0 );
                    }
                  }
                  if ( v58 )
                  {
                    v111 = v98;
                    ___ZdaPv(v396);
                    v93 = v406;
                    v98 = v111;
                  }
                  v58 = v98;
                  v392 = v98;
                }
              }
              else
              {
                v98 = v396;
                v7 = a1;
              }
              ++v397;
              v114 = v91 >> 32;
              if ( v93 > v90 )
              {
                do
                {
                  v115 = (v58 + 8 * v87--);
                  *v115 = *(v115 - 1);
                }
                while ( v87 > v114 );
              }
              *(v58 + 8 * v114) = v60;
              v406 = (v93 + 1);
              v396 = v98;
            }
            else
            {
              v61 = v420;
              v62 = v420 << 32;
              v63 = v420;
              do
              {
                v64 = v63;
                v42 = v63-- < 1;
                v65 = v62;
                if ( v42 )
                  break;
                v66 = heroEmoteSort(v60, *(v59 + 8 * v64 - 8));
                v62 = v65 - 0x100000000LL;
              }
              while ( v66 );
              v67 = v420;
              if ( v420 == v398 )
              {
                v7 = a1;
                if ( 2 * v420 )
                  v68 = 2 * v420;
                else
                  v68 = 5;
                if ( v420 >= v68 )
                {
                  v72 = v401;
                  v398 = v420;
                }
                else
                {
                  v69 = v68;
                  v398 = v68;
                  v70 = 8LL * v68;
                  if ( v69 >> 61 )
                    v71 = -1;
                  else
                    v71 = v70;
                  v72 = ___Znam(v71);
                  v67 = v420;
                  v73 = (v420 - 1);
                  if ( v420 >= 1 )
                  {
                    v74 = v73 + 1;
                    v75 = v420;
                    v76 = v59;
                    v77 = v72;
                    if ( (v73 + 1) < 4 )
                      goto LABEL_445;
                    if ( v72 < v59 + 8 * v73 + 8 )
                    {
                      v77 = v72;
                      v75 = v420;
                      v76 = v59;
                      if ( v393 < v72 + 8 * v73 + 8 )
                        goto LABEL_445;
                    }
                    v78 = 8 * (v74 & 0x1FFFFFFFCLL);
                    v79 = (v72 + 16);
                    v75 = v420 - (v74 & 0xFFFFFFFC);
                    v76 = (v59 + v78);
                    v77 = (v72 + v78);
                    v80 = (v59 + 16);
                    v81 = v74 & 0x1FFFFFFFCLL;
                    do
                    {
                      v82 = *(v80 - 1);
                      v83 = *v80;
                      v81 -= 4;
                      v80 += 2;
                      *(v79 - 1) = v82;
                      *v79 = v83;
                      v79 += 2;
                    }
                    while ( v81 );
                    if ( v74 != (v74 & 0x1FFFFFFFCLL) )
                    {
LABEL_445:
                      do
                      {
                        v84 = *v76++;
                        --v75;
                        *v77++ = v84;
                      }
                      while ( v75 > 0 );
                    }
                  }
                  if ( v59 )
                  {
                    v85 = v72;
                    ___ZdaPv(v401);
                    v67 = v420;
                    v72 = v85;
                  }
                  v59 = v72;
                  v393 = v72;
                }
              }
              else
              {
                v72 = v401;
                v7 = a1;
              }
              ++v403;
              v112 = v65 >> 32;
              if ( v67 > v64 )
              {
                do
                {
                  v113 = (v59 + 8 * v61--);
                  *v113 = *(v113 - 1);
                }
                while ( v61 > v112 );
              }
              *(v59 + 8 * v112) = v60;
              v420 = (v67 + 1);
              v401 = v72;
            }
            v52 = v400;
          }
          ++v57;
        }
        while ( v57 != v411 );
        v116 = v7;
        if ( v397 >= 1 )
        {
          v117 = 0;
          v118 = v397;
          while ( 1 )
          {
            v120 = *(v58 + 8 * v117);
            v121 = ___Znwm(0x160u);
            QuickChatEmojiOption::QuickChatEmojiOption(v121, FirstMessageDataByType, v120, v7);
            v122 = *(v7 + 144);
            v123 = *(v122 + 12);
            if ( v123 != *(v122 + 8) )
              goto LABEL_122;
            v124 = v118;
            v125 = 2 * v123 ? 2 * v123 : 5;
            if ( v123 < v125 )
              break;
LABEL_121:
            v118 = v124;
LABEL_122:
            v119 = *v122;
            ++v117;
            v7 = v116;
            *(v122 + 12) = v123 + 1;
            v119[v123] = v121;
            if ( v117 == v118 )
              goto LABEL_143;
          }
          if ( v125 >> 61 )
            v126 = -1;
          else
            v126 = 8LL * v125;
          v127 = ___Znam(v126);
          v128 = *v122;
          v129 = (v123 - 1);
          v130 = v127;
          if ( v123 < 1 )
          {
LABEL_141:
            if ( v128 )
            {
              ___ZdaPv(v128);
              v123 = *(v122 + 12);
            }
            *v122 = v130;
            *(v122 + 8) = v125;
            goto LABEL_121;
          }
          v131 = v129 + 1;
          if ( (v129 + 1) >= 4 )
          {
            v134 = v129;
            if ( v127 >= &v128[v134 + 1] || (v42 = v127 + v134 * 8 + 8 > v128, v132 = v123, v133 = v127, !v42) )
            {
              v135 = v131 & 0x1FFFFFFFCLL;
              v136 = (v127 + 16);
              v132 = v123 - (v131 & 0xFFFFFFFC);
              v137 = &v128[v135];
              v133 = (v127 + v135 * 8);
              v138 = (v128 + 2);
              v139 = v131 & 0x1FFFFFFFCLL;
              do
              {
                v140 = *(v138 - 1);
                v141 = *v138;
                v139 -= 4;
                v138 += 2;
                *(v136 - 1) = v140;
                *v136 = v141;
                v136 += 2;
              }
              while ( v139 );
              v128 = v137;
              if ( v131 == (v131 & 0x1FFFFFFFCLL) )
                goto LABEL_140;
            }
          }
          else
          {
            v132 = v123;
            v133 = v127;
          }
          do
          {
            v142 = *v128++;
            --v132;
            *v133++ = v142;
          }
          while ( v132 > 0 );
LABEL_140:
          v128 = *v122;
          goto LABEL_141;
        }
LABEL_143:
        if ( v403 >= 1 )
        {
          v143 = 0;
          v144 = v403;
          while ( 1 )
          {
            v146 = *(v59 + 8 * v143);
            v147 = ___Znwm(0x160u);
            QuickChatEmojiOption::QuickChatEmojiOption(v147, FirstMessageDataByType, v146, v7);
            v148 = *(v7 + 144);
            v149 = *(v148 + 12);
            if ( v149 != *(v148 + 8) )
              goto LABEL_147;
            v150 = v144;
            v151 = 2 * v149 ? 2 * v149 : 5;
            if ( v149 < v151 )
              break;
LABEL_146:
            v144 = v150;
LABEL_147:
            v145 = *v148;
            ++v143;
            v7 = v116;
            *(v148 + 12) = v149 + 1;
            v145[v149] = v147;
            if ( v143 == v144 )
              goto LABEL_168;
          }
          if ( v151 >> 61 )
            v152 = -1;
          else
            v152 = 8LL * v151;
          v153 = ___Znam(v152);
          v154 = *v148;
          v155 = (v149 - 1);
          v156 = v153;
          if ( v149 < 1 )
          {
LABEL_166:
            if ( v154 )
            {
              ___ZdaPv(v154);
              v149 = *(v148 + 12);
            }
            *v148 = v156;
            *(v148 + 8) = v151;
            goto LABEL_146;
          }
          v157 = v155 + 1;
          if ( (v155 + 1) >= 4 )
          {
            v160 = v155;
            if ( v153 >= &v154[v160 + 1] || (v42 = v153 + v160 * 8 + 8 > v154, v158 = v149, v159 = v153, !v42) )
            {
              v161 = v157 & 0x1FFFFFFFCLL;
              v162 = (v153 + 16);
              v158 = v149 - (v157 & 0xFFFFFFFC);
              v163 = &v154[v161];
              v159 = (v153 + v161 * 8);
              v164 = (v154 + 2);
              v165 = v157 & 0x1FFFFFFFCLL;
              do
              {
                v166 = *(v164 - 1);
                v167 = *v164;
                v165 -= 4;
                v164 += 2;
                *(v162 - 1) = v166;
                *v162 = v167;
                v162 += 2;
              }
              while ( v165 );
              v154 = v163;
              if ( v157 == (v157 & 0x1FFFFFFFCLL) )
                goto LABEL_165;
            }
          }
          else
          {
            v158 = v149;
            v159 = v153;
          }
          do
          {
            v168 = *v154++;
            --v158;
            *v159++ = v168;
          }
          while ( v158 > 0 );
LABEL_165:
          v154 = *v148;
          goto LABEL_166;
        }
LABEL_168:
        if ( v58 )
          ___ZdaPv(v396);
        v13 = v395;
        v47 = v390;
        v45 = v391;
        if ( v59 )
          ___ZdaPv(v401);
      }
    }
  }
  if ( v45 )
  {
    v169 = v45;
    v170 = 0;
    v171 = 0;
    if ( (v47 & 1) != 0 )
    {
      v172 = 0;
      v173 = 0;
      v404 = 0;
      v407 = v418;
      v412 = 0;
      v421 = 0;
      v424 = v418;
      while ( 1 )
      {
        v175 = *(v13 + 8 * v170);
        if ( LogicMessageData::isEnabled(v175)
          && (!LogicMessageData::isAgeGated(v175) || (HomeScreen::isPlayerAgeGated() & 1) == 0) )
        {
          switch ( LogicMessageData::getMessageType(v175) )
          {
            case 0u:
            case 5u:
            case 6u:
              goto LABEL_182;
            case 3u:
              if ( v173 != v172 )
              {
                v190 = v412;
                goto LABEL_222;
              }
              if ( 2 * v172 )
                v47 = (2 * v172);
              else
                v47 = 5;
              if ( v172 >= v47 )
              {
                v190 = v412;
                goto LABEL_222;
              }
              if ( v47 >> 61 )
                v187 = -1;
              else
                v187 = 8LL * v47;
              v188 = ___Znam(v187);
              v189 = (v172 - 1);
              v190 = v188;
              if ( v172 < 1 )
                goto LABEL_213;
              v191 = v189 + 1;
              if ( (v189 + 1) < 4 || (v192 = 8 * v189, v188 < &v421[v192 + 8]) && v404 < v188 + v192 + 8 )
              {
                v193 = v421;
                v194 = v188;
                do
                {
LABEL_212:
                  v195 = *v193++;
                  --v172;
                  *v194++ = v195;
                }
                while ( v172 > 0 );
                goto LABEL_213;
              }
              v202 = 8 * (v191 & 0x1FFFFFFFCLL);
              v203 = (v188 + 16);
              v172 -= v191 & 0xFFFFFFFC;
              v193 = &v421[v202];
              v194 = (v188 + v202);
              v204 = (v421 + 16);
              v205 = v191 & 0x1FFFFFFFCLL;
              do
              {
                v206 = *(v204 - 1);
                v207 = *v204;
                v205 -= 4;
                v204 += 2;
                *(v203 - 1) = v206;
                *v203 = v207;
                v203 += 2;
              }
              while ( v205 );
              if ( v191 != (v191 & 0x1FFFFFFFCLL) )
                goto LABEL_212;
LABEL_213:
              if ( v421 )
                ___ZdaPv(v412);
              v172 = v47;
              v404 = v190;
              v421 = v190;
LABEL_222:
              v412 = v190;
              *&v421[8 * v173++] = v175;
              break;
            case 7u:
              if ( (ChatOptionsSlider::canAskToUnmuteChat() & 1) == 0 )
                break;
LABEL_182:
              if ( v171 != v405 )
              {
                v174 = v418;
                goto LABEL_176;
              }
              v414 = v173;
              v176 = v47;
              if ( 2 * v405 )
                v177 = 2 * v405;
              else
                v177 = 5;
              if ( v405 >= v177 )
              {
                v174 = v418;
                goto LABEL_219;
              }
              if ( v177 >> 61 )
                v178 = -1;
              else
                v178 = 8LL * v177;
              v179 = ___Znam(v178);
              v180 = v405;
              v174 = v179;
              v181 = (v405 - 1);
              if ( v405 < 1 )
                goto LABEL_196;
              v182 = v181 + 1;
              if ( (v181 + 1) < 4 || (v183 = 8 * v181, v179 < &v424[v183 + 8]) && v407 < v179 + v183 + 8 )
              {
                v184 = v424;
                v185 = v179;
                do
                {
LABEL_195:
                  v186 = *v184;
                  v184 += 8;
                  --v180;
                  *v185++ = v186;
                }
                while ( v180 > 0 );
                goto LABEL_196;
              }
              v196 = 8 * (v182 & 0x1FFFFFFFCLL);
              v197 = (v179 + 16);
              v184 = &v424[v196];
              v185 = (v179 + v196);
              v198 = (v424 + 16);
              v199 = v182 & 0x1FFFFFFFCLL;
              do
              {
                v200 = *(v198 - 1);
                v201 = *v198;
                v199 -= 4;
                v198 += 2;
                *(v197 - 1) = v200;
                *v197 = v201;
                v197 += 2;
              }
              while ( v199 );
              v180 = v405 - (v182 & 0xFFFFFFFC);
              if ( v182 != (v182 & 0x1FFFFFFFCLL) )
                goto LABEL_195;
LABEL_196:
              if ( v424 )
                ___ZdaPv(v418);
              v405 = v177;
              v407 = v174;
              v424 = v174;
LABEL_219:
              v47 = v176;
              v173 = v414;
LABEL_176:
              v418 = v174;
              *&v424[8 * v171++] = v175;
              break;
            default:
              break;
          }
        }
        if ( ++v170 == v169 )
          goto LABEL_287;
      }
    }
    v208 = 0;
    v173 = 0;
    v408 = 0;
    v412 = 0;
    v415 = v418;
    v421 = 0;
    v424 = v418;
    while ( 1 )
    {
      v210 = *(v13 + 8 * v170);
      if ( LogicMessageData::isEnabled(v210)
        && (!LogicMessageData::isAgeGated(v210) || (HomeScreen::isPlayerAgeGated() & 1) == 0) )
      {
        switch ( LogicMessageData::getMessageType(v210) )
        {
          case 0u:
          case 5u:
            goto LABEL_258;
          case 3u:
            if ( v173 != v208 )
            {
              v215 = v412;
              goto LABEL_278;
            }
            if ( 2 * v208 )
              v211 = 2 * v208;
            else
              v211 = 5;
            if ( v208 >= v211 )
            {
              v215 = v412;
              goto LABEL_278;
            }
            if ( v211 >> 61 )
              v212 = -1;
            else
              v212 = 8LL * v211;
            v213 = ___Znam(v212);
            v214 = (v208 - 1);
            v215 = v213;
            if ( v208 < 1 )
              goto LABEL_254;
            v216 = v214 + 1;
            if ( (v214 + 1) < 4 || (v217 = 8 * v214, v213 < &v421[v217 + 8]) && v408 < v213 + v217 + 8 )
            {
              v218 = v421;
              v219 = v213;
              do
              {
LABEL_253:
                v220 = *v218++;
                --v208;
                *v219++ = v220;
              }
              while ( v208 > 0 );
              goto LABEL_254;
            }
            v237 = 8 * (v216 & 0x1FFFFFFFCLL);
            v238 = (v213 + 16);
            v208 -= v216 & 0xFFFFFFFC;
            v218 = &v421[v237];
            v219 = (v213 + v237);
            v239 = (v421 + 16);
            v240 = v216 & 0x1FFFFFFFCLL;
            do
            {
              v241 = *(v239 - 1);
              v242 = *v239;
              v240 -= 4;
              v239 += 2;
              *(v238 - 1) = v241;
              *v238 = v242;
              v238 += 2;
            }
            while ( v240 );
            if ( v216 != (v216 & 0x1FFFFFFFCLL) )
              goto LABEL_253;
LABEL_254:
            if ( v421 )
              ___ZdaPv(v412);
            v208 = v211;
            v408 = v215;
            v421 = v215;
LABEL_278:
            v412 = v215;
            *&v421[8 * v173++] = v210;
            break;
          case 7u:
            if ( (ChatOptionsSlider::canAskToUnmuteChat() & 1) == 0 )
              break;
LABEL_258:
            if ( v171 != v405 )
            {
              v209 = v418;
              goto LABEL_234;
            }
            if ( 2 * v405 )
              v221 = 2 * v405;
            else
              v221 = 5;
            if ( v405 >= v221 )
            {
              v209 = v418;
              goto LABEL_234;
            }
            if ( v221 >> 61 )
              v222 = -1;
            else
              v222 = 8LL * v221;
            v223 = ___Znam(v222);
            v224 = v405;
            v209 = v223;
            v225 = (v405 - 1);
            if ( v405 < 1 )
              goto LABEL_272;
            v226 = v225 + 1;
            if ( (v225 + 1) < 4 || (v227 = 8 * v225, v223 < &v424[v227 + 8]) && v415 < v223 + v227 + 8 )
            {
              v228 = v424;
              v229 = v223;
              do
              {
LABEL_271:
                v230 = *v228;
                v228 += 8;
                --v224;
                *v229++ = v230;
              }
              while ( v224 > 0 );
              goto LABEL_272;
            }
            v231 = 8 * (v226 & 0x1FFFFFFFCLL);
            v232 = (v223 + 16);
            v228 = &v424[v231];
            v229 = (v223 + v231);
            v233 = (v424 + 16);
            v234 = v226 & 0x1FFFFFFFCLL;
            do
            {
              v235 = *(v233 - 1);
              v236 = *v233;
              v234 -= 4;
              v233 += 2;
              *(v232 - 1) = v235;
              *v232 = v236;
              v232 += 2;
            }
            while ( v234 );
            v224 = v405 - (v226 & 0xFFFFFFFC);
            if ( v226 != (v226 & 0x1FFFFFFFCLL) )
              goto LABEL_271;
LABEL_272:
            if ( v424 )
              ___ZdaPv(v418);
            v405 = v221;
            v415 = v209;
            v424 = v209;
LABEL_234:
            v418 = v209;
            *&v424[8 * v171++] = v210;
            break;
          default:
            break;
        }
      }
      if ( ++v170 == v169 )
        goto LABEL_287;
    }
  }
  v173 = 0;
  v412 = 0;
  v171 = 0;
  v421 = 0;
  v424 = v418;
LABEL_287:
  v243 = a1;
  v244 = *(a1 + 76);
  if ( !v244 )
  {
    if ( v171 < 1 )
      goto LABEL_340;
    v272 = v171;
    v273 = 0;
    v274 = off_D35048;
    while ( 1 )
    {
      v276 = *&v424[8 * v273];
      v277 = ___Znwm(0x168u);
      GameButton::GameButton(v277);
      *(v277 + 336) = v276;
      *(v277 + 344) = v243;
      *v277 = v274;
      *(v277 + 352) = 0;
      FileName = LogicMessageData::getFileName(v276);
      ExportName = LogicMessageData::getExportName(v276);
      MovieClip = ResourceManager::getMovieClip(FileName, ExportName);
      (*(*v277 + 296LL))(v277, MovieClip, 1);
      MovieClip::gotoAndStopFrameIndex(MovieClip, 0);
      TextFieldByName = MovieClip::getTextFieldByName(*(v277 + 96), "txt");
      v282 = *(v277 + 336);
      v283 = TextFieldByName;
      *(v277 + 352) = TextFieldByName;
      TID = LogicData::getTID(v282);
      String = StringTable::getString(TID);
      TextField::setText(v283, String);
      *(v277 + 64) = 1;
      v286 = *(v243 + 144);
      v287 = *(v286 + 12);
      if ( v287 != *(v286 + 8) )
        goto LABEL_318;
      v288 = v274;
      v289 = 2 * v287 ? 2 * v287 : 5;
      if ( v287 < v289 )
        break;
LABEL_317:
      v274 = v288;
LABEL_318:
      v275 = *v286;
      v243 = a1;
      ++v273;
      *(v286 + 12) = v287 + 1;
      v275[v287] = v277;
      if ( v273 == v272 )
        goto LABEL_340;
    }
    if ( v289 >> 61 )
      v290 = -1;
    else
      v290 = 8LL * v289;
    v291 = ___Znam(v290);
    v292 = *v286;
    v293 = (v287 - 1);
    v294 = v291;
    if ( v287 < 1 )
    {
LABEL_337:
      if ( v292 )
      {
        ___ZdaPv(v292);
        v287 = *(v286 + 12);
      }
      *v286 = v294;
      *(v286 + 8) = v289;
      goto LABEL_317;
    }
    v295 = v293 + 1;
    if ( (v293 + 1) >= 4 )
    {
      v298 = v293;
      if ( v291 >= &v292[v298 + 1] || (v42 = v291 + v298 * 8 + 8 > v292, v296 = v287, v297 = v291, !v42) )
      {
        v299 = v295 & 0x1FFFFFFFCLL;
        v300 = (v291 + 16);
        v296 = v287 - (v295 & 0xFFFFFFFC);
        v301 = &v292[v299];
        v297 = (v291 + v299 * 8);
        v302 = (v292 + 2);
        v303 = v295 & 0x1FFFFFFFCLL;
        do
        {
          v304 = *(v302 - 1);
          v305 = *v302;
          v303 -= 4;
          v302 += 2;
          *(v300 - 1) = v304;
          *v300 = v305;
          v300 += 2;
        }
        while ( v303 );
        v292 = v301;
        if ( v295 == (v295 & 0x1FFFFFFFCLL) )
          goto LABEL_336;
      }
    }
    else
    {
      v296 = v287;
      v297 = v291;
    }
    do
    {
      v306 = *v292++;
      --v296;
      *v297++ = v306;
    }
    while ( v296 > 0 );
LABEL_336:
    v292 = *v286;
    goto LABEL_337;
  }
  if ( v244 == 1 )
  {
    if ( v173 >= 1 )
    {
      v245 = 0;
      while ( 1 )
      {
        v247 = *&v421[8 * v245];
        v248 = ___Znwm(0x160u);
        GameButton::GameButton(v248);
        *(v248 + 336) = v247;
        *(v248 + 344) = v243;
        *v248 = off_D282D8;
        v249 = LogicMessageData::getFileName(v247);
        v250 = LogicMessageData::getExportName(v247);
        v251 = ResourceManager::getMovieClip(v249, v250);
        (*(*v248 + 296LL))(v248, v251, 1);
        *(v248 + 64) = 1;
        v252 = *(v243 + 144);
        v253 = *(v252 + 12);
        if ( v253 != *(v252 + 8) )
          goto LABEL_293;
        v254 = 2 * v253 ? 2 * v253 : 5;
        if ( v253 < v254 )
          break;
LABEL_292:
        v243 = a1;
LABEL_293:
        v246 = *v252;
        ++v245;
        *(v252 + 12) = v253 + 1;
        v246[v253] = v248;
        if ( v245 == v173 )
          goto LABEL_340;
      }
      if ( v254 >> 61 )
        v255 = -1;
      else
        v255 = 8LL * v254;
      v256 = ___Znam(v255);
      v257 = *v252;
      v258 = (v253 - 1);
      v259 = v256;
      if ( v253 < 1 )
      {
LABEL_312:
        if ( v257 )
        {
          ___ZdaPv(v257);
          v253 = *(v252 + 12);
        }
        *v252 = v259;
        *(v252 + 8) = v254;
        goto LABEL_292;
      }
      v260 = v258 + 1;
      if ( (v258 + 1) >= 4 )
      {
        v263 = v258;
        if ( v256 >= &v257[v263 + 1] || (v42 = v256 + v263 * 8 + 8 > v257, v261 = v253, v262 = v256, !v42) )
        {
          v264 = v260 & 0x1FFFFFFFCLL;
          v265 = (v256 + 16);
          v261 = v253 - (v260 & 0xFFFFFFFC);
          v266 = &v257[v264];
          v262 = (v256 + v264 * 8);
          v267 = (v257 + 2);
          v268 = v260 & 0x1FFFFFFFCLL;
          do
          {
            v269 = *(v267 - 1);
            v270 = *v267;
            v268 -= 4;
            v267 += 2;
            *(v265 - 1) = v269;
            *v265 = v270;
            v265 += 2;
          }
          while ( v268 );
          v257 = v266;
          if ( v260 == (v260 & 0x1FFFFFFFCLL) )
            goto LABEL_311;
        }
      }
      else
      {
        v261 = v253;
        v262 = v256;
      }
      do
      {
        v271 = *v257++;
        --v261;
        *v262++ = v271;
      }
      while ( v261 > 0 );
LABEL_311:
      v257 = *v252;
      goto LABEL_312;
    }
  }
  else
  {
    String::format(v430, "Unknown chat option category %d", v390);
    Debugger::error(v430);
    String::~String(v430);
  }
LABEL_340:
  v307 = ___Znam(80);
  v308 = *(v243 + 152);
  v309 = v307;
  if ( !v308 )
  {
    v333 = 0;
    v334 = 10;
    v335 = -1;
    v336 = v307;
    while ( 1 )
    {
      v310 = v333 + 1;
      v337 = *(a1 + 128);
      String::format(v429, "quick_emoji_%d", v390);
      MovieClipByName = MovieClip::getMovieClipByName(v337, v429);
      String::~String(v429);
      if ( !MovieClipByName )
      {
        v332 = v336;
        LODWORD(v310) = v333;
        goto LABEL_399;
      }
      if ( v333 == v334 )
      {
        v339 = v333 ? 2 * v333 : 5;
        if ( v333 < v339 )
          break;
      }
      v332 = v336;
LABEL_373:
      *&v309[8 * v333] = MovieClipByName;
      ++v335;
      ++v333;
      v336 = v332;
      if ( v310 == 100 )
        goto LABEL_399;
    }
    if ( v339 >> 61 )
      v340 = -1;
    else
      v340 = 8LL * v339;
    v332 = ___Znam(v340);
    if ( v333 )
    {
      v341 = (v333 - 1);
      v342 = v341 + 1;
      if ( (v341 + 1) >= 4 && (v332 >= &v309[8 * v341 + 8] || v309 >= v332 + 8 * v341 + 8) )
      {
        v348 = 8 * (v342 & 0x1FFFFFFFCLL);
        v349 = (v332 + 16);
        v343 = v333 - (v342 & 0xFFFFFFFC);
        v350 = (v335 + 1LL) & 0x1FFFFFFFCLL;
        v344 = &v309[v348];
        v345 = (v332 + v348);
        v351 = (v309 + 16);
        do
        {
          v352 = *(v351 - 1);
          v353 = *v351;
          v350 -= 4;
          v351 += 2;
          *(v349 - 1) = v352;
          *v349 = v353;
          v349 += 2;
        }
        while ( v350 );
        if ( v342 == (v342 & 0x1FFFFFFFCLL) )
          goto LABEL_389;
      }
      else
      {
        v343 = v333;
        v344 = v309;
        v345 = v332;
      }
      do
      {
        v346 = *v344;
        v344 += 8;
        --v343;
        *v345++ = v346;
      }
      while ( v343 > 0 );
    }
LABEL_389:
    if ( v309 )
    {
      v347 = v332;
      ___ZdaPv(v336);
      v332 = v347;
    }
    v309 = v332;
    v334 = v339;
    goto LABEL_373;
  }
  if ( v308[3] >= 1 )
  {
    v310 = 0;
    v311 = 10;
    v312 = -1;
    v313 = v307;
    while ( 1 )
    {
      v315 = *(*v308 + 8 * v310);
      if ( v310 == v311 )
      {
        v316 = v310 ? 2 * v310 : 5;
        if ( v310 < v316 )
          break;
      }
      v314 = v313;
LABEL_344:
      *&v309[8 * v310++] = v315;
      ++v312;
      v313 = v314;
      if ( v310 >= v308[3] )
      {
        v243 = a1;
        if ( v308 )
        {
          v331 = *v308;
          if ( *v308 )
            goto LABEL_368;
          goto LABEL_369;
        }
        goto LABEL_370;
      }
    }
    if ( v316 >> 61 )
      v317 = -1;
    else
      v317 = 8LL * v316;
    v318 = ___Znam(v317);
    v314 = v318;
    if ( v310 )
    {
      v319 = (v310 - 1);
      v320 = v319 + 1;
      if ( (v319 + 1) >= 4 && (v318 >= &v309[8 * v319 + 8] || v313 >= v318 + 8 * v319 + 8) )
      {
        v325 = 8 * (v320 & 0x1FFFFFFFCLL);
        v326 = (v318 + 16);
        v321 = v310 - (v320 & 0xFFFFFFFC);
        v327 = (v312 + 1LL) & 0x1FFFFFFFCLL;
        v322 = &v309[v325];
        v323 = (v318 + v325);
        v328 = (v309 + 16);
        do
        {
          v329 = *(v328 - 1);
          v330 = *v328;
          v327 -= 4;
          v328 += 2;
          *(v326 - 1) = v329;
          *v326 = v330;
          v326 += 2;
        }
        while ( v327 );
        if ( v320 == (v320 & 0x1FFFFFFFCLL) )
          goto LABEL_359;
      }
      else
      {
        v321 = v310;
        v322 = v309;
        v323 = v318;
      }
      do
      {
        v324 = *v322;
        v322 += 8;
        --v321;
        *v323++ = v324;
      }
      while ( v321 > 0 );
    }
LABEL_359:
    if ( v309 )
      ___ZdaPv(v309);
    v309 = v314;
    v308 = *(a1 + 152);
    v311 = v316;
    goto LABEL_344;
  }
  LODWORD(v310) = 0;
  v331 = *v308;
  if ( *v308 )
LABEL_368:
    ___ZdaPv(v331);
LABEL_369:
  ___ZdlPv(v308);
LABEL_370:
  *(v243 + 152) = 0;
  v332 = v309;
LABEL_399:
  v409 = v332;
  v354 = ___Znwm(0x10u);
  *v354 = 0;
  v354[1] = 0;
  *(v354 + 2) = v310;
  v355 = a1;
  *v354 = ___Znam(8LL * v310);
  *(a1 + 152) = v354;
  v428 = 0;
  v427 = v310;
  v426 = ___Znam(8LL * v310);
  ChatOptionsSlider::getQuickEmojiDatas(&v426, v310);
  v356 = LogicDataTables::getFirstMessageDataByType(8);
  v358 = v428;
  v359 = v426;
  v416 = v356;
  if ( v428 >= v310 )
    v358 = v310;
  if ( v358 >= 1 )
  {
    v360 = 0;
    v361 = v358;
    while ( 1 )
    {
      v362 = v359[v360];
      if ( LogicData::getDataType(v362) == 40 )
      {
        v363 = ___Znwm(0x160u);
        GameButton::GameButton(v363);
        *(v363 + 336) = v362;
        *(v363 + 344) = v355;
        *v363 = off_D282D8;
        v364 = LogicMessageData::getFileName(v362);
        v365 = LogicMessageData::getExportName(v362);
        v366 = v364;
        v355 = a1;
        v367 = ResourceManager::getMovieClip(v366, v365);
        (*(*v363 + 296LL))(v363, v367, 1);
        *(v363 + 64) = 1;
      }
      else if ( LogicData::getDataType(v362) == 52 )
      {
        v363 = ___Znwm(0x160u);
        QuickChatEmojiOption::QuickChatEmojiOption(v363, v416, v362, v355);
      }
      else
      {
        v363 = 0;
      }
      v368 = *(v355 + 152);
      v369 = *&v309[8 * v360];
      v370 = *(v368 + 12);
      if ( v370 == *(v368 + 8) )
      {
        v371 = 2 * v370 ? 2 * v370 : 5;
        if ( v370 < v371 )
          break;
      }
LABEL_430:
      v389 = *v368;
      *(v368 + 12) = v370 + 1;
      v389[v370] = v363;
      MovieClip::changeTimelineChild(*(v355 + 128), v369, v363);
      if ( v369 )
        (*(*v369 + 8LL))(v369);
      if ( ++v360 >= v361 )
        goto LABEL_432;
    }
    if ( v371 >> 61 )
      v372 = -1;
    else
      v372 = 8LL * v371;
    v373 = ___Znam(v372);
    v374 = *v368;
    v375 = (v370 - 1);
    v376 = v373;
    if ( v370 < 1 )
    {
LABEL_427:
      if ( v374 )
      {
        ___ZdaPv(v374);
        v370 = *(v368 + 12);
      }
      *v368 = v376;
      v355 = a1;
      *(v368 + 8) = v371;
      goto LABEL_430;
    }
    v377 = v375 + 1;
    if ( (v375 + 1) >= 4 )
    {
      v380 = v375;
      if ( v373 >= &v374[v380 + 1] || (v42 = v373 + v380 * 8 + 8 > v374, v378 = v370, v379 = v373, !v42) )
      {
        v381 = v377 & 0x1FFFFFFFCLL;
        v382 = (v373 + 16);
        v378 = v370 - (v377 & 0xFFFFFFFC);
        v383 = &v374[v381];
        v379 = (v373 + v381 * 8);
        v384 = (v374 + 2);
        v385 = v377 & 0x1FFFFFFFCLL;
        do
        {
          v386 = *(v384 - 1);
          v387 = *v384;
          v385 -= 4;
          v384 += 2;
          *(v382 - 1) = v386;
          *v382 = v387;
          v382 += 2;
        }
        while ( v385 );
        v374 = v383;
        if ( v377 == (v377 & 0x1FFFFFFFCLL) )
          goto LABEL_426;
      }
    }
    else
    {
      v378 = v370;
      v379 = v373;
    }
    do
    {
      v388 = *v374++;
      --v378;
      *v379++ = v388;
    }
    while ( v378 > 0 );
LABEL_426:
    v374 = *v368;
    goto LABEL_427;
  }
LABEL_432:
  if ( v359 )
    ___ZdaPv(v359);
  if ( v309 )
    ___ZdaPv(v409);
  LODWORD(v357) = 0;
  ChatOptionsSlider::setOptionItemPositions(v355, v357);
  if ( v421 )
    ___ZdaPv(v412);
  if ( v424 )
    ___ZdaPv(v418);
  if ( v395 )
    ___ZdaPv(v395);
}
// 2390DC: variable 'v390' is possibly undefined
// 239694: variable 'v357' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D282D8: using guessed type void (__fastcall *off_D282D8[2])(QuickChatEmojiOption *__hidden this);
// D35048: using guessed type void (__fastcall *off_D35048[2])(QuickChatMessageOption *__hidden this);
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000002C472C) ----------------------------------------------------
void __fastcall ChatOptionsSlider::selectOptionItemsCategory(__int64 a1, int a2)
{
  __int64 v2; // x8
  char *v4; // x1

  if ( *(a1 + 76) != a2 )
  {
    v2 = *(a1 + 56);
    *(a1 + 76) = a2;
    if ( a2 == 1 )
      v4 = "close";
    else
      v4 = "open";
    MovieClip::gotoAndStop(*(v2 + 96), v4);
    ChatOptionsSlider::createOptionItems(a1);
  }
}

//----- (00000000002C7DB4) ----------------------------------------------------
bool ChatOptionsSlider::isPlayerInFriendlyTeam()
{
  _DWORD *v0; // x8
  _QWORD *v2; // x19

  if ( TeamManager::sm_pInstance )
  {
    v0 = *TeamManager::sm_pInstance;
    if ( *TeamManager::sm_pInstance )
      return *v0 == 1;
  }
  else
  {
    v2 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v2);
    TeamManager::sm_pInstance = v2;
    v0 = *v2;
    if ( *v2 )
      return *v0 == 1;
  }
  return 0;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (000000000039D964) ----------------------------------------------------
void __fastcall ChatOptionsSlider::toggleOptionItemsCategory(__int64 a1)
{
  int v1; // w8
  int v2; // w9
  __int64 v3; // x10
  char *v5; // x1

  v1 = *(a1 + 76);
  v2 = v1 == 0;
  if ( v1 != v2 )
  {
    v3 = *(a1 + 56);
    *(a1 + 76) = v2;
    if ( v1 )
      v5 = "open";
    else
      v5 = "close";
    MovieClip::gotoAndStop(*(v3 + 96), v5);
    ChatOptionsSlider::createOptionItems(a1);
  }
}

//----- (00000000003B3E78) ----------------------------------------------------
void __fastcall ChatOptionsSlider::toggle(__int64 a1, char a2, char a3)
{
  __int64 v4; // x0
  int v5; // w23
  int FrameIndex; // w20
  int TotalFrames; // w0
  __int64 v10; // x0
  int v11; // w21
  __int64 Instance; // x0
  _BOOL4 v13; // w8
  __int64 v14; // x8
  _QWORD *v15; // x20
  int SelectedIndex; // w0
  __int64 v17; // x8
  __int64 v18; // x0
  int v19; // w1
  bool v20; // w9
  __int64 *v21; // x0
  __int64 v22; // x8

  v4 = *(a1 + 8);
  if ( !v4 )
    return;
  v5 = *(a1 + 172);
  FrameIndex = MovieClip::getFrameIndex(v4, "disappear");
  TotalFrames = MovieClip::getTotalFrames(*(a1 + 8));
  if ( (a2 & 1) != 0 && (a3 & 1) != 0 )
  {
    v10 = *(a1 + 8);
    *(a1 + 172) = 0;
    MovieClip::gotoAndStopFrameIndex(v10, 0);
    goto LABEL_25;
  }
  v11 = TotalFrames - 1;
  if ( *(a1 + 172) || (a2 & 1) != 0 )
  {
    v18 = *(a1 + 8);
    *(a1 + 172) = 0;
    if ( MovieClip::getCurrentFrame(v18) <= FrameIndex - 2 )
      v19 = 0;
    else
      v19 = v11;
    MovieClip::playToFrameIndexAnyDirection(*(a1 + 8), v19);
LABEL_25:
    v13 = *(a1 + 172) == 0;
    if ( v5 )
    {
LABEL_26:
      if ( v13 )
        ContextMenu::close(*(a1 + 112));
      return;
    }
    goto LABEL_10;
  }
  Instance = GUI::getInstance();
  GUI::removePopover(Instance);
  if ( MovieClip::getCurrentFrame(*(a1 + 8)) == v11 )
    MovieClip::setFrame(*(a1 + 8), 0);
  MovieClip::playToFrameIndexAnyDirection(*(a1 + 8), FrameIndex - 1);
  v13 = 0;
  *(a1 + 172) = 1;
  if ( v5 )
    goto LABEL_26;
LABEL_10:
  if ( !v13 )
  {
    if ( *(a1 + 76) )
    {
      v14 = *(a1 + 56);
      *(a1 + 76) = 0;
      MovieClip::gotoAndStop(*(v14 + 96), "open");
      ChatOptionsSlider::createOptionItems(a1);
    }
    v15 = TeamManager::sm_pInstance;
    if ( !TeamManager::sm_pInstance )
    {
      v15 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v15);
      TeamManager::sm_pInstance = v15;
    }
    if ( *v15 && **v15 == 1 )
      SelectableButtonList::selectButtonIndex(*(a1 + 48), 1u);
    ContextMenu::instantClose(*(a1 + 112));
    SelectedIndex = SelectableButtonList::getSelectedIndex(*(a1 + 48));
    v17 = *(a1 + 120);
    *(a1 + 72) = SelectedIndex;
    *(v17 + 8) = SelectedIndex == 0;
    if ( !SelectedIndex )
    {
      if ( *(a1 + 174) )
      {
        ChatOptionsSlider::createOptionItems(a1);
        SelectedIndex = *(a1 + 72);
        *(a1 + 174) = 0;
      }
      else
      {
        SelectedIndex = 0;
      }
    }
    v20 = SelectedIndex == 1;
    *(*(a1 + 96) + 8LL) = SelectedIndex == 1;
    v21 = *(a1 + 104);
    v22 = *v21;
    *(v21 + 9) = v20;
    (*(v22 + 48))();
  }
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000003E87A4) ----------------------------------------------------
__int64 __fastcall ChatOptionsSlider::isPanning(__int64 a1)
{
  if ( (ScrollArea::isPanning(*(a1 + 136)) & 1) != 0 )
    return 1;
  else
    return (*(**(a1 + 104) + 56LL))(*(a1 + 104));
}

//----- (00000000003EF894) ----------------------------------------------------
void __fastcall ChatOptionsSlider::getQuickEmojiDatas(__int64 a1, int a2)
{
  __int64 Table; // x21
  __int64 i; // x24
  unsigned int v6; // w22
  __int64 v7; // x22
  int v8; // w26
  int v9; // w27
  __int64 v10; // x0
  unsigned __int64 v11; // x0
  __int64 *v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x23
  __int64 v15; // x11
  int v16; // w9
  _QWORD *v17; // x10
  __int64 DataByIdDontCrashIfNotFound; // x0
  __int64 v19; // x0
  unsigned __int64 v20; // x0
  __int64 v21; // x9
  __int64 v22; // x11
  int v23; // w9
  _QWORD *v24; // x10
  __int64 v25; // x9
  bool v26; // cc
  __int64 v27; // x10
  _OWORD *v28; // x14
  __int64 *v29; // x13
  __int128 *v30; // x8
  __int64 v31; // x15
  __int128 v32; // q0
  __int128 v33; // q1
  __int64 v34; // t1
  __int64 v35; // x9
  __int64 v36; // x10
  _OWORD *v37; // x14
  __int64 *v38; // x13
  __int128 *v39; // x8
  __int64 v40; // x15
  __int128 v41; // q0
  __int128 v42; // q1
  __int64 v43; // t1
  __int64 *v44; // x8
  int v45; // w25
  __int64 v46; // x24
  _QWORD *v47; // x21
  __int64 v48; // x23
  __int64 *v49; // x8
  __int64 v50; // x27
  __int64 v51; // x8
  int v52; // w28
  __int64 v53; // x0
  unsigned __int64 v54; // x0
  __int64 *v55; // x8
  __int64 v56; // x9
  unsigned __int64 v57; // x22
  __int64 v58; // x11
  int v59; // w9
  _QWORD *v60; // x10
  __int64 v61; // x9
  __int64 v62; // x10
  _OWORD *v63; // x14
  __int64 *v64; // x13
  __int128 *v65; // x8
  __int64 v66; // x15
  __int128 v67; // q0
  __int128 v68; // q1
  __int64 v69; // t1
  void *v70; // [xsp+0h] [xbp-70h] BYREF
  __int64 v71; // [xsp+8h] [xbp-68h]
  void *v72; // [xsp+10h] [xbp-60h] BYREF
  __int64 v73; // [xsp+18h] [xbp-58h]

  Table = LogicDataTables::getTable(40);
  v73 = 10;
  v72 = ___Znam(40);
  Settings::getLastUsedEmojis(Settings::sm_pInstance, &v72);
  if ( SHIDWORD(v73) >= 1 )
  {
    for ( i = 0; i < SHIDWORD(v73); ++i )
    {
      v6 = *(v72 + i);
      if ( (v6 & 0x80000000) != 0 || v6 >= (*(*Table + 32LL))(Table) )
      {
        DataByIdDontCrashIfNotFound = LogicDataTables::getDataByIdDontCrashIfNotFound(v6);
        if ( DataByIdDontCrashIfNotFound )
        {
          v8 = *(a1 + 12);
          v7 = DataByIdDontCrashIfNotFound;
          if ( v8 == *(a1 + 8) )
          {
            v9 = 2 * v8 ? 2 * v8 : 5;
            if ( v8 < v9 )
            {
              if ( v9 >> 61 )
                v19 = -1;
              else
                v19 = 8LL * v9;
              v20 = ___Znam(v19);
              v12 = *a1;
              v21 = (v8 - 1);
              v14 = v20;
              if ( v8 >= 1 )
              {
                v22 = v21 + 1;
                if ( (v21 + 1) < 4 )
                {
                  v23 = v8;
                  v24 = v20;
                  goto LABEL_34;
                }
                v25 = v21;
                if ( v20 < &v12[v25 + 1] )
                {
                  v26 = v20 + v25 * 8 + 8 > v12;
                  v23 = v8;
                  v24 = v20;
                  if ( v26 )
                    goto LABEL_89;
                }
                v27 = v22 & 0x1FFFFFFFCLL;
                v28 = (v20 + 16);
                v23 = v8 - (v22 & 0xFFFFFFFC);
                v29 = &v12[v27];
                v24 = (v20 + v27 * 8);
                v30 = (v12 + 2);
                v31 = v22 & 0x1FFFFFFFCLL;
                do
                {
                  v32 = *(v30 - 1);
                  v33 = *v30;
                  v31 -= 4;
                  v30 += 2;
                  *(v28 - 1) = v32;
                  *v28 = v33;
                  v28 += 2;
                }
                while ( v31 );
                v12 = v29;
                if ( v22 != (v22 & 0x1FFFFFFFCLL) )
                {
LABEL_89:
                  do
                  {
LABEL_34:
                    v34 = *v12++;
                    --v23;
                    *v24++ = v34;
                  }
                  while ( v23 > 0 );
                }
LABEL_42:
                v12 = *a1;
              }
LABEL_43:
              if ( v12 )
              {
                ___ZdaPv(v12);
                v8 = *(a1 + 12);
              }
              *a1 = v14;
              *(a1 + 8) = v9;
            }
          }
LABEL_46:
          v44 = *a1;
          *(a1 + 12) = v8 + 1;
          v44[v8] = v7;
        }
      }
      else
      {
        v7 = (*(*Table + 40LL))(Table, v6);
        if ( LogicMessageData::getMessageType(v7) == 3 )
        {
          v8 = *(a1 + 12);
          if ( v8 == *(a1 + 8) )
          {
            v9 = 2 * v8 ? 2 * v8 : 5;
            if ( v8 < v9 )
            {
              if ( v9 >> 61 )
                v10 = -1;
              else
                v10 = 8LL * v9;
              v11 = ___Znam(v10);
              v12 = *a1;
              v13 = (v8 - 1);
              v14 = v11;
              if ( v8 >= 1 )
              {
                v15 = v13 + 1;
                if ( (v13 + 1) >= 4 )
                {
                  v35 = v13;
                  if ( v11 >= &v12[v35 + 1] || (v26 = v11 + v35 * 8 + 8 > v12, v16 = v8, v17 = v11, !v26) )
                  {
                    v36 = v15 & 0x1FFFFFFFCLL;
                    v37 = (v11 + 16);
                    v16 = v8 - (v15 & 0xFFFFFFFC);
                    v38 = &v12[v36];
                    v17 = (v11 + v36 * 8);
                    v39 = (v12 + 2);
                    v40 = v15 & 0x1FFFFFFFCLL;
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
                    v12 = v38;
                    if ( v15 == (v15 & 0x1FFFFFFFCLL) )
                      goto LABEL_42;
                  }
                }
                else
                {
                  v16 = v8;
                  v17 = v11;
                }
                do
                {
                  v43 = *v12++;
                  --v16;
                  *v17++ = v43;
                }
                while ( v16 > 0 );
                goto LABEL_42;
              }
              goto LABEL_43;
            }
          }
          goto LABEL_46;
        }
      }
      if ( *(a1 + 12) >= a2 )
        goto LABEL_85;
    }
  }
  v71 = 10;
  v70 = ___Znam(80);
  ChatOptionsSlider::getSortedDefaultQuickEmojiDatas(&v70);
  v45 = *(a1 + 12);
  if ( v45 >= a2 )
  {
    v47 = v70;
    goto LABEL_83;
  }
  v46 = SHIDWORD(v71);
  v47 = v70;
  v48 = 0;
  if ( SHIDWORD(v71) > 0LL )
  {
    while ( 1 )
    {
      v50 = v47[v48];
      if ( v45 >= 1 )
      {
        v51 = 0;
        while ( *(*a1 + 8 * v51) != v50 )
        {
          if ( v45 == ++v51 )
            goto LABEL_62;
        }
        if ( v51 != -1 )
          goto LABEL_54;
      }
LABEL_62:
      if ( v45 == *(a1 + 8) )
      {
        v52 = 2 * v45 ? 2 * v45 : 5;
        if ( v45 < v52 )
          break;
      }
LABEL_53:
      v49 = *a1;
      *(a1 + 12) = v45 + 1;
      v49[v45++] = v50;
LABEL_54:
      ++v48;
      if ( v45 >= a2 || v48 >= v46 )
        goto LABEL_83;
    }
    if ( v52 >> 61 )
      v53 = -1;
    else
      v53 = 8LL * v52;
    v54 = ___Znam(v53);
    v55 = *a1;
    v56 = (v45 - 1);
    v57 = v54;
    if ( v45 < 1 )
    {
LABEL_80:
      if ( v55 )
      {
        ___ZdaPv(v55);
        v45 = *(a1 + 12);
      }
      *a1 = v57;
      *(a1 + 8) = v52;
      goto LABEL_53;
    }
    v58 = v56 + 1;
    if ( (v56 + 1) >= 4 )
    {
      v61 = v56;
      if ( v54 >= &v55[v61 + 1] || (v26 = v54 + v61 * 8 + 8 > v55, v59 = v45, v60 = v54, !v26) )
      {
        v62 = v58 & 0x1FFFFFFFCLL;
        v63 = (v54 + 16);
        v59 = v45 - (v58 & 0xFFFFFFFC);
        v64 = &v55[v62];
        v60 = (v54 + v62 * 8);
        v65 = (v55 + 2);
        v66 = v58 & 0x1FFFFFFFCLL;
        do
        {
          v67 = *(v65 - 1);
          v68 = *v65;
          v66 -= 4;
          v65 += 2;
          *(v63 - 1) = v67;
          *v63 = v68;
          v63 += 2;
        }
        while ( v66 );
        v55 = v64;
        if ( v58 == (v58 & 0x1FFFFFFFCLL) )
          goto LABEL_79;
      }
    }
    else
    {
      v59 = v45;
      v60 = v54;
    }
    do
    {
      v69 = *v55++;
      --v59;
      *v60++ = v69;
    }
    while ( v59 > 0 );
LABEL_79:
    v55 = *a1;
    goto LABEL_80;
  }
LABEL_83:
  if ( v47 )
    ___ZdaPv(v47);
LABEL_85:
  if ( v72 )
    ___ZdaPv(v72);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;

//----- (000000000040BE74) ----------------------------------------------------
_QWORD *__fastcall ChatOptionsSlider::createOptionItemScrollArea(__int64 a1)
{
  __int64 TextFieldByName; // x19
  __int64 v3; // x21
  float Width; // s8
  float Height; // s0
  __int64 v6; // x0
  __int64 v7; // x20
  float v8; // s0
  float v9; // s8
  float v10; // s0
  float v11; // s0
  long double v13; // [xsp+8h] [xbp-48h] BYREF
  __int64 v14; // [xsp+18h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 120), "chat_item_area");
  Rect::Rect(&v13);
  TextField::getTextFieldBounds(TextFieldByName, &v13);
  v3 = ___Znwm(0x230u);
  Width = Rect::getWidth(&v13);
  Height = Rect::getHeight(&v13);
  ScrollArea::ScrollArea(v3, 1, Width, Height);
  *(a1 + 136) = v3;
  ScrollArea::enablePinching(v3, 0);
  ScrollArea::enableHorizontalDrag(*(a1 + 136), 0);
  ScrollArea::enableVerticalDrag(*(a1 + 136), 1);
  v6 = *(a1 + 136);
  *(v6 + 552) = 1;
  ScrollArea::setAlignment(v6, 12);
  MovieClip::changeTimelineChild(*(a1 + 120), TextFieldByName, *(a1 + 136));
  v7 = *(a1 + 136);
  v8 = DisplayObject::getX(TextFieldByName);
  v9 = *&v13 + v8;
  v10 = DisplayObject::getY(TextFieldByName);
  v11 = DisplayObject::setPixelSnappedXY(v7, v9, *(&v13 + 1) + v10);
  if ( TextFieldByName )
    (*(*TextFieldByName + 8LL))(TextFieldByName, v11);
  return Rect::~Rect(&v13);
}

//----- (000000000050F6B8) ----------------------------------------------------
__int64 __fastcall ChatOptionsSlider::refreshTab(__int64 a1)
{
  int SelectedIndex; // w0
  __int64 v3; // x8
  bool v4; // w9
  __int64 *v5; // x0
  __int64 v6; // x8

  ContextMenu::instantClose(*(a1 + 112));
  SelectedIndex = SelectableButtonList::getSelectedIndex(*(a1 + 48));
  v3 = *(a1 + 120);
  *(a1 + 72) = SelectedIndex;
  *(v3 + 8) = SelectedIndex == 0;
  if ( !SelectedIndex )
  {
    if ( *(a1 + 174) )
    {
      ChatOptionsSlider::createOptionItems(a1);
      SelectedIndex = *(a1 + 72);
      *(a1 + 174) = 0;
    }
    else
    {
      SelectedIndex = 0;
    }
  }
  v4 = SelectedIndex == 1;
  *(*(a1 + 96) + 8LL) = SelectedIndex == 1;
  v5 = *(a1 + 104);
  v6 = *v5;
  *(v5 + 9) = v4;
  return (*(v6 + 48))();
}

//----- (000000000051BC04) ----------------------------------------------------
__int64 __fastcall ChatOptionsSlider::setClipVisible(__int64 result, char a2)
{
  *(*(result + 8) + 8LL) = a2 & 1;
  return result;
}

//----- (0000000000523838) ----------------------------------------------------
bool __fastcall ChatOptionsSlider::isSliderAnimPlaying(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 8);
  return v1 && *(v1 + 69) < 2u;
}

//----- (00000000005F74AC) ----------------------------------------------------
// Alternative name is '_ZN17ChatOptionsSliderC1EP9MovieClipP16ChatOptionsPopup'
_QWORD *__fastcall ChatOptionsSlider::ChatOptionsSlider(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v4; // x25
  __int64 MovieClipByName; // x0
  __int64 v6; // x0
  __int64 v7; // x20
  void *String; // x0
  float v9; // s1
  float v10; // s10
  __int64 v11; // x0
  __int64 v12; // x21
  __int64 v13; // x20
  float v14; // s0
  __int64 v15; // x20
  __int64 v16; // x21
  void *v17; // x0
  int32x2_t *v18; // x0
  __int64 v19; // x20
  __int64 v20; // x21
  int32x2_t *v21; // x22
  void *v22; // x0
  int32x2_t *v23; // x20
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  float32x4_t *v27; // x20
  float v28; // s8
  float v29; // s9
  __int64 v30; // x0
  __int64 v31; // x20
  float v32; // s0
  __int64 v33; // x0
  __int64 v34; // x20
  float v35; // s0
  float v36; // s11
  __int64 v37; // x20
  float v38; // s0
  _DWORD *v39; // x0
  __int64 v40; // x8
  __int64 v41; // x0
  __int64 v42; // x0
  float32x4_t *v43; // x20
  float v44; // s8
  float v45; // s9
  __int64 v46; // x0
  __int64 v47; // x20
  float v48; // s0
  __int64 v49; // x0
  __int64 v50; // x20
  float v51; // s0
  _DWORD *TextFieldByName; // x20
  float TextFieldHeight; // s0
  float v54; // s0
  int v55; // w21
  __int64 v56; // x22
  __int64 v57; // x22
  __int64 v58; // x8
  __int64 v59; // x0
  __int64 v60; // x20
  float v61; // s0
  float v62; // s0
  char *v63; // x1
  int SelectedIndex; // w0
  __int64 v65; // x8
  bool v66; // w9
  __int64 *v67; // x0
  __int64 v68; // x8
  __int64 v70; // [xsp+8h] [xbp-88h] BYREF
  float v71; // [xsp+14h] [xbp-7Ch]
  _QWORD v72[3]; // [xsp+18h] [xbp-78h] BYREF

  v72[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = &off_D47D78;
  *(a1 + 8) = a2;
  *(a1 + 96) = 0u;
  v4 = (a1 + 96);
  *(a1 + 72) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 159) = 0u;
  *(a1 + 16) = a3;
  *(a1 + 72) = 0;
  MovieClip::stop(a2);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 8), "ani_chat_btn");
  *(a1 + 24) = MovieClipByName;
  if ( MovieClipByName )
  {
    v6 = MovieClip::getMovieClipByName(MovieClipByName, "chat_button");
    v7 = *(a1 + 24);
    *(a1 + 32) = v6;
    String = StringTable::getString("TID_BUTTON_NAVI_CHAT");
    MovieClip::setText(v7, "txt", String);
  }
  v9 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v9 = *(Stage::sm_pInstance + 324);
  v10 = fmaxf(
          (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v9)) - 576.0,
          0.0);
  v11 = MovieClip::getMovieClipByName(*(a1 + 8), "chat_tab_container");
  *(a1 + 40) = v11;
  if ( Sprite::getNumChildren(v11) >= 1 )
  {
    v12 = 0;
    do
    {
      v13 = *(*(*(a1 + 40) + 72LL) + 8 * v12);
      v14 = DisplayObject::getY(v13);
      DisplayObject::setY(v13, v14 - (v10 * 0.5));
      ++v12;
    }
    while ( v12 < Sprite::getNumChildren(*(a1 + 40)) );
  }
  v15 = ___Znwm(0x28u);
  SelectableButtonList::SelectableButtonList(v15);
  v16 = *(a1 + 40);
  *(a1 + 48) = v15;
  v17 = StringTable::getString("TID_TEAM_CHAT_TAB_SAY");
  v18 = ChatOptionsSlider::addGameSelectableButton(a1, v16, "tab1", v15, v17);
  v19 = *(a1 + 40);
  v20 = *(a1 + 48);
  v21 = v18;
  v22 = StringTable::getString("TID_TEAM_CHAT_TAB_CHAT");
  v23 = ChatOptionsSlider::addGameSelectableButton(a1, v19, "tab3", v20, v22);
  SelectableButtonList::selectButtonIndex(*(a1 + 48), *(a1 + 72));
  *(a1 + 64) = ChatOptionsSlider::addGameButton(a1, *(a1 + 40), "button_close");
  *(MovieClip::getMovieClipByName(v21[12].n64_i64[0], "notification") + 8) = 0;
  v24 = MovieClip::getMovieClipByName(v23[12].n64_i64[0], "notification");
  *(a1 + 80) = v24;
  *(v24 + 8) = 0;
  v25 = MovieClip::getMovieClipByName(*(a1 + 8), "chat_item_container");
  *(a1 + 120) = v25;
  v26 = MovieClip::getMovieClipByName(v25, "bg");
  if ( v26 )
  {
    v27 = v26;
    v28 = DisplayObject::getY(v26);
    v29 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(DisplayObject::getHeight(v27)));
    DisplayObject::setHeight(v27, v29 + v10);
    DisplayObject::setY(v27, v28 + ((v10 / v29) * v28));
  }
  v30 = MovieClip::getMovieClipByName(*(a1 + 120), "shadow_top");
  if ( v30 )
  {
    v31 = v30;
    v32 = DisplayObject::getY(v30);
    DisplayObject::setY(v31, v32 + (v10 * -0.5));
  }
  v33 = MovieClip::getMovieClipByName(*(a1 + 120), "shadow_bottom");
  if ( v33 )
  {
    v34 = v33;
    v35 = DisplayObject::getY(v33);
    v36 = v10 * 0.5;
    DisplayObject::setY(v34, v35 + (v10 * 0.5));
  }
  else
  {
    v36 = v10 * 0.5;
  }
  v37 = MovieClip::getMovieClipByName(*(a1 + 120), "emoji_container");
  *(a1 + 128) = v37;
  v38 = DisplayObject::getY(v37);
  DisplayObject::setY(v37, v38 + v36);
  v39 = ChatOptionsSlider::addGameButton(a1, *(a1 + 128), "emoji_list_btn");
  v40 = *(a1 + 8);
  *(a1 + 56) = v39;
  v41 = MovieClip::getMovieClipByName(v40, "chat_log_container");
  *(a1 + 96) = v41;
  v42 = MovieClip::getMovieClipByName(v41, "bg");
  if ( v42 )
  {
    v43 = v42;
    v44 = DisplayObject::getY(v42);
    v45 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(DisplayObject::getHeight(v43)));
    DisplayObject::setHeight(v43, v45 + v10);
    DisplayObject::setY(v43, v44 + ((v10 / v45) * v44));
  }
  v46 = MovieClip::getMovieClipByName(*v4, "shadow_top");
  if ( v46 )
  {
    v47 = v46;
    v48 = DisplayObject::getY(v46);
    DisplayObject::setY(v47, v48 - v36);
  }
  v49 = MovieClip::getMovieClipByName(*v4, "shadow_bottom");
  if ( v49 )
  {
    v50 = v49;
    v51 = DisplayObject::getY(v49);
    DisplayObject::setY(v50, v51 + v36);
  }
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), "chat_log_area");
  TextFieldHeight = TextField::getTextFieldHeight(TextFieldByName);
  TextField::setTextFieldHeight(TextFieldByName, TextFieldHeight + v10);
  v54 = DisplayObject::getY(TextFieldByName);
  DisplayObject::setY(TextFieldByName, v54 - v36);
  v55 = TextFieldByName[14];
  Rect::Rect(v72);
  DisplayObject::getBounds(TextFieldByName, *(a1 + 96), v72, 0);
  Rect::Rect(&v70);
  DisplayObject::getGlobalBounds(TextFieldByName, &v70, 0);
  *(a1 + 168) = *(Stage::sm_pInstance + 488) - v71;
  v56 = ___Znwm(0x130u);
  ContextMenu::ContextMenu(v56, a1, *(a1 + 96));
  *(a1 + 112) = v56;
  ContextMenu::addButtonType(v56, 8000, 0);
  ContextMenu::addButtonType(*(a1 + 112), 8008, 0);
  v57 = ___Znwm(0x18u);
  TeamChatController::TeamChatController(v57, *(a1 + 96), v55, v72, *(a1 + 112));
  *(a1 + 104) = v57;
  v58 = *v57;
  *(v57 + 9) = 1;
  (*(v58 + 48))(v57);
  if ( TextFieldByName )
    (*(*TextFieldByName + 8LL))(TextFieldByName);
  v59 = MovieClip::getTextFieldByName(*(a1 + 120), "chat_item_area");
  if ( v59 )
  {
    v60 = v59;
    v61 = TextField::getTextFieldHeight(v59);
    TextField::setTextFieldHeight(v60, v61 + v10);
    v62 = DisplayObject::getY(v60);
    DisplayObject::setY(v60, v62 - v36);
  }
  ChatOptionsSlider::createOptionItemScrollArea(a1);
  if ( *(a1 + 76) == 1 )
    v63 = "close";
  else
    v63 = "open";
  MovieClip::gotoAndStop(*(*(a1 + 56) + 96LL), v63);
  ChatOptionsSlider::createOptionItems(a1);
  ChatOptionsSlider::updateNotifications(a1, 1);
  ContextMenu::instantClose(*(a1 + 112));
  SelectedIndex = SelectableButtonList::getSelectedIndex(*(a1 + 48));
  v65 = *(a1 + 120);
  *(a1 + 72) = SelectedIndex;
  *(v65 + 8) = SelectedIndex == 0;
  if ( !SelectedIndex )
  {
    if ( *(a1 + 174) )
    {
      ChatOptionsSlider::createOptionItems(a1);
      SelectedIndex = *(a1 + 72);
      *(a1 + 174) = 0;
    }
    else
    {
      SelectedIndex = 0;
    }
  }
  v66 = SelectedIndex == 1;
  *(*(a1 + 96) + 8LL) = SelectedIndex == 1;
  v67 = *(a1 + 104);
  v68 = *v67;
  *(v67 + 9) = v66;
  (*(v68 + 48))();
  Rect::~Rect(&v70);
  return Rect::~Rect(v72);
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D47D78: using guessed type __int64 (__fastcall *off_D47D78)(ChatOptionsSlider *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000605BAC) ----------------------------------------------------
void __fastcall ChatOptionsSlider::refreshOptionItemsCategory(__int64 a1)
{
  int v1; // w9
  __int64 v3; // x0
  char *v4; // x1

  v1 = *(a1 + 76);
  v3 = *(*(a1 + 56) + 96LL);
  if ( v1 == 1 )
    v4 = "close";
  else
    v4 = "open";
  MovieClip::gotoAndStop(v3, v4);
  ChatOptionsSlider::createOptionItems(a1);
}

//----- (0000000000667F94) ----------------------------------------------------
void *ChatOptionsSlider::getAnalyticsName()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'ChatOptionsSlider::getAnalyticsName(void)::analyticsName);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'ChatOptionsSlider::getAnalyticsName(void)::analyticsName) )
  {
    String::String(&ChatOptionsSlider::getAnalyticsName(void)const::analyticsName, "ChatOptionsSlider");
    ____cxa_atexit(String::~String, &ChatOptionsSlider::getAnalyticsName(void)const::analyticsName, &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'ChatOptionsSlider::getAnalyticsName(void)::analyticsName);
  }
  return &ChatOptionsSlider::getAnalyticsName(void)const::analyticsName;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F6438: using guessed type char `guard variable for'ChatOptionsSlider::getAnalyticsName(void)::analyticsName;

//----- (00000000006B75C0) ----------------------------------------------------
__int64 __fastcall ChatOptionsSlider::setOptionItemPositions(__int64 a1, long double a2)
{
  int *v2; // x8
  float v5; // s9
  float v6; // s11
  long double v7; // q0
  int *v8; // x8
  float v9; // s10
  unsigned int v10; // w21
  __int64 v11; // x8
  __int64 v12; // x22
  __int64 v13; // x20
  float v14; // s0
  float *ContentBounds; // x20
  float *v16; // x21

  v2 = *(a1 + 144);
  v5 = 0.0;
  v6 = *(*(a1 + 136) + 92LL);
  if ( v2[3] < 1 )
  {
    v9 = 0.0;
  }
  else
  {
    v7 = (*(***v2 + 88LL))(**v2);
    v8 = *(a1 + 144);
    v9 = *&v7;
    if ( v8[3] >= 1 )
      LODWORD(v5) = COERCE_UNSIGNED_INT128((*(***v8 + 96LL))(**v8));
  }
  if ( *(a1 + 76) == 1 )
    v10 = 6;
  else
    v10 = 1;
  ScrollArea::removeAllContent(*(a1 + 136));
  v11 = *(a1 + 144);
  if ( *(v11 + 12) >= 1 )
  {
    v12 = 0;
    do
    {
      v13 = *(*v11 + 8 * v12);
      ScrollArea::addContentDontUpdateBounds(*(a1 + 136), v13);
      (*(*v13 + 376LL))(v13, a2);
      v14 = (*(*v13 + 96LL))(v13);
      DisplayObject::setPixelSnappedXY(
        v13,
        (v6 * 0.5) + ((((v10 - 1) * -0.5) + (v12 % v10)) * v9),
        ((v5 * (v12 / v10)) + 10.0) + (v14 * 0.5));
      v11 = *(a1 + 144);
      ++v12;
    }
    while ( v12 < *(v11 + 12) );
  }
  ScrollArea::setForcedContentBounds(*(a1 + 136), 0);
  ScrollArea::updateBounds(*(a1 + 136));
  ContentBounds = ScrollArea::getContentBounds(*(a1 + 136));
  v16 = ___Znwm(0x10u);
  Rect::Rect(v16, *ContentBounds, ContentBounds[1], ContentBounds[2], ContentBounds[3] + 20.0);
  return ScrollArea::setForcedContentBounds(*(a1 + 136), v16);
}

//----- (000000000070F744) ----------------------------------------------------
void __fastcall ChatOptionsSlider::update(__int64 a1, long double a2)
{
  int v3; // w20
  int SelectedIndex; // w0
  __int64 v6; // x8
  bool v7; // w9
  __int64 *v8; // x0
  __int64 v9; // x8
  float v10; // s1
  int v11; // w21
  float v12; // s0
  float v13; // s1
  float v14; // s0
  float v15; // s2
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x20
  __int64 v20; // x8
  __int64 v21; // x20
  float v22; // s0

  v3 = *(a1 + 72);
  if ( v3 != SelectableButtonList::getSelectedIndex(*(a1 + 48)) )
  {
    ContextMenu::instantClose(*(a1 + 112));
    SelectedIndex = SelectableButtonList::getSelectedIndex(*(a1 + 48));
    v6 = *(a1 + 120);
    *(a1 + 72) = SelectedIndex;
    *(v6 + 8) = SelectedIndex == 0;
    if ( !SelectedIndex )
    {
      if ( *(a1 + 174) )
      {
        ChatOptionsSlider::createOptionItems(a1);
        SelectedIndex = *(a1 + 72);
        *(a1 + 174) = 0;
      }
      else
      {
        SelectedIndex = 0;
      }
    }
    v7 = SelectedIndex == 1;
    *(*(a1 + 96) + 8LL) = SelectedIndex == 1;
    v8 = *(a1 + 104);
    v9 = *v8;
    *(v8 + 9) = v7;
    (*(v9 + 48))();
  }
  ChatOptionsSlider::updateNotifications(a1, 0);
  v10 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v10 = *(Stage::sm_pInstance + 324);
  v11 = *(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v10);
  v12 = *(GameMain::getInstance() + 300);
  *(a1 + 173) = v12 > 0.001;
  v13 = *(a1 + 164);
  v14 = fminf(fmaxf(v12 / *(Stage::sm_pInstance + 324), 0.0), v11 * 0.7);
  v15 = v11 * *&a2;
  if ( vabds_f32(v14, v13) >= v15 )
    v14 = fminf(fmaxf(v14 - v13, -v15), v15) + v13;
  v16 = *(a1 + 136);
  *(a1 + 164) = v14;
  (*(*v16 + 288LL))(v16, a2);
  (*(**(a1 + 104) + 40LL))(*(a1 + 104), a2);
  ContextMenu::update(*(a1 + 112), *&a2);
  v17 = (*(**(a1 + 104) + 32LL))(*(a1 + 104));
  if ( v17 )
    *(v17 + 20) = fmaxf((*(a1 + 164) - *(a1 + 168)) - *(v17 + 16), 0.0);
  if ( (ScrollArea::isPanning(*(a1 + 136)) & 1) != 0 || ((*(**(a1 + 104) + 56LL))(*(a1 + 104)) & 1) != 0 )
    ContextMenu::close(*(a1 + 112));
  v18 = *(a1 + 144);
  if ( *(v18 + 12) >= 1 )
  {
    v19 = 0;
    do
    {
      (*(**(*v18 + 8 * v19) + 376LL))(*(*v18 + 8 * v19), a2);
      v18 = *(a1 + 144);
      ++v19;
    }
    while ( v19 < *(v18 + 12) );
  }
  v20 = *(a1 + 152);
  if ( *(v20 + 12) >= 1 )
  {
    v21 = 0;
    do
    {
      (*(**(*v20 + 8 * v21) + 376LL))(*(*v20 + 8 * v21), a2);
      v20 = *(a1 + 152);
      ++v21;
    }
    while ( v21 < *(v20 + 12) );
  }
  v22 = *(a1 + 160);
  if ( v22 > 0.0 )
    *(a1 + 160) = v22 - *&a2;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000762E7C) ----------------------------------------------------
void __fastcall ChatOptionsSlider::storeLastUsedEmoji(__int64 a1, __int64 a2, int a3)
{
  int InstanceID; // w22
  int v7; // w8
  int v8; // w15
  int v9; // w13
  __int64 v10; // x12
  __int64 v11; // x9
  int v12; // w14
  int v13; // w23
  int v14; // w24
  __int64 v15; // x0
  unsigned __int64 v16; // x0
  void *v17; // x8
  __int64 v18; // x9
  void *v19; // x20
  __int64 v20; // x11
  __int64 v21; // x9
  int *v22; // x9
  _DWORD *v23; // x10
  int v24; // t1
  _DWORD *v25; // x8
  __int64 i; // x9
  _DWORD *v27; // x10
  __int64 v28; // x9
  int v29; // w9
  int v30; // w11
  unsigned __int64 v31; // x15
  char *v32; // x12
  __int64 v33; // x8
  _OWORD *v34; // x9
  __int128 v35; // q1
  _DWORD *v36; // x8
  __int64 v37; // x10
  _OWORD *v38; // x13
  __int128 *v39; // x14
  __int64 v40; // x15
  __int128 v41; // q0
  __int128 v42; // q1
  void *v43; // [xsp+0h] [xbp-40h] BYREF
  __int64 v44; // [xsp+8h] [xbp-38h]

  if ( LogicMessageData::getMessageType(a2) != 3 && LogicMessageData::getMessageType(a2) != 8 )
    return;
  InstanceID = LogicData::getInstanceID(a2);
  if ( LogicMessageData::getMessageType(a2) == 8 )
    InstanceID = a3;
  v44 = 10;
  v43 = ___Znam(40);
  Settings::getLastUsedEmojis(Settings::sm_pInstance, &v43);
  v7 = HIDWORD(v44);
  v8 = HIDWORD(v44) - 1;
  if ( SHIDWORD(v44) < 1 )
  {
LABEL_9:
    v13 = HIDWORD(v44);
  }
  else
  {
    v9 = HIDWORD(v44) - 2;
    v10 = 0;
    v11 = 0;
    v12 = HIDWORD(v44) - 2;
    while ( *(v43 + v11) != InstanceID )
    {
      ++v11;
      --v12;
      v10 += 0x100000000LL;
      if ( SHIDWORD(v44) == v11 )
        goto LABEL_9;
    }
    if ( !v11 )
      goto LABEL_31;
    v13 = HIDWORD(v44);
    if ( v11 != -1 )
    {
      --HIDWORD(v44);
      if ( v8 <= v11 )
      {
        v13 = v8;
      }
      else
      {
        v30 = v8 - v11;
        v13 = v8;
        if ( v8 - v11 >= 1 )
        {
          v31 = (v7 - v11 - 2) + 1LL;
          v32 = v43 + (v10 >> 30);
          if ( v31 <= 7 )
            goto LABEL_46;
          v32 += 4 * (v31 & 0x1FFFFFFF8LL);
          v30 = (~(v12 + 1) | 7) + v7 - v11;
          v33 = ((v9 - v11) + 1LL) & 0x1FFFFFFF8LL;
          v34 = v43 + 4 * v11 + 16;
          do
          {
            v35 = *(v34 + 4);
            v33 -= 8;
            *(v34 - 1) = *(v34 - 12);
            *v34 = v35;
            v34 += 2;
          }
          while ( v33 );
          if ( v31 != (v31 & 0x1FFFFFFF8LL) )
          {
LABEL_46:
            v36 = v32 + 4;
            do
            {
              --v30;
              *(v36 - 1) = *v36;
              ++v36;
            }
            while ( v30 > 0 );
          }
          v13 = HIDWORD(v44);
        }
      }
    }
  }
  if ( v13 == v44 )
  {
    v14 = 2 * v13 ? 2 * v13 : 5;
    if ( v13 < v14 )
    {
      if ( v14 >> 62 )
        v15 = -1;
      else
        v15 = 4LL * v14;
      v16 = ___Znam(v15);
      v17 = v43;
      v18 = (v13 - 1);
      v19 = v16;
      if ( v13 < 1 )
        goto LABEL_24;
      v20 = v18 + 1;
      if ( (v18 + 1) >= 8 && ((v21 = 4 * v18 + 4, v16 >= v43 + v21) || v16 + v21 <= v43) )
      {
        v37 = 4 * (v20 & 0x1FFFFFFF8LL);
        v38 = (v16 + 16);
        v13 -= v20 & 0xFFFFFFF8;
        v22 = (v43 + v37);
        v23 = (v16 + v37);
        v39 = (v43 + 16);
        v40 = v20 & 0x1FFFFFFF8LL;
        do
        {
          v41 = *(v39 - 1);
          v42 = *v39;
          v40 -= 8;
          v39 += 2;
          *(v38 - 1) = v41;
          *v38 = v42;
          v38 += 2;
        }
        while ( v40 );
        if ( v20 == (v20 & 0x1FFFFFFF8LL) )
          goto LABEL_24;
      }
      else
      {
        v22 = v43;
        v23 = v16;
      }
      do
      {
        v24 = *v22++;
        --v13;
        *v23++ = v24;
      }
      while ( v13 > 0 );
LABEL_24:
      if ( v17 )
        ___ZdaPv(v17);
      v13 = HIDWORD(v44);
      v43 = v19;
      LODWORD(v44) = v14;
    }
  }
  v25 = v43;
  if ( v13 >= 1 )
  {
    for ( i = v13; i > 0; --i )
    {
      v27 = &v25[i];
      *v27 = *(v27 - 1);
    }
  }
  *v25 = InstanceID;
  v7 = ++HIDWORD(v44);
LABEL_31:
  v28 = *(a1 + 152);
  if ( v28 )
  {
    v29 = *(v28 + 12);
    if ( v29 >= 1 && v29 < v7 )
      HIDWORD(v44) = v29;
  }
  Settings::setLastUsedEmojis(Settings::sm_pInstance, &v43);
  if ( v43 )
    ___ZdaPv(v43);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;

//----- (00000000007BE578) ----------------------------------------------------
__int64 __fastcall ChatOptionsSlider::setSliderButtonVisible(__int64 a1, char a2)
{
  char v3; // w20

  v3 = a2 & 1;
  MovieClip::setChildVisible(*(a1 + 8), "chat_btn_bg", a2 & 1);
  return MovieClip::setChildVisible(*(a1 + 8), "ani_chat_btn", v3);
}

//----- (00000000007BF454) ----------------------------------------------------
__int64 __fastcall ChatOptionsSlider::refreshTabNotification(__int64 a1, int *a2, int a3, char a4)
{
  __int64 MovieClipByName; // x20
  _QWORD v7[3]; // [xsp+8h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a2 == a3 && (a4 & 1) == 0 )
    return 0;
  *a2 = a3;
  *(a1 + 8) = a3 > 0;
  if ( a3 >= 1 )
  {
    MovieClipByName = MovieClip::getMovieClipByName(a1, "num");
    String::valueOf(a3, v7);
    MovieClip::setText(MovieClipByName, "txt", v7);
    String::~String(v7);
  }
  return 1;
}

//----- (00000000007C3E90) ----------------------------------------------------
bool __fastcall ChatOptionsSlider::isInMessageCooldown(__int64 a1)
{
  return *(a1 + 160) > 0.0;
}

//----- (0000000000867FD0) ----------------------------------------------------
__int64 __fastcall ChatOptionsSlider::destructOptionItems(__int64 a1)
{
  void **v1; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8

  v1 = *(a1 + 144);
  if ( v1 )
  {
    v3 = *(v1 + 3);
    if ( v3 <= 0 )
    {
      *(v1 + 3) = 0;
      v4 = *v1;
      if ( !*v1 )
        goto LABEL_11;
      goto LABEL_10;
    }
    do
    {
      v5 = v3 - 1;
      v6 = *(*v1 + v3 - 1);
      if ( v6 )
        (*(*v6 + 8LL))(v6);
      v3 = v5;
    }
    while ( v5 > 0 );
    v7 = *(a1 + 144);
    *(v1 + 3) = 0;
    v1 = v7;
    if ( v7 )
    {
      v4 = *v7;
      if ( !*v7 )
      {
LABEL_11:
        ___ZdlPv(v1);
        goto LABEL_12;
      }
LABEL_10:
      ___ZdaPv(v4);
      goto LABEL_11;
    }
  }
LABEL_12:
  *(a1 + 144) = 0;
  return ScrollArea::removeAllContent(*(a1 + 136));
}

//----- (0000000000876DB0) ----------------------------------------------------
__int64 ChatOptionsSlider::canAskToUnmuteChat()
{
  __int64 *v0; // x19
  __int64 v1; // x8
  __int64 v2; // x19

  v0 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v0 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v0);
    TeamManager::sm_pInstance = v0;
  }
  v1 = *v0;
  if ( *v0 )
  {
    if ( (TeamEntry::isLft(*v0) & 1) != 0 )
      goto LABEL_8;
    v2 = TeamManager::sm_pInstance;
    if ( !TeamManager::sm_pInstance )
    {
      v2 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v2);
      TeamManager::sm_pInstance = v2;
    }
    if ( *(*v2 + 73LL) )
LABEL_8:
      LOBYTE(v1) = 0;
    else
      LOBYTE(v1) = OnlineTeamupPopup::isTeamChatMuteOn() ^ 1;
  }
  return v1 & 1;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000008785B4) ----------------------------------------------------
__int64 __fastcall ChatOptionsSlider::getSortedDefaultQuickEmojiDatas(__int64 a1)
{
  __int64 Table; // x20
  __int64 result; // x0
  int v4; // w21
  __int64 v5; // x22
  int QuickEmojiType; // w23
  int MessageType; // w0
  __int64 v8; // x25
  __int64 v9; // x8
  __int64 v10; // x26
  bool v11; // cc
  __int64 v12; // x28
  int v13; // w0
  int v14; // w27
  int v15; // w25
  __int64 v16; // x0
  unsigned __int64 v17; // x0
  __int64 *v18; // x8
  __int64 v19; // x9
  unsigned __int64 v20; // x23
  __int64 v21; // x11
  int v22; // w9
  _QWORD *v23; // x10
  __int64 v24; // x9
  __int64 v25; // x10
  _OWORD *v26; // x14
  __int64 *v27; // x13
  __int128 *v28; // x8
  __int64 v29; // x15
  __int128 v30; // q0
  __int128 v31; // q1
  __int64 v32; // t1
  __int64 v33; // x8
  __int64 v34; // x9
  _QWORD *v35; // x10

  Table = LogicDataTables::getTable(40);
  result = (*(*Table + 32LL))(Table);
  if ( result >= 1 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (*(*Table + 40LL))(Table, v4);
      QuickEmojiType = LogicMessageData::getQuickEmojiType(v5);
      if ( LogicMessageData::isEnabled(v5) )
      {
        MessageType = LogicMessageData::getMessageType(v5);
        if ( QuickEmojiType )
        {
          if ( MessageType == 3 )
            break;
        }
      }
LABEL_4:
      ++v4;
      result = (*(*Table + 32LL))(Table);
      if ( v4 >= result )
        return result;
    }
    v8 = *(a1 + 12);
    v9 = v8 << 32;
    do
    {
      v10 = v8;
      v11 = v8-- < 1;
      v12 = v9;
      if ( v11 )
        break;
      v13 = LogicMessageData::getQuickEmojiType(*(*a1 + 8 * v10 - 8));
      v9 = v12 - 0x100000000LL;
    }
    while ( v13 > QuickEmojiType );
    v14 = *(a1 + 12);
    if ( v14 != *(a1 + 8) || (2 * v14 ? (v15 = 2 * v14) : (v15 = 5), v14 >= v15) )
    {
LABEL_32:
      v33 = v12 >> 32;
      if ( v14 > v10 )
      {
        v34 = v14;
        do
        {
          v35 = (*a1 + 8 * v34--);
          *v35 = *(v35 - 1);
        }
        while ( v34 > v33 );
      }
      *(*a1 + 8 * v33) = v5;
      *(a1 + 12) = v14 + 1;
      goto LABEL_4;
    }
    if ( v15 >> 61 )
      v16 = -1;
    else
      v16 = 8LL * v15;
    v17 = ___Znam(v16);
    v18 = *a1;
    v19 = (v14 - 1);
    v20 = v17;
    if ( v14 < 1 )
    {
LABEL_29:
      if ( v18 )
      {
        ___ZdaPv(v18);
        v14 = *(a1 + 12);
      }
      *a1 = v20;
      *(a1 + 8) = v15;
      goto LABEL_32;
    }
    v21 = v19 + 1;
    if ( (v19 + 1) >= 4 )
    {
      v24 = v19;
      if ( v17 >= &v18[v24 + 1] || (v11 = v17 + v24 * 8 + 8 > v18, v22 = v14, v23 = v17, !v11) )
      {
        v25 = v21 & 0x1FFFFFFFCLL;
        v26 = (v17 + 16);
        v22 = v14 - (v21 & 0xFFFFFFFC);
        v27 = &v18[v25];
        v23 = (v17 + v25 * 8);
        v28 = (v18 + 2);
        v29 = v21 & 0x1FFFFFFFCLL;
        do
        {
          v30 = *(v28 - 1);
          v31 = *v28;
          v29 -= 4;
          v28 += 2;
          *(v26 - 1) = v30;
          *v26 = v31;
          v26 += 2;
        }
        while ( v29 );
        v18 = v27;
        if ( v21 == (v21 & 0x1FFFFFFFCLL) )
          goto LABEL_28;
      }
    }
    else
    {
      v22 = v14;
      v23 = v17;
    }
    do
    {
      v32 = *v18++;
      --v22;
      *v23++ = v32;
    }
    while ( v22 > 0 );
LABEL_28:
    v18 = *a1;
    goto LABEL_29;
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008B24E0) ----------------------------------------------------
void __fastcall ChatOptionsSlider::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 Button; // x0
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x20
  void *String; // x21
  void *v11; // x21
  __int64 v12; // x19
  __int64 v13; // x20
  void *v14; // x0
  __int64 MovieClip; // x0
  __int64 v16; // x0
  __int64 Instance; // x0
  int v18; // w8
  int v19; // w9
  __int64 v20; // x0
  char *v21; // x1
  __int64 v22; // x20
  _QWORD *v23; // x0
  __int64 *v24; // x0
  _BYTE v25[16]; // [xsp+8h] [xbp-108h] BYREF
  _BYTE v26[16]; // [xsp+18h] [xbp-F8h] BYREF
  _BYTE v27[16]; // [xsp+28h] [xbp-E8h] BYREF
  _BYTE v28[16]; // [xsp+38h] [xbp-D8h] BYREF
  _BYTE v29[16]; // [xsp+48h] [xbp-C8h] BYREF
  _BYTE v30[16]; // [xsp+58h] [xbp-B8h] BYREF
  _BYTE v31[16]; // [xsp+68h] [xbp-A8h] BYREF
  _BYTE v32[16]; // [xsp+78h] [xbp-98h] BYREF
  _BYTE v33[16]; // [xsp+88h] [xbp-88h] BYREF
  _BYTE v34[16]; // [xsp+98h] [xbp-78h] BYREF
  _BYTE v35[16]; // [xsp+A8h] [xbp-68h] BYREF
  _BYTE v36[16]; // [xsp+B8h] [xbp-58h] BYREF
  _BYTE v37[16]; // [xsp+C8h] [xbp-48h] BYREF
  __int64 v38; // [xsp+D8h] [xbp-38h]

  v38 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 56) != a2 )
  {
    if ( *(a1 + 64) != a2 )
    {
      v4 = *(a1 + 112);
      if ( !v4 )
        return;
      Button = ContextMenu::findButton(v4, 8000);
      v6 = *(a1 + 112);
      if ( Button != a2 )
      {
        if ( v6 )
        {
          if ( ContextMenu::findButton(*(a1 + 112), 8008) == a2 )
          {
            v7 = *(a1 + 104);
            if ( v7 )
            {
              v8 = *(a1 + 112);
              if ( *(v8 + 256) )
              {
                if ( *(v8 + 264) )
                {
                  v9 = (*(*v7 + 80LL))(v7);
                  String = StringTable::getString("TID_CHAT_REPORT_CONFIRMATION_TITLE");
                  String::String(v36, "<name>");
                  String::replace(String, v36, *(a1 + 112) + 264LL, v37);
                  String::~String(v36);
                  v11 = StringTable::getString("TID_CHAT_REPORT_CONFIRMATION");
                  String::String(v34, "<name>");
                  String::replace(v11, v34, *(a1 + 112) + 264LL, v35);
                  String::~String(v34);
                  v12 = ___Znwm(0x170u);
                  String::String(v33, "popup_generic");
                  String::String(v32, &str_32_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8274);
                  String::String(v31, &str_32_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8274);
                  String::String(v30, &str_32_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8274);
                  GenericPopup::GenericPopup(v12, v33, 0, 0, v32, v31, v30);
                  String::~String(v30);
                  String::~String(v31);
                  String::~String(v32);
                  String::~String(v33);
                  String::String(v29, "title_txt");
                  GenericPopup::setText(v12, v29, v37);
                  String::~String(v29);
                  String::String(v28, "txt");
                  GenericPopup::setText(v12, v28, v35);
                  String::~String(v28);
                  String::String(v27, "button_yes");
                  v13 = GenericPopup::addButton(v12, v27, v9);
                  v14 = StringTable::getString("TID_BUTTON_CONFIRM");
                  (*(*v13 + 368LL))(v13, v14, 1);
                  String::~String(v27);
                  GUIContainer::setChildVisible(v12, "button_close", 0);
                  String::String(v26, "button_no");
                  String::String(v25, "TID_BUTTON_CANCEL");
                  GenericPopup::addCloseButton(v12, v26, v25);
                  String::~String(v25);
                  String::~String(v26);
                  MovieClip = GUIContainer::getMovieClip(v12);
                  MovieClip::setChildVisible(MovieClip, "button_negative", 0);
                  v16 = GUIContainer::getMovieClip(v12);
                  MovieClip::setChildVisible(v16, "button_ok", 0);
                  Instance = GUI::getInstance();
                  GUI::showPopup(Instance, v12, 1, 0, 1);
                  String::~String(v35);
                  String::~String(v37);
                }
              }
            }
          }
        }
        return;
      }
      if ( v6 && *(v6 + 240) )
      {
        v22 = ___Znwm(0x188u);
        v23 = LogicLong::clone(*(v6 + 240));
        PlayerInfo::PlayerInfo(v22, v23, 4, 0, 0);
        AllianceManager::showPopup(v22);
      }
    }
    (*(**(a1 + 104) + 72LL))(*(a1 + 104));
    v24 = *(a1 + 16);
    if ( v24 )
      ChatOptionsPopup::onSliderClose(v24, 0);
    else
      ChatOptionsSlider::toggle(a1, 1, 0);
    return;
  }
  v18 = *(a1 + 76);
  v19 = v18 == 0;
  if ( v18 != v19 )
  {
    *(a1 + 76) = v19;
    v20 = *(a2 + 96);
    if ( v18 )
      v21 = "open";
    else
      v21 = "close";
    MovieClip::gotoAndStop(v20, v21);
    ChatOptionsSlider::createOptionItems(a1);
  }
}

//----- (00000000008E5DE4) ----------------------------------------------------
void __fastcall ChatOptionsSlider::close(__int64 a1, char a2)
{
  __int64 *v4; // x0

  (*(**(a1 + 104) + 72LL))(*(a1 + 104));
  v4 = *(a1 + 16);
  if ( v4 )
    ChatOptionsPopup::onSliderClose(v4, a2 & 1);
  else
    ChatOptionsSlider::toggle(a1, 1, a2 & 1);
}

//----- (00000000008F4CD0) ----------------------------------------------------
__int64 __fastcall ChatOptionsSlider::setButtonNotification(__int64 a1, int a2, int a3)
{
  __int64 *v3; // x22
  __int64 result; // x0
  char v8; // w22
  __int64 MovieClipByName; // x21

  v3 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v3 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v3);
    TeamManager::sm_pInstance = v3;
  }
  result = TeamManager::isPlayerReady(v3);
  if ( *(a1 + 24) )
  {
    v8 = result ^ 1;
    MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 24), "notification");
    result = HomePage::setNotificationCount(MovieClipByName, a2, a3);
    *(MovieClipByName + 8) = (*(MovieClipByName + 8) != 0) & v8;
  }
  return result;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000008F79C0) ----------------------------------------------------
int32x2_t *__fastcall ChatOptionsSlider::addGameSelectableButton(
        __int64 a1,
        __int64 a2,
        char *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 ChildByName; // x0
  __int64 v10; // x22
  int32x2_t *v11; // x20
  const char *v13; // [xsp+0h] [xbp-60h]
  _QWORD v14[3]; // [xsp+8h] [xbp-58h] BYREF

  v14[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 && (ChildByName = MovieClip::getChildByName(a2, a3)) != 0 )
  {
    v10 = ChildByName;
    v11 = ___Znwm(0x110u);
    GameSelectableButton::GameSelectableButton(v11, a4);
    MovieClip::changeTimelineChild(a2, v10, v11);
    *(v10 + 32) = 0;
    *(v10 + 13) = 0;
    *(v10 + 9) = -1;
    *(v10 + 16) = xmmword_B99510;
    *(v10 + 15) = 0;
    (*(v11->n64_u64[0] + 304))(v11, v10, 1);
    CustomButton::setButtonListener(v11, a1);
    (*(v11->n64_u64[0] + 384))(v11);
    GameSelectableButton::setText(v11, "txt", a5);
    CustomButton::setEnabled(v11, 1);
  }
  else
  {
    String::format(v14, "Unable to create GameSelectableButton '%s'", v13);
    Debugger::error(v14);
    String::~String(v14);
    return 0;
  }
  return v11;
}
// 8F7AC0: variable 'v13' is possibly undefined
// B99510: using guessed type __int128 xmmword_B99510;

//----- (00000000008FDD18) ----------------------------------------------------
__int64 __fastcall ChatOptionsSlider::updateNotifications(__int64 a1, char a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  int v6; // w20
  __int64 MovieClipByName; // x21
  __int64 *v8; // x21
  char v9; // w21
  __int64 v10; // x19
  _QWORD v11[3]; // [xsp+8h] [xbp-48h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 80);
  result = (*(**(a1 + 104) + 24LL))(*(a1 + 104));
  v6 = result;
  if ( *(a1 + 88) != result || (a2 & 1) != 0 )
  {
    *(a1 + 88) = result;
    *(v4 + 8) = result > 0;
    if ( result >= 1 )
    {
      MovieClipByName = MovieClip::getMovieClipByName(v4, "num");
      String::valueOf(v6, v11);
      MovieClip::setText(MovieClipByName, "txt", v11);
      String::~String(v11);
      v6 = *(a1 + 88);
    }
    v8 = TeamManager::sm_pInstance;
    if ( !TeamManager::sm_pInstance )
    {
      v8 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v8);
      TeamManager::sm_pInstance = v8;
    }
    result = TeamManager::isPlayerReady(v8);
    if ( *(a1 + 24) )
    {
      v9 = result ^ 1;
      v10 = MovieClip::getMovieClipByName(*(a1 + 24), "notification");
      result = HomePage::setNotificationCount(v10, v6, 0);
      *(v10 + 8) = (*(v10 + 8) != 0) & v9;
    }
  }
  return result;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (0000000000942698) ----------------------------------------------------
_DWORD *__fastcall ChatOptionsSlider::addGameButton(__int64 a1, __int64 a2, char *a3)
{
  __int64 ChildByName; // x0
  __int64 v6; // x21
  _DWORD *v7; // x20
  const char *v9; // [xsp+0h] [xbp-50h]
  _QWORD v10[3]; // [xsp+8h] [xbp-48h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 && (ChildByName = MovieClip::getChildByName(a2, a3)) != 0 )
  {
    v6 = ChildByName;
    v7 = ___Znwm(0x150u);
    GameButton::GameButton(v7);
    MovieClip::changeTimelineChild(a2, v6, v7);
    *(v6 + 32) = 0;
    *(v6 + 13) = 0;
    *(v6 + 9) = -1;
    *(v6 + 16) = xmmword_B99510;
    *(v6 + 15) = 0;
    (*(*v7 + 304LL))(v7, v6, 1);
    CustomButton::setButtonListener(v7, a1);
    CustomButton::setEnabled(v7, 1);
  }
  else
  {
    String::format(v10, "Unable to create GameButton '%s'", v9);
    Debugger::error(v10);
    String::~String(v10);
    return 0;
  }
  return v7;
}
// 942764: variable 'v9' is possibly undefined
// B99510: using guessed type __int128 xmmword_B99510;

//----- (0000000000963C80) ----------------------------------------------------
__int64 __fastcall ChatOptionsSlider::refreshScrollAreaBounds(__int64 a1)
{
  float *ContentBounds; // x20
  float *v3; // x21

  ScrollArea::setForcedContentBounds(*(a1 + 136), 0);
  ScrollArea::updateBounds(*(a1 + 136));
  ContentBounds = ScrollArea::getContentBounds(*(a1 + 136));
  v3 = ___Znwm(0x10u);
  Rect::Rect(v3, *ContentBounds, ContentBounds[1], ContentBounds[2], ContentBounds[3] + 20.0);
  return ScrollArea::setForcedContentBounds(*(a1 + 136), v3);
}
