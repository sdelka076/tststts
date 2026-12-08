//
// Group: png_write_find_filter
// Total functions: 2
//

//----- (0000000000182850) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_find_filter(png_structrp png_ptr, png_row_infop_0 row_info)
{
  _png_write_find_filter(png_ptr, row_info);
}

//----- (0000000000AF2858) ----------------------------------------------------
void __fastcall _png_write_find_filter(png_structrp png_ptr, png_row_infop_0 row_info)
{
  __int64 pixel_depth; // x14
  png_size_t rowbytes; // x9
  int do_filter; // w13
  png_byte *row_buf; // x8
  unsigned int v6; // w12
  unsigned __int64 v8; // x10
  unsigned __int64 v9; // x11
  png_bytep v10; // x16
  _BYTE *v11; // x17
  _BYTE *v12; // x16
  unsigned __int64 v13; // x15
  unsigned __int64 v14; // x3
  _BYTE *v15; // x0
  __int64 v16; // x4
  int v17; // t1
  unsigned int v18; // w6
  png_size_t v19; // x2
  unsigned __int64 v20; // x15
  png_bytep v21; // x16
  __int64 v22; // x5
  png_byte *tst_row; // x11
  png_bytep v24; // x15
  png_bytep prev_row; // x16
  png_bytep v26; // x17
  unsigned __int64 v27; // x8
  char *v28; // x17
  char *v29; // x16
  _BYTE *v30; // x15
  png_size_t v31; // x8
  char v32; // w0
  char v33; // t1
  char v34; // t1
  png_bytep v35; // x16
  _BYTE *v36; // x16
  png_bytep v37; // x17
  png_bytep v38; // x0
  __int64 v39; // x2
  unsigned __int64 v40; // x15
  unsigned __int64 v41; // x14
  __int64 v42; // x4
  png_bytep v43; // x14
  unsigned __int64 v44; // x4
  int8x16_t *v45; // x2
  int8x16_t *v46; // x3
  png_byte *v47; // x0
  int8x16_t *v48; // x15
  unsigned __int64 v49; // x4
  int8x16_t v50; // q0
  int8x16_t v51; // q1
  int8x16_t v52; // q2
  int8x16_t v53; // q3
  unsigned int v54; // w2
  unsigned int v55; // w5
  __int64 v56; // x5
  png_byte *v57; // x11
  png_bytep v58; // x0
  int8x16_t *v59; // x13
  png_bytep v60; // x11
  png_bytep v61; // x8
  int8x16_t *v62; // x14
  uint8x16_t *v63; // x15
  unsigned __int64 v64; // x17
  char *v65; // x16
  int8x16_t *v66; // x12
  unsigned __int64 v67; // x17
  char v68; // w0
  char v69; // t1
  unsigned __int8 v70; // t1
  unsigned __int64 v71; // x3
  char *v72; // x17
  int8x16_t *v73; // x0
  int8x16_t *v74; // x2
  unsigned __int64 v75; // x5
  int8x16_t v76; // t1
  int8x16_t v77; // q0
  int8x16_t v78; // t1
  int8x16_t v79; // q1
  uint8x16_t v80; // t1
  int8x16_t v81; // q2
  uint16x8_t v82; // q3
  uint16x8_t v83; // q4
  uint16x8_t v84; // q5
  uint16x8_t v85; // q6
  uint16x8_t v86; // q7
  uint16x8_t v87; // q16
  int32x4_t v88; // q18
  int32x4_t v89; // q20
  int32x4_t v90; // q22
  int32x4_t v91; // q24
  int32x4_t v92; // q17
  int32x4_t v93; // q19
  int32x4_t v94; // q21
  int32x4_t v95; // q23
  int32x4_t v96; // q25
  int32x4_t v97; // q4
  int32x4_t v98; // q26
  int32x4_t v99; // q3
  int32x4_t v100; // q27
  int32x4_t v101; // q6
  int32x4_t v102; // q16
  int32x4_t v103; // q5
  int32x4_t v104; // q18
  int32x4_t v105; // q7
  int32x4_t v106; // q17
  int32x4_t v107; // q19
  int8x16_t v108; // t1
  unsigned __int8 *v109; // x11
  unsigned __int8 *v110; // x8
  png_size_t v111; // x9
  int v112; // w10
  int v113; // t1
  int v114; // w12
  int v115; // t1
  int v116; // w13
  int v117; // t1
  char v118; // w14
  int v119; // w16
  int v120; // w3
  int v121; // w4
  int v122; // w15
  bool v123; // cc
  png_byte *v124; // x16
  bool v125; // w2
  bool v126; // w16
  bool v127; // w2
  int8x16_t *v128; // x0
  int8x16_t *v129; // x2
  int8x16_t *v130; // x3
  unsigned __int64 v131; // x4
  int8x16_t v132; // q0
  int8x16_t v133; // q1
  int8x16_t v134; // q2
  int8x16_t v135; // q3
  __int64 v136; // x11
  __int64 v137; // x17
  unsigned __int8 *v138; // x0
  unsigned __int64 v139; // x3
  __int64 v140; // x4
  __int64 v141; // x5
  int v142; // t1
  int v143; // w7
  unsigned int v144; // w21
  unsigned __int8 *v145; // x16
  png_size_t v146; // x15
  __int64 v147; // x0
  int v148; // t1
  unsigned int v149; // w3
  png_bytep try_row; // x16
  int8x16_t *v151; // x15
  unsigned __int64 v152; // x17
  unsigned __int64 v153; // x0
  int8x16_t *v154; // x16
  unsigned __int64 v155; // x0
  unsigned __int8 v156; // t1
  unsigned __int64 v157; // x0
  int8x16_t *v158; // x4
  int8x16_t *v159; // x5
  png_byte *v160; // x17
  unsigned __int64 v161; // x2
  int8x16_t *v162; // x8
  int8x16_t *v163; // x16
  unsigned __int64 v164; // x6
  int8x16_t v165; // q0
  int8x16_t v166; // q1
  int8x16_t v167; // q2
  int8x16_t v168; // q3
  char *v169; // x16
  png_size_t v170; // x17
  unsigned __int8 v171; // w0
  unsigned __int8 v172; // t1
  char v173; // t1
  png_bytep v174; // x16
  unsigned __int64 v175; // x15
  png_bytep v176; // x17
  png_bytep v177; // x0
  unsigned __int64 v178; // x2
  __int64 v179; // x4
  png_byte *v180; // x11
  png_bytep v181; // x3
  int8x16_t *v182; // x14
  png_bytep v183; // x4
  png_bytep v184; // x8
  uint8x16_t *v185; // x15
  uint8x16_t *v186; // x16
  __int64 v187; // x17
  __int64 v188; // x2
  __int64 v189; // x0
  char *v190; // x17
  int v191; // w0
  char v192; // w2
  char v193; // t1
  unsigned int v194; // t1
  unsigned __int64 v195; // x4
  png_size_t v196; // x0
  int v197; // w5
  uint8x16_t *v198; // x0
  int8x16_t *v199; // x2
  char *v200; // x3
  unsigned __int64 v201; // x7
  int8x16_t v202; // t1
  int8x16_t v203; // q0
  uint8x16_t v204; // t1
  uint8x16_t v205; // q1
  uint8x16_t v206; // t1
  uint16x8_t v207; // q3
  uint16x8_t v208; // q1
  uint16x8_t v209; // q4
  uint16x8_t v210; // q2
  unsigned __int8 *v211; // x8
  unsigned int v212; // w14
  char v213; // w15
  char v214; // t1
  int v215; // w16
  int v216; // t1
  int v217; // t1
  png_bytep v218; // x12
  unsigned __int8 *v219; // x12
  png_bytep v220; // x13
  png_bytep v221; // x15
  unsigned __int64 v222; // x14
  __int64 v223; // x0
  __int64 v224; // x17
  png_bytep v225; // x16
  png_bytep v226; // x17
  png_size_t v227; // x9
  __int64 v228; // x17
  png_byte *v229; // x5
  bool v230; // cf
  png_byte *v231; // x17
  char v232; // w6
  bool v233; // w17
  char v234; // w6
  bool v235; // w5
  bool v236; // w5
  int8x16_t *v237; // x3
  int8x16_t *v238; // x5
  uint8x16_t *v239; // x4
  __int64 v240; // x6
  int8x16_t v241; // q0
  int8x16_t v242; // q1
  int8x16_t v243; // q1
  int v244; // w0
  int v245; // w2
  int v246; // w3
  int v247; // w5
  int v248; // w6
  int v249; // w7
  int v250; // w4
  unsigned __int8 v252; // w0
  __int64 v253; // x2
  png_byte *v254; // x9
  png_byte *v255; // x8
  png_byte *v256; // x9
  png_uint_32 v257; // w8
  png_uint_32 v258; // w9
  _OWORD *v259; // x2
  __int128 *v260; // x3
  unsigned __int64 v261; // x4
  __int128 v262; // q0
  __int128 v263; // q1

  pixel_depth = row_info->pixel_depth;
  rowbytes = row_info->rowbytes;
  do_filter = png_ptr->do_filter;
  row_buf = png_ptr->row_buf;
  v6 = pixel_depth + 7;
  v8 = (pixel_depth + 7) >> 3;
  if ( rowbytes >= 0x1FFFFFFFFFFFFFFLL )
  {
    do_filter &= -do_filter;
    v9 = -257;
    if ( do_filter != 16 )
      goto LABEL_3;
LABEL_122:
    try_row = png_ptr->try_row;
    *try_row = 1;
    v151 = (try_row + 1);
    v152 = (row_buf + 1);
    if ( !v8 )
    {
      v154 = (row_buf + 1);
      goto LABEL_131;
    }
    if ( v6 >= 0x100 && (v151 >= &row_buf[v8 + 1] || v152 >= &try_row[v8 + 1]) )
    {
      v153 = ((pixel_depth + 7) >> 3) & 0x20;
      v259 = try_row + 17;
      v154 = (v152 + v153);
      v151 = (v151 + v153);
      v260 = (row_buf + 17);
      v261 = v153;
      do
      {
        v262 = *(v260 - 1);
        v263 = *v260;
        v261 -= 32LL;
        v260 += 2;
        *(v259 - 1) = v262;
        *v259 = v263;
        v259 += 2;
      }
      while ( v261 );
      if ( v153 == v8 )
      {
LABEL_131:
        v157 = rowbytes - v8;
        if ( rowbytes > v8 )
        {
          if ( v157 < 0x20
            || v151 < &row_buf[v157 + 1] && v152 < v151->n128_u64 + v157
            || v151 < (v154 + v157) && v154 < (v151 + v157) )
          {
            v160 = row_buf;
            v161 = (pixel_depth + 7) >> 3;
            v162 = v154;
          }
          else
          {
            v158 = (row_buf + 17);
            v159 = v151 + 1;
            v160 = &row_buf[v157 & 0xFFFFFFFFFFFFFFE0LL];
            v161 = (v157 & 0xFFFFFFFFFFFFFFE0LL) + v8;
            v151 = (v151 + (v157 & 0xFFFFFFFFFFFFFFE0LL));
            v162 = (v154 + (v157 & 0xFFFFFFFFFFFFFFE0LL));
            v163 = v154 + 1;
            v164 = v157 & 0xFFFFFFFFFFFFFFE0LL;
            do
            {
              v165 = v163[-1];
              v166 = *v163;
              v167 = v158[-1];
              v168 = *v158;
              v164 -= 32LL;
              v158 += 2;
              v163 += 2;
              v159[-1] = vsubq_s8(v165, v167);
              *v159 = vsubq_s8(v166, v168);
              v159 += 2;
            }
            while ( v164 );
            if ( v157 == (v157 & 0xFFFFFFFFFFFFFFE0LL) )
              goto LABEL_142;
          }
          v169 = (v160 + 1);
          v170 = rowbytes - v161;
          do
          {
            v172 = v162->n128_u8[0];
            v162 = (v162 + 1);
            v171 = v172;
            v173 = *v169++;
            --v170;
            v151->n128_u8[0] = v171 - v173;
            v151 = (v151 + 1);
          }
          while ( v170 );
        }
LABEL_142:
        row_buf = png_ptr->try_row;
        goto LABEL_143;
      }
    }
    else
    {
      v153 = 0;
      v154 = (row_buf + 1);
    }
    v155 = v8 - v153;
    do
    {
      v156 = v154->n128_u8[0];
      v154 = (v154 + 1);
      --v155;
      v151->n128_u8[0] = v156;
      v151 = (v151 + 1);
    }
    while ( v155 );
    goto LABEL_131;
  }
  v9 = -257;
  if ( do_filter == 8 || (do_filter & 8) == 0 )
    goto LABEL_121;
  if ( !rowbytes )
  {
    v9 = 0;
    if ( do_filter == 16 )
      goto LABEL_122;
    goto LABEL_3;
  }
  if ( rowbytes == 1 )
  {
    v9 = 0;
    v20 = 0;
    v21 = png_ptr->row_buf;
LABEL_116:
    v145 = v21 + 1;
    v146 = rowbytes - v20;
    do
    {
      v148 = *v145++;
      LODWORD(v147) = v148;
      v149 = 256 - v148;
      if ( (v148 & 0x80u) != 0 )
        v147 = v149;
      else
        v147 = v147;
      --v146;
      v9 += v147;
    }
    while ( v146 );
    goto LABEL_121;
  }
  v20 = rowbytes & 0xFFFFFFFFFFFFFFFELL;
  v136 = 0;
  v137 = 0;
  v138 = row_buf + 2;
  v21 = &row_buf[rowbytes & 0xFFFFFFFFFFFFFFFELL];
  v139 = rowbytes & 0xFFFFFFFFFFFFFFFELL;
  do
  {
    LODWORD(v140) = *(v138 - 1);
    v142 = *v138;
    v138 += 2;
    LODWORD(v141) = v142;
    v143 = v142;
    v144 = 256 - v142;
    if ( (v140 & 0x80u) != 0LL )
      v140 = (256 - v140);
    else
      v140 = v140;
    if ( v143 < 0 )
      v141 = v144;
    else
      v141 = v141;
    v136 += v140;
    v139 -= 2LL;
    v137 += v141;
  }
  while ( v139 );
  v9 = v137 + v136;
  if ( rowbytes != v20 )
    goto LABEL_116;
LABEL_121:
  if ( do_filter == 16 )
    goto LABEL_122;
LABEL_3:
  if ( (do_filter & 0x10) == 0 )
    goto LABEL_27;
  v10 = png_ptr->try_row;
  v11 = row_buf + 1;
  *v10 = 1;
  v12 = v10 + 1;
  v13 = 0;
  if ( !v8 )
  {
    v15 = row_buf + 1;
    v19 = rowbytes - v8;
    if ( rowbytes <= v8 )
      goto LABEL_23;
    goto LABEL_18;
  }
  v14 = (pixel_depth + 7) >> 3;
  v15 = row_buf + 1;
  do
  {
    v17 = *v15++;
    LODWORD(v16) = v17;
    v18 = 256 - v17;
    *v12++ = v17;
    if ( (v17 & 0x80u) != 0 )
      v16 = v18;
    else
      v16 = v16;
    --v14;
    v13 += v16;
  }
  while ( v14 );
  v19 = rowbytes - v8;
  if ( rowbytes > v8 )
  {
    do
    {
LABEL_18:
      if ( (*v15 - *v11) < 0 )
        v22 = 256 - (*v15 - *v11);
      else
        v22 = (*v15 - *v11);
      v13 += v22;
      *v12 = *v15 - *v11;
      if ( v13 > v9 )
        break;
      ++v15;
      ++v12;
      --v19;
      ++v11;
    }
    while ( v19 );
  }
LABEL_23:
  if ( v13 < v9 )
  {
    tst_row = png_ptr->tst_row;
    row_buf = png_ptr->try_row;
    if ( tst_row )
    {
      png_ptr->try_row = tst_row;
      png_ptr->tst_row = row_buf;
    }
    v9 = v13;
  }
LABEL_27:
  if ( do_filter == 32 )
  {
    v24 = png_ptr->try_row;
    *v24 = 2;
    if ( rowbytes )
    {
      prev_row = png_ptr->prev_row;
      v26 = png_ptr->row_buf;
      if ( rowbytes >= 0x20 )
      {
        v44 = &v24[rowbytes + 1];
        v27 = 0;
        if ( (v24 + 1 >= &v26[rowbytes + 1] || (v26 + 1) >= v44)
          && (v24 + 1 >= &prev_row[rowbytes + 1] || (prev_row + 1) >= v44) )
        {
          v27 = rowbytes & 0xFFFFFFFFFFFFFFE0LL;
          v45 = (v26 + 17);
          v46 = (prev_row + 17);
          v26 += rowbytes & 0xFFFFFFFFFFFFFFE0LL;
          prev_row += rowbytes & 0xFFFFFFFFFFFFFFE0LL;
          v47 = &v24[rowbytes & 0xFFFFFFFFFFFFFFE0LL];
          v48 = (v24 + 17);
          v49 = rowbytes & 0xFFFFFFFFFFFFFFE0LL;
          do
          {
            v50 = v45[-1];
            v51 = *v45;
            v52 = v46[-1];
            v53 = *v46;
            v45 += 2;
            v49 -= 32LL;
            v46 += 2;
            v48[-1] = vsubq_s8(v50, v52);
            *v48 = vsubq_s8(v51, v53);
            v48 += 2;
          }
          while ( v49 );
          v24 = v47;
          if ( rowbytes == v27 )
            goto LABEL_33;
        }
      }
      else
      {
        v27 = 0;
      }
      v28 = (v26 + 1);
      v29 = (prev_row + 1);
      v30 = v24 + 1;
      v31 = rowbytes - v27;
      do
      {
        v33 = *v28++;
        v32 = v33;
        v34 = *v29++;
        --v31;
        *v30++ = v32 - v34;
      }
      while ( v31 );
    }
LABEL_33:
    row_buf = png_ptr->try_row;
    goto LABEL_34;
  }
LABEL_143:
  if ( (do_filter & 0x20) != 0 )
  {
    v174 = png_ptr->try_row;
    *v174 = 2;
    v175 = 0;
    if ( rowbytes )
    {
      v176 = png_ptr->prev_row;
      v177 = png_ptr->row_buf;
      v178 = 1;
      do
      {
        LOBYTE(v179) = v177[v178] - v176[v178];
        v174[v178] = v179;
        if ( (v179 & 0x80u) != 0LL )
          v179 = 256 - v179;
        else
          v179 = v179;
        v175 += v179;
        if ( v178 >= rowbytes )
          break;
        ++v178;
      }
      while ( v175 <= v9 );
    }
    if ( v175 < v9 )
    {
      v180 = png_ptr->tst_row;
      row_buf = png_ptr->try_row;
      if ( v180 )
      {
        png_ptr->try_row = v180;
        png_ptr->tst_row = row_buf;
      }
      v9 = v175;
    }
  }
  if ( do_filter == 64 )
  {
    v181 = png_ptr->try_row;
    *v181 = 3;
    v182 = (v181 + 1);
    v183 = png_ptr->prev_row;
    v184 = png_ptr->row_buf;
    v185 = (v183 + 1);
    v186 = (v184 + 1);
    if ( !v8 )
    {
      v190 = (v184 + 1);
      goto LABEL_164;
    }
    v187 = (v8 - 1);
    v188 = v187 + 1;
    if ( (v187 + 1) >= 0x20 )
    {
      v228 = v187 + 2;
      v229 = &v181[v228];
      v230 = v182 >= &v184[v228];
      v231 = &v183[v228];
      v232 = !v230;
      v233 = v182 < v231;
      LODWORD(v189) = 0;
      v234 = v232 & (v186 < v229);
      v235 = v185 < v229;
      if ( (v234 & 1) == 0 )
      {
        v236 = v233 && v235;
        v190 = (v184 + 1);
        if ( !v236 )
        {
          v189 = v188 & 0x1FFFFFFE0LL;
          v237 = (v181 + 17);
          v238 = (v184 + 17);
          v190 = v186 + (v188 & 0x1FFFFFFE0LL);
          v185 = (v185 + (v188 & 0x1FFFFFFE0LL));
          v182 = (v182 + (v188 & 0x1FFFFFFE0LL));
          v239 = (v183 + 17);
          v240 = v188 & 0x1FFFFFFE0LL;
          do
          {
            v241 = v238[-1];
            v242 = *v238;
            v240 -= 32;
            v238 += 2;
            v243 = vsubq_s8(v242, vshrq_n_u8(*v239, 1u));
            v237[-1] = vsubq_s8(v241, vshrq_n_u8(v239[-1], 1u));
            *v237 = v243;
            v237 += 2;
            v239 += 2;
          }
          while ( v240 );
          if ( v188 == v189 )
          {
LABEL_164:
            v195 = rowbytes - v8;
            if ( rowbytes > v8 )
            {
              if ( v195 < 0x10
                || (v196 = rowbytes + ~v8, -2 - v8 < v196)
                || HIDWORD(v196)
                || v182 < &v184[v195 + 1] && v186 < (v182 + v195)
                || v182 < &v190[v195] && v190 < v182 + v195
                || v182 < (v185 + v195) && v185 < (v182 + v195) )
              {
                v197 = v8;
                v198 = v185;
                v199 = v182;
                v200 = v190;
              }
              else
              {
                v184 += v195 & 0xFFFFFFFFFFFFFFF0LL;
                v197 = v8 + (v195 & 0xFFFFFFF0);
                v198 = (v185 + (v195 & 0xFFFFFFFFFFFFFFF0LL));
                v199 = (v182 + (v195 & 0xFFFFFFFFFFFFFFF0LL));
                v200 = &v190[v195 & 0xFFFFFFFFFFFFFFF0LL];
                v201 = v195 & 0xFFFFFFFFFFFFFFF0LL;
                do
                {
                  v202 = *v190;
                  v190 += 16;
                  v203 = v202;
                  v204 = *v185++;
                  v205 = v204;
                  v206 = *v186++;
                  v201 -= 16LL;
                  v207 = vmovl_high_u8(v205);
                  v208 = vmovl_u8(v205.n128_u64[0]);
                  v209 = vmovl_high_u8(v206);
                  v210 = vmovl_u8(v206.n128_u64[0]);
                  *v182++ = vsubq_s8(
                              v203,
                              vmovn_hight_s16(
                                vmovn_s16(
                                  vshrn_high_n_s32(
                                    vshrn_n_s32(vaddl_u16(v210.n128_u64[0], v208.n128_u64[0]), 1u),
                                    vaddl_high_u16(v210, v208),
                                    1u)),
                                vshrn_high_n_s32(
                                  vshrn_n_s32(vaddl_u16(v209.n128_u64[0], v207.n128_u64[0]), 1u),
                                  vaddl_high_u16(v209, v207),
                                  1u)));
                }
                while ( v201 );
                if ( v195 == (v195 & 0xFFFFFFFFFFFFFFF0LL) )
                  goto LABEL_178;
              }
              v211 = v184 + 1;
              v212 = v197 + 1;
              do
              {
                v214 = *v200++;
                v213 = v214;
                v216 = v198->n128_u8[0];
                v198 = (v198 + 1);
                v215 = v216;
                v217 = *v211++;
                v123 = rowbytes > v212++;
                v199->n128_u8[0] = v213 - ((v217 + v215) >> 1);
                v199 = (v199 + 1);
              }
              while ( v123 );
            }
LABEL_178:
            row_buf = png_ptr->try_row;
            goto LABEL_179;
          }
        }
LABEL_160:
        v191 = v8 - v189;
        do
        {
          v193 = *v190++;
          v192 = v193;
          v194 = v185->n128_u8[0];
          v185 = (v185 + 1);
          --v191;
          v182->n128_u8[0] = v192 - (v194 >> 1);
          v182 = (v182 + 1);
        }
        while ( v191 );
        goto LABEL_164;
      }
    }
    else
    {
      LODWORD(v189) = 0;
    }
    v190 = (v184 + 1);
    goto LABEL_160;
  }
LABEL_34:
  if ( (do_filter & 0x40) == 0 )
    goto LABEL_60;
  v35 = png_ptr->try_row;
  *v35 = 3;
  v36 = v35 + 1;
  v37 = png_ptr->prev_row + 1;
  v38 = png_ptr->row_buf + 1;
  if ( !v8 )
  {
    v40 = 0;
    v43 = png_ptr->row_buf + 1;
    if ( rowbytes <= v8 )
      goto LABEL_56;
    goto LABEL_50;
  }
  v39 = 0;
  v40 = 0;
  v41 = (pixel_depth + 7) >> 3;
  do
  {
    LOBYTE(v42) = v38[v39] - (v37[v39] >> 1);
    v36[v39++] = v42;
    if ( (v42 & 0x80u) != 0LL )
      v42 = 256 - v42;
    else
      v42 = v42;
    v40 += v42;
  }
  while ( v41 != v39 );
  v43 = &v38[v39];
  v37 += v39;
  v36 += v39;
  if ( rowbytes > v8 )
  {
LABEL_50:
    v54 = v8 + 1;
    do
    {
      v55 = (*v43 - ((*v38 + *v37) >> 1));
      if ( v55 >= 0x80 )
        v56 = 256 - v55;
      else
        v56 = (*v43 - ((*v38 + *v37) >> 1));
      v40 += v56;
      *v36 = *v43 - ((*v38 + *v37) >> 1);
      if ( v40 > v9 )
        break;
      ++v36;
      ++v37;
      ++v43;
      v123 = rowbytes > v54++;
      ++v38;
    }
    while ( v123 );
  }
LABEL_56:
  if ( v40 < v9 )
  {
    v57 = png_ptr->tst_row;
    row_buf = png_ptr->try_row;
    if ( v57 )
    {
      png_ptr->try_row = v57;
      png_ptr->tst_row = row_buf;
    }
    v9 = v40;
  }
LABEL_60:
  if ( do_filter == 128 )
  {
    v58 = png_ptr->try_row;
    *v58 = 4;
    v59 = (v58 + 1);
    v60 = png_ptr->prev_row;
    v61 = png_ptr->row_buf;
    v62 = (v60 + 1);
    v63 = (v61 + 1);
    if ( !v8 )
    {
      v66 = (v60 + 1);
      v65 = (v61 + 1);
      goto LABEL_69;
    }
    if ( v6 >= 0x100 )
    {
      v124 = &v58[v8 + 1];
      v64 = 0;
      v125 = v59 < &v61[v8 + 1] && v63 < v124;
      v126 = v62 < v124;
      if ( !v125 )
      {
        v127 = v59 < &v60[v8 + 1] && v126;
        v65 = (v61 + 1);
        v66 = (v60 + 1);
        if ( !v127 )
        {
          v64 = v8 & 0x20;
          v128 = (v58 + 17);
          v129 = (v61 + 17);
          v65 = v63 + v64;
          v66 = (v62 + v64);
          v59 = (v59 + v64);
          v130 = (v60 + 17);
          v131 = v64;
          do
          {
            v132 = v129[-1];
            v133 = *v129;
            v134 = v130[-1];
            v135 = *v130;
            v131 -= 32LL;
            v129 += 2;
            v130 += 2;
            v128[-1] = vsubq_s8(v132, v134);
            *v128 = vsubq_s8(v133, v135);
            v128 += 2;
          }
          while ( v131 );
          if ( v64 == v8 )
          {
LABEL_69:
            v71 = rowbytes - v8;
            if ( rowbytes > v8 )
            {
              if ( v71 < 0x10
                || v59 < &v60[v71 + 1] && v62 < (v59 + v71)
                || v59 < (v66 + v71) && v66 < (v59 + v71)
                || v59 < &v65[v71] && v65 < v59 + v71
                || v59 < &v61[v71 + 1] && v63 < (v59 + v71) )
              {
                v72 = v65;
                v73 = v59;
                v74 = v66;
              }
              else
              {
                v60 += v71 & 0xFFFFFFFFFFFFFFF0LL;
                v61 += v71 & 0xFFFFFFFFFFFFFFF0LL;
                v72 = &v65[v71 & 0xFFFFFFFFFFFFFFF0LL];
                v73 = (v59 + (v71 & 0xFFFFFFFFFFFFFFF0LL));
                v74 = (v66 + (v71 & 0xFFFFFFFFFFFFFFF0LL));
                v8 += v71 & 0xFFFFFFFFFFFFFFF0LL;
                v75 = v71 & 0xFFFFFFFFFFFFFFF0LL;
                do
                {
                  v76 = *v66++;
                  v77 = v76;
                  v78 = *v62++;
                  v79 = v78;
                  v80 = *v63++;
                  v81 = v80;
                  v75 -= 16LL;
                  v82 = vmovl_u8(v77.n128_u64[0]);
                  v83 = vmovl_high_u8(v77);
                  v84 = vmovl_u8(v79.n128_u64[0]);
                  v85 = vmovl_high_u8(v79);
                  v86 = vmovl_u8(v80.n128_u64[0]);
                  v87 = vmovl_high_u8(v80);
                  v88 = vsubl_u16(v83.n128_u64[0], v85.n128_u64[0]);
                  v89 = vsubl_u16(v82.n128_u64[0], v84.n128_u64[0]);
                  v90 = vsubl_u16(v87.n128_u64[0], v85.n128_u64[0]);
                  v91 = vsubl_u16(v86.n128_u64[0], v84.n128_u64[0]);
                  v92 = vsubl_high_u16(v83, v85);
                  v93 = vsubl_high_u16(v82, v84);
                  v94 = vsubl_high_u16(v87, v85);
                  v95 = vsubl_high_u16(v86, v84);
                  v96 = vabdl_high_u16(v83, v85);
                  v97 = vabdl_u16(v83.n128_u64[0], v85.n128_u64[0]);
                  v98 = vabdl_high_u16(v82, v84);
                  v99 = vabdl_u16(v82.n128_u64[0], v84.n128_u64[0]);
                  v100 = vabdl_high_u16(v87, v85);
                  v101 = vabdl_u16(v87.n128_u64[0], v85.n128_u64[0]);
                  v102 = vabdl_high_u16(v86, v84);
                  v103 = vabdl_u16(v86.n128_u64[0], v84.n128_u64[0]);
                  v104 = vabsq_s32(vaddq_s32(v90, v88));
                  v105 = vabsq_s32(vaddq_s32(v91, v89));
                  v106 = vabsq_s32(vaddq_s32(v94, v92));
                  v107 = vabsq_s32(vaddq_s32(v95, v93));
                  v108 = *v65;
                  v65 += 16;
                  *v59++ = vsubq_s8(
                             v108,
                             vbslq_s8(
                               vmovn_hight_s16(
                                 vmovn_s16(
                                   vmovn_hight_s32(
                                     vmovn_s32(vorrq_s8(vcgtq_s32(v99, v103), vcgtq_s32(v99, v105))),
                                     vorrq_s8(vcgtq_s32(v98, v102), vcgtq_s32(v98, v107)))),
                                 vmovn_hight_s32(
                                   vmovn_s32(vorrq_s8(vcgtq_s32(v97, v101), vcgtq_s32(v97, v104))),
                                   vorrq_s8(vcgtq_s32(v96, v100), vcgtq_s32(v96, v106)))),
                               vbslq_s8(
                                 vmovn_hight_s16(
                                   vmovn_s16(vmovn_hight_s32(vmovn_s32(vcgtq_s32(v103, v105)), vcgtq_s32(v102, v107))),
                                   vmovn_hight_s32(vmovn_s32(vcgtq_s32(v101, v104)), vcgtq_s32(v100, v106))),
                                 v79,
                                 v77),
                               v81));
                }
                while ( v75 );
                if ( v71 == (v71 & 0xFFFFFFFFFFFFFFF0LL) )
                  goto LABEL_98;
              }
              v109 = v60 + 1;
              v110 = v61 + 1;
              v111 = rowbytes - v8;
              do
              {
                v113 = v74->n128_u8[0];
                v74 = (v74 + 1);
                v112 = v113;
                v115 = *v109++;
                v114 = v115;
                v117 = *v110++;
                v116 = v117;
                LOBYTE(v117) = *v72++;
                v118 = v117;
                v119 = v116 - v114;
                if ( v112 - v114 >= 0 )
                  v120 = v112 - v114;
                else
                  v120 = v114 - v112;
                if ( v119 >= 0 )
                  v121 = v116 - v114;
                else
                  v121 = v114 - v116;
                v122 = v119 + v112 - v114;
                if ( v122 < 0 )
                  v122 = -v122;
                if ( v121 > v122 )
                  LOBYTE(v112) = v114;
                v123 = v120 <= v122 && v120 <= v121;
                if ( v123 )
                  LOBYTE(v112) = v116;
                --v111;
                v73->n128_u8[0] = v118 - v112;
                v73 = (v73 + 1);
              }
              while ( v111 );
            }
LABEL_98:
            row_buf = png_ptr->try_row;
            goto LABEL_223;
          }
        }
LABEL_65:
        v67 = v8 - v64;
        do
        {
          v69 = *v65++;
          v68 = v69;
          v70 = v66->n128_u8[0];
          v66 = (v66 + 1);
          --v67;
          v59->n128_u8[0] = v68 - v70;
          v59 = (v59 + 1);
        }
        while ( v67 );
        goto LABEL_69;
      }
    }
    else
    {
      v64 = 0;
    }
    v65 = (v61 + 1);
    v66 = (v60 + 1);
    goto LABEL_65;
  }
LABEL_179:
  if ( (do_filter & 0x80) == 0 )
    goto LABEL_223;
  v218 = png_ptr->try_row;
  *v218 = 4;
  v219 = v218 + 1;
  v220 = png_ptr->prev_row + 1;
  v221 = png_ptr->row_buf + 1;
  v222 = 0;
  if ( !v8 )
  {
    v226 = png_ptr->prev_row + 1;
    v225 = png_ptr->row_buf + 1;
    v123 = rowbytes > v8;
    v227 = rowbytes - v8;
    if ( !v123 )
      goto LABEL_220;
    do
    {
LABEL_199:
      v244 = *v226;
      v245 = *v220;
      v246 = *v221;
      v247 = v246 - v245;
      if ( v244 - v245 >= 0 )
        v248 = v244 - v245;
      else
        v248 = v245 - v244;
      if ( v247 >= 0 )
        v249 = v246 - v245;
      else
        v249 = v245 - v246;
      v250 = v247 + v244 - v245;
      if ( v250 < 0 )
        v250 = -v250;
      if ( v249 > v250 )
        LOBYTE(v244) = *v220;
      if ( v248 <= v250 && v248 <= v249 )
        LOBYTE(v244) = *v221;
      v252 = *v225 - v244;
      if ( (v252 & 0x80u) != 0 )
        v253 = 256 - v252;
      else
        v253 = v252;
      v222 += v253;
      *v219 = v252;
      if ( v222 > v9 )
        break;
      ++v219;
      ++v225;
      ++v226;
      ++v220;
      --v227;
      ++v221;
    }
    while ( v227 );
    goto LABEL_220;
  }
  v223 = 0;
  do
  {
    LOBYTE(v224) = v221[v223] - v220[v223];
    v219[v223++] = v224;
    if ( (v224 & 0x80u) != 0LL )
      v224 = 256 - v224;
    else
      v224 = v224;
    v222 += v224;
  }
  while ( v8 != v223 );
  v225 = &v221[v223];
  v226 = &v220[v223];
  v219 += v223;
  v123 = rowbytes > v8;
  v227 = rowbytes - v8;
  if ( v123 )
    goto LABEL_199;
LABEL_220:
  if ( v222 < v9 )
  {
    v254 = png_ptr->tst_row;
    row_buf = png_ptr->try_row;
    if ( v254 )
    {
      png_ptr->try_row = v254;
      png_ptr->tst_row = row_buf;
    }
  }
LABEL_223:
  __png_compress_IDAT(png_ptr, row_buf, row_info->rowbytes + 1, 0);
  v255 = png_ptr->prev_row;
  if ( v255 )
  {
    v256 = png_ptr->row_buf;
    png_ptr->row_buf = v255;
    png_ptr->prev_row = v256;
  }
  __png_write_finish_row(png_ptr);
  v257 = png_ptr->flush_rows + 1;
  v258 = png_ptr->flush_dist - 1;
  png_ptr->flush_rows = v257;
  if ( v258 < v257 )
    __png_write_flush(png_ptr);
}
// AF29F8: conditional instruction was optimized away because w13.4==20
// AF30CC: conditional instruction was optimized away because w13.4==10
// AF3308: conditional instruction was optimized away because w13.4==40
