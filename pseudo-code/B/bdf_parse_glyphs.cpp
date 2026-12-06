//
// Group: bdf_parse_glyphs
// Total functions: 1
//

//----- (0000000000ACF5A0) ----------------------------------------------------
FT_Error __fastcall __bdf_parse_glyphs(
        char *line,
        unsigned __int64 linelen,
        unsigned __int64 lineno,
        void *call_data,
        void *client_data)
{
  __int64 v6; // x25
  FT_MemoryRec_ *v7; // x20
  __int64 v10; // x27
  const char ***v11; // x21
  FT_Error result; // w0
  unsigned int v13; // w9
  char *v14; // x21
  __int64 v15; // x8
  size_t v16; // x22
  unsigned __int64 v17; // x26
  char *v18; // x0
  char *v19; // x8
  char *v20; // x23
  __int64 v21; // x8
  bool v22; // zf
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 v25; // x8
  __int64 v26; // x16
  __int64 v27; // x17
  unsigned int v28; // w8
  unsigned int v29; // w8
  const char *v30; // x10
  unsigned __int64 v31; // x8
  unsigned __int64 v32; // x3
  unsigned __int8 *v33; // x10
  __int64 v34; // x12
  unsigned int v35; // t1
  unsigned int v36; // w8
  unsigned int v37; // w8
  unsigned __int64 v38; // x8
  unsigned int v39; // w8
  __int64 v40; // x8
  unsigned __int64 v41; // x10
  unsigned int v42; // w8
  unsigned __int64 v43; // x8
  __int64 v44; // x9
  __int64 v45; // x10
  __int64 v46; // x11
  unsigned __int64 v47; // x9
  _BYTE *v48; // x10
  unsigned __int64 v49; // x11
  unsigned __int64 v50; // x13
  unsigned __int8 v51; // w15
  unsigned __int64 v52; // x13
  unsigned __int64 v53; // x8
  const char **v54; // x8
  const char *v55; // x11
  unsigned __int64 v56; // x9
  unsigned int v57; // t1
  __int64 v58; // x10
  unsigned int v59; // w8
  const char *v60; // x11
  unsigned __int64 v61; // x9
  __int64 v62; // x16
  __int64 v63; // x17
  __int16 v64; // w8
  unsigned __int8 *v65; // x11
  __int64 v66; // x13
  unsigned int v67; // t1
  unsigned int v68; // w8
  const char *v69; // x11
  unsigned __int64 v70; // x9
  __int64 v71; // x16
  __int64 v72; // x17
  unsigned __int16 v73; // w8
  unsigned __int8 *v74; // x11
  __int64 v75; // x13
  unsigned int v76; // t1
  unsigned int v77; // w8
  __int16 v78; // w12
  __int64 *v79; // x22
  __int64 v80; // x9
  __int64 v81; // x11
  __int64 v82; // x13
  const char **v83; // x10
  const char *v84; // x12
  unsigned __int64 v85; // x9
  __int64 v86; // x1
  __int64 v87; // x2
  __int16 v88; // w8
  unsigned __int8 *v89; // x12
  __int64 v90; // x14
  unsigned int v91; // t1
  __int64 v92; // x8
  const char **v93; // x9
  __int64 v94; // x8
  unsigned __int64 v95; // x9
  const char *v96; // x22
  const char *v97; // x13
  char v98; // w12
  unsigned __int8 *v99; // x10
  int v100; // t1
  size_t v101; // x21
  FT_Pointer v102; // x0
  void *v103; // x8
  __int64 v104; // x9
  __int64 v105; // x10
  __int64 v106; // x8
  FT_Long v107; // x2
  char *v108; // x0
  char *v109; // x8
  __int64 v110; // x12
  unsigned __int8 *v111; // x11
  __int64 v112; // x15
  unsigned int v113; // t1
  const char *v114; // x11
  unsigned __int64 v115; // x9
  unsigned int v116; // t1
  __int64 v117; // x8
  char *v118; // x8
  __int64 v119; // x21
  __int64 v120; // x8
  __int64 v121; // x9
  const char *v122; // x13
  unsigned __int64 v123; // x11
  __int16 v124; // w9
  unsigned __int8 *v125; // x13
  __int64 v126; // x15
  unsigned int v127; // t1
  const char *v128; // x13
  unsigned __int64 v129; // x12
  int v130; // w11
  unsigned int v131; // t1
  int v132; // w15
  unsigned __int8 *v133; // x13
  __int64 v134; // x17
  unsigned int v135; // t1
  __int64 v136; // x10
  unsigned __int8 *v137; // x11
  __int64 v138; // x14
  unsigned int v139; // t1
  const char *v140; // x13
  unsigned __int64 v141; // x12
  int v142; // w10
  unsigned int v143; // t1
  int v144; // w15
  unsigned __int8 *v145; // x13
  __int64 v146; // x17
  unsigned int v147; // t1
  __int16 v148; // w9
  _WORD *v149; // x12
  int v150; // w14
  int v151; // w9
  int v152; // w10
  int v153; // w14
  __int16 v154; // w9
  int v155; // w10
  __int64 v156; // x9
  __int16 v157; // w12
  __int64 v158; // x21
  unsigned __int16 v159; // w0
  unsigned __int16 *v160; // x21
  int v161; // t1
  __int64 v162; // x8
  _QWORD *v163; // x9
  FT_Long v164; // x2
  char *v165; // x0
  char *v166; // x8
  _QWORD *v167; // x21
  char *v168; // x8
  __int64 v169; // x8
  __int64 v170; // [xsp+8h] [xbp-78h]
  __int64 v171; // [xsp+10h] [xbp-70h]
  _WORD *v172; // [xsp+18h] [xbp-68h]
  FT_Error v173; // [xsp+20h] [xbp-60h] BYREF
  FT_Error p_error; // [xsp+24h] [xbp-5Ch] BYREF
  __int64 v175; // [xsp+28h] [xbp-58h]

  v175 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v173 = 0;
  v6 = *(client_data + 7);
  v7 = *(v6 + 557304);
  if ( !__strncmp(line, "COMMENT", 7u) )
  {
    v13 = line[7];
    if ( v13 <= 0x20 && ((1LL << v13) & 0x100002601LL) != 0 )
    {
      p_error = 0;
      if ( v13 )
        v14 = line + 8;
      else
        v14 = line + 7;
      if ( v13 )
        v15 = -8;
      else
        v15 = -7;
      v16 = v15 + linelen;
      v17 = v15 + linelen + 1;
      v18 = __ft_mem_realloc(v7, 1, *(v6 + 160), *(v6 + 160) + v17, *(v6 + 152), &p_error);
      *(v6 + 152) = v18;
      v19 = v18;
      result = p_error;
      if ( !p_error )
      {
        v20 = &v19[*(v6 + 160)];
        __memcpy(v20, v14, v16);
        v20[v16] = 10;
        *(v6 + 160) += v17;
        result = p_error;
      }
      v173 = result;
      if ( !result )
        return result;
      goto LABEL_271;
    }
  }
  v10 = *client_data;
  v11 = (client_data + 278600);
  if ( (*client_data & 0x20) == 0 )
  {
    if ( __strncmp(line, "CHARS", 5u) || (v29 = line[5], v29 > 0x20) || ((1LL << v29) & 0x100002601LL) == 0 )
    {
      result = 180;
      goto LABEL_173;
    }
    result = __bdf_list_split((client_data + 278600), " +", line, linelen);
    v173 = result;
    if ( result )
      goto LABEL_271;
    v30 = (*v11)[1];
    if ( v30 && (v31 = *v30, *v30) && ((1 << (v31 & 7)) & ddigits[v31 >> 3]) != 0 )
    {
      v32 = 0;
      v33 = (v30 + 1);
      do
      {
        v34 = v31;
        v35 = *v33++;
        LOBYTE(v31) = v35;
        v32 = a2i[v34] + 10 * v32;
      }
      while ( ((1 << (v35 & 7)) & ddigits[v35 >> 3]) != 0 );
    }
    else
    {
      v32 = 0;
    }
    *(v6 + 80) = v32;
    *(client_data + 1) = v32;
    v53 = *(client_data + 34830) / 0x14uLL;
    if ( v32 > v53 )
    {
      v32 = *(client_data + 34830) / 0x14uLL;
      *(v6 + 80) = v53;
      *(client_data + 1) = v53;
    }
    if ( v32 )
    {
      if ( v32 >= 0x110000 )
      {
        result = 6;
        goto LABEL_173;
      }
    }
    else
    {
      v32 = 64;
      *(v6 + 80) = 64;
    }
    *(v6 + 96) = __ft_mem_realloc(v7, 56, 0, v32, 0, &v173);
    result = v173;
    if ( v173 )
    {
LABEL_271:
      if ( (*client_data & 0x40) == 0 )
        return result;
      goto LABEL_272;
    }
    v38 = *client_data | 0x20LL;
    goto LABEL_269;
  }
  if ( !__strncmp(line, "ENDFONT", 7u) )
  {
    v36 = line[7];
    if ( v36 <= 0x20 && ((1LL << v36) & 0x100002601LL) != 0 )
    {
      if ( (v10 & 0xFC0) != 0 )
      {
        result = 186;
        goto LABEL_173;
      }
      __qsort(*(v6 + 96), *(v6 + 88), 0x38u, _by_encoding);
      v38 = *client_data & 0xFFFFFFFELL;
      goto LABEL_269;
    }
  }
  if ( !__strncmp(line, "ENDCHAR", 7u) )
  {
    v37 = line[7];
    if ( v37 <= 0x20 && ((1LL << v37) & 0x100002601LL) != 0 )
    {
      *(client_data + 6) = 0;
      v38 = v10 & 0xFFFFF03F;
LABEL_269:
      *client_data = v38;
      goto LABEL_270;
    }
  }
  if ( (v10 & 0x40) != 0 && *(client_data + 6) == -1 && !*(*(client_data + 8) + 4LL) )
  {
LABEL_270:
    result = v173;
    if ( !v173 )
      return result;
    goto LABEL_271;
  }
  if ( !__strncmp(line, "STARTCHAR", 9u) )
  {
    v39 = line[9];
    if ( v39 <= 0x20 && ((1LL << v39) & 0x100002601LL) != 0 )
    {
      if ( (v10 & 0xFC0) == 0 )
      {
        __ft_mem_free(v7, *(client_data + 5));
        *(client_data + 5) = 0;
        result = __bdf_list_split((client_data + 278600), " +", line, linelen);
        v173 = result;
        if ( result )
          goto LABEL_271;
        v40 = *(client_data + 34827);
        if ( v40 )
        {
          v41 = v40 - 1;
          if ( v40 == 1 )
          {
            *(client_data + 34827) = 0;
          }
          else
          {
            v92 = 0;
            do
            {
              v93 = &(*v11)[v92++];
              *v93 = v93[1];
            }
            while ( v41 != v92 );
            *(client_data + 34827) = v41;
            if ( v41 )
            {
              v94 = 0;
              v95 = 0;
              v96 = **v11;
              v97 = v96;
              v98 = *v96;
              if ( *v96 )
                goto LABEL_144;
              while ( 1 )
              {
                if ( ++v95 < v41 )
                {
                  v96[v94] = 32;
                  v41 = *(client_data + 34827);
                  ++v94;
                }
                if ( v95 >= v41 )
                  break;
                v97 = (*v11)[v95];
                v98 = *v97;
                if ( *v97 )
                {
LABEL_144:
                  v99 = (v97 + 1);
                  do
                  {
                    v96[v94] = v98;
                    v100 = *v99++;
                    v98 = v100;
                    ++v94;
                  }
                  while ( v100 );
                  v41 = *(client_data + 34827);
                }
              }
              if ( v96 == empty || (v96[v94] = 0, v96) )
              {
                v101 = v94 + 1;
                v102 = __ft_mem_realloc(v7, 1, 0, v94 + 1, 0, &v173);
                *(client_data + 5) = v102;
                v103 = v102;
                result = v173;
                if ( v173 )
                  goto LABEL_271;
                __memcpy(v103, v96, v101);
                v38 = *client_data | 0x40LL;
                goto LABEL_269;
              }
            }
          }
        }
        goto LABEL_172;
      }
LABEL_66:
      result = 181;
      goto LABEL_173;
    }
  }
  v172 = (v6 + 557296);
  if ( !__strncmp(line, "ENCODING", 8u) )
  {
    v42 = line[8];
    if ( v42 <= 0x20 && ((1LL << v42) & 0x100002601LL) != 0 )
    {
      if ( (v10 & 0x40) == 0 )
        goto LABEL_66;
      result = __bdf_list_split((client_data + 278600), " +", line, linelen);
      v173 = result;
      if ( result )
        goto LABEL_271;
      v54 = *v11;
      v55 = (*v11)[1];
      if ( v55 && (v56 = *v55, *v55) )
      {
        if ( v56 == 45 )
        {
          v57 = *++v55;
          v56 = v57;
          v58 = 1;
        }
        else
        {
          v58 = 0;
        }
        if ( ((1 << (v56 & 7)) & ddigits[v56 >> 3]) != 0 )
        {
          v110 = 0;
          v111 = (v55 + 1);
          do
          {
            v112 = v56;
            v113 = *v111++;
            LOBYTE(v56) = v113;
            v110 = a2i[v112] + 10 * v110;
          }
          while ( ((1 << (v113 & 7)) & ddigits[v113 >> 3]) != 0 );
        }
        else
        {
          v110 = 0;
        }
        if ( v58 )
          v80 = -v110;
        else
          v80 = v110;
        v79 = (client_data + 48);
        if ( v80 > -2 )
        {
          *v79 = v80;
          if ( v80 != -1 )
          {
LABEL_171:
            if ( v80 >= 1114112 )
              goto LABEL_172;
            if ( v80 < 0 )
              goto LABEL_260;
            goto LABEL_129;
          }
        }
        else
        {
          *v79 = -1;
        }
        if ( *(client_data + 34827) < 3u )
          goto LABEL_260;
        v114 = v54[2];
        if ( v114 )
        {
          v115 = *v114;
          if ( *v114 )
          {
            if ( v115 == 45 )
            {
              v116 = *++v114;
              v115 = v116;
              v117 = 1;
            }
            else
            {
              v117 = 0;
            }
            if ( ((1 << (v115 & 7)) & ddigits[v115 >> 3]) != 0 )
            {
              v136 = 0;
              v137 = (v114 + 1);
              do
              {
                v138 = v115;
                v139 = *v137++;
                LOBYTE(v115) = v139;
                v136 = a2i[v138] + 10 * v136;
              }
              while ( ((1 << (v139 & 7)) & ddigits[v139 >> 3]) != 0 );
            }
            else
            {
              v136 = 0;
            }
            if ( v117 )
              v80 = -v136;
            else
              v80 = v136;
            *v79 = v80;
            if ( v80 <= -2 )
            {
              *v79 = -1;
              goto LABEL_260;
            }
            goto LABEL_171;
          }
        }
      }
      else
      {
        v79 = (client_data + 48);
      }
      v80 = 0;
      *v79 = 0;
LABEL_129:
      v81 = *(client_data + (v80 >> 5) + 9);
      v82 = 1LL << (v80 & 0x1F);
      if ( (v81 & v82) == 0 )
      {
        *(client_data + (v80 >> 5) + 9) = v81 | v82;
        v107 = *(v6 + 88);
        if ( v107 == *(v6 + 80) )
        {
          v108 = __ft_mem_realloc(v7, 56, v107, v107 + 64, *(v6 + 96), &v173);
          *(v6 + 96) = v108;
          v109 = v108;
          result = v173;
          if ( v173 )
            goto LABEL_271;
          v107 = *(v6 + 88);
          *(v6 + 80) += 64LL;
          v80 = *v79;
        }
        else
        {
          v109 = *(v6 + 96);
        }
        *(v6 + 88) = v107 + 1;
        v118 = &v109[56 * v107];
        *v118 = *(client_data + 5);
        *(v118 + 1) = v80;
LABEL_268:
        v169 = *client_data;
        *(client_data + 5) = 0;
        v38 = v169 & 0xFFFFFFFF3FFFFF7FLL | 0x80;
        goto LABEL_269;
      }
      *v79 = -1;
      *v172 = 1;
LABEL_260:
      if ( *(*(client_data + 8) + 4LL) )
      {
        v164 = *(v6 + 112);
        if ( v164 == *(v6 + 104) )
        {
          v165 = __ft_mem_realloc(v7, 56, v164, v164 + 4, *(v6 + 120), &v173);
          *(v6 + 120) = v165;
          v166 = v165;
          result = v173;
          if ( v173 )
            goto LABEL_271;
          v164 = *(v6 + 112);
          *(v6 + 104) += 4LL;
        }
        else
        {
          v166 = *(v6 + 120);
        }
        v167 = client_data + 40;
        v168 = &v166[56 * v164];
        *v168 = *(client_data + 5);
        *(v6 + 112) = v164 + 1;
        *(v168 + 1) = v164;
      }
      else
      {
        v167 = client_data + 40;
        __ft_mem_free(v7, *(client_data + 5));
      }
      *v167 = 0;
      goto LABEL_268;
    }
  }
  v21 = *(client_data + 6);
  v22 = v21 == -1;
  if ( v21 == -1 )
    v23 = 112;
  else
    v23 = 88;
  if ( v22 )
    v24 = 120;
  else
    v24 = 96;
  v25 = *(v6 + v23);
  v26 = *(v6 + v24);
  v27 = v25 - 1;
  if ( (v10 & 0x800) == 0 )
  {
    v170 = v25 - 1;
    v171 = *(v6 + v24);
    if ( !__strncmp(line, "SWIDTH", 6u) )
    {
      v59 = line[6];
      if ( v59 <= 0x20 && ((1LL << v59) & 0x100002601LL) != 0 )
      {
        if ( (v10 & 0x80) != 0 )
        {
          result = __bdf_list_split((client_data + 278600), " +", line, linelen);
          v173 = result;
          if ( result )
            goto LABEL_271;
          v60 = (*v11)[1];
          if ( v60 )
          {
            v61 = *v60;
            v63 = v170;
            v62 = v171;
            if ( *v60 && ((1 << (v61 & 7)) & ddigits[v61 >> 3]) != 0 )
            {
              v64 = 0;
              v65 = (v60 + 1);
              do
              {
                v66 = v61;
                v67 = *v65++;
                LOBYTE(v61) = v67;
                v64 = a2i[v66] + 10 * v64;
              }
              while ( ((1 << (v67 & 7)) & ddigits[v67 >> 3]) != 0 );
              goto LABEL_184;
            }
          }
          else
          {
            v63 = v170;
            v62 = v171;
          }
          v64 = 0;
LABEL_184:
          *(v62 + 56 * v63 + 16) = v64;
          v38 = *client_data | 0x100LL;
          goto LABEL_269;
        }
Missing_Encoding:
        result = 182;
        goto LABEL_173;
      }
    }
    if ( !__strncmp(line, "DWIDTH", 6u) )
    {
      v68 = line[6];
      if ( v68 <= 0x20 && ((1LL << v68) & 0x100002601LL) != 0 )
      {
        if ( (v10 & 0x80) == 0 )
          goto Missing_Encoding;
        result = __bdf_list_split((client_data + 278600), " +", line, linelen);
        v173 = result;
        if ( result )
          goto LABEL_271;
        v69 = (*v11)[1];
        if ( v69 )
        {
          v70 = *v69;
          v72 = v170;
          v71 = v171;
          if ( *v69 && ((1 << (v70 & 7)) & ddigits[v70 >> 3]) != 0 )
          {
            v73 = 0;
            v74 = (v69 + 1);
            do
            {
              v75 = v70;
              v76 = *v74++;
              LOBYTE(v70) = v76;
              v73 = a2i[v75] + 10 * v73;
            }
            while ( ((1 << (v76 & 7)) & ddigits[v76 >> 3]) != 0 );
            goto LABEL_189;
          }
        }
        else
        {
          v72 = v170;
          v71 = v171;
        }
        v73 = 0;
LABEL_189:
        *(v71 + 56 * v72 + 18) = v73;
        v121 = *client_data;
        if ( (*client_data & 0x100) == 0 )
        {
          *(v71 + 56 * v72 + 16) = __FT_MulDiv(v73, 72000, *(v6 + 32) * *(v6 + 24));
          v121 = *client_data;
        }
        v38 = v121 | 0x200;
        goto LABEL_269;
      }
    }
    if ( __strncmp(line, "BBX", 3u) || (v77 = line[3], v77 > 0x20) || ((1LL << v77) & 0x100002601LL) == 0 )
    {
      if ( !__strncmp(line, "BITMAP", 6u) )
      {
        v28 = line[6];
        if ( v28 <= 0x20 && ((1LL << v28) & 0x100002601LL) != 0 )
        {
          if ( (v10 & 0x400) == 0 )
          {
            result = 183;
            goto LABEL_173;
          }
          v104 = v171 + 56 * v170;
          v105 = (*(v6 + 557298) * *(v104 + 20) + 7) >> 3;
          v106 = v105 * *(v104 + 22);
          *(v104 + 40) = v105;
          if ( ((v106 | v105) & 0x1FFFFFFF0000LL) == 0 )
          {
            v119 = v171 + 56 * v170;
            *(v119 + 48) = v106;
            *(v119 + 32) = __ft_mem_realloc(v7, 1, 0, v106, 0, &v173);
            result = v173;
            if ( v173 )
              goto LABEL_271;
            v120 = *client_data;
            *(client_data + 2) = 0;
            v38 = v120 | 0x800;
            goto LABEL_269;
          }
          result = 184;
LABEL_173:
          v173 = result;
          if ( (*client_data & 0x40) == 0 )
            return result;
LABEL_272:
          __ft_mem_free(v7, *(client_data + 5));
          *(client_data + 5) = 0;
          return v173;
        }
      }
LABEL_172:
      result = 3;
      goto LABEL_173;
    }
    if ( (v10 & 0x80) == 0 )
      goto Missing_Encoding;
    result = __bdf_list_split((client_data + 278600), " +", line, linelen);
    v173 = result;
    if ( result )
      goto LABEL_271;
    v83 = *v11;
    v84 = (*v11)[1];
    if ( v84 )
    {
      v85 = *v84;
      v87 = v170;
      v86 = v171;
      if ( *v84 && ((1 << (v85 & 7)) & ddigits[v85 >> 3]) != 0 )
      {
        v88 = 0;
        v89 = (v84 + 1);
        do
        {
          v90 = v85;
          v91 = *v89++;
          LOBYTE(v85) = v91;
          v88 = a2i[v90] + 10 * v88;
        }
        while ( ((1 << (v91 & 7)) & ddigits[v91 >> 3]) != 0 );
LABEL_196:
        *(v86 + 56 * v87 + 20) = v88;
        v122 = v83[2];
        if ( v122 && (v123 = *v122, *v122) && ((1 << (v123 & 7)) & ddigits[v123 >> 3]) != 0 )
        {
          v124 = 0;
          v125 = (v122 + 1);
          do
          {
            v126 = v123;
            v127 = *v125++;
            LOBYTE(v123) = v127;
            v124 = a2i[v126] + 10 * v124;
          }
          while ( ((1 << (v127 & 7)) & ddigits[v127 >> 3]) != 0 );
        }
        else
        {
          v124 = 0;
        }
        *(v86 + 56 * v87 + 22) = v124;
        v128 = v83[3];
        if ( v128 )
        {
          v129 = *v128;
          v130 = 0;
          if ( *v128 )
          {
            if ( v129 == 45 )
            {
              v131 = *++v128;
              v129 = v131;
              v130 = 1;
            }
            if ( ((1 << (v129 & 7)) & ddigits[v129 >> 3]) != 0 )
            {
              LOWORD(v132) = 0;
              v133 = (v128 + 1);
              do
              {
                v134 = v129;
                v135 = *v133++;
                LOBYTE(v129) = v135;
                v132 = (a2i[v134] + 10 * v132);
              }
              while ( ((1 << (v135 & 7)) & ddigits[v135 >> 3]) != 0 );
            }
            else
            {
              v132 = 0;
            }
            if ( v130 )
              v130 = -v132;
            else
              LOWORD(v130) = v132;
          }
        }
        else
        {
          LOWORD(v130) = 0;
        }
        *(v86 + 56 * v87 + 24) = v130;
        v140 = v83[4];
        if ( v140 )
        {
          v141 = *v140;
          v142 = 0;
          if ( *v140 )
          {
            if ( v141 == 45 )
            {
              v143 = *++v140;
              v141 = v143;
              v142 = 1;
            }
            if ( ((1 << (v141 & 7)) & ddigits[v141 >> 3]) != 0 )
            {
              LOWORD(v144) = 0;
              v145 = (v140 + 1);
              do
              {
                v146 = v141;
                v147 = *v145++;
                LOBYTE(v141) = v147;
                v144 = (a2i[v146] + 10 * v144);
              }
              while ( ((1 << (v147 & 7)) & ddigits[v147 >> 3]) != 0 );
            }
            else
            {
              v144 = 0;
            }
            if ( v142 )
              v142 = -v144;
            else
              v142 = v144;
          }
        }
        else
        {
          v142 = 0;
        }
        v148 = v142 + v124;
        v149 = (v86 + 56 * v87);
        v149[13] = v142;
        v149[14] = v148;
        v149[15] = -v142;
        v150 = *(client_data + 16);
        if ( *(client_data + 15) >= v148 )
          v148 = *(client_data + 15);
        *(client_data + 15) = v148;
        if ( v150 < -v142 )
          v151 = -v142;
        else
          LOWORD(v151) = v150;
        v152 = *(client_data + 14);
        v153 = *(client_data + 12);
        *(client_data + 16) = v151;
        if ( v152 >= (v130 + v88) )
          v154 = v152;
        else
          v154 = v130 + v88;
        v155 = *(client_data + 13);
        *(client_data + 14) = v154;
        v156 = *client_data;
        *(client_data + 17) = v130 + v88;
        if ( v130 >= v153 )
          v157 = v153;
        else
          v157 = v130;
        if ( v130 > v155 )
          LOWORD(v155) = v130;
        *(client_data + 12) = v157;
        *(client_data + 13) = v155;
        if ( (v156 & 0x200) == 0 )
          *(v86 + 56 * v87 + 18) = v88;
        if ( **(client_data + 8) )
        {
          v158 = v86 + 56 * v87;
          v159 = __FT_MulDiv(*(v158 + 18), 72000, *(v6 + 32) * *(v6 + 24));
          v161 = *(v158 + 16);
          v160 = (v158 + 16);
          if ( v161 == v159 )
          {
            v38 = *client_data | 0x400LL;
            goto LABEL_269;
          }
          *v160 = v159;
          if ( *(client_data + 6) == -1 )
          {
            v162 = *(v6 + 112) - 1LL;
            v163 = (v6 + ((v162 >> 2) & 0x3FFFFFFFFFFFFFF8LL) + 278768);
          }
          else
          {
            v162 = *(v171 + 56 * v170 + 8);
            v163 = (v6 + 8 * (v162 >> 5) + 240);
          }
          *v163 |= 1LL << (v162 & 0x1F);
          v156 = *client_data | 0x1000LL;
          *client_data = v156;
          *v172 = 1;
        }
        v38 = v156 | 0x400;
        goto LABEL_269;
      }
    }
    else
    {
      v87 = v170;
      v86 = v171;
    }
    v88 = 0;
    goto LABEL_196;
  }
  v43 = *(client_data + 2);
  if ( v43 >= *(v26 + 56 * v27 + 22) )
  {
    if ( (v10 & 0x80000000) == 0 )
    {
      *client_data = v10 | 0x80000000LL;
      *v172 = 1;
      result = v173;
      if ( !v173 )
        return result;
      goto LABEL_271;
    }
    goto LABEL_270;
  }
  v44 = v26 + 56 * v27;
  v46 = *(v44 + 32);
  v45 = *(v44 + 40);
  v47 = 2 * v45;
  v48 = (v46 + v45 * v43);
  v49 = 0;
  if ( v47 )
  {
    while ( 1 )
    {
      v50 = line[v49];
      if ( ((1 << (v50 & 7)) & hdigits[v50 >> 3]) == 0 )
        break;
      v51 = a2i[v50];
      v52 = v49 + 1;
      *v48 = v51 + 16 * *v48;
      if ( v49 + 1 < v47 && (v49 & 1) != 0 )
        *++v48 = 0;
      ++v49;
      if ( v47 == v52 )
      {
        v49 = v47;
        goto LABEL_119;
      }
    }
    if ( (*client_data & 0x40000000) == 0 )
    {
      *client_data |= 0x40000000uLL;
      *v172 = 1;
    }
  }
LABEL_119:
  v78 = *(v26 + 56 * v27 + 20);
  if ( v78 )
    *v48 &= nibble_mask[(*(*(client_data + 7) + 557298LL) * v78) & 7];
  if ( v49 == v47 && ((1 << (line[v47] & 7)) & hdigits[line[v47] >> 3]) != 0 && (*client_data & 0x40000000) == 0 )
  {
    *client_data |= 0x40000000uLL;
    *v172 = 1;
  }
  ++*(client_data + 2);
  result = v173;
  if ( v173 )
    goto LABEL_271;
  return result;
}
