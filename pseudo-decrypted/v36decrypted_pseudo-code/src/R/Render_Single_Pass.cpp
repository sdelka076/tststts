//
// Group: Render_Single_Pass
// Total functions: 1
//

//----- (0000000000AA35CC) ----------------------------------------------------
__int64 __fastcall _Render_Single_Pass(black_PWorker worker, Bool flipped)
{
  int band_top; // w8
  Bool v4; // w24
  Int *v5; // x8
  __int64 precision; // x9
  __int64 v7; // x10
  __int64 v8; // x8
  __int64 v9; // x10
  __int64 v10; // x9
  __int128 v11; // q0
  TProfile *buff; // x8
  PLong sizeBuff; // x10
  __int64 *maxBuff; // x10
  short *contours; // x9
  Int precision_half; // w12
  __int64 v17; // x20
  unsigned __int16 v18; // w11
  char *tags; // x10
  FT_Vector *points; // x14
  __int64 v21; // x13
  __int64 v22; // x12
  char scale_shift; // w8
  FT_Vector *v24; // x26
  char *v25; // x27
  FT_Vector *v26; // x25
  FT_Pos v27; // x16
  char v28; // w11
  Long v29; // x9
  Long v30; // x14
  Long v31; // x8
  Long v32; // x22
  Long v33; // x21
  Long v34; // x9
  int v35; // w11
  char v36; // w8
  __int64 v37; // x11
  Long v38; // x9
  Long v39; // x8
  Long v40; // x1
  Long v41; // x2
  char v42; // w8
  __int64 v43; // x9
  Long v44; // x10
  Long v45; // x8
  Long v46; // x1
  Long v47; // x2
  char v48; // w9
  __int64 v49; // x10
  FT_Pos v50; // x11
  Long v51; // x24
  Long v52; // x23
  __int64 v53; // x8
  Bool v54; // w0
  Int v55; // w8
  __int64 v56; // x9
  Long v57; // x1
  Long v58; // x2
  Long v59; // x3
  Long v60; // x4
  Long v61; // x10
  Long v62; // x8
  Long v63; // x5
  Long v64; // x6
  __int64 v65; // x14
  Long lastY; // x12
  short v67; // w11
  Long v68; // x10
  PProfile gProfile; // x8
  PProfile cProfile; // x13
  TProfile *offset; // x15
  __int64 v72; // x14
  UShort flags; // w10
  __int16 v74; // w14
  PProfile v75; // x14
  unsigned int num_Profs; // w11
  PProfile fProfile; // x9
  PLong v78; // x12
  PProfile v79; // x15
  char precision_bits; // w10
  Long v81; // x8
  Long v82; // x10
  __int64 **v83; // x13
  __int16 v84; // w12
  int v85; // w14
  _QWORD *p_X; // x11
  int v87; // w13
  int v88; // w12
  __int64 *v89; // x12
  __int64 *v90; // x13
  __int64 v91; // x8
  Int *v92; // x9
  int v93; // w12
  int v94; // w11
  int v95; // w10
  Int *v96; // x13
  __int64 v97; // x10
  __int64 *v98; // x9
  unsigned int v99; // w21
  __int64 *v100; // x8
  Int v101; // w8
  Int v102; // w11
  __int16 v103; // w10
  _QWORD *v104; // x13
  __int64 *v105; // x11
  int v106; // w12
  __int64 **v107; // x13
  __int64 **v108; // x12
  __int64 *v109; // x13
  bool v110; // zf
  FT_F26Dot6 v111; // x13
  TProfile *v112; // x12
  TProfile *v113; // x14
  TProfile *v114; // x26
  TProfile *v115; // x9
  PLong v116; // x10
  FT_F26Dot6 v117; // x13
  __int64 v118; // x12
  PProfile *p_link; // x9
  TProfile *link; // x10
  TProfile **v121; // x11
  TProfile *v122; // x12
  TProfile *v123; // x20
  TProfile *v124; // x9
  __int64 *v125; // x10
  FT_F26Dot6 v126; // x13
  __int64 v127; // x12
  char *v128; // x9
  TProfile *v129; // x10
  char *v130; // x11
  TProfile *v131; // x12
  PLong v132; // x9
  __int64 v133; // x11
  TProfile *v134; // x25
  TProfile *v135; // x22
  __int16 v136; // w27
  TProfile *v137; // x23
  TProfile *v138; // x24
  FT_F26Dot6 v139; // x8
  FT_F26Dot6 X; // x2
  FT_F26Dot6 v141; // x3
  __int64 v142; // x9
  __int64 v143; // x10
  TProfile *v144; // x23
  TProfile *v145; // x8
  PLong v146; // x9
  FT_F26Dot6 v147; // x12
  __int64 v148; // x11
  PProfile *v149; // x8
  TProfile *v150; // x9
  TProfile **v151; // x10
  TProfile *v152; // x11
  TProfile *v153; // x8
  PLong v154; // x9
  FT_F26Dot6 v155; // x12
  __int64 v156; // x11
  TProfile *v157; // x8
  PProfile *v158; // x9
  TProfile **v159; // x10
  TProfile *v160; // x11
  TProfile *v161; // x8
  Long v162; // x9
  TProfile **v163; // x10
  TProfile **v164; // x9
  TProfile *v165; // x10
  TProfile *v166; // x8
  Long v167; // x9
  TProfile **v168; // x10
  TProfile **v169; // x9
  TProfile *v170; // x10
  int v171; // w16
  __int64 v172; // x14
  __int64 start; // x16
  Long height; // x17
  int v175; // w1
  __int64 v176; // x17
  __int64 v177; // x4
  __int64 numTurns; // x15
  PLong v179; // x6
  __int64 v180; // x0
  __int64 *v181; // x3
  __int64 v182; // x5
  __int64 v183; // x17
  int v184; // w20
  __int64 v185; // x2
  int v186; // w7
  __int64 v187; // t1
  bool v188; // cc
  unsigned __int64 v189; // x5
  __int64 v190; // x20
  __int64 *v191; // x7
  unsigned __int64 v192; // x20
  __int64 v193; // x4
  __int64 v194; // x3
  __int64 *v195; // x1
  int v196; // w7
  __int64 v197; // x2
  int v198; // w4
  unsigned __int64 v199; // x0
  __int64 v200; // x5
  __int64 *v201; // x4
  unsigned __int64 v202; // x5
  __int64 v203; // x17
  FT_Error v204; // w8
  __int64 v206; // [xsp+10h] [xbp-90h]
  __int16 v207; // [xsp+1Ch] [xbp-84h]
  int v209; // [xsp+24h] [xbp-7Ch]
  TProfile *v210; // [xsp+28h] [xbp-78h] BYREF
  TProfile *v211; // [xsp+30h] [xbp-70h] BYREF
  __int64 *v212; // [xsp+38h] [xbp-68h] BYREF
  __int16 v213[2]; // [xsp+40h] [xbp-60h] BYREF
  unsigned __int16 v214; // [xsp+44h] [xbp-5Ch] BYREF
  __int64 v215; // [xsp+48h] [xbp-58h]

  v215 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  band_top = worker->band_top;
  if ( band_top < 0 )
    return 0;
  v4 = flipped;
LABEL_3:
  while ( 2 )
  {
    v5 = &worker->precision_bits + band_top;
    precision = worker->precision;
    v7 = *(v5 + 936);
    v8 = *(v5 + 937);
    *&worker->fresh = 0;
    v9 = precision * v7;
    v10 = precision * v8;
    *&v11 = v9;
    buff = worker->buff;
    sizeBuff = worker->sizeBuff;
    *(&v11 + 1) = v10;
    *&worker->minY = v11;
    maxBuff = sizeBuff - 8;
    worker->top = &buff->X;
    *&worker->error = 0;
    worker->cProfile = buff;
    worker->fProfile = 0;
    worker->maxBuff = maxBuff;
    buff->offset = &buff->X;
    LODWORD(v10) = worker->outline.n_contours;
    worker->num_Profs = 0;
    if ( v10 < 1 )
      goto LABEL_114;
    contours = worker->outline.contours;
    precision_half = worker->precision_half;
    v17 = 0;
    v18 = 0;
LABEL_5:
    worker->state = TStates_::Unknown_State;
    worker->gProfile = 0;
    points = worker->outline.points;
    tags = worker->outline.tags;
    v21 = precision_half;
    v22 = contours[v17];
    scale_shift = worker->scale_shift;
    v24 = &points[v18];
    v25 = &tags[v18];
    v26 = &points[v22];
    v27 = v24->y << scale_shift;
    v28 = *v25;
    v29 = (v24->x << scale_shift) - v21;
    v30 = (v26->x << scale_shift) - v21;
    v31 = (v26->y << scale_shift) - v21;
    if ( v4 )
      v32 = v27 - v21;
    else
      v32 = v29;
    if ( v4 )
      v33 = v29;
    else
      v33 = v27 - v21;
    if ( v4 )
      v34 = v31;
    else
      v34 = v30;
    if ( v4 )
      v31 = v30;
    if ( (*v25 & 4) != 0 )
    {
      worker->dropOutControl = *v25 >> 5;
      v28 = *v25;
    }
    v35 = v28 & 3;
    if ( v35 )
    {
      if ( v35 == 2 )
        goto LABEL_301;
    }
    else
    {
      if ( (tags[v22] & 3) == 1 )
      {
        --v26;
        v32 = v34;
        v33 = v31;
      }
      else
      {
        v32 = (v34 + v32) / 2;
        v33 = (v31 + v33) / 2;
      }
      --v24;
      --v25;
    }
    worker->lastX = v32;
    worker->lastY = v33;
    if ( v24 >= v26 )
      goto LABEL_84;
    while ( (v25[1] & 3) == 0 )
    {
      v42 = worker->scale_shift;
      v43 = worker->precision_half;
      v25 += 2;
      v44 = (v24[1].x << v42) - v43;
      v45 = (v24[1].y << v42) - v43;
      if ( v4 )
        v46 = v45;
      else
        v46 = v44;
      if ( v4 )
        v47 = v44;
      else
        v47 = v45;
      v24 += 2;
      while ( 1 )
      {
        if ( &v24[-1] >= v26 )
        {
          if ( _Conic_To(worker, v46, v47, v32, v33) )
            goto LABEL_129;
          goto LABEL_87;
        }
        v48 = worker->scale_shift;
        v49 = worker->precision_half;
        v50 = v24->x << v48;
        v51 = flipped ? (v24->y << v48) - v49 : v50 - v49;
        v52 = flipped ? v50 - v49 : (v24->y << v48) - v49;
        if ( (*v25 & 3) != 0 )
          break;
        if ( v52 + v47 >= 0 )
          v53 = v52 + v47;
        else
          v53 = v52 + v47 + 1;
        v54 = _Conic_To(worker, v46, v47, (v51 + v46) / 2, v53 >> 1);
        ++v25;
        ++v24;
        v46 = v51;
        v47 = v52;
        if ( v54 )
          goto LABEL_129;
      }
      if ( (*v25 & 3) != 1 )
        goto LABEL_301;
      if ( _Conic_To(worker, v46, v47, v51, v52) )
        goto LABEL_129;
LABEL_79:
      v4 = flipped;
      if ( v24 >= v26 )
      {
LABEL_84:
        if ( _Line_To(worker, v32, v33) )
          goto LABEL_129;
LABEL_87:
        contours = worker->outline.contours;
        v65 = worker->precision;
        lastY = worker->lastY;
        v67 = contours[v17];
        v68 = lastY & (v65 - 1);
        if ( !v68 && lastY >= worker->minY && lastY <= worker->maxY )
        {
          gProfile = worker->gProfile;
          if ( gProfile )
          {
            if ( ((worker->cProfile->flags ^ gProfile->flags) & 8) == 0 )
              --worker->top;
          }
        }
        cProfile = worker->cProfile;
        buff = worker->top;
        v4 = flipped;
        offset = cProfile->offset;
        if ( buff == offset || (cProfile->flags & 8) == 0 )
          v68 = ((lastY + v65 - 1) & -v65) - lastY;
        v72 = buff - offset;
        if ( buff - offset < 0 )
        {
          v204 = 99;
LABEL_302:
          worker->error = v204;
          return 1;
        }
        precision_half = worker->precision_half;
        if ( v72 )
        {
          cProfile->height = v72 >> 3;
          if ( v68 >= precision_half )
          {
            flags = cProfile->flags;
            if ( (flags & 8) != 0 )
              v74 = 16;
            else
              v74 = 32;
            cProfile->flags = flags | v74;
          }
          worker->cProfile = buff;
          worker->top = &buff[1].X;
          buff->height = 0;
          buff->offset = &buff[1].X;
          cProfile->next = buff;
          ++worker->num_Profs;
          ++buff;
        }
        maxBuff = worker->maxBuff;
        if ( buff >= maxBuff )
        {
LABEL_300:
          worker->error = 98;
          goto LABEL_130;
        }
        v75 = worker->gProfile;
        v18 = v67 + 1;
        worker->joint = 0;
        if ( v75 )
          cProfile->next = v75;
        if ( ++v17 < worker->outline.n_contours )
          goto LABEL_5;
        num_Profs = worker->num_Profs;
        if ( num_Profs >= 2 )
        {
          fProfile = worker->fProfile;
          if ( fProfile )
          {
            v78 = worker->sizeBuff;
            v79 = worker->fProfile;
            while ( 1 )
            {
              if ( num_Profs < 2u )
              {
                v172 = 0;
                v79->link = 0;
              }
              else
              {
                v172 = &v79->offset[v79->height];
                v79->link = v172;
              }
              start = v79->start;
              if ( (v79->flags & 8) != 0 )
              {
                v177 = start;
                v175 = v79->start;
                start = start + v79->height - 1;
              }
              else
              {
                height = v79->height;
                v175 = start - height + 1;
                v176 = &v79->offset[height - 1];
                v177 = v175;
                v79->start = v175;
                v79->offset = v176;
              }
              numTurns = worker->numTurns;
              v179 = v78 - 1;
              v180 = numTurns;
              v181 = &v78[-numTurns];
              v182 = numTurns << 32;
              v183 = -numTurns;
              v184 = numTurns - 1;
              v185 = numTurns;
              while ( 1 )
              {
                v188 = v185-- < 1;
                if ( v188 )
                  break;
                v186 = v184;
                v187 = *v179--;
                v182 -= 0x100000000LL;
                v188 = v187 < v177;
                --v184;
                if ( v187 <= v177 )
                {
                  if ( v188 )
                  {
                    v185 = v182 >> 32;
                    v189 = (v182 >> 32) - ((v182 >> 32) & (v182 >> 63)) + 1;
                    if ( v189 < 2 )
                      goto LABEL_282;
                    v190 = v186;
                    v191 = &v78[v186 - numTurns];
                    v185 -= v189 & 0xFFFFFFFFFFFFFFFELL;
                    v192 = (v190 - (v190 & (v190 >> 63)) + 1) & 0xFFFFFFFFFFFFFFFELL;
                    do
                    {
                      v193 = *(v191 - 1);
                      v192 -= 2LL;
                      *(v191 - 1) = *v191;
                      *v191 = v175;
                      v191 -= 2;
                      v175 = v193;
                    }
                    while ( v192 );
                    v175 = v193;
                    if ( v189 != (v189 & 0xFFFFFFFFFFFFFFFELL) )
                    {
LABEL_282:
                      do
                      {
                        v193 = v181[v185];
                        v181[v185] = v175;
                        v188 = v185-- <= 0;
                        v175 = v193;
                      }
                      while ( !v188 );
                    }
                    v175 = v193;
                  }
                  break;
                }
              }
              if ( (v185 & 0x80000000) != 0 )
              {
                worker->maxBuff = --maxBuff;
                if ( maxBuff <= buff )
                  goto LABEL_300;
                v183 = ~numTurns;
                v180 = numTurns + 1LL;
                worker->numTurns = v180;
                v78[~numTurns] = v175;
                LODWORD(numTurns) = numTurns + 1;
              }
              v171 = start + 1;
              v194 = v180 << 32;
              v195 = &v78[v183];
              v196 = v180 - 1;
              while ( 1 )
              {
                LODWORD(v197) = v180 - 1;
                if ( v180 < 1 )
                  break;
                v198 = v196;
                v194 -= 0x100000000LL;
                --v196;
                v188 = v78[v183 - 1 + v180--] <= v171;
                if ( v188 )
                {
                  v197 = v194 >> 32;
                  v199 = (v194 >> 32) - ((v194 >> 32) & (v194 >> 63)) + 1;
                  if ( v199 < 2 )
                    goto LABEL_296;
                  v200 = v198;
                  v201 = &v78[v183 + v198];
                  v197 -= v199 & 0xFFFFFFFFFFFFFFFELL;
                  v202 = (v200 - (v200 & (v200 >> 63)) + 1) & 0xFFFFFFFFFFFFFFFELL;
                  do
                  {
                    v203 = *(v201 - 1);
                    v202 -= 2LL;
                    *(v201 - 1) = *v201;
                    *v201 = v171;
                    v201 -= 2;
                    v171 = v203;
                  }
                  while ( v202 );
                  v171 = v203;
                  if ( v199 != (v199 & 0xFFFFFFFFFFFFFFFELL) )
                  {
LABEL_296:
                    do
                    {
                      v203 = v195[v197];
                      v195[v197] = v171;
                      v188 = v197-- <= 0;
                      v171 = v203;
                    }
                    while ( !v188 );
                  }
                  v171 = v203;
                  break;
                }
              }
              if ( (v197 & 0x80000000) != 0 )
              {
                worker->maxBuff = --maxBuff;
                if ( maxBuff <= buff )
                  goto LABEL_300;
                worker->numTurns = numTurns + 1;
                v78[~numTurns] = v171;
              }
              LOWORD(num_Profs) = num_Profs - 1;
              v79 = v172;
              if ( !num_Profs )
                goto LABEL_115;
            }
          }
        }
LABEL_114:
        fProfile = 0;
        worker->fProfile = 0;
LABEL_115:
        if ( buff >= maxBuff )
          goto LABEL_129;
        if ( !fProfile )
          goto LABEL_261;
        v211 = 0;
        v212 = 0;
        v210 = 0;
        precision_bits = worker->precision_bits;
        v81 = worker->minY >> precision_bits;
        v82 = worker->maxY >> precision_bits;
        v213[0] = v81;
        v214 = v82;
        do
        {
          v84 = fProfile->start;
          v85 = fProfile->height;
          p_X = &fProfile->X;
          fProfile = fProfile->link;
          v87 = v84;
          v88 = (v85 + v84 - 1);
          if ( v87 < v82 )
          {
            LOWORD(v82) = v87;
            v214 = v87;
          }
          if ( v88 > v81 )
          {
            LOWORD(v81) = v88;
            v213[0] = v88;
          }
          *p_X = 0;
          v89 = v212;
          if ( v212 && *v212 <= 0 )
          {
            do
            {
              v90 = v89;
              v89 = v89[1];
            }
            while ( v89 && *v89 <= 0 );
            v83 = (v90 + 1);
          }
          else
          {
            v83 = &v212;
          }
          p_X[1] = v89;
          *v83 = p_X;
        }
        while ( fProfile );
        if ( !worker->numTurns )
          goto LABEL_308;
        worker->Proc_Sweep_Init(worker, &v214, v213);
        v97 = v214;
        v98 = v212;
        v99 = v214;
        if ( v212 )
        {
          v100 = v212;
          do
          {
            *(v100 + 12) = *(v100 + 10) - v97;
            v100 = v100[1];
          }
          while ( v100 );
        }
        v101 = worker->numTurns;
        v102 = v101 - 1;
        if ( v101 < 1 )
          goto LABEL_259;
        if ( worker->sizeBuff[-v101] == v97 )
        {
          --v101;
          worker->numTurns = v102;
          if ( v102 < 1 )
            goto LABEL_259;
        }
        v103 = 0;
        if ( v98 )
          goto LABEL_148;
        while ( 2 )
        {
          v114 = v211;
          if ( v211 )
          {
            v115 = v211;
            do
            {
              v116 = v115->offset;
              v117 = *v116;
              if ( (v115->flags & 8) != 0 )
                v118 = 1;
              else
                v118 = 0x1FFFFFFFFFFFFFFFLL;
              --v115->height;
              v115->offset = &v116[v118];
              v115->X = v117;
              v115 = v115->link;
            }
            while ( v115 );
            p_link = &v114->link;
            link = v114->link;
            if ( link )
            {
              v121 = &v211;
              v122 = v114;
              do
              {
                if ( v122->X > link->X )
                {
                  *v121 = link;
                  *p_link = link->link;
                  link->link = v122;
                  v114 = v211;
                  p_link = &v211;
                  link = v211;
                }
                v121 = p_link;
                v122 = link;
                p_link = &link->link;
                link = link->link;
              }
              while ( link );
            }
          }
          v123 = v210;
          if ( v210 )
          {
            v124 = v210;
            do
            {
              v125 = v124->offset;
              v126 = *v125;
              if ( (v124->flags & 8) != 0 )
                v127 = 1;
              else
                v127 = 0x1FFFFFFFFFFFFFFFLL;
              --v124->height;
              v124->offset = &v125[v127];
              v124->X = v126;
              v124 = v124->link;
            }
            while ( v124 );
            v128 = &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17647[v123];
            v129 = *&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17647[v123];
            if ( v129 )
            {
              v130 = &v210;
              v131 = v123;
              do
              {
                if ( v131->X > v129->X )
                {
                  *v130 = v129;
                  *v128 = v129->link;
                  v129->link = v131;
                  v123 = v210;
                  v128 = &v210;
                  v129 = v210;
                }
                v130 = v128;
                v131 = v129;
                v128 = &v129->link;
                v129 = v129->link;
              }
              while ( v129 );
            }
          }
          v132 = worker->sizeBuff;
          worker->numTurns = v101 - 1;
          v133 = v132[-v101];
          v207 = v99;
          v209 = v133;
          if ( v133 <= v99 )
            goto LABEL_241;
          v134 = v114;
          v135 = v114;
          v206 = v132[-v101];
          while ( 2 )
          {
            if ( !v135 )
              goto LABEL_214;
            v136 = 0;
            v137 = v123;
            v138 = v135;
            while ( 2 )
            {
              v139 = worker->precision;
              if ( v138->X <= v137->X )
                X = v138->X;
              else
                X = v137->X;
              if ( v138->X <= v137->X )
                v141 = v137->X;
              else
                v141 = v138->X;
              if ( v141 - X > v139
                || (v142 = X & -v139, v142 == X)
                || (v143 = (v139 + v141 - 1) & -v139, v143 == v141)
                || v142 <= v143 && v143 != v142 + v139 )
              {
                (worker->Proc_Sweep_Span)(worker, v99);
LABEL_204:
                v138 = v138->link;
                if ( !v138 )
                  break;
                goto LABEL_205;
              }
              if ( (v138->flags & 7) == 2 )
                goto LABEL_204;
              v138->X = X;
              v137->X = v141;
              v138->countL = 1;
              ++v136;
              v138 = v138->link;
              if ( v138 )
              {
LABEL_205:
                v137 = v137->link;
                continue;
              }
              break;
            }
            v144 = v123;
            if ( v136 >= 1 )
            {
              if ( !v135->countL )
                goto LABEL_211;
LABEL_210:
              v135->countL = 0;
              worker->Proc_Sweep_Drop(worker, v99, v135->X, v144->X, v135, v144);
LABEL_211:
              while ( 1 )
              {
                v135 = v135->link;
                if ( !v135 )
                  break;
                v144 = v144->link;
                if ( v135->countL )
                  goto LABEL_210;
              }
            }
LABEL_214:
            worker->Proc_Sweep_Step(worker);
            if ( v209 > ++v99 )
            {
              if ( v134 )
              {
                v145 = v134;
                do
                {
                  v146 = v145->offset;
                  v147 = *v146;
                  if ( (v145->flags & 8) != 0 )
                    v148 = 1;
                  else
                    v148 = 0x1FFFFFFFFFFFFFFFLL;
                  --v145->height;
                  v145->offset = &v146[v148];
                  v145->X = v147;
                  v145 = v145->link;
                }
                while ( v145 );
                v149 = &v134->link;
                v150 = v134->link;
                if ( v150 )
                {
                  v151 = &v211;
                  v135 = v134;
                  v152 = v134;
                  do
                  {
                    if ( v152->X > v150->X )
                    {
                      *v151 = v150;
                      *v149 = v150->link;
                      v150->link = v152;
                      v114 = v211;
                      v149 = &v211;
                      v134 = v211;
                      v135 = v211;
                      v150 = v211;
                    }
                    v151 = v149;
                    v152 = v150;
                    v149 = &v150->link;
                    v150 = v150->link;
                  }
                  while ( v150 );
                  goto LABEL_227;
                }
                v135 = v134;
                if ( !v123 )
                  continue;
              }
              else
              {
                v135 = 0;
LABEL_227:
                if ( !v123 )
                  continue;
              }
              v153 = v123;
              do
              {
                v154 = v153->offset;
                v155 = *v154;
                if ( (v153->flags & 8) != 0 )
                  v156 = 1;
                else
                  v156 = 0x1FFFFFFFFFFFFFFFLL;
                --v153->height;
                v153->offset = &v154[v156];
                v153->X = v155;
                v153 = v153->link;
              }
              while ( v153 );
              v157 = *&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17647[v123];
              if ( v157 )
              {
                v158 = &v123->link;
                v159 = &v210;
                v160 = v123;
                do
                {
                  if ( v160->X > v157->X )
                  {
                    *v159 = v157;
                    *v158 = v157->link;
                    v157->link = v160;
                    v123 = v210;
                    v158 = &v210;
                    v157 = v210;
                  }
                  v159 = v158;
                  v160 = v157;
                  v158 = &v157->link;
                  v157 = v157->link;
                }
                while ( v157 );
              }
              continue;
            }
            break;
          }
          LOWORD(v133) = v206;
LABEL_241:
          while ( v114 )
          {
            v161 = v114;
            v162 = v114->height;
            v114 = v114->link;
            if ( !v162 )
            {
              v163 = &v211;
              while ( 1 )
              {
                v164 = v163;
                v165 = *v163;
                if ( !v165 )
                  break;
                v110 = v165 == v161;
                v163 = &v165->link;
                if ( v110 )
                {
                  *v164 = *v163;
                  break;
                }
              }
            }
          }
          while ( v123 )
          {
            v166 = v123;
            v167 = v123->height;
            v123 = v123->link;
            if ( !v167 )
            {
              v168 = &v210;
              while ( 1 )
              {
                v169 = v168;
                v170 = *v168;
                if ( !v170 )
                  break;
                v110 = v170 == v166;
                v168 = &v170->link;
                if ( v110 )
                {
                  *v169 = *v168;
                  break;
                }
              }
            }
          }
          v101 = worker->numTurns;
          if ( v101 >= 1 )
          {
            v98 = v212;
            v103 = v133 - v207;
            if ( !v212 )
              continue;
LABEL_148:
            v105 = v98[1];
            v106 = *(v98 + 12) - v103;
            *(v98 + 12) = v106;
            if ( !v106 )
            {
              v107 = &v212;
              while ( 1 )
              {
                v108 = v107;
                v109 = *v107;
                if ( !v109 )
                  break;
                v110 = v109 == v98;
                v107 = (v109 + 1);
                if ( v110 )
                {
                  *v108 = *v107;
                  break;
                }
              }
              v111 = *v98;
              if ( (v98[3] & 8) != 0 )
              {
                v112 = v211;
                if ( !v211 || v111 < v211->X )
                {
                  v104 = &v211;
                  goto LABEL_146;
                }
                do
                {
                  v113 = v112;
                  v112 = v112->link;
                }
                while ( v112 && v111 >= v112->X );
              }
              else
              {
                v112 = v210;
                if ( !v210 || v111 < v210->X )
                {
                  v104 = &v210;
                  goto LABEL_146;
                }
                do
                {
                  v113 = v112;
                  v112 = v112->link;
                }
                while ( v112 && v111 >= v112->X );
              }
              v104 = &v113->link;
LABEL_146:
              v98[1] = v112;
              *v104 = v98;
            }
            v98 = v105;
            if ( !v105 )
              continue;
            goto LABEL_148;
          }
          break;
        }
LABEL_259:
        if ( v213[0] >= v99 )
        {
          do
          {
            worker->Proc_Sweep_Step(worker);
            v99 = (v99 + 1);
          }
          while ( v99 <= v213[0] );
        }
LABEL_261:
        v4 = flipped;
        band_top = worker->band_top - 1;
        worker->band_top = band_top;
        if ( band_top < 0 )
          return 0;
        goto LABEL_3;
      }
    }
    if ( (v25[1] & 3) == 1 )
    {
      v36 = worker->scale_shift;
      v37 = worker->precision_half;
      v38 = (v24[1].x << v36) - v37;
      v39 = (v24[1].y << v36) - v37;
      if ( v4 )
        v40 = v39;
      else
        v40 = v38;
      if ( v4 )
        v41 = v38;
      else
        v41 = v39;
      if ( !_Line_To(worker, v40, v41) )
      {
        ++v24;
        ++v25;
        goto LABEL_79;
      }
    }
    else
    {
      if ( &v24[2] > v26 || (v25[2] & 3) != 2 )
      {
LABEL_301:
        v204 = 20;
        goto LABEL_302;
      }
      v55 = worker->scale_shift;
      v56 = worker->precision_half;
      if ( v4 )
        v57 = (v24[1].y << v55) - v56;
      else
        v57 = (v24[1].x << v55) - v56;
      if ( v4 )
        v58 = (v24[1].x << v55) - v56;
      else
        v58 = (v24[1].y << v55) - v56;
      if ( v4 )
        v59 = (v24[2].y << v55) - v56;
      else
        v59 = (v24[2].x << v55) - v56;
      if ( v4 )
        v60 = (v24[2].x << v55) - v56;
      else
        v60 = (v24[2].y << v55) - v56;
      if ( &v24[3] > v26 )
      {
        if ( !_Cubic_To(worker, v57, v58, v59, v60, v32, v33) )
          goto LABEL_87;
      }
      else
      {
        v61 = (v24[3].x << v55) - v56;
        v62 = (v24[3].y << v55) - v56;
        if ( v4 )
          v63 = v62;
        else
          v63 = v61;
        if ( v4 )
          v64 = v61;
        else
          v64 = v62;
        if ( !_Cubic_To(worker, v57, v58, v59, v60, v63, v64) )
        {
          v25 += 3;
          v24 += 3;
          goto LABEL_79;
        }
      }
    }
LABEL_129:
    v4 = flipped;
    if ( worker->error != 98 )
      return 1;
LABEL_130:
    v91 = worker->band_top;
    worker->error = 0;
    v92 = &worker->precision_bits + v91;
    v93 = *(v92 + 936);
    v94 = *(v92 + 937);
    if ( v91 <= 6 )
    {
      v95 = (v94 + v93) / 2;
      if ( v95 >= v93 )
      {
        band_top = v91 + 1;
        v96 = &worker->precision_bits + band_top;
        *(v96 + 936) = v95;
        *(v96 + 937) = v94;
        *(v92 + 937) = v95 - 1;
        worker->band_top = band_top;
        if ( band_top < 0 )
          return 0;
        continue;
      }
    }
    break;
  }
  worker->band_top = 0;
LABEL_308:
  worker->error = 20;
  return 20;
}
