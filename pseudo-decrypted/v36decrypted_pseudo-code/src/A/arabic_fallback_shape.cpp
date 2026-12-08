//
// Group: arabic_fallback_shape
// Total functions: 1
//

//----- (00000000006AAE60) ----------------------------------------------------
void __fastcall arabic_fallback_shape(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x28
  unsigned int *v4; // x22
  __int64 v7; // x9
  int v8; // w10
  unsigned int v9; // w8
  unsigned __int64 v10; // x20
  _DWORD *v11; // x19
  __int64 v12; // x1
  _QWORD *v14; // x0
  _QWORD *v15; // x22
  unsigned __int64 v16; // x9
  unsigned int v17; // w23
  unsigned __int64 v18; // x9
  _DWORD *v19; // x0
  char *v20; // x8
  int v21; // w9
  _WORD *v22; // x23
  unsigned int v23; // w24
  __int64 v24; // x22
  unsigned int v25; // w25
  bool v26; // cf
  __int16 v27; // w8
  _BYTE *v28; // x9
  __int64 v29; // x23
  __int64 v30; // x23
  __int64 v31; // x22
  __int64 v32; // x24
  __int64 v33; // x17
  unsigned __int64 v34; // x8
  __int64 v35; // x12
  __int64 v36; // x13
  int v37; // w10
  __int64 v38; // x9
  unsigned __int8 *v39; // x12
  unsigned __int8 v40; // w15
  int v41; // w16
  __int64 v42; // x11
  __int64 v43; // x23
  __int64 v44; // x26
  _WORD *v45; // x25
  _WORD *v46; // x25
  const void *v47; // x25
  size_t v48; // x26
  unsigned __int8 *v49; // x24
  __int64 v50; // x10
  __int64 v51; // x0
  __int64 v52; // x22
  _DWORD *v53; // x1
  _WORD *v54; // x2
  __int64 v55; // x25
  __int64 v56; // x26
  unsigned __int64 v57; // x8
  __int64 v58; // x12
  __int64 v59; // x13
  __int64 v60; // x11
  __int64 v61; // x23
  __int64 v62; // x10
  unsigned __int8 *v63; // x12
  unsigned __int8 v64; // w16
  int v65; // w17
  char *v66; // x24
  _DWORD *v67; // x26
  unsigned int *v68; // x24
  __int64 v69; // x22
  __int64 v70; // x23
  char *v71; // x25
  unsigned int v72; // w10
  unsigned int v73; // w8
  __int64 v74; // x9
  char *v75; // x25
  unsigned int v76; // w10
  unsigned int v77; // w8
  __int64 v78; // x9
  char *v79; // x25
  unsigned int v80; // w10
  unsigned int v81; // w8
  __int64 v82; // x9
  char *v83; // x23
  unsigned int v84; // w10
  unsigned int v85; // w8
  __int64 v86; // x9
  _WORD *v87; // x0
  _WORD *v88; // x8
  __int64 *v89; // x8
  unsigned __int8 v90; // w8
  unsigned __int8 v91; // w9
  unsigned __int64 v92; // x10
  unsigned __int64 v93; // x22
  unsigned __int64 v94; // x23
  unsigned __int8 *v95; // x26
  unsigned int v96; // w25
  bool v97; // cc
  unsigned __int8 *v98; // x8
  unsigned __int64 v99; // x8
  unsigned __int8 *v100; // x0
  unsigned __int8 *v101; // x0
  unsigned int v102; // w8
  __int64 v103; // x22
  void *v104; // x0
  unsigned int v105; // [xsp+10h] [xbp-9E0h]
  unsigned int v106; // [xsp+14h] [xbp-9DCh]
  _DWORD *p; // [xsp+18h] [xbp-9D8h]
  __int64 v108; // [xsp+20h] [xbp-9D0h]
  __int64 v109; // [xsp+28h] [xbp-9C8h]
  unsigned int v110; // [xsp+28h] [xbp-9C8h]
  _WORD *v111; // [xsp+30h] [xbp-9C0h]
  __int16 v112; // [xsp+3Ch] [xbp-9B4h]
  __int16 v113; // [xsp+3Ch] [xbp-9B4h]
  int v114; // [xsp+3Ch] [xbp-9B4h]
  __int64 v115; // [xsp+40h] [xbp-9B0h]
  size_t v116; // [xsp+40h] [xbp-9B0h]
  unsigned __int64 v117; // [xsp+48h] [xbp-9A8h]
  __int16 v118; // [xsp+50h] [xbp-9A0h]
  _DWORD *v119; // [xsp+50h] [xbp-9A0h]
  unsigned int v120; // [xsp+50h] [xbp-9A0h]
  __int64 *v121; // [xsp+58h] [xbp-998h] BYREF
  int v122; // [xsp+60h] [xbp-990h]
  int key; // [xsp+6Ch] [xbp-984h] BYREF
  int v124; // [xsp+70h] [xbp-980h] BYREF
  _BYTE *v125; // [xsp+78h] [xbp-978h]
  unsigned int *v126; // [xsp+80h] [xbp-970h]
  _WORD *v127; // [xsp+88h] [xbp-968h]
  char v128; // [xsp+90h] [xbp-960h]
  _BYTE v129[6]; // [xsp+9Ch] [xbp-954h] BYREF
  __int16 v130; // [xsp+A2h] [xbp-94Eh]
  unsigned int v131; // [xsp+3E8h] [xbp-608h] BYREF
  _BYTE *v132; // [xsp+3F0h] [xbp-600h]
  unsigned int v133; // [xsp+3F8h] [xbp-5F8h] BYREF
  _BYTE *v134; // [xsp+400h] [xbp-5F0h]
  int v135; // [xsp+408h] [xbp-5E8h] BYREF
  unsigned int v136; // [xsp+40Ch] [xbp-5E4h] BYREF
  _WORD v137[180]; // [xsp+410h] [xbp-5E0h] BYREF
  _WORD v138[180]; // [xsp+578h] [xbp-478h] BYREF
  int v139; // [xsp+6E0h] [xbp-310h] BYREF
  _BYTE *v140; // [xsp+6E8h] [xbp-308h]
  char *v141; // [xsp+6F0h] [xbp-300h]
  _WORD *v142; // [xsp+6F8h] [xbp-2F8h]
  char v143; // [xsp+700h] [xbp-2F0h]
  _BYTE v144[6]; // [xsp+708h] [xbp-2E8h] BYREF
  __int16 v145; // [xsp+70Eh] [xbp-2E2h]
  unsigned int v146; // [xsp+808h] [xbp-1E8h] BYREF
  _BYTE *v147; // [xsp+810h] [xbp-1E0h]
  unsigned int v148; // [xsp+818h] [xbp-1D8h] BYREF
  _DWORD *v149; // [xsp+820h] [xbp-1D0h]
  unsigned int v150; // [xsp+828h] [xbp-1C8h] BYREF
  _BYTE *v151; // [xsp+830h] [xbp-1C0h]
  unsigned int v152; // [xsp+838h] [xbp-1B8h] BYREF
  _DWORD *v153; // [xsp+840h] [xbp-1B0h]
  unsigned int v154; // [xsp+848h] [xbp-1A8h] BYREF
  _WORD *v155; // [xsp+850h] [xbp-1A0h]
  int v156; // [xsp+85Ch] [xbp-194h] BYREF
  int v157; // [xsp+860h] [xbp-190h] BYREF
  int v158; // [xsp+864h] [xbp-18Ch] BYREF
  _BYTE v159[16]; // [xsp+868h] [xbp-188h] BYREF
  _DWORD v160[8]; // [xsp+878h] [xbp-178h] BYREF
  _BYTE v161[16]; // [xsp+898h] [xbp-158h] BYREF
  _DWORD v162[2]; // [xsp+8A8h] [xbp-148h] BYREF
  _DWORD v163[2]; // [xsp+8B0h] [xbp-140h] BYREF
  _WORD v164[4]; // [xsp+8B8h] [xbp-138h] BYREF
  int v165; // [xsp+8C0h] [xbp-130h] BYREF
  __int64 v166; // [xsp+8C8h] [xbp-128h]
  __int64 v167; // [xsp+8D0h] [xbp-120h]
  __int64 v168; // [xsp+8D8h] [xbp-118h]
  int v169; // [xsp+8E0h] [xbp-110h]
  int v170; // [xsp+8E4h] [xbp-10Ch]
  char v171; // [xsp+8E8h] [xbp-108h]
  __int64 v172; // [xsp+8F0h] [xbp-100h]
  __int64 v173; // [xsp+8F8h] [xbp-F8h]
  __int64 v174; // [xsp+900h] [xbp-F0h]
  bool v175; // [xsp+908h] [xbp-E8h]
  __int128 v176; // [xsp+910h] [xbp-E0h]
  __int128 v177; // [xsp+920h] [xbp-D0h]
  __int64 v178; // [xsp+930h] [xbp-C0h]
  __int64 v179; // [xsp+938h] [xbp-B8h]
  __int128 v180; // [xsp+940h] [xbp-B0h]
  __int128 v181; // [xsp+950h] [xbp-A0h]
  __int128 v182; // [xsp+960h] [xbp-90h]
  __int64 v183; // [xsp+970h] [xbp-80h]
  __int64 v184; // [xsp+978h] [xbp-78h]
  __int128 v185; // [xsp+980h] [xbp-70h]
  __int64 v186; // [xsp+990h] [xbp-60h]

  v3 = *(a1 + 1064);
  if ( (*(v3 + 40) & 1) == 0 )
    return;
  v4 = *(v3 + 32);
  if ( !v4 )
  {
LABEL_9:
    v14 = __calloc(1u, 0xC0u);
    if ( !v14 )
      goto LABEL_98;
    v15 = v14;
    v16 = 0;
    v17 = 0;
    v111 = &shaping_table;
    p = v14;
    while ( 1 )
    {
      key = arabic_fallback_features[v16];
      v117 = v16;
      v19 = __bsearch(&key, *(a1 + 64), *(a1 + 56), 0x24u, hb_ot_map_t::feature_map_t::cmp);
      v20 = v15 + 4 * v17;
      if ( !v19 )
      {
        *(v20 + 2) = 0;
        goto LABEL_12;
      }
      v21 = v19[7];
      *(v20 + 2) = v21;
      if ( !v21 )
        goto LABEL_12;
      v18 = v117;
      v108 = v17;
      v106 = v17;
      if ( v117 <= 3 )
        break;
      if ( _hb_font_get_glyph(a2, 0xFEDFu, 0, &v158) )
      {
        v29 = 1;
        v162[0] = 0;
        v163[0] = 0;
        v164[0] = bswap32(v158) >> 16;
      }
      else
      {
        v29 = 0;
      }
      if ( _hb_font_get_glyph(a2, 0xFEE0u, 0, &v158) )
      {
        v50 = v29;
        v51 = 1;
        *(v164 & 0xFFFFFFFFFFFFFFFDLL | (2 * (v29 & 1))) = bswap32(v158) >> 16;
        v162[v50] = 0;
        v163[v50] = 1;
        if ( v29 )
        {
          v52 = 0;
          v51 = (v29 + 1);
          v53 = v163;
          v54 = v164;
          v55 = 0x100000000LL;
          v56 = 1;
          v109 = v51;
          do
          {
            v57 = &v164[v56];
            v58 = 0;
            v59 = 0;
            v52 -= 4;
            v60 = v55;
            do
            {
              v61 = v59;
              v62 = v58;
              if ( v52 == v59 )
                break;
              v63 = &v164[v60];
              v64 = *v63;
              v65 = v63[1];
              v59 -= 4;
              v58 = v62 - 2;
              --v60;
            }
            while ( (v65 & 0xFFFF00FF | (v64 << 8)) > (*(v57 | 1) | (*v57 << 8)) );
            if ( v61 )
            {
              v66 = v54 + v62;
              v119 = v53;
              v116 = v54;
              v113 = *v57;
              __memmove(v54 + v62 + 4, v54 + v62 + 2, -v62);
              *(v66 + 1) = v113;
              v114 = v163[v56];
              __memmove(v119 + v61 + 8, v119 + v61 + 4, -v61);
              v54 = v116;
              v53 = v119;
              v51 = v109;
              *(v119 + v61 + 4) = v114;
            }
            ++v56;
            ++v53;
            ++v54;
            ++v55;
          }
          while ( v56 != v51 );
        }
      }
      else
      {
        if ( !v29 )
        {
          v18 = v117;
          goto LABEL_83;
        }
        v51 = 1;
      }
      v67 = v162;
      v68 = v163;
      v69 = v51;
      v120 = 0;
      v110 = v51;
      do
      {
        v70 = *v68;
        v71 = &ZL14ligature_table + 18 * v70;
        if ( _hb_font_get_glyph(a2, *(v71 + 1), 0, &v157) && _hb_font_get_glyph(a2, *(v71 + 2), 0, &v156) )
        {
          v72 = v156;
          ++*v67;
          v73 = v157;
          v74 = 2LL * v120;
          *&v161[v74] = bswap32(v72) >> 16;
          v160[v120] = 2;
          *&v159[v74] = bswap32(v73) >> 16;
          ++v120;
        }
        v75 = &ZL14ligature_table + 18 * v70;
        if ( _hb_font_get_glyph(a2, *(v75 + 3), 0, &v157) && _hb_font_get_glyph(a2, *(v75 + 4), 0, &v156) )
        {
          v76 = v156;
          ++*v67;
          v77 = v157;
          v78 = 2LL * v120;
          *&v161[v78] = bswap32(v76) >> 16;
          v160[v120] = 2;
          *&v159[v78] = bswap32(v77) >> 16;
          ++v120;
        }
        v79 = &ZL14ligature_table + 18 * v70;
        if ( _hb_font_get_glyph(a2, *(v79 + 5), 0, &v157) && _hb_font_get_glyph(a2, *(v79 + 6), 0, &v156) )
        {
          v80 = v156;
          ++*v67;
          v81 = v157;
          v82 = 2LL * v120;
          *&v161[v82] = bswap32(v80) >> 16;
          v160[v120] = 2;
          *&v159[v82] = bswap32(v81) >> 16;
          ++v120;
        }
        v83 = &ZL14ligature_table + 18 * v70;
        if ( _hb_font_get_glyph(a2, *(v83 + 7), 0, &v157) && _hb_font_get_glyph(a2, *(v83 + 8), 0, &v156) )
        {
          v84 = v156;
          ++*v67;
          v85 = v157;
          v86 = 2LL * v120;
          *&v161[v86] = bswap32(v84) >> 16;
          v160[v120] = 2;
          *&v159[v86] = bswap32(v85) >> 16;
          ++v120;
        }
        --v69;
        ++v67;
        ++v68;
      }
      while ( v69 );
      v30 = v108;
      if ( !v120 )
      {
        v15 = p;
        v18 = v117;
        v49 = 0;
        goto LABEL_84;
      }
      v155 = v164;
      v153 = v162;
      v151 = v161;
      v149 = v160;
      v147 = v159;
      v154 = v110;
      v152 = v110;
      v150 = v120;
      v148 = v120;
      v146 = v120;
      v140 = v144;
      v142 = v144;
      v141 = &v146;
      v143 = 0;
      v139 = 0;
      if ( (OT::Lookup::serialize(v144, &v139, 4, 8, 1u) & 1) == 0 )
        goto LABEL_73;
      v87 = v142;
      v145 = bswap32(v142 - v144) >> 16;
      if ( v143 || v141 - v142 <= 1 )
      {
        v15 = p;
        v18 = v117;
        v49 = 0;
        v143 = 1;
        goto LABEL_84;
      }
      *v142 = 0;
      v88 = v142;
      v15 = p;
      ++v142;
      if ( !v88 )
        goto LABEL_81;
      *v87 = 256;
      if ( (OT::LigatureSubstFormat1::serialize(v87, &v139, &v154, &v152, v110, &v150, &v148, &v146) & 1) == 0 )
        goto LABEL_81;
      v47 = v140;
      v48 = (v142 - v140);
      v49 = __malloc(v48);
      if ( v49 )
        goto LABEL_41;
LABEL_42:
      v18 = v117;
LABEL_84:
      v15[v30 + 4] = v49;
      if ( !v49 )
      {
        v17 = v106;
        goto LABEL_13;
      }
      v89 = &v15[3 * v30];
      v89[9] = 0;
      v89 += 9;
      v89[1] = 0;
      v89[2] = 0;
      v121 = v89;
      v122 = 0;
      v90 = v49[5];
      v91 = v49[4];
      v92 = v90 | (v91 << 8);
      if ( v92 )
      {
        v93 = 0;
        v94 = v92 - 1;
        v95 = v49 + 6;
        v96 = v49[1] | (*v49 << 8);
        while ( 1 )
        {
          v97 = (v90 | (v91 << 8)) > v93;
          v98 = &OT::_NullPool;
          if ( v97 )
            v98 = v95;
          v99 = v98[1] | (*v98 << 8);
          v100 = v99 ? &v49[v99] : &OT::_NullPool;
          v101 = OT::SubstLookupSubTable::dispatch<OT::hb_add_coverage_context_t<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4u>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0u>,hb_set_digest_lowest_bits_t<unsigned long,9u>>>>>(
                   v100,
                   &v121,
                   v96);
          OT::Coverage::add_coverage<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4u>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0u>,hb_set_digest_lowest_bits_t<unsigned long,9u>>>>(
            v101,
            v121);
          if ( v94 == v93 )
            break;
          v91 = v49[4];
          v90 = v49[5];
          ++v93;
          v95 += 2;
        }
      }
      v15 = p;
      v17 = v106 + 1;
LABEL_12:
      v18 = v117;
LABEL_13:
      v16 = v18 + 1;
      ++v111;
      if ( v16 == 5 )
      {
        *v15 = v17;
        *(v15 + 4) = 1;
        if ( !v17 )
        {
          __free(v15);
LABEL_98:
          p = &ZL24arabic_fallback_plan_nil;
        }
        v4 = *(v3 + 32);
        if ( !v4 )
        {
          v4 = p;
          *(v3 + 32) = p;
          goto LABEL_3;
        }
        if ( p && p != &ZL24arabic_fallback_plan_nil )
        {
          v102 = *p;
          if ( *p )
          {
            v103 = 0;
            v104 = *(p + 4);
            if ( !v104 )
              goto LABEL_104;
LABEL_106:
            if ( *(p + 4) )
            {
              __free(v104);
              v102 = *p;
            }
LABEL_104:
            while ( ++v103 < v102 )
            {
              v104 = *&p[2 * v103 + 8];
              if ( v104 )
                goto LABEL_106;
            }
          }
          __free(p);
          v4 = *(v3 + 32);
        }
        if ( v4 )
          goto LABEL_3;
        goto LABEL_9;
      }
    }
    v22 = v111;
    v23 = 0;
    v24 = -179;
    v25 = *v111;
    if ( *v111 )
    {
LABEL_22:
      if ( _hb_font_get_glyph(a2, v24 + 1748, 0, &v136) )
      {
        if ( _hb_font_get_glyph(a2, v25, 0, &v135) )
        {
          v27 = v135;
          if ( v136 != v135 && !((v135 | v136) >> 16) )
          {
            v138[v23] = bswap32(v136) >> 16;
            v28 = &v137[v23++];
            *v28 = HIBYTE(v27);
            v28[1] = v27;
          }
        }
      }
      v18 = v117;
    }
    while ( 1 )
    {
      v26 = __CFADD__(v24++, 1);
      v22 += 4;
      if ( v26 )
        break;
      v25 = *v22;
      if ( *v22 )
        goto LABEL_22;
    }
    if ( !v23 )
    {
      v15 = p;
LABEL_83:
      v49 = 0;
      v30 = v108;
      goto LABEL_84;
    }
    v30 = v108;
    v105 = v23;
    if ( v23 != 1 )
    {
      v31 = 0;
      v32 = 1;
      v33 = v105;
      do
      {
        v34 = &v138[v32];
        v35 = 0;
        v36 = v31;
        do
        {
          v37 = v36;
          v38 = v35;
          if ( v36 == -1 )
            break;
          v39 = &v138[v36];
          v40 = *v39;
          v41 = v39[1];
          v35 = v38 + 2;
          --v36;
        }
        while ( (v41 & 0xFFFF00FF | (v40 << 8)) > (*(v34 | 1) | (*v34 << 8)) );
        v42 = (v37 + 1);
        if ( v32 != v42 )
        {
          v43 = v42;
          v115 = v38 & 0x1FFFFFFFELL;
          v118 = *v34;
          v44 = (v37 + 2);
          v45 = &v138[v42];
          __memmove(&v138[v44], v45, v38 & 0x1FFFFFFFELL);
          v112 = v137[v32];
          *v45 = v118;
          v46 = &v137[v43];
          v30 = v108;
          __memmove(&v137[v44], v46, v115);
          v33 = v105;
          *v46 = v112;
        }
        ++v32;
        ++v31;
      }
      while ( v32 != v33 );
    }
    v132 = v137;
    v134 = v138;
    v133 = v105;
    v131 = v105;
    v127 = v129;
    v125 = v129;
    v126 = &v131;
    v128 = 0;
    v124 = 0;
    if ( (OT::Lookup::serialize(v129, &v124, 1, 8, 1u) & 1) == 0
      || (v130 = bswap32(v127 - v129) >> 16, (OT::SingleSubst::serialize(v127, &v124, &v133, &v131, v105) & 1) == 0) )
    {
LABEL_73:
      v15 = p;
LABEL_81:
      v18 = v117;
      v49 = 0;
      goto LABEL_84;
    }
    v47 = v125;
    v48 = (v127 - v125);
    v15 = p;
    v49 = __malloc(v48);
    if ( !v49 )
      goto LABEL_42;
LABEL_41:
    __memcpy(v49, v47, v48);
    goto LABEL_42;
  }
LABEL_3:
  v165 = 0;
  v166 = a2;
  v7 = *(a2 + 96);
  v168 = a3;
  v167 = v7;
  v8 = *(a3 + 112);
  v171 = 1;
  v172 = 0;
  v173 = 6;
  v170 = 1;
  v169 = v8;
  v174 = *(*(v7 + 128) + 24LL);
  v175 = bswap32(*(v174 + 4)) >> 16 != 0;
  v176 = 0u;
  v177 = 0u;
  v180 = 0u;
  DWORD2(v177) = -1;
  BYTE12(v177) = 0;
  v179 = 0;
  v178 = 0;
  v181 = 0u;
  v182 = 0u;
  v185 = 0u;
  DWORD2(v182) = -1;
  BYTE12(v182) = 0;
  v184 = 0;
  v183 = 0;
  v186 = 0xFFFFFFFFLL;
  v9 = *v4;
  if ( *v4 )
  {
    v10 = 0;
    v11 = v4 + 18;
    do
    {
      v12 = *&v4[2 * v10 + 8];
      if ( v12 )
      {
        v170 = v4[v10 + 2];
        hb_ot_layout_substitute_lookup(&v165, v12, v11);
        v9 = *v4;
      }
      ++v10;
      v11 += 6;
    }
    while ( v10 < v9 );
  }
}
// 91138C: using guessed type __int64 __fastcall hb_ot_layout_substitute_lookup(_QWORD, _QWORD, _QWORD);
// 101A8CC: using guessed type _DWORD arabic_fallback_features[5];
