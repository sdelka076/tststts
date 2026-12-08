//
// Group: bdf_parse_start
// Total functions: 1
//

//----- (0000000000ACD63C) ----------------------------------------------------
FT_Error __fastcall __bdf_parse_start(
        char *line,
        unsigned __int64 linelen,
        unsigned __int64 lineno,
        void *call_data,
        void *client_data)
{
  __int64 v8; // x28
  FT_MemoryRec_ *v10; // x21
  __int64 v11; // x23
  const char ***v12; // x20
  FT_MemoryRec_ *v13; // x21
  FT_Error v14; // w23
  unsigned int v15; // w9
  FT_MemoryRec_ *v16; // x0
  bool v17; // zf
  __int64 v18; // x9
  size_t v19; // x19
  unsigned __int64 v20; // x22
  char *v21; // x20
  char *v22; // x0
  char *v23; // x21
  unsigned __int64 v24; // x1
  const char *v25; // x2
  unsigned int v26; // w8
  char *v27; // x0
  FT_HashRec_ *v28; // x20
  size_t v29; // x22
  const bdf_property_t *v30; // x24
  FT_Error v31; // w0
  FT_HashRec_ *v32; // x0
  __int64 v33; // x9
  int v34; // w8
  unsigned int v35; // w8
  unsigned int v36; // w8
  unsigned int v37; // w8
  __int64 v38; // x8
  unsigned __int64 v39; // x9
  const char *v40; // x10
  unsigned __int64 v41; // x8
  unsigned __int64 v42; // x3
  unsigned __int8 *v43; // x10
  __int64 v44; // x12
  unsigned int v45; // t1
  unsigned int v46; // w8
  const char **v47; // x9
  const char *v48; // x12
  unsigned __int64 v49; // x8
  __int16 v50; // w10
  unsigned __int8 *v51; // x12
  __int64 v52; // x14
  unsigned int v53; // t1
  unsigned int v54; // w8
  unsigned __int64 v55; // x3
  unsigned __int64 v56; // x1
  const char *v57; // x2
  unsigned __int64 v58; // x3
  const char **v59; // x9
  const char *v60; // x12
  unsigned __int64 v61; // x8
  __int64 v62; // x10
  unsigned __int8 *v63; // x12
  __int64 v64; // x14
  unsigned int v65; // t1
  __int64 v66; // x8
  _WORD *v68; // x8
  const char *v69; // x13
  unsigned __int64 v70; // x11
  __int16 v71; // w10
  unsigned __int8 *v72; // x13
  __int64 v73; // x15
  unsigned int v74; // t1
  const char *v75; // x13
  unsigned __int64 v76; // x12
  int v77; // w11
  unsigned int v78; // t1
  int v79; // w15
  unsigned __int8 *v80; // x13
  __int64 v81; // x17
  unsigned int v82; // t1
  FT_Pointer v83; // x0
  __int64 v84; // x8
  __int64 v85; // x8
  const char **v86; // x10
  __int64 v87; // x23
  unsigned __int64 v88; // x8
  const char *v89; // x22
  const char *v90; // x12
  char v91; // w11
  unsigned __int8 *v92; // x9
  int v93; // t1
  size_t v94; // x20
  FT_Pointer v95; // x0
  const char **v96; // x21
  const char *v97; // x0
  FT_MemoryRec_ *v98; // x8
  __int64 v99; // x9
  unsigned __int64 v100; // x20
  unsigned int v101; // w8
  int v102; // w8
  __int64 v103; // x8
  const char *v104; // x13
  unsigned __int64 v105; // x11
  __int64 v106; // x10
  unsigned __int8 *v107; // x13
  __int64 v108; // x15
  unsigned int v109; // t1
  const char *v110; // x13
  unsigned __int64 v111; // x11
  __int64 v112; // x10
  unsigned __int8 *v113; // x13
  __int64 v114; // x15
  unsigned int v115; // t1
  const char *v116; // x11
  unsigned __int64 v117; // x9
  unsigned int v118; // t1
  int v119; // w10
  __int16 v120; // w10
  const char *v121; // x12
  unsigned __int64 v122; // x11
  int v123; // w9
  unsigned int v124; // t1
  int v125; // w14
  unsigned __int8 *v126; // x12
  __int64 v127; // x16
  unsigned int v128; // t1
  _WORD *v129; // x8
  int v130; // w9
  int v131; // w13
  unsigned __int8 *v132; // x11
  __int64 v133; // x15
  unsigned int v134; // t1
  _bdf_list_t v135; // [xsp+0h] [xbp-190h] BYREF
  FT_Error v136; // [xsp+2Ch] [xbp-164h] BYREF
  FT_Error p_error[64]; // [xsp+30h] [xbp-160h] BYREF
  __int64 v138; // [xsp+130h] [xbp-60h]

  v138 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v136 = 0;
  v8 = *(client_data + 7);
  if ( v8 )
    v10 = *(v8 + 557304);
  else
    v10 = 0;
  if ( __strncmp(line, "COMMENT", 7u) || (v15 = line[7], v15 > 0x20) || ((1LL << v15) & 0x100002601LL) == 0 )
  {
    v11 = *client_data;
    v12 = (client_data + 278600);
    if ( (*client_data & 1) == 0 )
    {
      v13 = *(client_data + 34829);
      if ( !__strncmp(line, "STARTFONT", 9u) )
      {
        v26 = line[9];
        if ( v26 <= 0x20 && ((1LL << v26) & 0x100002601LL) != 0 )
        {
          *client_data = 1;
          *(client_data + 7) = 0;
          v27 = __ft_mem_alloc(v13, 557368, &v136);
          v14 = v136;
          if ( !v136 )
          {
            *(client_data + 7) = v27;
            *(v27 + 69663) = *(client_data + 34829);
            *(client_data + 34829) = 0;
            v28 = (v27 + 557328);
            v14 = __ft_hash_str_init((v27 + 557328), v13);
            v136 = v14;
            if ( !v14 )
            {
              v29 = 0;
              v30 = bdf_properties;
              do
              {
                v31 = __ft_hash_str_insert(v30->name, v29, v28, v13);
                v136 = v31;
                if ( v31 )
                  return v31;
                ++v29;
                ++v30;
              }
              while ( v29 != 83 );
              v32 = __ft_mem_alloc(v13, 40, &v136);
              *(*(client_data + 7) + 232LL) = v32;
              v14 = v136;
              if ( !v136 )
              {
                v14 = __ft_hash_str_init(v32, v13);
                v136 = v14;
                if ( !v14 )
                {
                  v33 = *(client_data + 7);
                  v34 = *(*(client_data + 8) + 12LL);
                  *(v33 + 56) = -1;
                  *(v33 + 48) = v34;
                }
              }
            }
          }
          return v14;
        }
      }
      v14 = 176;
LABEL_84:
      v136 = v14;
      return v14;
    }
    if ( !__strncmp(line, "STARTPROPERTIES", 0xFu) )
    {
      v35 = line[15];
      if ( v35 <= 0x20 && ((1LL << v35) & 0x100002601LL) != 0 )
      {
        if ( (v11 & 8) == 0 )
          goto LABEL_38;
        v14 = __bdf_list_split((client_data + 278600), " +", line, linelen);
        v136 = v14;
        if ( v14 )
          return v14;
        v40 = (*v12)[1];
        if ( v40 && (v41 = *v40, *v40) && ((1 << (v41 & 7)) & ddigits[v41 >> 3]) != 0 )
        {
          v42 = 0;
          v43 = (v40 + 1);
          do
          {
            v44 = v41;
            v45 = *v43++;
            LOBYTE(v41) = v45;
            v42 = a2i[v44] + 10 * v42;
          }
          while ( ((1 << (v45 & 7)) & ddigits[v45 >> 3]) != 0 );
        }
        else
        {
          v42 = 0;
        }
        v66 = *(client_data + 7);
        *(v66 + 128) = v42;
        *(client_data + 1) = v42;
        if ( v42 <= *(client_data + 34830) >> 2 )
        {
          v83 = __ft_mem_realloc(v10, 24, 0, v42, 0, &v136);
          v84 = *(client_data + 7);
          *(v84 + 144) = v83;
          v14 = v136;
          if ( v136 )
          {
            *(v84 + 128) = 0;
          }
          else
          {
            *client_data |= 0x10uLL;
            *call_data = __bdf_parse_properties;
          }
          return v14;
        }
        *(v66 + 128) = 0;
LABEL_83:
        v14 = 6;
        goto LABEL_84;
      }
    }
    if ( !__strncmp(line, "FONTBOUNDINGBOX", 0xFu) )
    {
      v36 = line[15];
      if ( v36 <= 0x20 && ((1LL << v36) & 0x100002601LL) != 0 )
      {
        if ( (v11 & 4) != 0 )
        {
          v14 = __bdf_list_split((client_data + 278600), " +", line, linelen);
          v136 = v14;
          if ( !v14 )
          {
            v47 = *v12;
            v48 = (*v12)[1];
            if ( v48 && (v49 = *v48, *v48) && ((1 << (v49 & 7)) & ddigits[v49 >> 3]) != 0 )
            {
              v50 = 0;
              v51 = (v48 + 1);
              do
              {
                v52 = v49;
                v53 = *v51++;
                LOBYTE(v49) = v53;
                v50 = a2i[v52] + 10 * v50;
              }
              while ( ((1 << (v53 & 7)) & ddigits[v53 >> 3]) != 0 );
            }
            else
            {
              v50 = 0;
            }
            v68 = *(client_data + 7);
            v68[4] = v50;
            v69 = v47[2];
            if ( v69 && (v70 = *v69, *v69) && ((1 << (v70 & 7)) & ddigits[v70 >> 3]) != 0 )
            {
              v71 = 0;
              v72 = (v69 + 1);
              do
              {
                v73 = v70;
                v74 = *v72++;
                LOBYTE(v70) = v74;
                v71 = a2i[v73] + 10 * v71;
              }
              while ( ((1 << (v74 & 7)) & ddigits[v74 >> 3]) != 0 );
            }
            else
            {
              v71 = 0;
            }
            v68[5] = v71;
            v75 = v47[3];
            if ( v75 )
            {
              v76 = *v75;
              v77 = 0;
              if ( *v75 )
              {
                if ( v76 == 45 )
                {
                  v78 = *++v75;
                  v76 = v78;
                  v77 = 1;
                }
                if ( ((1 << (v76 & 7)) & ddigits[v76 >> 3]) != 0 )
                {
                  LOWORD(v79) = 0;
                  v80 = (v75 + 1);
                  do
                  {
                    v81 = v76;
                    v82 = *v80++;
                    LOBYTE(v76) = v82;
                    v79 = (a2i[v81] + 10 * v79);
                  }
                  while ( ((1 << (v82 & 7)) & ddigits[v82 >> 3]) != 0 );
                }
                else
                {
                  v79 = 0;
                }
                if ( v77 )
                  v77 = -v79;
                else
                  LOWORD(v77) = v79;
              }
            }
            else
            {
              LOWORD(v77) = 0;
            }
            v68[6] = v77;
            v121 = v47[4];
            if ( v121 )
            {
              v122 = *v121;
              v123 = 0;
              if ( *v121 )
              {
                if ( v122 == 45 )
                {
                  v124 = *++v121;
                  v122 = v124;
                  v123 = 1;
                }
                if ( ((1 << (v122 & 7)) & ddigits[v122 >> 3]) != 0 )
                {
                  LOWORD(v125) = 0;
                  v126 = (v121 + 1);
                  do
                  {
                    v127 = v122;
                    v128 = *v126++;
                    LOBYTE(v122) = v128;
                    v125 = (a2i[v127] + 10 * v125);
                  }
                  while ( ((1 << (v128 & 7)) & ddigits[v128 >> 3]) != 0 );
                }
                else
                {
                  v125 = 0;
                }
                if ( v123 )
                  v123 = -v125;
                else
                  LOWORD(v123) = v125;
              }
            }
            else
            {
              LOWORD(v123) = 0;
            }
            v68[7] = v123;
            v68[8] = v123 + v71;
            v68[9] = -v123;
            v14 = 0;
            *client_data |= 8uLL;
          }
          return v14;
        }
        v14 = 178;
        goto LABEL_84;
      }
    }
    if ( !__strncmp(line, "FONT", 4u) )
    {
      v37 = line[4];
      if ( v37 <= 0x20 && ((1LL << v37) & 0x100002601LL) != 0 )
      {
        v14 = __bdf_list_split((client_data + 278600), " +", line, linelen);
        v136 = v14;
        if ( v14 )
          return v14;
        v38 = *(client_data + 34827);
        if ( !v38 )
          goto LABEL_24;
        v39 = v38 - 1;
        if ( v38 == 1 )
        {
          *(client_data + 34827) = 0;
          goto LABEL_24;
        }
        v85 = 0;
        do
        {
          v86 = &(*v12)[v85++];
          *v86 = v86[1];
        }
        while ( v39 != v85 );
        *(client_data + 34827) = v39;
        if ( !v39 )
          goto LABEL_24;
        v87 = 0;
        v88 = 0;
        v89 = **v12;
        v90 = v89;
        v91 = *v89;
        if ( *v89 )
          goto LABEL_111;
        while ( 1 )
        {
          if ( ++v88 < v39 )
          {
            v89[v87] = 32;
            v39 = *(client_data + 34827);
            ++v87;
          }
          if ( v88 >= v39 )
            break;
          v90 = (*v12)[v88];
          v91 = *v90;
          if ( *v90 )
          {
LABEL_111:
            v92 = (v90 + 1);
            do
            {
              v89[v87] = v91;
              v93 = *v92++;
              v91 = v93;
              ++v87;
            }
            while ( v93 );
            v39 = *(client_data + 34827);
          }
        }
        if ( v89 != empty )
        {
          v89[v87] = 0;
          if ( !v89 )
            goto LABEL_24;
        }
        __ft_mem_free(v10, **(client_data + 7));
        v94 = v87 + 1;
        **(client_data + 7) = 0;
        v95 = __ft_mem_realloc(v10, 1, 0, v87 + 1, 0, &v136);
        **(client_data + 7) = v95;
        v14 = v136;
        if ( v136 )
          return v14;
        __memcpy(v95, v89, v94);
        v96 = *(client_data + 7);
        if ( !v96 )
          goto LABEL_83;
        v97 = *v96;
        if ( !*v96 )
          goto LABEL_83;
        if ( !*v97 )
          goto LABEL_83;
        v98 = v96[69663];
        v99 = *(client_data + 8);
        memset(&v135, 0, 24);
        v135.memory = v98;
        *(v96 + 12) = *(v99 + 12);
        v100 = __strlen(v97) + 1;
        if ( v100 > 0xFF )
          goto LABEL_83;
        ____memcpy_chk(p_error, *v96, v100, 256);
        v14 = __bdf_list_split(&v135, "-", p_error, v100);
        if ( !v14 && v135.used == 15 )
        {
          v101 = **(v135.field + 11) - 67;
          if ( v101 <= 0x2D )
          {
            if ( ((1LL << v101) & 0x100000001LL) != 0 )
            {
              v102 = 32;
              goto LABEL_194;
            }
            if ( ((1LL << v101) & 0x40000000400LL) != 0 )
            {
              v102 = 16;
              goto LABEL_194;
            }
            if ( ((1LL << v101) & 0x200000002000LL) != 0 )
            {
              v102 = 8;
LABEL_194:
              *(v96 + 12) = v102;
            }
          }
        }
        if ( v135.memory )
        {
          __ft_mem_free(v135.memory, v135.field);
          memset(&v135, 0, sizeof(v135));
        }
        v136 = v14;
        if ( !v14 )
          *client_data |= 2uLL;
        return v14;
      }
    }
    if ( __strncmp(line, "SIZE", 4u) || (v46 = line[4], v46 > 0x20) || ((1LL << v46) & 0x100002601LL) == 0 )
    {
      if ( !__strncmp(line, "CHARS", 5u) )
      {
        v54 = line[5];
        if ( v54 <= 0x20 && ((1LL << v54) & 0x100002601LL) != 0 )
        {
          if ( (v11 & 8) != 0 )
          {
            *(v8 + 64) = *(v8 + 16);
            __ZL7sprintfPcU17pass_object_size1PKcz_0(p_error, v24, v25);
            v14 = __bdf_add_property(*(client_data + 7), "FONT_ASCENT", p_error, v55);
            v136 = v14;
            if ( v14 )
              return v14;
            *(*(client_data + 7) + 72LL) = *(*(client_data + 7) + 18LL);
            __ZL7sprintfPcU17pass_object_size1PKcz_0(p_error, v56, v57);
            v14 = __bdf_add_property(*(client_data + 7), "FONT_DESCENT", p_error, v58);
            v136 = v14;
            if ( v14 )
              return v14;
            v14 = -1;
            *(*(client_data + 7) + 557296LL) = 1;
            *call_data = __bdf_parse_glyphs;
            goto LABEL_84;
          }
LABEL_38:
          v14 = 179;
          goto LABEL_84;
        }
      }
LABEL_24:
      v14 = 3;
      goto LABEL_84;
    }
    if ( (v11 & 2) == 0 )
    {
      v14 = 177;
      goto LABEL_84;
    }
    v14 = __bdf_list_split((client_data + 278600), " +", line, linelen);
    v136 = v14;
    if ( v14 )
      return v14;
    v59 = *v12;
    v60 = (*v12)[1];
    if ( v60 && (v61 = *v60, *v60) && ((1 << (v61 & 7)) & ddigits[v61 >> 3]) != 0 )
    {
      v62 = 0;
      v63 = (v60 + 1);
      do
      {
        v64 = v61;
        v65 = *v63++;
        LOBYTE(v61) = v65;
        v62 = a2i[v64] + 10 * v62;
      }
      while ( ((1 << (v65 & 7)) & ddigits[v65 >> 3]) != 0 );
    }
    else
    {
      v62 = 0;
    }
    v103 = *(client_data + 7);
    *(v103 + 24) = v62;
    v104 = v59[2];
    if ( v104 && (v105 = *v104, *v104) && ((1 << (v105 & 7)) & ddigits[v105 >> 3]) != 0 )
    {
      v106 = 0;
      v107 = (v104 + 1);
      do
      {
        v108 = v105;
        v109 = *v107++;
        LOBYTE(v105) = v109;
        v106 = a2i[v108] + 10 * v106;
      }
      while ( ((1 << (v109 & 7)) & ddigits[v109 >> 3]) != 0 );
    }
    else
    {
      v106 = 0;
    }
    *(v103 + 32) = v106;
    v110 = v59[3];
    if ( v110 && (v111 = *v110, *v110) && ((1 << (v111 & 7)) & ddigits[v111 >> 3]) != 0 )
    {
      v112 = 0;
      v113 = (v110 + 1);
      do
      {
        v114 = v111;
        v115 = *v113++;
        LOBYTE(v111) = v115;
        v112 = a2i[v114] + 10 * v112;
      }
      while ( ((1 << (v115 & 7)) & ddigits[v115 >> 3]) != 0 );
    }
    else
    {
      v112 = 0;
    }
    *(v103 + 40) = v112;
    if ( *(client_data + 34827) != 5 )
    {
      v120 = 1;
LABEL_154:
      *(v103 + 557298) = v120;
LABEL_176:
      v14 = 0;
      *client_data |= 4uLL;
      return v14;
    }
    v116 = v59[4];
    if ( v116 && (v117 = *v116, *v116) )
    {
      if ( v117 == 45 )
      {
        v118 = *++v116;
        v117 = v118;
        v119 = 1;
      }
      else
      {
        v119 = 0;
      }
      if ( ((1 << (v117 & 7)) & ddigits[v117 >> 3]) != 0 )
      {
        LOWORD(v131) = 0;
        v132 = (v116 + 1);
        do
        {
          v133 = v117;
          v134 = *v132++;
          LOBYTE(v117) = v134;
          v131 = (a2i[v133] + 10 * v131);
        }
        while ( ((1 << (v134 & 7)) & ddigits[v134 >> 3]) != 0 );
      }
      else
      {
        v131 = 0;
      }
      if ( v119 )
        v130 = -v131;
      else
        LOWORD(v130) = v131;
      if ( v130 >= 5u )
      {
        v120 = 8;
        goto LABEL_154;
      }
      if ( v130 >= 3u )
      {
        v120 = 4;
        goto LABEL_154;
      }
      v129 = (v103 + 557298);
      if ( v130 == 2 )
      {
LABEL_175:
        *v129 = v130;
        goto LABEL_176;
      }
    }
    else
    {
      v129 = (v103 + 557298);
    }
    LOWORD(v130) = 1;
    goto LABEL_175;
  }
  v14 = 0;
  if ( v8 && *(*(client_data + 8) + 8LL) )
  {
    v16 = *(v8 + 557304);
    p_error[0] = 0;
    v17 = v15 == 0;
    v18 = -8;
    if ( v17 )
      v18 = -7;
    v19 = v18 + linelen;
    v20 = v18 + linelen + 1;
    if ( v17 )
      v21 = line + 7;
    else
      v21 = line + 8;
    v22 = __ft_mem_realloc(v16, 1, *(v8 + 160), *(v8 + 160) + v20, *(v8 + 152), p_error);
    *(v8 + 152) = v22;
    v14 = p_error[0];
    if ( !p_error[0] )
    {
      v23 = &v22[*(v8 + 160)];
      __memcpy(v23, v21, v19);
      v23[v19] = 10;
      *(v8 + 160) += v20;
      v14 = p_error[0];
    }
    goto LABEL_84;
  }
  return v14;
}
// ACDB90: variable 'v24' is possibly undefined
// ACDB90: variable 'v25' is possibly undefined
// ACDBA4: variable 'v55' is possibly undefined
// ACDBC8: variable 'v56' is possibly undefined
// ACDBC8: variable 'v57' is possibly undefined
// ACDBDC: variable 'v58' is possibly undefined
// 180E90: using guessed type __int64 __fastcall ____memcpy_chk(_QWORD, _QWORD, _QWORD, _QWORD);
