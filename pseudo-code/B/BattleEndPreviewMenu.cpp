//
// Group: BattleEndPreviewMenu
// Total functions: 5
//

//----- (000000000018C3F0) ----------------------------------------------------
// Alternative name is '_ZN20BattleEndPreviewMenuC1Ev'
void __fastcall BattleEndPreviewMenu::BattleEndPreviewMenu(_QWORD *a1)
{
  _QWORD *v2; // x21
  __int64 ChildByName; // x0
  unsigned __int64 v4; // x8
  char *v5; // x9
  _BYTE *v6; // x22
  signed __int64 v7; // x23
  __int64 v8; // x25
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x26
  char *v12; // x24
  char *v13; // x27
  _QWORD *v14; // x27
  _QWORD *v15; // x21
  __int64 v16; // x22
  int v17; // w8
  int v18; // w10
  int v19; // w9
  int v20; // w8
  int v21; // w1
  __int64 v22; // x10
  int *v23; // x0
  int v24; // w8
  int v25; // w10
  int v26; // w9
  int v27; // w8
  int v28; // w1
  __int64 v29; // x10
  int *v30; // x0
  int v31; // w9
  int v32; // w10
  int v33; // w8
  int v34; // w9
  int v35; // w1
  __int64 v36; // x10
  int *v37; // x0
  int v38; // w8
  int v39; // w10
  int v40; // w9
  int v41; // w8
  int v42; // w1
  __int64 v43; // x10
  int *v44; // x0
  int v45; // w8
  int v46; // w10
  int v47; // w9
  int v48; // w8
  int v49; // w1
  __int64 v50; // x10
  int *v51; // x0
  __int64 v52; // x23
  __int64 v53; // x0
  char *v54; // x2
  __int64 v55; // x24
  int v56; // w25
  int v57; // w28
  __int64 v58; // x0
  unsigned __int64 v59; // x0
  __int64 *v60; // x8
  __int64 v61; // x9
  unsigned __int64 v62; // x22
  __int64 v63; // x11
  int v64; // w9
  _QWORD *v65; // x10
  __int64 v66; // x9
  bool v67; // cc
  __int64 v68; // x10
  _OWORD *v69; // x14
  __int64 *v70; // x13
  __int128 *v71; // x8
  __int64 v72; // x15
  __int128 v73; // q0
  __int128 v74; // q1
  __int64 v75; // t1
  __int64 i; // x8
  _QWORD *v77; // x9
  __int64 v78; // x23
  int v79; // w8
  int v80; // w9
  int v81; // w8
  int v82; // w1
  int v83; // w9
  __int64 v84; // x10
  int *v85; // x0
  int v86; // w8
  int v87; // w10
  int v88; // w9
  int v89; // w8
  int v90; // w1
  __int64 v91; // x10
  int *v92; // x0
  int v93; // w8
  int v94; // w10
  int v95; // w9
  int v96; // w8
  int v97; // w1
  __int64 v98; // x10
  int *v99; // x0
  __int64 v100; // x22
  __int64 v101; // x0
  char *v102; // x2
  _DWORD *v103; // x24
  int v104; // w25
  int v105; // w28
  __int64 v106; // x0
  unsigned __int64 v107; // x0
  __int64 *v108; // x8
  __int64 v109; // x9
  unsigned __int64 v110; // x23
  __int64 v111; // x11
  int v112; // w9
  _QWORD *v113; // x10
  __int64 v114; // x9
  __int64 v115; // x10
  _OWORD *v116; // x14
  __int64 *v117; // x13
  __int128 *v118; // x8
  __int64 v119; // x15
  __int128 v120; // q0
  __int128 v121; // q1
  __int64 v122; // t1
  __int64 j; // x8
  _QWORD *v124; // x9
  __int64 v125; // x23
  int v126; // w8
  int v127; // w9
  int v128; // w8
  int v129; // w1
  int v130; // w9
  __int64 v131; // x10
  int *v132; // x0
  int v133; // w8
  int v134; // w10
  int v135; // w9
  int v136; // w8
  int v137; // w1
  __int64 v138; // x10
  int *v139; // x0
  __int64 v140; // x22
  __int64 v141; // x0
  char *v142; // x2
  _DWORD *v143; // x24
  int v144; // w25
  int v145; // w28
  __int64 v146; // x0
  unsigned __int64 v147; // x0
  __int64 *v148; // x8
  __int64 v149; // x9
  unsigned __int64 v150; // x23
  __int64 v151; // x11
  int v152; // w9
  _QWORD *v153; // x10
  __int64 v154; // x9
  __int64 v155; // x10
  _OWORD *v156; // x14
  __int64 *v157; // x13
  __int128 *v158; // x8
  __int64 v159; // x15
  __int128 v160; // q0
  __int128 v161; // q1
  __int64 v162; // t1
  __int64 k; // x8
  _QWORD *v164; // x9
  __int64 v165; // x23
  int v166; // w8
  int v167; // w10
  int v168; // w9
  int v169; // w8
  int v170; // w1
  __int64 v171; // x10
  int *v172; // x0
  _QWORD *DataByName; // x0
  int v174; // w8
  int v175; // w8
  int v176; // w1
  __int64 v177; // x9
  int v178; // w10
  int *v179; // x0
  _QWORD *v180; // x0
  int v181; // w8
  int v182; // w8
  int v183; // w1
  int v184; // w11
  int *v185; // x0
  __int64 v186; // x22
  __int64 v187; // x0
  char *v188; // x2
  _DWORD *v189; // x24
  int v190; // w25
  int v191; // w28
  __int64 v192; // x0
  unsigned __int64 v193; // x0
  __int64 *v194; // x8
  __int64 v195; // x9
  unsigned __int64 v196; // x23
  __int64 v197; // x11
  int v198; // w9
  _QWORD *v199; // x10
  __int64 v200; // x9
  __int64 v201; // x10
  _OWORD *v202; // x14
  __int64 *v203; // x13
  __int128 *v204; // x8
  __int64 v205; // x15
  __int128 v206; // q0
  __int128 v207; // q1
  __int64 v208; // t1
  __int64 m; // x8
  _QWORD *v210; // x9
  __int64 v211; // x23
  int v212; // w8
  int v213; // w10
  int v214; // w9
  int v215; // w8
  int v216; // w1
  __int64 v217; // x10
  int *v218; // x0
  __int64 Table; // x22
  int v220; // w24
  __int64 v221; // x9
  int *v222; // x8
  __int64 v223; // x25
  void *Name; // x0
  int OfferType; // w0
  int v226; // w8
  int v227; // w9
  int v228; // w8
  int v229; // w1
  __int64 v230; // x22
  __int64 v231; // x0
  char *v232; // x2
  _DWORD *v233; // x24
  int v234; // w25
  int v235; // w28
  __int64 v236; // x0
  unsigned __int64 v237; // x0
  __int64 *v238; // x8
  __int64 v239; // x9
  unsigned __int64 v240; // x23
  __int64 v241; // x11
  int v242; // w9
  _QWORD *v243; // x10
  __int64 v244; // x9
  __int64 v245; // x10
  _OWORD *v246; // x14
  __int64 *v247; // x13
  __int128 *v248; // x8
  __int64 v249; // x15
  __int128 v250; // q0
  __int128 v251; // q1
  __int64 v252; // t1
  __int64 n; // x8
  _QWORD *v254; // x9
  __int64 v255; // x23
  __int64 v256; // x8
  int v257; // w10
  int *v258; // x0
  int v259; // w8
  int v260; // w10
  int v261; // w9
  int v262; // w8
  int v263; // w1
  __int64 v264; // x10
  int *v265; // x0
  __int64 v266; // x22
  __int64 v267; // x0
  char *v268; // x2
  _DWORD *v269; // x24
  int v270; // w25
  int v271; // w27
  __int64 v272; // x0
  unsigned __int64 v273; // x0
  __int64 *v274; // x8
  __int64 v275; // x9
  unsigned __int64 v276; // x23
  __int64 v277; // x11
  int v278; // w9
  _QWORD *v279; // x10
  __int64 v280; // x9
  __int64 v281; // x10
  _OWORD *v282; // x14
  __int64 *v283; // x13
  __int128 *v284; // x8
  __int64 v285; // x15
  __int128 v286; // q0
  __int128 v287; // q1
  __int64 v288; // t1
  __int64 ii; // x8
  _QWORD *v290; // x9
  __int64 v291; // x22
  __int64 v292; // [xsp+8h] [xbp-278h] BYREF
  char *v293; // [xsp+10h] [xbp-270h] BYREF
  _BYTE v294[16]; // [xsp+18h] [xbp-268h] BYREF
  __int64 v295; // [xsp+28h] [xbp-258h] BYREF
  char *v296; // [xsp+30h] [xbp-250h] BYREF
  _BYTE v297[16]; // [xsp+38h] [xbp-248h] BYREF
  __int64 v298; // [xsp+48h] [xbp-238h] BYREF
  char *v299; // [xsp+50h] [xbp-230h] BYREF
  _BYTE v300[16]; // [xsp+58h] [xbp-228h] BYREF
  _BYTE v301[16]; // [xsp+68h] [xbp-218h] BYREF
  _BYTE v302[16]; // [xsp+78h] [xbp-208h] BYREF
  __int64 v303; // [xsp+88h] [xbp-1F8h] BYREF
  char *v304; // [xsp+90h] [xbp-1F0h] BYREF
  _BYTE v305[16]; // [xsp+98h] [xbp-1E8h] BYREF
  __int64 v306; // [xsp+A8h] [xbp-1D8h] BYREF
  char *v307; // [xsp+B0h] [xbp-1D0h] BYREF
  _BYTE v308[16]; // [xsp+B8h] [xbp-1C8h] BYREF
  __int64 v309; // [xsp+C8h] [xbp-1B8h] BYREF
  char *v310; // [xsp+D0h] [xbp-1B0h] BYREF
  _BYTE v311[16]; // [xsp+D8h] [xbp-1A8h] BYREF
  int ChallengeId; // [xsp+E8h] [xbp-198h]
  _BYTE v313[16]; // [xsp+F0h] [xbp-190h] BYREF
  _QWORD v314[2]; // [xsp+100h] [xbp-180h] BYREF
  _QWORD v315[2]; // [xsp+110h] [xbp-170h] BYREF
  _QWORD v316[2]; // [xsp+120h] [xbp-160h] BYREF
  _QWORD v317[2]; // [xsp+130h] [xbp-150h] BYREF
  _QWORD v318[2]; // [xsp+140h] [xbp-140h] BYREF
  _QWORD v319[2]; // [xsp+150h] [xbp-130h] BYREF
  _QWORD v320[2]; // [xsp+160h] [xbp-120h] BYREF
  _QWORD v321[2]; // [xsp+170h] [xbp-110h] BYREF
  _QWORD v322[2]; // [xsp+180h] [xbp-100h] BYREF
  _QWORD v323[2]; // [xsp+190h] [xbp-F0h] BYREF
  _QWORD v324[2]; // [xsp+1A0h] [xbp-E0h] BYREF
  _QWORD v325[2]; // [xsp+1B0h] [xbp-D0h] BYREF
  _QWORD v326[2]; // [xsp+1C0h] [xbp-C0h] BYREF
  _QWORD v327[2]; // [xsp+1D0h] [xbp-B0h] BYREF
  _QWORD v328[2]; // [xsp+1E0h] [xbp-A0h] BYREF
  _QWORD v329[2]; // [xsp+1F0h] [xbp-90h] BYREF
  _QWORD v330[2]; // [xsp+200h] [xbp-80h] BYREF
  _QWORD v331[4]; // [xsp+210h] [xbp-70h] BYREF

  v331[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DebugMenuBase::DebugMenuBase(a1, "sc/debug.sc", "debug_menu");
  *a1 = off_D6A968;
  a1[12] = &off_D6AAF0;
  a1[35] = 0;
  a1[36] = 0;
  DebugMenuBase::setTitle(a1, "Map Preview");
  v2 = ___Znwm(0x150u);
  ToggleDebugMenuButton::ToggleDebugMenuButton(v2);
  ChildByName = MovieClip::getChildByName(a1[13], "close_button");
  (*(*v2 + 296LL))(v2, ChildByName, 1);
  Sprite::addChild(a1[13], v2);
  v5 = a1[15];
  v4 = a1[16];
  if ( v5 < v4 )
  {
    *v5 = v2;
    a1[15] = v5 + 8;
    goto LABEL_17;
  }
  v6 = a1[14];
  v7 = v5 - v6;
  v8 = (v5 - v6) >> 3;
  if ( (v8 + 1) >> 61 )
LABEL_10:
    __abort();
  v9 = v4 - v6;
  if ( (v9 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v11 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v10 = v9 >> 2;
    if ( v10 >= v8 + 1 )
      v11 = v10;
    else
      v11 = v8 + 1;
    if ( !v11 )
    {
      v12 = 0;
      goto LABEL_13;
    }
    if ( v11 >> 61 )
      goto LABEL_10;
  }
  v12 = ___Znwm(8 * v11);
LABEL_13:
  v13 = &v12[8 * v8];
  *v13 = v2;
  v14 = v13 + 8;
  if ( v7 >= 1 )
    __memcpy(v12, v6, v7);
  a1[14] = v12;
  a1[15] = v14;
  a1[16] = &v12[8 * v11];
  if ( v6 )
    ___ZdlPv(v6);
LABEL_17:
  v15 = ___Znwm(0x10u);
  *v15 = 0;
  v15[1] = 12;
  *v15 = ___Znam(96);
  a1[35] = v15;
  v16 = ___Znwm(0x10u);
  *v16 = 0;
  *(v16 + 8) = 0;
  ChallengeId = -1;
  String::String(v313, &str_29_44838203_a45f_46c9_9ec2_b0f70bb8a77f_317);
  String::operator=(v313, "3v3");
  v18 = *(v16 + 8);
  v17 = *(v16 + 12);
  v19 = 1;
  ChallengeId = 1;
  if ( v17 == v18 )
  {
    v20 = 2 * v17;
    if ( v20 )
      v21 = v20;
    else
      v21 = 5;
    LogicArrayList<values>::ensureCapacity(v16, v21);
    v17 = *(v16 + 12);
    v19 = ChallengeId;
  }
  v22 = *v16;
  *(v16 + 12) = v17 + 1;
  v23 = (v22 + 24LL * v17);
  *v23 = v19;
  String::operator=((v23 + 2), v313);
  String::operator=(v313, "SOLO");
  v25 = *(v16 + 8);
  v24 = *(v16 + 12);
  v26 = 2;
  ChallengeId = 2;
  if ( v24 == v25 )
  {
    v27 = 2 * v24;
    if ( v27 )
      v28 = v27;
    else
      v28 = 5;
    LogicArrayList<values>::ensureCapacity(v16, v28);
    v24 = *(v16 + 12);
    v26 = ChallengeId;
  }
  v29 = *v16;
  *(v16 + 12) = v24 + 1;
  v30 = (v29 + 24LL * v24);
  *v30 = v26;
  String::operator=((v30 + 2), v313);
  String::operator=(v313, "DUO");
  v32 = *(v16 + 8);
  v31 = *(v16 + 12);
  v33 = 5;
  ChallengeId = 5;
  if ( v31 == v32 )
  {
    v34 = 2 * v31;
    if ( v34 )
      v35 = v34;
    else
      v35 = 5;
    LogicArrayList<values>::ensureCapacity(v16, v35);
    v31 = *(v16 + 12);
    v33 = ChallengeId;
  }
  v36 = *v16;
  *(v16 + 12) = v31 + 1;
  v37 = (v36 + 24LL * v31);
  *v37 = v33;
  String::operator=((v37 + 2), v313);
  String::operator=(v313, "PVE");
  v39 = *(v16 + 8);
  v38 = *(v16 + 12);
  v40 = 3;
  ChallengeId = 3;
  if ( v38 == v39 )
  {
    v41 = 2 * v38;
    if ( v41 )
      v42 = v41;
    else
      v42 = 5;
    LogicArrayList<values>::ensureCapacity(v16, v42);
    v38 = *(v16 + 12);
    v40 = ChallengeId;
  }
  v43 = *v16;
  *(v16 + 12) = v38 + 1;
  v44 = (v43 + 24LL * v38);
  *v44 = v40;
  String::operator=((v44 + 2), v313);
  String::operator=(v313, "1V5");
  v46 = *(v16 + 8);
  v45 = *(v16 + 12);
  v47 = 4;
  ChallengeId = 4;
  if ( v45 == v46 )
  {
    v48 = 2 * v45;
    if ( v48 )
      v49 = v48;
    else
      v49 = 5;
    LogicArrayList<values>::ensureCapacity(v16, v49);
    v45 = *(v16 + 12);
    v47 = ChallengeId;
  }
  v50 = *v16;
  *(v16 + 12) = v45 + 1;
  v51 = (v50 + 24LL * v45);
  *v51 = v47;
  String::operator=((v51 + 2), v313);
  v52 = ___Znwm(0x170u);
  String::String(v311, "mode");
  GameButton::GameButton(v52);
  *v52 = off_D30C60;
  String::String((v52 + 344));
  v53 = String::operator=(v52 + 344, &str_29_44838203_a45f_46c9_9ec2_b0f70bb8a77f_317);
  *(v52 + 336) = 0;
  *(v52 + 360) = 0;
  String::operator=(v53, v311);
  *(v52 + 336) = v16;
  String::~String(v311);
  operator+("< ", v52 + 344, v314);
  operator+(v314, ": ", v315);
  operator+(v315, (**(v52 + 336) + 24LL * *(v52 + 360) + 8), v316);
  operator+(v316, " >", &v309);
  String::~String(v316);
  String::~String(v315);
  String::~String(v314);
  if ( SHIDWORD(v309) >= 8 )
    v54 = v310;
  else
    v54 = &v310;
  DebugMenuBase::addButton(a1, v52, v54, -12345, 0, 0, 0);
  String::~String(&v309);
  v55 = a1[35];
  v56 = *(v55 + 12);
  if ( v56 == *(v55 + 8) )
  {
    v57 = 2 * v56 ? 2 * v56 : 5;
    if ( v56 < v57 )
    {
      if ( v57 >> 61 )
        v58 = -1;
      else
        v58 = 8LL * v57;
      v59 = ___Znam(v58);
      v60 = *v55;
      v61 = (v56 - 1);
      v62 = v59;
      if ( v56 < 1 )
        goto LABEL_64;
      v63 = v61 + 1;
      if ( (v61 + 1) >= 4 )
      {
        v66 = 8 * v61 + 8;
        if ( v59 >= v60 + v66 || (v67 = v59 + v66 > v60, v64 = v56, v65 = v59, !v67) )
        {
          v68 = v63 & 0x1FFFFFFFCLL;
          v69 = (v59 + 16);
          v64 = v56 - (v63 & 0xFFFFFFFC);
          v70 = &v60[v68];
          v65 = (v59 + v68 * 8);
          v71 = (v60 + 2);
          v72 = v63 & 0x1FFFFFFFCLL;
          do
          {
            v73 = *(v71 - 1);
            v74 = *v71;
            v72 -= 4;
            v71 += 2;
            *(v69 - 1) = v73;
            *v69 = v74;
            v69 += 2;
          }
          while ( v72 );
          v60 = v70;
          if ( v63 == (v63 & 0x1FFFFFFFCLL) )
            goto LABEL_63;
        }
      }
      else
      {
        v64 = v56;
        v65 = v59;
      }
      do
      {
        v75 = *v60++;
        --v64;
        *v65++ = v75;
      }
      while ( v64 > 0 );
LABEL_63:
      v60 = *v55;
LABEL_64:
      if ( v60 )
      {
        ___ZdaPv(v60);
        v56 = *(v55 + 12);
      }
      *v55 = v62;
      *(v55 + 8) = v57;
    }
  }
  if ( v56 >= 1 )
  {
    for ( i = v56; i > 0; --i )
    {
      v77 = (*v55 + 8 * i);
      *v77 = *(v77 - 1);
    }
  }
  **v55 = v52;
  *(v55 + 12) = v56 + 1;
  v78 = ___Znwm(0x10u);
  *v78 = 0;
  *(v78 + 8) = 0;
  String::operator=(v313, "VICTORY");
  v80 = *(v78 + 8);
  v79 = *(v78 + 12);
  ChallengeId = 0;
  if ( v79 == v80 )
  {
    v81 = 2 * v79;
    if ( v81 )
      v82 = v81;
    else
      v82 = 5;
    LogicArrayList<values>::ensureCapacity(v78, v82);
    v79 = *(v78 + 12);
    v83 = ChallengeId;
  }
  else
  {
    v83 = 0;
  }
  v84 = *v78;
  *(v78 + 12) = v79 + 1;
  v85 = (v84 + 24LL * v79);
  *v85 = v83;
  String::operator=((v85 + 2), v313);
  String::operator=(v313, "LOSS");
  v87 = *(v78 + 8);
  v86 = *(v78 + 12);
  v88 = 1;
  ChallengeId = 1;
  if ( v86 == v87 )
  {
    v89 = 2 * v86;
    if ( v89 )
      v90 = v89;
    else
      v90 = 5;
    LogicArrayList<values>::ensureCapacity(v78, v90);
    v86 = *(v78 + 12);
    v88 = ChallengeId;
  }
  v91 = *v78;
  *(v78 + 12) = v86 + 1;
  v92 = (v91 + 24LL * v86);
  *v92 = v88;
  String::operator=((v92 + 2), v313);
  String::operator=(v313, "DRAW");
  v94 = *(v78 + 8);
  v93 = *(v78 + 12);
  v95 = 2;
  ChallengeId = 2;
  if ( v93 == v94 )
  {
    v96 = 2 * v93;
    if ( v96 )
      v97 = v96;
    else
      v97 = 5;
    LogicArrayList<values>::ensureCapacity(v78, v97);
    v93 = *(v78 + 12);
    v95 = ChallengeId;
  }
  v98 = *v78;
  *(v78 + 12) = v93 + 1;
  v99 = (v98 + 24LL * v93);
  *v99 = v95;
  String::operator=((v99 + 2), v313);
  v100 = ___Znwm(0x170u);
  String::String(v308, "result");
  GameButton::GameButton(v100);
  *v100 = off_D30C60;
  String::String((v100 + 344));
  v101 = String::operator=(v100 + 344, &str_29_44838203_a45f_46c9_9ec2_b0f70bb8a77f_317);
  *(v100 + 336) = 0;
  *(v100 + 360) = 0;
  String::operator=(v101, v308);
  *(v100 + 336) = v78;
  String::~String(v308);
  operator+("< ", v100 + 344, v317);
  operator+(v317, ": ", v318);
  operator+(v318, (**(v100 + 336) + 24LL * *(v100 + 360) + 8), v319);
  operator+(v319, " >", &v306);
  String::~String(v319);
  String::~String(v318);
  String::~String(v317);
  if ( SHIDWORD(v306) >= 8 )
    v102 = v307;
  else
    v102 = &v307;
  DebugMenuBase::addButton(a1, v100, v102, -12345, 0, 0, 0);
  String::~String(&v306);
  v103 = a1[35];
  v104 = v103[3];
  if ( v104 == v103[2] )
  {
    v105 = 2 * v104 ? 2 * v104 : 5;
    if ( v104 < v105 )
    {
      if ( v105 >> 61 )
        v106 = -1;
      else
        v106 = 8LL * v105;
      v107 = ___Znam(v106);
      v108 = *v103;
      v109 = (v104 - 1);
      v110 = v107;
      if ( v104 < 1 )
        goto LABEL_107;
      v111 = v109 + 1;
      if ( (v109 + 1) >= 4 )
      {
        v114 = 8 * v109 + 8;
        if ( v107 >= v108 + v114 || (v67 = v107 + v114 > v108, v112 = v104, v113 = v107, !v67) )
        {
          v115 = v111 & 0x1FFFFFFFCLL;
          v116 = (v107 + 16);
          v112 = v104 - (v111 & 0xFFFFFFFC);
          v117 = &v108[v115];
          v113 = (v107 + v115 * 8);
          v118 = (v108 + 2);
          v119 = v111 & 0x1FFFFFFFCLL;
          do
          {
            v120 = *(v118 - 1);
            v121 = *v118;
            v119 -= 4;
            v118 += 2;
            *(v116 - 1) = v120;
            *v116 = v121;
            v116 += 2;
          }
          while ( v119 );
          v108 = v117;
          if ( v111 == (v111 & 0x1FFFFFFFCLL) )
            goto LABEL_106;
        }
      }
      else
      {
        v112 = v104;
        v113 = v107;
      }
      do
      {
        v122 = *v108++;
        --v112;
        *v113++ = v122;
      }
      while ( v112 > 0 );
LABEL_106:
      v108 = *v103;
LABEL_107:
      if ( v108 )
      {
        ___ZdaPv(v108);
        v104 = v103[3];
      }
      *v103 = v110;
      v103[2] = v105;
    }
  }
  if ( v104 >= 2 )
  {
    for ( j = v104; j > 1; --j )
    {
      v124 = (*v103 + 8 * j);
      *v124 = *(v124 - 1);
    }
  }
  *(*v103 + 8LL) = v100;
  v103[3] = v104 + 1;
  v125 = ___Znwm(0x10u);
  *v125 = 0;
  *(v125 + 8) = 0;
  String::operator=(v313, "OFF");
  v127 = *(v125 + 8);
  v126 = *(v125 + 12);
  ChallengeId = 0;
  if ( v126 == v127 )
  {
    v128 = 2 * v126;
    if ( v128 )
      v129 = v128;
    else
      v129 = 5;
    LogicArrayList<values>::ensureCapacity(v125, v129);
    v126 = *(v125 + 12);
    v130 = ChallengeId;
  }
  else
  {
    v130 = 0;
  }
  v131 = *v125;
  *(v125 + 12) = v126 + 1;
  v132 = (v131 + 24LL * v126);
  *v132 = v130;
  String::operator=((v132 + 2), v313);
  String::operator=(v313, "ON");
  v134 = *(v125 + 8);
  v133 = *(v125 + 12);
  v135 = 1;
  ChallengeId = 1;
  if ( v133 == v134 )
  {
    v136 = 2 * v133;
    if ( v136 )
      v137 = v136;
    else
      v137 = 5;
    LogicArrayList<values>::ensureCapacity(v125, v137);
    v133 = *(v125 + 12);
    v135 = ChallengeId;
  }
  v138 = *v125;
  *(v125 + 12) = v133 + 1;
  v139 = (v138 + 24LL * v133);
  *v139 = v135;
  String::operator=((v139 + 2), v313);
  v140 = ___Znwm(0x170u);
  String::String(v305, "underdog");
  GameButton::GameButton(v140);
  *v140 = off_D30C60;
  String::String((v140 + 344));
  v141 = String::operator=(v140 + 344, &str_29_44838203_a45f_46c9_9ec2_b0f70bb8a77f_317);
  *(v140 + 336) = 0;
  *(v140 + 360) = 0;
  String::operator=(v141, v305);
  *(v140 + 336) = v125;
  String::~String(v305);
  operator+("< ", v140 + 344, v320);
  operator+(v320, ": ", v321);
  operator+(v321, (**(v140 + 336) + 24LL * *(v140 + 360) + 8), v322);
  operator+(v322, " >", &v303);
  String::~String(v322);
  String::~String(v321);
  String::~String(v320);
  if ( SHIDWORD(v303) >= 8 )
    v142 = v304;
  else
    v142 = &v304;
  DebugMenuBase::addButton(a1, v140, v142, -12345, 0, 0, 0);
  String::~String(&v303);
  v143 = a1[35];
  v144 = v143[3];
  if ( v144 == v143[2] )
  {
    v145 = 2 * v144 ? 2 * v144 : 5;
    if ( v144 < v145 )
    {
      if ( v145 >> 61 )
        v146 = -1;
      else
        v146 = 8LL * v145;
      v147 = ___Znam(v146);
      v148 = *v143;
      v149 = (v144 - 1);
      v150 = v147;
      if ( v144 < 1 )
        goto LABEL_145;
      v151 = v149 + 1;
      if ( (v149 + 1) >= 4 )
      {
        v154 = 8 * v149 + 8;
        if ( v147 >= v148 + v154 || (v67 = v147 + v154 > v148, v152 = v144, v153 = v147, !v67) )
        {
          v155 = v151 & 0x1FFFFFFFCLL;
          v156 = (v147 + 16);
          v152 = v144 - (v151 & 0xFFFFFFFC);
          v157 = &v148[v155];
          v153 = (v147 + v155 * 8);
          v158 = (v148 + 2);
          v159 = v151 & 0x1FFFFFFFCLL;
          do
          {
            v160 = *(v158 - 1);
            v161 = *v158;
            v159 -= 4;
            v158 += 2;
            *(v156 - 1) = v160;
            *v156 = v161;
            v156 += 2;
          }
          while ( v159 );
          v148 = v157;
          if ( v151 == (v151 & 0x1FFFFFFFCLL) )
            goto LABEL_144;
        }
      }
      else
      {
        v152 = v144;
        v153 = v147;
      }
      do
      {
        v162 = *v148++;
        --v152;
        *v153++ = v162;
      }
      while ( v152 > 0 );
LABEL_144:
      v148 = *v143;
LABEL_145:
      if ( v148 )
      {
        ___ZdaPv(v148);
        v144 = v143[3];
      }
      *v143 = v150;
      v143[2] = v145;
    }
  }
  if ( v144 >= 3 )
  {
    for ( k = v144; k > 2; --k )
    {
      v164 = (*v143 + 8 * k);
      *v164 = *(v164 - 1);
    }
  }
  *(*v143 + 16LL) = v140;
  v143[3] = v144 + 1;
  v165 = ___Znwm(0x10u);
  *v165 = 0;
  *(v165 + 8) = 0;
  String::operator=(v313, "NONE");
  v167 = *(v165 + 8);
  v166 = *(v165 + 12);
  v168 = -1;
  ChallengeId = -1;
  if ( v166 == v167 )
  {
    v169 = 2 * v166;
    if ( v169 )
      v170 = v169;
    else
      v170 = 5;
    LogicArrayList<values>::ensureCapacity(v165, v170);
    v166 = *(v165 + 12);
    v168 = ChallengeId;
  }
  v171 = *v165;
  *(v165 + 12) = v166 + 1;
  v172 = (v171 + 24LL * v166);
  *v172 = v168;
  String::operator=((v172 + 2), v313);
  String::operator=(v313, "CC");
  String::String(v302, "ChampionShip");
  DataByName = LogicDataTables::getDataByName(v302, 49);
  ChallengeId = LogicChallengeData::getChallengeId(DataByName);
  String::~String(v302);
  v174 = *(v165 + 12);
  if ( v174 == *(v165 + 8) )
  {
    v175 = 2 * v174;
    if ( v175 )
      v176 = v175;
    else
      v176 = 5;
    LogicArrayList<values>::ensureCapacity(v165, v176);
    v174 = *(v165 + 12);
  }
  v177 = *v165;
  v178 = ChallengeId;
  *(v165 + 12) = v174 + 1;
  v179 = (v177 + 24LL * v174);
  *v179 = v178;
  String::operator=((v179 + 2), v313);
  String::operator=(v313, "SPECIAL");
  String::String(v301, "GenericChallenge");
  v180 = LogicDataTables::getDataByName(v301, 49);
  ChallengeId = LogicChallengeData::getChallengeId(v180);
  String::~String(v301);
  v181 = *(v165 + 12);
  if ( v181 == *(v165 + 8) )
  {
    v182 = 2 * v181;
    if ( v182 )
      v183 = v182;
    else
      v183 = 5;
    LogicArrayList<values>::ensureCapacity(v165, v183);
    v181 = *(v165 + 12);
  }
  v184 = ChallengeId;
  v185 = (*v165 + 24LL * v181);
  *(v165 + 12) = v181 + 1;
  *v185 = v184;
  String::operator=((v185 + 2), v313);
  v186 = ___Znwm(0x170u);
  String::String(v300, "challenge");
  GameButton::GameButton(v186);
  *v186 = off_D30C60;
  String::String((v186 + 344));
  v187 = String::operator=(v186 + 344, &str_29_44838203_a45f_46c9_9ec2_b0f70bb8a77f_317);
  *(v186 + 336) = 0;
  *(v186 + 360) = 0;
  String::operator=(v187, v300);
  *(v186 + 336) = v165;
  String::~String(v300);
  operator+("< ", v186 + 344, v323);
  operator+(v323, ": ", v324);
  operator+(v324, (**(v186 + 336) + 24LL * *(v186 + 360) + 8), v325);
  operator+(v325, " >", &v298);
  String::~String(v325);
  String::~String(v324);
  String::~String(v323);
  if ( SHIDWORD(v298) >= 8 )
    v188 = v299;
  else
    v188 = &v299;
  DebugMenuBase::addButton(a1, v186, v188, -12345, 0, 0, 0);
  String::~String(&v298);
  v189 = a1[35];
  v190 = v189[3];
  if ( v190 == v189[2] )
  {
    v191 = 2 * v190 ? 2 * v190 : 5;
    if ( v190 < v191 )
    {
      if ( v191 >> 61 )
        v192 = -1;
      else
        v192 = 8LL * v191;
      v193 = ___Znam(v192);
      v194 = *v189;
      v195 = (v190 - 1);
      v196 = v193;
      if ( v190 < 1 )
        goto LABEL_187;
      v197 = v195 + 1;
      if ( (v195 + 1) >= 4 )
      {
        v200 = 8 * v195 + 8;
        if ( v193 >= v194 + v200 || (v67 = v193 + v200 > v194, v198 = v190, v199 = v193, !v67) )
        {
          v201 = v197 & 0x1FFFFFFFCLL;
          v202 = (v193 + 16);
          v198 = v190 - (v197 & 0xFFFFFFFC);
          v203 = &v194[v201];
          v199 = (v193 + v201 * 8);
          v204 = (v194 + 2);
          v205 = v197 & 0x1FFFFFFFCLL;
          do
          {
            v206 = *(v204 - 1);
            v207 = *v204;
            v205 -= 4;
            v204 += 2;
            *(v202 - 1) = v206;
            *v202 = v207;
            v202 += 2;
          }
          while ( v205 );
          v194 = v203;
          if ( v197 == (v197 & 0x1FFFFFFFCLL) )
            goto LABEL_186;
        }
      }
      else
      {
        v198 = v190;
        v199 = v193;
      }
      do
      {
        v208 = *v194++;
        --v198;
        *v199++ = v208;
      }
      while ( v198 > 0 );
LABEL_186:
      v194 = *v189;
LABEL_187:
      if ( v194 )
      {
        ___ZdaPv(v194);
        v190 = v189[3];
      }
      *v189 = v196;
      v189[2] = v191;
    }
  }
  if ( v190 >= 4 )
  {
    for ( m = v190; m > 3; --m )
    {
      v210 = (*v189 + 8 * m);
      *v210 = *(v210 - 1);
    }
  }
  *(*v189 + 24LL) = v186;
  v189[3] = v190 + 1;
  v211 = ___Znwm(0x10u);
  *v211 = 0;
  *(v211 + 8) = 0;
  String::operator=(v313, "NONE");
  v213 = *(v211 + 8);
  v212 = *(v211 + 12);
  v214 = -1;
  ChallengeId = -1;
  if ( v212 == v213 )
  {
    v215 = 2 * v212;
    if ( v215 )
      v216 = v215;
    else
      v216 = 5;
    LogicArrayList<values>::ensureCapacity(v211, v216);
    v212 = *(v211 + 12);
    v214 = ChallengeId;
  }
  v217 = *v211;
  *(v211 + 12) = v212 + 1;
  v218 = (v217 + 24LL * v212);
  *v218 = v214;
  String::operator=((v218 + 2), v313);
  Table = LogicDataTables::getTable(45);
  if ( (*(*Table + 32LL))(Table) >= 1 )
  {
    v220 = 0;
    do
    {
      v223 = (*(*Table + 40LL))(Table, v220);
      if ( LogicShopItemData::acceptToChallengeRewards(v223) )
      {
        Name = LogicData::getName(v223);
        String::operator=(v313, Name);
        OfferType = LogicShopItemData::getOfferType(v223);
        v227 = *(v211 + 8);
        v226 = *(v211 + 12);
        ChallengeId = OfferType;
        if ( v226 == v227 )
        {
          v228 = 2 * v226;
          if ( v228 )
            v229 = v228;
          else
            v229 = 5;
          LogicArrayList<values>::ensureCapacity(v211, v229);
          v226 = *(v211 + 12);
          OfferType = ChallengeId;
        }
        v221 = *v211;
        *(v211 + 12) = v226 + 1;
        v222 = (v221 + 24LL * v226);
        *v222 = OfferType;
        String::operator=((v222 + 2), v313);
      }
      ++v220;
    }
    while ( v220 < (*(*Table + 32LL))(Table) );
  }
  v230 = ___Znwm(0x170u);
  String::String(v297, "reward");
  GameButton::GameButton(v230);
  *v230 = off_D30C60;
  String::String((v230 + 344));
  v231 = String::operator=(v230 + 344, &str_29_44838203_a45f_46c9_9ec2_b0f70bb8a77f_317);
  *(v230 + 336) = 0;
  *(v230 + 360) = 0;
  String::operator=(v231, v297);
  *(v230 + 336) = v211;
  String::~String(v297);
  operator+("< ", v230 + 344, v326);
  operator+(v326, ": ", v327);
  operator+(v327, (**(v230 + 336) + 24LL * *(v230 + 360) + 8), v328);
  operator+(v328, " >", &v295);
  String::~String(v328);
  String::~String(v327);
  String::~String(v326);
  if ( SHIDWORD(v295) >= 8 )
    v232 = v296;
  else
    v232 = &v296;
  DebugMenuBase::addButton(a1, v230, v232, -12345, 0, 0, 0);
  String::~String(&v295);
  v233 = a1[35];
  v234 = v233[3];
  if ( v234 == v233[2] )
  {
    v235 = 2 * v234 ? 2 * v234 : 5;
    if ( v234 < v235 )
    {
      if ( v235 >> 61 )
        v236 = -1;
      else
        v236 = 8LL * v235;
      v237 = ___Znam(v236);
      v238 = *v233;
      v239 = (v234 - 1);
      v240 = v237;
      if ( v234 < 1 )
        goto LABEL_229;
      v241 = v239 + 1;
      if ( (v239 + 1) >= 4 )
      {
        v244 = 8 * v239 + 8;
        if ( v237 >= v238 + v244 || (v67 = v237 + v244 > v238, v242 = v234, v243 = v237, !v67) )
        {
          v245 = v241 & 0x1FFFFFFFCLL;
          v246 = (v237 + 16);
          v242 = v234 - (v241 & 0xFFFFFFFC);
          v247 = &v238[v245];
          v243 = (v237 + v245 * 8);
          v248 = (v238 + 2);
          v249 = v241 & 0x1FFFFFFFCLL;
          do
          {
            v250 = *(v248 - 1);
            v251 = *v248;
            v249 -= 4;
            v248 += 2;
            *(v246 - 1) = v250;
            *v246 = v251;
            v246 += 2;
          }
          while ( v249 );
          v238 = v247;
          if ( v241 == (v241 & 0x1FFFFFFFCLL) )
            goto LABEL_228;
        }
      }
      else
      {
        v242 = v234;
        v243 = v237;
      }
      do
      {
        v252 = *v238++;
        --v242;
        *v243++ = v252;
      }
      while ( v242 > 0 );
LABEL_228:
      v238 = *v233;
LABEL_229:
      if ( v238 )
      {
        ___ZdaPv(v238);
        v234 = v233[3];
      }
      *v233 = v240;
      v233[2] = v235;
    }
  }
  if ( v234 >= 5 )
  {
    for ( n = v234; n > 4; --n )
    {
      v254 = (*v233 + 8 * n);
      *v254 = *(v254 - 1);
    }
  }
  *(*v233 + 32LL) = v230;
  v233[3] = v234 + 1;
  v255 = ___Znwm(0x10u);
  *v255 = 0;
  *(v255 + 8) = 0;
  String::operator=(v313, "OFF");
  ChallengeId = 0;
  LogicArrayList<values>::ensureCapacity(v255, 5);
  v256 = *(v255 + 12);
  v257 = ChallengeId;
  v258 = (*v255 + 24 * v256);
  *(v255 + 12) = v256 + 1;
  *v258 = v257;
  String::operator=((v258 + 2), v313);
  String::operator=(v313, "ON");
  v260 = *(v255 + 8);
  v259 = *(v255 + 12);
  v261 = 1;
  ChallengeId = 1;
  if ( v259 == v260 )
  {
    v262 = 2 * v259;
    if ( v262 )
      v263 = v262;
    else
      v263 = 5;
    LogicArrayList<values>::ensureCapacity(v255, v263);
    v259 = *(v255 + 12);
    v261 = ChallengeId;
  }
  v264 = *v255;
  *(v255 + 12) = v259 + 1;
  v265 = (v264 + 24LL * v259);
  *v265 = v261;
  String::operator=((v265 + 2), v313);
  v266 = ___Znwm(0x170u);
  String::String(v294, "tutorial");
  GameButton::GameButton(v266);
  *v266 = off_D30C60;
  String::String((v266 + 344));
  v267 = String::operator=(v266 + 344, &str_29_44838203_a45f_46c9_9ec2_b0f70bb8a77f_317);
  *(v266 + 336) = 0;
  *(v266 + 360) = 0;
  String::operator=(v267, v294);
  *(v266 + 336) = v255;
  String::~String(v294);
  operator+("< ", v266 + 344, v329);
  operator+(v329, ": ", v330);
  operator+(v330, (**(v266 + 336) + 24LL * *(v266 + 360) + 8), v331);
  operator+(v331, " >", &v292);
  String::~String(v331);
  String::~String(v330);
  String::~String(v329);
  if ( SHIDWORD(v292) >= 8 )
    v268 = v293;
  else
    v268 = &v293;
  DebugMenuBase::addButton(a1, v266, v268, -12345, 0, 0, 0);
  String::~String(&v292);
  v269 = a1[35];
  v270 = v269[3];
  if ( v270 == v269[2] )
  {
    v271 = 2 * v270 ? 2 * v270 : 5;
    if ( v270 < v271 )
    {
      if ( v271 >> 61 )
        v272 = -1;
      else
        v272 = 8LL * v271;
      v273 = ___Znam(v272);
      v274 = *v269;
      v275 = (v270 - 1);
      v276 = v273;
      if ( v270 < 1 )
        goto LABEL_261;
      v277 = v275 + 1;
      if ( (v275 + 1) >= 4 )
      {
        v280 = 8 * v275 + 8;
        if ( v273 >= v274 + v280 || (v67 = v273 + v280 > v274, v278 = v270, v279 = v273, !v67) )
        {
          v281 = v277 & 0x1FFFFFFFCLL;
          v282 = (v273 + 16);
          v278 = v270 - (v277 & 0xFFFFFFFC);
          v283 = &v274[v281];
          v279 = (v273 + v281 * 8);
          v284 = (v274 + 2);
          v285 = v277 & 0x1FFFFFFFCLL;
          do
          {
            v286 = *(v284 - 1);
            v287 = *v284;
            v285 -= 4;
            v284 += 2;
            *(v282 - 1) = v286;
            *v282 = v287;
            v282 += 2;
          }
          while ( v285 );
          v274 = v283;
          if ( v277 == (v277 & 0x1FFFFFFFCLL) )
            goto LABEL_260;
        }
      }
      else
      {
        v278 = v270;
        v279 = v273;
      }
      do
      {
        v288 = *v274++;
        --v278;
        *v279++ = v288;
      }
      while ( v278 > 0 );
LABEL_260:
      v274 = *v269;
LABEL_261:
      if ( v274 )
      {
        ___ZdaPv(v274);
        v270 = v269[3];
      }
      *v269 = v276;
      v269[2] = v271;
    }
  }
  if ( v270 >= 6 )
  {
    for ( ii = v270; ii > 5; --ii )
    {
      v290 = (*v269 + 8 * ii);
      *v290 = *(v290 - 1);
    }
  }
  *(*v269 + 40LL) = v266;
  v269[3] = v270 + 1;
  v291 = ___Znwm(0x150u);
  GameButton::GameButton(v291);
  a1[36] = v291;
  DebugMenuBase::addButton(a1, v291, "==== SHOW PREVIEW ====", -12345, 0, 0, 0);
  CustomButton::setButtonListener(a1[36], (a1 + 12));
  ScrollArea::updateBounds(a1[29]);
  String::~String(v313);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D30C60: using guessed type void (__fastcall *off_D30C60[2])(BattleEndPreviewButton *__hidden this);
// D6A968: using guessed type void (__fastcall *off_D6A968[2])(BattleEndPreviewMenu *__hidden this);
// D6AAF0: using guessed type __int64 (__fastcall *off_D6AAF0)(DebugMenuBase *__hidden this);

//----- (0000000000461788) ----------------------------------------------------
void __fastcall BattleEndPreviewMenu::~BattleEndPreviewMenu(_QWORD *a1)
{
  *a1 = off_D6A968;
  a1[12] = &off_D6AAF0;
  a1[35] = 0;
  a1[36] = 0;
  DebugMenuBase::~DebugMenuBase(a1);
  ___ZdlPv(a1);
}
// D6A968: using guessed type void (__fastcall *off_D6A968[2])(BattleEndPreviewMenu *__hidden this);
// D6AAF0: using guessed type __int64 (__fastcall *off_D6AAF0)(DebugMenuBase *__hidden this);

//----- (0000000000479A40) ----------------------------------------------------
void __fastcall BattleEndPreviewMenu::buttonClicked(__int64 a1, __int64 a2)
{
  _QWORD *v2; // x8
  int v3; // w1
  __int64 DummyMessage; // x0
  int v5; // w0

  if ( *(a1 + 288) == a2 )
  {
    BattleEndPopup::QUICK_BATTLE_END_POPUP_HACK = 1;
    v2 = **(a1 + 280);
    v3 = *(**(v2[1] + 336LL) + 24LL * *(v2[1] + 360LL));
    switch ( *(**(*v2 + 336LL) + 24LL * *(*v2 + 360LL)) )
    {
      case 1:
        v5 = *(**(v2[3] + 336LL) + 24LL * *(v2[3] + 360LL));
        if ( v5 == -1 )
          DummyMessage = BattleEndMessage::createDummyMessage(0, v3, 0, 0, 0, 0, 0);
        else
          DummyMessage = BattleEndMessage::createDummyChampionshipChallengeMessage(
                           v5,
                           v3 == 0,
                           0,
                           *(**(v2[4] + 336LL) + 24LL * *(v2[4] + 360LL)),
                           0,
                           0);
        break;
      case 2:
        DummyMessage = BattleEndMessage::createDummyDeathmatchMessage(v3, 0, 0, 0, 0);
        break;
      case 3:
      case 6:
        DummyMessage = BattleEndMessage::createDummyRaidBossMessage(v3 == 0, 0);
        break;
      case 4:
        DummyMessage = BattleEndMessage::createDummyBossFightMessage(0, v3 != 0, 0);
        break;
      case 5:
        DummyMessage = BattleEndMessage::createDummyTeamDeathmatchMessage(v3, 0, 0, 0, 0);
        break;
      default:
        DummyMessage = 0;
        break;
    }
    BattleEndPopup::displayBattleEndHackDebugGarbageCollected(DummyMessage, 0);
  }
}

//----- (00000000006C1C24) ----------------------------------------------------
// Alternative name is '_ZN20BattleEndPreviewMenuD1Ev'
double __fastcall BattleEndPreviewMenu::~BattleEndPreviewMenu(__int64 a1)
{
  *a1 = off_D6A968;
  *(a1 + 96) = &off_D6AAF0;
  *(a1 + 280) = 0;
  *(a1 + 288) = 0;
  return DebugMenuBase::~DebugMenuBase(a1);
}
// D6A968: using guessed type void (__fastcall *off_D6A968[2])(BattleEndPreviewMenu *__hidden this);
// D6AAF0: using guessed type __int64 (__fastcall *off_D6AAF0)(DebugMenuBase *__hidden this);

//----- (00000000009BC670) ----------------------------------------------------
__int64 BattleEndPreviewMenu::getMenuType()
{
  return 7;
}
