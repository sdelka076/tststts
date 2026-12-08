//
// Group: hb_buffer_deserialize_glyphs
// Total functions: 1
//

//----- (00000000008F341C) ----------------------------------------------------
__int64 __fastcall _hb_buffer_deserialize_glyphs(__int64 a1, char *a2, int a3, char **a4, __int64 a5, int a6)
{
  int v8; // w23
  char *v9; // x21
  char **v11; // x27
  char *v12; // x28
  int v13; // w8
  int v14; // w9
  __int64 v15; // x25
  int v16; // w23
  int v17; // w22
  int v18; // w24
  int v19; // w20
  __int64 v20; // x10
  int v21; // w8
  char *v22; // x9
  unsigned __int8 *v23; // x10
  int v24; // w12
  int v25; // w11
  bool v26; // vf
  int v27; // w12
  __int64 v28; // x26
  __int64 v29; // x22
  __int64 v30; // x0
  _DWORD *v31; // x22
  int v32; // w0
  __int64 result; // x0
  _DWORD *v34; // x8
  __int64 v35; // x25
  __int64 v36; // x0
  _DWORD *v37; // x25
  __int64 v38; // x0
  __int64 v39; // x25
  __int64 v40; // x0
  _DWORD *v41; // x25
  __int64 v42; // x0
  __int64 v43; // x23
  __int64 v44; // x0
  _DWORD *v45; // x23
  int v46; // w0
  __int64 v47; // x27
  __int64 v48; // x0
  _DWORD *v49; // x27
  int v50; // w0
  _DWORD *v51; // x8
  __int64 v52; // x19
  __int64 v53; // x27
  __int64 v54; // x0
  _DWORD *v55; // x27
  int v56; // w0
  __int64 v57; // x24
  __int64 v58; // x0
  _DWORD *v59; // x24
  int v60; // w0
  __int64 v61; // x24
  __int64 v62; // x0
  _DWORD *v63; // x24
  int v64; // w0
  __int64 v65; // x8
  int v66; // w8
  int v67; // w9
  int v68; // w24
  int v69; // w25
  int v70; // w26
  int v71; // w20
  __int64 v72; // x10
  int v73; // w8
  char *v74; // x9
  unsigned __int8 *v75; // x10
  int v76; // w12
  int v77; // w11
  int v78; // w12
  __int64 v79; // x22
  __int64 v80; // x23
  __int64 v81; // x0
  _DWORD *v82; // x23
  __int64 v83; // x23
  __int64 v84; // x0
  _DWORD *v85; // x23
  _DWORD *v86; // x8
  __int64 v87; // x24
  __int64 v88; // x0
  _DWORD *v89; // x24
  int v90; // w0
  __int64 v91; // x24
  __int64 v92; // x0
  _DWORD *v93; // x24
  int v94; // w0
  __int64 v95; // x27
  __int64 v96; // x0
  _DWORD *v97; // x27
  int v98; // w0
  __int64 v99; // x27
  __int64 v100; // x0
  _DWORD *v101; // x27
  int v102; // w0
  __int64 v103; // x25
  __int64 v104; // x0
  _DWORD *v105; // x25
  int v106; // w0
  __int64 v107; // x25
  __int64 v108; // x0
  _DWORD *v109; // x25
  int v110; // w0
  __int64 v111; // x26
  __int64 v112; // x0
  _DWORD *v113; // x26
  int v114; // w0
  __int64 v115; // x26
  __int64 v116; // x0
  _DWORD *v117; // x26
  int v118; // w0
  __int64 v119; // x27
  __int64 v120; // x0
  _DWORD *v121; // x27
  int v122; // w0
  __int64 v123; // x27
  __int64 v124; // x0
  _DWORD *v125; // x27
  int v126; // w0
  _DWORD *v127; // x8
  _DWORD *v128; // x8
  __int64 v129; // x20
  __int64 v130; // x0
  _DWORD *v131; // x20
  int v132; // w0
  int v133; // w20
  __int64 v134; // x20
  __int64 v135; // x0
  _DWORD *v136; // x20
  int v137; // w0
  int v138; // w20
  __int64 v139; // x20
  __int64 v140; // x0
  _DWORD *v141; // x20
  int v142; // w0
  __int64 v143; // x20
  __int64 v144; // x0
  _DWORD *v145; // x20
  int v146; // w0
  int v147; // w20
  __int64 v148; // [xsp+8h] [xbp-198h]
  int v149; // [xsp+10h] [xbp-190h]
  int v150; // [xsp+10h] [xbp-190h]
  int v151; // [xsp+18h] [xbp-188h]
  char *v152; // [xsp+20h] [xbp-180h]
  char *v153; // [xsp+20h] [xbp-180h]
  char **v154; // [xsp+28h] [xbp-178h]
  char v155; // [xsp+30h] [xbp-170h] BYREF
  __int128 v156; // [xsp+38h] [xbp-168h] BYREF
  int v157; // [xsp+48h] [xbp-158h]
  char *v158; // [xsp+50h] [xbp-150h] BYREF
  char v159[32]; // [xsp+58h] [xbp-148h] BYREF
  char *v160; // [xsp+78h] [xbp-128h] BYREF
  char *v161; // [xsp+80h] [xbp-120h] BYREF
  char *v162; // [xsp+88h] [xbp-118h] BYREF
  char *v163; // [xsp+90h] [xbp-110h] BYREF
  char *v164; // [xsp+98h] [xbp-108h] BYREF
  char *v165; // [xsp+A0h] [xbp-100h] BYREF
  char *v166; // [xsp+A8h] [xbp-F8h] BYREF
  char *v167; // [xsp+B0h] [xbp-F0h] BYREF
  char *v168; // [xsp+B8h] [xbp-E8h] BYREF
  char *v169; // [xsp+C0h] [xbp-E0h] BYREF
  char *v170; // [xsp+C8h] [xbp-D8h] BYREF
  __int128 v171; // [xsp+D0h] [xbp-D0h] BYREF
  int v172; // [xsp+E0h] [xbp-C0h]
  char *v173; // [xsp+E8h] [xbp-B8h] BYREF
  char *v174; // [xsp+F0h] [xbp-B0h] BYREF
  char *v175; // [xsp+F8h] [xbp-A8h] BYREF
  char *v176; // [xsp+100h] [xbp-A0h] BYREF
  char *v177; // [xsp+108h] [xbp-98h] BYREF
  char *v178; // [xsp+110h] [xbp-90h] BYREF
  char *v179; // [xsp+118h] [xbp-88h] BYREF
  char *v180; // [xsp+120h] [xbp-80h] BYREF
  char *v181; // [xsp+128h] [xbp-78h] BYREF
  char *v182; // [xsp+130h] [xbp-70h] BYREF
  char *v183; // [xsp+138h] [xbp-68h] BYREF
  char *v184; // [xsp+140h] [xbp-60h] BYREF

  v8 = a3;
  v9 = a2;
  if ( a4 )
    v11 = a4;
  else
    v11 = &v155;
  *v11 = a2;
  if ( a3 != -1 )
  {
    if ( a3 )
      goto LABEL_6;
LABEL_102:
    *v11 = v9;
    return 0;
  }
  v8 = __strlen(a2);
  if ( !v8 )
    goto LABEL_102;
LABEL_6:
  _hb_buffer_set_content_type(a1, 2);
  if ( !a5 )
    LODWORD(a5) = _hb_font_get_empty();
  v12 = &v9[v8];
  v154 = v11;
  if ( a6 != 1246973774 )
  {
    if ( a6 != 1413830740 )
      return 0;
    _hb_buffer_get_glyph_positions(a1, 0);
    while ( 1 )
    {
      v13 = *v9;
      if ( (v13 - 9) >= 5 && v13 != 32 )
        break;
      if ( ++v9 >= v12 )
        goto LABEL_19;
    }
    if ( *(a1 + 152) )
      v14 = 124;
    else
      v14 = 91;
    if ( v14 == v13 )
      *v11 = ++v9;
LABEL_19:
    v156 = 0u;
    v157 = 0;
    if ( v9 != v12 )
    {
      v148 = a1;
      v149 = a5;
      v15 = 0;
      v16 = 0;
      v17 = 0;
      v18 = 0;
      v19 = 1;
      v152 = 0;
      while ( 1 )
      {
        v20 = 2LL * v19;
        v21 = _deserialize_text_key_spans[v19];
        v22 = &_deserialize_text_indicies + *(&_deserialize_text_index_offsets + v20);
        if ( v19 )
        {
          if ( v19 != 15 )
          {
            v23 = &_deserialize_text_trans_keys + v20;
            v24 = *v23;
            v25 = *v9;
            v26 = __OFSUB__(v25, v24);
            v27 = v25 - v24;
            if ( v27 < 0 == v26 && v25 <= v23[1] )
              v21 = v27;
          }
        }
        v28 = v22[v21];
        v19 = _deserialize_text_trans_targs[v28];
        if ( ((0xC0003C0C306303uLL >> v28) & 1) == 0 )
        {
          switch ( v22[v21] )
          {
            case 2:
            case 3:
            case 4:
              v15 = 0;
              v16 = 0;
              v17 = 0;
              v18 = 0;
              v156 = 0u;
              v157 = 0;
              goto LABEL_29;
            case 5:
            case 6:
            case 7:
            case 10:
            case 11:
            case 12:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
            case 23:
            case 24:
            case 25:
LABEL_29:
              v152 = v9;
              if ( v28 == 1 )
                goto LABEL_229;
              goto LABEL_99;
            case 22:
              if ( (v9 - v152) >= 0x1F )
                v29 = 31;
              else
                v29 = (v9 - v152);
              v30 = ____strncpy_chk(v159, v152, v29, 32);
              v159[v29] = 0;
              v161 = v159;
              v31 = ____errno(v30);
              *v31 = 0;
              v32 = __strtol(v159, &v161, 10);
              if ( *v31 || v159 == v161 || v161 - v159 != v9 - v152 )
                return 0;
              v11 = v154;
              v17 = v32;
              goto LABEL_98;
            case 28:
            case 32:
            case 33:
              result = _hb_font_glyph_from_string(v149, v152);
              if ( !result )
                return result;
              hb_buffer_t::add_info(a1, &v156);
              if ( *(a1 + 144) )
                return 0;
              v34 = (*(a1 + 184) + 20LL * (*(a1 + 152) - 1));
              *v34 = v15;
              v34[1] = v16;
              v34[2] = v17;
              v34[3] = v18;
              v34[4] = 0;
              break;
            case 29:
            case 30:
            case 31:
              result = _hb_font_glyph_from_string(v149, v152);
              if ( result )
                goto LABEL_98;
              return result;
            case 38:
            case 40:
            case 41:
              if ( (v9 - v152) >= 0x1F )
                v35 = 31;
              else
                v35 = (v9 - v152);
              v36 = ____strncpy_chk(v159, v152, v35, 32);
              v159[v35] = 0;
              v166 = v159;
              v37 = ____errno(v36);
              *v37 = 0;
              v38 = __strtol(v159, &v166, 10);
              if ( *v37 || v159 == v166 || v166 - v159 != v9 - v152 )
                return 0;
              v15 = v38;
              goto LABEL_86;
            case 39:
              if ( (v9 - v152) >= 0x1F )
                v39 = 31;
              else
                v39 = (v9 - v152);
              v40 = ____strncpy_chk(v159, v152, v39, 32);
              v159[v39] = 0;
              v163 = v159;
              v41 = ____errno(v40);
              *v41 = 0;
              v42 = __strtol(v159, &v163, 10);
              if ( *v41 || v159 == v163 || v163 - v159 != v9 - v152 )
                return 0;
              a1 = v148;
              v15 = v42;
              goto LABEL_98;
            case 42:
            case 43:
            case 44:
              if ( (v9 - v152) >= 0x1F )
                v43 = 31;
              else
                v43 = (v9 - v152);
              v44 = ____strncpy_chk(v159, v152, v43, 32);
              v159[v43] = 0;
              v167 = v159;
              v45 = ____errno(v44);
              *v45 = 0;
              v46 = __strtol(v159, &v167, 10);
              if ( *v45 || v159 == v167 || v167 - v159 != v9 - v152 )
                return 0;
              v16 = v46;
              goto LABEL_86;
            case 45:
            case 48:
            case 49:
              if ( (v9 - v152) >= 0x1F )
                v47 = 31;
              else
                v47 = (v9 - v152);
              v48 = ____strncpy_chk(v159, v152, v47, 32);
              v159[v47] = 0;
              v164 = v159;
              v49 = ____errno(v48);
              *v49 = 0;
              v50 = __strtol(v159, &v164, 10);
              if ( *v49 )
                return 0;
              if ( v159 == v164 )
                return 0;
              if ( v164 - v159 != v9 - v152 )
                return 0;
              DWORD2(v156) = v50;
              hb_buffer_t::add_info(a1, &v156);
              if ( *(a1 + 144) )
                return 0;
              v51 = (*(a1 + 184) + 20LL * (*(a1 + 152) - 1));
              *v51 = v15;
              v51[1] = v16;
              goto LABEL_88;
            case 46:
            case 47:
              v52 = v15;
              if ( (v9 - v152) >= 0x1F )
                v53 = 31;
              else
                v53 = (v9 - v152);
              v54 = ____strncpy_chk(v159, v152, v53, 32);
              v159[v53] = 0;
              v160 = v159;
              v55 = ____errno(v54);
              *v55 = 0;
              v56 = __strtol(v159, &v160, 10);
              if ( *v55 || v159 == v160 || v160 - v159 != v9 - v152 )
                return 0;
              v11 = v154;
              DWORD2(v156) = v56;
              goto LABEL_97;
            case 50:
            case 52:
            case 53:
              if ( (v9 - v152) >= 0x1F )
                v57 = 31;
              else
                v57 = (v9 - v152);
              v58 = ____strncpy_chk(v159, v152, v57, 32);
              v159[v57] = 0;
              v165 = v159;
              v59 = ____errno(v58);
              *v59 = 0;
              v60 = __strtol(v159, &v165, 10);
              if ( *v59 || v159 == v165 || v165 - v159 != v9 - v152 )
                return 0;
              v18 = v60;
LABEL_86:
              hb_buffer_t::add_info(a1, &v156);
              if ( *(a1 + 144) )
                return 0;
              v51 = (*(a1 + 184) + 20LL * (*(a1 + 152) - 1));
              *v51 = v15;
              v51[1] = v16;
LABEL_88:
              v51[2] = v17;
              v51[3] = v18;
              v51[4] = 0;
              v11 = v154;
              break;
            case 51:
              v52 = v15;
              if ( (v9 - v152) >= 0x1F )
                v61 = 31;
              else
                v61 = (v9 - v152);
              v62 = ____strncpy_chk(v159, v152, v61, 32);
              v159[v61] = 0;
              v162 = v159;
              v63 = ____errno(v62);
              *v63 = 0;
              v64 = __strtol(v159, &v162, 10);
              if ( *v63 || v159 == v162 || v162 - v159 != v9 - v152 )
                return 0;
              v18 = v64;
LABEL_97:
              v15 = v52;
              a1 = v148;
              goto LABEL_98;
            default:
              goto LABEL_98;
          }
          *v11 = v9;
        }
LABEL_98:
        if ( v28 == 1 )
          goto LABEL_229;
LABEL_99:
        if ( v12 == ++v9 )
        {
          v65 = v19;
          LODWORD(a5) = v149;
          goto LABEL_221;
        }
      }
    }
    LODWORD(v15) = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v152 = 0;
    v65 = 1;
LABEL_221:
    switch ( _deserialize_text_eof_actions[v65] )
    {
      case 4:
        result = _hb_font_glyph_from_string(a5, v152);
        if ( !result )
          return result;
        hb_buffer_t::add_info(a1, &v156);
        if ( *(a1 + 144) )
          return 0;
        v128 = (*(a1 + 184) + 20LL * (*(a1 + 152) - 1));
        *v128 = v15;
        v128[1] = v16;
        v128[2] = v17;
LABEL_225:
        v128[3] = v18;
LABEL_226:
        v128[4] = 0;
        *v11 = v12;
        break;
      case 6:
        if ( (v12 - v152) >= 0x1F )
          v129 = 31;
        else
          v129 = (v12 - v152);
        v130 = ____strncpy_chk(v159, v152, v129, 32);
        v159[v129] = 0;
        v170 = v159;
        v131 = ____errno(v130);
        *v131 = 0;
        v132 = __strtol(v159, &v170, 10);
        if ( *v131 )
          return 0;
        if ( v159 == v170 )
          return 0;
        if ( v170 - v159 != v12 - v152 )
          return 0;
        v133 = v132;
        hb_buffer_t::add_info(a1, &v156);
        if ( *(a1 + 144) )
          return 0;
        v128 = (*(a1 + 184) + 20LL * (*(a1 + 152) - 1));
        *v128 = v133;
        v128[1] = v16;
        v128[2] = v17;
        goto LABEL_225;
      case 8:
        if ( (v12 - v152) >= 0x1F )
          v134 = 31;
        else
          v134 = (v12 - v152);
        v135 = ____strncpy_chk(v159, v152, v134, 32);
        v159[v134] = 0;
        v158 = v159;
        v136 = ____errno(v135);
        *v136 = 0;
        v137 = __strtol(v159, &v158, 10);
        if ( *v136 )
          return 0;
        if ( v159 == v158 )
          return 0;
        if ( v158 - v159 != v12 - v152 )
          return 0;
        v138 = v137;
        hb_buffer_t::add_info(a1, &v156);
        if ( *(a1 + 144) )
          return 0;
        v128 = (*(a1 + 184) + 20LL * (*(a1 + 152) - 1));
        *v128 = v15;
        v128[1] = v138;
        v128[2] = v17;
        goto LABEL_225;
      case 9:
        if ( (v12 - v152) >= 0x1F )
          v139 = 31;
        else
          v139 = (v12 - v152);
        v140 = ____strncpy_chk(v159, v152, v139, 32);
        v159[v139] = 0;
        v168 = v159;
        v141 = ____errno(v140);
        *v141 = 0;
        v142 = __strtol(v159, &v168, 10);
        if ( *v141 )
          return 0;
        if ( v159 == v168 )
          return 0;
        if ( v168 - v159 != v12 - v152 )
          return 0;
        DWORD2(v156) = v142;
        hb_buffer_t::add_info(a1, &v156);
        if ( *(a1 + 144) )
          return 0;
        v128 = (*(a1 + 184) + 20LL * (*(a1 + 152) - 1));
        *v128 = v15;
        v128[1] = v16;
        v128[2] = v17;
        goto LABEL_225;
      case 0xB:
        if ( (v12 - v152) >= 0x1F )
          v143 = 31;
        else
          v143 = (v12 - v152);
        v144 = ____strncpy_chk(v159, v152, v143, 32);
        v159[v143] = 0;
        v169 = v159;
        v145 = ____errno(v144);
        *v145 = 0;
        v146 = __strtol(v159, &v169, 10);
        if ( *v145 )
          return 0;
        if ( v159 == v169 )
          return 0;
        if ( v169 - v159 != v12 - v152 )
          return 0;
        v147 = v146;
        hb_buffer_t::add_info(a1, &v156);
        if ( *(a1 + 144) )
          return 0;
        v128 = (*(a1 + 184) + 20LL * (*(a1 + 152) - 1));
        *v128 = v15;
        v128[1] = v16;
        v128[2] = v17;
        v128[3] = v147;
        goto LABEL_226;
      default:
        break;
    }
LABEL_227:
    *v11 = v12;
    return *(v12 - 1) != 93;
  }
  _hb_buffer_get_glyph_positions(a1, 0);
  while ( 1 )
  {
    v66 = *v9;
    if ( (v66 - 9) >= 5 && v66 != 32 )
      break;
    if ( ++v9 >= v12 )
      goto LABEL_112;
  }
  if ( *(a1 + 152) )
    v67 = 44;
  else
    v67 = 91;
  if ( v67 == v66 )
    *v11 = ++v9;
LABEL_112:
  v150 = a5;
  v171 = 0u;
  v172 = 0;
  if ( v9 == v12 )
    goto LABEL_227;
  v68 = 0;
  v69 = 0;
  v70 = 0;
  v71 = 1;
  v151 = 0;
  v153 = 0;
  while ( 1 )
  {
    v72 = 2LL * v71;
    v73 = _deserialize_json_key_spans[v71];
    v74 = &_deserialize_json_indicies + *(&_deserialize_json_index_offsets + v72);
    if ( v71 )
    {
      if ( v71 != 46 )
      {
        v75 = &_deserialize_json_trans_keys + v72;
        v76 = *v75;
        v77 = *v9;
        v26 = __OFSUB__(v77, v76);
        v78 = v77 - v76;
        if ( v78 < 0 == v26 && v77 <= v75[1] )
          v73 = v78;
      }
    }
    v79 = v74[v73];
    v71 = _deserialize_json_trans_targs[v79];
    if ( _deserialize_json_trans_actions[v79] )
    {
      switch ( v74[v73] )
      {
        case 2:
          v151 = 0;
          v68 = 0;
          v69 = 0;
          v70 = 0;
          v171 = 0u;
          v172 = 0;
          break;
        case 13:
        case 14:
        case 15:
        case 25:
        case 26:
        case 27:
        case 36:
        case 37:
        case 46:
        case 47:
        case 48:
        case 56:
        case 57:
        case 58:
        case 67:
        case 68:
        case 69:
          v153 = v9;
          break;
        case 18:
        case 19:
          if ( (v9 - v153) >= 0x1F )
            v80 = 31;
          else
            v80 = (v9 - v153);
          v81 = ____strncpy_chk(v159, v153, v80, 32);
          v159[v80] = 0;
          v178 = v159;
          v82 = ____errno(v81);
          *v82 = 0;
          v151 = __strtol(v159, &v178, 10);
          if ( *v82 || v159 == v178 || v178 - v159 != v9 - v153 )
            return 0;
          goto LABEL_206;
        case 20:
          if ( (v9 - v153) >= 0x1F )
            v83 = 31;
          else
            v83 = (v9 - v153);
          v84 = ____strncpy_chk(v159, v153, v83, 32);
          v159[v83] = 0;
          v184 = v159;
          v85 = ____errno(v84);
          *v85 = 0;
          v151 = __strtol(v159, &v184, 10);
          if ( *v85 || v159 == v184 || v184 - v159 != v9 - v153 )
            return 0;
          goto LABEL_214;
        case 22:
          hb_buffer_t::add_info(a1, &v171);
          if ( *(a1 + 144) )
            return 0;
          v86 = (*(a1 + 184) + 20LL * (*(a1 + 152) - 1));
          v86[2] = v69;
          v86[3] = v70;
          v86[4] = 0;
          *v86 = v151;
          v86[1] = v68;
          goto LABEL_216;
        case 30:
        case 31:
          if ( (v9 - v153) >= 0x1F )
            v87 = 31;
          else
            v87 = (v9 - v153);
          v88 = ____strncpy_chk(v159, v153, v87, 32);
          v159[v87] = 0;
          v179 = v159;
          v89 = ____errno(v88);
          *v89 = 0;
          v90 = __strtol(v159, &v179, 10);
          if ( *v89 || v159 == v179 || v179 - v159 != v9 - v153 )
            return 0;
          v68 = v90;
          break;
        case 32:
          if ( (v9 - v153) >= 0x1F )
            v91 = 31;
          else
            v91 = (v9 - v153);
          v92 = ____strncpy_chk(v159, v153, v91, 32);
          v159[v91] = 0;
          v173 = v159;
          v93 = ____errno(v92);
          *v93 = 0;
          v94 = __strtol(v159, &v173, 10);
          if ( *v93 || v159 == v173 || v173 - v159 != v9 - v153 )
            return 0;
          v68 = v94;
          goto LABEL_195;
        case 38:
        case 39:
          if ( (v9 - v153) >= 0x1F )
            v95 = 31;
          else
            v95 = (v9 - v153);
          v96 = ____strncpy_chk(v159, v153, v95, 32);
          v159[v95] = 0;
          v175 = v159;
          v97 = ____errno(v96);
          *v97 = 0;
          v98 = __strtol(v159, &v175, 10);
          if ( *v97 || v159 == v175 || v175 - v159 != v9 - v153 )
            return 0;
          DWORD2(v171) = v98;
          goto LABEL_206;
        case 40:
          if ( (v9 - v153) >= 0x1F )
            v99 = 31;
          else
            v99 = (v9 - v153);
          v100 = ____strncpy_chk(v159, v153, v99, 32);
          v159[v99] = 0;
          v181 = v159;
          v101 = ____errno(v100);
          *v101 = 0;
          v102 = __strtol(v159, &v181, 10);
          if ( *v101 || v159 == v181 || v181 - v159 != v9 - v153 )
            return 0;
          DWORD2(v171) = v102;
          goto LABEL_214;
        case 51:
        case 52:
          if ( (v9 - v153) >= 0x1F )
            v103 = 31;
          else
            v103 = (v9 - v153);
          v104 = ____strncpy_chk(v159, v153, v103, 32);
          v159[v103] = 0;
          v176 = v159;
          v105 = ____errno(v104);
          *v105 = 0;
          v106 = __strtol(v159, &v176, 10);
          if ( *v105 || v159 == v176 || v176 - v159 != v9 - v153 )
            return 0;
          v69 = v106;
          break;
        case 53:
          if ( (v9 - v153) >= 0x1F )
            v107 = 31;
          else
            v107 = (v9 - v153);
          v108 = ____strncpy_chk(v159, v153, v107, 32);
          v159[v107] = 0;
          v182 = v159;
          v109 = ____errno(v108);
          *v109 = 0;
          v110 = __strtol(v159, &v182, 10);
          if ( *v109 || v159 == v182 || v182 - v159 != v9 - v153 )
            return 0;
          v69 = v110;
          goto LABEL_195;
        case 61:
        case 62:
          if ( (v9 - v153) >= 0x1F )
            v111 = 31;
          else
            v111 = (v9 - v153);
          v112 = ____strncpy_chk(v159, v153, v111, 32);
          v159[v111] = 0;
          v177 = v159;
          v113 = ____errno(v112);
          *v113 = 0;
          v114 = __strtol(v159, &v177, 10);
          if ( *v113 || v159 == v177 || v177 - v159 != v9 - v153 )
            return 0;
          v70 = v114;
          break;
        case 63:
          if ( (v9 - v153) >= 0x1F )
            v115 = 31;
          else
            v115 = (v9 - v153);
          v116 = ____strncpy_chk(v159, v153, v115, 32);
          v159[v115] = 0;
          v183 = v159;
          v117 = ____errno(v116);
          *v117 = 0;
          v118 = __strtol(v159, &v183, 10);
          if ( *v117 || v159 == v183 || v183 - v159 != v9 - v153 )
            return 0;
          v70 = v118;
LABEL_195:
          hb_buffer_t::add_info(a1, &v171);
          if ( *(a1 + 144) )
            return 0;
          goto LABEL_215;
        case 70:
          result = _hb_font_glyph_from_string(v150, v153);
          if ( result )
            break;
          return result;
        case 72:
        case 73:
          if ( (v9 - v153) >= 0x1F )
            v119 = 31;
          else
            v119 = (v9 - v153);
          v120 = ____strncpy_chk(v159, v153, v119, 32);
          v159[v119] = 0;
          v174 = v159;
          v121 = ____errno(v120);
          *v121 = 0;
          v122 = __strtol(v159, &v174, 10);
          if ( *v121 || v159 == v174 || v174 - v159 != v9 - v153 )
            return 0;
          LODWORD(v171) = v122;
LABEL_206:
          v11 = v154;
          break;
        case 74:
          if ( (v9 - v153) >= 0x1F )
            v123 = 31;
          else
            v123 = (v9 - v153);
          v124 = ____strncpy_chk(v159, v153, v123, 32);
          v159[v123] = 0;
          v180 = v159;
          v125 = ____errno(v124);
          *v125 = 0;
          v126 = __strtol(v159, &v180, 10);
          if ( *v125 || v159 == v180 || v180 - v159 != v9 - v153 )
            return 0;
          LODWORD(v171) = v126;
LABEL_214:
          hb_buffer_t::add_info(a1, &v171);
          if ( *(a1 + 144) )
            return 0;
LABEL_215:
          v127 = (*(a1 + 184) + 20LL * (*(a1 + 152) - 1));
          v127[2] = v69;
          v127[3] = v70;
          v127[4] = 0;
          *v127 = v151;
          v127[1] = v68;
          v11 = v154;
LABEL_216:
          *v11 = v9;
          break;
        default:
          break;
      }
    }
    if ( v79 == 1 )
      break;
    if ( v12 == ++v9 )
      goto LABEL_227;
  }
LABEL_229:
  *v11 = v9;
  if ( v12 == v9 )
    return *(v12 - 1) != 93;
  return 0;
}
// 17F0C0: using guessed type __int64 __fastcall ____strncpy_chk(_QWORD, _QWORD, _QWORD, _QWORD);
// 17F810: using guessed type __int64 __fastcall ____errno(_QWORD);
// DB20BC: using guessed type _BYTE _deserialize_text_eof_actions[28];
// DCC6BE: using guessed type _BYTE _deserialize_json_trans_actions[79];
