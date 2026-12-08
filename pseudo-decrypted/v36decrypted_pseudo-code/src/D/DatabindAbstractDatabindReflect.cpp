//
// Group: DatabindAbstractDatabindReflect
// Total functions: 5
//

//----- (0000000000362B98) ----------------------------------------------------
void __fastcall Databind::AbstractDatabindReflect::reflect(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  Databind::AbstractDatabindReflect::reflectInternal(a1, a2, a3, *(a1 + 16), a4);
}

//----- (000000000039F2D8) ----------------------------------------------------
void __fastcall Databind::AbstractDatabindReflect::reflectFieldObject(
        __int64 a1,
        char *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  char v9; // w23
  void (__fastcall **v10)(Databind::AbstractDatabindReflect *__hidden); // [xsp+8h] [xbp-58h] BYREF
  char v11; // [xsp+10h] [xbp-50h]
  __int64 v12; // [xsp+18h] [xbp-48h]
  _BYTE v13[16]; // [xsp+20h] [xbp-40h] BYREF

  String::String(v13, a2);
  v9 = (*(*a4 + 24LL))(a4, v13);
  String::~String(v13);
  if ( (v9 & 1) != 0 )
  {
    v10 = off_D7EDA0;
    v11 = 1;
    v12 = a3;
    Databind::AbstractDatabindReflect::reflectInternal(&v10, a1, a4, a3, a5);
    (*(*a4 + 40LL))(a4);
  }
}
// D7EDA0: using guessed type void (__fastcall *off_D7EDA0[2])(Databind::AbstractDatabindReflect *__hidden this);

//----- (000000000043D338) ----------------------------------------------------
void __fastcall Databind::AbstractDatabindReflect::reflectField(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned __int64 v4; // x8
  char *v9; // x25
  __int64 v10; // x8
  char *v11; // x26
  const void *v12; // x0
  char *v13; // x0
  char *v14; // x24
  __int64 v15; // x8

  if ( (*(a2 + 16) - 1) <= 0xC )
  {
    v4 = *(a2 + 56);
    if ( (v4 & 1) != 0 )
    {
      v10 = *(a2 + 64);
      v9 = *(a2 + 72);
      if ( v10 < 13 )
        goto LABEL_10;
    }
    else
    {
      v9 = (a2 + 57);
      v10 = v4 >> 1;
      if ( v10 < 13 )
      {
LABEL_10:
        v15 = *(a2 + 104);
        if ( v15 )
          (*(**(v15 + 8) + 16LL))(*(v15 + 8), a3, a4, a1, a2);
        else
          Databind::AbstractDatabindReflect::reflectFieldRaw(a1, a2, a3, a4);
        return;
      }
    }
    v11 = &v9[v10];
    v12 = v9;
    while ( 1 )
    {
      v13 = __memchr(v12, 91, v10 - 12);
      if ( !v13 )
        goto LABEL_10;
      v14 = v13;
      if ( !__memcmp(v13, "[noserialize]", 0xDu) )
      {
        if ( v14 == v11 || v14 - v9 == -1 )
          goto LABEL_10;
        return;
      }
      v12 = v14 + 1;
      v10 = v11 - (v14 + 1);
      if ( v10 < 13 )
        goto LABEL_10;
    }
  }
}
// 43D3B0: conditional instruction was optimized away because x8.8>=D

//----- (0000000000655100) ----------------------------------------------------
void __fastcall Databind::AbstractDatabindReflect::reflectFieldRaw(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  long double v4; // q8
  long double v5; // q9
  _QWORD *v6; // x27
  __int64 v7; // x20
  __int64 v8; // x28
  int v9; // w8
  __int64 v10; // x23
  int v11; // w8
  int v12; // w8
  int v13; // w8
  int v14; // w8
  int v15; // w8
  int v16; // w8
  int v17; // w8
  int v18; // w8
  int v19; // w8
  int v20; // w8
  _QWORD *v21; // x0
  _QWORD *v22; // x1
  _QWORD *v23; // x1
  _QWORD *v24; // x0
  __int64 v25; // x19
  __int64 v26; // x21
  char v27; // w23
  _QWORD *v28; // x0
  _QWORD *v29; // x0
  unsigned __int8 *v30; // x0
  __int64 v31; // x0
  _QWORD *v32; // x0
  __int64 v33; // x0
  _QWORD *v34; // x1
  unsigned int v35; // w22
  int v36; // w19
  int v37; // w8
  __int64 v38; // x9
  char *v39; // x23
  char *v40; // x1
  char *v41; // x0
  char *v42; // x1
  int v43; // w8
  _QWORD *v44; // x0
  int v45; // w8
  _QWORD *v46; // x0
  int *v47; // x0
  _QWORD *v48; // x19
  char v49; // w22
  __int64 v50; // x19
  int v51; // w9
  __int64 v52; // x8
  int v53; // w8
  __int64 v54; // x9
  __int128 v55; // q0
  unsigned int v56; // w22
  char v57; // w19
  int v58; // w8
  __int64 v59; // x9
  __int64 v60; // x9
  char v61; // w22
  __int64 v62; // x19
  int v63; // w9
  __int64 *v64; // x8
  float v65; // w9
  __int64 v66; // x10
  _QWORD *v67; // x22
  char v68; // w23
  __int64 v69; // x19
  int v70; // w9
  __int64 v71; // x8
  __int64 v72; // x9
  char v73; // w22
  __int64 v74; // x19
  int v75; // w9
  char v76; // w23
  __int64 SWFName; // x23
  __int64 v78; // x19
  __int64 ExportName; // x23
  __int64 v80; // x0
  int v81; // w8
  _QWORD *v82; // x0
  __int64 v83; // x0
  __int64 v84; // x0
  __int64 *v85; // x2
  size_t v86; // x22
  const void *v87; // x23
  char *v88; // x24
  __int64 v89; // x24
  int v90; // w24
  unsigned __int64 v91; // x9
  __int64 v92; // x24
  int v93; // w25
  __int64 v94; // x24
  unsigned __int64 v95; // x9
  __int64 v96; // x24
  int v97; // w25
  __int64 v98; // x24
  unsigned __int64 v99; // x9
  __int64 v100; // x24
  int v101; // w24
  unsigned __int64 v102; // x9
  __int64 v103; // x24
  int v104; // w24
  unsigned __int64 v105; // x9
  unsigned int v106; // w24
  int v107; // w24
  __int64 v108; // x8
  unsigned __int64 v109; // x10
  unsigned int v110; // w24
  int v111; // w24
  __int64 v112; // x8
  bool v113; // w9
  unsigned __int64 v114; // x19
  __int64 v115; // x22
  unsigned __int64 v116; // x26
  __int64 v117; // x24
  _QWORD *v118; // x28
  __int64 v119; // x27
  char v120; // w0
  __int64 v121; // x8
  __int64 v122; // x9
  unsigned int v123; // w24
  int v124; // w24
  unsigned __int64 v125; // x9
  __int64 v126; // x24
  int v127; // w24
  unsigned __int64 v128; // x9
  unsigned int v129; // w24
  int v130; // w24
  unsigned __int64 v131; // x9
  __int64 v132; // x24
  int v133; // w24
  __int64 v134; // x8
  int v135; // w25
  unsigned __int64 v136; // x10
  __int64 v137; // x8
  unsigned __int64 v138; // x19
  int v139; // w0
  __int64 v140; // x19
  __int64 v141; // x8
  __int64 v142; // x19
  unsigned __int64 v143; // x22
  __int64 v144; // x19
  __int64 v145; // x8
  __int64 v146; // x19
  unsigned __int64 v147; // x22
  __int64 v148; // x8
  __int64 v149; // x19
  unsigned __int64 v150; // x22
  __int64 v151; // x26
  _QWORD *v152; // x25
  __int64 v153; // x24
  float *v154; // x8
  float v155; // w27
  float v156; // w28
  float *v157; // x8
  __int64 v158; // x8
  unsigned __int64 v159; // x19
  int v160; // s0
  __int64 v161; // x19
  __int64 v162; // x22
  char v163; // t1
  __int64 v164; // x8
  __int64 v165; // x19
  unsigned __int64 v166; // x22
  __int64 *v167; // x8
  int v168; // w9
  __int64 v169; // x8
  __int64 v170; // x10
  __int64 v171; // x8
  __int64 v172; // x8
  unsigned __int64 v173; // x19
  _QWORD *v174; // x26
  __int64 v175; // x25
  unsigned int *v176; // x8
  unsigned int v177; // w27
  unsigned int v178; // w28
  unsigned __int64 v179; // x9
  __int64 v180; // x8
  __int64 v181; // x19
  unsigned __int64 v182; // x22
  __int64 *v183; // x8
  int v184; // w9
  __int64 v185; // x8
  __int64 v186; // x10
  __int64 v187; // x8
  __int64 v188; // x19
  __int64 v189; // x24
  __int64 v190; // x8
  __int64 v191; // x19
  unsigned __int64 v192; // x22
  __int64 v193; // x0
  char *v194; // x22
  char *v195; // x1
  char *v196; // x1
  int v197; // w8
  unsigned __int8 *v198; // x0
  unsigned int v199; // w24
  int v200; // w24
  __int64 v201; // x0
  unsigned __int64 v202; // x0
  int v203; // w9
  __int128 *v204; // x8
  unsigned __int64 v205; // x25
  __int64 v206; // x10
  __int64 v207; // x12
  int *v208; // x10
  _DWORD *v209; // x11
  unsigned int v210; // w24
  int v211; // w24
  __int64 v212; // x8
  __int64 v213; // x19
  __int64 v214; // x22
  unsigned int v215; // w24
  int v216; // w24
  __int64 v217; // x8
  __int64 v218; // x19
  __int64 v219; // x22
  unsigned int v220; // w24
  int v221; // w24
  __int64 v222; // x0
  char *v223; // x0
  char *v224; // x25
  int v225; // w8
  __int64 *v226; // x0
  __int64 v227; // x9
  __int64 v228; // x10
  char *v229; // x9
  unsigned int v230; // w24
  int v231; // w24
  __int64 v232; // x0
  unsigned __int64 v233; // x0
  int v234; // w9
  __int128 *v235; // x8
  unsigned __int64 v236; // x25
  __int64 v237; // x10
  __int64 v238; // x12
  int *v239; // x10
  _DWORD *v240; // x11
  unsigned int v241; // w24
  int v242; // w24
  __int64 v243; // x8
  bool v244; // w9
  __int64 v245; // x19
  __int64 v246; // x28
  __int64 v247; // x8
  __int128 *v248; // x8
  __int128 v249; // q0
  size_t v250; // x24
  const void *v251; // x25
  char *v252; // x26
  char *v253; // x0
  char *v254; // x1
  char *v255; // x1
  unsigned int v256; // w24
  int v257; // w24
  unsigned __int64 v258; // x0
  int v259; // w9
  __int128 *v260; // x8
  unsigned __int64 v261; // x25
  __int64 v262; // x10
  __int64 v263; // x12
  char *v264; // x10
  _BYTE *v265; // x11
  unsigned int v266; // w24
  int v267; // w24
  __int64 v268; // x0
  _DWORD *v269; // x0
  _DWORD *v270; // x25
  int v271; // w8
  _DWORD *v272; // x0
  _DWORD *v273; // x9
  int v274; // w10
  __int64 v275; // t1
  __int64 v276; // x8
  __int64 v277; // x19
  __int64 v278; // x22
  __int64 *v279; // x8
  int v280; // w9
  __int64 v281; // x8
  __int64 v282; // x10
  __int64 v283; // x8
  unsigned int v284; // w24
  int v285; // w24
  __int64 v286; // x0
  __int64 v287; // x0
  unsigned __int64 v288; // x25
  __int64 v289; // x19
  _QWORD *v290; // x26
  int v291; // w8
  __int64 *v292; // x0
  __int64 v293; // x9
  __int64 v294; // x10
  _QWORD *v295; // x9
  unsigned int v296; // w24
  int v297; // w24
  __int64 v298; // x0
  __int64 v299; // x0
  __int64 v300; // x25
  __int64 v301; // x19
  __int64 v302; // x26
  int v303; // w8
  _DWORD *v304; // x0
  __int64 v305; // x9
  int v306; // w10
  __int64 v307; // t1
  __int64 v308; // x8
  __int64 v309; // x19
  __int64 v310; // x22
  __int64 *v311; // x8
  int v312; // w9
  __int64 v313; // x8
  __int64 v314; // x10
  __int64 v315; // x8
  unsigned int v316; // w24
  int v317; // w25
  __int64 v318; // x8
  __int64 v319; // x19
  __int64 v320; // x22
  __int64 v321; // x0
  __int64 v322; // x8
  __int64 v323; // x19
  unsigned __int64 v324; // x22
  __int64 v325; // x28
  char *v326; // x24
  __int64 v327; // x8
  __int128 *v328; // x8
  __int128 v329; // q0
  char *v330; // x21
  size_t v331; // x24
  const void *v332; // x25
  char *v333; // x26
  char *v334; // x0
  char *v335; // x1
  char *v336; // x1
  __int64 v337; // x0
  __int64 v338; // x1
  __int64 v339; // x10
  bool v340; // cc
  __int64 v341; // x11
  _OWORD *v342; // x14
  __int128 *v343; // x15
  __int64 v344; // x16
  __int128 v345; // q0
  __int128 v346; // q1
  int v347; // t1
  __int64 v348; // x8
  __int64 v349; // x19
  __int64 v350; // x9
  __int64 v351; // x9
  _OWORD *v352; // x13
  __int64 *v353; // x12
  __int128 *v354; // x14
  __int64 v355; // x15
  __int128 v356; // q0
  __int128 v357; // q1
  __int64 v358; // t1
  __int64 v359; // x8
  __int64 v360; // x19
  __int64 v361; // x22
  _QWORD *v362; // x24
  float *v363; // x8
  float v364; // w26
  float v365; // w27
  float *v366; // x8
  __int64 v367; // x10
  __int64 v368; // x11
  _OWORD *v369; // x14
  __int128 *v370; // x15
  __int64 v371; // x16
  __int128 v372; // q0
  __int128 v373; // q1
  int v374; // t1
  __int64 v375; // x8
  __int64 v376; // x19
  __int64 v377; // x10
  bool v378; // cf
  _OWORD *v379; // x14
  __int128 *v380; // x15
  __int64 v381; // x16
  __int128 v382; // q0
  __int128 v383; // q1
  char v384; // t1
  __int64 v385; // x8
  __int64 v386; // x19
  __int64 v387; // x9
  __int64 v388; // x9
  _OWORD *v389; // x13
  __int64 *v390; // x12
  __int128 *v391; // x14
  __int64 v392; // x15
  __int128 v393; // q0
  __int128 v394; // q1
  __int64 v395; // t1
  __int64 v396; // x8
  __int64 v397; // x19
  __int64 v398; // x22
  _QWORD *v399; // x26
  __int64 v400; // x24
  unsigned int *v401; // x8
  unsigned int v402; // w27
  unsigned int v403; // w28
  unsigned __int64 v404; // x9
  __int64 v405; // [xsp+8h] [xbp-698h]
  void *v406; // [xsp+10h] [xbp-690h]
  __int64 v407; // [xsp+18h] [xbp-688h]
  int v409; // [xsp+2Ch] [xbp-674h] BYREF
  _BYTE v410[16]; // [xsp+30h] [xbp-670h] BYREF
  _BYTE v411[16]; // [xsp+40h] [xbp-660h] BYREF
  _BYTE v412[20]; // [xsp+50h] [xbp-650h] BYREF
  char v413; // [xsp+64h] [xbp-63Ch] BYREF
  _BYTE v414[16]; // [xsp+68h] [xbp-638h] BYREF
  _BYTE v415[16]; // [xsp+78h] [xbp-628h] BYREF
  _BYTE v416[20]; // [xsp+88h] [xbp-618h] BYREF
  int v417; // [xsp+9Ch] [xbp-604h] BYREF
  _BYTE v418[16]; // [xsp+A0h] [xbp-600h] BYREF
  _BYTE v419[16]; // [xsp+B0h] [xbp-5F0h] BYREF
  _BYTE v420[16]; // [xsp+C0h] [xbp-5E0h] BYREF
  int v421[4]; // [xsp+D0h] [xbp-5D0h] BYREF
  int v422[4]; // [xsp+E0h] [xbp-5C0h] BYREF
  _BYTE v423[16]; // [xsp+F0h] [xbp-5B0h] BYREF
  int v424[4]; // [xsp+100h] [xbp-5A0h] BYREF
  int v425[4]; // [xsp+110h] [xbp-590h] BYREF
  _BYTE v426[16]; // [xsp+120h] [xbp-580h] BYREF
  int v427[4]; // [xsp+130h] [xbp-570h] BYREF
  _BYTE v428[16]; // [xsp+140h] [xbp-560h] BYREF
  int v429[4]; // [xsp+150h] [xbp-550h] BYREF
  __int128 v430; // [xsp+160h] [xbp-540h] BYREF
  char *v431; // [xsp+170h] [xbp-530h]
  __int128 v432; // [xsp+180h] [xbp-520h] BYREF
  char *v433; // [xsp+190h] [xbp-510h]
  _BYTE v434[16]; // [xsp+1A0h] [xbp-500h] BYREF
  int v435[4]; // [xsp+1B0h] [xbp-4F0h] BYREF
  int v436[2]; // [xsp+1C0h] [xbp-4E0h] BYREF
  char *v437; // [xsp+1C8h] [xbp-4D8h] BYREF
  __int128 v438; // [xsp+1D0h] [xbp-4D0h] BYREF
  char *v439; // [xsp+1E0h] [xbp-4C0h]
  _BYTE v440[16]; // [xsp+1E8h] [xbp-4B8h] BYREF
  int v441[4]; // [xsp+1F8h] [xbp-4A8h] BYREF
  int v442[2]; // [xsp+208h] [xbp-498h] BYREF
  char *v443; // [xsp+210h] [xbp-490h] BYREF
  _BYTE v444[16]; // [xsp+218h] [xbp-488h] BYREF
  int v445[4]; // [xsp+228h] [xbp-478h] BYREF
  int v446[2]; // [xsp+238h] [xbp-468h] BYREF
  char *v447; // [xsp+240h] [xbp-460h] BYREF
  _QWORD *v448; // [xsp+248h] [xbp-458h] BYREF
  _BYTE v449[16]; // [xsp+250h] [xbp-450h] BYREF
  _BYTE v450[16]; // [xsp+260h] [xbp-440h] BYREF
  _BYTE v451[16]; // [xsp+270h] [xbp-430h] BYREF
  _BYTE v452[16]; // [xsp+280h] [xbp-420h] BYREF
  _BYTE v453[16]; // [xsp+290h] [xbp-410h] BYREF
  _BYTE v454[16]; // [xsp+2A0h] [xbp-400h] BYREF
  _BYTE v455[16]; // [xsp+2B0h] [xbp-3F0h] BYREF
  _BYTE v456[16]; // [xsp+2C0h] [xbp-3E0h] BYREF
  _BYTE v457[16]; // [xsp+2D0h] [xbp-3D0h] BYREF
  __int64 v458; // [xsp+2E0h] [xbp-3C0h] BYREF
  float v459; // [xsp+2E8h] [xbp-3B8h]
  _BYTE v460[16]; // [xsp+2F0h] [xbp-3B0h] BYREF
  _BYTE v461[16]; // [xsp+300h] [xbp-3A0h] BYREF
  _BYTE v462[16]; // [xsp+310h] [xbp-390h] BYREF
  _BYTE v463[16]; // [xsp+320h] [xbp-380h] BYREF
  __int64 v464; // [xsp+330h] [xbp-370h] BYREF
  int v465; // [xsp+338h] [xbp-368h]
  _BYTE v466[16]; // [xsp+340h] [xbp-360h] BYREF
  __int64 v467; // [xsp+350h] [xbp-350h] BYREF
  int v468; // [xsp+358h] [xbp-348h]
  _BYTE v469[16]; // [xsp+360h] [xbp-340h] BYREF
  _QWORD *v470; // [xsp+370h] [xbp-330h] BYREF
  _BYTE v471[16]; // [xsp+378h] [xbp-328h] BYREF
  _BYTE v472[16]; // [xsp+388h] [xbp-318h] BYREF
  _BYTE v473[16]; // [xsp+398h] [xbp-308h] BYREF
  _BYTE v474[16]; // [xsp+3A8h] [xbp-2F8h] BYREF
  _BYTE v475[16]; // [xsp+3B8h] [xbp-2E8h] BYREF
  _BYTE v476[16]; // [xsp+3C8h] [xbp-2D8h] BYREF
  _BYTE v477[16]; // [xsp+3D8h] [xbp-2C8h] BYREF
  _BYTE v478[16]; // [xsp+3E8h] [xbp-2B8h] BYREF
  _BYTE v479[16]; // [xsp+3F8h] [xbp-2A8h] BYREF
  __int64 v480; // [xsp+408h] [xbp-298h] BYREF
  float v481; // [xsp+410h] [xbp-290h]
  _BYTE v482[16]; // [xsp+418h] [xbp-288h] BYREF
  _BYTE v483[16]; // [xsp+428h] [xbp-278h] BYREF
  _BYTE v484[16]; // [xsp+438h] [xbp-268h] BYREF
  _BYTE v485[16]; // [xsp+448h] [xbp-258h] BYREF
  __int64 v486; // [xsp+458h] [xbp-248h] BYREF
  int v487; // [xsp+460h] [xbp-240h]
  _BYTE v488[16]; // [xsp+468h] [xbp-238h] BYREF
  __int64 v489; // [xsp+478h] [xbp-228h] BYREF
  int v490; // [xsp+480h] [xbp-220h]
  _BYTE v491[16]; // [xsp+488h] [xbp-218h] BYREF
  _BYTE v492[16]; // [xsp+498h] [xbp-208h] BYREF
  _BYTE v493[16]; // [xsp+4A8h] [xbp-1F8h] BYREF
  _BYTE v494[16]; // [xsp+4B8h] [xbp-1E8h] BYREF
  _BYTE v495[16]; // [xsp+4C8h] [xbp-1D8h] BYREF
  _BYTE v496[16]; // [xsp+4D8h] [xbp-1C8h] BYREF
  _BYTE v497[16]; // [xsp+4E8h] [xbp-1B8h] BYREF
  _BYTE v498[16]; // [xsp+4F8h] [xbp-1A8h] BYREF
  _BYTE v499[16]; // [xsp+508h] [xbp-198h] BYREF
  _BYTE v500[16]; // [xsp+518h] [xbp-188h] BYREF
  _QWORD v501[2]; // [xsp+528h] [xbp-178h] BYREF
  _BYTE v502[16]; // [xsp+538h] [xbp-168h] BYREF
  _QWORD v503[2]; // [xsp+548h] [xbp-158h] BYREF
  _BYTE v504[16]; // [xsp+558h] [xbp-148h] BYREF
  int v505[2]; // [xsp+568h] [xbp-138h] BYREF
  char *v506; // [xsp+570h] [xbp-130h] BYREF
  _BYTE v507[16]; // [xsp+578h] [xbp-128h] BYREF
  _BYTE v508[16]; // [xsp+588h] [xbp-118h] BYREF
  _BYTE v509[16]; // [xsp+598h] [xbp-108h] BYREF
  _BYTE v510[16]; // [xsp+5A8h] [xbp-F8h] BYREF
  int v511[4]; // [xsp+5B8h] [xbp-E8h] BYREF
  _BYTE v512[16]; // [xsp+5C8h] [xbp-D8h] BYREF
  _BYTE v513[16]; // [xsp+5D8h] [xbp-C8h] BYREF
  __int64 v514; // [xsp+5E8h] [xbp-B8h] BYREF
  char *v515; // [xsp+5F0h] [xbp-B0h] BYREF
  _DWORD v516[2]; // [xsp+5F8h] [xbp-A8h] BYREF
  char *v517; // [xsp+600h] [xbp-A0h] BYREF
  void (__fastcall **v518)(Databind::AbstractDatabindReflect *__hidden); // [xsp+608h] [xbp-98h] BYREF
  char v519; // [xsp+610h] [xbp-90h]
  __int64 v520; // [xsp+618h] [xbp-88h]
  _BYTE v521[32]; // [xsp+620h] [xbp-80h] BYREF

  v6 = a4;
  v7 = a2;
  v8 = a1;
  switch ( *(a2 + 16) )
  {
    case 1:
      v9 = *(a2 + 32);
      if ( (v9 & 3) == 0 )
      {
        if ( (v9 & 8) != 0 )
        {
          v21 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v21 = (a1 + *(a2 + 24));
          if ( (v9 & 0x10) != 0 )
            v21 = *v21;
        }
        v35 = *v21;
        String::String(v410, *v7);
        v36 = (*(*a3 + 48LL))(a3, v35, v410, 0);
        v409 = v36;
        String::~String(v410);
        v37 = *(v7 + 32);
        if ( (v37 & 8) != 0 )
        {
          v84 = *(v7 + 40);
          v85 = &v409;
          goto LABEL_226;
        }
        v38 = *(v7 + 24);
        if ( (v37 & 0x10) != 0 )
          **(v8 + v38) = v36;
        else
          *(v8 + v38) = v36;
        return;
      }
      if ( (v9 & 2) == 0 )
      {
        if ( (v9 & 1) == 0 )
          return;
        if ( (v9 & 8) != 0 )
        {
          v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v10 = a1 + *(a2 + 24);
          if ( (v9 & 0x10) != 0 )
            v10 = *v10;
        }
        v199 = *(v10 + 12);
        String::String(v412, *v7);
        v200 = (*(*a3 + 112LL))(a3, v199, v412);
        String::~String(v412);
        if ( *(v10 + 8) >= v200 )
          goto LABEL_551;
        if ( v200 >> 62 )
          v201 = -1;
        else
          v201 = 4LL * v200;
        v202 = ___Znam(v201);
        v203 = *(v10 + 12);
        v204 = *v10;
        v205 = v202;
        v206 = (v203 - 1);
        if ( v203 >= 1 )
        {
          v207 = v206 + 1;
          if ( (v206 + 1) < 8 )
          {
            v208 = *v10;
            v209 = v202;
            do
            {
LABEL_547:
              v347 = *v208++;
              --v203;
              *v209++ = v347;
            }
            while ( v203 > 0 );
            goto LABEL_548;
          }
          v339 = 4 * v206 + 4;
          if ( v202 < v204 + v339 )
          {
            v340 = v202 + v339 > v204;
            v208 = *v10;
            v209 = v202;
            if ( v340 )
              goto LABEL_547;
          }
          v341 = 4 * (v207 & 0x1FFFFFFF8LL);
          v342 = (v202 + 16);
          v203 -= v207 & 0xFFFFFFF8;
          v208 = (v204 + v341);
          v209 = (v202 + v341);
          v343 = v204 + 1;
          v344 = v207 & 0x1FFFFFFF8LL;
          do
          {
            v345 = *(v343 - 1);
            v346 = *v343;
            v344 -= 8;
            v343 += 2;
            *(v342 - 1) = v345;
            *v342 = v346;
            v342 += 2;
          }
          while ( v344 );
          if ( v207 != (v207 & 0x1FFFFFFF8LL) )
            goto LABEL_547;
        }
LABEL_548:
        if ( v204 )
          ___ZdaPv(v204);
        *v10 = v205;
        *(v10 + 8) = v200;
LABEL_551:
        *(v10 + 12) = v200;
        v348 = *(v7 + 104);
        v113 = v348 == 0;
        if ( v200 >= 1 )
        {
          v349 = 0;
          if ( v348 )
            goto LABEL_556;
LABEL_553:
          *(*v10 + 4 * v349) = (*(*a3 + 144LL))(a3, *(*v10 + 4 * v349));
          while ( 1 )
          {
            v348 = *(v7 + 104);
            ++v349;
            v113 = v348 == 0;
            if ( v200 == v349 )
              break;
            if ( !v348 )
              goto LABEL_553;
LABEL_556:
            (*(**(v348 + 8) + 16LL))(*(v348 + 8), a3, v6, v8, v7);
          }
        }
        goto LABEL_624;
      }
      if ( (v9 & 8) != 0 )
      {
        v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
      }
      else
      {
        v10 = a1 + *(a2 + 24);
        if ( (v9 & 0x10) != 0 )
          v10 = *v10;
      }
      v89 = (*(v10 + 8) - *v10) >> 2;
      String::String(v411, *v7);
      v90 = (*(*a3 + 112LL))(a3, v89, v411);
      String::~String(v411);
      v91 = (*(v10 + 8) - *v10) >> 2;
      if ( v91 >= v90 )
      {
        if ( v91 > v90 )
          *(v10 + 8) = *v10 + 4LL * v90;
      }
      else
      {
        std::vector<int>::__append(v10, v90 - v91);
      }
      v137 = *(v7 + 104);
      v113 = v137 == 0;
      if ( v90 >= 1 )
      {
        v138 = 0;
        if ( !v137 )
          goto LABEL_277;
LABEL_274:
        (*(**(v137 + 8) + 16LL))(*(v137 + 8), a3, v6, v8, v7);
        while ( 1 )
        {
          v137 = *(v7 + 104);
          ++v138;
          v113 = v137 == 0;
          if ( v90 == v138 )
            break;
          if ( v137 )
            goto LABEL_274;
LABEL_277:
          v139 = (*(*a3 + 144LL))(a3, *(*v10 + 4 * v138));
          if ( v138 >= (*(v10 + 8) - *v10) >> 2 )
            goto LABEL_630;
          *(*v10 + 4 * v138) = v139;
        }
      }
      goto LABEL_624;
    case 2:
      v14 = *(a2 + 32);
      if ( (v14 & 3) == 0 )
      {
        if ( (v14 & 8) != 0 )
        {
          v28 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v28 = (a1 + *(a2 + 24));
          if ( (v14 & 0x10) != 0 )
            v28 = *v28;
        }
        LODWORD(v4) = *v28;
        String::String(v418, *v7);
        LODWORD(v4) = COERCE_UNSIGNED_INT128((*(*a3 + 72LL))(a3, v418, v4, 0.0));
        v417 = LODWORD(v4);
        String::~String(v418);
        v53 = *(v7 + 32);
        if ( (v53 & 8) != 0 )
        {
          v84 = *(v7 + 40);
          v85 = &v417;
          goto LABEL_226;
        }
        v54 = *(v7 + 24);
        if ( (v53 & 0x10) != 0 )
          **(v8 + v54) = LODWORD(v4);
        else
          *(v8 + v54) = LODWORD(v4);
        return;
      }
      if ( (v14 & 2) == 0 )
      {
        if ( (v14 & 1) == 0 )
          return;
        if ( (v14 & 8) != 0 )
        {
          v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v10 = a1 + *(a2 + 24);
          if ( (v14 & 0x10) != 0 )
            v10 = *v10;
        }
        v230 = *(v10 + 12);
        String::String(v420, *v7);
        v231 = (*(*a3 + 112LL))(a3, v230, v420);
        String::~String(v420);
        if ( *(v10 + 8) >= v231 )
          goto LABEL_584;
        if ( v231 >> 62 )
          v232 = -1;
        else
          v232 = 4LL * v231;
        v233 = ___Znam(v232);
        v234 = *(v10 + 12);
        v235 = *v10;
        v236 = v233;
        v237 = (v234 - 1);
        if ( v234 >= 1 )
        {
          v238 = v237 + 1;
          if ( (v237 + 1) >= 8 )
          {
            v367 = 4 * v237 + 4;
            if ( v233 >= v235 + v367 || (v340 = v233 + v367 > v235, v239 = *v10, v240 = v233, !v340) )
            {
              v368 = 4 * (v238 & 0x1FFFFFFF8LL);
              v369 = (v233 + 16);
              v234 -= v238 & 0xFFFFFFF8;
              v239 = (v235 + v368);
              v240 = (v233 + v368);
              v370 = v235 + 1;
              v371 = v238 & 0x1FFFFFFF8LL;
              do
              {
                v372 = *(v370 - 1);
                v373 = *v370;
                v371 -= 8;
                v370 += 2;
                *(v369 - 1) = v372;
                *v369 = v373;
                v369 += 2;
              }
              while ( v371 );
              if ( v238 == (v238 & 0x1FFFFFFF8LL) )
                goto LABEL_581;
            }
          }
          else
          {
            v239 = *v10;
            v240 = v233;
          }
          do
          {
            v374 = *v239++;
            --v234;
            *v240++ = v374;
          }
          while ( v234 > 0 );
        }
LABEL_581:
        if ( v235 )
          ___ZdaPv(v235);
        *v10 = v236;
        *(v10 + 8) = v231;
LABEL_584:
        *(v10 + 12) = v231;
        v375 = *(v7 + 104);
        v113 = v375 == 0;
        if ( v231 >= 1 )
        {
          v376 = 0;
          if ( v375 )
            goto LABEL_589;
LABEL_586:
          *(*v10 + 4 * v376) = (*(*a3 + 168LL))(a3, *(*v10 + 4 * v376));
          while ( 1 )
          {
            v375 = *(v7 + 104);
            ++v376;
            v113 = v375 == 0;
            if ( v231 == v376 )
              break;
            if ( !v375 )
              goto LABEL_586;
LABEL_589:
            (*(**(v375 + 8) + 16LL))(*(v375 + 8), a3, v6, v8, v7);
          }
        }
        goto LABEL_624;
      }
      if ( (v14 & 8) != 0 )
      {
        v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
      }
      else
      {
        v10 = a1 + *(a2 + 24);
        if ( (v14 & 0x10) != 0 )
          v10 = *v10;
      }
      v103 = (*(v10 + 8) - *v10) >> 2;
      String::String(v419, *v7);
      v104 = (*(*a3 + 112LL))(a3, v103, v419);
      String::~String(v419);
      v105 = (*(v10 + 8) - *v10) >> 2;
      if ( v105 >= v104 )
      {
        if ( v105 > v104 )
          *(v10 + 8) = *v10 + 4LL * v104;
      }
      else
      {
        std::vector<float>::__append(v10, v104 - v105);
      }
      v158 = *(v7 + 104);
      v113 = v158 == 0;
      if ( v104 >= 1 )
      {
        v159 = 0;
        if ( !v158 )
          goto LABEL_319;
LABEL_316:
        (*(**(v158 + 8) + 16LL))(*(v158 + 8), a3, v6, v8, v7);
        while ( 1 )
        {
          v158 = *(v7 + 104);
          ++v159;
          v113 = v158 == 0;
          if ( v104 == v159 )
            break;
          if ( v158 )
            goto LABEL_316;
LABEL_319:
          (*(*a3 + 168LL))(a3, *(*v10 + 4 * v159));
          if ( v159 >= (*(v10 + 8) - *v10) >> 2 )
            goto LABEL_630;
          *(*v10 + 4 * v159) = v160;
        }
      }
      goto LABEL_624;
    case 3:
      v12 = *(a2 + 32);
      if ( (v12 & 3) == 0 )
      {
        if ( (v12 & 8) != 0 )
        {
          v23 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v23 = (a1 + *(a2 + 24));
          if ( (v12 & 0x10) != 0 )
            v23 = *v23;
        }
        String::String(v421, v23);
        String::String(v428, *v7);
        (*(*a3 + 80LL))(v429, a3, v421, v428, &Databind::Reflector::DEFAULT_STRING);
        String::operator=(v421, v429);
        String::~String(v429);
        String::~String(v428);
        v45 = *(v7 + 32);
        if ( (v45 & 8) != 0 )
        {
          (*(**(v7 + 40) + 48LL))(*(v7 + 40), v8, v421);
          v47 = v421;
        }
        else
        {
          v46 = (v8 + *(v7 + 24));
          if ( (v45 & 0x10) != 0 )
            v46 = *v46;
          String::operator=(v46, v421);
          v47 = v421;
        }
        goto LABEL_229;
      }
      if ( (v12 & 2) != 0 )
      {
        if ( (v12 & 8) != 0 )
        {
          v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v10 = a1 + *(a2 + 24);
          if ( (v12 & 0x10) != 0 )
            v10 = *v10;
        }
        v96 = (*(v10 + 8) - *v10) >> 4;
        String::String(v423, *v7);
        v97 = (*(*a3 + 112LL))(a3, v96, v423);
        String::~String(v423);
        v98 = *(v10 + 8);
        v99 = (v98 - *v10) >> 4;
        if ( v99 >= v97 )
        {
          if ( v99 > v97 )
          {
            v144 = *v10 + 16LL * v97;
            while ( v144 != v98 )
            {
              v98 -= 16;
              String::~String(v98);
            }
            *(v10 + 8) = v144;
          }
        }
        else
        {
          std::vector<String>::__append(v10, v97 - v99);
        }
        v145 = *(v7 + 104);
        v113 = v145 == 0;
        if ( v97 >= 1 )
        {
          v146 = 0;
          v147 = 0;
          if ( !v145 )
            goto LABEL_299;
LABEL_296:
          (*(**(v145 + 8) + 16LL))(*(v145 + 8), a3, v6, v8, v7);
          while ( 1 )
          {
            v145 = *(v7 + 104);
            ++v147;
            v146 += 16;
            v113 = v145 == 0;
            if ( v97 == v147 )
              break;
            if ( v145 )
              goto LABEL_296;
LABEL_299:
            String::String(v422, *v10 + v146);
            (*(*a3 + 176LL))(v424, a3, v422);
            String::operator=(v422, v424);
            String::~String(v424);
            if ( v147 >= (*(v10 + 8) - *v10) >> 4 )
              goto LABEL_630;
            String::operator=(*v10 + v146, v422);
            String::~String(v422);
          }
        }
      }
      else
      {
        if ( (v12 & 1) == 0 )
          return;
        if ( (v12 & 8) != 0 )
        {
          v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v10 = a1 + *(a2 + 24);
          if ( (v12 & 0x10) != 0 )
            v10 = *v10;
        }
        v215 = *(v10 + 12);
        String::String(v426, *v7);
        v216 = (*(*a3 + 112LL))(a3, v215, v426);
        String::~String(v426);
        LogicArrayList<String>::ensureCapacity(v10, v216);
        *(v10 + 12) = v216;
        v217 = *(v7 + 104);
        v113 = v217 == 0;
        if ( v216 >= 1 )
        {
          v218 = 0;
          v219 = v216;
          if ( v217 )
            goto LABEL_409;
LABEL_406:
          String::String(v425, *v10 + v218);
          (*(*a3 + 176LL))(v427, a3, v425);
          String::operator=(v425, v427);
          String::~String(v427);
          String::operator=(*v10 + v218, v425);
          String::~String(v425);
          while ( 1 )
          {
            v217 = *(v7 + 104);
            v218 += 16;
            v113 = v217 == 0;
            if ( !--v219 )
              break;
            if ( !v217 )
              goto LABEL_406;
LABEL_409:
            (*(**(v217 + 8) + 16LL))(*(v217 + 8), a3, v6, v8, v7);
          }
        }
      }
      goto LABEL_624;
    case 4:
      v15 = *(a2 + 32);
      if ( (v15 & 3) != 0 )
      {
        if ( (v15 & 2) == 0 )
        {
          if ( (v15 & 1) == 0 )
            return;
          if ( (v15 & 8) != 0 )
          {
            v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
          }
          else
          {
            v10 = a1 + *(a2 + 24);
            if ( (v15 & 0x10) != 0 )
              v10 = *v10;
          }
          v241 = *(v10 + 12);
          v407 = v8;
          String::String(v440, *v7);
          v242 = (*(*a3 + 112LL))(a3, v241, v440);
          String::~String(v440);
          LogicArrayList<std::string>::ensureCapacity(v10, v242);
          *(v10 + 12) = v242;
          v243 = *(v7 + 104);
          v244 = v243 == 0;
          if ( v242 >= 1 )
          {
            v245 = 0;
            v246 = v242;
            v406 = v10;
            if ( !v243 )
              goto LABEL_434;
LABEL_431:
            (*(**(v243 + 8) + 16LL))(*(v243 + 8), a3, v6, v407, v7);
            while ( 1 )
            {
              v243 = *(v7 + 104);
              v245 += 24;
              v244 = v243 == 0;
              if ( !--v246 )
                goto LABEL_539;
              if ( v243 )
                goto LABEL_431;
LABEL_434:
              v247 = *v10;
              v438 = 0u;
              v439 = 0;
              v248 = (v247 + v245);
              if ( (*v248 & 1) != 0 )
                break;
              v249 = *v248;
              v439 = *(v248 + 2);
              v438 = v249;
LABEL_443:
              if ( (v438 & 1) != 0 )
                v254 = v439;
              else
                v254 = &v438 + 1;
              String::String(v442, v254);
              (*(*a3 + 176LL))(v441, a3, v442);
              String::operator=(v442, v441);
              String::~String(v441);
              if ( v442[1] >= 8 )
                v255 = v443;
              else
                v255 = &v443;
              std::string::assign(&v438, v255);
              String::~String(v442);
              std::string::operator=((*v10 + v245), &v438);
              if ( (v438 & 1) != 0 )
                ___ZdlPv(v439);
            }
            v250 = *(v248 + 1);
            if ( v250 >= 0xFFFFFFFFFFFFFFF0LL )
              goto LABEL_630;
            v251 = *(v248 + 2);
            if ( v250 >= 0x17 )
            {
              v253 = ___Znwm((v250 + 16) & 0xFFFFFFFFFFFFFFF0LL);
              *(&v438 + 1) = v250;
              v439 = v253;
              v10 = v406;
              v252 = v253;
              *&v438 = (v250 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
            }
            else
            {
              v252 = &v438 + 1;
              LOBYTE(v438) = 2 * v250;
              if ( !v250 )
                goto LABEL_442;
            }
            __memcpy(v252, v251, v250);
LABEL_442:
            v252[v250] = 0;
            goto LABEL_443;
          }
          goto LABEL_539;
        }
        if ( (v15 & 8) != 0 )
        {
          v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v10 = a1 + *(a2 + 24);
          if ( (v15 & 0x10) != 0 )
            v10 = *v10;
        }
        v106 = -1431655765 * ((*(v10 + 8) - *v10) >> 3);
        String::String(v434, *v7);
        v107 = (*(*a3 + 112LL))(a3, v106, v434);
        String::~String(v434);
        v108 = *(v10 + 8);
        v109 = 0xAAAAAAAAAAAAAAABLL * ((v108 - *v10) >> 3);
        if ( v109 >= v107 )
        {
          if ( v109 > v107 )
          {
            v161 = *v10 + 24LL * v107;
            if ( v161 != v108 )
            {
              v162 = v108 - 24;
              if ( (*(v108 - 24) & 1) != 0 )
                goto LABEL_326;
              while ( 1 )
              {
                v108 = v162;
                if ( v161 == v162 )
                  break;
                v163 = *(v162 - 24);
                v162 -= 24;
                if ( (v163 & 1) != 0 )
LABEL_326:
                  ___ZdlPv(*(v108 - 8));
              }
            }
            *(v10 + 8) = v161;
          }
        }
        else
        {
          std::vector<std::string>::__append(v10, v107 - v109);
        }
        v322 = *(v7 + 104);
        v407 = v8;
        v244 = v322 == 0;
        if ( v107 < 1 )
        {
LABEL_539:
          if ( !v244 || (*(v7 + 32) & 8) == 0 )
            goto LABEL_628;
          v337 = *(v7 + 40);
          v338 = v407;
          goto LABEL_627;
        }
        v323 = 0;
        v324 = 0;
        v325 = v107;
        v326 = &v437;
        v405 = v7;
        if ( !v322 )
          goto LABEL_521;
LABEL_518:
        (*(**(v322 + 8) + 16LL))(*(v322 + 8), a3, v6, v407, v7);
        while ( 1 )
        {
          v322 = *(v7 + 104);
          ++v324;
          v323 += 24;
          v244 = v322 == 0;
          if ( v325 == v324 )
            goto LABEL_539;
          if ( v322 )
            goto LABEL_518;
LABEL_521:
          v327 = *v10;
          v432 = 0u;
          v433 = 0;
          v328 = (v327 + v323);
          if ( (*v328 & 1) == 0 )
          {
            v329 = *v328;
            v433 = *(v328 + 2);
            v432 = v329;
            goto LABEL_530;
          }
          v330 = v326;
          v331 = *(v328 + 1);
          if ( v331 >= 0xFFFFFFFFFFFFFFF0LL )
            goto LABEL_630;
          v332 = *(v328 + 2);
          if ( v331 >= 0x17 )
          {
            v334 = ___Znwm((v331 + 16) & 0xFFFFFFFFFFFFFFF0LL);
            *(&v432 + 1) = v331;
            v433 = v334;
            v7 = v405;
            v333 = v334;
            *&v432 = (v331 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
          }
          else
          {
            v333 = &v432 + 1;
            LOBYTE(v432) = 2 * v331;
            if ( !v331 )
              goto LABEL_529;
          }
          __memcpy(v333, v332, v331);
LABEL_529:
          v333[v331] = 0;
          v326 = v330;
LABEL_530:
          if ( (v432 & 1) != 0 )
            v335 = v433;
          else
            v335 = &v432 + 1;
          String::String(v436, v335);
          (*(*a3 + 176LL))(v435, a3, v436);
          String::operator=(v436, v435);
          String::~String(v435);
          if ( v436[1] >= 8 )
            v336 = v437;
          else
            v336 = v326;
          std::string::assign(&v432, v336);
          String::~String(v436);
          if ( 0xAAAAAAAAAAAAAAABLL * ((*(v10 + 8) - *v10) >> 3) <= v324 )
            goto LABEL_630;
          std::string::operator=((*v10 + v323), &v432);
          if ( (v432 & 1) != 0 )
            ___ZdlPv(v433);
        }
      }
      if ( (v15 & 8) != 0 )
      {
        v29 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
      }
      else
      {
        v29 = (a1 + *(a2 + 24));
        if ( (v15 & 0x10) != 0 )
          v29 = *v29;
      }
      v430 = 0u;
      v431 = 0;
      if ( (*v29 & 1) == 0 )
      {
        v55 = *v29;
        v431 = v29[2];
        v430 = v55;
        goto LABEL_375;
      }
      v86 = v29[1];
      if ( v86 >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_630:
        __abort();
      v87 = v29[2];
      if ( v86 >= 0x17 )
      {
        v88 = ___Znwm((v86 + 16) & 0xFFFFFFFFFFFFFFF0LL);
        *(&v430 + 1) = v86;
        v431 = v88;
        *&v430 = (v86 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      }
      else
      {
        v88 = &v430 + 1;
        LOBYTE(v430) = 2 * v86;
        if ( !v86 )
          goto LABEL_374;
      }
      __memcpy(v88, v87, v86);
LABEL_374:
      v88[v86] = 0;
LABEL_375:
      v194 = *v7;
      if ( (v430 & 1) != 0 )
        v195 = v431;
      else
        v195 = &v430 + 1;
      String::String(v446, v195);
      String::String(v444, v194);
      (*(*a3 + 80LL))(v445, a3, v446, v444, &Databind::Reflector::DEFAULT_STRING);
      String::operator=(v446, v445);
      String::~String(v445);
      String::~String(v444);
      if ( v446[1] >= 8 )
        v196 = v447;
      else
        v196 = &v447;
      std::string::assign(&v430, v196);
      String::~String(v446);
      v197 = *(v7 + 32);
      if ( (v197 & 8) != 0 )
      {
        (*(**(v7 + 40) + 48LL))(*(v7 + 40), v8, &v430);
        if ( (v430 & 1) == 0 )
          return;
      }
      else
      {
        v198 = (v8 + *(v7 + 24));
        if ( (v197 & 0x10) != 0 )
          v198 = *v198;
        std::string::operator=(v198, &v430);
        if ( (v430 & 1) == 0 )
          return;
      }
      ___ZdlPv(v431);
      return;
    case 5:
      v16 = *(a2 + 32);
      if ( (v16 & 3) == 0 )
      {
        if ( (v16 & 8) != 0 )
        {
          v30 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v30 = (a1 + *(a2 + 24));
          if ( (v16 & 0x10) != 0 )
            v30 = *v30;
        }
        v56 = *v30;
        String::String(v414, *v7);
        v57 = (*(*a3 + 56LL))(a3, v56, v414, ZN8Databind9Reflector12DEFAULT_BOOLE) & 1;
        v413 = v57;
        String::~String(v414);
        v58 = *(v7 + 32);
        if ( (v58 & 8) != 0 )
        {
          v84 = *(v7 + 40);
          v85 = &v413;
          goto LABEL_226;
        }
        v59 = *(v7 + 24);
        if ( (v58 & 0x10) != 0 )
          **(v8 + v59) = v57;
        else
          *(v8 + v59) = v57;
        return;
      }
      if ( (v16 & 2) == 0 )
      {
        if ( (v16 & 1) == 0 )
          return;
        if ( (v16 & 8) != 0 )
        {
          v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v10 = a1 + *(a2 + 24);
          if ( (v16 & 0x10) != 0 )
            v10 = *v10;
        }
        v256 = *(v10 + 12);
        String::String(v416, *v7);
        v257 = (*(*a3 + 112LL))(a3, v256, v416);
        String::~String(v416);
        if ( *(v10 + 8) >= v257 )
        {
LABEL_600:
          *(v10 + 12) = v257;
          v385 = *(v7 + 104);
          v113 = v385 == 0;
          if ( v257 >= 1 )
          {
            v386 = 0;
            if ( v385 )
              goto LABEL_605;
LABEL_602:
            *(*v10 + v386) = (*(*a3 + 152LL))(a3, *(*v10 + v386)) & 1;
            while ( 1 )
            {
              v385 = *(v7 + 104);
              ++v386;
              v113 = v385 == 0;
              if ( v257 == v386 )
                break;
              if ( !v385 )
                goto LABEL_602;
LABEL_605:
              (*(**(v385 + 8) + 16LL))(*(v385 + 8), a3, v6, v8, v7);
            }
          }
          goto LABEL_624;
        }
        v258 = ___Znam(v257);
        v259 = *(v10 + 12);
        v260 = *v10;
        v261 = v258;
        v262 = (v259 - 1);
        if ( v259 >= 1 )
        {
          v263 = v262 + 1;
          if ( (v262 + 1) >= 0x20 )
          {
            v377 = v262 + 1;
            if ( v258 >= v260 + v377 || (v378 = v260 >= v258 + v377, v264 = *v10, v265 = v258, v378) )
            {
              v379 = (v258 + 16);
              v259 -= v263 & 0xFFFFFFE0;
              v264 = v260 + (v263 & 0x1FFFFFFE0LL);
              v265 = (v258 + (v263 & 0x1FFFFFFE0LL));
              v380 = v260 + 1;
              v381 = v263 & 0x1FFFFFFE0LL;
              do
              {
                v382 = *(v380 - 1);
                v383 = *v380;
                v381 -= 32;
                v380 += 2;
                *(v379 - 1) = v382;
                *v379 = v383;
                v379 += 2;
              }
              while ( v381 );
              if ( v263 == (v263 & 0x1FFFFFFE0LL) )
                goto LABEL_597;
            }
          }
          else
          {
            v264 = *v10;
            v265 = v258;
          }
          do
          {
            v384 = *v264++;
            --v259;
            *v265++ = v384;
          }
          while ( v259 > 0 );
        }
LABEL_597:
        if ( v260 )
          ___ZdaPv(v260);
        *v10 = v261;
        *(v10 + 8) = v257;
        goto LABEL_600;
      }
      if ( (v16 & 8) != 0 )
      {
        v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
      }
      else
      {
        v10 = a1 + *(a2 + 24);
        if ( (v16 & 0x10) != 0 )
          v10 = *v10;
      }
      v110 = *(v10 + 8);
      String::String(v415, *v7);
      v111 = (*(*a3 + 112LL))(a3, v110, v415);
      String::~String(v415);
      std::vector<bool>::resize(v10, v111, 0);
      v112 = *(v7 + 104);
      v113 = v112 == 0;
      if ( v111 >= 1 )
      {
        v114 = 0;
        v115 = v111;
        if ( !v112 )
          goto LABEL_254;
        while ( 1 )
        {
          (*(**(v112 + 8) + 16LL))(*(v112 + 8), a3, v6, v8, v7);
          while ( 1 )
          {
            v112 = *(v7 + 104);
            ++v114;
            v113 = v112 == 0;
            if ( v115 == v114 )
              goto LABEL_624;
            if ( v112 )
              break;
LABEL_254:
            v116 = v114 >> 6;
            v117 = v8;
            v118 = v6;
            v119 = 1LL << v114;
            ZZN8Databind4Util13ArrayAccessorIbNSt6__ndk16vectorIbNS2_9allocatorIbEEEEE3getEmE1t[0] = (*(*v10 + 8 * (v114 >> 6)) & (1LL << v114)) != 0;
            v120 = (*(*a3 + 152LL))();
            v121 = *v10;
            if ( (v120 & 1) != 0 )
              v122 = *(v121 + 8 * v116) | v119;
            else
              v122 = *(v121 + 8 * v116) & ~v119;
            v6 = v118;
            v8 = v117;
            *(v121 + 8 * v116) = v122;
          }
        }
      }
      goto LABEL_624;
    case 6:
      v13 = *(a2 + 32);
      if ( (v13 & 3) != 0 )
      {
        if ( (v13 & 2) == 0 )
        {
          if ( (v13 & 1) == 0 )
            return;
          if ( (v13 & 8) != 0 )
          {
            v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
          }
          else
          {
            v10 = a1 + *(a2 + 24);
            if ( (v13 & 0x10) != 0 )
              v10 = *v10;
          }
          v220 = *(v10 + 12);
          String::String(v455, *v7);
          v221 = (*(*a3 + 112LL))(a3, v220, v455);
          String::~String(v455);
          if ( *(v10 + 8) >= v221 )
            goto LABEL_567;
          if ( v221 >> 61 )
            v222 = -1;
          else
            v222 = 8LL * v221;
          v223 = ___Znam(v222);
          v224 = v223;
          if ( v221 )
            __memset(v223, 0, 8LL * v221);
          v225 = *(v10 + 12);
          v226 = *v10;
          v227 = (v225 - 1);
          if ( v225 < 1 )
          {
LABEL_564:
            if ( v226 )
              ___ZdaPv(v226);
            *v10 = v224;
            *(v10 + 8) = v221;
LABEL_567:
            *(v10 + 12) = v221;
            v359 = *(v7 + 104);
            v113 = v359 == 0;
            if ( v221 >= 1 )
            {
              LODWORD(v4) = 0;
              v360 = 0;
              v361 = v221;
              if ( !v359 )
                goto LABEL_572;
LABEL_569:
              (*(**(v359 + 8) + 16LL))(*(v359 + 8), a3, v6, v8, v7);
              while ( 1 )
              {
                v359 = *(v7 + 104);
                v360 += 8;
                v113 = v359 == 0;
                if ( !--v361 )
                  break;
                if ( v359 )
                  goto LABEL_569;
LABEL_572:
                v362 = v6;
                v363 = (*v10 + v360);
                v365 = *v363;
                v364 = v363[1];
                if ( ((*(*a3 + 128LL))(a3) & 1) != 0 )
                {
                  *&v5 = v365;
                  String::String(v457, "x");
                  v365 = (*(*a3 + 72LL))(a3, v457, v5, v4);
                  String::~String(v457);
                  *&v5 = v364;
                  String::String(v456, "y");
                  v364 = (*(*a3 + 72LL))(a3, v456, v5, v4);
                  String::~String(v456);
                  (*(*a3 + 40LL))(a3);
                }
                v366 = (*v10 + v360);
                *v366 = v365;
                v366[1] = v364;
                v6 = v362;
              }
            }
            goto LABEL_624;
          }
          v228 = v227 + 1;
          if ( (v227 + 1) >= 4 )
          {
            v350 = 8 * v227 + 8;
            if ( v224 >= v226 + v350 || (v340 = &v224[v350] > v226, v229 = v224, !v340) )
            {
              v351 = v228 & 0x1FFFFFFFCLL;
              v352 = v224 + 16;
              v225 -= v228 & 0xFFFFFFFC;
              v353 = &v226[v351];
              v229 = &v224[v351 * 8];
              v354 = (v226 + 2);
              v355 = v228 & 0x1FFFFFFFCLL;
              do
              {
                v356 = *(v354 - 1);
                v357 = *v354;
                v355 -= 4;
                v354 += 2;
                *(v352 - 1) = v356;
                *v352 = v357;
                v352 += 2;
              }
              while ( v355 );
              v226 = v353;
              if ( v228 == (v228 & 0x1FFFFFFFCLL) )
                goto LABEL_563;
            }
          }
          else
          {
            v229 = v224;
          }
          do
          {
            v358 = *v226++;
            --v225;
            *v229 = v358;
            v229 += 8;
          }
          while ( v225 > 0 );
LABEL_563:
          v226 = *v10;
          goto LABEL_564;
        }
        if ( (v13 & 8) != 0 )
        {
          v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v10 = a1 + *(a2 + 24);
          if ( (v13 & 0x10) != 0 )
            v10 = *v10;
        }
        v100 = (*(v10 + 8) - *v10) >> 3;
        String::String(v452, *v7);
        v101 = (*(*a3 + 112LL))(a3, v100, v452);
        String::~String(v452);
        v102 = (*(v10 + 8) - *v10) >> 3;
        if ( v102 >= v101 )
        {
          if ( v102 > v101 )
            *(v10 + 8) = *v10 + 8LL * v101;
        }
        else
        {
          std::vector<Vector2<float>>::__append(v10, v101 - v102);
        }
        v148 = *(v7 + 104);
        v113 = v148 == 0;
        if ( v101 >= 1 )
        {
          LODWORD(v4) = 0;
          v149 = 0;
          v150 = 0;
          v151 = v101;
          if ( !v148 )
            goto LABEL_308;
LABEL_305:
          (*(**(v148 + 8) + 16LL))(*(v148 + 8), a3, v6, v8, v7);
          while ( 1 )
          {
            v148 = *(v7 + 104);
            ++v150;
            v149 += 8;
            v113 = v148 == 0;
            if ( v151 == v150 )
              break;
            if ( v148 )
              goto LABEL_305;
LABEL_308:
            v152 = v6;
            v153 = v8;
            v154 = (*v10 + v149);
            v156 = *v154;
            v155 = v154[1];
            if ( ((*(*a3 + 128LL))(a3) & 1) != 0 )
            {
              *&v5 = v156;
              String::String(v454, "x");
              v156 = (*(*a3 + 72LL))(a3, v454, v5, v4);
              String::~String(v454);
              *&v5 = v155;
              String::String(v453, "y");
              v155 = (*(*a3 + 72LL))(a3, v453, v5, v4);
              String::~String(v453);
              (*(*a3 + 40LL))(a3);
            }
            if ( v150 >= (*(v10 + 8) - *v10) >> 3 )
              goto LABEL_630;
            v157 = (*v10 + v149);
            *v157 = v156;
            v157[1] = v155;
            v8 = v153;
            v6 = v152;
          }
        }
LABEL_624:
        if ( !v113 || (*(v7 + 32) & 8) == 0 )
          goto LABEL_628;
        v337 = *(v7 + 40);
        v338 = v8;
LABEL_627:
        (*(*v337 + 48LL))(v337, v338, v10);
LABEL_628:
        (*(*a3 + 120LL))(a3);
        return;
      }
      if ( (v13 & 8) != 0 )
      {
        v24 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
      }
      else
      {
        v24 = (a1 + *(a2 + 24));
        if ( (v13 & 0x10) != 0 )
          v24 = *v24;
      }
      v48 = *v24;
      v448 = *v24;
      String::String(v451, *v7);
      v49 = (*(*a3 + 24LL))(a3, v451);
      String::~String(v451);
      if ( (v49 & 1) != 0 )
      {
        LODWORD(v4) = v48;
        String::String(v450, "x");
        v50 = a3;
        LODWORD(v5) = 0;
        LODWORD(v448) = (*(*a3 + 72LL))(a3, v450, v4, v5);
        String::~String(v450);
        LODWORD(v4) = HIDWORD(v448);
        String::String(v449, "y");
        HIDWORD(v448) = (*(*v50 + 72LL))(v50, v449, v4, v5);
        String::~String(v449);
        (*(*v50 + 40LL))(v50);
      }
      v51 = *(v7 + 32);
      if ( (v51 & 8) != 0 )
      {
        v84 = *(v7 + 40);
        v85 = &v448;
        goto LABEL_226;
      }
      v52 = *(v7 + 24);
      if ( (v51 & 0x10) != 0 )
        **(v8 + v52) = v448;
      else
        *(v8 + v52) = v448;
      return;
    case 7:
      v17 = *(a2 + 32);
      if ( (v17 & 3) != 0 )
      {
        if ( (v17 & 2) != 0 )
        {
          if ( (v17 & 8) != 0 )
          {
            v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
          }
          else
          {
            v10 = a1 + *(a2 + 24);
            if ( (v17 & 0x10) != 0 )
              v10 = *v10;
          }
          v123 = -1431655765 * ((*(v10 + 8) - *v10) >> 2);
          String::String(v466, *v7);
          v124 = (*(*a3 + 112LL))(a3, v123, v466);
          String::~String(v466);
          v125 = 0xAAAAAAAAAAAAAAABLL * ((*(v10 + 8) - *v10) >> 2);
          if ( v125 >= v124 )
          {
            if ( v125 > v124 )
              *(v10 + 8) = *v10 + 12LL * v124;
          }
          else
          {
            std::vector<Vector3<float>>::__append(v10, v124 - v125);
          }
          v164 = *(v7 + 104);
          v113 = v164 == 0;
          if ( v124 >= 1 )
          {
            v165 = 0;
            v166 = 0;
            if ( !v164 )
              goto LABEL_334;
LABEL_331:
            (*(**(v164 + 8) + 16LL))(*(v164 + 8), a3, v6, v8, v7);
            while ( 1 )
            {
              v164 = *(v7 + 104);
              ++v166;
              v165 += 12;
              v113 = v164 == 0;
              if ( v124 == v166 )
                break;
              if ( v164 )
                goto LABEL_331;
LABEL_334:
              v167 = (*v10 + v165);
              v168 = *(v167 + 2);
              v169 = *v167;
              v465 = v168;
              v464 = v169;
              `anonymous namespace'::array::typeReflect<Vector3<float>>(a3, &v464);
              if ( 0xAAAAAAAAAAAAAAABLL * ((*(v10 + 8) - *v10) >> 2) <= v166 )
                goto LABEL_630;
              v170 = v464;
              v171 = *v10 + v165;
              *(v171 + 8) = v465;
              *v171 = v170;
            }
          }
        }
        else
        {
          if ( (v17 & 1) == 0 )
            return;
          if ( (v17 & 8) != 0 )
          {
            v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
          }
          else
          {
            v10 = a1 + *(a2 + 24);
            if ( (v17 & 0x10) != 0 )
              v10 = *v10;
          }
          v266 = *(v10 + 12);
          String::String(v469, *v7);
          v267 = (*(*a3 + 112LL))(a3, v266, v469);
          String::~String(v469);
          if ( *(v10 + 8) < v267 )
          {
            if ( is_mul_ok(v267, 0xCu) )
              v268 = 12LL * v267;
            else
              v268 = -1;
            v269 = ___Znam(v268);
            v270 = v269;
            if ( v267 )
              __memset(v269, 0, 12 * ((12LL * v267 - 12) / 0xCuLL) + 12);
            v271 = *(v10 + 12);
            v272 = *v10;
            if ( v271 >= 1 )
            {
              v273 = v270;
              do
              {
                v274 = v272[2];
                v275 = *v272;
                v272 += 3;
                --v271;
                v273[2] = v274;
                *v273 = v275;
                v273 += 3;
              }
              while ( v271 > 0 );
              v272 = *v10;
            }
            if ( v272 )
              ___ZdaPv(v272);
            *v10 = v270;
            *(v10 + 8) = v267;
          }
          *(v10 + 12) = v267;
          v276 = *(v7 + 104);
          v113 = v276 == 0;
          if ( v267 >= 1 )
          {
            v277 = 0;
            v278 = v267;
            if ( v276 )
              goto LABEL_475;
LABEL_472:
            v279 = (*v10 + v277);
            v280 = *(v279 + 2);
            v281 = *v279;
            v468 = v280;
            v467 = v281;
            `anonymous namespace'::array::typeReflect<Vector3<float>>(a3, &v467);
            v282 = v467;
            v283 = *v10 + v277;
            *(v283 + 8) = v468;
            *v283 = v282;
            while ( 1 )
            {
              v276 = *(v7 + 104);
              v277 += 12;
              v113 = v276 == 0;
              if ( !--v278 )
                break;
              if ( !v276 )
                goto LABEL_472;
LABEL_475:
              (*(**(v276 + 8) + 16LL))(*(v276 + 8), a3, v6, v8, v7);
            }
          }
        }
        goto LABEL_624;
      }
      if ( (v17 & 8) != 0 )
      {
        v31 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
      }
      else
      {
        v31 = a1 + *(a2 + 24);
        if ( (v17 & 0x10) != 0 )
          v31 = *v31;
      }
      v60 = *v31;
      v459 = *(v31 + 8);
      v458 = v60;
      String::String(v463, *v7);
      v61 = (*(*a3 + 24LL))(a3, v463);
      String::~String(v463);
      if ( (v61 & 1) != 0 )
      {
        LODWORD(v4) = v458;
        String::String(v462, "x");
        v62 = a3;
        LODWORD(v5) = 0;
        LODWORD(v458) = (*(*a3 + 72LL))(a3, v462, v4, v5);
        String::~String(v462);
        LODWORD(v4) = HIDWORD(v458);
        String::String(v461, "y");
        HIDWORD(v458) = (*(*v62 + 72LL))(v62, v461, v4, v5);
        String::~String(v461);
        *&v4 = v459;
        String::String(v460, "z");
        v459 = (*(*v62 + 72LL))(v62, v460, v4, v5);
        String::~String(v460);
        (*(*v62 + 40LL))(v62);
      }
      v63 = *(v7 + 32);
      if ( (v63 & 8) != 0 )
      {
        v84 = *(v7 + 40);
        v85 = &v458;
        goto LABEL_226;
      }
      v64 = (v8 + *(v7 + 24));
      if ( (v63 & 0x10) != 0 )
        v64 = *v64;
      v65 = v459;
      v66 = v458;
      goto LABEL_203;
    case 8:
      v18 = *(a2 + 32);
      if ( (v18 & 3) != 0 )
      {
        if ( (v18 & 2) != 0 )
        {
          if ( (v18 & 8) != 0 )
          {
            v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
          }
          else
          {
            v10 = a1 + *(a2 + 24);
            if ( (v18 & 0x10) != 0 )
              v10 = *v10;
          }
          v126 = (*(v10 + 8) - *v10) >> 3;
          String::String(v474, *v7);
          v127 = (*(*a3 + 112LL))(a3, v126, v474);
          String::~String(v474);
          v128 = (*(v10 + 8) - *v10) >> 3;
          if ( v128 >= v127 )
          {
            if ( v128 > v127 )
              *(v10 + 8) = *v10 + 8LL * v127;
          }
          else
          {
            std::vector<LogicVector2>::__append(v10, v127 - v128);
          }
          v172 = *(v7 + 104);
          v113 = v172 == 0;
          if ( v127 >= 1 )
          {
            v173 = 0;
            if ( !v172 )
              goto LABEL_343;
LABEL_340:
            (*(**(v172 + 8) + 16LL))(*(v172 + 8), a3, v6, v8, v7);
            while ( 1 )
            {
              v172 = *(v7 + 104);
              ++v173;
              v113 = v172 == 0;
              if ( v127 == v173 )
                break;
              if ( v172 )
                goto LABEL_340;
LABEL_343:
              v174 = v6;
              v175 = v8;
              v176 = (*v10 + 8 * v173);
              v178 = *v176;
              v177 = v176[1];
              if ( ((*(*a3 + 128LL))(a3) & 1) != 0 )
              {
                String::String(v476, "x");
                v178 = (*(*a3 + 48LL))(a3, v178, v476, 0);
                String::~String(v476);
                String::String(v475, "y");
                v177 = (*(*a3 + 48LL))(a3, v177, v475, 0);
                String::~String(v475);
                (*(*a3 + 40LL))(a3);
              }
              if ( v173 >= (*(v10 + 8) - *v10) >> 3 )
                goto LABEL_630;
              v179 = v178 | (v177 << 32);
              v8 = v175;
              v6 = v174;
              *(*v10 + 8 * v173) = v179;
            }
          }
          goto LABEL_624;
        }
        if ( (v18 & 1) == 0 )
          return;
        if ( (v18 & 8) != 0 )
        {
          v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v10 = a1 + *(a2 + 24);
          if ( (v18 & 0x10) != 0 )
            v10 = *v10;
        }
        v284 = *(v10 + 12);
        String::String(v477, *v7);
        v285 = (*(*a3 + 112LL))(a3, v284, v477);
        String::~String(v477);
        if ( *(v10 + 8) >= v285 )
        {
LABEL_616:
          *(v10 + 12) = v285;
          v396 = *(v7 + 104);
          v113 = v396 == 0;
          if ( v285 >= 1 )
          {
            v397 = 0;
            v398 = v285;
            if ( !v396 )
              goto LABEL_621;
LABEL_618:
            (*(**(v396 + 8) + 16LL))(*(v396 + 8), a3, v6, v8, v7);
            while ( 1 )
            {
              v396 = *(v7 + 104);
              ++v397;
              v113 = v396 == 0;
              if ( v398 == v397 )
                break;
              if ( v396 )
                goto LABEL_618;
LABEL_621:
              v399 = v6;
              v400 = v8;
              v401 = (*v10 + 8 * v397);
              v403 = *v401;
              v402 = v401[1];
              if ( ((*(*a3 + 128LL))(a3) & 1) != 0 )
              {
                String::String(v479, "x");
                v403 = (*(*a3 + 48LL))(a3, v403, v479, 0);
                String::~String(v479);
                String::String(v478, "y");
                v402 = (*(*a3 + 48LL))(a3, v402, v478, 0);
                String::~String(v478);
                (*(*a3 + 40LL))(a3);
              }
              v404 = v403 | (v402 << 32);
              v8 = v400;
              v6 = v399;
              *(*v10 + 8 * v397) = v404;
            }
          }
          goto LABEL_624;
        }
        if ( v285 >> 61 )
          v286 = -1;
        else
          v286 = 8LL * v285;
        v287 = ___Znam(v286);
        v288 = v287;
        if ( v285 )
        {
          v289 = 8LL * v285;
          v290 = v287;
          do
          {
            LogicVector2::LogicVector2(v290);
            v289 -= 8;
            ++v290;
          }
          while ( v289 );
        }
        v291 = *(v10 + 12);
        v292 = *v10;
        v293 = (v291 - 1);
        if ( v291 < 1 )
        {
LABEL_613:
          if ( v292 )
            ___ZdaPv(v292);
          *v10 = v288;
          *(v10 + 8) = v285;
          goto LABEL_616;
        }
        v294 = v293 + 1;
        if ( (v293 + 1) >= 4 )
        {
          v387 = 8 * v293 + 8;
          if ( v288 >= v292 + v387 || (v340 = v288 + v387 > v292, v295 = v288, !v340) )
          {
            v388 = v294 & 0x1FFFFFFFCLL;
            v389 = (v288 + 16);
            v291 -= v294 & 0xFFFFFFFC;
            v390 = &v292[v388];
            v295 = (v288 + v388 * 8);
            v391 = (v292 + 2);
            v392 = v294 & 0x1FFFFFFFCLL;
            do
            {
              v393 = *(v391 - 1);
              v394 = *v391;
              v392 -= 4;
              v391 += 2;
              *(v389 - 1) = v393;
              *v389 = v394;
              v389 += 2;
            }
            while ( v392 );
            v292 = v390;
            if ( v294 == (v294 & 0x1FFFFFFFCLL) )
              goto LABEL_612;
          }
        }
        else
        {
          v295 = v288;
        }
        do
        {
          v395 = *v292++;
          --v291;
          *v295++ = v395;
        }
        while ( v291 > 0 );
LABEL_612:
        v292 = *v10;
        goto LABEL_613;
      }
      if ( (v18 & 8) != 0 )
      {
        v32 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
      }
      else
      {
        v32 = (a1 + *(a2 + 24));
        if ( (v18 & 0x10) != 0 )
          v32 = *v32;
      }
      v67 = *v32;
      v470 = *v32;
      String::String(v473, *v7);
      v68 = (*(*a3 + 24LL))(a3, v473);
      String::~String(v473);
      if ( (v68 & 1) != 0 )
      {
        String::String(v472, "x");
        v69 = a3;
        LODWORD(v470) = (*(*a3 + 48LL))(a3, v67, v472, 0);
        String::~String(v472);
        String::String(v471, "y");
        HIDWORD(v470) = (*(*v69 + 48LL))(v69, HIDWORD(v470), v471, 0);
        String::~String(v471);
        (*(*v69 + 40LL))(v69);
      }
      v70 = *(v7 + 32);
      if ( (v70 & 8) != 0 )
      {
        v84 = *(v7 + 40);
        v85 = &v470;
        goto LABEL_226;
      }
      v71 = *(v7 + 24);
      if ( (v70 & 0x10) != 0 )
        **(v8 + v71) = v470;
      else
        *(v8 + v71) = v470;
      return;
    case 9:
      v19 = *(a2 + 32);
      if ( (v19 & 3) == 0 )
      {
        if ( (v19 & 8) != 0 )
        {
          v33 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v33 = a1 + *(a2 + 24);
          if ( (v19 & 0x10) != 0 )
            v33 = *v33;
        }
        v72 = *v33;
        v481 = *(v33 + 8);
        v480 = v72;
        String::String(v485, *v7);
        v73 = (*(*a3 + 24LL))(a3, v485);
        String::~String(v485);
        if ( (v73 & 1) != 0 )
        {
          String::String(v484, "x");
          v74 = a3;
          LODWORD(v480) = (*(*a3 + 48LL))(a3, v480, v484, 0);
          String::~String(v484);
          String::String(v483, "y");
          HIDWORD(v480) = (*(*v74 + 48LL))(v74, HIDWORD(v480), v483, 0);
          String::~String(v483);
          String::String(v482, "z");
          LODWORD(v481) = (*(*v74 + 48LL))(v74, LODWORD(v481), v482, 0);
          String::~String(v482);
          (*(*v74 + 40LL))(v74);
        }
        v75 = *(v7 + 32);
        if ( (v75 & 8) != 0 )
        {
          v84 = *(v7 + 40);
          v85 = &v480;
LABEL_226:
          (*(*v84 + 48LL))(v84, v8, v85);
        }
        else
        {
          v64 = (v8 + *(v7 + 24));
          if ( (v75 & 0x10) != 0 )
            v64 = *v64;
          v65 = v481;
          v66 = v480;
LABEL_203:
          *(v64 + 2) = v65;
          *v64 = v66;
        }
        return;
      }
      if ( (v19 & 2) != 0 )
      {
        if ( (v19 & 8) != 0 )
        {
          v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v10 = a1 + *(a2 + 24);
          if ( (v19 & 0x10) != 0 )
            v10 = *v10;
        }
        v129 = -1431655765 * ((*(v10 + 8) - *v10) >> 2);
        String::String(v488, *v7);
        v130 = (*(*a3 + 112LL))(a3, v129, v488);
        String::~String(v488);
        v131 = 0xAAAAAAAAAAAAAAABLL * ((*(v10 + 8) - *v10) >> 2);
        if ( v131 >= v130 )
        {
          if ( v131 > v130 )
            *(v10 + 8) = *v10 + 12LL * v130;
        }
        else
        {
          std::vector<LogicVector3>::__append(v10, v130 - v131);
        }
        v180 = *(v7 + 104);
        v113 = v180 == 0;
        if ( v130 >= 1 )
        {
          v181 = 0;
          v182 = 0;
          if ( !v180 )
            goto LABEL_354;
LABEL_351:
          (*(**(v180 + 8) + 16LL))(*(v180 + 8), a3, v6, v8, v7);
          while ( 1 )
          {
            v180 = *(v7 + 104);
            ++v182;
            v181 += 12;
            v113 = v180 == 0;
            if ( v130 == v182 )
              break;
            if ( v180 )
              goto LABEL_351;
LABEL_354:
            v183 = (*v10 + v181);
            v184 = *(v183 + 2);
            v185 = *v183;
            v487 = v184;
            v486 = v185;
            `anonymous namespace'::array::typeReflect<LogicVector3>(a3, &v486);
            if ( 0xAAAAAAAAAAAAAAABLL * ((*(v10 + 8) - *v10) >> 2) <= v182 )
              goto LABEL_630;
            v186 = v486;
            v187 = *v10 + v181;
            *(v187 + 8) = v487;
            *v187 = v186;
          }
        }
      }
      else
      {
        if ( (v19 & 1) == 0 )
          return;
        if ( (v19 & 8) != 0 )
        {
          v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v10 = a1 + *(a2 + 24);
          if ( (v19 & 0x10) != 0 )
            v10 = *v10;
        }
        v296 = *(v10 + 12);
        String::String(v491, *v7);
        v297 = (*(*a3 + 112LL))(a3, v296, v491);
        String::~String(v491);
        if ( *(v10 + 8) < v297 )
        {
          if ( is_mul_ok(v297, 0xCu) )
            v298 = 12LL * v297;
          else
            v298 = -1;
          v299 = ___Znam(v298);
          v300 = v299;
          if ( v297 )
          {
            v301 = 12LL * v297;
            v302 = v299;
            do
            {
              LogicVector3::LogicVector3(v302);
              v301 -= 12;
              v302 += 12;
            }
            while ( v301 );
          }
          v303 = *(v10 + 12);
          v304 = *v10;
          if ( v303 >= 1 )
          {
            v305 = v300;
            do
            {
              v306 = v304[2];
              v307 = *v304;
              v304 += 3;
              --v303;
              *(v305 + 8) = v306;
              *v305 = v307;
              v305 += 12;
            }
            while ( v303 > 0 );
            v304 = *v10;
          }
          if ( v304 )
            ___ZdaPv(v304);
          *v10 = v300;
          *(v10 + 8) = v297;
        }
        *(v10 + 12) = v297;
        v308 = *(v7 + 104);
        v113 = v308 == 0;
        if ( v297 >= 1 )
        {
          v309 = 0;
          v310 = v297;
          if ( v308 )
            goto LABEL_507;
LABEL_504:
          v311 = (*v10 + v309);
          v312 = *(v311 + 2);
          v313 = *v311;
          v490 = v312;
          v489 = v313;
          `anonymous namespace'::array::typeReflect<LogicVector3>(a3, &v489);
          v314 = v489;
          v315 = *v10 + v309;
          *(v315 + 8) = v490;
          *v315 = v314;
          while ( 1 )
          {
            v308 = *(v7 + 104);
            v309 += 12;
            v113 = v308 == 0;
            if ( !--v310 )
              break;
            if ( !v308 )
              goto LABEL_504;
LABEL_507:
            (*(**(v308 + 8) + 16LL))(*(v308 + 8), a3, v6, v8, v7);
          }
        }
      }
      goto LABEL_624;
    case 0xA:
      v20 = *(a2 + 32);
      if ( (v20 & 3) == 0 )
      {
        if ( (v20 & 8) != 0 )
        {
          v34 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v34 = (a1 + *(a2 + 24));
          if ( (v20 & 0x10) != 0 )
            v34 = *v34;
        }
        MovieClipRef::MovieClipRef(v492, v34);
        String::String(v504, *v7);
        v76 = (*(*a3 + 24LL))(a3, v504);
        String::~String(v504);
        if ( (v76 & 1) != 0 )
        {
          SWFName = MovieClipRef::getSWFName(v492);
          String::String(v502, "swf");
          v78 = a3;
          (*(*a3 + 80LL))(v503, a3, SWFName, v502, &Databind::Reflector::DEFAULT_STRING);
          MovieClipRef::setSWFName(v492, v503);
          String::~String(v503);
          String::~String(v502);
          ExportName = MovieClipRef::getExportName(v492);
          String::String(v500, "name");
          (*(*v78 + 80LL))(v501, v78, ExportName, v500, &Databind::Reflector::DEFAULT_STRING);
          MovieClipRef::setExportName(v492, v501);
          String::~String(v501);
          String::~String(v500);
          (*(*v78 + 40LL))(v78);
          if ( v6 )
          {
            v80 = MovieClipRef::getSWFName(v492);
            ResourceListener::addFile(v6, v80, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
          }
        }
        v81 = *(v7 + 32);
        if ( (v81 & 8) != 0 )
        {
          (*(**(v7 + 40) + 48LL))(*(v7 + 40), v8, v492);
        }
        else
        {
          v82 = (v8 + *(v7 + 24));
          if ( (v81 & 0x10) != 0 )
            v82 = *v82;
          v83 = String::operator=(v82, v492);
          String::operator=(v83 + 16, v493);
        }
        String::~String(v493);
        v47 = v492;
        goto LABEL_229;
      }
      if ( (v20 & 2) != 0 )
      {
        if ( (v20 & 8) != 0 )
        {
          v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v10 = a1 + *(a2 + 24);
          if ( (v20 & 0x10) != 0 )
            v10 = *v10;
        }
        v132 = (*(v10 + 8) - *v10) >> 5;
        String::String(v496, *v7);
        v133 = (*(*a3 + 112LL))(a3, v132, v496);
        String::~String(v496);
        v134 = *(v10 + 8);
        v135 = v133;
        v136 = (v134 - *v10) >> 5;
        if ( v136 >= v133 )
        {
          if ( v136 > v133 )
          {
            v188 = *v10 + 32LL * v133;
            if ( v188 != v134 )
            {
              do
              {
                v189 = v134 - 32;
                String::~String(v134 - 16);
                String::~String(v189);
                v134 = v189;
              }
              while ( v188 != v189 );
            }
            *(v10 + 8) = v188;
          }
        }
        else
        {
          std::vector<MovieClipRef>::__append(v10, v133 - v136);
        }
        v190 = *(v7 + 104);
        v113 = v190 == 0;
        if ( v135 >= 1 )
        {
          v191 = 0;
          v192 = 0;
          if ( !v190 )
            goto LABEL_365;
LABEL_362:
          (*(**(v190 + 8) + 16LL))(*(v190 + 8), a3, v6, v8, v7);
          while ( 1 )
          {
            v190 = *(v7 + 104);
            ++v192;
            v191 += 32;
            v113 = v190 == 0;
            if ( v135 == v192 )
              break;
            if ( v190 )
              goto LABEL_362;
LABEL_365:
            MovieClipRef::MovieClipRef(v494, *v10 + v191);
            `anonymous namespace'::array::typeReflect<MovieClipRef>(a3, v494, v6);
            if ( v192 >= (*(v10 + 8) - *v10) >> 5 )
              goto LABEL_630;
            v193 = String::operator=(*v10 + v191, v494);
            String::operator=(v193 + 16, v495);
            String::~String(v495);
            String::~String(v494);
          }
        }
      }
      else
      {
        if ( (v20 & 1) == 0 )
          return;
        if ( (v20 & 8) != 0 )
        {
          v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v10 = a1 + *(a2 + 24);
          if ( (v20 & 0x10) != 0 )
            v10 = *v10;
        }
        v316 = *(v10 + 12);
        String::String(v499, *v7);
        v317 = (*(*a3 + 112LL))(a3, v316, v499);
        String::~String(v499);
        LogicArrayList<MovieClipRef>::ensureCapacity(v10, v317);
        *(v10 + 12) = v317;
        v318 = *(v7 + 104);
        v113 = v318 == 0;
        if ( v317 >= 1 )
        {
          v319 = 0;
          v320 = v317;
          if ( v318 )
            goto LABEL_514;
LABEL_511:
          MovieClipRef::MovieClipRef(v497, *v10 + v319);
          `anonymous namespace'::array::typeReflect<MovieClipRef>(a3, v497, v6);
          v321 = String::operator=(*v10 + v319, v497);
          String::operator=(v321 + 16, v498);
          String::~String(v498);
          String::~String(v497);
          while ( 1 )
          {
            v318 = *(v7 + 104);
            v319 += 32;
            v113 = v318 == 0;
            if ( !--v320 )
              break;
            if ( !v318 )
              goto LABEL_511;
LABEL_514:
            (*(**(v318 + 8) + 16LL))(*(v318 + 8), a3, v6, v8, v7);
          }
        }
      }
      goto LABEL_624;
    case 0xC:
      v11 = *(a2 + 32);
      if ( (v11 & 3) == 0 )
      {
        if ( (v11 & 8) != 0 )
        {
          v22 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v22 = (a1 + *(a2 + 24));
          if ( (v11 & 0x10) != 0 )
            v22 = *v22;
        }
        String::String(v505, v22);
        v39 = *v7;
        GLImageRef::serialize(v505, v513);
        String::String(v512, v39);
        (*(*a3 + 80LL))(&v514, a3, v513, v512, &Databind::Reflector::DEFAULT_STRING);
        if ( SHIDWORD(v514) >= 8 )
          v40 = v515;
        else
          v40 = &v515;
        String::String(v516, v40);
        String::~String(&v514);
        String::~String(v512);
        String::~String(v513);
        if ( v516[0] )
        {
          if ( v516[1] >= 8 )
            v41 = v517;
          else
            v41 = &v517;
          GLImageRef::deserialize(v41, v511);
          String::operator=(v505, v511);
          String::~String(v511);
        }
        if ( v6 && v505[0] )
        {
          if ( v505[1] >= 8 )
            v42 = v506;
          else
            v42 = &v506;
          ResourceListener::addFile(v6, v42, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
        }
        String::~String(v516);
        v43 = *(v7 + 32);
        if ( (v43 & 8) != 0 )
        {
          (*(**(v7 + 40) + 48LL))(*(v7 + 40), v8, v505);
        }
        else
        {
          v44 = (v8 + *(v7 + 24));
          if ( (v43 & 0x10) != 0 )
            v44 = *v44;
          String::operator=(v44, v505);
        }
        v47 = v505;
LABEL_229:
        String::~String(v47);
        return;
      }
      if ( (v11 & 2) != 0 )
      {
        if ( (v11 & 8) != 0 )
        {
          v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v10 = a1 + *(a2 + 24);
          if ( (v11 & 0x10) != 0 )
            v10 = *v10;
        }
        v92 = (*(v10 + 8) - *v10) >> 4;
        String::String(v508, *v7);
        v93 = (*(*a3 + 112LL))(a3, v92, v508);
        String::~String(v508);
        v94 = *(v10 + 8);
        v95 = (v94 - *v10) >> 4;
        if ( v95 >= v93 )
        {
          if ( v95 > v93 )
          {
            v140 = *v10 + 16LL * v93;
            while ( v140 != v94 )
            {
              v94 -= 16;
              String::~String(v94);
            }
            *(v10 + 8) = v140;
          }
        }
        else
        {
          std::vector<GLImageRef>::__append(v10, v93 - v95);
        }
        v141 = *(v7 + 104);
        v113 = v141 == 0;
        if ( v93 >= 1 )
        {
          v142 = 0;
          v143 = 0;
          if ( !v141 )
            goto LABEL_288;
LABEL_285:
          (*(**(v141 + 8) + 16LL))(*(v141 + 8), a3, v6, v8, v7);
          while ( 1 )
          {
            v141 = *(v7 + 104);
            ++v143;
            v142 += 16;
            v113 = v141 == 0;
            if ( v93 == v143 )
              break;
            if ( v141 )
              goto LABEL_285;
LABEL_288:
            String::String(v507, *v10 + v142);
            `anonymous namespace'::array::typeReflect<GLImageRef>(a3, v507, v6);
            if ( v143 >= (*(v10 + 8) - *v10) >> 4 )
              goto LABEL_630;
            String::operator=(*v10 + v142, v507);
            String::~String(v507);
          }
        }
      }
      else
      {
        if ( (v11 & 1) == 0 )
          return;
        if ( (v11 & 8) != 0 )
        {
          v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v10 = a1 + *(a2 + 24);
          if ( (v11 & 0x10) != 0 )
            v10 = *v10;
        }
        v210 = *(v10 + 12);
        String::String(v510, *v7);
        v211 = (*(*a3 + 112LL))(a3, v210, v510);
        String::~String(v510);
        LogicArrayList<GLImageRef>::ensureCapacity(v10, v211);
        *(v10 + 12) = v211;
        v212 = *(v7 + 104);
        v113 = v212 == 0;
        if ( v211 >= 1 )
        {
          v213 = 0;
          v214 = v211;
          if ( v212 )
            goto LABEL_402;
LABEL_399:
          String::String(v509, *v10 + v213);
          `anonymous namespace'::array::typeReflect<GLImageRef>(a3, v509, v6);
          String::operator=(*v10 + v213, v509);
          String::~String(v509);
          while ( 1 )
          {
            v212 = *(v7 + 104);
            v213 += 16;
            v113 = v212 == 0;
            if ( !--v214 )
              break;
            if ( !v212 )
              goto LABEL_399;
LABEL_402:
            (*(**(v212 + 8) + 16LL))(*(v212 + 8), a3, v6, v8, v7);
          }
        }
      }
      goto LABEL_624;
    case 0xD:
      if ( (*(a2 + 32) & 3) != 0 )
      {
        (*(**(*(a2 + 104) + 8LL) + 16LL))(*(*(a2 + 104) + 8LL), a3, a4, a1, a2);
      }
      else
      {
        v25 = *(a2 + 24);
        v26 = *(a2 + 80);
        String::String(v521, *a2);
        v27 = (*(*a3 + 24LL))(a3, v521);
        String::~String(v521);
        if ( (v27 & 1) != 0 )
        {
          v518 = off_D7EDA0;
          v519 = 1;
          v520 = v26;
          Databind::AbstractDatabindReflect::reflectInternal(&v518, v8 + v25, a3, v26, v6);
          (*(*a3 + 40LL))(a3);
        }
      }
      return;
    default:
      return;
  }
}
// 6558E4: variable 'v4' is possibly undefined
// 6558E4: variable 'v5' is possibly undefined
// 656AF8: variable 'v160' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 532884: using guessed type __int64 __fastcall MovieClipRef::getSWFName(_QWORD);
// 8A6C7C: using guessed type __int64 __fastcall Databind::AbstractDatabindReflect::reflectInternal(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// B9EBF0: using guessed type char ZN8Databind9Reflector12DEFAULT_BOOLE;
// D7EDA0: using guessed type void (__fastcall *off_D7EDA0[2])(Databind::AbstractDatabindReflect *__hidden this);
// 120ED68: using guessed type _BYTE ZZN8Databind4Util13ArrayAccessorIbNSt6__ndk16vectorIbNS2_9allocatorIbEEEEE3getEmE1t[8];

//----- (00000000008A6C7C) ----------------------------------------------------
void __fastcall Databind::AbstractDatabindReflect::reflectInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v10; // x24
  __int64 v11; // t1

  do
  {
    v10 = *(a4 + 32);
    if ( *v10 )
    {
      do
      {
        Databind::AbstractDatabindReflect::reflectField(a2, v10, a3, a5);
        v11 = v10[18];
        v10 += 18;
      }
      while ( v11 );
    }
    if ( !*(a1 + 8) )
      break;
    a4 = *(a4 + 24);
  }
  while ( a4 );
}
