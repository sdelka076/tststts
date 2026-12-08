//
// Group: do_zlib
// Total functions: 1
//

//----- (000000000059E7A4) ----------------------------------------------------
__int64 __fastcall do_zlib(unsigned __int8 **a1, unsigned __int8 *a2, int a3, int a4, int a5)
{
  unsigned __int8 *v6; // x9
  unsigned __int64 v7; // x10
  unsigned __int8 v8; // w8
  unsigned __int8 *v9; // x9
  int v10; // w9
  const char *v11; // x8
  int *v12; // x19
  int v13; // w9
  unsigned int *v14; // x28
  int v15; // w8
  bool v16; // cc
  int v17; // w0
  unsigned int v18; // w9
  unsigned __int64 v19; // x10
  unsigned __int8 *v20; // x11
  int v21; // w12
  int v22; // w12
  int v23; // w12
  unsigned __int8 *v24; // x11
  int v25; // w9
  int v26; // w12
  bool v27; // nf
  unsigned int v28; // w9
  int v29; // w10
  unsigned int v30; // w9
  int v31; // w8
  unsigned __int64 v32; // x10
  unsigned __int8 *v33; // x11
  int i; // w12
  int v35; // w12
  int v36; // w10
  unsigned __int64 v37; // x11
  unsigned __int8 *v38; // x12
  int v39; // w13
  int v40; // w13
  __int128 v41; // q0
  __int64 result; // x0
  int v43; // w8
  int v44; // w10
  unsigned int v45; // w9
  unsigned __int64 v46; // x11
  unsigned __int8 *v47; // x12
  int j; // w13
  int v49; // w13
  __int64 v50; // x25
  int v51; // w11
  unsigned int v52; // w10
  int v53; // w9
  unsigned __int64 v54; // x8
  unsigned __int8 *v55; // x11
  int k; // w12
  int v57; // w12
  int v58; // w11
  __int64 v59; // x8
  unsigned int v60; // w10
  int v61; // w9
  __int64 v62; // x11
  __int64 v63; // x13
  unsigned __int64 v64; // x12
  unsigned __int8 *v65; // x13
  int v66; // w14
  int v67; // w14
  int v68; // w24
  int v69; // w25
  unsigned int v70; // w10
  bool v71; // zf
  int v72; // w9
  unsigned __int64 v73; // x10
  unsigned __int8 *v74; // x11
  int v75; // w8
  int v76; // w8
  unsigned int v77; // w8
  unsigned __int64 v78; // x10
  int v79; // w11
  unsigned int v80; // w8
  int v81; // w9
  unsigned int v82; // w11
  unsigned int v83; // w11
  __int64 v84; // x10
  unsigned int v85; // w11
  signed int v86; // w12
  unsigned __int8 *v87; // x0
  unsigned __int64 v88; // x10
  unsigned __int8 *v89; // x11
  int v90; // w12
  int v91; // w12
  unsigned __int64 v92; // x10
  unsigned __int8 *v93; // x11
  int v94; // w12
  int v95; // w12
  unsigned __int64 v96; // x10
  unsigned __int8 *v97; // x11
  int v98; // w12
  int v99; // w12
  int v100; // w1
  size_t v101; // x26
  unsigned int v102; // w11
  __int64 v103; // x10
  _BYTE *v104; // x12
  __int64 v105; // x13
  unsigned __int64 v106; // x8
  char *v107; // x9
  char v108; // w11
  size_t v109; // x24
  _BYTE *v110; // x1
  unsigned __int8 *v111; // x0
  unsigned __int8 *v112; // x9
  unsigned __int8 *v113; // x8
  int v114; // w22
  int v115; // w11
  int v116; // w10
  __int64 v117; // x25
  char *v118; // x0
  unsigned __int8 *v119; // x8
  size_t v120; // x9
  int v121; // w9
  unsigned __int64 v122; // x10
  unsigned __int8 *v123; // x11
  int v124; // w8
  int v125; // w8
  unsigned int v126; // w8
  unsigned __int64 v127; // x10
  int v128; // w11
  unsigned int v129; // w8
  int v130; // w9
  unsigned int v131; // w11
  unsigned int v132; // w11
  __int64 v133; // x10
  unsigned int v134; // w11
  signed int v135; // w12
  unsigned __int64 v136; // x26
  unsigned __int8 *v137; // x8
  unsigned __int64 v138; // x9
  unsigned __int8 *v139; // x0
  int v140; // w22
  int v141; // w9
  int v142; // w8
  __int64 v143; // x24
  int v144; // w25
  int v145; // w10
  unsigned __int64 v146; // x11
  unsigned __int8 *v147; // x12
  int v148; // w13
  int v149; // w13
  int v150; // w11
  unsigned __int64 v151; // x10
  unsigned __int8 *v152; // x11
  int v153; // w12
  int v154; // w12
  unsigned __int64 v155; // x10
  int v156; // w11
  unsigned int v157; // w8
  int v158; // w9
  unsigned int v159; // w11
  unsigned int v160; // w11
  __int64 v161; // x10
  unsigned int v162; // w11
  signed int v163; // w12
  __int64 v164; // x11
  int v165; // w10
  int v166; // w11
  unsigned __int64 v167; // x12
  unsigned __int8 *v168; // x13
  int v169; // w14
  int v170; // w14
  unsigned __int8 *v171; // x0
  unsigned __int8 *v172; // x8
  __int64 v173; // x26
  int v174; // w22
  unsigned __int64 v175; // x9
  int v176; // w10
  int v177; // w9
  __int64 v178; // x24
  unsigned __int8 v179; // w10
  int v180; // w9
  unsigned __int8 *v181; // x8
  unsigned __int8 *v182; // x10
  unsigned __int8 v183; // t1
  unsigned __int64 v184; // x10
  const char *v185; // x8
  const char *v186; // x9
  __int64 v187; // [xsp+8h] [xbp-A48h]
  int v188; // [xsp+14h] [xbp-A3Ch]
  __int64 v189; // [xsp+18h] [xbp-A38h]
  __int64 v190; // [xsp+20h] [xbp-A30h]
  int v191; // [xsp+2Ch] [xbp-A24h]
  _QWORD v192[3]; // [xsp+30h] [xbp-A20h] BYREF
  unsigned __int8 v193[456]; // [xsp+48h] [xbp-A08h] BYREF
  unsigned __int16 v194[1010]; // [xsp+210h] [xbp-840h] BYREF
  _BYTE v195[12]; // [xsp+9F4h] [xbp-5Ch] BYREF

  a1[3] = a2;
  a1[4] = a2;
  *(a1 + 12) = a4;
  a1[5] = &a2[a3];
  if ( a5 )
  {
    v6 = *a1;
    v7 = a1[1];
    if ( *a1 >= v7 )
    {
      v8 = 0;
    }
    else
    {
      *a1 = v6 + 1;
      v8 = *v6;
      v9 = v6 + 1;
      if ( v9 < v7 )
      {
        *a1 = v9 + 1;
        v10 = *v9;
        goto LABEL_7;
      }
    }
    v10 = 0;
LABEL_7:
    if ( -1108378657 * (v10 & 0xFFFF00FF | (v8 << 8)) >= 0x8421085 )
    {
      v11 = "bad zlib header";
LABEL_215:
      result = 0;
      failure_reason = v11;
      return result;
    }
    if ( (v10 & 0x20) != 0 )
    {
      v11 = "no preset dict";
      goto LABEL_215;
    }
    if ( (v8 & 0xF) != 8 )
    {
      v11 = "bad compression";
      goto LABEL_215;
    }
  }
  *(a1 + 4) = 0;
  v12 = (a1 + 2);
  v190 = a1 + 52;
  v13 = 0;
  *(a1 + 5) = 0;
  v14 = a1 + 5;
  v189 = (a1 + 259);
LABEL_205:
  v24 = *a1;
  v184 = a1[1];
  v15 = v13 - 1;
  do
  {
    if ( v24 < v184 )
    {
      *a1 = v24 + 1;
      v23 = *v24++;
    }
    else
    {
      v23 = 0;
    }
    v25 = v23 << (v15 + 1);
    v26 = v15 + 9;
    v27 = v15 - 16 < 0;
    v28 = *v14 | v25;
    v15 += 8;
    *v14 = v28;
    *v12 = v26;
  }
  while ( v27 != __OFSUB__(v26, 25) );
  v17 = v28 & 1;
  v18 = v28 >> 1;
  *v14 = v18;
  *v12 = v15;
  while ( 1 )
  {
    v29 = v18 & 3;
    v30 = v18 >> 2;
    v31 = v15 - 2;
    *v14 = v30;
    *v12 = v31;
    v191 = v17;
    if ( v29 )
      break;
    v36 = v31 & 7;
    if ( (v31 & 7) != 0 )
    {
      if ( v31 < v36 )
      {
        v38 = *a1;
        v37 = a1[1];
        if ( *a1 < v37 )
        {
LABEL_36:
          *a1 = v38 + 1;
          v39 = *v38++;
          goto LABEL_37;
        }
        while ( 1 )
        {
          v39 = 0;
LABEL_37:
          v40 = v39 << v31;
          v31 += 8;
          v30 |= v40;
          *v14 = v30;
          *v12 = v31;
          if ( v31 >= 25 )
            break;
          if ( v38 < v37 )
            goto LABEL_36;
        }
      }
      v30 >>= v36;
      v31 -= v36;
      *v14 = v30;
      *v12 = v31;
    }
    v102 = v31 - 1;
    if ( v31 < 1 )
    {
      v103 = 0;
    }
    else
    {
      v103 = (v102 >> 3) + 1;
      v104 = v195;
      v105 = v103;
      do
      {
        *v104++ = v30;
        --v105;
        v30 >>= 8;
      }
      while ( v105 );
      *v14 = v30;
      *v12 = v31 - (v102 & 0xFFFFFFF8) - 8;
      if ( v103 > 3 )
        goto LABEL_126;
    }
    v107 = *a1;
    v106 = a1[1];
    if ( *a1 < v106 )
    {
LABEL_122:
      *a1 = (v107 + 1);
      v108 = *v107++;
      goto LABEL_123;
    }
    while ( 1 )
    {
      v108 = 0;
LABEL_123:
      v71 = v103 == 3;
      v195[v103++] = v108;
      if ( v71 )
        break;
      if ( v107 < v106 )
        goto LABEL_122;
    }
LABEL_126:
    v109 = v195[0] | (v195[1] << 8);
    if ( (v195[2] | (v195[3] << 8)) != (v109 ^ 0xFFFF) )
    {
      v186 = "zlib corrupt";
      goto LABEL_209;
    }
    v110 = *a1;
    if ( &(*a1)[v109] > a1[1] )
    {
      v186 = "read past buffer";
      goto LABEL_209;
    }
    v111 = a1[3];
    v112 = a1[5];
    if ( &v111[v109] > v112 )
    {
      if ( !*(a1 + 12) )
      {
        v186 = "output buffer limit";
        goto LABEL_209;
      }
      v113 = a1[4];
      v114 = v111 - v113;
      v115 = v112 - v113;
      do
      {
        v116 = v115;
        v16 = v109 + v111 - v113 <= v115;
        v115 *= 2;
      }
      while ( !v16 );
      v117 = v116;
      v118 = __realloc(a1[4], v116);
      if ( !v118 )
      {
        v186 = "outofmem";
        goto LABEL_209;
      }
      v110 = *a1;
      v119 = v118;
      v111 = &v118[v114];
      a1[3] = v111;
      a1[4] = v119;
      a1[5] = &v119[v117];
    }
    __memcpy(v111, v110, v109);
    v120 = &a1[3][v109];
    *a1 += v109;
    a1[3] = v120;
LABEL_199:
    if ( stbi_png_partial )
    {
      result = 1;
      if ( v191 || a1[3] - a1[4] > 0x10000 )
        return result;
    }
    else if ( v191 )
    {
      return 1;
    }
    v13 = *v12;
    if ( *v12 <= 0 )
      goto LABEL_205;
    v15 = v13 - 1;
    v16 = v13 <= 2;
    v17 = *v14 & 1;
    v18 = *v14 >> 1;
    *v14 = v18;
    *v12 = v15;
    if ( v16 )
    {
      v20 = *a1;
      v19 = a1[1];
      if ( *a1 < v19 )
      {
LABEL_15:
        *a1 = v20 + 1;
        v21 = *v20++;
        goto LABEL_16;
      }
      while ( 1 )
      {
        v21 = 0;
LABEL_16:
        v22 = v21 << v15;
        v15 += 8;
        v18 |= v22;
        *v14 = v18;
        *v12 = v15;
        if ( v15 >= 25 )
          break;
        if ( v20 < v19 )
          goto LABEL_15;
      }
    }
  }
  if ( v29 == 1 )
  {
    if ( !byte_11F7A93 )
    {
      *&v41 = 0x808080808080808LL;
      *(&v41 + 1) = 0x808080808080808LL;
      unk_120AB40 = v41;
      unk_120AB50 = v41;
      unk_120AB20 = v41;
      unk_120AB30 = v41;
      unk_120AB00 = v41;
      unk_120AB10 = v41;
      *default_length = v41;
      *&default_length[16] = v41;
      xmmword_120AB60 = v41;
      *&v41 = 0x909090909090909LL;
      *(&v41 + 1) = 0x909090909090909LL;
      memset(&unk_120ABE0, 7, 24);
      unk_120AB70 = v41;
      unk_120AB80 = v41;
      unk_120AB90 = v41;
      unk_120ABA0 = v41;
      str_120ABB0 = v41;
      unk_120ABC0 = v41;
      unk_120ABD0 = v41;
      unk_120ABF8 = 0x808080808080808LL;
      *&v41 = 0x505050505050505LL;
      *(&v41 + 1) = 0x505050505050505LL;
      default_distance = v41;
      unk_11F7A84 = v41;
    }
    result = zbuild_huffman(v190, default_length, 288);
    if ( !result )
      return result;
    result = zbuild_huffman(v189, &default_distance, 32);
    if ( !result )
      return result;
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_137:
        v121 = *v12;
        if ( *v12 >= 16 )
        {
          v126 = *v14;
        }
        else
        {
          v123 = *a1;
          v122 = a1[1];
          if ( *a1 < v122 )
          {
LABEL_139:
            *a1 = v123 + 1;
            v124 = *v123++;
            goto LABEL_140;
          }
          while ( 1 )
          {
            v124 = 0;
LABEL_140:
            v125 = v124 << v121;
            v121 += 8;
            v126 = *v14 | v125;
            *v14 = v126;
            *v12 = v121;
            if ( v121 >= 25 )
              break;
            if ( v123 < v122 )
              goto LABEL_139;
          }
        }
        v127 = *(a1 + (v126 & 0x1FF) + 26);
        if ( v127 == 0xFFFF )
        {
          v131 = (v126 >> 1) & 0x5555 | (2 * v126) & 0xAAAA;
          v132 = (v131 >> 2) & 0x33333333 | (4 * v131) & 0xCCCCCCCC;
          v133 = 0;
          v134 = __rev16((v132 >> 4) & 0xFFFFFF0F | (16 * v132) & 0xF0F0F0F0);
          do
            v135 = *(a1 + v133++ + 287);
          while ( v134 >= v135 );
          if ( v133 == 7 )
          {
LABEL_207:
            result = 0;
            v185 = "bad huffman code";
LABEL_211:
            failure_reason = v185;
            return result;
          }
          v129 = v126 >> (v133 + 9);
          v130 = v121 - v133 - 9;
          v127 = (v134 >> (7 - v133)) - *(a1 + (v133 + 9) + 538) + *(a1 + (v133 + 9) + 588);
        }
        else
        {
          v128 = *(a1 + v127 + 1208);
          v129 = v126 >> v128;
          v130 = v121 - v128;
        }
        *(a1 + 4) = v130;
        *(a1 + 5) = v129;
        v136 = *(a1 + v127 + 748);
        if ( v136 >= 0x100 )
          break;
        v137 = a1[3];
        v138 = a1[5];
        if ( v137 >= v138 )
        {
          if ( !*(a1 + 12) )
            goto LABEL_208;
          v139 = a1[4];
          v140 = v137 - v139;
          v141 = v138 - v139;
          do
          {
            v142 = v141;
            v16 = v141 <= v140;
            v141 *= 2;
          }
          while ( v16 );
          v143 = v142;
          result = __realloc(v139, v142);
          if ( !result )
          {
LABEL_212:
            v186 = "outofmem";
            goto LABEL_213;
          }
          v137 = (result + v140);
          a1[3] = v137;
          a1[4] = result;
          a1[5] = (result + v143);
        }
        a1[3] = v137 + 1;
        *v137 = v136;
      }
      if ( v136 == 256 )
        goto LABEL_199;
      v144 = length_base[v136 - 257];
      if ( v136 - 265 <= 0x13 )
      {
        v145 = length_extra[v136 - 257];
        if ( v130 < v145 )
        {
          v147 = *a1;
          v146 = a1[1];
          if ( *a1 < v146 )
          {
LABEL_161:
            *a1 = v147 + 1;
            v148 = *v147++;
            goto LABEL_162;
          }
          while ( 1 )
          {
            v148 = 0;
LABEL_162:
            v149 = v148 << v130;
            v130 += 8;
            v129 |= v149;
            *v14 = v129;
            *v12 = v130;
            if ( v130 >= 25 )
              break;
            if ( v147 < v146 )
              goto LABEL_161;
          }
        }
        v150 = v129 & ~(-1 << v145);
        v130 -= v145;
        v129 >>= v145;
        v144 += v150;
        *v14 = v129;
        *v12 = v130;
      }
      if ( v130 <= 15 )
      {
        v152 = *a1;
        v151 = a1[1];
        if ( *a1 < v151 )
        {
LABEL_168:
          *a1 = v152 + 1;
          v153 = *v152++;
          goto LABEL_169;
        }
        while ( 1 )
        {
          v153 = 0;
LABEL_169:
          v154 = v153 << v130;
          v130 += 8;
          v129 |= v154;
          *v14 = v129;
          *v12 = v130;
          if ( v130 >= 25 )
            break;
          if ( v152 < v151 )
            goto LABEL_168;
        }
      }
      v155 = *(a1 + (v129 & 0x1FF) + 1036);
      if ( v155 == 0xFFFF )
      {
        v159 = (v129 >> 1) & 0x5555 | (2 * v129) & 0xAAAA;
        v160 = (v159 >> 2) & 0x33333333 | (4 * v159) & 0xCCCCCCCC;
        v161 = 0;
        v162 = __rev16((v160 >> 4) & 0xFFFFFF0F | (16 * v160) & 0xF0F0F0F0);
        do
          v163 = *(a1 + v161++ + 792);
        while ( v162 >= v163 );
        if ( v161 == 7 )
          goto LABEL_207;
        v157 = v129 >> (v161 + 9);
        v158 = v130 - v161 - 9;
        v155 = (v162 >> (7 - v161)) - *(a1 + (v161 + 9) + 1548) + *(a1 + (v161 + 9) + 1598);
      }
      else
      {
        v156 = *(a1 + v155 + 3228);
        v157 = v129 >> v156;
        v158 = v130 - v156;
      }
      *(a1 + 4) = v158;
      *(a1 + 5) = v157;
      v164 = *(a1 + v155 + 1758);
      v165 = dist_base[v164];
      if ( (v164 - 4) <= 0x19 )
      {
        v166 = dist_extra[v164];
        if ( v158 < v166 )
        {
          v168 = *a1;
          v167 = a1[1];
          if ( *a1 < v167 )
          {
LABEL_181:
            *a1 = v168 + 1;
            v169 = *v168++;
            goto LABEL_182;
          }
          while ( 1 )
          {
            v169 = 0;
LABEL_182:
            v170 = v169 << v158;
            v158 += 8;
            v157 |= v170;
            *v14 = v157;
            *v12 = v158;
            if ( v158 >= 25 )
              break;
            if ( v168 < v167 )
              goto LABEL_181;
          }
        }
        v165 += v157 & ~(-1 << v166);
        *v14 = v157 >> v166;
        *v12 = v158 - v166;
      }
      v172 = a1[3];
      v171 = a1[4];
      v173 = v165;
      v174 = v172 - v171;
      if ( v172 - v171 < v165 )
      {
        result = 0;
        v185 = "bad dist";
        goto LABEL_211;
      }
      v175 = a1[5];
      if ( &v172[v144] > v175 )
      {
        if ( !*(a1 + 12) )
        {
LABEL_208:
          v186 = "output buffer limit";
LABEL_209:
          result = 0;
LABEL_213:
          failure_reason = v186;
          return result;
        }
        v176 = v175 - v171;
        do
        {
          v177 = v176;
          v16 = v144 + v174 <= v176;
          v176 *= 2;
        }
        while ( !v16 );
        v178 = v177;
        result = __realloc(v171, v177);
        if ( !result )
          goto LABEL_212;
        v172 = (result + v174);
        a1[3] = v172;
        a1[4] = result;
        a1[5] = (result + v178);
      }
      if ( v144 )
      {
        v179 = v172[-v173];
        v180 = v144 - 1;
        a1[3] = v172 + 1;
        *v172 = v179;
        if ( v144 != 1 )
        {
          v181 = &v172[-v173 + 1];
          do
          {
            v182 = a1[3];
            v183 = *v181++;
            --v180;
            a1[3] = v182 + 1;
            *v182 = v183;
          }
          while ( v180 );
        }
      }
    }
  }
  if ( v29 == 3 )
    return 0;
  if ( v31 <= 4 )
  {
    v33 = *a1;
    v32 = a1[1];
    if ( *a1 >= v32 )
      goto LABEL_32;
LABEL_29:
    *a1 = v33 + 1;
    for ( i = *v33++; ; i = 0 )
    {
      v35 = i << v31;
      v31 += 8;
      v30 |= v35;
      *v14 = v30;
      *v12 = v31;
      if ( v31 >= 25 )
        break;
      if ( v33 < v32 )
        goto LABEL_29;
LABEL_32:
      ;
    }
  }
  v43 = v31 - 5;
  v44 = v30 & 0x1F;
  v45 = v30 >> 5;
  *v14 = v45;
  *v12 = v43;
  if ( v43 <= 4 )
  {
    v47 = *a1;
    v46 = a1[1];
    if ( *a1 >= v46 )
      goto LABEL_50;
LABEL_47:
    *a1 = v47 + 1;
    for ( j = *v47++; ; j = 0 )
    {
      v49 = j << v43;
      v43 += 8;
      v45 |= v49;
      *v14 = v45;
      *v12 = v43;
      if ( v43 >= 25 )
        break;
      if ( v47 < v46 )
        goto LABEL_47;
LABEL_50:
      ;
    }
  }
  v50 = (v44 + 257);
  v51 = v45 & 0x1F;
  v52 = v45 >> 5;
  v53 = v43 - 5;
  *v14 = v52;
  *v12 = v43 - 5;
  v188 = v51 + 1;
  if ( v43 - 5 < 4 )
  {
    v55 = *a1;
    v54 = a1[1];
    if ( *a1 >= v54 )
      goto LABEL_56;
LABEL_53:
    *a1 = v55 + 1;
    for ( k = *v55++; ; k = 0 )
    {
      v57 = k << v53;
      v53 += 8;
      v52 |= v57;
      *v14 = v52;
      *v12 = v53;
      if ( v53 >= 25 )
        break;
      if ( v55 < v54 )
        goto LABEL_53;
LABEL_56:
      ;
    }
  }
  v58 = v52 & 0xF;
  v59 = 0;
  v60 = v52 >> 4;
  v61 = v53 - 4;
  v62 = (v58 + 4);
  *v14 = v60;
  *v12 = v61;
  memset(v192, 0, 19);
  if ( v61 <= 2 )
    goto LABEL_60;
  while ( 1 )
  {
    v61 -= 3;
    *v14 = v60 >> 3;
    *v12 = v61;
    v63 = compute_huffman_codes(zbuf *)::length_dezigzag[v59++];
    *(v192 + v63) = v60 & 7;
    v60 >>= 3;
    if ( v59 == v62 )
      break;
    if ( v61 <= 2 )
    {
LABEL_60:
      v65 = *a1;
      v64 = a1[1];
      if ( *a1 < v64 )
      {
LABEL_61:
        *a1 = v65 + 1;
        v66 = *v65++;
        goto LABEL_62;
      }
      while ( 1 )
      {
        v66 = 0;
LABEL_62:
        v67 = v66 << v61;
        v61 += 8;
        v60 |= v67;
        *v14 = v60;
        *v12 = v61;
        if ( v61 >= 25 )
          break;
        if ( v65 < v64 )
          goto LABEL_61;
      }
    }
  }
  if ( !zbuild_huffman(v194, v192, 19) )
    return 0;
  v68 = 0;
  v187 = v50;
  v69 = v188 + v50;
  while ( 2 )
  {
    while ( 2 )
    {
      v72 = *v12;
      if ( *v12 >= 16 )
      {
        v77 = *v14;
      }
      else
      {
        v74 = *a1;
        v73 = a1[1];
        if ( *a1 < v73 )
        {
LABEL_71:
          *a1 = v74 + 1;
          v75 = *v74++;
          goto LABEL_72;
        }
        while ( 1 )
        {
          v75 = 0;
LABEL_72:
          v76 = v75 << v72;
          v72 += 8;
          v77 = *v14 | v76;
          *v14 = v77;
          *v12 = v72;
          if ( v72 >= 25 )
            break;
          if ( v74 < v73 )
            goto LABEL_71;
        }
      }
      v78 = v194[v77 & 0x1FF];
      if ( v78 != 0xFFFF )
      {
        v79 = *(&v194[578] + v78);
        v80 = v77 >> v79;
        v81 = v72 - v79;
        goto LABEL_82;
      }
      v82 = (v77 >> 1) & 0x5555 | (2 * v77) & 0xAAAA;
      v83 = (v82 >> 2) & 0x33333333 | (4 * v82) & 0xCCCCCCCC;
      v84 = 0;
      v85 = __rev16((v83 >> 4) & 0xFFFFFF0F | (16 * v83) & 0xF0F0F0F0);
      do
        v86 = *&v194[2 * v84++ + 548];
      while ( v85 >= v86 );
      if ( v84 == 7 )
      {
        LOBYTE(v70) = -1;
        goto LABEL_68;
      }
      v80 = v77 >> (v84 + 9);
      v81 = v72 - v84 - 9;
      v78 = (v85 >> (7 - v84)) - v194[(v84 + 9) + 512] + v194[(v84 + 9) + 562];
LABEL_82:
      *v14 = v80;
      *v12 = v81;
      v70 = v194[v78 + 722];
      if ( v70 <= 0xF )
      {
LABEL_68:
        v193[v68++] = v70;
        v71 = v68 == v69;
        if ( v68 >= v69 )
          goto LABEL_108;
        continue;
      }
      break;
    }
    v87 = &v193[v68];
    if ( v70 == 17 )
    {
      if ( v81 <= 2 )
      {
        v93 = *a1;
        v92 = a1[1];
        if ( *a1 < v92 )
        {
LABEL_93:
          *a1 = v93 + 1;
          v94 = *v93++;
          goto LABEL_94;
        }
        while ( 1 )
        {
          v94 = 0;
LABEL_94:
          v95 = v94 << v81;
          v81 += 8;
          v80 |= v95;
          *v14 = v80;
          *v12 = v81;
          if ( v81 >= 25 )
            break;
          if ( v93 < v92 )
            goto LABEL_93;
        }
      }
      *v14 = v80 >> 3;
      *v12 = v81 - 3;
      v101 = (v80 & 7) + 3;
      goto LABEL_106;
    }
    if ( v70 != 16 )
    {
      if ( v81 <= 6 )
      {
        v97 = *a1;
        v96 = a1[1];
        if ( *a1 < v96 )
        {
LABEL_99:
          *a1 = v97 + 1;
          v98 = *v97++;
          goto LABEL_100;
        }
        while ( 1 )
        {
          v98 = 0;
LABEL_100:
          v99 = v98 << v81;
          v81 += 8;
          v80 |= v99;
          *v14 = v80;
          *v12 = v81;
          if ( v81 >= 25 )
            break;
          if ( v97 < v96 )
            goto LABEL_99;
        }
      }
      v101 = (v80 & 0x7F) + 11;
      *v14 = v80 >> 7;
      *v12 = v81 - 7;
LABEL_106:
      v100 = 0;
      goto LABEL_107;
    }
    if ( v81 <= 1 )
    {
      v89 = *a1;
      v88 = a1[1];
      if ( *a1 < v88 )
      {
LABEL_87:
        *a1 = v89 + 1;
        v90 = *v89++;
        goto LABEL_88;
      }
      while ( 1 )
      {
        v90 = 0;
LABEL_88:
        v91 = v90 << v81;
        v81 += 8;
        v80 |= v91;
        *v14 = v80;
        *v12 = v81;
        if ( v81 >= 25 )
          break;
        if ( v89 < v88 )
          goto LABEL_87;
      }
    }
    *v14 = v80 >> 2;
    *v12 = v81 - 2;
    v100 = *(v87 - 1);
    v101 = (v80 & 3) + 3;
LABEL_107:
    __memset(v87, v100, v101);
    v68 += v101;
    v71 = v68 == v69;
    if ( v68 < v69 )
      continue;
    break;
  }
LABEL_108:
  if ( v71 )
  {
    if ( zbuild_huffman(v190, v193, v187) && zbuild_huffman(v189, &v193[v187], v188) )
      goto LABEL_137;
  }
  else
  {
    failure_reason = "bad codelengths";
  }
  return 0;
}
// DA4804: using guessed type _DWORD dist_base[32];
// E215F7: using guessed type unsigned __int8 compute_huffman_codes(zbuf *)::length_dezigzag[19];
// 1057B00: using guessed type _DWORD length_base[31];
// 1060E20: using guessed type _DWORD dist_extra[32];
// 108771C: using guessed type _DWORD length_extra[31];
// 11EF110: using guessed type __int64 failure_reason;
// 11F01F8: using guessed type int stbi_png_partial;
// 11F7A74: using guessed type __int128 default_distance;
// 11F7A93: using guessed type char byte_11F7A93;
// 120AAE0: using guessed type unsigned __int8 default_length[32];
// 120AB60: using guessed type __int128 xmmword_120AB60;
