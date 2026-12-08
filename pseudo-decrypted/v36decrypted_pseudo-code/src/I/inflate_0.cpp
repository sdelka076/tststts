//
// Group: inflate_0
// Total functions: 1
//

//----- (0000000000919D64) ----------------------------------------------------
__int64 __fastcall _inflate_0(__int64 a1, int a2)
{
  __int64 v3; // x27
  int v4; // w8
  int *v5; // x23
  char *v6; // x3
  unsigned __int8 *v7; // x21
  unsigned int v9; // w1
  unsigned __int64 v10; // x24
  unsigned __int64 i; // x22
  unsigned int v12; // w25
  unsigned int v13; // w26
  int v14; // w8
  unsigned int v15; // t1
  unsigned __int64 v16; // x10
  char *v17; // x28
  __int64 v18; // x0
  __int64 v19; // x0
  unsigned int v20; // t1
  unsigned __int64 v21; // x8
  const char *v22; // x8
  unsigned int v23; // t1
  unsigned __int64 v24; // x8
  __int64 v25; // x8
  unsigned int v26; // w26
  char *v27; // x28
  __int64 v28; // x0
  char v29; // w8
  unsigned int v30; // t1
  unsigned __int64 v31; // x8
  int v32; // w8
  unsigned int v33; // w8
  unsigned int v34; // w23
  __int64 v35; // x26
  unsigned int v36; // w28
  unsigned int v37; // w8
  unsigned int v38; // t1
  unsigned __int64 v39; // x9
  unsigned int v40; // w10
  unsigned int v41; // w11
  unsigned int v42; // w12
  unsigned int v43; // w9
  __int64 v44; // x10
  __int16 v45; // w12
  unsigned int v46; // t1
  unsigned int v47; // w26
  __int64 v48; // x9
  unsigned __int64 v49; // x10
  char *v50; // x12
  unsigned __int16 *v51; // x12
  unsigned __int64 v52; // x13
  __int64 v53; // x14
  unsigned int v54; // t1
  __int64 v55; // x10
  unsigned int v56; // w0
  const char *v57; // x8
  unsigned int v58; // w10
  unsigned int v59; // w8
  unsigned int v60; // t1
  unsigned __int64 v61; // x9
  int v62; // w9
  int v63; // w9
  unsigned int v64; // w8
  unsigned int v65; // w8
  unsigned int v66; // t1
  unsigned __int64 v67; // x9
  int v68; // w8
  __int64 v69; // x2
  __int64 v70; // x0
  unsigned int v71; // w26
  char *v72; // x28
  unsigned __int8 *v73; // x1
  __int64 v74; // x0
  unsigned int v75; // w2
  unsigned int v76; // w8
  __int64 v77; // x9
  int v78; // w11
  __int64 v79; // x12
  unsigned __int64 v80; // x13
  unsigned int v81; // t1
  unsigned int v82; // w14
  __int64 v83; // x12
  unsigned __int64 v84; // x14
  unsigned int v85; // t1
  unsigned __int64 v86; // x15
  unsigned __int64 v87; // x15
  int v88; // w16
  int v89; // w13
  unsigned int v90; // w14
  unsigned int v91; // w13
  unsigned __int64 v92; // x14
  unsigned int v93; // t1
  unsigned __int64 v94; // x15
  unsigned __int64 v95; // x14
  unsigned int v96; // t1
  unsigned __int64 v97; // x15
  unsigned __int64 v98; // x15
  int v99; // w16
  int v100; // w13
  unsigned int v101; // w15
  unsigned int v102; // w12
  unsigned int v103; // w10
  int16x8_t v104; // q0
  int v105; // w17
  __int64 v106; // x0
  unsigned int v107; // w0
  __int64 v108; // x10
  __int64 v109; // x8
  unsigned int v110; // w2
  __int64 v111; // x10
  unsigned int *v112; // x8
  unsigned int v113; // w22
  char *v114; // x26
  __int64 v115; // x0
  unsigned int v116; // t1
  unsigned __int64 v117; // x8
  __int64 v118; // x8
  unsigned int v119; // w22
  char *v120; // x26
  __int64 v121; // x0
  unsigned int v122; // t1
  unsigned __int64 v123; // x8
  __int64 v124; // x8
  unsigned int v125; // w22
  char *v126; // x26
  __int64 v127; // x0
  int v128; // w8
  __int64 v129; // x8
  unsigned int v130; // t1
  unsigned __int64 v131; // x9
  __int64 v132; // x9
  unsigned int v133; // w22
  char *v134; // x24
  __int64 v135; // x0
  unsigned int v136; // w8
  unsigned int v137; // w26
  __int64 v138; // x9
  __int64 v139; // x10
  unsigned int v140; // w9
  int v141; // w11
  unsigned int v142; // w28
  __int64 v143; // x8
  void *v144; // x0
  unsigned int v145; // w10
  unsigned int v146; // w8
  size_t v147; // x2
  __int64 v148; // x0
  __int64 v149; // x8
  unsigned __int64 v150; // x26
  __int64 v151; // x9
  int v152; // w28
  __int64 v153; // x8
  __int64 v154; // x10
  __int64 v155; // x0
  __int64 v156; // x8
  __int64 v157; // x9
  int v158; // w28
  __int64 v159; // x8
  __int64 v160; // x10
  __int64 v161; // x0
  unsigned int v162; // w8
  unsigned int v163; // t1
  unsigned __int64 v164; // x9
  __int64 v165; // x9
  __int64 v166; // x0
  __int64 v167; // x8
  unsigned int v168; // t1
  unsigned __int64 v169; // x8
  char v170; // w8
  __int64 v171; // x9
  int v172; // w10
  __int64 v173; // x11
  unsigned __int64 v174; // x8
  int v175; // w10
  unsigned int v176; // t1
  unsigned __int8 *v177; // x11
  int v178; // w12
  int v179; // w11
  int v180; // w10
  int v181; // w14
  __int64 v182; // x12
  __int64 v183; // x13
  int v184; // w12
  unsigned int v185; // t1
  unsigned int v186; // w14
  unsigned __int8 *v187; // x9
  __int64 v188; // x9
  int v189; // w11
  __int64 v190; // x10
  unsigned __int64 v191; // x8
  int v192; // w10
  unsigned int v193; // t1
  char *v194; // x10
  char v195; // w12
  int v196; // w10
  int v197; // w9
  int v198; // w13
  __int64 v199; // x12
  __int64 v200; // x11
  int v201; // w12
  unsigned int v202; // t1
  unsigned int v203; // w13
  char *v204; // x9
  unsigned int v205; // t1
  unsigned __int64 v206; // x9
  int v207; // w9
  unsigned int v208; // w8
  __int64 v209; // x8
  unsigned int v210; // w9
  unsigned int v211; // w9
  char *v212; // x11
  unsigned int v213; // w8
  unsigned int v214; // w10
  unsigned int v215; // w10
  unsigned int v216; // w10
  __int64 v217; // x9
  __int64 v218; // x12
  char *v219; // x9
  unsigned int v220; // w10
  char v221; // t1
  __int128 *v222; // x14
  _OWORD *v223; // x15
  __int64 v224; // x16
  __int128 v225; // q0
  __int128 v226; // q1
  unsigned int v227; // w10
  int v228; // w8
  unsigned int v229; // w9
  __int64 v230; // x0
  int v231; // w8
  int v232; // w8
  __int64 v234; // x21
  __int64 v235; // x22
  __int64 v236; // x9
  __int64 v237; // x0
  unsigned __int8 *v238; // x1
  __int64 v239; // x0
  int v240; // w8
  int v241; // w9
  int v243; // w8
  int v244; // w8
  bool v245; // zf
  unsigned int v247; // [xsp+4h] [xbp-BCh]
  unsigned int v248; // [xsp+4h] [xbp-BCh]
  unsigned int v249; // [xsp+4h] [xbp-BCh]
  unsigned int v250; // [xsp+4h] [xbp-BCh]
  unsigned int v251; // [xsp+4h] [xbp-BCh]
  unsigned __int16 *v252; // [xsp+10h] [xbp-B0h]
  unsigned int *v253; // [xsp+18h] [xbp-A8h]
  __int64 v254; // [xsp+20h] [xbp-A0h]
  char *v255; // [xsp+28h] [xbp-98h]
  _DWORD **v256; // [xsp+30h] [xbp-90h]
  int *v257; // [xsp+40h] [xbp-80h]
  int *v258; // [xsp+40h] [xbp-80h]
  unsigned int v259; // [xsp+4Ch] [xbp-74h]
  char *v260; // [xsp+50h] [xbp-70h]
  char *v261; // [xsp+50h] [xbp-70h]
  char *v262; // [xsp+50h] [xbp-70h]
  char *v263; // [xsp+50h] [xbp-70h]
  char *v264; // [xsp+50h] [xbp-70h]
  unsigned int v265; // [xsp+58h] [xbp-68h]
  int v266; // [xsp+5Ch] [xbp-64h]
  __int64 *v267; // [xsp+60h] [xbp-60h]
  int v268; // [xsp+6Ch] [xbp-54h] BYREF

  if ( !a1 )
    return 4294967294LL;
  if ( !*(a1 + 64) )
    return 4294967294LL;
  if ( !*(a1 + 72) )
    return 4294967294LL;
  v3 = *(a1 + 56);
  if ( !v3 )
    return 4294967294LL;
  if ( *v3 != a1 )
    return 4294967294LL;
  v5 = (v3 + 8);
  v4 = *(v3 + 8);
  if ( (v4 - 16180) > 0x1F )
    return 4294967294LL;
  v6 = *(a1 + 24);
  if ( !v6 )
    return 4294967294LL;
  v7 = *a1;
  if ( !*a1 )
  {
    if ( *(a1 + 8) )
      return 4294967294LL;
  }
  if ( v4 == 16191 )
  {
    v4 = 16192;
    *v5 = 16192;
  }
  v267 = (v3 + 32);
  v254 = v3 + 1368;
  v256 = (v3 + 144);
  v9 = *(a1 + 32);
  v10 = *(v3 + 80);
  LODWORD(i) = *(v3 + 88);
  v253 = (v3 + 120);
  v252 = (v3 + 152);
  v255 = (v3 + 792);
  v12 = *(a1 + 8);
  v265 = 0;
  v259 = v12;
  v266 = v9;
LABEL_12:
  while ( 2 )
  {
    v13 = 1;
    switch ( v4 )
    {
      case 16180:
        v14 = *(v3 + 16);
        if ( !v14 )
        {
          v4 = 16192;
          goto LABEL_357;
        }
        if ( i > 0xF )
        {
LABEL_18:
          if ( (v14 & 2) != 0 && v10 == 35615 )
          {
            v17 = v6;
            v247 = v9;
            if ( !*(v3 + 56) )
              *(v3 + 56) = 15;
            v18 = _crc32(0, 0, 0);
            *v267 = v18;
            LOWORD(v268) = -29921;
            v19 = _crc32(v18, &v268, 2u);
            v9 = v247;
            v10 = 0;
            LODWORD(i) = 0;
            *v267 = v19;
            *v5 = 16181;
            goto LABEL_263;
          }
          v108 = *(v3 + 48);
          *(v3 + 24) = 0;
          if ( v108 )
            *(v108 + 72) = -1;
          if ( (v14 & 1) == 0 || 0xEF7BDEF7BDEF7BDFLL * (((v10 << 8) & 0xFF00LL) + (v10 >> 8)) >= 0x842108421084211LL )
          {
            v22 = "incorrect header check";
            goto LABEL_338;
          }
          v264 = v6;
          v251 = v9;
          if ( (v10 & 0xF) == 8 )
          {
            v227 = *(v3 + 56);
            v228 = v10 >> 4;
            v229 = v228 + 8;
            if ( !v227 )
            {
              v227 = v228 + 8;
              *(v3 + 56) = v229;
            }
            if ( v229 > 0xF || v229 > v227 )
            {
              v10 >>= 4;
              LODWORD(i) = i - 4;
              *(a1 + 48) = "invalid window size";
              *v5 = 16209;
            }
            else
            {
              *(v3 + 28) = 256 << v228;
              v230 = _adler32_0(0, 0, 0);
              if ( (v10 & 0x2000) != 0 )
                v231 = 16189;
              else
                v231 = 16191;
              LODWORD(i) = 0;
              *(v3 + 32) = v230;
              *(a1 + 96) = v230;
              *(v3 + 8) = v231;
              v10 = 0;
            }
          }
          else
          {
            *(a1 + 48) = "unknown compression method";
            *v5 = 16209;
          }
          v9 = v251;
          v6 = v264;
LABEL_264:
          v4 = *v5;
          continue;
        }
        i = i;
        while ( v12 )
        {
          v15 = *v7++;
          --v12;
          v16 = v15 << i;
          i += 8LL;
          v10 += v16;
          if ( i >= 0x10 )
            goto LABEL_18;
        }
        goto LABEL_373;
      case 16181:
        if ( i > 0xF )
          goto LABEL_27;
        i = i;
        do
        {
          if ( !v12 )
            goto LABEL_373;
          v20 = *v7++;
          --v12;
          v21 = v20 << i;
          i += 8LL;
          v10 += v21;
        }
        while ( i < 0x10 );
LABEL_27:
        *(v3 + 24) = v10;
        if ( v10 != 8 )
        {
          *(a1 + 48) = "unknown compression method";
          v4 = 16209;
          goto LABEL_357;
        }
        if ( (v10 & 0xE000) != 0 )
        {
          v22 = "unknown header flags set";
LABEL_338:
          *(a1 + 48) = v22;
          *v5 = 16209;
          v4 = 16209;
          continue;
        }
        v112 = *(v3 + 48);
        if ( v112 )
          *v112 = (v10 >> 8) & 1;
        if ( (v10 & 0x200) != 0 && (*(v3 + 16) & 4) != 0 )
        {
          LOWORD(v268) = v10;
          v113 = v9;
          v114 = v6;
          v115 = _crc32(*v267, &v268, 2u);
          v6 = v114;
          v9 = v113;
          *v267 = v115;
        }
        LODWORD(i) = 0;
        v10 = 0;
        *v5 = 16182;
LABEL_168:
        i = i;
        do
        {
          if ( !v12 )
            goto LABEL_373;
          v116 = *v7++;
          --v12;
          v117 = v116 << i;
          i += 8LL;
          v10 += v117;
        }
        while ( i < 0x20 );
LABEL_171:
        v118 = *(v3 + 48);
        if ( v118 )
          *(v118 + 8) = v10;
        if ( (*(v3 + 25) & 2) != 0 && (*(v3 + 16) & 4) != 0 )
        {
          v268 = v10;
          v119 = v9;
          v120 = v6;
          v121 = _crc32(*v267, &v268, 4u);
          v6 = v120;
          v9 = v119;
          *v267 = v121;
        }
        LODWORD(i) = 0;
        v10 = 0;
        *v5 = 16183;
LABEL_177:
        i = i;
        do
        {
          if ( !v12 )
            goto LABEL_373;
          v122 = *v7++;
          --v12;
          v123 = v122 << i;
          i += 8LL;
          v10 += v123;
        }
        while ( i < 0x10 );
LABEL_180:
        v124 = *(v3 + 48);
        if ( v124 )
        {
          *(v124 + 16) = v10;
          *(v124 + 20) = v10 >> 8;
        }
        if ( (*(v3 + 25) & 2) != 0 && (*(v3 + 16) & 4) != 0 )
        {
          LOWORD(v268) = v10;
          v125 = v9;
          v126 = v6;
          v127 = _crc32(*v267, &v268, 2u);
          v6 = v126;
          v9 = v125;
          *v267 = v127;
        }
        v10 = 0;
        LODWORD(i) = 0;
        *v5 = 16184;
LABEL_186:
        v128 = *(v3 + 24);
        if ( (v128 & 0x400) != 0 )
        {
          if ( i <= 0xF )
          {
            i = i;
            while ( v12 )
            {
              v130 = *v7++;
              --v12;
              v131 = v130 << i;
              i += 8LL;
              v10 += v131;
              if ( i >= 0x10 )
                goto LABEL_193;
            }
            goto LABEL_373;
          }
LABEL_193:
          v132 = *(v3 + 48);
          *(v3 + 92) = v10;
          if ( v132 )
            *(v132 + 32) = v10;
          if ( (v128 & 0x200) != 0 && (*(v3 + 16) & 4) != 0 )
          {
            LOWORD(v268) = v10;
            v133 = v9;
            v134 = v6;
            v135 = _crc32(*v267, &v268, 2u);
            v6 = v134;
            v9 = v133;
            v10 = 0;
            LODWORD(i) = 0;
            *v267 = v135;
          }
          else
          {
            v10 = 0;
            LODWORD(i) = 0;
          }
        }
        else
        {
          v129 = *(v3 + 48);
          if ( v129 )
            *(v129 + 24) = 0;
        }
        *v5 = 16185;
LABEL_200:
        if ( (*(v3 + 25) & 4) != 0 )
        {
          v136 = *(v3 + 92);
          if ( v136 <= v12 )
            v137 = *(v3 + 92);
          else
            v137 = v12;
          if ( v137 )
          {
            v138 = *(v3 + 48);
            if ( v138 )
            {
              v139 = *(v138 + 24);
              if ( v139 )
              {
                v141 = *(v138 + 32);
                v140 = *(v138 + 36);
                v142 = v9;
                v261 = v6;
                v143 = v141 - v136;
                v144 = (v139 + v143);
                v145 = v143 + v137;
                v146 = v140 - v143;
                if ( v145 <= v140 )
                  v147 = v137;
                else
                  v147 = v146;
                __memcpy(v144, v7, v147);
                v6 = v261;
                v9 = v142;
              }
            }
            if ( (*(v3 + 25) & 2) != 0 && (*(v3 + 16) & 4) != 0 )
            {
              v248 = v9;
              v262 = v6;
              v148 = _crc32(*v267, v7, v137);
              v9 = v248;
              v6 = v262;
              *v267 = v148;
            }
            v12 -= v137;
            v7 += v137;
            v136 = *(v3 + 92) - v137;
            *(v3 + 92) = v136;
          }
          if ( v136 )
            goto LABEL_373;
        }
        *(v3 + 92) = 0;
        *(v3 + 8) = 16186;
LABEL_217:
        if ( (*(v3 + 25) & 8) != 0 )
        {
          if ( !v12 )
            goto LABEL_373;
          v258 = v5;
          v150 = 0;
          v263 = v6;
          do
          {
            v151 = *(v3 + 48);
            v152 = v7[v150++];
            if ( v151 )
            {
              v153 = *(v151 + 40);
              if ( v153 )
              {
                v154 = *(v3 + 92);
                if ( v154 < *(v151 + 48) )
                {
                  *(v3 + 92) = v154 + 1;
                  *(v153 + v154) = v152;
                }
              }
            }
          }
          while ( v152 && v150 < v12 );
          if ( (*(v3 + 25) & 2) != 0 && (*(v3 + 16) & 4) != 0 )
          {
            v249 = v9;
            v155 = _crc32(*v267, v7, v150);
            v9 = v249;
            *v267 = v155;
          }
          v7 += v150;
          if ( v152 )
            goto LABEL_409;
          v12 -= v150;
          v6 = v263;
        }
        else
        {
          v149 = *(v3 + 48);
          if ( v149 )
            *(v149 + 40) = 0;
        }
        *(v3 + 92) = 0;
        *(v3 + 8) = 16187;
LABEL_234:
        if ( (*(v3 + 25) & 0x10) == 0 )
        {
          v156 = *(v3 + 48);
          if ( v156 )
            *(v156 + 56) = 0;
          goto LABEL_250;
        }
        if ( !v12 )
          goto LABEL_373;
        v258 = v5;
        v150 = 0;
        v263 = v6;
        do
        {
          v157 = *(v3 + 48);
          v158 = v7[v150++];
          if ( v157 )
          {
            v159 = *(v157 + 56);
            if ( v159 )
            {
              v160 = *(v3 + 92);
              if ( v160 < *(v157 + 64) )
              {
                *(v3 + 92) = v160 + 1;
                *(v159 + v160) = v158;
              }
            }
          }
        }
        while ( v158 && v150 < v12 );
        if ( (*(v3 + 25) & 2) != 0 && (*(v3 + 16) & 4) != 0 )
        {
          v250 = v9;
          v161 = _crc32(*v267, v7, v150);
          v9 = v250;
          *v267 = v161;
        }
        v7 += v150;
        if ( !v158 )
        {
          v12 -= v150;
          v6 = v263;
LABEL_250:
          *v5 = 16188;
LABEL_251:
          v162 = *(v3 + 24);
          if ( (v162 & 0x200) != 0 )
          {
            if ( i <= 0xF )
            {
              i = i;
              while ( v12 )
              {
                v163 = *v7++;
                --v12;
                v164 = v163 << i;
                i += 8LL;
                v10 += v164;
                if ( i >= 0x10 )
                  goto LABEL_256;
              }
              goto LABEL_373;
            }
LABEL_256:
            if ( (*(v3 + 16) & 4) != 0 && v10 != *v267 )
            {
              v22 = "header crc mismatch";
              goto LABEL_338;
            }
            v10 = 0;
            LODWORD(i) = 0;
          }
          v165 = *(v3 + 48);
          v17 = v6;
          v47 = v9;
          if ( v165 )
          {
            *(v165 + 68) = (v162 >> 9) & 1;
            *(v165 + 72) = 1;
          }
          v166 = _crc32(0, 0, 0);
          *v267 = v166;
          *(a1 + 96) = v166;
          *v5 = 16191;
          goto LABEL_262;
        }
LABEL_409:
        v12 -= v150;
        v13 = v265;
        v5 = v258;
        v6 = v263;
        goto LABEL_374;
      case 16182:
        if ( i > 0x1F )
          goto LABEL_171;
        goto LABEL_168;
      case 16183:
        if ( i > 0xF )
          goto LABEL_180;
        goto LABEL_177;
      case 16184:
        goto LABEL_186;
      case 16185:
        goto LABEL_200;
      case 16186:
        goto LABEL_217;
      case 16187:
        goto LABEL_234;
      case 16188:
        goto LABEL_251;
      case 16189:
        if ( i > 0x1F )
          goto LABEL_38;
        i = i;
        do
        {
          if ( !v12 )
            goto LABEL_373;
          v23 = *v7++;
          --v12;
          v24 = v23 << i;
          i += 8LL;
          v10 += v24;
        }
        while ( i < 0x20 );
LABEL_38:
        LODWORD(i) = 0;
        v25 = (v10 >> 8) & 0xFF00 | BYTE3(v10) | (v10 << 8) & 0xFF0000 | (v10 << 24);
        v10 = 0;
        *v267 = v25;
        *(a1 + 96) = v25;
        *v5 = 16190;
LABEL_39:
        if ( !*(v3 + 20) )
        {
          *(a1 + 24) = v6;
          *(a1 + 32) = v9;
          *a1 = v7;
          *(a1 + 8) = v12;
          *(v3 + 80) = v10;
          *(v3 + 88) = i;
          return 2;
        }
        v26 = v9;
        v27 = v6;
        v28 = _adler32_0(0, 0, 0);
        v6 = v27;
        v9 = v26;
        *v267 = v28;
        *(a1 + 96) = v28;
        *v5 = 16191;
LABEL_41:
        if ( (a2 - 5) >= 2 )
        {
LABEL_42:
          if ( *(v3 + 12) )
          {
            v10 >>= i & 7;
            LODWORD(i) = i - (i & 7);
            *v5 = 16206;
            v4 = 16206;
            continue;
          }
          if ( i <= 2 )
          {
            if ( !v12 )
              goto LABEL_373;
            v10 += *v7 << i;
          }
          *(v3 + 12) = v10 & 1;
          __asm { BR              X9 }
        }
        goto LABEL_373;
      case 16190:
        goto LABEL_39;
      case 16191:
        goto LABEL_41;
      case 16192:
        goto LABEL_42;
      case 16193:
        v29 = i & 7;
        LODWORD(i) = i - (i & 7);
        v10 >>= v29;
        if ( i > 0x1F )
          goto LABEL_52;
        for ( i = i; i < 0x20; i += 8LL )
        {
          if ( !v12 )
            goto LABEL_373;
          v30 = *v7++;
          --v12;
          v31 = v30 << i;
          v10 += v31;
        }
LABEL_52:
        if ( ((v10 >> 16) ^ 0xFFFF) == v10 )
        {
          LODWORD(i) = 0;
          v32 = v10;
          v10 = 0;
          *(v3 + 92) = v32;
          *(v3 + 8) = 16194;
          if ( a2 == 6 )
            goto LABEL_373;
LABEL_54:
          *v5 = 16195;
LABEL_55:
          v33 = *(v3 + 92);
          if ( !v33 )
          {
            v4 = 16191;
            goto LABEL_357;
          }
          if ( v33 > v12 )
            v33 = v12;
          v257 = v5;
          if ( v33 <= v9 )
            v34 = v33;
          else
            v34 = v9;
          if ( v34 )
          {
            v35 = v34;
            v36 = v9;
            v260 = v6;
            __memcpy(v6, v7, v34);
            v12 -= v34;
            v9 = v36 - v34;
            v37 = *(v3 + 92) - v34;
            v5 = v257;
            v7 += v35;
            v6 = &v260[v35];
            *(v3 + 92) = v37;
            goto LABEL_264;
          }
          v13 = v265;
          v5 = v257;
          goto LABEL_374;
        }
        v22 = "invalid stored block lengths";
        goto LABEL_338;
      case 16194:
        goto LABEL_54;
      case 16195:
        goto LABEL_55;
      case 16196:
        if ( i > 0xD )
          goto LABEL_67;
        i = i;
        do
        {
          if ( !v12 )
            goto LABEL_373;
          v38 = *v7++;
          --v12;
          v39 = v38 << i;
          i += 8LL;
          v10 += v39;
        }
        while ( i < 0xE );
LABEL_67:
        v40 = (v10 >> 5) & 0x1F;
        v41 = (v10 >> 10) & 0xF;
        v42 = (v10 & 0x1F) + 257;
        v10 >>= 14;
        v43 = v41 + 4;
        LODWORD(i) = i - 14;
        *(v3 + 128) = v41 + 4;
        *(v3 + 132) = v42;
        *(v3 + 136) = v40 + 1;
        if ( v42 > 0x11E || v40 >= 0x1E )
        {
          v22 = "too many length or distance symbols";
          goto LABEL_338;
        }
        LODWORD(v44) = 0;
        *(v3 + 140) = 0;
        *(v3 + 8) = 16197;
LABEL_71:
        v44 = v44;
        if ( i > 2 )
          goto LABEL_72;
LABEL_74:
        if ( !v12 )
          goto LABEL_373;
        v46 = *v7++;
        --v12;
        v10 += v46 << i;
        LODWORD(i) = i + 8;
LABEL_72:
        while ( 1 )
        {
          *(v3 + 140) = v44 + 1;
          v45 = v10 & 7;
          v10 >>= 3;
          *(v3 + 2LL * inflate_order[v44] + 152) = v45;
          LODWORD(i) = i - 3;
          if ( ++v44 >= v43 )
            break;
          if ( i <= 2 )
            goto LABEL_74;
        }
LABEL_76:
        v17 = v6;
        v47 = v9;
        if ( v44 <= 0x12 )
        {
          v48 = v44;
          v49 = 19LL - v44;
          if ( v49 <= 1 )
            goto LABEL_416;
          v50 = &inflate_order[v48];
          v48 += v49 & 0xFFFFFFFFFFFFFFFELL;
          v51 = (v50 + 2);
          v52 = v49 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            v53 = *(v51 - 1);
            v54 = *v51;
            v51 += 2;
            v52 -= 2LL;
            *(v3 + 152 + 2 * v53) = 0;
            *(v3 + 152 + 2LL * v54) = 0;
          }
          while ( v52 );
          if ( v49 != (v49 & 0xFFFFFFFFFFFFFFFELL) )
          {
LABEL_416:
            do
            {
              v55 = inflate_order[v48++];
              *(v3 + 2 * v55 + 152) = 0;
            }
            while ( v48 != 19 );
          }
          *(v3 + 140) = 19;
        }
        *(v3 + 144) = v254;
        *(v3 + 104) = v254;
        *(v3 + 120) = 7;
        v56 = _inflate_table(0, v252, 0x13u, v256, v253, v255);
        if ( v56 )
        {
          v265 = v56;
          v57 = "invalid code lengths set";
          goto LABEL_161;
        }
        v58 = 0;
        v9 = v47;
        v6 = v17;
        v265 = 0;
        *(v3 + 140) = 0;
        *(v3 + 8) = 16198;
LABEL_106:
        v75 = *(v3 + 132);
        v76 = *(v3 + 136) + v75;
        if ( v58 < v76 )
        {
          v77 = *(v3 + 104);
          v78 = ~(-1 << *(v3 + 120));
          do
          {
            while ( 1 )
            {
              v79 = v78 & v10;
              LODWORD(v80) = *(v77 + 4LL * v79 + 1);
              if ( i < v80 )
              {
                i = i;
                do
                {
                  if ( !v12 )
                    goto LABEL_373;
                  v81 = *v7++;
                  --v12;
                  v10 += v81 << i;
                  LODWORD(v79) = v78 & v10;
                  v80 = *(v77 + 4LL * (v78 & v10) + 1);
                  i += 8LL;
                }
                while ( i < v80 );
                v79 = v79;
              }
              v82 = *(v77 + 4 * v79 + 2);
              if ( v82 > 0xF )
                break;
              v83 = v3 + 2LL * v58++;
              v10 >>= v80;
              LODWORD(i) = i - v80;
              *(v3 + 140) = v58;
              *(v83 + 152) = v82;
              if ( v58 >= v76 )
                goto LABEL_146;
            }
            if ( v82 == 16 )
            {
              v92 = (v80 + 2);
              if ( i < v92 )
              {
                i = i;
                while ( v12 )
                {
                  v93 = *v7++;
                  --v12;
                  v94 = v93 << i;
                  i += 8LL;
                  v10 += v94;
                  if ( i >= v92 )
                    goto LABEL_127;
                }
                goto LABEL_373;
              }
LABEL_127:
              v10 >>= v80;
              LODWORD(i) = i - v80;
              if ( !v58 )
                goto LABEL_370;
              v90 = *(v3 + 2LL * (v58 - 1) + 152);
              v91 = (v10 & 3) + 3;
              v10 >>= 2;
              LODWORD(i) = i - 2;
            }
            else if ( v82 == 17 )
            {
              v84 = (v80 + 3);
              if ( i < v84 )
              {
                i = i;
                while ( v12 )
                {
                  v85 = *v7++;
                  --v12;
                  v86 = v85 << i;
                  i += 8LL;
                  v10 += v86;
                  if ( i >= v84 )
                    goto LABEL_122;
                }
                goto LABEL_373;
              }
LABEL_122:
              v87 = v10 >> v80;
              v88 = i - v80;
              v89 = (v10 >> v80) & 7;
              v90 = 0;
              v10 = v87 >> 3;
              v91 = v89 + 3;
              LODWORD(i) = v88 - 3;
            }
            else
            {
              v95 = (v80 + 7);
              if ( i < v95 )
              {
                i = i;
                while ( v12 )
                {
                  v96 = *v7++;
                  --v12;
                  v97 = v96 << i;
                  i += 8LL;
                  v10 += v97;
                  if ( i >= v95 )
                    goto LABEL_133;
                }
                goto LABEL_373;
              }
LABEL_133:
              v98 = v10 >> v80;
              v99 = i - v80;
              v100 = (v10 >> v80) & 0x7F;
              v90 = 0;
              v10 = v98 >> 7;
              v91 = v100 + 11;
              LODWORD(i) = v99 - 7;
            }
            if ( v91 + v58 > v76 )
            {
LABEL_370:
              *(a1 + 48) = "invalid bit length repeat";
              v4 = 16209;
LABEL_357:
              *v5 = v4;
              goto LABEL_12;
            }
            if ( v91 > 0xF && v91 - 1 <= ~v58 )
            {
              v101 = v58 + (v91 & 0xF0);
              v102 = v91 - (v91 & 0xF0);
              v104 = vdupq_n_s16(v90);
              v105 = v91 & 0xF0;
              do
              {
                v106 = v3 + 2LL * v58;
                v105 -= 16;
                v58 += 16;
                *(v106 + 152) = v104;
                *(v106 + 168) = v104;
              }
              while ( v105 );
              if ( v91 == (v91 & 0xF0) )
                goto LABEL_140;
            }
            else
            {
              v101 = v58;
              v102 = v91;
            }
            v103 = v101;
            do
            {
              v101 = v103 + 1;
              --v102;
              *(v3 + 2LL * v103++ + 152) = v90;
            }
            while ( v102 );
LABEL_140:
            v58 = v101;
            *(v3 + 140) = v101;
          }
          while ( v101 < v76 );
        }
LABEL_146:
        if ( !*(v3 + 664) )
        {
          v22 = "invalid code -- missing end-of-block";
          goto LABEL_338;
        }
        v17 = v6;
        v47 = v9;
        *(v3 + 144) = v254;
        *(v3 + 104) = v254;
        *(v3 + 120) = 9;
        v107 = _inflate_table(1, v252, v75, v256, v253, v255);
        if ( v107 )
        {
          v265 = v107;
          v57 = "invalid literal/lengths set";
          goto LABEL_161;
        }
        v109 = *(v3 + 144);
        v111 = *(v3 + 132);
        v110 = *(v3 + 136);
        *(v3 + 124) = 6;
        *(v3 + 112) = v109;
        v265 = _inflate_table(2, (v3 + 2 * v111 + 152), v110, v256, (v3 + 124), v255);
        if ( v265 )
        {
          v57 = "invalid distances set";
LABEL_161:
          *(a1 + 48) = v57;
          *v5 = 16209;
LABEL_262:
          v9 = v47;
LABEL_263:
          v6 = v17;
          goto LABEL_264;
        }
        v9 = v47;
        v6 = v17;
        v265 = 0;
        *v5 = 16199;
        if ( a2 != 6 )
        {
LABEL_284:
          *v5 = 16200;
LABEL_285:
          if ( v9 >= 0x102 && v12 >= 6 )
          {
            *(a1 + 32) = v9;
            *(a1 + 24) = v6;
            *a1 = v7;
            *(a1 + 8) = v12;
            *(v3 + 80) = v10;
            *(v3 + 88) = i;
            _inflate_fast(a1, v266);
            v6 = *(a1 + 24);
            v9 = *(a1 + 32);
            v7 = *a1;
            v12 = *(a1 + 8);
            v10 = *(v3 + 80);
            LODWORD(i) = *(v3 + 88);
            if ( *(v3 + 8) == 16191 )
              *(v3 + 7148) = -1;
            goto LABEL_264;
          }
          v170 = *(v3 + 120);
          v171 = *(v3 + 104);
          *(v3 + 7148) = 0;
          v172 = -1 << v170;
          v173 = v10 & ~(-1 << v170);
          LODWORD(v174) = *(v171 + 4LL * v173 + 1);
          if ( i < v174 )
          {
            v175 = ~v172;
            i = i;
            do
            {
              if ( !v12 )
                goto LABEL_373;
              v176 = *v7++;
              --v12;
              v10 += v176 << i;
              LODWORD(v173) = v175 & v10;
              v174 = *(v171 + 4LL * (v175 & v10) + 1);
              i += 8LL;
            }
            while ( i < v174 );
            v173 = v173;
          }
          v177 = (v171 + 4 * v173);
          v178 = *v177;
          v179 = *(v177 + 1);
          v180 = v174;
          if ( !v178 || (v178 & 0xF0) != 0 )
          {
            v180 = 0;
          }
          else
          {
            v181 = -1 << (v174 + v178);
            v182 = ((v10 & ~v181) >> v174) + v179;
            LODWORD(v183) = *(v171 + 4LL * v182 + 1);
            if ( v174 + v183 > i )
            {
              v184 = ~v181;
              i = i;
              do
              {
                if ( !v12 )
                  goto LABEL_373;
                v185 = *v7++;
                --v12;
                v10 += v185 << i;
                v186 = ((v10 & v184) >> v174) + v179;
                v183 = *(v171 + 4LL * v186 + 1);
                i += 8LL;
              }
              while ( i < v174 + v183 );
              v182 = v186;
            }
            v187 = (v171 + 4 * v182);
            v179 = *(v187 + 1);
            v178 = *v187;
            v10 >>= v174;
            LODWORD(i) = i - v174;
            LODWORD(v174) = v183;
            *(v3 + 7148) = v180;
          }
          v10 >>= v174;
          LODWORD(i) = i - v174;
          *(v3 + 7148) = v180 + v174;
          *(v3 + 92) = v179;
          if ( !v178 )
          {
            v4 = 16205;
            goto LABEL_357;
          }
          if ( (v178 & 0x20) != 0 )
          {
            *(v3 + 7148) = -1;
            *(v3 + 8) = 16191;
            v4 = *v5;
            continue;
          }
          if ( (v178 & 0x40) != 0 )
          {
            v22 = "invalid literal/length code";
            goto LABEL_338;
          }
          v59 = v178 & 0xF;
          *(v3 + 100) = v59;
          *(v3 + 8) = 16201;
          if ( (v178 & 0xF) == 0 )
          {
LABEL_307:
            v63 = *(v3 + 92);
            goto LABEL_308;
          }
LABEL_87:
          if ( i < v59 )
          {
            while ( v12 )
            {
              v60 = *v7++;
              --v12;
              v61 = v60 << i;
              LODWORD(i) = i + 8;
              v10 += v61;
              if ( i >= v59 )
                goto LABEL_90;
            }
            goto LABEL_373;
          }
LABEL_90:
          v62 = v10 & ~(-1 << v59);
          LODWORD(i) = i - v59;
          v10 >>= v59;
          v63 = *(v3 + 92) + v62;
          v64 = *(v3 + 7148) + v59;
          *(v3 + 92) = v63;
          *(v3 + 7148) = v64;
LABEL_308:
          *(v3 + 7152) = v63;
          *(v3 + 8) = 16202;
LABEL_309:
          v188 = *(v3 + 112);
          v189 = -1 << *(v3 + 124);
          v190 = v10 & ~v189;
          v191 = *(v188 + 4LL * v190 + 1);
          if ( i < v191 )
          {
            v192 = ~v189;
            i = i;
            do
            {
              if ( !v12 )
                goto LABEL_373;
              v193 = *v7++;
              --v12;
              v10 += v193 << i;
              v191 = *(v188 + 4LL * (v192 & v10) + 1);
              i += 8LL;
            }
            while ( i < v191 );
            v190 = v192 & v10;
          }
          v194 = (v188 + 4 * v190);
          v195 = *v194;
          v196 = *(v194 + 1);
          if ( (v195 & 0xF0) != 0 )
          {
            v197 = *(v3 + 7148);
          }
          else
          {
            v198 = -1 << (v191 + v195);
            v199 = ((v10 & ~v198) >> v191) + v196;
            LODWORD(v200) = *(v188 + 4LL * v199 + 1);
            if ( v191 + v200 > i )
            {
              v201 = ~v198;
              i = i;
              do
              {
                if ( !v12 )
                  goto LABEL_373;
                v202 = *v7++;
                --v12;
                v10 += v202 << i;
                v203 = ((v10 & v201) >> v191) + v196;
                v200 = *(v188 + 4LL * v203 + 1);
                i += 8LL;
              }
              while ( i < v191 + v200 );
              v199 = v203;
            }
            v204 = (v188 + 4 * v199);
            v196 = *(v204 + 1);
            v195 = *v204;
            v10 >>= v191;
            LODWORD(i) = i - v191;
            v197 = *(v3 + 7148) + v191;
            LODWORD(v191) = v200;
            *(v3 + 7148) = v197;
          }
          v10 >>= v191;
          LODWORD(i) = i - v191;
          *(v3 + 7148) = v197 + v191;
          if ( (v195 & 0x40) != 0 )
          {
            v22 = "invalid distance code";
            goto LABEL_338;
          }
          v65 = v195 & 0xF;
          *(v3 + 96) = v196;
          *(v3 + 100) = v65;
          *(v3 + 8) = 16203;
          if ( (v195 & 0xF) != 0 )
          {
LABEL_324:
            if ( i < v65 )
            {
              while ( v12 )
              {
                v205 = *v7++;
                --v12;
                v206 = v205 << i;
                LODWORD(i) = i + 8;
                v10 += v206;
                if ( i >= v65 )
                  goto LABEL_327;
              }
              goto LABEL_373;
            }
LABEL_327:
            v207 = v10 & ~(-1 << v65);
            LODWORD(i) = i - v65;
            v10 >>= v65;
            v208 = *(v3 + 7148) + v65;
            *(v3 + 96) += v207;
            *(v3 + 7148) = v208;
          }
LABEL_328:
          *v5 = 16204;
LABEL_329:
          if ( !v9 )
            goto LABEL_373;
          v209 = *(v3 + 96);
          if ( v209 <= v266 - v9 )
          {
            v211 = *(v3 + 92);
            v212 = &v6[-v209];
            v213 = v211;
          }
          else
          {
            v210 = v209 - (v266 - v9);
            if ( v210 > *(v3 + 64) && *(v3 + 7144) )
            {
              v22 = "invalid distance too far back";
              goto LABEL_338;
            }
            v214 = *(v3 + 68);
            v213 = v210 - v214;
            if ( v210 <= v214 )
            {
              v215 = v214 - v210;
              v213 = v210;
            }
            else
            {
              v215 = *(v3 + 60) - v213;
            }
            v211 = *(v3 + 92);
            v212 = (*(v3 + 72) + v215);
            if ( v213 > v211 )
              v213 = *(v3 + 92);
          }
          if ( v213 > v9 )
            v213 = v9;
          v216 = v211 - v213;
          v217 = v213 - 1;
          v218 = v217 + 1;
          *(v3 + 92) = v216;
          if ( (v217 + 1) < 0x20 || v6 < &v212[v217 + 1] && v212 < &v6[v217 + 1] )
          {
            v219 = v6;
            v220 = v213;
            goto LABEL_348;
          }
          v222 = (v212 + 16);
          v219 = &v6[v218 & 0x1FFFFFFE0LL];
          v220 = v213 - (v218 & 0xFFFFFFE0);
          v212 += v218 & 0x1FFFFFFE0LL;
          v223 = v6 + 16;
          v224 = v218 & 0x1FFFFFFE0LL;
          do
          {
            v225 = *(v222 - 1);
            v226 = *v222;
            v224 -= 32;
            v222 += 2;
            *(v223 - 1) = v225;
            *v223 = v226;
            v223 += 2;
          }
          while ( v224 );
          if ( v218 != (v218 & 0x1FFFFFFE0LL) )
          {
            do
            {
LABEL_348:
              v221 = *v212++;
              --v220;
              *v219++ = v221;
            }
            while ( v220 );
          }
          v9 -= v213;
          if ( *(v3 + 92) )
          {
            v4 = *v5;
            v6 = v219;
          }
          else
          {
            *v5 = 16200;
            v6 = v219;
            v4 = 16200;
          }
          continue;
        }
LABEL_373:
        v13 = v265;
LABEL_374:
        *(a1 + 24) = v6;
        *(a1 + 32) = v9;
        *a1 = v7;
        *(a1 + 8) = v12;
        v232 = *(v3 + 60);
        *(v3 + 80) = v10;
        *(v3 + 88) = i;
        if ( v232 || v266 != v9 && *v5 <= 0x3F50 && (a2 != 4 || *v5 <= 0x3F4D) )
        {
          if ( _updatewindow(a1, v6, v266 - v9) )
          {
            *v5 = 16210;
            return 4294967292LL;
          }
          v12 = *(a1 + 8);
          v9 = *(a1 + 32);
        }
        v234 = v266 - v9;
        v235 = v259 - v12;
        v236 = *(a1 + 40) + v234;
        *(a1 + 16) += v235;
        *(a1 + 40) = v236;
        *(v3 + 40) += v234;
        if ( v234 && (*(v3 + 16) & 4) != 0 )
        {
          v237 = *(v3 + 32);
          v238 = (*(a1 + 24) - v234);
          if ( *(v3 + 24) )
            v239 = _crc32(v237, v238, v234);
          else
            v239 = _adler32_0(v237, v238, v234);
          *v267 = v239;
          *(a1 + 96) = v239;
        }
        v240 = *(v3 + 8);
        v241 = *(v3 + 88) + ((*(v3 + 12) != 0) << 6) + ((v240 == 16191) << 7);
        if ( v240 == 16194 || v240 == 16199 )
          v243 = 256;
        else
          v243 = 0;
        v244 = v241 + v243;
        if ( v234 | v235 )
          v245 = a2 == 4;
        else
          v245 = 1;
        *(a1 + 88) = v244;
        if ( v245 && v13 == 0 )
          return 4294967291LL;
        else
          return v13;
      case 16197:
        LODWORD(v44) = *(v3 + 140);
        v43 = *(v3 + 128);
        if ( v44 < v43 )
          goto LABEL_71;
        goto LABEL_76;
      case 16198:
        v58 = *(v3 + 140);
        goto LABEL_106;
      case 16199:
        goto LABEL_284;
      case 16200:
        goto LABEL_285;
      case 16201:
        v59 = *(v3 + 100);
        if ( v59 )
          goto LABEL_87;
        goto LABEL_307;
      case 16202:
        goto LABEL_309;
      case 16203:
        v65 = *(v3 + 100);
        if ( !v65 )
          goto LABEL_328;
        goto LABEL_324;
      case 16204:
        goto LABEL_329;
      case 16205:
        if ( !v9 )
          goto LABEL_373;
        --v9;
        *v6++ = *(v3 + 92);
        *(v3 + 8) = 16200;
        v4 = *v5;
        continue;
      case 16206:
        if ( !*(v3 + 16) )
          goto LABEL_273;
        if ( i > 0x1F )
          goto LABEL_100;
        i = i;
        do
        {
          if ( !v12 )
            goto LABEL_373;
          v66 = *v7++;
          --v12;
          v67 = v66 << i;
          i += 8LL;
          v10 += v67;
        }
        while ( i < 0x20 );
LABEL_100:
        v68 = *(v3 + 16) & 4;
        v69 = v266 - v9;
        *(a1 + 40) += v69;
        *(v3 + 40) += v69;
        if ( v266 != v9 && v68 )
        {
          v70 = *(v3 + 32);
          v71 = v9;
          v72 = v6;
          v73 = &v6[-v69];
          if ( *(v3 + 24) )
            v74 = _crc32(v70, v73, v69);
          else
            v74 = _adler32_0(v70, v73, v69);
          *(v3 + 32) = v74;
          *(a1 + 96) = v74;
          v9 = v71;
          v6 = v72;
          v68 = *(v3 + 16) & 4;
        }
        if ( v68 )
        {
          v167 = v10;
          if ( !*(v3 + 24) )
            v167 = (v10 >> 8) & 0xFF00 | BYTE3(v10) | (v10 << 8) & 0xFF0000 | (v10 << 24);
          if ( v167 != *v267 )
          {
            *(a1 + 48) = "incorrect data check";
            *v5 = 16209;
            v266 = v9;
            v4 = 16209;
            continue;
          }
        }
        v10 = 0;
        LODWORD(i) = 0;
        v266 = v9;
LABEL_273:
        *v5 = 16207;
LABEL_274:
        if ( !*(v3 + 16) || !*(v3 + 24) )
          goto LABEL_413;
        if ( i > 0x1F )
        {
LABEL_280:
          if ( v10 != *(v3 + 40) )
          {
            v22 = "incorrect length check";
            goto LABEL_338;
          }
          v10 = 0;
          LODWORD(i) = 0;
LABEL_413:
          *v5 = 16208;
          v13 = 1;
          goto LABEL_374;
        }
        i = i;
        while ( v12 )
        {
          v168 = *v7++;
          --v12;
          v169 = v168 << i;
          i += 8LL;
          v10 += v169;
          if ( i >= 0x20 )
            goto LABEL_280;
        }
        goto LABEL_373;
      case 16207:
        goto LABEL_274;
      case 16208:
        goto LABEL_374;
      case 16209:
        v13 = -3;
        goto LABEL_374;
      case 16210:
        return 4294967292LL;
      default:
        return 4294967294LL;
    }
  }
}
// 106C316: using guessed type unsigned __int16 inflate_order[19];
