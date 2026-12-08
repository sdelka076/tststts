//
// Group: decompressBlockAlpha16bitC
// Total functions: 1
//

//----- (00000000002D8244) ----------------------------------------------------
unsigned __int8 *__fastcall decompressBlockAlpha16bitC(
        unsigned __int8 *result,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        int a7)
{
  int v8; // w10
  int v9; // w5
  int v10; // w4
  unsigned int v11; // w23
  int v12; // w21
  __int64 v13; // x22
  unsigned int v14; // w27
  int v15; // w23
  int v16; // w9
  int v17; // w23
  int v18; // w25
  __int64 v19; // x8
  int v20; // w28
  int v21; // w29
  char *v22; // x24
  int v23; // w27
  unsigned int v24; // w10
  unsigned int v25; // w11
  unsigned int v26; // w10
  __int64 v27; // x7
  int v28; // w11
  int v29; // w28
  bool v30; // cc
  char v31; // w19
  unsigned int v32; // w28
  char v33; // w30
  int v34; // w11
  unsigned int v35; // w30
  unsigned int v36; // w19
  char v37; // w28
  unsigned int v38; // w29
  char v39; // w10
  unsigned int v40; // w28
  unsigned int v41; // w19
  char v42; // w10
  int v43; // w19
  bool v44; // cc
  int v45; // w10
  int v46; // w11
  bool v47; // zf
  int v48; // w10
  int v49; // w10
  int v50; // w10
  unsigned int v51; // w10
  unsigned int v52; // w19
  unsigned int v53; // w10
  int v54; // w19
  int v55; // w11
  bool v56; // cc
  char v57; // w30
  unsigned int v58; // w19
  char v59; // w29
  int v60; // w11
  unsigned int v61; // w29
  unsigned int v62; // w19
  char v63; // w30
  unsigned int v64; // w28
  char v65; // w10
  unsigned int v66; // w30
  unsigned int v67; // w19
  char v68; // w10
  int v69; // w19
  bool v70; // cc
  int v71; // w10
  int v72; // w11
  bool v73; // zf
  int v74; // w10
  int v75; // w10
  int v76; // w10
  unsigned int v77; // w10
  unsigned int v78; // w19
  unsigned int v79; // w10
  int v80; // w19
  int v81; // w11
  bool v82; // cc
  char v83; // w30
  unsigned int v84; // w19
  char v85; // w29
  int v86; // w11
  unsigned int v87; // w29
  unsigned int v88; // w19
  char v89; // w30
  unsigned int v90; // w28
  char v91; // w10
  unsigned int v92; // w30
  unsigned int v93; // w19
  char v94; // w10
  int v95; // w19
  bool v96; // cc
  int v97; // w10
  int v98; // w11
  bool v99; // zf
  int v100; // w10
  int v101; // w10
  int v102; // w10
  unsigned int v103; // w10
  unsigned int v104; // w19
  unsigned int v105; // w10
  int v106; // w19
  int v107; // w11
  bool v108; // cc
  char v109; // w30
  unsigned int v110; // w19
  char v111; // w29
  int v112; // w11
  unsigned int v113; // w29
  unsigned int v114; // w19
  char v115; // w30
  unsigned int v116; // w28
  char v117; // w10
  unsigned int v118; // w19
  char v119; // w10
  int v120; // w19
  int v121; // w10
  bool v122; // zf
  int v123; // w10
  int v124; // w10
  int v125; // w10
  int v126; // w27
  __int64 v127; // x30
  __int64 v128; // x10
  unsigned int v129; // w11
  unsigned int v130; // w7
  unsigned int v131; // w11
  int v132; // w19
  int v133; // w7
  bool v134; // cc
  char v135; // w20
  unsigned int v136; // w19
  char v137; // w29
  int v138; // w7
  unsigned int v139; // w29
  unsigned int v140; // w19
  char v141; // w20
  unsigned int v142; // w28
  char v143; // w11
  unsigned int v144; // w20
  unsigned int v145; // w19
  bool v146; // cc
  char v147; // w11
  int v148; // w7
  int v149; // w10
  int v150; // w10
  int v151; // w10
  bool v152; // nf
  int v153; // w10
  int v154; // [xsp+8h] [xbp-88h]
  int v155; // [xsp+10h] [xbp-80h]
  int v156; // [xsp+18h] [xbp-78h]
  int v157; // [xsp+20h] [xbp-70h]

  v8 = a6 * a3;
  v9 = a5 + a6 * a3;
  v10 = formatSigned;
  v11 = result[1];
  v157 = v8;
  v156 = (a6 + 1) * a3;
  v155 = (a6 + 2) * a3;
  v12 = 2 * a7 * v9;
  v13 = v11 & 0xF;
  v14 = v11 >> 4;
  if ( formatSigned )
    v15 = *result + 128;
  else
    v15 = *result;
  v47 = v15 == 0;
  v16 = (8 * v15) | 4;
  v17 = 8 * v15 - 1024;
  v18 = 8 * v14;
  if ( v47 )
    v17 = -1016;
  v19 = 0;
  v20 = 0;
  v21 = 2;
  v22 = &alphaBase[4 * v13];
  if ( !v14 )
    v18 = 1;
  v154 = (a6 + 3) * a3;
  if ( formatSigned )
    goto LABEL_126;
LABEL_9:
  v23 = v19 + a5;
  v24 = (1 << (7 - v20)) & result[v21];
  v25 = v24 >> (5 - v20);
  v26 = v24 << (v20 - 5);
  if ( v20 < 5 )
    LOBYTE(v26) = v25;
  if ( v20 <= 6 )
    v27 = v21;
  else
    v27 = v21 + 1LL;
  if ( v20 <= 6 )
    v28 = v20 + 1;
  else
    v28 = 0;
  v29 = result[v27];
  v31 = v28 - 6;
  v30 = v28 < 6;
  if ( v28 > 6 )
    LODWORD(v27) = v27 + 1;
  v32 = (1 << (7 - v28)) & v29;
  v33 = 6 - v28;
  if ( v28 <= 6 )
    v34 = v28 + 1;
  else
    v34 = 0;
  v35 = v32 >> v33;
  v36 = v32 << v31;
  v37 = 7 - v34;
  if ( v30 )
    LOBYTE(v36) = v35;
  v38 = (1 << v37) & result[v27];
  v39 = v36 | v26;
  v40 = v38 >> v37;
  v41 = v38 << (v34 - 7);
  if ( v34 < 7 )
    LOBYTE(v41) = v40;
  v42 = v41 | v39;
  v43 = *&v22[4 * (~v42 & 3)];
  v44 = v34 <= 6;
  v45 = v42 & 0xFC;
  if ( v34 <= 6 )
    v46 = v34 + 1;
  else
    v46 = 0;
  if ( !v44 )
    LODWORD(v27) = v27 + 1;
  v47 = v45 == 4;
  v48 = -v43;
  if ( v47 )
    v48 = ~v43;
  v49 = v48 * v18;
  if ( !v47 )
    v49 = -v49;
  v50 = (v49 + v16) & ~((v49 + v16) >> 31);
  if ( v50 >= 2047 )
    v50 = 2047;
  *(a2 + 2 * (v23 + v157) * a7) = (32 * v50) | (v50 >> 6);
  v51 = (1 << (7 - v46)) & result[v27];
  v52 = v51 >> (5 - v46);
  v53 = v51 << (v46 - 5);
  if ( v46 < 5 )
    LOBYTE(v53) = v52;
  if ( v46 > 6 )
    LODWORD(v27) = v27 + 1;
  v54 = result[v27];
  if ( v46 <= 6 )
    v55 = v46 + 1;
  else
    v55 = 0;
  v57 = v55 - 6;
  v56 = v55 < 6;
  if ( v55 > 6 )
    LODWORD(v27) = v27 + 1;
  v58 = (1 << (7 - v55)) & v54;
  v59 = 6 - v55;
  if ( v55 <= 6 )
    v60 = v55 + 1;
  else
    v60 = 0;
  v61 = v58 >> v59;
  v62 = v58 << v57;
  v63 = 7 - v60;
  if ( v56 )
    LOBYTE(v62) = v61;
  v64 = (1 << v63) & result[v27];
  v65 = v62 | v53;
  v66 = v64 >> v63;
  v67 = v64 << (v60 - 7);
  if ( v60 < 7 )
    LOBYTE(v67) = v66;
  v68 = v67 | v65;
  v69 = *&v22[4 * (~v68 & 3)];
  v70 = v60 <= 6;
  v71 = v68 & 0xFC;
  if ( v60 <= 6 )
    v72 = v60 + 1;
  else
    v72 = 0;
  if ( !v70 )
    LODWORD(v27) = v27 + 1;
  v73 = v71 == 4;
  v74 = -v69;
  if ( v73 )
    v74 = ~v69;
  v75 = v74 * v18;
  if ( !v73 )
    v75 = -v75;
  v76 = (v75 + v16) & ~((v75 + v16) >> 31);
  if ( v76 >= 2047 )
    v76 = 2047;
  *(a2 + 2 * (v23 + v156) * a7) = (32 * v76) | (v76 >> 6);
  v77 = (1 << (7 - v72)) & result[v27];
  v78 = v77 >> (5 - v72);
  v79 = v77 << (v72 - 5);
  if ( v72 < 5 )
    LOBYTE(v79) = v78;
  if ( v72 > 6 )
    LODWORD(v27) = v27 + 1;
  v80 = result[v27];
  if ( v72 <= 6 )
    v81 = v72 + 1;
  else
    v81 = 0;
  v83 = v81 - 6;
  v82 = v81 < 6;
  if ( v81 > 6 )
    LODWORD(v27) = v27 + 1;
  v84 = (1 << (7 - v81)) & v80;
  v85 = 6 - v81;
  if ( v81 <= 6 )
    v86 = v81 + 1;
  else
    v86 = 0;
  v87 = v84 >> v85;
  v88 = v84 << v83;
  v89 = 7 - v86;
  if ( v82 )
    LOBYTE(v88) = v87;
  v90 = (1 << v89) & result[v27];
  v91 = v88 | v79;
  v92 = v90 >> v89;
  v93 = v90 << (v86 - 7);
  if ( v86 < 7 )
    LOBYTE(v93) = v92;
  v94 = v93 | v91;
  v95 = *&v22[4 * (~v94 & 3)];
  v96 = v86 <= 6;
  v97 = v94 & 0xFC;
  if ( v86 <= 6 )
    v98 = v86 + 1;
  else
    v98 = 0;
  if ( !v96 )
    LODWORD(v27) = v27 + 1;
  v99 = v97 == 4;
  v100 = -v95;
  if ( v99 )
    v100 = ~v95;
  v101 = v100 * v18;
  if ( !v99 )
    v101 = -v101;
  v102 = (v101 + v16) & ~((v101 + v16) >> 31);
  if ( v102 >= 2047 )
    v102 = 2047;
  *(a2 + 2 * (v23 + v155) * a7) = (32 * v102) | (v102 >> 6);
  v103 = (1 << (7 - v98)) & result[v27];
  v104 = v103 >> (5 - v98);
  v105 = v103 << (v98 - 5);
  if ( v98 < 5 )
    LOBYTE(v105) = v104;
  if ( v98 > 6 )
    LODWORD(v27) = v27 + 1;
  v106 = result[v27];
  if ( v98 <= 6 )
    v107 = v98 + 1;
  else
    v107 = 0;
  v109 = v107 - 6;
  v108 = v107 < 6;
  if ( v107 > 6 )
    LODWORD(v27) = v27 + 1;
  v110 = (1 << (7 - v107)) & v106;
  v111 = 6 - v107;
  if ( v107 <= 6 )
    v112 = v107 + 1;
  else
    v112 = 0;
  v113 = v110 >> v111;
  v114 = v110 << v109;
  v115 = 7 - v112;
  if ( v108 )
    LOBYTE(v114) = v113;
  v116 = (1 << v115) & result[v27];
  v117 = v114 | v105;
  v118 = v116 << (v112 - 7);
  if ( v112 < 7 )
    LOBYTE(v118) = v116 >> v115;
  v119 = v118 | v117;
  v120 = *&v22[4 * (~v119 & 3)];
  v121 = v119 & 0xFC;
  if ( v112 <= 6 )
    v20 = v112 + 1;
  else
    v20 = 0;
  if ( v112 <= 6 )
    v21 = v27;
  else
    v21 = v27 + 1;
  v122 = v121 == 4;
  if ( v121 == 4 )
    v123 = ~v120;
  else
    v123 = -v120;
  v124 = v123 * v18;
  if ( !v122 )
    v124 = -v124;
  v125 = (v124 + v16) & ~((v124 + v16) >> 31);
  if ( v125 >= 2047 )
    v125 = 2047;
  *(a2 + 2 * (v23 + v154) * a7) = (32 * v125) | (v125 >> 6);
  while ( 1 )
  {
    ++v19;
    v12 += 2 * a7;
    if ( v19 == 4 )
      return result;
    if ( !v10 )
      goto LABEL_9;
LABEL_126:
    v126 = v12;
    v127 = 4;
    do
    {
      v128 = v21;
      v129 = (1 << (7 - v20)) & result[v21];
      v130 = v129 >> (5 - v20);
      v131 = v129 << (v20 - 5);
      if ( v20 < 5 )
        LOBYTE(v131) = v130;
      if ( v20 > 6 )
        v128 = v21 + 1LL;
      v132 = result[v128];
      if ( v20 <= 6 )
        v133 = v20 + 1;
      else
        v133 = 0;
      v135 = v133 - 6;
      v134 = v133 < 6;
      if ( v133 > 6 )
        LODWORD(v128) = v128 + 1;
      v136 = (1 << (7 - v133)) & v132;
      v137 = 6 - v133;
      if ( v133 <= 6 )
        v138 = v133 + 1;
      else
        v138 = 0;
      v139 = v136 >> v137;
      v140 = v136 << v135;
      v141 = 7 - v138;
      if ( v134 )
        LOBYTE(v140) = v139;
      v142 = (1 << v141) & result[v128];
      v143 = v140 | v131;
      v144 = v142 >> v141;
      v145 = v142 << (v138 - 7);
      if ( v138 < 7 )
        LOBYTE(v145) = v144;
      v146 = v138 <= 6;
      v147 = v145 | v143;
      if ( v138 <= 6 )
        v20 = v138 + 1;
      else
        v20 = 0;
      v148 = alphaBase[4 * v13 + (~v147 & 3)];
      if ( v146 )
        v21 = v128;
      else
        v21 = v128 + 1;
      v149 = -v148;
      if ( (v147 & 0xFC) == 4 )
        v149 = ~v148;
      v150 = v149 * v18;
      if ( (v147 & 0xFC) != 4 )
        v150 = -v150;
      v151 = v150 + v17;
      if ( v151 <= -1023 )
        v151 = -1023;
      if ( v151 >= 1023 )
        v151 = 1023;
      v152 = v151 < 0;
      if ( v151 < 0 )
        v151 = -v151;
      v153 = 32 * v151 + (v151 >> 5);
      if ( v152 )
        v153 = -v153;
      --v127;
      *(a2 + v126) = v153;
      v126 += 2 * a7 * a3;
    }
    while ( v127 );
  }
}
// 11E33E0: using guessed type _DWORD alphaBase[64];
// 11F03A8: using guessed type int formatSigned;
