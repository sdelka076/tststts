//
// Group: LogicExpressionEvaluator
// Total functions: 26
//

//----- (000000000024FB68) ----------------------------------------------------
__int64 __fastcall LogicExpressionEvaluator::compile(__int64 a1, __int64 a2, __int64 a3, char a4, char a5)
{
  __int64 v5; // x24
  int *v6; // x20
  int Token; // w0
  int v11; // w23
  int v12; // w26
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  char *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x22
  __int64 v18; // x11
  char *v19; // x9
  _DWORD *v20; // x10
  __int64 v21; // x9
  bool v22; // cc
  __int64 v23; // x10
  _OWORD *v24; // x13
  __int128 *v25; // x14
  __int64 v26; // x15
  __int128 v27; // q0
  __int128 v28; // q1
  int v29; // t1
  char *v30; // x22
  int v31; // w26
  int v32; // w27
  __int64 v33; // x0
  unsigned __int64 v34; // x0
  __int64 v35; // x8
  char *v36; // x23
  __int64 v37; // x10
  char *v38; // x8
  _DWORD *v39; // x9
  __int64 v40; // x8
  __int64 v41; // x9
  _OWORD *v42; // x12
  __int128 *v43; // x13
  __int64 v44; // x14
  __int128 v45; // q0
  __int128 v46; // q1
  int v47; // t1
  int v48; // w9
  int v49; // w10
  int v50; // w0
  unsigned int v51; // w21
  int v53; // w0
  const char *v54; // [xsp+0h] [xbp-70h] BYREF
  __int64 v55; // [xsp+8h] [xbp-68h]
  _QWORD v56[2]; // [xsp+10h] [xbp-60h] BYREF

  *(a1 + 24) = a3;
  v5 = a1 + 24;
  v6 = (a1 + 48);
  *(a1 + 32) = a2;
  *(a1 + 40) = 0;
  StringBuilder::setLength((a1 + 48), 0);
  *(v5 + 40) = 0;
  *(v5 + 44) = 0;
  *(v5 + 48) = 0;
  *(v5 - 12) = 0;
  if ( (a4 & 1) == 0 )
    goto LABEL_53;
  Token = LogicExpressionEvaluator::readToken(a1);
  *(a1 + 64) = Token;
  if ( Token == 1 )
  {
    v11 = *(a1 + 12);
    if ( v11 != *(a1 + 8) )
      goto LABEL_23;
    v12 = 2 * v11 ? 2 * v11 : 5;
    if ( v11 >= v12 )
      goto LABEL_23;
    if ( v12 >> 62 )
      v13 = -1;
    else
      v13 = 4LL * v12;
    v14 = ___Znam(v13);
    v15 = *a1;
    v16 = (v11 - 1);
    v17 = v14;
    if ( v11 >= 1 )
    {
      v18 = v16 + 1;
      if ( (v16 + 1) >= 8 )
      {
        v21 = 4 * v16 + 4;
        if ( v14 >= &v15[v21] || (v22 = v14 + v21 > v15, v19 = *a1, v20 = v14, !v22) )
        {
          v23 = 4 * (v18 & 0x1FFFFFFF8LL);
          v24 = (v14 + 16);
          v11 -= v18 & 0xFFFFFFF8;
          v19 = &v15[v23];
          v20 = (v14 + v23);
          v25 = (v15 + 16);
          v26 = v18 & 0x1FFFFFFF8LL;
          do
          {
            v27 = *(v25 - 1);
            v28 = *v25;
            v26 -= 8;
            v25 += 2;
            *(v24 - 1) = v27;
            *v24 = v28;
            v24 += 2;
          }
          while ( v26 );
          if ( v18 == (v18 & 0x1FFFFFFF8LL) )
            goto LABEL_20;
        }
      }
      else
      {
        v19 = *a1;
        v20 = v14;
      }
      do
      {
        v29 = *v19;
        v19 += 4;
        --v11;
        *v20++ = v29;
      }
      while ( v11 > 0 );
    }
LABEL_20:
    if ( v15 )
      ___ZdaPv(v15);
    v11 = *(a1 + 12);
    *a1 = v17;
    *(a1 + 8) = v12;
LABEL_23:
    v30 = *a1;
    *(a1 + 12) = v11 + 1;
    *&v30[4 * v11] = 1;
    v31 = *(a1 + 12);
    if ( v31 != *(a1 + 8) || (2 * v31 ? (v32 = 2 * v31) : (v32 = 5), v31 >= v32) )
    {
LABEL_43:
      *(a1 + 12) = v31 + 1;
      *&v30[4 * v31] = 0;
      v48 = *(a1 + 72);
      v49 = *(a1 + 16);
      *(a1 + 72) = v48 + 1;
      if ( v48 >= v49 )
        *(a1 + 16) = v48 + 1;
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      goto LABEL_47;
    }
    if ( v32 >> 62 )
      v33 = -1;
    else
      v33 = 4LL * v32;
    v34 = ___Znam(v33);
    v35 = (v31 - 1);
    v36 = v34;
    if ( v31 >= 1 )
    {
      v37 = v35 + 1;
      if ( (v35 + 1) >= 8 )
      {
        v40 = 4 * v35 + 4;
        if ( v34 >= &v30[v40] || (v22 = v34 + v40 > v30, v38 = v30, v39 = v34, !v22) )
        {
          v41 = 4 * (v37 & 0x1FFFFFFF8LL);
          v42 = (v34 + 16);
          v31 -= v37 & 0xFFFFFFF8;
          v38 = &v30[v41];
          v39 = (v34 + v41);
          v43 = (v30 + 16);
          v44 = v37 & 0x1FFFFFFF8LL;
          do
          {
            v45 = *(v43 - 1);
            v46 = *v43;
            v44 -= 8;
            v43 += 2;
            *(v42 - 1) = v45;
            *v42 = v46;
            v42 += 2;
          }
          while ( v44 );
          if ( v37 == (v37 & 0x1FFFFFFF8LL) )
            goto LABEL_40;
        }
      }
      else
      {
        v38 = v30;
        v39 = v34;
      }
      do
      {
        v47 = *v38;
        v38 += 4;
        --v31;
        *v39++ = v47;
      }
      while ( v31 > 0 );
    }
LABEL_40:
    if ( v30 )
      ___ZdaPv(v30);
    v31 = *(a1 + 12);
    v30 = v36;
    *a1 = v36;
    *(a1 + 8) = v32;
    goto LABEL_43;
  }
LABEL_47:
  if ( *(a1 + 12) )
  {
    v50 = *(a1 + 64);
    if ( v50 )
      goto LABEL_49;
    goto LABEL_54;
  }
LABEL_53:
  LogicExpressionEvaluator::parseOr(a1);
  v50 = *(a1 + 64);
  if ( v50 )
  {
LABEL_49:
    if ( v50 == 1 )
      goto LABEL_50;
LABEL_55:
    String::String(&v54, "Extra input after expression");
    if ( !*(a1 + 68) )
    {
      *(a1 + 68) = 1;
      *(a1 + 64) = 0;
      StringBuilder::setLength(v6, 0);
      String::format(v56, "Error parsing '%s' at char %d: %s", v54, v55);
      Debugger::warning();
      String::~String(v56);
    }
    String::~String(&v54);
    if ( *(a1 + 68) )
      goto LABEL_51;
    goto LABEL_58;
  }
LABEL_54:
  v53 = LogicExpressionEvaluator::readToken(a1);
  *(a1 + 64) = v53;
  if ( v53 != 1 )
    goto LABEL_55;
LABEL_50:
  if ( *(a1 + 68) )
  {
LABEL_51:
    v51 = 0;
    *(a1 + 12) = 0;
    goto LABEL_52;
  }
LABEL_58:
  if ( (a5 & 1) != 0 && (LogicExpressionEvaluator::optimizeBytecode(a1), *(a1 + 68)) )
  {
    v51 = 0;
  }
  else
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    v51 = 1;
  }
LABEL_52:
  *v5 = 0;
  *(v5 + 8) = 0;
  *(v5 + 16) = 0;
  StringBuilder::setLength(v6, 0);
  *(a1 + 64) = 0;
  *(a1 + 68) = 0;
  *(a1 + 72) = 0;
  return v51;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000002D0530) ----------------------------------------------------
void __fastcall LogicExpressionEvaluator::optimizeBytecode(char **a1)
{
  unsigned __int64 v1; // x28
  __int64 v2; // x23
  __int64 v3; // x19
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  void *v7; // x25
  __int64 v8; // x5
  __int64 v9; // x17
  int v10; // w23
  __int64 v11; // x15
  char *v12; // x13
  char *v13; // x0
  char *v14; // x14
  int v15; // w28
  void *v16; // x26
  __int64 v17; // x27
  char *v18; // x8
  int v19; // w26
  __int64 v20; // x28
  __int64 v21; // x9
  int v22; // w19
  int v23; // w21
  int v24; // w10
  __int64 v25; // x20
  int v26; // w22
  __int64 v27; // x0
  char *v28; // x24
  unsigned __int64 v29; // x0
  char *v30; // x15
  unsigned __int64 v31; // x24
  int v32; // w8
  char *v33; // x9
  _DWORD *v34; // x10
  int v35; // t1
  int v36; // w22
  char *v37; // x24
  __int64 v38; // x0
  unsigned __int64 v39; // x0
  char *v40; // x26
  int v41; // w8
  char *v42; // x9
  _DWORD *v43; // x10
  int v44; // t1
  int v45; // w19
  char *v46; // x24
  __int64 v47; // x0
  char *v48; // x22
  char *v49; // x26
  unsigned __int64 v50; // x0
  char *v51; // x15
  char *v52; // x26
  int v53; // w8
  char *v54; // x9
  _DWORD *v55; // x10
  int v56; // t1
  int v57; // w19
  char *v58; // x22
  __int64 v59; // x0
  char *v60; // x24
  char *v61; // x21
  __int64 v62; // x26
  unsigned __int64 v63; // x0
  __int64 v64; // x14
  int v65; // w8
  int *v66; // x9
  _DWORD *v67; // x10
  int v68; // t1
  char *v69; // x19
  char *v70; // x22
  __int64 v71; // x24
  int v72; // w21
  _OWORD *v73; // x12
  __int128 *v74; // x13
  __int64 v75; // x14
  __int64 v76; // x10
  __int128 v77; // q0
  __int128 v78; // q1
  _OWORD *v79; // x12
  __int128 *v80; // x13
  __int64 v81; // x14
  __int64 v82; // x10
  __int128 v83; // q0
  __int128 v84; // q1
  _OWORD *v85; // x12
  __int128 *v86; // x13
  __int64 v87; // x14
  __int64 v88; // x10
  __int128 v89; // q0
  __int128 v90; // q1
  _OWORD *v91; // x12
  __int128 *v92; // x13
  __int64 v93; // x10
  __int128 v94; // q0
  __int128 v95; // q1
  int v96; // w24
  int v97; // w28
  int v98; // w23
  int v99; // w22
  int v100; // w25
  int v101; // w10
  __int64 v102; // x8
  __int64 v103; // x10
  int v104; // w9
  __int64 v105; // x21
  __int64 v106; // x20
  __int64 v107; // x19
  __int64 v108; // x8
  __int64 v109; // x10
  int v110; // w11
  char *v111; // x22
  char *v112; // x26
  __int64 v113; // x27
  int v114; // w0
  char *v115; // x8
  int v116; // w9
  char *v117; // x9
  int v118; // w8
  bool v119; // zf
  bool v120; // zf
  char *v121; // x24
  int v122; // w14
  int v123; // w15
  int v124; // w16
  int v125; // w0
  unsigned __int64 v126; // x4
  char *v127; // x26
  unsigned __int64 v128; // x2
  unsigned __int64 v129; // x3
  __int64 v130; // x27
  unsigned __int64 v131; // x1
  __int64 v132; // x6
  __int64 v133; // x7
  __int64 v134; // x28
  int v135; // w9
  char *v136; // x11
  char *v137; // x12
  char *v138; // x13
  __int128 *v139; // x19
  int v140; // w10
  char *v141; // x30
  int v142; // w17
  __int128 *v143; // x17
  __int64 v144; // x5
  __int128 v145; // q1
  _DWORD *v146; // x30
  char *v147; // x30
  int v148; // w17
  __int128 *v149; // x17
  __int64 v150; // x5
  __int128 v151; // q1
  _DWORD *v152; // x30
  char *v153; // x30
  int v154; // w17
  __int128 *v155; // x17
  __int64 v156; // x5
  __int128 v157; // q1
  _DWORD *v158; // x30
  __int64 v159; // x30
  int v160; // w17
  __int128 *v161; // x17
  __int64 v162; // x5
  __int128 v163; // q1
  _DWORD *v164; // x30
  char *v165; // x8
  int v166; // w9
  int *v167; // x10
  int *v168; // x8
  __int64 v169; // x8
  int v170; // w20
  int v171; // w9
  __int64 v172; // x21
  int v173; // w10
  int v174; // w10
  char **v175; // x9
  __int64 v176; // x22
  char *v177; // x19
  char *v178; // x20
  char *v179; // x21
  char *v180; // x20
  int v181; // w12
  char *v182; // x24
  int v183; // w19
  int v184; // w25
  int v185; // w19
  unsigned int v186; // w26
  int v187; // w23
  int v188; // w27
  void **v189; // x24
  __int64 v190; // x0
  char *v191; // x28
  unsigned __int64 v192; // x0
  char *v193; // x8
  __int64 v194; // x9
  __int64 v195; // x11
  char *v196; // x9
  _DWORD *v197; // x10
  __int64 v198; // x9
  bool v199; // cc
  __int64 v200; // x10
  _OWORD *v201; // x13
  __int128 *v202; // x14
  __int64 v203; // x15
  __int128 v204; // q0
  __int128 v205; // q1
  int v206; // t1
  int v207; // w23
  int v208; // w27
  __int64 v209; // x0
  char *v210; // x28
  unsigned __int64 v211; // x0
  __int64 v212; // x8
  char *v213; // x25
  __int64 v214; // x10
  char *v215; // x8
  _DWORD *v216; // x9
  __int64 v217; // x8
  __int64 v218; // x9
  _OWORD *v219; // x12
  __int128 *v220; // x13
  __int64 v221; // x14
  __int128 v222; // q0
  __int128 v223; // q1
  int v224; // t1
  int v225; // w23
  char *v226; // x28
  __int64 v227; // x0
  char *v228; // x27
  unsigned __int64 v229; // x0
  __int64 v230; // x8
  char *v231; // x26
  __int64 v232; // x10
  char *v233; // x8
  _DWORD *v234; // x9
  __int64 v235; // x8
  __int64 v236; // x9
  _OWORD *v237; // x12
  __int128 *v238; // x13
  __int64 v239; // x14
  __int128 v240; // q0
  __int128 v241; // q1
  int v242; // t1
  int v243; // [xsp+0h] [xbp-E0h]
  __int64 v244; // [xsp+0h] [xbp-E0h]
  char *v245; // [xsp+10h] [xbp-D0h]
  void *v246; // [xsp+18h] [xbp-C8h]
  int v247; // [xsp+20h] [xbp-C0h]
  int v248; // [xsp+28h] [xbp-B8h]
  char *v249; // [xsp+28h] [xbp-B8h]
  char *v250; // [xsp+30h] [xbp-B0h]
  char *v251; // [xsp+30h] [xbp-B0h]
  char *v252; // [xsp+30h] [xbp-B0h]
  __int64 v254; // [xsp+40h] [xbp-A0h]
  char *v255; // [xsp+40h] [xbp-A0h]
  int v256; // [xsp+48h] [xbp-98h]
  int v257; // [xsp+48h] [xbp-98h]
  int v258; // [xsp+4Ch] [xbp-94h]
  int v259; // [xsp+4Ch] [xbp-94h]
  int v260; // [xsp+50h] [xbp-90h]
  int v261; // [xsp+50h] [xbp-90h]
  int v262; // [xsp+54h] [xbp-8Ch]
  int v263; // [xsp+54h] [xbp-8Ch]
  int v264; // [xsp+54h] [xbp-8Ch]
  unsigned __int64 v265; // [xsp+58h] [xbp-88h]
  int v266; // [xsp+64h] [xbp-7Ch]
  int v267; // [xsp+68h] [xbp-78h]
  int v268; // [xsp+68h] [xbp-78h]
  int v269; // [xsp+68h] [xbp-78h]
  int v270; // [xsp+68h] [xbp-78h]
  int v271; // [xsp+68h] [xbp-78h]
  char *v272; // [xsp+70h] [xbp-70h]
  char *v273; // [xsp+70h] [xbp-70h]
  char *v274; // [xsp+70h] [xbp-70h]
  char *v275; // [xsp+70h] [xbp-70h]
  __int64 v276; // [xsp+78h] [xbp-68h]
  __int64 v277; // [xsp+78h] [xbp-68h]
  __int64 v278; // [xsp+78h] [xbp-68h]
  __int64 v279; // [xsp+78h] [xbp-68h]
  _QWORD v280[2]; // [xsp+80h] [xbp-60h] BYREF

  v1 = *(a1 + 3);
  if ( v1 >> 62 )
    v2 = -1;
  else
    v2 = 4 * v1;
  v3 = ___Znam(v2);
  v4 = ___Znam(v2);
  v5 = ___Znam(v2);
  v6 = ___Znam(v2);
  v7 = v6;
  if ( v1 < 1 )
  {
    v11 = v6;
    v12 = v3;
    v13 = v4;
    v14 = v5;
LABEL_201:
    v175 = a1;
    v170 = 0;
    *(a1 + 3) = 0;
    goto LABEL_202;
  }
  v8 = 0;
  LODWORD(v9) = 0;
  v10 = -1;
  v11 = v6;
  v12 = v3;
  v13 = v4;
  v14 = v5;
  v260 = v1;
  v262 = v1;
  v256 = v1;
  v258 = v1;
  v246 = v7;
  v248 = v1;
  do
  {
    v17 = v8;
    v18 = *a1;
    v19 = *&(*a1)[4 * v9];
    v20 = v8 - 1 - ((v8 - 1) & ((v8 - 1) >> 31));
    v21 = v9;
    v9 = v9 + 1LL;
    v22 = 0;
    v23 = 0;
    v24 = 2;
    switch ( v19 )
    {
      case 1:
        v22 = *&v18[4 * v9];
        v23 = 0;
        v24 = 0;
        LODWORD(v9) = v21 + 2;
        break;
      case 2:
      case 3:
        v23 = *&v18[4 * v21 + 8];
        v22 = *&v18[4 * v9];
        LODWORD(v9) = v21 + 3;
        v24 = v23;
        break;
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 11:
      case 12:
      case 13:
      case 14:
      case 17:
      case 18:
        break;
      case 15:
      case 16:
        v22 = 0;
        v23 = 0;
        v24 = 1;
        break;
      default:
        v274 = v13;
        v69 = v12;
        v70 = v14;
        v71 = v11;
        v72 = v9;
        String::format(v280, "Unknown opcode: %d", v243);
        Debugger::error(v280);
        String::~String(v280);
        v13 = v274;
        LODWORD(v9) = v72;
        v11 = v71;
        v14 = v70;
        v12 = v69;
        v22 = 0;
        v23 = 0;
        v24 = 0;
        break;
    }
    v254 = 4 * v20;
    v25 = (v10 - (v10 & (v10 >> 31)) + 1LL) & 0x1FFFFFFF8LL;
    v267 = v9;
    v266 = v24;
    v265 = v20 + 1;
    if ( v17 == v262 )
    {
      v26 = v17 ? 2 * v17 : 5;
      if ( v17 < v26 )
      {
        v272 = v13;
        if ( v26 >> 62 )
          v27 = -1;
        else
          v27 = 4LL * v26;
        v276 = v11;
        v250 = v14;
        v28 = v12;
        v29 = ___Znam(v27);
        v30 = v28;
        v31 = v29;
        if ( !v17 )
          goto LABEL_23;
        if ( v265 >= 8 && (v29 >= &v30[4 * v20 + 4] || v30 >= v29 + v254 + 4) )
        {
          v73 = (v29 + 16);
          v74 = (v30 + 16);
          v75 = (v10 - (v10 & (v10 >> 31)) + 1LL) & 0x1FFFFFFF8LL;
          v76 = 4 * (v265 & 0x1FFFFFFF8LL);
          v32 = v17 - (v265 & 0xFFFFFFF8);
          v33 = &v30[v76];
          v34 = (v29 + v76);
          do
          {
            v77 = *(v74 - 1);
            v78 = *v74;
            v75 -= 8;
            v74 += 2;
            *(v73 - 1) = v77;
            *v73 = v78;
            v73 += 2;
          }
          while ( v75 );
          if ( v265 == (v265 & 0x1FFFFFFF8LL) )
            goto LABEL_23;
        }
        else
        {
          v32 = v17;
          v33 = v30;
          v34 = v29;
        }
        do
        {
          v35 = *v33;
          v33 += 4;
          --v32;
          *v34++ = v35;
        }
        while ( v32 > 0 );
LABEL_23:
        if ( v30 )
          ___ZdaPv(v30);
        LODWORD(v9) = v267;
        v13 = v272;
        v14 = v250;
        v11 = v276;
        v24 = v266;
        v12 = v31;
        v262 = v26;
      }
    }
    *&v12[4 * v17] = v19;
    if ( v17 != v260 )
      goto LABEL_43;
    v36 = v17 ? 2 * v17 : 5;
    if ( v17 >= v36 )
      goto LABEL_43;
    v37 = v13;
    if ( v36 >> 62 )
      v38 = -1;
    else
      v38 = 4LL * v36;
    v277 = v11;
    v251 = v14;
    v273 = v12;
    v39 = ___Znam(v38);
    v40 = v39;
    if ( v17 )
    {
      if ( v265 >= 8 && (v39 >= &v37[4 * v20 + 4] || v37 >= v39 + v254 + 4) )
      {
        v79 = (v39 + 16);
        v80 = (v37 + 16);
        v81 = (v10 - (v10 & (v10 >> 31)) + 1LL) & 0x1FFFFFFF8LL;
        v82 = 4 * (v265 & 0x1FFFFFFF8LL);
        v41 = v17 - (v265 & 0xFFFFFFF8);
        v42 = &v37[v82];
        v43 = (v39 + v82);
        do
        {
          v83 = *(v80 - 1);
          v84 = *v80;
          v81 -= 8;
          v80 += 2;
          *(v79 - 1) = v83;
          *v79 = v84;
          v79 += 2;
        }
        while ( v81 );
        if ( v265 == (v265 & 0x1FFFFFFF8LL) )
          goto LABEL_40;
      }
      else
      {
        v41 = v17;
        v42 = v37;
        v43 = v39;
      }
      do
      {
        v44 = *v42;
        v42 += 4;
        --v41;
        *v43++ = v44;
      }
      while ( v41 > 0 );
    }
LABEL_40:
    if ( v37 )
      ___ZdaPv(v37);
    LODWORD(v9) = v267;
    v12 = v273;
    v14 = v251;
    v11 = v277;
    v24 = v266;
    v13 = v40;
    v260 = v36;
LABEL_43:
    *&v13[4 * v17] = v22;
    if ( v17 != v256 )
      goto LABEL_60;
    v45 = v17 ? 2 * v17 : 5;
    if ( v17 >= v45 )
      goto LABEL_60;
    v46 = v13;
    if ( v45 >> 62 )
      v47 = -1;
    else
      v47 = 4LL * v45;
    v278 = v11;
    v48 = v12;
    v49 = v14;
    v50 = ___Znam(v47);
    v51 = v49;
    v52 = v50;
    if ( v17 )
    {
      if ( v265 >= 8 && (v50 >= &v51[4 * v20 + 4] || v51 >= v50 + v254 + 4) )
      {
        v85 = (v50 + 16);
        v86 = (v51 + 16);
        v87 = (v10 - (v10 & (v10 >> 31)) + 1LL) & 0x1FFFFFFF8LL;
        v88 = 4 * (v265 & 0x1FFFFFFF8LL);
        v53 = v17 - (v265 & 0xFFFFFFF8);
        v54 = &v51[v88];
        v55 = (v50 + v88);
        do
        {
          v89 = *(v86 - 1);
          v90 = *v86;
          v87 -= 8;
          v86 += 2;
          *(v85 - 1) = v89;
          *v85 = v90;
          v85 += 2;
        }
        while ( v87 );
        if ( v265 == (v265 & 0x1FFFFFFF8LL) )
          goto LABEL_57;
      }
      else
      {
        v53 = v17;
        v54 = v51;
        v55 = v50;
      }
      do
      {
        v56 = *v54;
        v54 += 4;
        --v53;
        *v55++ = v56;
      }
      while ( v53 > 0 );
    }
LABEL_57:
    if ( v51 )
      ___ZdaPv(v51);
    v11 = v278;
    LODWORD(v9) = v267;
    v24 = v266;
    v14 = v52;
    v12 = v48;
    v13 = v46;
    v256 = v45;
LABEL_60:
    v8 = v17 + 1;
    *&v14[4 * v17] = v23;
    if ( v17 != v258 || (v17 ? (v57 = 2 * v17) : (v57 = 5), v17 >= v57) )
    {
      v15 = v248;
      v16 = v7;
      goto LABEL_7;
    }
    v58 = v13;
    if ( v57 >> 62 )
      v59 = -1;
    else
      v59 = 4LL * v57;
    v60 = v14;
    v61 = v12;
    v62 = v11;
    v63 = ___Znam(v59);
    v64 = v62;
    v16 = v63;
    if ( v17 )
    {
      if ( v265 >= 8 && (v63 >= v64 + 4 * v20 + 4 || v7 >= v63 + v254 + 4) )
      {
        v91 = (v63 + 16);
        v92 = (v64 + 16);
        v93 = 4 * (v265 & 0x1FFFFFFF8LL);
        v65 = v17 - (v265 & 0xFFFFFFF8);
        v66 = (v64 + v93);
        v67 = (v63 + v93);
        do
        {
          v94 = *(v92 - 1);
          v95 = *v92;
          v25 -= 8;
          v92 += 2;
          *(v91 - 1) = v94;
          *v91 = v95;
          v91 += 2;
        }
        while ( v25 );
        if ( v265 == (v265 & 0x1FFFFFFF8LL) )
          goto LABEL_74;
      }
      else
      {
        v65 = v17;
        v66 = v64;
        v67 = v63;
      }
      do
      {
        v68 = *v66++;
        --v65;
        *v67++ = v68;
      }
      while ( v65 > 0 );
    }
LABEL_74:
    v15 = v248;
    if ( v64 )
      ___ZdaPv(v246);
    v8 = v17 + 1;
    LODWORD(v9) = v267;
    v24 = v266;
    v11 = v16;
    v12 = v61;
    v13 = v58;
    v14 = v60;
    v246 = v16;
    v258 = v57;
LABEL_7:
    ++v10;
    v7 = v16;
    *(v11 + 4 * v17) = v24;
  }
  while ( v9 < v15 );
  if ( v8 < 1 )
    goto LABEL_200;
  v96 = ZN6Assert7g_falseE;
  v255 = v12 + 20;
  v97 = 0;
  v249 = v13 + 20;
  v98 = v8;
  v99 = v8;
  v100 = v8;
  v245 = v14 + 20;
  v244 = v11 + 20;
  v279 = v11;
  v275 = v13;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
LABEL_192:
      ;
  }
  while ( 1 )
  {
    v103 = 4LL * v97;
    v104 = *&v12[v103];
    v105 = *(v11 + v103);
    v106 = v97;
    v107 = v103;
    v108 = 0;
    v109 = v103 - 4;
    while ( v108 < v105 )
    {
      v110 = *&v12[v109];
      ++v108;
      v109 -= 4;
      if ( v110 != 1 )
        goto LABEL_102;
    }
    switch ( v104 )
    {
      case 2:
        switch ( *&v13[4 * v97] )
        {
          case 1:
            v263 = v99;
            v111 = v12;
            v112 = v14;
            v113 = v8;
            v114 = LogicMath::min(*&v13[4 * v97 - 8], *&v13[4 * v97 - 4]);
            goto LABEL_152;
          case 2:
            v263 = v99;
            v111 = v12;
            v112 = v14;
            v113 = v8;
            v114 = LogicMath::max(*&v13[4 * v97 - 8], *&v13[4 * v97 - 4]);
            goto LABEL_152;
          case 3:
            v263 = v99;
            v111 = v12;
            v112 = v14;
            v113 = v8;
            v114 = LogicMath::abs(*&v13[4 * v97 - 4]);
            goto LABEL_152;
          case 4:
            v263 = v99;
            v111 = v12;
            v112 = v14;
            v113 = v8;
            v114 = LogicMath::clamp(*&v13[4 * v97 - 12], *&v13[4 * v97 - 8], *&v13[4 * v97 - 4]);
LABEL_152:
            v11 = v279;
            v12 = v111;
            v99 = v263;
            v101 = v114;
            v13 = v275;
            v8 = v113;
            v14 = v112;
            if ( v105 >= 1 )
              goto LABEL_153;
            goto LABEL_101;
          case 5:
            v165 = &v13[4 * v97];
            v166 = *(v165 - 3);
            v167 = (v165 - 4);
            v168 = (v165 - 8);
            if ( !v166 )
              v168 = v167;
            v101 = *v168;
            if ( v105 < 1 )
              goto LABEL_101;
            goto LABEL_153;
          default:
            goto LABEL_102;
        }
      case 4:
        v101 = *&v13[4 * v97 - 8] + *&v13[4 * v97 - 4];
        if ( v105 < 1 )
          goto LABEL_101;
        goto LABEL_153;
      case 5:
        v101 = *&v13[4 * v97 - 8] - *&v13[4 * v97 - 4];
        if ( v105 < 1 )
          goto LABEL_101;
        goto LABEL_153;
      case 6:
        v101 = *&v13[4 * v97 - 8] * *&v13[4 * v97 - 4];
        if ( v105 < 1 )
          goto LABEL_101;
        goto LABEL_153;
      case 7:
        v115 = &v13[4 * v97];
        v116 = *(v115 - 1);
        if ( !v116 )
          break;
        v101 = *(v115 - 2) / v116;
        if ( v105 < 1 )
          goto LABEL_101;
        goto LABEL_153;
      case 8:
        v117 = &v13[4 * v97];
        v118 = *(v117 - 1);
        if ( !v118 )
          break;
        v101 = *(v117 - 2) % v118;
        if ( v105 < 1 )
          goto LABEL_101;
        goto LABEL_153;
      case 9:
        v101 = *&v13[4 * v97 - 8] < *&v13[4 * v97 - 4];
        if ( v105 < 1 )
          goto LABEL_101;
        goto LABEL_153;
      case 10:
        v101 = *&v13[4 * v97 - 8] <= *&v13[4 * v97 - 4];
        if ( v105 < 1 )
          goto LABEL_101;
        goto LABEL_153;
      case 11:
        v101 = *&v13[4 * v97 - 8] > *&v13[4 * v97 - 4];
        if ( v105 < 1 )
          goto LABEL_101;
        goto LABEL_153;
      case 12:
        v101 = *&v13[4 * v97 - 8] >= *&v13[4 * v97 - 4];
        if ( v105 < 1 )
          goto LABEL_101;
        goto LABEL_153;
      case 13:
        v119 = *&v13[4 * v97 - 8] == *&v13[4 * v97 - 4];
        goto LABEL_136;
      case 14:
        v120 = *&v13[4 * v97 - 8] == *&v13[4 * v97 - 4];
        goto LABEL_144;
      case 15:
        v101 = -*&v13[4 * v97 - 4];
        if ( v105 < 1 )
          goto LABEL_101;
        goto LABEL_153;
      case 16:
        v119 = *&v13[4 * v97 - 4] == 0;
LABEL_136:
        v101 = v119;
        if ( v105 < 1 )
          goto LABEL_101;
        goto LABEL_153;
      case 17:
        v101 = *&v13[4 * v97 - 4] != 0 && *&v13[4 * v97 - 8] != 0;
        if ( v105 < 1 )
          goto LABEL_101;
        goto LABEL_153;
      case 18:
        v120 = *&v13[4 * v97 - 8] == 0;
LABEL_144:
        v101 = !v120;
        if ( v105 < 1 )
          goto LABEL_101;
LABEL_153:
        v261 = v101;
        v259 = v98 - v105;
        v257 = v100 - v105;
        v121 = v14;
        v122 = v100 + ~v97;
        v123 = v99 + ~v97;
        v124 = v98 + ~v97;
        v125 = v8 + ~v97;
        v126 = (v8 - v97 - 2) + 1LL;
        v127 = v12;
        v128 = (v99 - v97 - 2) + 1LL;
        v129 = (v100 - v97 - 2) + 1LL;
        v130 = v126 & 0x1FFFFFFF8LL;
        v131 = (v98 - v97 - 2) + 1LL;
        v132 = v129 & 0x1FFFFFFF8LL;
        v133 = v128 & 0x1FFFFFFF8LL;
        v268 = v125 - ((v8 - v97 - 1) & 0xFFFFFFF8);
        v134 = v131 & 0x1FFFFFFF8LL;
        v135 = 0;
        v136 = &v255[v107];
        v137 = &v249[v107];
        v138 = &v245[v107];
        v264 = v99;
        v139 = (v244 + v107);
        v140 = v8;
        v247 = v8;
        do
        {
          if ( v106 < --v140 && v125 >= 1 )
          {
            v141 = &v127[4 * v106];
            v142 = v125;
            if ( v126 < 8 )
              goto LABEL_161;
            v141 += 4 * v130;
            v143 = v136;
            v144 = v126 & 0x1FFFFFFF8LL;
            do
            {
              v145 = *v143;
              v144 -= 8;
              *(v143 - 20) = *(v143 - 1);
              *(v143 - 4) = v145;
              v143 += 2;
            }
            while ( v144 );
            v142 = v268;
            if ( v126 != v130 )
            {
LABEL_161:
              v146 = v141 + 4;
              do
              {
                --v142;
                *(v146 - 1) = *v146;
                ++v146;
              }
              while ( v142 > 0 );
            }
          }
          if ( v106 < --v100 && v122 >= 1 )
          {
            v147 = &v275[4 * v106];
            v148 = v122;
            if ( v129 < 8 )
              goto LABEL_169;
            v147 += 4 * v132;
            v149 = v137;
            v150 = v129 & 0x1FFFFFFF8LL;
            do
            {
              v151 = *v149;
              v150 -= 8;
              *(v149 - 20) = *(v149 - 1);
              *(v149 - 4) = v151;
              v149 += 2;
            }
            while ( v150 );
            v148 = v122 - (v129 & 0xFFFFFFF8);
            if ( v129 != v132 )
            {
LABEL_169:
              v152 = v147 + 4;
              do
              {
                --v148;
                *(v152 - 1) = *v152;
                ++v152;
              }
              while ( v148 > 0 );
            }
          }
          if ( v106 < --v99 && v123 >= 1 )
          {
            v153 = &v121[4 * v106];
            v154 = v123;
            if ( v128 < 8 )
              goto LABEL_177;
            v153 += 4 * v133;
            v155 = v138;
            v156 = v128 & 0x1FFFFFFF8LL;
            do
            {
              v157 = *v155;
              v156 -= 8;
              *(v155 - 20) = *(v155 - 1);
              *(v155 - 4) = v157;
              v155 += 2;
            }
            while ( v156 );
            v154 = v123 - (v128 & 0xFFFFFFF8);
            if ( v128 != v133 )
            {
LABEL_177:
              v158 = v153 + 4;
              do
              {
                --v154;
                *(v158 - 1) = *v158;
                ++v158;
              }
              while ( v154 > 0 );
            }
          }
          if ( v106 < --v98 && v124 >= 1 )
          {
            v159 = v279 + 4 * v106;
            v160 = v124;
            if ( v131 < 8 )
              goto LABEL_185;
            v159 += 4 * v134;
            v161 = v139;
            v162 = v131 & 0x1FFFFFFF8LL;
            do
            {
              v163 = *v161;
              v162 -= 8;
              *(v161 - 20) = *(v161 - 1);
              *(v161 - 4) = v163;
              v161 += 2;
            }
            while ( v162 );
            v160 = v124 - (v131 & 0xFFFFFFF8);
            if ( v131 != v134 )
            {
LABEL_185:
              v164 = (v159 + 4);
              do
              {
                --v160;
                *(v164 - 1) = *v164;
                ++v164;
              }
              while ( v160 > 0 );
            }
          }
          ++v135;
          --v106;
          v136 -= 4;
          v137 -= 4;
          v138 -= 4;
          v139 = (v139 - 4);
        }
        while ( v135 != v105 );
        v101 = v261;
        v100 = v257;
        v98 = v259;
        v13 = v275;
        v14 = v121;
        v11 = v279;
        v96 = ZN6Assert7g_falseE;
        v99 = v264 - v105;
        v8 = (v247 - v105);
        v97 = v106;
        v12 = v127;
LABEL_101:
        v102 = 4LL * v97;
        *&v12[v102] = 1;
        *&v13[v102] = v101;
        break;
      default:
        break;
    }
LABEL_102:
    if ( ++v97 >= v8 )
      break;
    if ( v96 )
      goto LABEL_192;
  }
  if ( v8 < 1 )
  {
LABEL_200:
    v7 = v246;
    goto LABEL_201;
  }
  v169 = 0;
  v170 = 0;
  v171 = 0;
  v172 = v8;
  do
  {
    v173 = *(v11 + 4 * v169++);
    v174 = v171 - v173;
    v171 = v174 + 1;
    if ( v174 + 1 > v170 )
      v170 = v174 + 1;
  }
  while ( v8 != v169 );
  v175 = a1;
  *(a1 + 3) = 0;
  v176 = 0;
  v252 = v14;
  while ( 2 )
  {
    v184 = *&v12[4 * v176];
    v185 = *&v13[4 * v176];
    v181 = *&v14[4 * v176];
    if ( (v184 - 1) > 2 )
      v186 = 0;
    else
      v186 = switch_table__ZN24LogicExpressionEvaluator16optimizeBytecodeEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12970[v184 - 1];
    v187 = *(v175 + 3);
    if ( v187 == *(v175 + 2) && (2 * v187 ? (v188 = 2 * v187) : (v188 = 5), v187 < v188) )
    {
      v189 = v175;
      if ( v188 >> 62 )
        v190 = -1;
      else
        v190 = 4LL * v188;
      v269 = *&v14[4 * v176];
      v191 = v12;
      v192 = ___Znam(v190);
      v193 = *v189;
      v194 = (v187 - 1);
      v182 = v192;
      if ( v187 >= 1 )
      {
        v195 = v194 + 1;
        if ( (v194 + 1) < 8 )
        {
          v196 = v193;
          v197 = v192;
          goto LABEL_234;
        }
        v198 = 4 * v194;
        if ( v192 < &v193[v198 + 4] )
        {
          v199 = v192 + v198 + 4 > v193;
          v196 = v193;
          v197 = v192;
          if ( v199 )
            goto LABEL_283;
        }
        v200 = 4 * (v195 & 0x1FFFFFFF8LL);
        v201 = (v192 + 16);
        v187 -= v195 & 0xFFFFFFF8;
        v196 = &v193[v200];
        v197 = (v192 + v200);
        v202 = (v193 + 16);
        v203 = v195 & 0x1FFFFFFF8LL;
        do
        {
          v204 = *(v202 - 1);
          v205 = *v202;
          v203 -= 8;
          v202 += 2;
          *(v201 - 1) = v204;
          *v201 = v205;
          v201 += 2;
        }
        while ( v203 );
        if ( v195 != (v195 & 0x1FFFFFFF8LL) )
        {
LABEL_283:
          do
          {
LABEL_234:
            v206 = *v196;
            v196 += 4;
            --v187;
            *v197++ = v206;
          }
          while ( v187 > 0 );
        }
      }
      if ( v193 )
        ___ZdaPv(v193);
      v14 = v252;
      v175 = a1;
      v13 = v275;
      v11 = v279;
      v181 = v269;
      v187 = *(a1 + 3);
      *a1 = v182;
      *(a1 + 2) = v188;
      v12 = v191;
    }
    else
    {
      v182 = *v175;
    }
    *(v175 + 3) = v187 + 1;
    *&v182[4 * v187] = v184;
    if ( v186 )
    {
      v207 = *(v175 + 3);
      if ( v207 == *(v175 + 2) && (2 * v207 ? (v208 = 2 * v207) : (v208 = 5), v207 < v208) )
      {
        if ( v208 >> 62 )
          v209 = -1;
        else
          v209 = 4LL * v208;
        v270 = v181;
        v210 = v12;
        v211 = ___Znam(v209);
        v212 = (v207 - 1);
        v213 = v211;
        if ( v207 >= 1 )
        {
          v214 = v212 + 1;
          if ( (v212 + 1) < 8 )
          {
            v215 = v182;
            v216 = v211;
            goto LABEL_256;
          }
          v217 = 4 * v212;
          if ( v211 < &v182[v217 + 4] )
          {
            v199 = v211 + v217 + 4 > v182;
            v215 = v182;
            v216 = v211;
            if ( v199 )
              goto LABEL_284;
          }
          v218 = 4 * (v214 & 0x1FFFFFFF8LL);
          v219 = (v211 + 16);
          v207 -= v214 & 0xFFFFFFF8;
          v215 = &v182[v218];
          v216 = (v211 + v218);
          v220 = (v182 + 16);
          v221 = v214 & 0x1FFFFFFF8LL;
          do
          {
            v222 = *(v220 - 1);
            v223 = *v220;
            v221 -= 8;
            v220 += 2;
            *(v219 - 1) = v222;
            *v219 = v223;
            v219 += 2;
          }
          while ( v221 );
          if ( v214 != (v214 & 0x1FFFFFFF8LL) )
          {
LABEL_284:
            do
            {
LABEL_256:
              v224 = *v215;
              v215 += 4;
              --v207;
              *v216++ = v224;
            }
            while ( v207 > 0 );
          }
        }
        if ( v182 )
          ___ZdaPv(v182);
        v14 = v252;
        v175 = a1;
        v13 = v275;
        v11 = v279;
        v181 = v270;
        v207 = *(a1 + 3);
        v182 = v213;
        v12 = v210;
        *a1 = v213;
        *(a1 + 2) = v208;
      }
      else
      {
        v213 = v182;
      }
      *(v175 + 3) = v207 + 1;
      *&v182[4 * v207] = v185;
      if ( v186 >= 2 )
      {
        v183 = *(v175 + 3);
        if ( v183 == *(v175 + 2) )
        {
          v225 = 2 * v183 ? 2 * v183 : 5;
          if ( v183 < v225 )
          {
            v226 = v13;
            if ( v225 >> 62 )
              v227 = -1;
            else
              v227 = 4LL * v225;
            v271 = v181;
            v228 = v12;
            v229 = ___Znam(v227);
            v230 = (v183 - 1);
            v231 = v229;
            if ( v183 >= 1 )
            {
              v232 = v230 + 1;
              if ( (v230 + 1) < 8 )
              {
                v233 = v182;
                v234 = v229;
                goto LABEL_277;
              }
              v235 = 4 * v230;
              if ( v229 < &v182[v235 + 4] )
              {
                v199 = v229 + v235 + 4 > v182;
                v233 = v182;
                v234 = v229;
                if ( v199 )
                  goto LABEL_285;
              }
              v236 = 4 * (v232 & 0x1FFFFFFF8LL);
              v237 = (v229 + 16);
              v183 -= v232 & 0xFFFFFFF8;
              v233 = &v182[v236];
              v234 = (v229 + v236);
              v238 = (v182 + 16);
              v239 = v232 & 0x1FFFFFFF8LL;
              do
              {
                v240 = *(v238 - 1);
                v241 = *v238;
                v239 -= 8;
                v238 += 2;
                *(v237 - 1) = v240;
                *v237 = v241;
                v237 += 2;
              }
              while ( v239 );
              if ( v232 != (v232 & 0x1FFFFFFF8LL) )
              {
LABEL_285:
                do
                {
LABEL_277:
                  v242 = *v233;
                  v233 += 4;
                  --v183;
                  *v234++ = v242;
                }
                while ( v183 > 0 );
              }
            }
            if ( v182 )
              ___ZdaPv(v213);
            v14 = v252;
            v175 = a1;
            v11 = v279;
            v181 = v271;
            v182 = v231;
            v183 = *(a1 + 3);
            v12 = v228;
            v13 = v226;
            *a1 = v231;
            *(a1 + 2) = v225;
          }
        }
        *(v175 + 3) = v183 + 1;
        *&v182[4 * v183] = v181;
      }
    }
    if ( ++v176 != v172 )
      continue;
    break;
  }
  v7 = v246;
LABEL_202:
  v177 = v12;
  *(v175 + 4) = v170;
  if ( v11 )
  {
    v178 = v13;
    v179 = v14;
    ___ZdaPv(v7);
    v14 = v179;
    v13 = v178;
  }
  if ( v14 )
  {
    v180 = v13;
    ___ZdaPv(v14);
    v13 = v180;
  }
  if ( v13 )
    ___ZdaPv(v13);
  if ( v177 )
    ___ZdaPv(v177);
}
// 2D121C: conditional instruction was optimized away because w5.4>=1
// 2D0A10: variable 'v243' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D8A370: using guessed type _DWORD switch_table__ZN24LogicExpressionEvaluator16optimizeBytecodeEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12970[3];

//----- (00000000002E2E2C) ----------------------------------------------------
__int64 __fastcall LogicExpressionEvaluator::parseAnd(__int64 a1)
{
  __int64 result; // x0
  int v3; // w24
  int v4; // w25
  __int64 v5; // x0
  unsigned __int64 v6; // x0
  int *v7; // x8
  __int64 v8; // x9
  unsigned __int64 v9; // x21
  __int64 v10; // x11
  int *v11; // x9
  _DWORD *v12; // x10
  __int64 v13; // x9
  bool v14; // cc
  __int64 v15; // x10
  _OWORD *v16; // x13
  __int128 *v17; // x14
  __int64 v18; // x15
  __int128 v19; // q0
  __int128 v20; // q1
  int v21; // t1
  int *v22; // x8
  int v23; // w9
  int v24; // w8
  int v25; // w21
  int v26; // w22
  __int64 v27; // x0
  unsigned __int64 v28; // x0
  int *v29; // x8
  __int64 v30; // x9
  unsigned __int64 v31; // x20
  __int64 v32; // x11
  int *v33; // x9
  _DWORD *v34; // x10
  __int64 v35; // x9
  __int64 v36; // x10
  _OWORD *v37; // x13
  __int128 *v38; // x14
  __int64 v39; // x15
  __int128 v40; // q0
  __int128 v41; // q1
  int v42; // t1
  int *v43; // x8
  int v44; // w9
  int v45; // w8

  LogicExpressionEvaluator::parseCmpEq(a1);
  if ( !ZN6Assert7g_falseE )
  {
LABEL_5:
    result = *(a1 + 64);
    if ( !result )
    {
LABEL_6:
      result = LogicExpressionEvaluator::readToken(a1);
      *(a1 + 64) = result;
      goto LABEL_7;
    }
    while ( 1 )
    {
LABEL_7:
      if ( result != 4 )
        return result;
      result = StringBuilder::charAt(a1 + 48, 0);
      if ( result != 38 )
        return result;
      LogicExpressionEvaluator::readToken(a1);
      LogicExpressionEvaluator::expectNextTokenSymbol(a1, 38);
      LogicExpressionEvaluator::parseCmpEq(a1);
      v3 = *(a1 + 12);
      if ( v3 == *(a1 + 8) )
      {
        v4 = 2 * v3 ? 2 * v3 : 5;
        if ( v3 < v4 )
          break;
      }
LABEL_29:
      v22 = *a1;
      *(a1 + 12) = v3 + 1;
      v22[v3] = 17;
      v23 = *(a1 + 16);
      v24 = *(a1 + 72) - 1;
      *(a1 + 72) = v24;
      if ( v24 <= v23 )
        goto LABEL_5;
      *(a1 + 16) = v24;
      result = *(a1 + 64);
      if ( !result )
        goto LABEL_6;
    }
    if ( v4 >> 62 )
      v5 = -1;
    else
      v5 = 4LL * v4;
    v6 = ___Znam(v5);
    v7 = *a1;
    v8 = (v3 - 1);
    v9 = v6;
    if ( v3 >= 1 )
    {
      v10 = v8 + 1;
      if ( (v8 + 1) >= 8 )
      {
        v13 = v8;
        if ( v6 >= &v7[v13 + 1] || (v14 = v6 + v13 * 4 + 4 > v7, v11 = *a1, v12 = v6, !v14) )
        {
          v15 = v10 & 0x1FFFFFFF8LL;
          v16 = (v6 + 16);
          v3 -= v10 & 0xFFFFFFF8;
          v11 = &v7[v15];
          v12 = (v6 + v15 * 4);
          v17 = (v7 + 4);
          v18 = v10 & 0x1FFFFFFF8LL;
          do
          {
            v19 = *(v17 - 1);
            v20 = *v17;
            v18 -= 8;
            v17 += 2;
            *(v16 - 1) = v19;
            *v16 = v20;
            v16 += 2;
          }
          while ( v18 );
          if ( v10 == (v10 & 0x1FFFFFFF8LL) )
            goto LABEL_26;
        }
      }
      else
      {
        v11 = *a1;
        v12 = v6;
      }
      do
      {
        v21 = *v11++;
        --v3;
        *v12++ = v21;
      }
      while ( v3 > 0 );
    }
LABEL_26:
    if ( v7 )
      ___ZdaPv(v7);
    v3 = *(a1 + 12);
    *a1 = v9;
    *(a1 + 8) = v4;
    goto LABEL_29;
  }
  result = *(a1 + 64);
  if ( result )
  {
    if ( result != 4 )
      return result;
  }
  else
  {
    result = LogicExpressionEvaluator::readToken(a1);
    *(a1 + 64) = result;
    if ( result != 4 )
      return result;
  }
  result = StringBuilder::charAt(a1 + 48, 0);
  if ( result == 38 )
  {
    LogicExpressionEvaluator::readToken(a1);
    LogicExpressionEvaluator::expectNextTokenSymbol(a1, 38);
    LogicExpressionEvaluator::parseCmpEq(a1);
    v25 = *(a1 + 12);
    if ( v25 != *(a1 + 8) )
      goto LABEL_55;
    v26 = 2 * v25 ? 2 * v25 : 5;
    if ( v25 >= v26 )
      goto LABEL_55;
    if ( v26 >> 62 )
      v27 = -1;
    else
      v27 = 4LL * v26;
    v28 = ___Znam(v27);
    v29 = *a1;
    v30 = (v25 - 1);
    v31 = v28;
    if ( v25 >= 1 )
    {
      v32 = v30 + 1;
      if ( (v30 + 1) >= 8 )
      {
        v35 = 4 * v30 + 4;
        if ( v28 >= v29 + v35 || (v14 = v28 + v35 > v29, v33 = *a1, v34 = v28, !v14) )
        {
          v36 = v32 & 0x1FFFFFFF8LL;
          v37 = (v28 + 16);
          v25 -= v32 & 0xFFFFFFF8;
          v33 = &v29[v36];
          v34 = (v28 + v36 * 4);
          v38 = (v29 + 4);
          v39 = v32 & 0x1FFFFFFF8LL;
          do
          {
            v40 = *(v38 - 1);
            v41 = *v38;
            v39 -= 8;
            v38 += 2;
            *(v37 - 1) = v40;
            *v37 = v41;
            v37 += 2;
          }
          while ( v39 );
          if ( v32 == (v32 & 0x1FFFFFFF8LL) )
            goto LABEL_52;
        }
      }
      else
      {
        v33 = *a1;
        v34 = v28;
      }
      do
      {
        v42 = *v33++;
        --v25;
        *v34++ = v42;
      }
      while ( v25 > 0 );
    }
LABEL_52:
    if ( v29 )
      ___ZdaPv(v29);
    v25 = *(a1 + 12);
    *a1 = v31;
    *(a1 + 8) = v26;
LABEL_55:
    v43 = *a1;
    *(a1 + 12) = v25 + 1;
    v43[v25] = 17;
    v44 = *(a1 + 16);
    v45 = *(a1 + 72) - 1;
    *(a1 + 72) = v45;
    if ( v45 > v44 )
      *(a1 + 16) = v45;
    while ( 1 )
      ;
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000038B284) ----------------------------------------------------
__int64 __fastcall LogicExpressionEvaluator::eval(_DWORD *a1, _DWORD *a2)
{
  int v2; // w12
  _DWORD *v3; // x20
  __int64 result; // x0
  int v5; // w8
  int *v6; // x16
  int *v7; // x28
  int v8; // w19
  void **v9; // x21
  __int64 v10; // x0
  _DWORD *v11; // x22
  __int64 v12; // x22
  int v13; // w23
  _DWORD *v14; // x24
  __int64 v15; // x8
  __int64 v16; // x25
  __int64 v17; // x27
  int v18; // w1
  int v19; // w26
  int v20; // w23
  int v21; // w27
  __int64 v22; // x0
  __int128 *v23; // x8
  __int64 v24; // x9
  _DWORD *v25; // x24
  __int64 v26; // x11
  int *v27; // x9
  _DWORD *v28; // x10
  int v29; // w19
  int v30; // w25
  int v31; // w24
  int v32; // w23
  int v33; // w26
  int v34; // w19
  __int64 v35; // x19
  _DWORD *v36; // x24
  __int64 v37; // x8
  int v38; // w10
  int v39; // w9
  int v40; // w26
  int v41; // w23
  int v42; // w27
  __int64 v43; // x0
  _DWORD *v44; // x25
  __int64 v45; // x8
  __int64 v46; // x10
  __int64 v47; // x8
  int *v48; // x8
  _DWORD *v49; // x9
  int v50; // t1
  __int64 v51; // x19
  int v52; // w10
  int v53; // w9
  __int64 v54; // x0
  __int64 v55; // x8
  __int64 v56; // x10
  __int64 v57; // x8
  int *v58; // x8
  _DWORD *v59; // x9
  int v60; // t1
  __int64 v61; // x19
  int v62; // w10
  int v63; // w9
  __int64 v64; // x0
  __int64 v65; // x8
  __int64 v66; // x10
  __int64 v67; // x8
  int *v68; // x8
  _DWORD *v69; // x9
  int v70; // t1
  __int64 v71; // x19
  _DWORD *v72; // x24
  int v73; // w8
  __int64 v74; // x26
  int v75; // w9
  int v76; // w23
  int v77; // w27
  __int64 v78; // x0
  _DWORD *v79; // x25
  __int64 v80; // x8
  __int64 v81; // x10
  __int64 v82; // x8
  int *v83; // x8
  _DWORD *v84; // x9
  int v85; // t1
  __int64 v86; // x19
  int v87; // w8
  int v88; // w9
  __int64 v89; // x0
  __int64 v90; // x8
  __int64 v91; // x10
  __int64 v92; // x8
  int *v93; // x8
  _DWORD *v94; // x9
  int v95; // t1
  int v96; // w8
  __int64 v97; // x19
  int v98; // w10
  int v99; // w9
  int v100; // w26
  int v101; // w27
  __int64 v102; // x0
  _DWORD *v103; // x25
  __int64 v104; // x8
  __int64 v105; // x10
  __int64 v106; // x8
  int *v107; // x8
  _DWORD *v108; // x9
  int v109; // t1
  __int64 v110; // x19
  int v111; // w10
  int v112; // w9
  __int64 v113; // x0
  __int64 v114; // x8
  __int64 v115; // x10
  __int64 v116; // x8
  int *v117; // x8
  _DWORD *v118; // x9
  int v119; // t1
  __int64 v120; // x19
  int v121; // w10
  int v122; // w9
  __int64 v123; // x0
  __int64 v124; // x8
  __int64 v125; // x10
  __int64 v126; // x8
  int *v127; // x8
  _DWORD *v128; // x9
  int v129; // t1
  __int64 v130; // x19
  int v131; // w10
  int v132; // w9
  __int64 v133; // x0
  __int64 v134; // x8
  __int64 v135; // x10
  __int64 v136; // x8
  int *v137; // x8
  _DWORD *v138; // x9
  int v139; // t1
  __int64 v140; // x19
  int v141; // w10
  int v142; // w9
  __int64 v143; // x0
  __int64 v144; // x8
  __int64 v145; // x10
  __int64 v146; // x8
  int *v147; // x8
  _DWORD *v148; // x9
  int v149; // t1
  __int64 v150; // x19
  int v151; // w10
  int v152; // w9
  __int64 v153; // x0
  __int64 v154; // x8
  __int64 v155; // x10
  __int64 v156; // x8
  int *v157; // x8
  _DWORD *v158; // x9
  int v159; // t1
  __int64 v160; // x19
  int v161; // w9
  __int64 v162; // x0
  __int64 v163; // x8
  __int64 v164; // x10
  __int64 v165; // x8
  int *v166; // x8
  _DWORD *v167; // x9
  int v168; // t1
  __int64 v169; // x19
  int v170; // w9
  __int64 v171; // x0
  __int64 v172; // x8
  __int64 v173; // x10
  __int64 v174; // x8
  int *v175; // x8
  _DWORD *v176; // x9
  int v177; // t1
  __int64 v178; // x19
  int v179; // w10
  int v180; // w9
  __int64 v181; // x0
  __int64 v182; // x8
  __int64 v183; // x10
  __int64 v184; // x8
  int *v185; // x8
  _DWORD *v186; // x9
  int v187; // t1
  __int64 v188; // x19
  int v189; // w10
  int v190; // w9
  __int64 v191; // x0
  __int64 v192; // x8
  __int64 v193; // x10
  __int64 v194; // x8
  int *v195; // x8
  _DWORD *v196; // x9
  int v197; // t1
  int v198; // w26
  __int64 v199; // x0
  __int128 *v200; // x8
  _DWORD *v201; // x27
  __int64 v202; // x9
  __int64 v203; // x11
  __int64 v204; // x9
  int *v205; // x9
  _DWORD *v206; // x10
  int v207; // t1
  int v208; // w25
  __int64 v209; // x0
  __int128 *v210; // x8
  _DWORD *v211; // x27
  __int64 v212; // x9
  __int64 v213; // x11
  __int64 v214; // x9
  int *v215; // x9
  _DWORD *v216; // x10
  int v217; // t1
  _DWORD *v218; // x8
  int v219; // w23
  __int64 v220; // x0
  __int128 *v221; // x8
  __int64 v222; // x9
  _DWORD *v223; // x24
  __int64 v224; // x11
  __int64 v225; // x9
  int *v226; // x9
  _DWORD *v227; // x10
  int v228; // t1
  __int64 v229; // x0
  __int64 v230; // x9
  __int64 v231; // x11
  __int64 v232; // x9
  int *v233; // x9
  _DWORD *v234; // x10
  int v235; // t1
  _DWORD *v236; // x8
  __int64 v237; // x9
  bool v238; // cc
  __int64 v239; // x10
  _OWORD *v240; // x13
  __int128 *v241; // x14
  __int64 v242; // x15
  __int128 v243; // q0
  __int128 v244; // q1
  int v245; // t1
  int v246; // w8
  _DWORD *v247; // x9
  __int64 v248; // x9
  _OWORD *v249; // x12
  __int128 *v250; // x13
  __int64 v251; // x14
  __int128 v252; // q0
  __int128 v253; // q1
  __int64 v254; // x9
  _OWORD *v255; // x12
  __int128 *v256; // x13
  __int64 v257; // x14
  __int128 v258; // q0
  __int128 v259; // q1
  __int64 v260; // x9
  _OWORD *v261; // x12
  __int128 *v262; // x13
  __int64 v263; // x14
  __int128 v264; // q0
  __int128 v265; // q1
  __int64 v266; // x9
  _OWORD *v267; // x12
  __int128 *v268; // x13
  __int64 v269; // x14
  __int128 v270; // q0
  __int128 v271; // q1
  __int64 v272; // x9
  _OWORD *v273; // x12
  __int128 *v274; // x13
  __int64 v275; // x14
  __int128 v276; // q0
  __int128 v277; // q1
  __int64 v278; // x9
  _OWORD *v279; // x12
  __int128 *v280; // x13
  __int64 v281; // x14
  __int128 v282; // q0
  __int128 v283; // q1
  __int64 v284; // x9
  _OWORD *v285; // x12
  __int128 *v286; // x13
  __int64 v287; // x14
  __int128 v288; // q0
  __int128 v289; // q1
  __int64 v290; // x9
  _OWORD *v291; // x12
  __int128 *v292; // x13
  __int64 v293; // x14
  __int128 v294; // q0
  __int128 v295; // q1
  __int64 v296; // x9
  _OWORD *v297; // x12
  __int128 *v298; // x13
  __int64 v299; // x14
  __int128 v300; // q0
  __int128 v301; // q1
  __int64 v302; // x9
  _OWORD *v303; // x12
  __int128 *v304; // x13
  __int64 v305; // x14
  __int128 v306; // q0
  __int128 v307; // q1
  __int64 v308; // x9
  _OWORD *v309; // x12
  __int128 *v310; // x13
  __int64 v311; // x14
  __int128 v312; // q0
  __int128 v313; // q1
  __int64 v314; // x9
  _OWORD *v315; // x12
  __int128 *v316; // x13
  __int64 v317; // x14
  __int128 v318; // q0
  __int128 v319; // q1
  __int64 v320; // x9
  _OWORD *v321; // x12
  __int128 *v322; // x13
  __int64 v323; // x14
  __int128 v324; // q0
  __int128 v325; // q1
  __int64 v326; // x10
  _OWORD *v327; // x13
  __int128 *v328; // x14
  __int64 v329; // x15
  __int128 v330; // q0
  __int128 v331; // q1
  __int64 v332; // x10
  _OWORD *v333; // x13
  __int128 *v334; // x14
  __int64 v335; // x15
  __int128 v336; // q0
  __int128 v337; // q1
  __int64 v338; // x9
  _OWORD *v339; // x12
  __int128 *v340; // x13
  __int64 v341; // x14
  __int128 v342; // q0
  __int128 v343; // q1
  __int64 v344; // x9
  _OWORD *v345; // x12
  __int128 *v346; // x13
  __int64 v347; // x14
  __int128 v348; // q0
  __int128 v349; // q1
  __int64 v350; // x10
  _OWORD *v351; // x13
  __int128 *v352; // x14
  __int64 v353; // x15
  __int128 v354; // q0
  __int128 v355; // q1
  __int64 v356; // x10
  _OWORD *v357; // x13
  __int128 *v358; // x14
  __int64 v359; // x15
  __int128 v360; // q0
  __int128 v361; // q1
  int v362; // [xsp+0h] [xbp-80h]
  int v364; // [xsp+14h] [xbp-6Ch]
  int *v365; // [xsp+18h] [xbp-68h]
  _QWORD v366[2]; // [xsp+20h] [xbp-60h] BYREF

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = a1[3];
  v3 = a1;
  if ( v2 >= 1 )
  {
    if ( a2 )
    {
      if ( v2 == 2 && **a1 == 1 )
        return *(*a1 + 4LL);
      v6 = a2 + 4;
      v5 = a2[4];
      v364 = a1[3];
      a2[5] = 0;
      v7 = a2 + 5;
      v8 = a1[4];
      v9 = (a2 + 2);
      v365 = a2 + 4;
      if ( v5 < v8 )
      {
        if ( v8 >> 62 )
          v10 = -1;
        else
          v10 = 4LL * v8;
        a1 = ___Znam(v10);
        v11 = a1;
        if ( *v9 )
          ___ZdaPv(*v9);
        v6 = v365;
        v2 = v364;
        *v9 = v11;
        *v365 = v8;
      }
      LODWORD(v12) = 0;
      while ( 2 )
      {
        v16 = *v3;
        v17 = v12;
        v18 = *(*v3 + 4LL * v12);
        v12 = v12 + 1LL;
        switch ( v18 )
        {
          case 1:
            v19 = *v7;
            v20 = v17 + 2;
            if ( *v7 != *v6 )
              goto LABEL_359;
            v21 = 2 * v19 ? 2 * v19 : 5;
            if ( v19 >= v21 )
              goto LABEL_359;
            if ( v21 >> 62 )
              v22 = -1;
            else
              v22 = 4LL * v21;
            a1 = ___Znam(v22);
            v6 = v365;
            v23 = *v9;
            v24 = (v19 - 1);
            v25 = a1;
            if ( v19 < 1 )
              goto LABEL_356;
            v26 = v24 + 1;
            if ( (v24 + 1) < 8 )
            {
              v27 = *v9;
              v28 = a1;
              do
              {
LABEL_355:
                v245 = *v27++;
                --v19;
                *v28++ = v245;
              }
              while ( v19 > 0 );
              goto LABEL_356;
            }
            v237 = v24;
            if ( a1 < (v23 + v237 * 4 + 4) )
            {
              v238 = &a1[v237 + 1] > v23;
              v27 = *v9;
              v28 = a1;
              if ( v238 )
                goto LABEL_355;
            }
            v239 = v26 & 0x1FFFFFFF8LL;
            v240 = a1 + 4;
            v19 -= v26 & 0xFFFFFFF8;
            v27 = (v23 + v239 * 4);
            v28 = &a1[v239];
            v241 = v23 + 1;
            v242 = v26 & 0x1FFFFFFF8LL;
            do
            {
              v243 = *(v241 - 1);
              v244 = *v241;
              v242 -= 8;
              v241 += 2;
              *(v240 - 1) = v243;
              *v240 = v244;
              v240 += 2;
            }
            while ( v242 );
            if ( v26 != (v26 & 0x1FFFFFFF8LL) )
              goto LABEL_355;
LABEL_356:
            if ( v23 )
            {
              ___ZdaPv(v23);
              v6 = v365;
            }
            *v9 = v25;
            *v6 = v21;
            v19 = *v7;
            v2 = v364;
LABEL_359:
            v246 = *(v16 + 4 * v12);
            v247 = *v9;
            *v7 = v19 + 1;
            LODWORD(v12) = v20;
            v247[v19] = v246;
            if ( v20 < v2 )
              continue;
LABEL_437:
            result = **v9;
            *v7 = 0;
            return result;
          case 2:
            v29 = *(v16 + 4 * v17 + 8);
            a1 = LogicExpressionEvaluator::callInternal(a1, *(v16 + 4LL * v12), v9, *v7 - v29);
            v30 = *v7;
            v31 = a1;
            if ( v29 < 1 )
            {
              v32 = *v7;
            }
            else
            {
              v32 = v30 - v29;
              *v7 = v30 - v29;
            }
            v6 = v365;
            v2 = v364;
            LODWORD(v12) = v17 + 3;
            if ( v32 != *v365 )
              goto LABEL_310;
            v198 = 2 * v32 ? 2 * v32 : 5;
            if ( v32 >= v198 )
              goto LABEL_310;
            if ( v198 >> 62 )
              v199 = -1;
            else
              v199 = 4LL * v198;
            a1 = ___Znam(v199);
            v6 = v365;
            v200 = *v9;
            v201 = a1;
            if ( v32 < 1 )
              goto LABEL_288;
            v202 = ~v29 + v30 + (v29 & (v29 >> 31));
            v203 = v202 + 1;
            if ( (v202 + 1) >= 8 && ((v204 = v202, a1 >= (v200 + v204 * 4 + 4)) || &a1[v204 + 1] <= v200) )
            {
              v326 = v203 & 0x1FFFFFFF8LL;
              v327 = a1 + 4;
              v32 -= v203 & 0xFFFFFFF8;
              v205 = (v200 + v326 * 4);
              v206 = &a1[v326];
              v328 = v200 + 1;
              v329 = v203 & 0x1FFFFFFF8LL;
              do
              {
                v330 = *(v328 - 1);
                v331 = *v328;
                v329 -= 8;
                v328 += 2;
                *(v327 - 1) = v330;
                *v327 = v331;
                v327 += 2;
              }
              while ( v329 );
              if ( v203 == (v203 & 0x1FFFFFFF8LL) )
                goto LABEL_288;
            }
            else
            {
              v205 = *v9;
              v206 = a1;
            }
            do
            {
              v207 = *v205++;
              --v32;
              *v206++ = v207;
            }
            while ( v32 > 0 );
LABEL_288:
            if ( v200 )
            {
              ___ZdaPv(v200);
              v6 = v365;
            }
            *v9 = v201;
            *v6 = v198;
            goto LABEL_309;
          case 3:
            v33 = *(v16 + 4 * v17 + 8);
            a1 = (*(*a2 + 32LL))(a2, *(v16 + 4LL * v12), v9, (a2[5] - v33), v33);
            v34 = a2[5];
            v31 = a1;
            if ( v33 < 1 )
            {
              v32 = a2[5];
            }
            else
            {
              v32 = v34 - v33;
              *v7 = v34 - v33;
            }
            v6 = v365;
            v2 = v364;
            LODWORD(v12) = v17 + 3;
            if ( v32 != *v365 )
              goto LABEL_310;
            v208 = 2 * v32 ? 2 * v32 : 5;
            if ( v32 >= v208 )
              goto LABEL_310;
            if ( v208 >> 62 )
              v209 = -1;
            else
              v209 = 4LL * v208;
            a1 = ___Znam(v209);
            v6 = v365;
            v210 = *v9;
            v211 = a1;
            if ( v32 < 1 )
              goto LABEL_306;
            v212 = ~v33 + v34 + (v33 & (v33 >> 31));
            v213 = v212 + 1;
            if ( (v212 + 1) < 8 || (v214 = v212, a1 < (v210 + v214 * 4 + 4)) && &a1[v214 + 1] > v210 )
            {
              v215 = *v9;
              v216 = a1;
              do
              {
LABEL_305:
                v217 = *v215++;
                --v32;
                *v216++ = v217;
              }
              while ( v32 > 0 );
              goto LABEL_306;
            }
            v332 = v213 & 0x1FFFFFFF8LL;
            v333 = a1 + 4;
            v32 -= v213 & 0xFFFFFFF8;
            v215 = (v210 + v332 * 4);
            v216 = &a1[v332];
            v334 = v210 + 1;
            v335 = v213 & 0x1FFFFFFF8LL;
            do
            {
              v336 = *(v334 - 1);
              v337 = *v334;
              v335 -= 8;
              v334 += 2;
              *(v333 - 1) = v336;
              *v333 = v337;
              v333 += 2;
            }
            while ( v335 );
            if ( v213 != (v213 & 0x1FFFFFFF8LL) )
              goto LABEL_305;
LABEL_306:
            if ( v210 )
            {
              ___ZdaPv(v210);
              v6 = v365;
            }
            *v9 = v211;
            *v6 = v208;
LABEL_309:
            v32 = *v7;
            v2 = v364;
LABEL_310:
            v218 = *v9;
            *v7 = v32 + 1;
            v218[v32] = v31;
            if ( v12 >= v2 )
              goto LABEL_437;
            continue;
          case 4:
            v35 = *v7;
            v36 = *v9;
            v37 = v35 - 2;
            v38 = *(*v9 + v35 - 1);
            *v7 = v35 - 1;
            v39 = v36[v35 - 2];
            *v7 = v35 - 2;
            v40 = v35 - 2;
            v41 = v39 + v38;
            if ( v35 - 2 != *v6 )
              goto LABEL_252;
            v42 = 2 * v40 ? 2 * v40 : 5;
            if ( v40 >= v42 )
              goto LABEL_252;
            if ( v42 >> 62 )
              v43 = -1;
            else
              v43 = 4LL * v42;
            a1 = ___Znam(v43);
            v6 = v365;
            v44 = a1;
            if ( v40 < 1 )
              goto LABEL_249;
            v45 = (v35 - 3);
            v46 = v45 + 1;
            if ( (v45 + 1) < 8 || (v47 = v45, a1 < &v36[v47 + 1]) && &a1[v47 + 1] > v36 )
            {
              v48 = v36;
              v49 = a1;
              do
              {
LABEL_49:
                v50 = *v48++;
                --v40;
                *v49++ = v50;
              }
              while ( v40 > 0 );
              goto LABEL_249;
            }
            v248 = v46 & 0x1FFFFFFF8LL;
            v249 = a1 + 4;
            v40 -= v46 & 0xFFFFFFF8;
            v48 = &v36[v248];
            v49 = &a1[v248];
            v250 = (v36 + 4);
            v251 = v46 & 0x1FFFFFFF8LL;
            do
            {
              v252 = *(v250 - 1);
              v253 = *v250;
              v251 -= 8;
              v250 += 2;
              *(v249 - 1) = v252;
              *v249 = v253;
              v249 += 2;
            }
            while ( v251 );
            if ( v46 != (v46 & 0x1FFFFFFF8LL) )
              goto LABEL_49;
            goto LABEL_249;
          case 5:
            v51 = *v7;
            v36 = *v9;
            v37 = v51 - 2;
            v52 = *(*v9 + v51 - 1);
            *v7 = v51 - 1;
            v53 = v36[v51 - 2];
            *v7 = v51 - 2;
            v40 = v51 - 2;
            v41 = v53 - v52;
            if ( v51 - 2 != *v6 )
              goto LABEL_252;
            v42 = 2 * v40 ? 2 * v40 : 5;
            if ( v40 >= v42 )
              goto LABEL_252;
            if ( v42 >> 62 )
              v54 = -1;
            else
              v54 = 4LL * v42;
            a1 = ___Znam(v54);
            v6 = v365;
            v44 = a1;
            if ( v40 < 1 )
              goto LABEL_249;
            v55 = (v51 - 3);
            v56 = v55 + 1;
            if ( (v55 + 1) < 8 || (v57 = v55, a1 < &v36[v57 + 1]) && &a1[v57 + 1] > v36 )
            {
              v58 = v36;
              v59 = a1;
              do
              {
LABEL_64:
                v60 = *v58++;
                --v40;
                *v59++ = v60;
              }
              while ( v40 > 0 );
              goto LABEL_249;
            }
            v254 = v56 & 0x1FFFFFFF8LL;
            v255 = a1 + 4;
            v40 -= v56 & 0xFFFFFFF8;
            v58 = &v36[v254];
            v59 = &a1[v254];
            v256 = (v36 + 4);
            v257 = v56 & 0x1FFFFFFF8LL;
            do
            {
              v258 = *(v256 - 1);
              v259 = *v256;
              v257 -= 8;
              v256 += 2;
              *(v255 - 1) = v258;
              *v255 = v259;
              v255 += 2;
            }
            while ( v257 );
            if ( v56 != (v56 & 0x1FFFFFFF8LL) )
              goto LABEL_64;
            goto LABEL_249;
          case 6:
            v61 = *v7;
            v36 = *v9;
            v37 = v61 - 2;
            v62 = *(*v9 + v61 - 1);
            *v7 = v61 - 1;
            v63 = v36[v61 - 2];
            *v7 = v61 - 2;
            v40 = v61 - 2;
            v41 = v63 * v62;
            if ( v61 - 2 != *v6 )
              goto LABEL_252;
            v42 = 2 * v40 ? 2 * v40 : 5;
            if ( v40 >= v42 )
              goto LABEL_252;
            if ( v42 >> 62 )
              v64 = -1;
            else
              v64 = 4LL * v42;
            a1 = ___Znam(v64);
            v6 = v365;
            v44 = a1;
            if ( v40 < 1 )
              goto LABEL_249;
            v65 = (v61 - 3);
            v66 = v65 + 1;
            if ( (v65 + 1) < 8 || (v67 = v65, a1 < &v36[v67 + 1]) && &a1[v67 + 1] > v36 )
            {
              v68 = v36;
              v69 = a1;
              do
              {
LABEL_79:
                v70 = *v68++;
                --v40;
                *v69++ = v70;
              }
              while ( v40 > 0 );
              goto LABEL_249;
            }
            v260 = v66 & 0x1FFFFFFF8LL;
            v261 = a1 + 4;
            v40 -= v66 & 0xFFFFFFF8;
            v68 = &v36[v260];
            v69 = &a1[v260];
            v262 = (v36 + 4);
            v263 = v66 & 0x1FFFFFFF8LL;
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
            if ( v66 != (v66 & 0x1FFFFFFF8LL) )
              goto LABEL_79;
            goto LABEL_249;
          case 7:
            v71 = *v7;
            v72 = *v9;
            v73 = *(*v9 + v71 - 1);
            *v7 = v71 - 1;
            v74 = v71 - 2;
            v75 = v72[v71 - 2];
            *v7 = v71 - 2;
            if ( v73 )
            {
              v76 = v75 / v73;
              if ( v74 != *v6 )
                goto LABEL_270;
              v77 = 2 * v74 ? 2 * v74 : 5;
              if ( v74 >= v77 )
                goto LABEL_270;
              if ( v77 >> 62 )
                v78 = -1;
              else
                v78 = 4LL * v77;
              a1 = ___Znam(v78);
              v6 = v365;
              v79 = a1;
              if ( v74 >= 1 )
              {
                v80 = (v71 - 3);
                v81 = v80 + 1;
                if ( (v80 + 1) < 8 || (v82 = v80, a1 < &v72[v82 + 1]) && &a1[v82 + 1] > v72 )
                {
                  v83 = v72;
                  v84 = a1;
                  do
                  {
LABEL_95:
                    v85 = *v83++;
                    LODWORD(v74) = v74 - 1;
                    *v84++ = v85;
                  }
                  while ( v74 > 0 );
                  goto LABEL_112;
                }
                v338 = v81 & 0x1FFFFFFF8LL;
                v339 = a1 + 4;
                LODWORD(v74) = v74 - (v81 & 0xFFFFFFF8);
                v83 = &v72[v338];
                v84 = &a1[v338];
                v340 = (v72 + 4);
                v341 = v81 & 0x1FFFFFFF8LL;
                do
                {
                  v342 = *(v340 - 1);
                  v343 = *v340;
                  v341 -= 8;
                  v340 += 2;
                  *(v339 - 1) = v342;
                  *v339 = v343;
                  v339 += 2;
                }
                while ( v341 );
                if ( v81 != (v81 & 0x1FFFFFFF8LL) )
                  goto LABEL_95;
              }
              goto LABEL_112;
            }
            if ( v3[5] != 1 )
            {
              Debugger::error("Division by zero in expression!");
              v6 = v365;
              v2 = v364;
              LODWORD(v74) = *v7;
            }
            if ( v74 != *v6 )
              goto LABEL_348;
            v219 = 2 * v74 ? 2 * v74 : 5;
            if ( v74 >= v219 )
              goto LABEL_348;
            if ( v219 >> 62 )
              v220 = -1;
            else
              v220 = 4LL * v219;
            a1 = ___Znam(v220);
            v6 = v365;
            v221 = *v9;
            v222 = (v74 - 1);
            v223 = a1;
            if ( v74 >= 1 )
            {
              v224 = v222 + 1;
              if ( (v222 + 1) < 8 || (v225 = v222, a1 < (v221 + v225 * 4 + 4)) && &a1[v225 + 1] > v221 )
              {
                v226 = *v9;
                v227 = a1;
                do
                {
LABEL_327:
                  v228 = *v226++;
                  LODWORD(v74) = v74 - 1;
                  *v227++ = v228;
                }
                while ( v74 > 0 );
                goto LABEL_345;
              }
              v350 = v224 & 0x1FFFFFFF8LL;
              v351 = a1 + 4;
              LODWORD(v74) = v74 - (v224 & 0xFFFFFFF8);
              v226 = (v221 + v350 * 4);
              v227 = &a1[v350];
              v352 = v221 + 1;
              v353 = v224 & 0x1FFFFFFF8LL;
              do
              {
                v354 = *(v352 - 1);
                v355 = *v352;
                v353 -= 8;
                v352 += 2;
                *(v351 - 1) = v354;
                *v351 = v355;
                v351 += 2;
              }
              while ( v353 );
              if ( v224 != (v224 & 0x1FFFFFFF8LL) )
                goto LABEL_327;
            }
            goto LABEL_345;
          case 8:
            v86 = *v7;
            v72 = *v9;
            v87 = *(*v9 + v86 - 1);
            *v7 = v86 - 1;
            v74 = v86 - 2;
            v88 = v72[v86 - 2];
            *v7 = v86 - 2;
            if ( !v87 )
            {
              if ( v3[5] != 1 )
              {
                Debugger::error("Division by zero in expression!");
                v6 = v365;
                v2 = v364;
                LODWORD(v74) = *v7;
              }
              if ( v74 == *v6 )
              {
                v219 = 2 * v74 ? 2 * v74 : 5;
                if ( v74 < v219 )
                {
                  if ( v219 >> 62 )
                    v229 = -1;
                  else
                    v229 = 4LL * v219;
                  a1 = ___Znam(v229);
                  v6 = v365;
                  v221 = *v9;
                  v230 = (v74 - 1);
                  v223 = a1;
                  if ( v74 >= 1 )
                  {
                    v231 = v230 + 1;
                    if ( (v230 + 1) < 8 || (v232 = v230, a1 < (v221 + v232 * 4 + 4)) && &a1[v232 + 1] > v221 )
                    {
                      v233 = *v9;
                      v234 = a1;
                      goto LABEL_344;
                    }
                    v356 = v231 & 0x1FFFFFFF8LL;
                    v357 = a1 + 4;
                    LODWORD(v74) = v74 - (v231 & 0xFFFFFFF8);
                    v233 = (v221 + v356 * 4);
                    v234 = &a1[v356];
                    v358 = v221 + 1;
                    v359 = v231 & 0x1FFFFFFF8LL;
                    do
                    {
                      v360 = *(v358 - 1);
                      v361 = *v358;
                      v359 -= 8;
                      v358 += 2;
                      *(v357 - 1) = v360;
                      *v357 = v361;
                      v357 += 2;
                    }
                    while ( v359 );
                    if ( v231 != (v231 & 0x1FFFFFFF8LL) )
                    {
                      do
                      {
LABEL_344:
                        v235 = *v233++;
                        LODWORD(v74) = v74 - 1;
                        *v234++ = v235;
                      }
                      while ( v74 > 0 );
                    }
                  }
LABEL_345:
                  if ( v221 )
                  {
                    ___ZdaPv(v221);
                    v6 = v365;
                  }
                  *v9 = v223;
                  *v6 = v219;
                  LODWORD(v74) = *v7;
                  v2 = v364;
                }
              }
LABEL_348:
              v236 = *v9;
              *v7 = v74 + 1;
              v236[v74] = 0;
              if ( v12 >= v2 )
                goto LABEL_437;
              continue;
            }
            v76 = v88 % v87;
            if ( v74 == *v6 && (2 * v74 ? (v77 = 2 * v74) : (v77 = 5), v74 < v77) )
            {
              if ( v77 >> 62 )
                v89 = -1;
              else
                v89 = 4LL * v77;
              a1 = ___Znam(v89);
              v6 = v365;
              v79 = a1;
              if ( v74 >= 1 )
              {
                v90 = (v86 - 3);
                v91 = v90 + 1;
                if ( (v90 + 1) < 8 || (v92 = v90, a1 < &v72[v92 + 1]) && &a1[v92 + 1] > v72 )
                {
                  v93 = v72;
                  v94 = a1;
                  do
                  {
LABEL_111:
                    v95 = *v93++;
                    LODWORD(v74) = v74 - 1;
                    *v94++ = v95;
                  }
                  while ( v74 > 0 );
                  goto LABEL_112;
                }
                v344 = v91 & 0x1FFFFFFF8LL;
                v345 = a1 + 4;
                LODWORD(v74) = v74 - (v91 & 0xFFFFFFF8);
                v93 = &v72[v344];
                v94 = &a1[v344];
                v346 = (v72 + 4);
                v347 = v91 & 0x1FFFFFFF8LL;
                do
                {
                  v348 = *(v346 - 1);
                  v349 = *v346;
                  v347 -= 8;
                  v346 += 2;
                  *(v345 - 1) = v348;
                  *v345 = v349;
                  v345 += 2;
                }
                while ( v347 );
                if ( v91 != (v91 & 0x1FFFFFFF8LL) )
                  goto LABEL_111;
              }
LABEL_112:
              if ( v72 )
              {
                ___ZdaPv(v72);
                v6 = v365;
              }
              *v9 = v79;
              *v6 = v77;
              v96 = *v7;
              v2 = v364;
              v72 = v79;
              v74 = *v7;
            }
            else
            {
LABEL_270:
              v96 = v74;
            }
            *v7 = v96 + 1;
            v72[v74] = v76;
            if ( v12 >= v2 )
              goto LABEL_437;
            continue;
          case 9:
            v97 = *v7;
            v14 = *v9;
            v15 = v97 - 2;
            v98 = *(*v9 + v97 - 1);
            *v7 = v97 - 1;
            v99 = v14[v97 - 2];
            *v7 = v97 - 2;
            v13 = v97 - 2;
            v100 = v99 < v98;
            if ( v97 - 2 != *v6 )
              goto LABEL_17;
            v101 = 2 * v13 ? 2 * v13 : 5;
            if ( v13 >= v101 )
              goto LABEL_17;
            if ( v101 >> 62 )
              v102 = -1;
            else
              v102 = 4LL * v101;
            a1 = ___Znam(v102);
            v6 = v365;
            v103 = a1;
            if ( v13 < 1 )
              goto LABEL_268;
            v104 = (v97 - 3);
            v105 = v104 + 1;
            if ( (v104 + 1) < 8 || (v106 = v104, a1 < &v14[v106 + 1]) && &a1[v106 + 1] > v14 )
            {
              v107 = v14;
              v108 = a1;
              do
              {
LABEL_128:
                v109 = *v107++;
                --v13;
                *v108++ = v109;
              }
              while ( v13 > 0 );
              goto LABEL_268;
            }
            v266 = v105 & 0x1FFFFFFF8LL;
            v267 = a1 + 4;
            v13 -= v105 & 0xFFFFFFF8;
            v107 = &v14[v266];
            v108 = &a1[v266];
            v268 = (v14 + 4);
            v269 = v105 & 0x1FFFFFFF8LL;
            do
            {
              v270 = *(v268 - 1);
              v271 = *v268;
              v269 -= 8;
              v268 += 2;
              *(v267 - 1) = v270;
              *v267 = v271;
              v267 += 2;
            }
            while ( v269 );
            if ( v105 != (v105 & 0x1FFFFFFF8LL) )
              goto LABEL_128;
            goto LABEL_268;
          case 10:
            v110 = *v7;
            v14 = *v9;
            v15 = v110 - 2;
            v111 = *(*v9 + v110 - 1);
            *v7 = v110 - 1;
            v112 = v14[v110 - 2];
            *v7 = v110 - 2;
            v13 = v110 - 2;
            v100 = v112 <= v111;
            if ( v110 - 2 != *v6 )
              goto LABEL_17;
            v101 = 2 * v13 ? 2 * v13 : 5;
            if ( v13 >= v101 )
              goto LABEL_17;
            if ( v101 >> 62 )
              v113 = -1;
            else
              v113 = 4LL * v101;
            a1 = ___Znam(v113);
            v6 = v365;
            v103 = a1;
            if ( v13 < 1 )
              goto LABEL_268;
            v114 = (v110 - 3);
            v115 = v114 + 1;
            if ( (v114 + 1) < 8 || (v116 = v114, a1 < &v14[v116 + 1]) && &a1[v116 + 1] > v14 )
            {
              v117 = v14;
              v118 = a1;
              do
              {
LABEL_143:
                v119 = *v117++;
                --v13;
                *v118++ = v119;
              }
              while ( v13 > 0 );
              goto LABEL_268;
            }
            v272 = v115 & 0x1FFFFFFF8LL;
            v273 = a1 + 4;
            v13 -= v115 & 0xFFFFFFF8;
            v117 = &v14[v272];
            v118 = &a1[v272];
            v274 = (v14 + 4);
            v275 = v115 & 0x1FFFFFFF8LL;
            do
            {
              v276 = *(v274 - 1);
              v277 = *v274;
              v275 -= 8;
              v274 += 2;
              *(v273 - 1) = v276;
              *v273 = v277;
              v273 += 2;
            }
            while ( v275 );
            if ( v115 != (v115 & 0x1FFFFFFF8LL) )
              goto LABEL_143;
            goto LABEL_268;
          case 11:
            v120 = *v7;
            v14 = *v9;
            v15 = v120 - 2;
            v121 = *(*v9 + v120 - 1);
            *v7 = v120 - 1;
            v122 = v14[v120 - 2];
            *v7 = v120 - 2;
            v13 = v120 - 2;
            v100 = v122 > v121;
            if ( v120 - 2 != *v6 )
              goto LABEL_17;
            v101 = 2 * v13 ? 2 * v13 : 5;
            if ( v13 >= v101 )
              goto LABEL_17;
            if ( v101 >> 62 )
              v123 = -1;
            else
              v123 = 4LL * v101;
            a1 = ___Znam(v123);
            v6 = v365;
            v103 = a1;
            if ( v13 < 1 )
              goto LABEL_268;
            v124 = (v120 - 3);
            v125 = v124 + 1;
            if ( (v124 + 1) < 8 || (v126 = v124, a1 < &v14[v126 + 1]) && &a1[v126 + 1] > v14 )
            {
              v127 = v14;
              v128 = a1;
              do
              {
LABEL_158:
                v129 = *v127++;
                --v13;
                *v128++ = v129;
              }
              while ( v13 > 0 );
              goto LABEL_268;
            }
            v278 = v125 & 0x1FFFFFFF8LL;
            v279 = a1 + 4;
            v13 -= v125 & 0xFFFFFFF8;
            v127 = &v14[v278];
            v128 = &a1[v278];
            v280 = (v14 + 4);
            v281 = v125 & 0x1FFFFFFF8LL;
            do
            {
              v282 = *(v280 - 1);
              v283 = *v280;
              v281 -= 8;
              v280 += 2;
              *(v279 - 1) = v282;
              *v279 = v283;
              v279 += 2;
            }
            while ( v281 );
            if ( v125 != (v125 & 0x1FFFFFFF8LL) )
              goto LABEL_158;
            goto LABEL_268;
          case 12:
            v130 = *v7;
            v14 = *v9;
            v15 = v130 - 2;
            v131 = *(*v9 + v130 - 1);
            *v7 = v130 - 1;
            v132 = v14[v130 - 2];
            *v7 = v130 - 2;
            v13 = v130 - 2;
            v100 = v132 >= v131;
            if ( v130 - 2 != *v6 )
              goto LABEL_17;
            v101 = 2 * v13 ? 2 * v13 : 5;
            if ( v13 >= v101 )
              goto LABEL_17;
            if ( v101 >> 62 )
              v133 = -1;
            else
              v133 = 4LL * v101;
            a1 = ___Znam(v133);
            v6 = v365;
            v103 = a1;
            if ( v13 < 1 )
              goto LABEL_268;
            v134 = (v130 - 3);
            v135 = v134 + 1;
            if ( (v134 + 1) < 8 || (v136 = v134, a1 < &v14[v136 + 1]) && &a1[v136 + 1] > v14 )
            {
              v137 = v14;
              v138 = a1;
              do
              {
LABEL_173:
                v139 = *v137++;
                --v13;
                *v138++ = v139;
              }
              while ( v13 > 0 );
              goto LABEL_268;
            }
            v284 = v135 & 0x1FFFFFFF8LL;
            v285 = a1 + 4;
            v13 -= v135 & 0xFFFFFFF8;
            v137 = &v14[v284];
            v138 = &a1[v284];
            v286 = (v14 + 4);
            v287 = v135 & 0x1FFFFFFF8LL;
            do
            {
              v288 = *(v286 - 1);
              v289 = *v286;
              v287 -= 8;
              v286 += 2;
              *(v285 - 1) = v288;
              *v285 = v289;
              v285 += 2;
            }
            while ( v287 );
            if ( v135 != (v135 & 0x1FFFFFFF8LL) )
              goto LABEL_173;
            goto LABEL_268;
          case 13:
            v140 = *v7;
            v14 = *v9;
            v15 = v140 - 2;
            v141 = *(*v9 + v140 - 1);
            *v7 = v140 - 1;
            v142 = v14[v140 - 2];
            *v7 = v140 - 2;
            v13 = v140 - 2;
            v100 = v142 == v141;
            if ( v140 - 2 != *v6 )
              goto LABEL_17;
            v101 = 2 * v13 ? 2 * v13 : 5;
            if ( v13 >= v101 )
              goto LABEL_17;
            if ( v101 >> 62 )
              v143 = -1;
            else
              v143 = 4LL * v101;
            a1 = ___Znam(v143);
            v6 = v365;
            v103 = a1;
            if ( v13 < 1 )
              goto LABEL_268;
            v144 = (v140 - 3);
            v145 = v144 + 1;
            if ( (v144 + 1) < 8 || (v146 = v144, a1 < &v14[v146 + 1]) && &a1[v146 + 1] > v14 )
            {
              v147 = v14;
              v148 = a1;
              do
              {
LABEL_188:
                v149 = *v147++;
                --v13;
                *v148++ = v149;
              }
              while ( v13 > 0 );
              goto LABEL_268;
            }
            v290 = v145 & 0x1FFFFFFF8LL;
            v291 = a1 + 4;
            v13 -= v145 & 0xFFFFFFF8;
            v147 = &v14[v290];
            v148 = &a1[v290];
            v292 = (v14 + 4);
            v293 = v145 & 0x1FFFFFFF8LL;
            do
            {
              v294 = *(v292 - 1);
              v295 = *v292;
              v293 -= 8;
              v292 += 2;
              *(v291 - 1) = v294;
              *v291 = v295;
              v291 += 2;
            }
            while ( v293 );
            if ( v145 != (v145 & 0x1FFFFFFF8LL) )
              goto LABEL_188;
            goto LABEL_268;
          case 14:
            v150 = *v7;
            v14 = *v9;
            v15 = v150 - 2;
            v151 = *(*v9 + v150 - 1);
            *v7 = v150 - 1;
            v152 = v14[v150 - 2];
            *v7 = v150 - 2;
            v13 = v150 - 2;
            v100 = v152 != v151;
            if ( v150 - 2 != *v6 )
              goto LABEL_17;
            v101 = 2 * v13 ? 2 * v13 : 5;
            if ( v13 >= v101 )
              goto LABEL_17;
            if ( v101 >> 62 )
              v153 = -1;
            else
              v153 = 4LL * v101;
            a1 = ___Znam(v153);
            v6 = v365;
            v103 = a1;
            if ( v13 < 1 )
              goto LABEL_268;
            v154 = (v150 - 3);
            v155 = v154 + 1;
            if ( (v154 + 1) < 8 || (v156 = v154, a1 < &v14[v156 + 1]) && &a1[v156 + 1] > v14 )
            {
              v157 = v14;
              v158 = a1;
              do
              {
LABEL_203:
                v159 = *v157++;
                --v13;
                *v158++ = v159;
              }
              while ( v13 > 0 );
              goto LABEL_268;
            }
            v296 = v155 & 0x1FFFFFFF8LL;
            v297 = a1 + 4;
            v13 -= v155 & 0xFFFFFFF8;
            v157 = &v14[v296];
            v158 = &a1[v296];
            v298 = (v14 + 4);
            v299 = v155 & 0x1FFFFFFF8LL;
            do
            {
              v300 = *(v298 - 1);
              v301 = *v298;
              v299 -= 8;
              v298 += 2;
              *(v297 - 1) = v300;
              *v297 = v301;
              v297 += 2;
            }
            while ( v299 );
            if ( v155 != (v155 & 0x1FFFFFFF8LL) )
              goto LABEL_203;
            goto LABEL_268;
          case 15:
            v160 = *v7;
            v14 = *v9;
            v15 = v160 - 1;
            v161 = *(*v9 + v160 - 1);
            *v7 = v160 - 1;
            v13 = v160 - 1;
            v100 = -v161;
            if ( v160 - 1 != *v6 )
              goto LABEL_17;
            v101 = 2 * v13 ? 2 * v13 : 5;
            if ( v160 > v101 )
              goto LABEL_17;
            if ( v101 >> 62 )
              v162 = -1;
            else
              v162 = 4LL * v101;
            a1 = ___Znam(v162);
            v6 = v365;
            v103 = a1;
            if ( v13 < 1 )
              goto LABEL_268;
            v163 = (v160 - 2);
            v164 = v163 + 1;
            if ( (v163 + 1) < 8 || (v165 = v163, a1 < &v14[v165 + 1]) && &a1[v165 + 1] > v14 )
            {
              v166 = v14;
              v167 = a1;
              do
              {
LABEL_218:
                v168 = *v166++;
                --v13;
                *v167++ = v168;
              }
              while ( v13 > 0 );
              goto LABEL_268;
            }
            v302 = v164 & 0x1FFFFFFF8LL;
            v303 = a1 + 4;
            v13 -= v164 & 0xFFFFFFF8;
            v166 = &v14[v302];
            v167 = &a1[v302];
            v304 = (v14 + 4);
            v305 = v164 & 0x1FFFFFFF8LL;
            do
            {
              v306 = *(v304 - 1);
              v307 = *v304;
              v305 -= 8;
              v304 += 2;
              *(v303 - 1) = v306;
              *v303 = v307;
              v303 += 2;
            }
            while ( v305 );
            if ( v164 != (v164 & 0x1FFFFFFF8LL) )
              goto LABEL_218;
            goto LABEL_268;
          case 16:
            v169 = *v7;
            v14 = *v9;
            v15 = v169 - 1;
            v170 = *(*v9 + v169 - 1);
            *v7 = v169 - 1;
            v13 = v169 - 1;
            v100 = v170 == 0;
            if ( v169 - 1 != *v6 )
              goto LABEL_17;
            v101 = 2 * v13 ? 2 * v13 : 5;
            if ( v169 > v101 )
              goto LABEL_17;
            if ( v101 >> 62 )
              v171 = -1;
            else
              v171 = 4LL * v101;
            a1 = ___Znam(v171);
            v6 = v365;
            v103 = a1;
            if ( v13 < 1 )
              goto LABEL_268;
            v172 = (v169 - 2);
            v173 = v172 + 1;
            if ( (v172 + 1) < 8 || (v174 = v172, a1 < &v14[v174 + 1]) && &a1[v174 + 1] > v14 )
            {
              v175 = v14;
              v176 = a1;
              do
              {
LABEL_233:
                v177 = *v175++;
                --v13;
                *v176++ = v177;
              }
              while ( v13 > 0 );
              goto LABEL_268;
            }
            v308 = v173 & 0x1FFFFFFF8LL;
            v309 = a1 + 4;
            v13 -= v173 & 0xFFFFFFF8;
            v175 = &v14[v308];
            v176 = &a1[v308];
            v310 = (v14 + 4);
            v311 = v173 & 0x1FFFFFFF8LL;
            do
            {
              v312 = *(v310 - 1);
              v313 = *v310;
              v311 -= 8;
              v310 += 2;
              *(v309 - 1) = v312;
              *v309 = v313;
              v309 += 2;
            }
            while ( v311 );
            if ( v173 != (v173 & 0x1FFFFFFF8LL) )
              goto LABEL_233;
            goto LABEL_268;
          case 17:
            v178 = *v7;
            v36 = *v9;
            v37 = v178 - 2;
            v179 = *(*v9 + v178 - 1);
            *v7 = v178 - 1;
            v180 = v36[v178 - 2];
            *v7 = v178 - 2;
            v40 = v178 - 2;
            v41 = v179 != 0 && v180 != 0;
            if ( v178 - 2 != *v6 )
              goto LABEL_252;
            v42 = 2 * v40 ? 2 * v40 : 5;
            if ( v40 >= v42 )
              goto LABEL_252;
            if ( v42 >> 62 )
              v181 = -1;
            else
              v181 = 4LL * v42;
            a1 = ___Znam(v181);
            v6 = v365;
            v44 = a1;
            if ( v40 < 1 )
              goto LABEL_249;
            v182 = (v178 - 3);
            v183 = v182 + 1;
            if ( (v182 + 1) < 8 || (v184 = v182, a1 < &v36[v184 + 1]) && &a1[v184 + 1] > v36 )
            {
              v185 = v36;
              v186 = a1;
              do
              {
LABEL_248:
                v187 = *v185++;
                --v40;
                *v186++ = v187;
              }
              while ( v40 > 0 );
              goto LABEL_249;
            }
            v314 = v183 & 0x1FFFFFFF8LL;
            v315 = a1 + 4;
            v40 -= v183 & 0xFFFFFFF8;
            v185 = &v36[v314];
            v186 = &a1[v314];
            v316 = (v36 + 4);
            v317 = v183 & 0x1FFFFFFF8LL;
            do
            {
              v318 = *(v316 - 1);
              v319 = *v316;
              v317 -= 8;
              v316 += 2;
              *(v315 - 1) = v318;
              *v315 = v319;
              v315 += 2;
            }
            while ( v317 );
            if ( v183 != (v183 & 0x1FFFFFFF8LL) )
              goto LABEL_248;
LABEL_249:
            if ( v36 )
            {
              ___ZdaPv(v36);
              v6 = v365;
            }
            *v9 = v44;
            *v6 = v42;
            v40 = *v7;
            v2 = v364;
            v36 = v44;
            v37 = *v7;
LABEL_252:
            *v7 = v40 + 1;
            v36[v37] = v41;
            if ( v12 >= v2 )
              goto LABEL_437;
            continue;
          case 18:
            v188 = *v7;
            v14 = *v9;
            v15 = v188 - 2;
            v189 = *(*v9 + v188 - 1);
            *v7 = v188 - 1;
            v190 = v14[v188 - 2];
            *v7 = v188 - 2;
            v13 = v188 - 2;
            v100 = (v190 | v189) != 0;
            if ( v188 - 2 != *v6 )
              goto LABEL_17;
            v101 = 2 * v13 ? 2 * v13 : 5;
            if ( v13 >= v101 )
              goto LABEL_17;
            if ( v101 >> 62 )
              v191 = -1;
            else
              v191 = 4LL * v101;
            a1 = ___Znam(v191);
            v6 = v365;
            v103 = a1;
            if ( v13 < 1 )
              goto LABEL_268;
            v192 = (v188 - 3);
            v193 = v192 + 1;
            if ( (v192 + 1) < 8 || (v194 = v192, a1 < &v14[v194 + 1]) && &a1[v194 + 1] > v14 )
            {
              v195 = v14;
              v196 = a1;
              do
              {
LABEL_267:
                v197 = *v195++;
                --v13;
                *v196++ = v197;
              }
              while ( v13 > 0 );
              goto LABEL_268;
            }
            v320 = v193 & 0x1FFFFFFF8LL;
            v321 = a1 + 4;
            v13 -= v193 & 0xFFFFFFF8;
            v195 = &v14[v320];
            v196 = &a1[v320];
            v322 = (v14 + 4);
            v323 = v193 & 0x1FFFFFFF8LL;
            do
            {
              v324 = *(v322 - 1);
              v325 = *v322;
              v323 -= 8;
              v322 += 2;
              *(v321 - 1) = v324;
              *v321 = v325;
              v321 += 2;
            }
            while ( v323 );
            if ( v193 != (v193 & 0x1FFFFFFF8LL) )
              goto LABEL_267;
LABEL_268:
            if ( v14 )
            {
              ___ZdaPv(v14);
              v6 = v365;
            }
            *v9 = v103;
            *v6 = v101;
            v13 = *v7;
            v2 = v364;
            v14 = v103;
            v15 = *v7;
LABEL_17:
            *v7 = v13 + 1;
            v14[v15] = v100;
            if ( v12 < v2 )
              continue;
            goto LABEL_437;
          default:
            String::format(v366, "Unknown opcode: %d", v362);
            Debugger::error(v366);
            String::~String(v366);
            v6 = v365;
            v2 = v364;
            if ( v12 < v364 )
              continue;
            goto LABEL_437;
        }
      }
    }
    Debugger::error("Unable to evaluate the expression without an evaluation environment!");
  }
  return 0;
}
// 38B434: variable 'v362' is possibly undefined
// 38B47C: variable 'a1' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000003A71AC) ----------------------------------------------------
void __fastcall LogicExpressionEvaluator::parseUnary(LogicExpressionEvaluator *a1)
{
  int Token; // w0
  int v3; // w21
  int v4; // w22
  __int64 v5; // x0
  unsigned __int64 v6; // x0
  int *v7; // x8
  __int64 v8; // x9
  unsigned __int64 v9; // x20
  __int64 v10; // x11
  int *v11; // x9
  _DWORD *v12; // x10
  int v13; // w0
  int v14; // w21
  int v15; // w22
  __int64 v16; // x0
  unsigned __int64 v17; // x0
  int *v18; // x8
  __int64 v19; // x9
  unsigned __int64 v20; // x20
  __int64 v21; // x11
  int *v22; // x9
  _DWORD *v23; // x10
  __int64 v24; // x9
  bool v25; // cc
  __int64 v26; // x10
  _OWORD *v27; // x13
  __int128 *v28; // x14
  __int64 v29; // x15
  __int128 v30; // q0
  __int128 v31; // q1
  int v32; // t1
  int *v33; // x8
  int v34; // w8
  __int64 v35; // x9
  __int64 v36; // x10
  _OWORD *v37; // x13
  __int128 *v38; // x14
  __int64 v39; // x15
  __int128 v40; // q0
  __int128 v41; // q1
  int v42; // t1
  int *v43; // x8
  int v44; // w8

  Token = *(a1 + 16);
  if ( Token )
  {
    if ( Token != 4 )
      goto LABEL_3;
  }
  else
  {
    Token = LogicExpressionEvaluator::readToken(a1);
    *(a1 + 16) = Token;
    if ( Token != 4 )
    {
LABEL_3:
      if ( Token )
        goto LABEL_4;
      goto LABEL_20;
    }
  }
  if ( StringBuilder::charAt(a1 + 48, 0) != 45 )
  {
    Token = *(a1 + 16);
    if ( Token )
    {
LABEL_4:
      if ( Token != 4 )
        goto LABEL_33;
LABEL_21:
      if ( StringBuilder::charAt(a1 + 48, 0) == 33 )
      {
        LogicExpressionEvaluator::readToken(a1);
        LogicExpressionEvaluator::parseUnary(a1);
        v14 = *(a1 + 3);
        if ( v14 != *(a1 + 2) || (2 * v14 ? (v15 = 2 * v14) : (v15 = 5), v14 >= v15) )
        {
LABEL_56:
          v43 = *a1;
          *(a1 + 3) = v14 + 1;
          v43[v14] = 16;
          v44 = *(a1 + 18);
          if ( v44 > *(a1 + 4) )
            *(a1 + 4) = v44;
          if ( ZN6Assert7g_falseE )
          {
            while ( 1 )
              ;
          }
          return;
        }
        if ( v15 >> 62 )
          v16 = -1;
        else
          v16 = 4LL * v15;
        v17 = ___Znam(v16);
        v18 = *a1;
        v19 = (v14 - 1);
        v20 = v17;
        if ( v14 >= 1 )
        {
          v21 = v19 + 1;
          if ( (v19 + 1) >= 8 )
          {
            v35 = 4 * v19 + 4;
            if ( v17 >= v18 + v35 || (v25 = v17 + v35 > v18, v22 = *a1, v23 = v17, !v25) )
            {
              v36 = v21 & 0x1FFFFFFF8LL;
              v37 = (v17 + 16);
              v14 -= v21 & 0xFFFFFFF8;
              v22 = &v18[v36];
              v23 = (v17 + v36 * 4);
              v38 = (v18 + 4);
              v39 = v21 & 0x1FFFFFFF8LL;
              do
              {
                v40 = *(v38 - 1);
                v41 = *v38;
                v39 -= 8;
                v38 += 2;
                *(v37 - 1) = v40;
                *v37 = v41;
                v37 += 2;
              }
              while ( v39 );
              if ( v21 == (v21 & 0x1FFFFFFF8LL) )
                goto LABEL_53;
            }
          }
          else
          {
            v22 = *a1;
            v23 = v17;
          }
          do
          {
            v42 = *v22++;
            --v14;
            *v23++ = v42;
          }
          while ( v14 > 0 );
        }
LABEL_53:
        if ( v18 )
          ___ZdaPv(v18);
        v14 = *(a1 + 3);
        *a1 = v20;
        *(a1 + 2) = v15;
        goto LABEL_56;
      }
LABEL_33:
      LogicExpressionEvaluator::parseTerm(a1);
      return;
    }
LABEL_20:
    v13 = LogicExpressionEvaluator::readToken(a1);
    *(a1 + 16) = v13;
    if ( v13 != 4 )
      goto LABEL_33;
    goto LABEL_21;
  }
  LogicExpressionEvaluator::readToken(a1);
  LogicExpressionEvaluator::parseUnary(a1);
  v3 = *(a1 + 3);
  if ( v3 == *(a1 + 2) )
  {
    v4 = 2 * v3 ? 2 * v3 : 5;
    if ( v3 < v4 )
    {
      if ( v4 >> 62 )
        v5 = -1;
      else
        v5 = 4LL * v4;
      v6 = ___Znam(v5);
      v7 = *a1;
      v8 = (v3 - 1);
      v9 = v6;
      if ( v3 < 1 )
        goto LABEL_40;
      v10 = v8 + 1;
      if ( (v8 + 1) >= 8 )
      {
        v24 = 4 * v8 + 4;
        if ( v6 >= v7 + v24 || (v25 = v6 + v24 > v7, v11 = *a1, v12 = v6, !v25) )
        {
          v26 = v10 & 0x1FFFFFFF8LL;
          v27 = (v6 + 16);
          v3 -= v10 & 0xFFFFFFF8;
          v11 = &v7[v26];
          v12 = (v6 + v26 * 4);
          v28 = (v7 + 4);
          v29 = v10 & 0x1FFFFFFF8LL;
          do
          {
            v30 = *(v28 - 1);
            v31 = *v28;
            v29 -= 8;
            v28 += 2;
            *(v27 - 1) = v30;
            *v27 = v31;
            v27 += 2;
          }
          while ( v29 );
          if ( v10 == (v10 & 0x1FFFFFFF8LL) )
            goto LABEL_40;
        }
      }
      else
      {
        v11 = *a1;
        v12 = v6;
      }
      do
      {
        v32 = *v11++;
        --v3;
        *v12++ = v32;
      }
      while ( v3 > 0 );
LABEL_40:
      if ( v7 )
        ___ZdaPv(v7);
      v3 = *(a1 + 3);
      *a1 = v9;
      *(a1 + 2) = v4;
    }
  }
  v33 = *a1;
  *(a1 + 3) = v3 + 1;
  v33[v3] = 15;
  v34 = *(a1 + 18);
  if ( v34 > *(a1 + 4) )
    *(a1 + 4) = v34;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000003A9264) ----------------------------------------------------
__int64 __fastcall LogicExpressionEvaluator::eval(_DWORD *a1)
{
  __int64 v2; // x20

  v2 = ___Znwm(0x18u);
  *(v2 + 8) = 0;
  *(v2 + 16) = 0;
  *v2 = off_D7D4A8;
  LODWORD(a1) = LogicExpressionEvaluator::eval(a1, v2);
  (*(*v2 + 16LL))(v2);
  (*(*v2 + 8LL))(v2);
  return a1;
}
// D7D4A8: using guessed type void (__fastcall *off_D7D4A8[2])(IExpressionEvaluatorEnvironment *__hidden this);

//----- (00000000003B42F0) ----------------------------------------------------
// Alternative name is '_ZN24LogicExpressionEvaluatorC1Ev'
void __fastcall LogicExpressionEvaluator::LogicExpressionEvaluator(__int64 a1)
{
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 16) = 0x100000000LL;
  *(a1 + 40) = 0;
  StringBuilder::StringBuilder((a1 + 48));
  *(a1 + 64) = 0;
  *(a1 + 68) = 0;
  *(a1 + 72) = 0;
}

//----- (000000000048A20C) ----------------------------------------------------
__int64 __fastcall LogicExpressionEvaluator::peekToken(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 64);
  if ( !result )
  {
    result = LogicExpressionEvaluator::readToken(a1);
    *(a1 + 64) = result;
  }
  return result;
}

//----- (0000000000492904) ----------------------------------------------------
void __fastcall LogicExpressionEvaluator::error(__int64 a1)
{
  _QWORD v1[2]; // [xsp+0h] [xbp-20h] BYREF

  if ( !*(a1 + 68) )
  {
    *(a1 + 64) = 0;
    *(a1 + 68) = 1;
    StringBuilder::setLength((a1 + 48), 0);
    String::format(v1, "Error parsing '%s' at char %d: %s");
    Debugger::warning();
    String::~String(v1);
  }
}

//----- (000000000049414C) ----------------------------------------------------
void __fastcall LogicExpressionEvaluator::parseSum(__int64 a1)
{
  int Token; // w0
  int v3; // w25
  int v4; // w26
  __int64 v5; // x0
  unsigned __int64 v6; // x0
  int *v7; // x8
  __int64 v8; // x9
  unsigned __int64 v9; // x21
  __int64 v10; // x11
  int *v11; // x9
  _DWORD *v12; // x10
  int v13; // w25
  int v14; // w26
  __int64 v15; // x0
  unsigned __int64 v16; // x0
  int *v17; // x8
  __int64 v18; // x9
  unsigned __int64 v19; // x21
  __int64 v20; // x11
  int *v21; // x9
  _DWORD *v22; // x10
  __int64 v23; // x9
  bool v24; // cc
  __int64 v25; // x10
  _OWORD *v26; // x13
  __int128 *v27; // x14
  __int64 v28; // x15
  __int128 v29; // q0
  __int128 v30; // q1
  int v31; // t1
  int *v32; // x8
  int v33; // w9
  int v34; // w8
  __int64 v35; // x9
  __int64 v36; // x10
  _OWORD *v37; // x13
  __int128 *v38; // x14
  __int64 v39; // x15
  __int128 v40; // q0
  __int128 v41; // q1
  int v42; // t1
  int *v43; // x8
  int v44; // w9
  int v45; // w8

  LogicExpressionEvaluator::parseProduct(a1);
  if ( *(a1 + 68) )
    return;
  Token = *(a1 + 64);
  if ( !Token )
    goto LABEL_24;
LABEL_8:
  if ( Token != 4 )
  {
LABEL_9:
    if ( !Token )
      goto LABEL_10;
    goto LABEL_11;
  }
  while ( StringBuilder::charAt(a1 + 48, 0) == 43 )
  {
    LogicExpressionEvaluator::readToken(a1);
    LogicExpressionEvaluator::parseProduct(a1);
    v13 = *(a1 + 12);
    if ( v13 != *(a1 + 8) )
      goto LABEL_59;
    v14 = 2 * v13 ? 2 * v13 : 5;
    if ( v13 >= v14 )
      goto LABEL_59;
    if ( v14 >> 62 )
      v15 = -1;
    else
      v15 = 4LL * v14;
    v16 = ___Znam(v15);
    v17 = *a1;
    v18 = (v13 - 1);
    v19 = v16;
    if ( v13 >= 1 )
    {
      v20 = v18 + 1;
      if ( (v18 + 1) >= 8 )
      {
        v35 = v18;
        if ( v16 >= &v17[v35 + 1] || (v24 = v16 + v35 * 4 + 4 > v17, v21 = *a1, v22 = v16, !v24) )
        {
          v36 = v20 & 0x1FFFFFFF8LL;
          v37 = (v16 + 16);
          v13 -= v20 & 0xFFFFFFF8;
          v21 = &v17[v36];
          v22 = (v16 + v36 * 4);
          v38 = (v17 + 4);
          v39 = v20 & 0x1FFFFFFF8LL;
          do
          {
            v40 = *(v38 - 1);
            v41 = *v38;
            v39 -= 8;
            v38 += 2;
            *(v37 - 1) = v40;
            *v37 = v41;
            v37 += 2;
          }
          while ( v39 );
          if ( v20 == (v20 & 0x1FFFFFFF8LL) )
            goto LABEL_56;
        }
      }
      else
      {
        v21 = *a1;
        v22 = v16;
      }
      do
      {
        v42 = *v21++;
        --v13;
        *v22++ = v42;
      }
      while ( v13 > 0 );
    }
LABEL_56:
    if ( v17 )
      ___ZdaPv(v17);
    v13 = *(a1 + 12);
    *a1 = v19;
    *(a1 + 8) = v14;
LABEL_59:
    v43 = *a1;
    *(a1 + 12) = v13 + 1;
    v43[v13] = 4;
    v44 = *(a1 + 16);
    v45 = *(a1 + 72) - 1;
    *(a1 + 72) = v45;
    if ( v45 > v44 )
      *(a1 + 16) = v45;
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
LABEL_6:
    if ( *(a1 + 68) )
      return;
    Token = *(a1 + 64);
    if ( Token )
      goto LABEL_8;
LABEL_24:
    Token = LogicExpressionEvaluator::readToken(a1);
    *(a1 + 64) = Token;
    if ( Token != 4 )
      goto LABEL_9;
  }
  Token = *(a1 + 64);
  if ( !Token )
  {
LABEL_10:
    Token = LogicExpressionEvaluator::readToken(a1);
    *(a1 + 64) = Token;
  }
LABEL_11:
  if ( Token == 4 && StringBuilder::charAt(a1 + 48, 0) == 45 )
  {
    LogicExpressionEvaluator::readToken(a1);
    LogicExpressionEvaluator::parseProduct(a1);
    v3 = *(a1 + 12);
    if ( v3 == *(a1 + 8) )
    {
      v4 = 2 * v3 ? 2 * v3 : 5;
      if ( v3 < v4 )
      {
        if ( v4 >> 62 )
          v5 = -1;
        else
          v5 = 4LL * v4;
        v6 = ___Znam(v5);
        v7 = *a1;
        v8 = (v3 - 1);
        v9 = v6;
        if ( v3 >= 1 )
        {
          v10 = v8 + 1;
          if ( (v8 + 1) < 8 )
          {
            v11 = *a1;
            v12 = v6;
            goto LABEL_44;
          }
          v23 = v8;
          if ( v6 < &v7[v23 + 1] )
          {
            v24 = v6 + v23 * 4 + 4 > v7;
            v11 = *a1;
            v12 = v6;
            if ( v24 )
              goto LABEL_66;
          }
          v25 = v10 & 0x1FFFFFFF8LL;
          v26 = (v6 + 16);
          v3 -= v10 & 0xFFFFFFF8;
          v11 = &v7[v25];
          v12 = (v6 + v25 * 4);
          v27 = (v7 + 4);
          v28 = v10 & 0x1FFFFFFF8LL;
          do
          {
            v29 = *(v27 - 1);
            v30 = *v27;
            v28 -= 8;
            v27 += 2;
            *(v26 - 1) = v29;
            *v26 = v30;
            v26 += 2;
          }
          while ( v28 );
          if ( v10 != (v10 & 0x1FFFFFFF8LL) )
          {
LABEL_66:
            do
            {
LABEL_44:
              v31 = *v11++;
              --v3;
              *v12++ = v31;
            }
            while ( v3 > 0 );
          }
        }
        if ( v7 )
          ___ZdaPv(v7);
        v3 = *(a1 + 12);
        *a1 = v9;
        *(a1 + 8) = v4;
      }
    }
    v32 = *a1;
    *(a1 + 12) = v3 + 1;
    v32[v3] = 5;
    v33 = *(a1 + 16);
    v34 = *(a1 + 72) - 1;
    *(a1 + 72) = v34;
    if ( v34 > v33 )
      *(a1 + 16) = v34;
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    goto LABEL_6;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000507B6C) ----------------------------------------------------
__int64 __fastcall LogicExpressionEvaluator::getInternalFn(__int64 a1, __int64 a2, int *a3)
{
  __int64 result; // x0
  int v6; // w8

  if ( String::equalsIgnoreCase(a2, "min") )
  {
    result = 1;
    v6 = 2;
LABEL_12:
    *a3 = v6;
    return result;
  }
  if ( String::equalsIgnoreCase(a2, "max") )
  {
    v6 = 2;
    result = 2;
    goto LABEL_12;
  }
  if ( String::equalsIgnoreCase(a2, "abs") )
  {
    result = 3;
    v6 = 1;
    goto LABEL_12;
  }
  if ( String::equalsIgnoreCase(a2, "clamp") )
  {
    result = 4;
LABEL_11:
    v6 = 3;
    goto LABEL_12;
  }
  if ( String::equalsIgnoreCase(a2, "select") )
  {
    result = 5;
    goto LABEL_11;
  }
  return 0xFFFFFFFFLL;
}

//----- (0000000000540640) ----------------------------------------------------
__int64 __fastcall LogicExpressionEvaluator::peekChar(__int64 a1)
{
  int *v2; // x0
  int v3; // w1

  v2 = *(a1 + 32);
  v3 = *(a1 + 40);
  if ( v3 >= *v2 )
    return 0;
  else
    return String::charAt(v2, v3);
}

//----- (000000000056A004) ----------------------------------------------------
void __fastcall LogicExpressionEvaluator::parseOr(__int64 a1)
{
  int v2; // w0
  int Token; // w0
  int v4; // w24
  int v5; // w25
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  int *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int *v12; // x9
  _DWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x13
  __int128 *v18; // x14
  __int64 v19; // x15
  __int128 v20; // q0
  __int128 v21; // q1
  int v22; // t1
  int *v23; // x8
  int v24; // w9
  int v25; // w8
  int v26; // w0
  int v27; // w21
  int v28; // w22
  __int64 v29; // x0
  unsigned __int64 v30; // x0
  int *v31; // x8
  __int64 v32; // x9
  unsigned __int64 v33; // x20
  __int64 v34; // x11
  int *v35; // x9
  _DWORD *v36; // x10
  __int64 v37; // x9
  __int64 v38; // x10
  _OWORD *v39; // x13
  __int128 *v40; // x14
  __int64 v41; // x15
  __int128 v42; // q0
  __int128 v43; // q1
  int v44; // t1
  int *v45; // x8
  int v46; // w9
  int v47; // w8

  LogicExpressionEvaluator::parseAnd(a1);
  if ( !ZN6Assert7g_falseE )
  {
    if ( *(a1 + 68) )
      return;
    Token = *(a1 + 64);
    if ( !Token )
    {
LABEL_11:
      Token = LogicExpressionEvaluator::readToken(a1);
      *(a1 + 64) = Token;
      goto LABEL_12;
    }
    while ( 1 )
    {
LABEL_12:
      if ( Token != 4 || StringBuilder::charAt(a1 + 48, 0) != 124 )
        return;
      LogicExpressionEvaluator::readToken(a1);
      LogicExpressionEvaluator::expectNextTokenSymbol(a1, 124);
      LogicExpressionEvaluator::parseAnd(a1);
      v4 = *(a1 + 12);
      if ( v4 == *(a1 + 8) )
      {
        v5 = 2 * v4 ? 2 * v4 : 5;
        if ( v4 < v5 )
          break;
      }
LABEL_34:
      v23 = *a1;
      *(a1 + 12) = v4 + 1;
      v23[v4] = 18;
      v24 = *(a1 + 16);
      v25 = *(a1 + 72) - 1;
      *(a1 + 72) = v25;
      if ( v25 > v24 )
        *(a1 + 16) = v25;
      if ( *(a1 + 68) )
        return;
      Token = *(a1 + 64);
      if ( !Token )
        goto LABEL_11;
    }
    if ( v5 >> 62 )
      v6 = -1;
    else
      v6 = 4LL * v5;
    v7 = ___Znam(v6);
    v8 = *a1;
    v9 = (v4 - 1);
    v10 = v7;
    if ( v4 >= 1 )
    {
      v11 = v9 + 1;
      if ( (v9 + 1) >= 8 )
      {
        v14 = v9;
        if ( v7 >= &v8[v14 + 1] || (v15 = v7 + v14 * 4 + 4 > v8, v12 = *a1, v13 = v7, !v15) )
        {
          v16 = v11 & 0x1FFFFFFF8LL;
          v17 = (v7 + 16);
          v4 -= v11 & 0xFFFFFFF8;
          v12 = &v8[v16];
          v13 = (v7 + v16 * 4);
          v18 = (v8 + 4);
          v19 = v11 & 0x1FFFFFFF8LL;
          do
          {
            v20 = *(v18 - 1);
            v21 = *v18;
            v19 -= 8;
            v18 += 2;
            *(v17 - 1) = v20;
            *v17 = v21;
            v17 += 2;
          }
          while ( v19 );
          if ( v11 == (v11 & 0x1FFFFFFF8LL) )
            goto LABEL_31;
        }
      }
      else
      {
        v12 = *a1;
        v13 = v7;
      }
      do
      {
        v22 = *v12++;
        --v4;
        *v13++ = v22;
      }
      while ( v4 > 0 );
    }
LABEL_31:
    if ( v8 )
      ___ZdaPv(v8);
    v4 = *(a1 + 12);
    *a1 = v10;
    *(a1 + 8) = v5;
    goto LABEL_34;
  }
  if ( *(a1 + 68) )
    return;
  v2 = *(a1 + 64);
  if ( v2 )
  {
    if ( v2 != 4 )
      return;
  }
  else
  {
    v26 = LogicExpressionEvaluator::readToken(a1);
    *(a1 + 64) = v26;
    if ( v26 != 4 )
      return;
  }
  if ( StringBuilder::charAt(a1 + 48, 0) == 124 )
  {
    LogicExpressionEvaluator::readToken(a1);
    LogicExpressionEvaluator::expectNextTokenSymbol(a1, 124);
    LogicExpressionEvaluator::parseAnd(a1);
    v27 = *(a1 + 12);
    if ( v27 != *(a1 + 8) )
      goto LABEL_59;
    v28 = 2 * v27 ? 2 * v27 : 5;
    if ( v27 >= v28 )
      goto LABEL_59;
    if ( v28 >> 62 )
      v29 = -1;
    else
      v29 = 4LL * v28;
    v30 = ___Znam(v29);
    v31 = *a1;
    v32 = (v27 - 1);
    v33 = v30;
    if ( v27 >= 1 )
    {
      v34 = v32 + 1;
      if ( (v32 + 1) >= 8 )
      {
        v37 = 4 * v32 + 4;
        if ( v30 >= v31 + v37 || (v15 = v30 + v37 > v31, v35 = *a1, v36 = v30, !v15) )
        {
          v38 = v34 & 0x1FFFFFFF8LL;
          v39 = (v30 + 16);
          v27 -= v34 & 0xFFFFFFF8;
          v35 = &v31[v38];
          v36 = (v30 + v38 * 4);
          v40 = (v31 + 4);
          v41 = v34 & 0x1FFFFFFF8LL;
          do
          {
            v42 = *(v40 - 1);
            v43 = *v40;
            v41 -= 8;
            v40 += 2;
            *(v39 - 1) = v42;
            *v39 = v43;
            v39 += 2;
          }
          while ( v41 );
          if ( v34 == (v34 & 0x1FFFFFFF8LL) )
            goto LABEL_56;
        }
      }
      else
      {
        v35 = *a1;
        v36 = v30;
      }
      do
      {
        v44 = *v35++;
        --v27;
        *v36++ = v44;
      }
      while ( v27 > 0 );
    }
LABEL_56:
    if ( v31 )
      ___ZdaPv(v31);
    v27 = *(a1 + 12);
    *a1 = v33;
    *(a1 + 8) = v28;
LABEL_59:
    v45 = *a1;
    *(a1 + 12) = v27 + 1;
    v45[v27] = 18;
    v46 = *(a1 + 16);
    v47 = *(a1 + 72) - 1;
    *(a1 + 72) = v47;
    if ( v47 > v46 )
      *(a1 + 16) = v47;
    while ( 1 )
      ;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000056AC44) ----------------------------------------------------
__int64 __fastcall LogicExpressionEvaluator::trackEvalStack(__int64 result, int a2)
{
  int v2; // w9
  int v3; // w8

  v2 = *(result + 16);
  v3 = *(result + 72) + a2;
  *(result + 72) = v3;
  if ( v3 > v2 )
    *(result + 16) = v3;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000577970) ----------------------------------------------------
__int64 __fastcall LogicExpressionEvaluator::consumeIfNextTokenSymbol(__int64 a1, int a2)
{
  int v3; // w0
  bool v5; // zf
  __int64 result; // x0
  int Token; // w0

  v3 = *(a1 + 64);
  if ( v3 )
  {
    if ( v3 == 4 )
      goto LABEL_3;
    return 0;
  }
  Token = LogicExpressionEvaluator::readToken(a1);
  *(a1 + 64) = Token;
  if ( Token != 4 )
    return 0;
LABEL_3:
  v5 = a2 == StringBuilder::charAt(a1 + 48, 0);
  result = 0;
  if ( v5 )
  {
    LogicExpressionEvaluator::readToken(a1);
    return 1;
  }
  return result;
}

//----- (00000000005951D4) ----------------------------------------------------
__int64 __fastcall LogicExpressionEvaluator::readToken(__int64 a1)
{
  __int64 result; // x0
  int *v3; // x0
  int v4; // w1
  int v5; // w21
  int v6; // w0
  int *v7; // x0
  unsigned int v8; // w1
  int i; // w1
  unsigned int v10; // w1
  int *v11; // x8
  int v12; // w9
  int v13; // w0
  unsigned int v14; // w21
  int j; // w1
  unsigned int v16; // w1
  int *v17; // x0
  int v18; // w0
  int *v19; // x0
  int v20; // w1
  const char *v21; // [xsp+0h] [xbp-40h] BYREF
  __int64 v22; // [xsp+8h] [xbp-38h]
  _QWORD v23[2]; // [xsp+10h] [xbp-30h] BYREF

  if ( *(a1 + 68) )
    return 0;
  result = *(a1 + 64);
  if ( result )
  {
    *(a1 + 64) = 0;
    return result;
  }
  StringBuilder::setLength((a1 + 48), 0);
  v3 = *(a1 + 32);
  v4 = *(a1 + 40);
  v5 = *v3;
  if ( v4 < *v3 )
  {
LABEL_8:
    v6 = String::charAt(v3, v4);
    v4 = *(a1 + 40);
    if ( v6 <= 32 )
    {
      while ( 1 )
      {
        *(a1 + 40) = ++v4;
        if ( v4 >= v5 )
          break;
        v3 = *(a1 + 32);
        if ( v4 < *v3 )
          goto LABEL_8;
      }
    }
  }
  if ( v4 >= v5 )
    return 1;
  v7 = *(a1 + 32);
  if ( v4 >= *v7 )
  {
    v8 = 0;
  }
  else
  {
    v8 = String::charAt(v7, v4);
    if ( v8 - 48 <= 9 )
    {
      for ( i = *(a1 + 40); ; *(a1 + 40) = i )
      {
        v11 = *(a1 + 32);
        v12 = *v11;
        if ( i >= *v11 )
        {
          v13 = 0;
        }
        else
        {
          v13 = String::charAt(*(a1 + 32), i);
          v11 = *(a1 + 32);
          i = *(a1 + 40);
          v12 = *v11;
        }
        v14 = v13 - 48;
        if ( i >= v12 )
        {
          v10 = 0;
          if ( v14 > 9 )
            goto LABEL_21;
        }
        else
        {
          v10 = String::charAt(v11, i);
          if ( v14 > 9 )
          {
LABEL_21:
            if ( v10 != 95 && v10 - 48 >= 0xA && (v10 & 0xFFFFFFDF) - 65 > 0x19 )
              return 2;
            String::String(&v21, "Invalid number (extra characters after number)");
            if ( !*(a1 + 68) )
            {
              *(a1 + 68) = 1;
              *(a1 + 64) = 0;
              StringBuilder::setLength((a1 + 48), 0);
              String::format(v23, "Error parsing '%s' at char %d: %s", v21, v22);
              Debugger::warning();
              String::~String(v23);
            }
            String::~String(&v21);
            return 0;
          }
        }
        StringBuilder::appendCodePoint((a1 + 48), v10);
        i = *(a1 + 40) + 1;
      }
    }
  }
  if ( v8 == 95 || (v8 & 0xFFFFFFDF) - 65 <= 0x19 )
  {
    for ( j = *(a1 + 40); ; *(a1 + 40) = j )
    {
      v17 = *(a1 + 32);
      v18 = j >= *v17 ? 0 : String::charAt(v17, j);
      if ( v18 != 95 && (v18 - 48) >= 0xA && (v18 & 0xFFFFFFDF) - 65 > 0x19 )
        break;
      v19 = *(a1 + 32);
      v20 = *(a1 + 40);
      if ( v20 < *v19 )
        v16 = String::charAt(v19, v20);
      else
        v16 = 0;
      StringBuilder::appendCodePoint((a1 + 48), v16);
      j = *(a1 + 40) + 1;
    }
    return 3;
  }
  else
  {
    StringBuilder::appendCodePoint((a1 + 48), v8);
    ++*(a1 + 40);
    return 4;
  }
}

//----- (0000000000609094) ----------------------------------------------------
void __fastcall LogicExpressionEvaluator::parseCmpEq(__int64 a1)
{
  int Token; // w0
  int v3; // w26
  int v4; // w27
  __int64 v5; // x0
  unsigned __int64 v6; // x0
  int *v7; // x8
  __int64 v8; // x9
  unsigned __int64 v9; // x21
  __int64 v10; // x11
  int *v11; // x9
  _DWORD *v12; // x10
  int v13; // w26
  int v14; // w27
  __int64 v15; // x0
  unsigned __int64 v16; // x0
  int *v17; // x8
  __int64 v18; // x9
  unsigned __int64 v19; // x21
  __int64 v20; // x11
  int *v21; // x9
  _DWORD *v22; // x10
  __int64 v23; // x9
  bool v24; // cc
  __int64 v25; // x10
  _OWORD *v26; // x13
  __int128 *v27; // x14
  __int64 v28; // x15
  __int128 v29; // q0
  __int128 v30; // q1
  int v31; // t1
  int *v32; // x8
  int v33; // w9
  int v34; // w8
  __int64 v35; // x9
  __int64 v36; // x10
  _OWORD *v37; // x13
  __int128 *v38; // x14
  __int64 v39; // x15
  __int128 v40; // q0
  __int128 v41; // q1
  int v42; // t1
  int *v43; // x8
  int v44; // w9
  int v45; // w8

  LogicExpressionEvaluator::parseCmpLtGt(a1);
  if ( *(a1 + 68) )
    return;
  Token = *(a1 + 64);
  if ( !Token )
    goto LABEL_24;
LABEL_8:
  if ( Token != 4 )
  {
LABEL_9:
    if ( !Token )
      goto LABEL_10;
    goto LABEL_11;
  }
  while ( StringBuilder::charAt(a1 + 48, 0) == 61 )
  {
    LogicExpressionEvaluator::readToken(a1);
    LogicExpressionEvaluator::expectNextTokenSymbol(a1, 61);
    LogicExpressionEvaluator::parseCmpLtGt(a1);
    v13 = *(a1 + 12);
    if ( v13 != *(a1 + 8) )
      goto LABEL_59;
    v14 = 2 * v13 ? 2 * v13 : 5;
    if ( v13 >= v14 )
      goto LABEL_59;
    if ( v14 >> 62 )
      v15 = -1;
    else
      v15 = 4LL * v14;
    v16 = ___Znam(v15);
    v17 = *a1;
    v18 = (v13 - 1);
    v19 = v16;
    if ( v13 >= 1 )
    {
      v20 = v18 + 1;
      if ( (v18 + 1) >= 8 )
      {
        v35 = v18;
        if ( v16 >= &v17[v35 + 1] || (v24 = v16 + v35 * 4 + 4 > v17, v21 = *a1, v22 = v16, !v24) )
        {
          v36 = v20 & 0x1FFFFFFF8LL;
          v37 = (v16 + 16);
          v13 -= v20 & 0xFFFFFFF8;
          v21 = &v17[v36];
          v22 = (v16 + v36 * 4);
          v38 = (v17 + 4);
          v39 = v20 & 0x1FFFFFFF8LL;
          do
          {
            v40 = *(v38 - 1);
            v41 = *v38;
            v39 -= 8;
            v38 += 2;
            *(v37 - 1) = v40;
            *v37 = v41;
            v37 += 2;
          }
          while ( v39 );
          if ( v20 == (v20 & 0x1FFFFFFF8LL) )
            goto LABEL_56;
        }
      }
      else
      {
        v21 = *a1;
        v22 = v16;
      }
      do
      {
        v42 = *v21++;
        --v13;
        *v22++ = v42;
      }
      while ( v13 > 0 );
    }
LABEL_56:
    if ( v17 )
      ___ZdaPv(v17);
    v13 = *(a1 + 12);
    *a1 = v19;
    *(a1 + 8) = v14;
LABEL_59:
    v43 = *a1;
    *(a1 + 12) = v13 + 1;
    v43[v13] = 13;
    v44 = *(a1 + 16);
    v45 = *(a1 + 72) - 1;
    *(a1 + 72) = v45;
    if ( v45 > v44 )
      *(a1 + 16) = v45;
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
LABEL_6:
    if ( *(a1 + 68) )
      return;
    Token = *(a1 + 64);
    if ( Token )
      goto LABEL_8;
LABEL_24:
    Token = LogicExpressionEvaluator::readToken(a1);
    *(a1 + 64) = Token;
    if ( Token != 4 )
      goto LABEL_9;
  }
  Token = *(a1 + 64);
  if ( !Token )
  {
LABEL_10:
    Token = LogicExpressionEvaluator::readToken(a1);
    *(a1 + 64) = Token;
  }
LABEL_11:
  if ( Token == 4 && StringBuilder::charAt(a1 + 48, 0) == 33 )
  {
    LogicExpressionEvaluator::readToken(a1);
    LogicExpressionEvaluator::expectNextTokenSymbol(a1, 61);
    LogicExpressionEvaluator::parseCmpLtGt(a1);
    v3 = *(a1 + 12);
    if ( v3 == *(a1 + 8) )
    {
      v4 = 2 * v3 ? 2 * v3 : 5;
      if ( v3 < v4 )
      {
        if ( v4 >> 62 )
          v5 = -1;
        else
          v5 = 4LL * v4;
        v6 = ___Znam(v5);
        v7 = *a1;
        v8 = (v3 - 1);
        v9 = v6;
        if ( v3 >= 1 )
        {
          v10 = v8 + 1;
          if ( (v8 + 1) < 8 )
          {
            v11 = *a1;
            v12 = v6;
            goto LABEL_44;
          }
          v23 = v8;
          if ( v6 < &v7[v23 + 1] )
          {
            v24 = v6 + v23 * 4 + 4 > v7;
            v11 = *a1;
            v12 = v6;
            if ( v24 )
              goto LABEL_66;
          }
          v25 = v10 & 0x1FFFFFFF8LL;
          v26 = (v6 + 16);
          v3 -= v10 & 0xFFFFFFF8;
          v11 = &v7[v25];
          v12 = (v6 + v25 * 4);
          v27 = (v7 + 4);
          v28 = v10 & 0x1FFFFFFF8LL;
          do
          {
            v29 = *(v27 - 1);
            v30 = *v27;
            v28 -= 8;
            v27 += 2;
            *(v26 - 1) = v29;
            *v26 = v30;
            v26 += 2;
          }
          while ( v28 );
          if ( v10 != (v10 & 0x1FFFFFFF8LL) )
          {
LABEL_66:
            do
            {
LABEL_44:
              v31 = *v11++;
              --v3;
              *v12++ = v31;
            }
            while ( v3 > 0 );
          }
        }
        if ( v7 )
          ___ZdaPv(v7);
        v3 = *(a1 + 12);
        *a1 = v9;
        *(a1 + 8) = v4;
      }
    }
    v32 = *a1;
    *(a1 + 12) = v3 + 1;
    v32[v3] = 14;
    v33 = *(a1 + 16);
    v34 = *(a1 + 72) - 1;
    *(a1 + 72) = v34;
    if ( v34 > v33 )
      *(a1 + 16) = v34;
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    goto LABEL_6;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000061EF5C) ----------------------------------------------------
void __fastcall LogicExpressionEvaluator::expectNextTokenSymbol(__int64 a1, int a2)
{
  int v3; // w0
  int Token; // w0
  const char *v6; // [xsp+0h] [xbp-30h] BYREF
  __int64 v7; // [xsp+8h] [xbp-28h]
  _QWORD v8[2]; // [xsp+10h] [xbp-20h] BYREF

  v3 = *(a1 + 64);
  if ( v3 )
  {
    if ( v3 != 4 )
      goto LABEL_7;
  }
  else
  {
    Token = LogicExpressionEvaluator::readToken(a1);
    *(a1 + 64) = Token;
    if ( Token != 4 )
      goto LABEL_7;
  }
  if ( a2 == StringBuilder::charAt(a1 + 48, 0) )
  {
    LogicExpressionEvaluator::readToken(a1);
    return;
  }
LABEL_7:
  String::format(&v6, "Expecting '%c'");
  if ( !*(a1 + 68) )
  {
    *(a1 + 64) = 0;
    *(a1 + 68) = 1;
    StringBuilder::setLength((a1 + 48), 0);
    String::format(v8, "Error parsing '%s' at char %d: %s", v6, v7);
    Debugger::warning();
    String::~String(v8);
  }
  String::~String(&v6);
}

//----- (000000000062BDC8) ----------------------------------------------------
void __fastcall LogicExpressionEvaluator::parseProduct(__int64 a1)
{
  int Token; // w0
  int v3; // w27
  int v4; // w28
  __int64 v5; // x0
  unsigned __int64 v6; // x0
  int *v7; // x8
  __int64 v8; // x9
  unsigned __int64 v9; // x21
  __int64 v10; // x11
  int *v11; // x9
  _DWORD *v12; // x10
  int v13; // w27
  int v14; // w28
  __int64 v15; // x0
  unsigned __int64 v16; // x0
  int *v17; // x8
  __int64 v18; // x9
  unsigned __int64 v19; // x21
  __int64 v20; // x11
  int *v21; // x9
  _DWORD *v22; // x10
  int v23; // w27
  int v24; // w28
  __int64 v25; // x0
  unsigned __int64 v26; // x0
  int *v27; // x8
  __int64 v28; // x9
  unsigned __int64 v29; // x21
  __int64 v30; // x11
  int *v31; // x9
  _DWORD *v32; // x10
  __int64 v33; // x9
  bool v34; // cc
  __int64 v35; // x10
  _OWORD *v36; // x13
  __int128 *v37; // x14
  __int64 v38; // x15
  __int128 v39; // q0
  __int128 v40; // q1
  int v41; // t1
  int *v42; // x8
  int v43; // w9
  int v44; // w8
  __int64 v45; // x9
  __int64 v46; // x10
  _OWORD *v47; // x13
  __int128 *v48; // x14
  __int64 v49; // x15
  __int128 v50; // q0
  __int128 v51; // q1
  int v52; // t1
  int *v53; // x8
  int v54; // w9
  int v55; // w8
  __int64 v56; // x9
  __int64 v57; // x10
  _OWORD *v58; // x13
  __int128 *v59; // x14
  __int64 v60; // x15
  __int128 v61; // q0
  __int128 v62; // q1
  int v63; // t1
  int *v64; // x8
  int v65; // w9
  int v66; // w8

  LogicExpressionEvaluator::parseUnary(a1);
  if ( *(a1 + 68) )
    return;
  Token = *(a1 + 64);
  if ( !Token )
    goto LABEL_26;
LABEL_8:
  if ( Token != 4 )
  {
LABEL_9:
    if ( !Token )
      goto LABEL_40;
LABEL_10:
    if ( Token == 4 )
      goto LABEL_41;
LABEL_11:
    if ( !Token )
      goto LABEL_12;
    goto LABEL_13;
  }
  while ( StringBuilder::charAt(a1 + 48, 0) == 42 )
  {
    LogicExpressionEvaluator::readToken(a1);
    LogicExpressionEvaluator::parseUnary(a1);
    v13 = *(a1 + 12);
    if ( v13 != *(a1 + 8) )
      goto LABEL_75;
    v14 = 2 * v13 ? 2 * v13 : 5;
    if ( v13 >= v14 )
      goto LABEL_75;
    if ( v14 >> 62 )
      v15 = -1;
    else
      v15 = 4LL * v14;
    v16 = ___Znam(v15);
    v17 = *a1;
    v18 = (v13 - 1);
    v19 = v16;
    if ( v13 >= 1 )
    {
      v20 = v18 + 1;
      if ( (v18 + 1) >= 8 )
      {
        v45 = v18;
        if ( v16 >= &v17[v45 + 1] || (v34 = v16 + v45 * 4 + 4 > v17, v21 = *a1, v22 = v16, !v34) )
        {
          v46 = v20 & 0x1FFFFFFF8LL;
          v47 = (v16 + 16);
          v13 -= v20 & 0xFFFFFFF8;
          v21 = &v17[v46];
          v22 = (v16 + v46 * 4);
          v48 = (v17 + 4);
          v49 = v20 & 0x1FFFFFFF8LL;
          do
          {
            v50 = *(v48 - 1);
            v51 = *v48;
            v49 -= 8;
            v48 += 2;
            *(v47 - 1) = v50;
            *v47 = v51;
            v47 += 2;
          }
          while ( v49 );
          if ( v20 == (v20 & 0x1FFFFFFF8LL) )
            goto LABEL_72;
        }
      }
      else
      {
        v21 = *a1;
        v22 = v16;
      }
      do
      {
        v52 = *v21++;
        --v13;
        *v22++ = v52;
      }
      while ( v13 > 0 );
    }
LABEL_72:
    if ( v17 )
      ___ZdaPv(v17);
    v13 = *(a1 + 12);
    *a1 = v19;
    *(a1 + 8) = v14;
LABEL_75:
    v53 = *a1;
    *(a1 + 12) = v13 + 1;
    v53[v13] = 6;
    v54 = *(a1 + 16);
    v55 = *(a1 + 72) - 1;
    *(a1 + 72) = v55;
    if ( v55 > v54 )
      *(a1 + 16) = v55;
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
LABEL_6:
    if ( *(a1 + 68) )
      return;
    Token = *(a1 + 64);
    if ( Token )
      goto LABEL_8;
LABEL_26:
    Token = LogicExpressionEvaluator::readToken(a1);
    *(a1 + 64) = Token;
    if ( Token != 4 )
      goto LABEL_9;
  }
  Token = *(a1 + 64);
  if ( Token )
    goto LABEL_10;
LABEL_40:
  Token = LogicExpressionEvaluator::readToken(a1);
  *(a1 + 64) = Token;
  if ( Token != 4 )
    goto LABEL_11;
LABEL_41:
  if ( StringBuilder::charAt(a1 + 48, 0) == 47 )
  {
    LogicExpressionEvaluator::readToken(a1);
    LogicExpressionEvaluator::parseUnary(a1);
    v23 = *(a1 + 12);
    if ( v23 == *(a1 + 8) )
    {
      v24 = 2 * v23 ? 2 * v23 : 5;
      if ( v23 < v24 )
      {
        if ( v24 >> 62 )
          v25 = -1;
        else
          v25 = 4LL * v24;
        v26 = ___Znam(v25);
        v27 = *a1;
        v28 = (v23 - 1);
        v29 = v26;
        if ( v23 >= 1 )
        {
          v30 = v28 + 1;
          if ( (v28 + 1) < 8 )
          {
            v31 = *a1;
            v32 = v26;
            goto LABEL_84;
          }
          v56 = v28;
          if ( v26 < &v27[v56 + 1] )
          {
            v34 = v26 + v56 * 4 + 4 > v27;
            v31 = *a1;
            v32 = v26;
            if ( v34 )
              goto LABEL_96;
          }
          v57 = v30 & 0x1FFFFFFF8LL;
          v58 = (v26 + 16);
          v23 -= v30 & 0xFFFFFFF8;
          v31 = &v27[v57];
          v32 = (v26 + v57 * 4);
          v59 = (v27 + 4);
          v60 = v30 & 0x1FFFFFFF8LL;
          do
          {
            v61 = *(v59 - 1);
            v62 = *v59;
            v60 -= 8;
            v59 += 2;
            *(v58 - 1) = v61;
            *v58 = v62;
            v58 += 2;
          }
          while ( v60 );
          if ( v30 != (v30 & 0x1FFFFFFF8LL) )
          {
LABEL_96:
            do
            {
LABEL_84:
              v63 = *v31++;
              --v23;
              *v32++ = v63;
            }
            while ( v23 > 0 );
          }
        }
        if ( v27 )
          ___ZdaPv(v27);
        v23 = *(a1 + 12);
        *a1 = v29;
        *(a1 + 8) = v24;
      }
    }
    v64 = *a1;
    *(a1 + 12) = v23 + 1;
    v64[v23] = 7;
    v65 = *(a1 + 16);
    v66 = *(a1 + 72) - 1;
    *(a1 + 72) = v66;
    if ( v66 > v65 )
      *(a1 + 16) = v66;
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    goto LABEL_6;
  }
  Token = *(a1 + 64);
  if ( !Token )
  {
LABEL_12:
    Token = LogicExpressionEvaluator::readToken(a1);
    *(a1 + 64) = Token;
  }
LABEL_13:
  if ( Token == 4 && StringBuilder::charAt(a1 + 48, 0) == 37 )
  {
    LogicExpressionEvaluator::readToken(a1);
    LogicExpressionEvaluator::parseUnary(a1);
    v3 = *(a1 + 12);
    if ( v3 == *(a1 + 8) )
    {
      v4 = 2 * v3 ? 2 * v3 : 5;
      if ( v3 < v4 )
      {
        if ( v4 >> 62 )
          v5 = -1;
        else
          v5 = 4LL * v4;
        v6 = ___Znam(v5);
        v7 = *a1;
        v8 = (v3 - 1);
        v9 = v6;
        if ( v3 >= 1 )
        {
          v10 = v8 + 1;
          if ( (v8 + 1) < 8 )
          {
            v11 = *a1;
            v12 = v6;
            goto LABEL_60;
          }
          v33 = v8;
          if ( v6 < &v7[v33 + 1] )
          {
            v34 = v6 + v33 * 4 + 4 > v7;
            v11 = *a1;
            v12 = v6;
            if ( v34 )
              goto LABEL_97;
          }
          v35 = v10 & 0x1FFFFFFF8LL;
          v36 = (v6 + 16);
          v3 -= v10 & 0xFFFFFFF8;
          v11 = &v7[v35];
          v12 = (v6 + v35 * 4);
          v37 = (v7 + 4);
          v38 = v10 & 0x1FFFFFFF8LL;
          do
          {
            v39 = *(v37 - 1);
            v40 = *v37;
            v38 -= 8;
            v37 += 2;
            *(v36 - 1) = v39;
            *v36 = v40;
            v36 += 2;
          }
          while ( v38 );
          if ( v10 != (v10 & 0x1FFFFFFF8LL) )
          {
LABEL_97:
            do
            {
LABEL_60:
              v41 = *v11++;
              --v3;
              *v12++ = v41;
            }
            while ( v3 > 0 );
          }
        }
        if ( v7 )
          ___ZdaPv(v7);
        v3 = *(a1 + 12);
        *a1 = v9;
        *(a1 + 8) = v4;
      }
    }
    v42 = *a1;
    *(a1 + 12) = v3 + 1;
    v42[v3] = 8;
    v43 = *(a1 + 16);
    v44 = *(a1 + 72) - 1;
    *(a1 + 72) = v44;
    if ( v44 > v43 )
      *(a1 + 16) = v44;
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    goto LABEL_6;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000006401D4) ----------------------------------------------------
__int64 __fastcall LogicExpressionEvaluator::setDivisionByZeroMode(__int64 result, int a2)
{
  *(result + 20) = a2;
  return result;
}

//----- (00000000008DE844) ----------------------------------------------------
void __fastcall LogicExpressionEvaluator::parseCmpLtGt(__int64 a1)
{
  int Token; // w0
  int v3; // w0
  int v4; // w0
  int v5; // w0
  int v6; // w24
  int v7; // w25
  int v8; // w26
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  int *v11; // x8
  __int64 v12; // x9
  unsigned __int64 v13; // x21
  __int64 v14; // x11
  int *v15; // x9
  _DWORD *v16; // x10
  int v17; // w0
  int v18; // w24
  int v19; // w25
  int v20; // w26
  __int64 v21; // x0
  unsigned __int64 v22; // x0
  int *v23; // x8
  __int64 v24; // x9
  unsigned __int64 v25; // x21
  __int64 v26; // x11
  int *v27; // x9
  _DWORD *v28; // x10
  __int64 v29; // x9
  bool v30; // cc
  __int64 v31; // x10
  _OWORD *v32; // x13
  __int128 *v33; // x14
  __int64 v34; // x15
  __int128 v35; // q0
  __int128 v36; // q1
  int v37; // t1
  int *v38; // x8
  int v39; // w9
  int v40; // w8
  __int64 v41; // x9
  __int64 v42; // x10
  _OWORD *v43; // x13
  __int128 *v44; // x14
  __int64 v45; // x15
  __int128 v46; // q0
  __int128 v47; // q1
  int v48; // t1
  int *v49; // x8
  int v50; // w9
  int v51; // w8

  LogicExpressionEvaluator::parseSum(a1);
  if ( !*(a1 + 68) )
  {
    Token = *(a1 + 64);
    if ( !Token )
      goto LABEL_13;
LABEL_8:
    if ( Token == 4 )
    {
LABEL_9:
      if ( StringBuilder::charAt(a1 + 48, 0) != 60 )
      {
        Token = *(a1 + 64);
        if ( Token )
          goto LABEL_16;
LABEL_15:
        Token = LogicExpressionEvaluator::readToken(a1);
        *(a1 + 64) = Token;
        goto LABEL_16;
      }
      LogicExpressionEvaluator::readToken(a1);
      v3 = *(a1 + 64);
      if ( v3 )
      {
        if ( v3 != 4 )
          goto LABEL_41;
      }
      else
      {
        v17 = LogicExpressionEvaluator::readToken(a1);
        *(a1 + 64) = v17;
        if ( v17 != 4 )
          goto LABEL_41;
      }
      if ( StringBuilder::charAt(a1 + 48, 0) == 61 )
      {
        LogicExpressionEvaluator::readToken(a1);
        v18 = 10;
LABEL_42:
        LogicExpressionEvaluator::parseSum(a1);
        v19 = *(a1 + 12);
        if ( v19 != *(a1 + 8) || (2 * v19 ? (v20 = 2 * v19) : (v20 = 5), v19 >= v20) )
        {
LABEL_73:
          v49 = *a1;
          *(a1 + 12) = v19 + 1;
          v49[v19] = v18;
          v50 = *(a1 + 16);
          v51 = *(a1 + 72) - 1;
          *(a1 + 72) = v51;
          if ( v51 > v50 )
            *(a1 + 16) = v51;
          if ( ZN6Assert7g_falseE )
          {
            while ( 1 )
              ;
          }
          goto LABEL_6;
        }
        if ( v20 >> 62 )
          v21 = -1;
        else
          v21 = 4LL * v20;
        v22 = ___Znam(v21);
        v23 = *a1;
        v24 = (v19 - 1);
        v25 = v22;
        if ( v19 >= 1 )
        {
          v26 = v24 + 1;
          if ( (v24 + 1) >= 8 )
          {
            v41 = v24;
            if ( v22 >= &v23[v41 + 1] || (v30 = v22 + v41 * 4 + 4 > v23, v27 = *a1, v28 = v22, !v30) )
            {
              v42 = v26 & 0x1FFFFFFF8LL;
              v43 = (v22 + 16);
              v19 -= v26 & 0xFFFFFFF8;
              v27 = &v23[v42];
              v28 = (v22 + v42 * 4);
              v44 = (v23 + 4);
              v45 = v26 & 0x1FFFFFFF8LL;
              do
              {
                v46 = *(v44 - 1);
                v47 = *v44;
                v45 -= 8;
                v44 += 2;
                *(v43 - 1) = v46;
                *v43 = v47;
                v43 += 2;
              }
              while ( v45 );
              if ( v26 == (v26 & 0x1FFFFFFF8LL) )
                goto LABEL_70;
            }
          }
          else
          {
            v27 = *a1;
            v28 = v22;
          }
          do
          {
            v48 = *v27++;
            --v19;
            *v28++ = v48;
          }
          while ( v19 > 0 );
        }
LABEL_70:
        if ( v23 )
          ___ZdaPv(v23);
        v19 = *(a1 + 12);
        *a1 = v25;
        *(a1 + 8) = v20;
        goto LABEL_73;
      }
LABEL_41:
      v18 = 9;
      goto LABEL_42;
    }
    while ( 1 )
    {
      if ( !Token )
        goto LABEL_15;
LABEL_16:
      if ( Token != 4 || StringBuilder::charAt(a1 + 48, 0) != 62 )
        return;
      LogicExpressionEvaluator::readToken(a1);
      v4 = *(a1 + 64);
      if ( v4 )
      {
        if ( v4 != 4 )
          goto LABEL_24;
      }
      else
      {
        v5 = LogicExpressionEvaluator::readToken(a1);
        *(a1 + 64) = v5;
        if ( v5 != 4 )
          goto LABEL_24;
      }
      if ( StringBuilder::charAt(a1 + 48, 0) != 61 )
      {
LABEL_24:
        v6 = 11;
        goto LABEL_25;
      }
      LogicExpressionEvaluator::readToken(a1);
      v6 = 12;
LABEL_25:
      LogicExpressionEvaluator::parseSum(a1);
      v7 = *(a1 + 12);
      if ( v7 != *(a1 + 8) )
        goto LABEL_62;
      v8 = 2 * v7 ? 2 * v7 : 5;
      if ( v7 >= v8 )
        goto LABEL_62;
      if ( v8 >> 62 )
        v9 = -1;
      else
        v9 = 4LL * v8;
      v10 = ___Znam(v9);
      v11 = *a1;
      v12 = (v7 - 1);
      v13 = v10;
      if ( v7 >= 1 )
      {
        v14 = v12 + 1;
        if ( (v12 + 1) >= 8 )
        {
          v29 = v12;
          if ( v10 >= &v11[v29 + 1] || (v30 = v10 + v29 * 4 + 4 > v11, v15 = *a1, v16 = v10, !v30) )
          {
            v31 = v14 & 0x1FFFFFFF8LL;
            v32 = (v10 + 16);
            v7 -= v14 & 0xFFFFFFF8;
            v15 = &v11[v31];
            v16 = (v10 + v31 * 4);
            v33 = (v11 + 4);
            v34 = v14 & 0x1FFFFFFF8LL;
            do
            {
              v35 = *(v33 - 1);
              v36 = *v33;
              v34 -= 8;
              v33 += 2;
              *(v32 - 1) = v35;
              *v32 = v36;
              v32 += 2;
            }
            while ( v34 );
            if ( v14 == (v14 & 0x1FFFFFFF8LL) )
              goto LABEL_59;
          }
        }
        else
        {
          v15 = *a1;
          v16 = v10;
        }
        do
        {
          v37 = *v15++;
          --v7;
          *v16++ = v37;
        }
        while ( v7 > 0 );
      }
LABEL_59:
      if ( v11 )
        ___ZdaPv(v11);
      v7 = *(a1 + 12);
      *a1 = v13;
      *(a1 + 8) = v8;
LABEL_62:
      v38 = *a1;
      *(a1 + 12) = v7 + 1;
      v38[v7] = v6;
      v39 = *(a1 + 16);
      v40 = *(a1 + 72) - 1;
      *(a1 + 72) = v40;
      if ( v40 > v39 )
        *(a1 + 16) = v40;
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
LABEL_6:
      if ( *(a1 + 68) )
        return;
      Token = *(a1 + 64);
      if ( Token )
        goto LABEL_8;
LABEL_13:
      Token = LogicExpressionEvaluator::readToken(a1);
      *(a1 + 64) = Token;
      if ( Token == 4 )
        goto LABEL_9;
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000914214) ----------------------------------------------------
_QWORD *__usercall LogicExpressionEvaluator::newDefaultEnv@<X0>(_QWORD *a1@<X8>)
{
  _QWORD *result; // x0

  result = ___Znwm(0x18u);
  result[1] = 0;
  result[2] = 0;
  *result = off_D7D4A8;
  *a1 = result;
  return result;
}
// D7D4A8: using guessed type void (__fastcall *off_D7D4A8[2])(IExpressionEvaluatorEnvironment *__hidden this);

//----- (000000000091DA80) ----------------------------------------------------
__int64 __fastcall LogicExpressionEvaluator::callInternal(__int64 a1, int a2, _QWORD *a3, int a4)
{
  __int64 result; // x0
  int v5; // w9

  switch ( a2 )
  {
    case 1:
      result = LogicMath::min(*(*a3 + 4LL * a4), *(*a3 + 4LL * a4 + 4));
      break;
    case 2:
      result = LogicMath::max(*(*a3 + 4LL * a4), *(*a3 + 4LL * a4 + 4));
      break;
    case 3:
      result = LogicMath::abs(*(*a3 + 4LL * a4));
      break;
    case 4:
      result = LogicMath::clamp(*(*a3 + 4LL * a4), *(*a3 + 4LL * a4 + 4), *(*a3 + 4LL * a4 + 8));
      break;
    case 5:
      if ( *(*a3 + 4LL * a4) )
        v5 = 1;
      else
        v5 = 2;
      result = *(*a3 + 4LL * (v5 + a4));
      break;
    default:
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      result = 0;
      break;
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000092C8B4) ----------------------------------------------------
__int64 __fastcall LogicExpressionEvaluator::clear(__int64 result)
{
  *(result + 12) = 0;
  return result;
}

//----- (0000000000944BC4) ----------------------------------------------------
bool __fastcall LogicExpressionEvaluator::isCompiled(__int64 a1)
{
  return *(a1 + 12) > 0;
}

//----- (0000000000965C7C) ----------------------------------------------------
void __fastcall LogicExpressionEvaluator::parseTerm(__int64 a1)
{
  int v2; // w0
  int Token; // w0
  int v4; // w20
  int v5; // w21
  int v6; // w22
  __int64 v7; // x0
  unsigned __int64 v8; // x0
  int *v9; // x8
  __int64 v10; // x9
  unsigned __int64 v11; // x20
  __int64 v12; // x11
  int *v13; // x9
  _DWORD *v14; // x10
  int v15; // w21
  int v16; // w22
  __int64 v17; // x0
  unsigned __int64 v18; // x0
  int *v19; // x8
  __int64 v20; // x9
  unsigned __int64 v21; // x20
  __int64 v22; // x11
  int *v23; // x9
  _DWORD *v24; // x10
  const char **v25; // x0
  int v26; // w21
  int v27; // w22
  __int64 v28; // x0
  unsigned __int64 v29; // x0
  int *v30; // x8
  __int64 v31; // x9
  unsigned __int64 v32; // x20
  __int64 v33; // x11
  int *v34; // x9
  _DWORD *v35; // x10
  __int64 v36; // x0
  int v37; // w0
  int v38; // w23
  int v39; // w24
  int v40; // w21
  int v41; // w25
  int v42; // w0
  int v43; // w20
  int v44; // w0
  __int64 v45; // x9
  bool v46; // cc
  __int64 v47; // x10
  _OWORD *v48; // x13
  __int128 *v49; // x14
  __int64 v50; // x15
  __int128 v51; // q0
  __int128 v52; // q1
  int v53; // t1
  int *v54; // x8
  int v55; // w0
  int v56; // w22
  int v57; // w20
  int v58; // w23
  __int64 v59; // x0
  unsigned __int64 v60; // x0
  int *v61; // x8
  __int64 v62; // x9
  unsigned __int64 v63; // x21
  __int64 v64; // x11
  int *v65; // x9
  _DWORD *v66; // x10
  __int64 v67; // x9
  __int64 v68; // x10
  _OWORD *v69; // x13
  __int128 *v70; // x14
  __int64 v71; // x15
  __int128 v72; // q0
  __int128 v73; // q1
  int v74; // t1
  int *v75; // x8
  int v76; // w9
  int v77; // w10
  int v78; // w23
  int v79; // w24
  __int64 v80; // x0
  unsigned __int64 v81; // x0
  int *v82; // x8
  __int64 v83; // x9
  unsigned __int64 v84; // x22
  __int64 v85; // x11
  int *v86; // x9
  _DWORD *v87; // x10
  __int64 v88; // x9
  __int64 v89; // x10
  _OWORD *v90; // x13
  __int128 *v91; // x14
  __int64 v92; // x15
  __int128 v93; // q0
  __int128 v94; // q1
  int v95; // t1
  int *v96; // x20
  int v97; // w23
  int v98; // w24
  __int64 v99; // x0
  unsigned __int64 v100; // x0
  __int64 v101; // x8
  int *v102; // x21
  __int64 v103; // x10
  int *v104; // x8
  _DWORD *v105; // x9
  __int64 v106; // x8
  __int64 v107; // x9
  _OWORD *v108; // x12
  __int128 *v109; // x13
  __int64 v110; // x14
  __int128 v111; // q0
  __int128 v112; // q1
  int v113; // t1
  int v114; // w9
  int v115; // w10
  __int64 v116; // x9
  __int64 v117; // x10
  _OWORD *v118; // x13
  __int128 *v119; // x14
  __int64 v120; // x15
  __int128 v121; // q0
  __int128 v122; // q1
  int v123; // t1
  int *v124; // x20
  int v125; // w22
  int v126; // w23
  __int64 v127; // x0
  unsigned __int64 v128; // x0
  __int64 v129; // x8
  int *v130; // x21
  __int64 v131; // x10
  int *v132; // x8
  _DWORD *v133; // x9
  __int64 v134; // x8
  __int64 v135; // x9
  _OWORD *v136; // x12
  __int128 *v137; // x13
  __int64 v138; // x14
  __int128 v139; // q0
  __int128 v140; // q1
  int v141; // t1
  int v142; // w9
  int v143; // w10
  int v144; // w8
  int v145; // w0
  __int64 v146; // x9
  __int64 v147; // x10
  _OWORD *v148; // x13
  __int128 *v149; // x14
  __int64 v150; // x15
  __int128 v151; // q0
  __int128 v152; // q1
  int v153; // t1
  int *v154; // x22
  int v155; // w24
  int v156; // w25
  __int64 v157; // x0
  unsigned __int64 v158; // x0
  __int64 v159; // x8
  int *v160; // x23
  __int64 v161; // x10
  int *v162; // x8
  _DWORD *v163; // x9
  __int64 v164; // x8
  __int64 v165; // x9
  _OWORD *v166; // x12
  __int128 *v167; // x13
  __int64 v168; // x14
  __int128 v169; // q0
  __int128 v170; // q1
  int v171; // t1
  int v172; // w24
  int v173; // w25
  __int64 v174; // x0
  unsigned __int64 v175; // x0
  __int64 v176; // x8
  int *v177; // x21
  __int64 v178; // x10
  int *v179; // x8
  _DWORD *v180; // x9
  __int64 v181; // x8
  __int64 v182; // x9
  _OWORD *v183; // x12
  __int128 *v184; // x13
  __int64 v185; // x14
  __int128 v186; // q0
  __int128 v187; // q1
  int v188; // t1
  int v189; // w9
  int v190; // w8
  int v191; // w8
  const char *v192; // [xsp+0h] [xbp-F0h] BYREF
  const char *v193; // [xsp+8h] [xbp-E8h]
  const char *v194; // [xsp+10h] [xbp-E0h] BYREF
  __int64 v195; // [xsp+20h] [xbp-D0h] BYREF
  __int64 v196; // [xsp+30h] [xbp-C0h] BYREF
  __int64 v197; // [xsp+40h] [xbp-B0h] BYREF
  __int64 v198; // [xsp+50h] [xbp-A0h] BYREF
  _QWORD v199[2]; // [xsp+60h] [xbp-90h] BYREF
  _QWORD v200[2]; // [xsp+70h] [xbp-80h] BYREF
  _QWORD v201[2]; // [xsp+80h] [xbp-70h] BYREF
  _QWORD v202[2]; // [xsp+90h] [xbp-60h] BYREF
  _QWORD v203[2]; // [xsp+A0h] [xbp-50h] BYREF

  v2 = *(a1 + 64);
  if ( v2 )
  {
    if ( v2 != 4 )
      goto LABEL_7;
  }
  else
  {
    Token = LogicExpressionEvaluator::readToken(a1);
    *(a1 + 64) = Token;
    if ( Token != 4 )
      goto LABEL_7;
  }
  if ( StringBuilder::charAt(a1 + 48, 0) == 40 )
  {
    LogicExpressionEvaluator::readToken(a1);
    LogicExpressionEvaluator::parseOr(a1);
    LogicExpressionEvaluator::expectNextTokenSymbol(a1, 41);
    return;
  }
LABEL_7:
  v4 = LogicExpressionEvaluator::readToken(a1);
  StringBuilder::toString((a1 + 48), &v198);
  if ( v4 != 3 )
  {
    if ( v4 == 2 )
    {
      v5 = *(a1 + 12);
      if ( v5 != *(a1 + 8) )
        goto LABEL_75;
      v6 = 2 * v5 ? 2 * v5 : 5;
      if ( v5 >= v6 )
        goto LABEL_75;
      if ( v6 >> 62 )
        v7 = -1;
      else
        v7 = 4LL * v6;
      v8 = ___Znam(v7);
      v9 = *a1;
      v10 = (v5 - 1);
      v11 = v8;
      if ( v5 >= 1 )
      {
        v12 = v10 + 1;
        if ( (v10 + 1) >= 8 )
        {
          v45 = 4 * v10 + 4;
          if ( v8 >= v9 + v45 || (v46 = v8 + v45 > v9, v13 = *a1, v14 = v8, !v46) )
          {
            v47 = v12 & 0x1FFFFFFF8LL;
            v48 = (v8 + 16);
            v5 -= v12 & 0xFFFFFFF8;
            v13 = &v9[v47];
            v14 = (v8 + v47 * 4);
            v49 = (v9 + 4);
            v50 = v12 & 0x1FFFFFFF8LL;
            do
            {
              v51 = *(v49 - 1);
              v52 = *v49;
              v50 -= 8;
              v49 += 2;
              *(v48 - 1) = v51;
              *v48 = v52;
              v48 += 2;
            }
            while ( v50 );
            if ( v12 == (v12 & 0x1FFFFFFF8LL) )
              goto LABEL_72;
          }
        }
        else
        {
          v13 = *a1;
          v14 = v8;
        }
        do
        {
          v53 = *v13++;
          --v5;
          *v14++ = v53;
        }
        while ( v5 > 0 );
      }
LABEL_72:
      if ( v9 )
        ___ZdaPv(v9);
      v5 = *(a1 + 12);
      *a1 = v11;
      *(a1 + 8) = v6;
LABEL_75:
      v54 = *a1;
      *(a1 + 12) = v5 + 1;
      v54[v5] = 1;
      v55 = LogicStringUtil::convertToInt(&v198);
      v56 = *(a1 + 12);
      v57 = v55;
      if ( v56 != *(a1 + 8) || (2 * v56 ? (v58 = 2 * v56) : (v58 = 5), v56 >= v58) )
      {
LABEL_95:
        v75 = *a1;
        *(a1 + 12) = v56 + 1;
        v75[v56] = v57;
        v76 = *(a1 + 72);
        v77 = *(a1 + 16);
        *(a1 + 72) = v76 + 1;
        if ( v76 >= v77 )
          *(a1 + 16) = v76 + 1;
        if ( ZN6Assert7g_falseE )
        {
          while ( 1 )
            ;
        }
        goto LABEL_259;
      }
      if ( v58 >> 62 )
        v59 = -1;
      else
        v59 = 4LL * v58;
      v60 = ___Znam(v59);
      v61 = *a1;
      v62 = (v56 - 1);
      v63 = v60;
      if ( v56 >= 1 )
      {
        v64 = v62 + 1;
        if ( (v62 + 1) >= 8 )
        {
          v67 = 4 * v62 + 4;
          if ( v60 >= v61 + v67 || (v46 = v60 + v67 > v61, v65 = *a1, v66 = v60, !v46) )
          {
            v68 = v64 & 0x1FFFFFFF8LL;
            v69 = (v60 + 16);
            v56 -= v64 & 0xFFFFFFF8;
            v65 = &v61[v68];
            v66 = (v60 + v68 * 4);
            v70 = (v61 + 4);
            v71 = v64 & 0x1FFFFFFF8LL;
            do
            {
              v72 = *(v70 - 1);
              v73 = *v70;
              v71 -= 8;
              v70 += 2;
              *(v69 - 1) = v72;
              *v69 = v73;
              v69 += 2;
            }
            while ( v71 );
            if ( v64 == (v64 & 0x1FFFFFFF8LL) )
              goto LABEL_92;
          }
        }
        else
        {
          v65 = *a1;
          v66 = v60;
        }
        do
        {
          v74 = *v65++;
          --v56;
          *v66++ = v74;
        }
        while ( v56 > 0 );
      }
LABEL_92:
      if ( v61 )
        ___ZdaPv(v61);
      v56 = *(a1 + 12);
      *a1 = v63;
      *(a1 + 8) = v58;
      goto LABEL_95;
    }
    String::String(&v192, "Expecting a number or a symbol");
    if ( !*(a1 + 68) )
    {
      *(a1 + 68) = 1;
      *(a1 + 64) = 0;
      StringBuilder::setLength((a1 + 48), 0);
      String::format(v203, "Error parsing '%s' at char %d: %s", v192, v193, v194);
      Debugger::warning();
      String::~String(v203);
    }
    v25 = &v192;
    goto LABEL_35;
  }
  if ( String::equalsIgnoreCase(&v198, "true") )
  {
    v15 = *(a1 + 12);
    if ( v15 != *(a1 + 8) )
      goto LABEL_127;
    v16 = 2 * v15 ? 2 * v15 : 5;
    if ( v15 >= v16 )
      goto LABEL_127;
    if ( v16 >> 62 )
      v17 = -1;
    else
      v17 = 4LL * v16;
    v18 = ___Znam(v17);
    v19 = *a1;
    v20 = (v15 - 1);
    v21 = v18;
    if ( v15 >= 1 )
    {
      v22 = v20 + 1;
      if ( (v20 + 1) >= 8 )
      {
        v88 = 4 * v20 + 4;
        if ( v18 >= v19 + v88 || (v46 = v18 + v88 > v19, v23 = *a1, v24 = v18, !v46) )
        {
          v89 = v22 & 0x1FFFFFFF8LL;
          v90 = (v18 + 16);
          v15 -= v22 & 0xFFFFFFF8;
          v23 = &v19[v89];
          v24 = (v18 + v89 * 4);
          v91 = (v19 + 4);
          v92 = v22 & 0x1FFFFFFF8LL;
          do
          {
            v93 = *(v91 - 1);
            v94 = *v91;
            v92 -= 8;
            v91 += 2;
            *(v90 - 1) = v93;
            *v90 = v94;
            v90 += 2;
          }
          while ( v92 );
          if ( v22 == (v22 & 0x1FFFFFFF8LL) )
            goto LABEL_124;
        }
      }
      else
      {
        v23 = *a1;
        v24 = v18;
      }
      do
      {
        v95 = *v23++;
        --v15;
        *v24++ = v95;
      }
      while ( v15 > 0 );
    }
LABEL_124:
    if ( v19 )
      ___ZdaPv(v19);
    v15 = *(a1 + 12);
    *a1 = v21;
    *(a1 + 8) = v16;
LABEL_127:
    v96 = *a1;
    *(a1 + 12) = v15 + 1;
    v96[v15] = 1;
    v97 = *(a1 + 12);
    if ( v97 != *(a1 + 8) || (2 * v97 ? (v98 = 2 * v97) : (v98 = 5), v97 >= v98) )
    {
LABEL_147:
      *(a1 + 12) = v97 + 1;
      v96[v97] = 1;
      v114 = *(a1 + 72);
      v115 = *(a1 + 16);
      *(a1 + 72) = v114 + 1;
      if ( v114 >= v115 )
        *(a1 + 16) = v114 + 1;
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      goto LABEL_259;
    }
    if ( v98 >> 62 )
      v99 = -1;
    else
      v99 = 4LL * v98;
    v100 = ___Znam(v99);
    v101 = (v97 - 1);
    v102 = v100;
    if ( v97 >= 1 )
    {
      v103 = v101 + 1;
      if ( (v101 + 1) >= 8 )
      {
        v106 = 4 * v101 + 4;
        if ( v100 >= v96 + v106 || (v46 = v100 + v106 > v96, v104 = v96, v105 = v100, !v46) )
        {
          v107 = v103 & 0x1FFFFFFF8LL;
          v108 = (v100 + 16);
          v97 -= v103 & 0xFFFFFFF8;
          v104 = &v96[v107];
          v105 = (v100 + v107 * 4);
          v109 = (v96 + 4);
          v110 = v103 & 0x1FFFFFFF8LL;
          do
          {
            v111 = *(v109 - 1);
            v112 = *v109;
            v110 -= 8;
            v109 += 2;
            *(v108 - 1) = v111;
            *v108 = v112;
            v108 += 2;
          }
          while ( v110 );
          if ( v103 == (v103 & 0x1FFFFFFF8LL) )
            goto LABEL_144;
        }
      }
      else
      {
        v104 = v96;
        v105 = v100;
      }
      do
      {
        v113 = *v104++;
        --v97;
        *v105++ = v113;
      }
      while ( v97 > 0 );
    }
LABEL_144:
    if ( v96 )
      ___ZdaPv(v96);
    v97 = *(a1 + 12);
    v96 = v102;
    *a1 = v102;
    *(a1 + 8) = v98;
    goto LABEL_147;
  }
  if ( String::equalsIgnoreCase(&v198, "false") )
  {
    v26 = *(a1 + 12);
    if ( v26 != *(a1 + 8) )
      goto LABEL_168;
    v27 = 2 * v26 ? 2 * v26 : 5;
    if ( v26 >= v27 )
      goto LABEL_168;
    if ( v27 >> 62 )
      v28 = -1;
    else
      v28 = 4LL * v27;
    v29 = ___Znam(v28);
    v30 = *a1;
    v31 = (v26 - 1);
    v32 = v29;
    if ( v26 >= 1 )
    {
      v33 = v31 + 1;
      if ( (v31 + 1) >= 8 )
      {
        v116 = 4 * v31 + 4;
        if ( v29 >= v30 + v116 || (v46 = v29 + v116 > v30, v34 = *a1, v35 = v29, !v46) )
        {
          v117 = v33 & 0x1FFFFFFF8LL;
          v118 = (v29 + 16);
          v26 -= v33 & 0xFFFFFFF8;
          v34 = &v30[v117];
          v35 = (v29 + v117 * 4);
          v119 = (v30 + 4);
          v120 = v33 & 0x1FFFFFFF8LL;
          do
          {
            v121 = *(v119 - 1);
            v122 = *v119;
            v120 -= 8;
            v119 += 2;
            *(v118 - 1) = v121;
            *v118 = v122;
            v118 += 2;
          }
          while ( v120 );
          if ( v33 == (v33 & 0x1FFFFFFF8LL) )
            goto LABEL_165;
        }
      }
      else
      {
        v34 = *a1;
        v35 = v29;
      }
      do
      {
        v123 = *v34++;
        --v26;
        *v35++ = v123;
      }
      while ( v26 > 0 );
    }
LABEL_165:
    if ( v30 )
      ___ZdaPv(v30);
    v26 = *(a1 + 12);
    *a1 = v32;
    *(a1 + 8) = v27;
LABEL_168:
    v124 = *a1;
    *(a1 + 12) = v26 + 1;
    v124[v26] = 1;
    v125 = *(a1 + 12);
    if ( v125 != *(a1 + 8) || (2 * v125 ? (v126 = 2 * v125) : (v126 = 5), v125 >= v126) )
    {
LABEL_188:
      *(a1 + 12) = v125 + 1;
      v124[v125] = 0;
      v142 = *(a1 + 72);
      v143 = *(a1 + 16);
      *(a1 + 72) = v142 + 1;
      if ( v142 >= v143 )
        *(a1 + 16) = v142 + 1;
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      goto LABEL_259;
    }
    if ( v126 >> 62 )
      v127 = -1;
    else
      v127 = 4LL * v126;
    v128 = ___Znam(v127);
    v129 = (v125 - 1);
    v130 = v128;
    if ( v125 >= 1 )
    {
      v131 = v129 + 1;
      if ( (v129 + 1) >= 8 )
      {
        v134 = 4 * v129 + 4;
        if ( v128 >= v124 + v134 || (v46 = v128 + v134 > v124, v132 = v124, v133 = v128, !v46) )
        {
          v135 = v131 & 0x1FFFFFFF8LL;
          v136 = (v128 + 16);
          v125 -= v131 & 0xFFFFFFF8;
          v132 = &v124[v135];
          v133 = (v128 + v135 * 4);
          v137 = (v124 + 4);
          v138 = v131 & 0x1FFFFFFF8LL;
          do
          {
            v139 = *(v137 - 1);
            v140 = *v137;
            v138 -= 8;
            v137 += 2;
            *(v136 - 1) = v139;
            *v136 = v140;
            v136 += 2;
          }
          while ( v138 );
          if ( v131 == (v131 & 0x1FFFFFFF8LL) )
            goto LABEL_185;
        }
      }
      else
      {
        v132 = v124;
        v133 = v128;
      }
      do
      {
        v141 = *v132++;
        --v125;
        *v133++ = v141;
      }
      while ( v125 > 0 );
    }
LABEL_185:
    if ( v124 )
      ___ZdaPv(v124);
    v125 = *(a1 + 12);
    v124 = v130;
    *a1 = v130;
    *(a1 + 8) = v126;
    goto LABEL_188;
  }
  v36 = *(a1 + 24);
  if ( !v36 )
  {
    String::format(&v197, "No variable environment given, can't resolve symbol '%s'", v192);
    if ( !*(a1 + 68) )
    {
      *(a1 + 68) = 1;
      *(a1 + 64) = 0;
      StringBuilder::setLength((a1 + 48), 0);
      String::format(v199, "Error parsing '%s' at char %d: %s", v192, v193, v194);
      Debugger::warning();
      String::~String(v199);
    }
    v25 = &v197;
    goto LABEL_35;
  }
  *(a1 + 76) = -1;
  v37 = (*(*v36 + 24LL))(v36, &v198, a1 + 76);
  if ( v37 == -1 )
  {
    *(a1 + 76) = -1;
    if ( String::equalsIgnoreCase(&v198, "min") )
    {
      v40 = 1;
      v38 = 2;
    }
    else if ( String::equalsIgnoreCase(&v198, "max") )
    {
      v38 = 2;
      v40 = 2;
    }
    else if ( String::equalsIgnoreCase(&v198, "abs") )
    {
      v40 = 3;
      v38 = 1;
    }
    else
    {
      if ( String::equalsIgnoreCase(&v198, "clamp") )
      {
        v40 = 4;
      }
      else
      {
        if ( !String::equalsIgnoreCase(&v198, "select") )
        {
          String::format(&v196, "Unknown symbol '%s' (not a known variable or function)", v192);
          if ( !*(a1 + 68) )
          {
            *(a1 + 68) = 1;
            *(a1 + 64) = 0;
            StringBuilder::setLength((a1 + 48), 0);
            String::format(v200, "Error parsing '%s' at char %d: %s", v192, v193, v194);
            Debugger::warning();
            String::~String(v200);
          }
          v25 = &v196;
          goto LABEL_35;
        }
        v40 = 5;
      }
      v38 = 3;
    }
    v191 = *(a1 + 80);
    v41 = 2;
    *(a1 + 76) = v38;
    if ( v191 >= v38 )
      v39 = v191;
    else
      v39 = v38;
    v42 = *(a1 + 64);
    if ( !v42 )
    {
LABEL_55:
      v42 = LogicExpressionEvaluator::readToken(a1);
      *(a1 + 64) = v42;
    }
  }
  else
  {
    v38 = *(a1 + 76);
    if ( *(a1 + 80) >= v38 )
      v39 = *(a1 + 80);
    else
      v39 = *(a1 + 76);
    if ( v38 < 0 )
    {
      String::format(&v195, "Invalid argument count %d returned for symbol '%s'", v192, v193);
      if ( !*(a1 + 68) )
      {
        *(a1 + 68) = 1;
        *(a1 + 64) = 0;
        StringBuilder::setLength((a1 + 48), 0);
        String::format(v201, "Error parsing '%s' at char %d: %s", v192, v193, v194);
        Debugger::warning();
        String::~String(v201);
      }
      v25 = &v195;
      goto LABEL_35;
    }
    v40 = v37;
    v41 = 3;
    v42 = *(a1 + 64);
    if ( !v42 )
      goto LABEL_55;
  }
  if ( v42 == 4 )
  {
    v43 = 0;
    if ( StringBuilder::charAt(a1 + 48, 0) == 40 )
    {
      LogicExpressionEvaluator::readToken(a1);
      v44 = *(a1 + 64);
      if ( !v44 )
      {
        v44 = LogicExpressionEvaluator::readToken(a1);
        *(a1 + 64) = v44;
      }
      if ( v44 == 4 && StringBuilder::charAt(a1 + 48, 0) == 41 )
      {
        LogicExpressionEvaluator::readToken(a1);
        goto LABEL_157;
      }
      if ( *(a1 + 68) )
      {
LABEL_157:
        v43 = 0;
        if ( *(a1 + 68) )
          goto LABEL_259;
        goto LABEL_100;
      }
      v144 = 1;
      while ( 1 )
      {
        v43 = v144;
        LogicExpressionEvaluator::parseOr(a1);
        v145 = *(a1 + 64);
        if ( !v145 )
        {
          v145 = LogicExpressionEvaluator::readToken(a1);
          *(a1 + 64) = v145;
        }
        if ( v145 == 4 && StringBuilder::charAt(a1 + 48, 0) == 41 )
          break;
        LogicExpressionEvaluator::expectNextTokenSymbol(a1, 44);
        v144 = v43 + 1;
        if ( *(a1 + 68) )
          goto LABEL_201;
      }
      LogicExpressionEvaluator::readToken(a1);
LABEL_201:
      if ( *(a1 + 68) )
        goto LABEL_259;
    }
  }
  else
  {
    v43 = 0;
  }
LABEL_100:
  if ( v43 >= v38 && v43 <= v39 )
  {
    v78 = *(a1 + 12);
    if ( v78 != *(a1 + 8) )
      goto LABEL_214;
    v79 = 2 * v78 ? 2 * v78 : 5;
    if ( v78 >= v79 )
      goto LABEL_214;
    if ( v79 >> 62 )
      v80 = -1;
    else
      v80 = 4LL * v79;
    v81 = ___Znam(v80);
    v82 = *a1;
    v83 = (v78 - 1);
    v84 = v81;
    if ( v78 >= 1 )
    {
      v85 = v83 + 1;
      if ( (v83 + 1) >= 8 )
      {
        v146 = 4 * v83 + 4;
        if ( v81 >= v82 + v146 || (v46 = v81 + v146 > v82, v86 = *a1, v87 = v81, !v46) )
        {
          v147 = v85 & 0x1FFFFFFF8LL;
          v148 = (v81 + 16);
          v78 -= v85 & 0xFFFFFFF8;
          v86 = &v82[v147];
          v87 = (v81 + v147 * 4);
          v149 = (v82 + 4);
          v150 = v85 & 0x1FFFFFFF8LL;
          do
          {
            v151 = *(v149 - 1);
            v152 = *v149;
            v150 -= 8;
            v149 += 2;
            *(v148 - 1) = v151;
            *v148 = v152;
            v148 += 2;
          }
          while ( v150 );
          if ( v85 == (v85 & 0x1FFFFFFF8LL) )
            goto LABEL_211;
        }
      }
      else
      {
        v86 = *a1;
        v87 = v81;
      }
      do
      {
        v153 = *v86++;
        --v78;
        *v87++ = v153;
      }
      while ( v78 > 0 );
    }
LABEL_211:
    if ( v82 )
      ___ZdaPv(v82);
    v78 = *(a1 + 12);
    *a1 = v84;
    *(a1 + 8) = v79;
LABEL_214:
    v154 = *a1;
    *(a1 + 12) = v78 + 1;
    v154[v78] = v41;
    v155 = *(a1 + 12);
    if ( v155 != *(a1 + 8) || (2 * v155 ? (v156 = 2 * v155) : (v156 = 5), v155 >= v156) )
    {
      v160 = v154;
      goto LABEL_235;
    }
    if ( v156 >> 62 )
      v157 = -1;
    else
      v157 = 4LL * v156;
    v158 = ___Znam(v157);
    v159 = (v155 - 1);
    v160 = v158;
    if ( v155 >= 1 )
    {
      v161 = v159 + 1;
      if ( (v159 + 1) >= 8 )
      {
        v164 = 4 * v159 + 4;
        if ( v158 >= v154 + v164 || (v46 = v158 + v164 > v154, v162 = v154, v163 = v158, !v46) )
        {
          v165 = v161 & 0x1FFFFFFF8LL;
          v166 = (v158 + 16);
          v155 -= v161 & 0xFFFFFFF8;
          v162 = &v154[v165];
          v163 = (v158 + v165 * 4);
          v167 = (v154 + 4);
          v168 = v161 & 0x1FFFFFFF8LL;
          do
          {
            v169 = *(v167 - 1);
            v170 = *v167;
            v168 -= 8;
            v167 += 2;
            *(v166 - 1) = v169;
            *v166 = v170;
            v166 += 2;
          }
          while ( v168 );
          if ( v161 == (v161 & 0x1FFFFFFF8LL) )
            goto LABEL_232;
        }
      }
      else
      {
        v162 = v154;
        v163 = v158;
      }
      do
      {
        v171 = *v162++;
        --v155;
        *v163++ = v171;
      }
      while ( v155 > 0 );
    }
LABEL_232:
    if ( v154 )
      ___ZdaPv(v154);
    v155 = *(a1 + 12);
    v154 = v160;
    *a1 = v160;
    *(a1 + 8) = v156;
LABEL_235:
    *(a1 + 12) = v155 + 1;
    v154[v155] = v40;
    v172 = *(a1 + 12);
    if ( v172 != *(a1 + 8) || (2 * v172 ? (v173 = 2 * v172) : (v173 = 5), v172 >= v173) )
    {
LABEL_255:
      *(a1 + 12) = v172 + 1;
      v154[v172] = v43;
      v189 = *(a1 + 16);
      v190 = *(a1 + 72) - v43 + 1;
      *(a1 + 72) = v190;
      if ( v190 > v189 )
        *(a1 + 16) = v190;
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      goto LABEL_259;
    }
    if ( v173 >> 62 )
      v174 = -1;
    else
      v174 = 4LL * v173;
    v175 = ___Znam(v174);
    v176 = (v172 - 1);
    v177 = v175;
    if ( v172 >= 1 )
    {
      v178 = v176 + 1;
      if ( (v176 + 1) >= 8 )
      {
        v181 = 4 * v176 + 4;
        if ( v175 >= v154 + v181 || (v46 = v175 + v181 > v154, v179 = v154, v180 = v175, !v46) )
        {
          v182 = v178 & 0x1FFFFFFF8LL;
          v183 = (v175 + 16);
          v172 -= v178 & 0xFFFFFFF8;
          v179 = &v154[v182];
          v180 = (v175 + v182 * 4);
          v184 = (v154 + 4);
          v185 = v178 & 0x1FFFFFFF8LL;
          do
          {
            v186 = *(v184 - 1);
            v187 = *v184;
            v185 -= 8;
            v184 += 2;
            *(v183 - 1) = v186;
            *v183 = v187;
            v183 += 2;
          }
          while ( v185 );
          if ( v178 == (v178 & 0x1FFFFFFF8LL) )
            goto LABEL_252;
        }
      }
      else
      {
        v179 = v154;
        v180 = v175;
      }
      do
      {
        v188 = *v179++;
        --v172;
        *v180++ = v188;
      }
      while ( v172 > 0 );
    }
LABEL_252:
    if ( v154 )
      ___ZdaPv(v160);
    v172 = *(a1 + 12);
    v154 = v177;
    *a1 = v177;
    *(a1 + 8) = v173;
    goto LABEL_255;
  }
  String::format(
    &v194,
    "Function '%s' expects from %d to %d arguments but expression tried to call it with %d arguments.",
    v192,
    v193);
  if ( !*(a1 + 68) )
  {
    *(a1 + 68) = 1;
    *(a1 + 64) = 0;
    StringBuilder::setLength((a1 + 48), 0);
    String::format(v202, "Error parsing '%s' at char %d: %s", v192, v193, v194);
    Debugger::warning();
    String::~String(v202);
  }
  v25 = &v194;
LABEL_35:
  String::~String(v25);
LABEL_259:
  String::~String(&v198);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 56A004: using guessed type _QWORD LogicExpressionEvaluator::parseOr(LogicExpressionEvaluator *__hidden this);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
