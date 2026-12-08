//
// Group: nti_iterator_next_line
// Total functions: 1
//

//----- (000000000019A910) ----------------------------------------------------
__int64 __fastcall _nti_iterator_next_line(int32x2_t *a1, float a2)
{
  __int64 v4; // x23
  int State_58; // w24
  __int64 v6; // x0
  __int64 v7; // x9
  unsigned int v8; // w8
  float v9; // s10
  int run; // w0
  int v11; // w26
  _QWORD *v12; // x25
  __int64 v13; // x0
  unsigned __int32 v14; // w22
  __int64 v15; // x26
  int v16; // w21
  int v17; // w20
  unsigned int v18; // w27
  int v19; // w28
  unsigned __int32 v20; // w19
  bool v21; // cc
  unsigned int IntPropertyValue_58; // w0
  __int64 v23; // x20
  __int64 v24; // x20
  __int64 v25; // x19
  _DWORD *v26; // x0
  __int64 *v27; // x19
  _DWORD *v28; // t1
  int v29; // w21
  int v30; // w1
  float v31; // s9
  _DWORD *v32; // x20
  int v33; // t1
  int *glyph_positions; // x26
  __int64 glyph_infos; // x0
  __int64 v36; // x22
  __int64 v37; // x27
  signed int v38; // w0
  signed int v39; // w24
  unsigned __int64 v40; // x21
  unsigned int *v41; // x20
  float v42; // s9
  unsigned __int64 v43; // x19
  __int64 v44; // x8
  unsigned int v45; // w27
  int v46; // w8
  int v47; // w8
  float v48; // s11
  _BOOL4 v49; // w8
  unsigned int _58; // w0
  int32x2_t *v51; // x19
  unsigned __int64 v52; // x8
  __int64 v53; // x10
  __int64 v54; // x21
  unsigned int v55; // w11
  __int64 v56; // x20
  __int64 v57; // x12
  signed int v58; // w9
  int v59; // w12
  int32x2_t *v60; // x27
  int v61; // w25
  _DWORD *v62; // x10
  __int64 v63; // x19
  _DWORD *v64; // x19
  int v65; // t1
  __int64 v66; // x22
  __int64 v67; // x26
  __int64 *v68; // x19
  __int64 v69; // x0
  signed int v70; // w22
  _DWORD *v71; // x26
  int v72; // t1
  __int64 v73; // x9
  __int64 v74; // x10
  unsigned int v75; // w1
  signed int v76; // w12
  int v77; // w11
  __int64 v78; // x20
  _DWORD *v79; // x20
  int v80; // w21
  int v81; // t1
  bool v82; // zf
  int v83; // w9
  __int64 v84; // x20
  __int64 v85; // x27
  __int64 v86; // x0
  float v87; // s0
  unsigned __int64 v88; // x9
  __int64 v89; // x9
  float32x4_t v90; // q0
  int8x16_t *v91; // x10
  unsigned __int64 v92; // x11
  float32x4_t v93; // q1
  int8x16_t v94; // q3
  int8x16_t v95; // q2
  int8x16_t v96; // q5
  int8x16_t v97; // q4
  int8x16_t v98; // q2
  int8x16_t v99; // q3
  int8x16_t v100; // q0
  float32x4_t v101; // q0
  int *v102; // x10
  int v103; // t1
  signed __int64 v104; // x8
  __int64 v105; // x10
  signed __int64 v106; // x9
  int v107; // w20
  int v108; // w11
  int v109; // w12
  int *v110; // x13
  unsigned __int64 v111; // x14
  int v112; // w15
  int v113; // t1
  int *v114; // x10
  int v115; // t1
  int v116; // w19
  int v117; // w19
  unsigned int v118; // w0
  unsigned __int64 v119; // x8
  __int64 v120; // x19
  __int64 v121; // x21
  __int64 v122; // x9
  FTC_ScalerRec_ *v123; // x19
  FTC_ScalerRec_ *v124; // x20
  __int64 v125; // x9
  int v126; // w9
  int v127; // w12
  int height; // w10
  int v129; // w8
  int v130; // w10
  __int64 v131; // x9
  int v132; // w9
  int v133; // w11
  int v134; // w8
  unsigned __int64 v135; // x8
  int v136; // w11
  __int64 v137; // x13
  int v138; // w9
  __int64 v139; // x22
  __int64 v140; // x23
  FTC_ScalerRec_ *v141; // x19
  int v142; // w10
  __int64 v143; // x9
  int v144; // w9
  int v145; // w11
  int v146; // w8
  float v147; // s10
  int v148; // w10
  __int64 v149; // x9
  int v150; // w8
  float v151; // s11
  int v152; // w10
  __int64 v153; // x13
  float v154; // s1
  int v155; // w9
  float v156; // s0
  _QWORD *v157; // x22
  int ProcessedLength_58; // w0
  unsigned __int64 v159; // x8
  int v160; // w2
  int v161; // w9
  void *v162; // x0
  void *v163; // x1
  unsigned __int64 v164; // x0
  int v165; // w25
  unsigned __int64 v166; // x24
  char *Default_58; // x0
  __int64 v168; // x0
  int v169; // w8
  int v170; // w10
  __int64 v171; // x8
  __int64 Text_58; // x25
  int Length_58; // w0
  __int64 v174; // x25
  int v175; // w21
  int v176; // w20
  int v177; // w26
  int LogicalIndex_58; // w28
  unsigned int v179; // w0
  int v180; // w19
  unsigned int v181; // w27
  __int64 v182; // x0
  __int64 v183; // x24
  unsigned __int32 v184; // w22
  unsigned __int32 v185; // w19
  int v186; // w0
  int v187; // w0
  __int64 v188; // x9
  int v189; // w19
  __int64 v190; // x9
  int v191; // w8
  __int64 v192; // x20
  __int64 v193; // x25
  __int64 v194; // x0
  float v195; // s0
  unsigned __int64 v196; // x9
  __int64 v197; // x9
  float32x4_t v198; // q0
  int8x16_t *v199; // x10
  unsigned __int64 v200; // x11
  float32x4_t v201; // q1
  int8x16_t v202; // q3
  int8x16_t v203; // q2
  int8x16_t v204; // q5
  int8x16_t v205; // q4
  int8x16_t v206; // q2
  int8x16_t v207; // q3
  int8x16_t v208; // q0
  float32x4_t v209; // q0
  int *v210; // x10
  int v211; // t1
  FTC_ScalerRec_ *v212; // x20
  unsigned __int64 v213; // x8
  unsigned __int16 v215; // [xsp+0h] [xbp-270h]
  __int64 v216; // [xsp+20h] [xbp-250h]
  __int64 v217; // [xsp+28h] [xbp-248h]
  __int64 v218; // [xsp+28h] [xbp-248h]
  __int64 v219; // [xsp+30h] [xbp-240h]
  float32x4_t v220; // [xsp+30h] [xbp-240h]
  int v221; // [xsp+30h] [xbp-240h]
  __int64 v222; // [xsp+40h] [xbp-230h]
  __int64 v223; // [xsp+48h] [xbp-228h]
  __int64 v224; // [xsp+50h] [xbp-220h]
  _QWORD *v225; // [xsp+50h] [xbp-220h]
  float32x4_t v226; // [xsp+50h] [xbp-220h]
  int32x2_t *v227; // [xsp+60h] [xbp-210h]
  unsigned int v228; // [xsp+68h] [xbp-208h] BYREF
  int v229; // [xsp+6Ch] [xbp-204h] BYREF
  _BYTE v230[116]; // [xsp+70h] [xbp-200h] BYREF
  int v231; // [xsp+E4h] [xbp-18Ch] BYREF
  int v232; // [xsp+E8h] [xbp-188h] BYREF
  char v233[4]; // [xsp+ECh] [xbp-184h] BYREF
  unsigned __int64 v234; // [xsp+F0h] [xbp-180h] BYREF
  _QWORD v235[15]; // [xsp+F8h] [xbp-178h] BYREF
  int v236; // [xsp+170h] [xbp-100h]
  int v237; // [xsp+174h] [xbp-FCh]
  int v238; // [xsp+178h] [xbp-F8h]
  int v239; // [xsp+184h] [xbp-ECh] BYREF
  unsigned int v240; // [xsp+188h] [xbp-E8h] BYREF
  int v241; // [xsp+18Ch] [xbp-E4h] BYREF
  char v242[4]; // [xsp+190h] [xbp-E0h] BYREF
  int v243; // [xsp+194h] [xbp-DCh] BYREF
  int v244; // [xsp+198h] [xbp-D8h] BYREF
  int v245; // [xsp+19Ch] [xbp-D4h] BYREF
  FT_Size v246; // [xsp+1A0h] [xbp-D0h] BYREF
  FT_Size v247; // [xsp+1A8h] [xbp-C8h] BYREF
  unsigned int v248; // [xsp+1B4h] [xbp-BCh] BYREF
  int v249; // [xsp+1B8h] [xbp-B8h] BYREF
  int v250; // [xsp+1BCh] [xbp-B4h] BYREF
  FT_Size asize; // [xsp+1C0h] [xbp-B0h] BYREF
  FT_Size v252; // [xsp+1C8h] [xbp-A8h] BYREF
  FT_Size v253; // [xsp+1D0h] [xbp-A0h] BYREF
  FT_Size v254; // [xsp+1D8h] [xbp-98h] BYREF
  FT_Size v255; // [xsp+1E0h] [xbp-90h] BYREF
  FT_Size v256; // [xsp+1E8h] [xbp-88h] BYREF
  FT_Size v257; // [xsp+1F0h] [xbp-80h] BYREF

  v223 = _hb_unicode_funcs_get_default();
  v224 = &a1[9];
  _egc_iter_load_state(&a1[9], a1[28].n64_i64[0]);
  v4 = &a1[10];
  State_58 = _uiter_getState_58(&a1[10]);
  v6 = a1->n64_u64[0];
  a1[27].n64_u64[0] = State_58 | (a1[26].n64_u32[0] << 32);
  *(v6 + 248) = 0;
  v7 = *(v6 + 264);
  a1[5].n64_u64[0] = vdup_n_s32(0xC2FA0000).n64_u64[0];
  a1[6].n64_u32[0] = -1023803392;
  v222 = v7;
  v8 = 0;
  if ( State_58 >= *(v6 + 296) )
    return v8;
  v9 = 0.0;
  v227 = a1;
  do
  {
    run = _nti_formatter_next_run(v6);
    v243 = 1517976186;
    v242[0] = 0;
    v241 = 0;
    v11 = run;
    v12 = (*(a1->n64_u64[0] + 240) + 40LL * run);
    v219 = *(a1->n64_u64[0] + 240);
    *v12 = 0;
    if ( State_58 != _uiter_getState_58(v4) )
    {
      if ( _uiter_getState_58(v4) > State_58 )
      {
        a1[25].n64_u32[1] = 0;
        a1[26].n64_u32[0] = 0;
        v245 = 0;
        _uiter_setState_58(v4, 0, &v245);
        _ubrk_first_58(a1[9].n64_i64[0]);
        _ubrk_next_58(a1[9].n64_i64[0]);
      }
      while ( _uiter_getState_58(v4) < State_58 && _egc_iter_next(v224) )
        ;
    }
    v217 = v11;
    v13 = _guess_font_for_egc(v224, *(a1->n64_u64[0] + 256));
    v14 = a1[25].n64_u32[1];
    v15 = v13;
    v16 = 0;
    v17 = 0;
    while ( 1 )
    {
      v18 = _uiter_current32_58(v4);
      v244 = _uiter_getState_58(v4);
      v19 = v244;
      v20 = v227[25].n64_u32[1];
      if ( v14 != v20 )
      {
        if ( v16 )
          goto LABEL_21;
        v15 = _guess_font_for_egc(v224, *(v227->n64_u64[0] + 256));
        v21 = v17++ < 32;
        if ( v21 || (IntPropertyValue_58 = _u_getIntPropertyValue_58(v18, 4104), IntPropertyValue_58 > 5) )
        {
          v14 = v20;
        }
        else
        {
          v14 = v20;
          if ( ((1 << IntPropertyValue_58) & 0x29) != 0 )
            goto LABEL_21;
        }
      }
      if ( _add_char_to_run(v18, &v244, v242, &v241, &v243, v12, v222, v223, v227[26].n64_u32[0], v15, v19 == v20) | v16 )
        break;
      v16 = 0;
LABEL_10:
      if ( !_egc_iter_next(v224) )
        goto LABEL_21;
    }
    if ( v20 != _uiter_getState_58(v4) )
    {
      v16 = 1;
      goto LABEL_10;
    }
LABEL_21:
    a1 = v227;
    v23 = v219 + 40 * v217;
    *(v23 + 24) = 0;
    v24 = v23 + 24;
    *(v24 - 8) = State_58;
    if ( !*v12 )
      *v12 = *(v227->n64_u64[0] + 256);
    _nti_finish_run(v12, v227);
    v25 = v219 + 40 * v217;
    v28 = *(v25 + 8);
    v27 = (v25 + 8);
    v26 = v28;
    v29 = v242[0] & 1;
    if ( (v242[0] & 1) != 0 )
      v30 = 5;
    else
      v30 = 4;
    _hb_buffer_set_direction(v26, v30);
    _hb_buffer_set_script(*v27, v243);
    *(v27 + 6) = v29;
    v31 = *v24 + v9;
    if ( v31 > a2 )
    {
      v240 = 0;
      v33 = *(v24 + 4);
      v32 = (v24 + 4);
      if ( !v33 && _hb_buffer_get_direction(*v27) == 5 )
      {
        _hb_buffer_reverse(*v27);
        *v32 = 1;
      }
      glyph_positions = _hb_buffer_get_glyph_positions(*v27, &v240);
      glyph_infos = _hb_buffer_get_glyph_infos(*v27, &v240);
      v36 = v227[29].n64_i64[0];
      v37 = glyph_infos;
      v38 = _ubrk_following_58(v36);
      if ( !v240 )
        goto LABEL_87;
      v39 = v38;
      v40 = 0;
      v41 = (v37 + 8);
      v42 = 0.0;
      while ( 1 )
      {
        v43 = *v41 >> 16;
        v44 = *(v227->n64_u64[0] + 272);
        v45 = *(v44 + 2 * v43);
        if ( (v45 & 0xF800) == 0xD800 )
        {
          if ( (v45 & 0x400) != 0 )
          {
            if ( v43 )
            {
              v47 = *(v44 + 2LL * (v43 - 1));
              if ( (v47 & 0xFC00) == 0xD800 )
                v45 = v45 - 56613888 + (v47 << 10);
            }
          }
          else if ( v43 + 1 != *(v227->n64_u64[0] + 296) )
          {
            v46 = *(v44 + 2LL * (v43 + 1));
            if ( (v46 & 0xFC00) == 0xDC00 )
              v45 = (v45 << 10) - 56613888 + v46;
          }
        }
        v48 = *glyph_positions * 0.015625;
        v49 = _u_isspace_58(v45) || _u_iscntrl_58(v45);
        v42 = v48 + v42;
        if ( v43 > v227[27].n64_u32[0] && (v42 + v9) > a2 && !v49 )
          break;
        ++v40;
        v41 += 5;
        glyph_positions += 5;
        if ( v40 >= v240 )
          goto LABEL_87;
      }
      _58 = _ubrk_next_58(v36);
      if ( _58 == -1 )
      {
        v51 = v227;
      }
      else
      {
        v51 = v227;
        if ( _58 <= *(v41 + 1) )
        {
          do
          {
            v39 = _58;
            _58 = _ubrk_next_58(v36);
          }
          while ( _58 != -1 && _58 <= *(v41 + 1) );
        }
      }
      v52 = v51->n64_u64[0];
      v53 = *(v51->n64_u64[0] + 248);
      v54 = *(v51->n64_u64[0] + 240);
      v55 = HIWORD(*v41);
      v56 = v53 - 1;
      v57 = v54 + 40 * (v53 - 1);
      v58 = *(v57 + 16);
      v59 = *(v57 + 20);
      if ( v39 > v55 )
        v39 = v55;
      if ( v59 + v58 <= v39 )
        goto LABEL_87;
      if ( v56 < 1 )
      {
        v60 = v227;
      }
      else
      {
        v60 = v227;
        v61 = v53 - 2;
        v62 = (v54 + 40 * v56 + 20);
        if ( v58 > v39 )
          goto LABEL_65;
LABEL_64:
        if ( *v62 + v58 <= v39 )
        {
LABEL_65:
          while ( 1 )
          {
            *(v52 + 248) = v56;
            if ( v56 - 1 < 1 )
              break;
            v58 = *(v62 - 11);
            --v61;
            v62 -= 10;
            --v56;
            if ( v58 <= v39 )
              goto LABEL_64;
          }
          --v56;
          goto LABEL_69;
        }
      }
      v61 = v56;
LABEL_69:
      if ( *(v54 + 40 * v56 + 32) )
      {
        v63 = v54 + 40 * v56;
        v65 = *(v63 + 28);
        v64 = (v63 + 28);
        if ( !v65 )
        {
          v66 = v54 + 40 * v56;
          _hb_buffer_set_direction(*(v66 + 8), *(v66 + 32) & 1 | 4);
          _hb_buffer_reverse(*(v66 + 8));
          *v64 = 1;
        }
      }
      v67 = v54 + 40 * v56;
      v248 = 0;
      v68 = (v67 + 8);
      v69 = _hb_buffer_get_glyph_infos(*(v67 + 8), &v248);
      v72 = *(v67 + 16);
      v71 = (v67 + 16);
      v70 = v72;
      if ( v248 )
      {
        v73 = 0;
        v74 = v69 + 8;
        v75 = v248;
        v76 = *(v69 + 10);
        while ( v76 >= v39 )
        {
          do
          {
            if ( v61 | v73 )
            {
              v75 = v73;
              v70 = v76;
              goto LABEL_82;
            }
            v77 = 1;
            v70 = v76;
            v75 = v73;
LABEL_75:
            ++v73;
            v74 += 20;
            if ( v248 == v73 )
              goto LABEL_82;
            v76 = *(v74 + 2);
          }
          while ( v77 );
        }
        v77 = 0;
        goto LABEL_75;
      }
      v75 = 0;
LABEL_82:
      v78 = v54 + 40 * v56;
      v81 = *(v78 + 20);
      v79 = (v78 + 20);
      v80 = v81;
      _hb_buffer_set_length(*v68, v75);
      v82 = v70 == *v71;
      *v79 = v70 - *v71;
      if ( v82 )
      {
        v83 = *(v60->n64_u64[0] + 248);
        if ( v83 < 2 )
          *v79 = v80;
        else
          *(v60->n64_u64[0] + 248) = v83 - 1;
      }
LABEL_87:
      a1 = v227;
      v6 = v227->n64_u64[0];
      if ( *(v227->n64_u64[0] + 248) < 1 )
      {
        v31 = 0.0;
      }
      else
      {
        v84 = 0;
        v31 = 0.0;
        v220 = vdupq_n_s32(0x3C800000u);
        do
        {
          v85 = *(v6 + 240);
          v86 = _hb_buffer_get_glyph_positions(*(v85 + 40 * v84 + 8), &v240);
          v87 = 0.0;
          if ( v240 )
          {
            if ( v240 >= 9 )
            {
              v89 = v240 & 7;
              if ( !v89 )
                v89 = 8;
              v88 = v240 - v89;
              v90 = 0u;
              v91 = v86;
              v92 = v88;
              v93 = 0u;
              do
              {
                v94 = *v91;
                v95 = v91[2];
                v96 = v91[5];
                v97 = v91[7];
                v94.n128_u32[1] = v91[1].n128_u32[1];
                v95.n128_u32[3] = v91[3].n128_u32[3];
                v96.n128_u32[1] = v91[6].n128_u32[1];
                v97.n128_u32[3] = v91[8].n128_u32[3];
                v98 = vextq_s8(v95, v94, 8u);
                v99 = vextq_s8(v97, v96, 8u);
                v92 -= 8LL;
                v90 = vmlaq_f32(v90, v220, vcvtq_f32_s32(vextq_s8(v98, v98, 8u)));
                v93 = vmlaq_f32(v93, v220, vcvtq_f32_s32(vextq_s8(v99, v99, 8u)));
                v91 += 10;
              }
              while ( v92 );
              v100 = vaddq_f32(v93, v90);
              v101 = vaddq_f32(v100, vextq_s8(v100, v100, 8u));
              LODWORD(v87) = vaddq_f32(v101, vdupq_lane_s32(v101.n128_u64[0], 1)).n128_u32[0];
            }
            else
            {
              v88 = 0;
              v87 = 0.0;
            }
            v102 = (v86 + 20 * v88);
            do
            {
              v103 = *v102;
              v102 += 5;
              ++v88;
              v87 = v87 + (v103 * 0.015625);
            }
            while ( v88 < v240 );
          }
          *(v85 + 40 * v84 + 24) = v87;
          v6 = v227->n64_u64[0];
          ++v84;
          v31 = v87 + v31;
        }
        while ( v84 < *(v227->n64_u64[0] + 248) );
      }
      break;
    }
    if ( v241 )
    {
      v6 = v227->n64_u64[0];
      break;
    }
    v6 = v227->n64_u64[0];
    v9 = *v24 + v9;
    State_58 += *(v219 + 40 * v217 + 20);
  }
  while ( State_58 < *(v227->n64_u64[0] + 296) );
  v104 = *(v6 + 248);
  if ( v104 < 1 )
  {
    v107 = 0;
  }
  else
  {
    v105 = *(v6 + 240);
    if ( v104 == 1 )
    {
      v106 = 0;
      v107 = 0;
      goto LABEL_109;
    }
    v106 = v104 & 0xFFFFFFFFFFFFFFFELL;
    v108 = 0;
    v109 = 0;
    v110 = (v105 + 60);
    v111 = v104 & 0xFFFFFFFFFFFFFFFELL;
    do
    {
      v112 = *(v110 - 10);
      v113 = *v110;
      v110 += 20;
      v111 -= 2LL;
      v108 += v112;
      v109 += v113;
    }
    while ( v111 );
    v107 = v109 + v108;
    if ( v106 != v104 )
    {
LABEL_109:
      v114 = (v105 + 40 * v106 + 20);
      do
      {
        v115 = *v114;
        v114 += 10;
        ++v106;
        v107 += v115;
      }
      while ( v106 < v104 );
    }
  }
  v116 = a1[27].n64_u32[0] + v107;
  if ( v116 < _uiter_getState_58(v4) )
    _egc_iter_load_state(v224, a1[27].n64_i64[0]);
  v117 = a1[27].n64_u32[0] + v107;
  if ( _uiter_getState_58(v4) > v117 )
  {
    a1[25].n64_u32[1] = 0;
    a1[26].n64_u32[0] = 0;
    v249 = 0;
    _uiter_setState_58(v4, 0, &v249);
    _ubrk_first_58(a1[9].n64_i64[0]);
    _ubrk_next_58(a1[9].n64_i64[0]);
  }
  while ( _uiter_getState_58(v4) < v117 && _egc_iter_next(v224) )
    ;
  v118 = _uiter_getState_58(v4);
  v119 = a1->n64_u64[0];
  a1[28].n64_u64[0] = v118 | (a1[26].n64_u32[0] << 32);
  if ( *(v119 + 248) >= 1 )
  {
    v120 = 0;
    v121 = 8;
    while ( _hb_buffer_get_direction(*(*(v119 + 240) + v121)) != 5 )
    {
      v119 = a1->n64_u64[0];
      ++v120;
      v121 += 40;
      v122 = *(a1->n64_u64[0] + 248);
      if ( v120 >= v122 )
      {
        if ( v122 < 1 )
          goto LABEL_205;
LABEL_122:
        v123 = **(v119 + 240);
        v124 = v123 + 1;
        __FTC_Manager_LookupSize(cache_manager, v123 + 1, &asize);
        v125 = *(a1->n64_u64[0] + 256);
        v127 = *(v125 + 44);
        v126 = *(v125 + 48);
        height = v123[1].height << 6;
        if ( !v123[1].pixel )
          height = v123[1].height;
        v129 = v127 << 6;
        if ( !v126 )
          v129 = v127;
        a1[5].n64_f32[0] = (asize->metrics.ascender * (0.015625 * v129)) / height;
        __FTC_Manager_LookupSize(cache_manager, v124, &v252);
        v130 = v123[1].height;
        v131 = *(a1->n64_u64[0] + 256);
        v133 = *(v131 + 44);
        v132 = *(v131 + 48);
        if ( v123[1].pixel )
          v130 <<= 6;
        v134 = v133 << 6;
        if ( !v132 )
          v134 = v133;
        a1[5].n64_f32[1] = (-v252->metrics.descender * (0.015625 * v134)) / v130;
        __FTC_Manager_LookupSize(cache_manager, v124, &v253);
        v135 = a1->n64_u64[0];
        v136 = v123[1].height;
        v137 = *(a1->n64_u64[0] + 256);
        if ( v123[1].pixel )
          v136 <<= 6;
        v138 = *(v137 + 44) << 6;
        if ( !*(v137 + 48) )
          v138 = *(v137 + 44);
        a1[6].n64_f32[0] = ((v253->metrics.height - v253->metrics.ascender + v253->metrics.descender) * (0.015625 * v138))
                         / v136;
        if ( *(v135 + 248) >= 2 )
        {
          v139 = 1;
          v140 = 40;
          do
          {
            v141 = *(*(v135 + 240) + v140);
            __FTC_Manager_LookupSize(cache_manager, v141 + 1, &v254);
            v142 = v141[1].height;
            v143 = *(a1->n64_u64[0] + 256);
            v145 = *(v143 + 44);
            v144 = *(v143 + 48);
            if ( v141[1].pixel )
              v142 <<= 6;
            v146 = v145 << 6;
            if ( !v144 )
              v146 = v145;
            v147 = (v254->metrics.ascender * (0.015625 * v146)) / v142;
            __FTC_Manager_LookupSize(cache_manager, v141 + 1, &v255);
            v148 = v141[1].height;
            v149 = *(a1->n64_u64[0] + 256);
            if ( v141[1].pixel )
              v148 <<= 6;
            v150 = *(v149 + 44) << 6;
            if ( !*(v149 + 48) )
              v150 = *(v149 + 44);
            v151 = (-v255->metrics.descender * (0.015625 * v150)) / v148;
            __FTC_Manager_LookupSize(cache_manager, v141 + 1, &v256);
            v152 = v141[1].height;
            v135 = a1->n64_u64[0];
            if ( v141[1].pixel )
              v152 <<= 6;
            v153 = *(v135 + 256);
            v154 = (v256->metrics.height - v256->metrics.ascender + v256->metrics.descender);
            v155 = *(v153 + 44) << 6;
            if ( !*(v153 + 48) )
              v155 = *(v153 + 44);
            if ( v147 > a1[5].n64_f32[0] )
              a1[5].n64_f32[0] = v147;
            v156 = (v154 * (0.015625 * v155)) / v152;
            if ( v151 > a1[5].n64_f32[1] )
              a1[5].n64_f32[1] = v151;
            if ( v156 > a1[6].n64_f32[0] )
              a1[6].n64_f32[0] = v156;
            ++v139;
            v140 += 40;
          }
          while ( v139 < *(v135 + 248) );
        }
        goto LABEL_206;
      }
    }
    v239 = 0;
    v157 = _ubidi_open_58();
    _ubidi_setLine_58(v222, a1[27].n64_i32[0], a1[27].n64_u32[0] + v107, v157, &v239);
    if ( v239 > 0 )
      goto LABEL_160;
    ProcessedLength_58 = _ubidi_getProcessedLength_58(v157);
    v159 = a1->n64_u64[0];
    v160 = ProcessedLength_58;
    v161 = *(a1->n64_u64[0] + 292);
    *(a1->n64_u64[0] + 288) = ProcessedLength_58;
    if ( v161 >= ProcessedLength_58 )
    {
      v163 = *(v159 + 280);
    }
    else
    {
      v162 = *(v159 + 280);
      *(v159 + 292) = v160;
      v163 = __realloc(v162, 2LL * v160);
      v160 = *(a1->n64_u64[0] + 288);
      *(a1->n64_u64[0] + 280) = v163;
    }
    v239 = 0;
    v164 = _ubidi_writeReordered_58(v157, v163, v160, 2, &v239);
    if ( v239 > 0 )
    {
LABEL_160:
      _ubidi_close_58(v157);
      return 0;
    }
    v165 = *(a1->n64_u64[0] + 288);
    v166 = *(a1->n64_u64[0] + 280);
    v250 = 0;
    if ( v165 == -1 )
    {
      v164 = _u_strlen_58(v166);
      v165 = v164;
    }
    Default_58 = _uloc_getDefault_58(v164);
    v234 = _ubrk_open_58(0, Default_58, v166, v165, &v250);
    _uiter_setString_58(v235, v166, v165);
    v238 = 0;
    v237 = 0;
    v235[14] = v166;
    v236 = v165;
    _ubrk_next_58(v234);
    v168 = a1->n64_u64[0];
    v169 = *(a1->n64_u64[0] + 288);
    *(a1->n64_u64[0] + 248) = 0;
    if ( v169 >= 1 )
    {
      v170 = 0;
      do
      {
        v221 = v170;
        v233[0] = 0;
        v231 = 1517976186;
        v232 = 0;
        v216 = _nti_formatter_next_run(v168);
        v218 = *(a1->n64_u64[0] + 240);
        v171 = v218 + 40 * v216;
        *v171 = 0;
        v225 = v171;
        *(v171 + 28) = 0;
        v239 = 0;
        Text_58 = _ubidi_getText_58(v222);
        Length_58 = _ubidi_getLength_58(v222);
        _uiter_setString_58(v230, Text_58, Length_58);
        v174 = _guess_font_for_egc(&v234, *(a1->n64_u64[0] + 256));
        v175 = 0;
        v176 = 0;
        do
        {
          v177 = _uiter_getState_58(v235);
          LogicalIndex_58 = _ubidi_getLogicalIndex_58(v157, v177, &v239);
          v229 = LogicalIndex_58;
          v179 = _uiter_current32_58(v235);
          v180 = v237;
          v181 = v179;
          if ( v175 != v237 )
          {
            v182 = _guess_font_for_egc(&v234, *(v227->n64_u64[0] + 256));
            if ( v176 )
              break;
            v174 = v182;
            v175 = v180;
          }
          v183 = v157;
          _uiter_setState_58(v230, 0, &v239);
          v184 = v227[27].n64_u32[1];
          while ( _uiter_getState_58(v230) != LogicalIndex_58 && _uiter_next32_58(v230) != -1 )
            LOWORD(v184) = v184 + 1;
          v215 = v184;
          v157 = v183;
          if ( _add_char_to_run(v181, &v229, v233, &v232, &v231, v225, v183, v223, v215, v174, v177 == v180) )
          {
            if ( v181 != 10 )
            {
              v176 = 1;
              if ( v177 == v180 )
                break;
            }
          }
        }
        while ( _egc_iter_next(&v234) );
        a1 = v227;
        v185 = v227[27].n64_u32[0];
        v186 = _uiter_getState_58(v235);
        v187 = _ubidi_getLogicalIndex_58(v157, v186, &v239);
        v188 = v218 + 40 * v216;
        *(v188 + 16) = v187 + v185;
        *(v188 + 24) = 0;
        if ( !*v225 )
          *v225 = *(v227->n64_u64[0] + 256);
        v189 = v233[0] & 1;
        if ( v189 )
          _hb_buffer_reverse_clusters(*(v218 + 40 * v216 + 8));
        _nti_finish_run(v225, v227);
        v190 = v218 + 40 * v216;
        v191 = *(v190 + 20);
        *(v190 + 32) = v189;
        v168 = v227->n64_u64[0];
        if ( v191 > 0 )
        {
          v170 = v191 + v221;
        }
        else
        {
          v170 = v221;
          --*(v227->n64_u64[0] + 248);
        }
        if ( !v191 )
          ++v170;
      }
      while ( v170 < *(v168 + 288) );
    }
    _ubidi_close_58(v157);
    v119 = a1->n64_u64[0];
    if ( *(a1->n64_u64[0] + 248) < 1 )
    {
      v31 = 0.0;
    }
    else
    {
      v192 = 0;
      v31 = 0.0;
      v226 = vdupq_n_s32(0x3C800000u);
      do
      {
        v193 = *(v119 + 240);
        v194 = _hb_buffer_get_glyph_positions(*(v193 + 40 * v192 + 8), &v228);
        v195 = 0.0;
        if ( v228 )
        {
          if ( v228 >= 9 )
          {
            v197 = v228 & 7;
            if ( !v197 )
              v197 = 8;
            v196 = v228 - v197;
            v198 = 0u;
            v199 = v194;
            v200 = v196;
            v201 = 0u;
            do
            {
              v202 = *v199;
              v203 = v199[2];
              v204 = v199[5];
              v205 = v199[7];
              v202.n128_u32[1] = v199[1].n128_u32[1];
              v203.n128_u32[3] = v199[3].n128_u32[3];
              v204.n128_u32[1] = v199[6].n128_u32[1];
              v205.n128_u32[3] = v199[8].n128_u32[3];
              v206 = vextq_s8(v203, v202, 8u);
              v207 = vextq_s8(v205, v204, 8u);
              v200 -= 8LL;
              v198 = vmlaq_f32(v198, v226, vcvtq_f32_s32(vextq_s8(v206, v206, 8u)));
              v201 = vmlaq_f32(v201, v226, vcvtq_f32_s32(vextq_s8(v207, v207, 8u)));
              v199 += 10;
            }
            while ( v200 );
            v208 = vaddq_f32(v201, v198);
            v209 = vaddq_f32(v208, vextq_s8(v208, v208, 8u));
            LODWORD(v195) = vaddq_f32(v209, vdupq_lane_s32(v209.n128_u64[0], 1)).n128_u32[0];
          }
          else
          {
            v196 = 0;
            v195 = 0.0;
          }
          v210 = (v194 + 20 * v196);
          do
          {
            v211 = *v210;
            v210 += 5;
            ++v196;
            v195 = v195 + (v211 * 0.015625);
          }
          while ( v196 < v228 );
        }
        *(v193 + 40 * v192 + 24) = v195;
        v119 = a1->n64_u64[0];
        ++v192;
        v31 = v195 + v31;
      }
      while ( v192 < *(a1->n64_u64[0] + 248) );
    }
    if ( v234 )
    {
      _ubrk_close_58(v234);
      v119 = a1->n64_u64[0];
    }
    if ( *(v119 + 248) >= 1 )
      goto LABEL_122;
  }
LABEL_205:
  v212 = (*(v119 + 256) + 32LL);
  __FTC_Manager_LookupSize(cache_manager, v212, &v257);
  a1[5].n64_f32[0] = v257->metrics.ascender * 0.015625;
  __FTC_Manager_LookupSize(cache_manager, v212, &v247);
  a1[5].n64_f32[1] = -v247->metrics.descender * 0.015625;
  __FTC_Manager_LookupSize(cache_manager, v212, &v246);
  v135 = a1->n64_u64[0];
  a1[6].n64_f32[0] = (v246->metrics.height - v246->metrics.ascender + v246->metrics.descender) * 0.015625;
LABEL_206:
  a1[4].n64_f32[1] = v31;
  v213 = **(v135 + 240);
  a1[6].n64_u32[1] = 0;
  a1[7].n64_u32[0] = 0;
  a1[3].n64_u32[1] = 0;
  a1[1].n64_u64[0] = v213;
  return 1;
}
// 495BBC: using guessed type __int64 __fastcall _uloc_getDefault_58(_QWORD);
// 5186D0: using guessed type __int64 __fastcall _hb_buffer_reverse_clusters(_QWORD);
// 8C7834: using guessed type __int64 _hb_unicode_funcs_get_default(void);
// 11EE7C8: using guessed type __int64 cache_manager;
