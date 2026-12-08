//
// Group: HUF_decompress4X1_usingDTable_internal
// Total functions: 1
//

//----- (0000000000B8D938) ----------------------------------------------------
size_t __fastcall _HUF_decompress4X1_usingDTable_internal(
        char *dst,
        size_t dstSize,
        _WORD *cSrc,
        size_t cSrcSize,
        const HUF_DTable *DTable,
        int bmi2)
{
  __int64 v6; // x10
  __int64 v7; // x13
  __int64 v8; // x14
  size_t v9; // x8
  unsigned __int64 v10; // x8
  int v12; // w26
  unsigned __int8 *v13; // x12
  unsigned int v14; // w12
  __int64 v15; // x9
  unsigned __int64 v16; // x22
  unsigned int v17; // w12
  unsigned int v18; // w12
  unsigned __int8 *v19; // x11
  __int64 v20; // x23
  unsigned __int64 v21; // x20
  unsigned int v22; // w15
  unsigned __int8 *v23; // x27
  __int64 v24; // x10
  unsigned __int64 v25; // x5
  unsigned int v26; // w16
  int v27; // w17
  unsigned int v28; // w7
  __int64 v29; // x21
  unsigned __int8 *v30; // x30
  unsigned __int64 v31; // x16
  __int64 v32; // x6
  unsigned int v33; // w24
  size_t v34; // x14
  char *v35; // x29
  char *v36; // x13
  char *v37; // x8
  const HUF_DTable *v38; // x3
  int v39; // w28
  int v40; // w17
  char *v41; // x4
  char *v42; // x28
  int v43; // w27
  int v44; // w19
  int v45; // w19
  int v46; // w19
  char *v47; // x19
  int v48; // w13
  unsigned __int8 *v49; // x8
  char *v50; // x30
  char *v51; // x25
  char *v52; // x27
  int v53; // w12
  char *v54; // x26
  char *v55; // x0
  _BYTE *v56; // x9
  unsigned __int8 *v57; // x10
  size_t v58; // x11
  _BYTE *v59; // x14
  char *v60; // x27
  unsigned int v61; // w15
  _BYTE *v62; // x19
  int v63; // w24
  _BYTE *v64; // x7
  char *v65; // x27
  int v66; // w12
  char *v67; // x24
  unsigned int v68; // w15
  char *v69; // x19
  _BYTE *v70; // x27
  int v71; // w12
  _BYTE *v72; // x24
  char *v73; // x19
  unsigned int v74; // w15
  char *v75; // x29
  int v76; // w4
  int v77; // w7
  int v78; // w19
  char *v79; // x9
  int v80; // w24
  int v81; // w26
  char *v82; // x9
  int v83; // w25
  __int64 v84; // x13
  int v85; // w17
  int v86; // w17
  int v87; // w17
  char *v88; // x9
  bool v89; // cc
  char *v90; // x25
  unsigned __int8 *v91; // x8
  char *v92; // x9
  char v93; // w13
  char *v94; // x19
  char *v95; // x2
  __int64 v96; // x10
  int v97; // w17
  __int64 v98; // x9
  unsigned int v99; // w22
  _BOOL4 v100; // w19
  __int64 v101; // x10
  char *v102; // x9
  unsigned int v103; // w12
  char *v104; // x9
  unsigned int v105; // w12
  char *v106; // x9
  unsigned int v107; // w12
  char *v108; // x9
  int v109; // w0
  unsigned __int8 *v110; // x8
  bool v111; // cf
  unsigned int v112; // w8
  int v113; // w2
  char *v114; // x9
  unsigned int v115; // w13
  char *v116; // x9
  unsigned int v117; // w13
  char *v118; // x9
  unsigned int v119; // w13
  char *v120; // x9
  __int64 v121; // x21
  unsigned __int8 *v122; // x0
  char *v123; // x22
  char *v124; // x9
  char v125; // w13
  char *v126; // x20
  unsigned __int8 *v127; // x17
  char *v128; // x9
  char v129; // w13
  char *v130; // x5
  char *v131; // x13
  char v132; // w14
  bool v139; // zf
  int v140; // w2
  unsigned __int8 *v141; // x9
  unsigned int v142; // w0
  _BOOL4 v143; // w19
  char *v144; // x9
  unsigned int v145; // w13
  char *v146; // x9
  unsigned int v147; // w13
  char *v148; // x9
  unsigned int v149; // w13
  char *v150; // x9
  int v151; // w2
  unsigned __int8 *v152; // x9
  unsigned int v153; // w16
  _BOOL4 v154; // w5
  char *v155; // x9
  unsigned int v156; // w13
  char *v157; // x9
  unsigned int v158; // w13
  char *v159; // x9
  unsigned int v160; // w13
  char *v161; // x9
  int v162; // [xsp+4h] [xbp-ACh]
  char *v163; // [xsp+8h] [xbp-A8h]
  char *v164; // [xsp+10h] [xbp-A0h]
  char *v165; // [xsp+18h] [xbp-98h]
  char *v166; // [xsp+20h] [xbp-90h]
  __int64 v167; // [xsp+28h] [xbp-88h]
  unsigned __int8 *v168; // [xsp+30h] [xbp-80h]
  __int64 v169; // [xsp+38h] [xbp-78h]
  char *v170; // [xsp+40h] [xbp-70h]
  __int64 v171; // [xsp+48h] [xbp-68h]

  if ( cSrcSize < 0xA )
    return -20;
  v6 = *cSrc;
  v7 = cSrc[1];
  v8 = cSrc[2];
  v9 = v6 + 6 + v7 + v8;
  if ( v9 > cSrcSize )
    return -20;
  if ( !*cSrc )
    return -72;
  v12 = *(DTable + 1);
  v13 = (cSrc + 3);
  if ( v6 < 8 )
  {
    v16 = *v13;
    switch ( *cSrc )
    {
      case 2:
        goto LABEL_16;
      case 3:
        goto LABEL_15;
      case 4:
        goto LABEL_14;
      case 5:
        goto LABEL_13;
      case 6:
        goto LABEL_12;
      case 7:
        v16 = v16 & 0xFF00FFFFFFFFFFFFLL | (*(cSrc + 12) << 48);
LABEL_12:
        v16 += *(cSrc + 11) << 40;
LABEL_13:
        v16 += *(cSrc + 10) << 32;
LABEL_14:
        v16 += *(cSrc + 9) << 24;
LABEL_15:
        v16 += *(cSrc + 8) << 16;
LABEL_16:
        v16 += *(cSrc + 7) << 8;
        break;
      default:
        break;
    }
    v18 = v13[v6 - 1];
    if ( !v18 )
      return -20;
    v17 = 72 - 8 * v6 - (__clz(v18) ^ 0x1F);
    v15 = 6;
    if ( !cSrc[1] )
      return -72;
  }
  else
  {
    v14 = v13[v6 - 1];
    if ( !v14 )
      return -1;
    v15 = v6 - 2;
    v16 = *(cSrc + v6 - 2);
    v17 = 8 - (__clz(v14) ^ 0x1F);
    if ( !cSrc[1] )
      return -72;
  }
  v19 = cSrc + v6 + 6;
  if ( v7 < 8 )
  {
    v21 = *v19;
    switch ( cSrc[1] )
    {
      case 2:
        goto LABEL_29;
      case 3:
        goto LABEL_28;
      case 4:
        goto LABEL_27;
      case 5:
        goto LABEL_26;
      case 6:
        goto LABEL_25;
      case 7:
        v21 = v21 & 0xFF00FFFFFFFFFFFFLL | (v19[6] << 48);
LABEL_25:
        v21 += v19[5] << 40;
LABEL_26:
        v21 += v19[4] << 32;
LABEL_27:
        v21 += v19[3] << 24;
LABEL_28:
        v21 += v19[2] << 16;
LABEL_29:
        v21 += v19[1] << 8;
        break;
      default:
        break;
    }
    if ( !v19[v7 - 1] )
      return -20;
    v20 = 0;
    v22 = 72 - 8 * v7 - (__clz(v19[v7 - 1]) ^ 0x1F);
    if ( !cSrc[2] )
      return -72;
  }
  else
  {
    if ( !v19[v7 - 1] )
      return -1;
    v20 = v7 - 8;
    v21 = *&v19[v7 - 8];
    v22 = 8 - (__clz(v19[v7 - 1]) ^ 0x1F);
    if ( !cSrc[2] )
      return -72;
  }
  v23 = &v19[v7];
  if ( v8 < 8 )
  {
    v25 = *v23;
    switch ( cSrc[2] )
    {
      case 2:
        goto LABEL_41;
      case 3:
        goto LABEL_40;
      case 4:
        goto LABEL_39;
      case 5:
        goto LABEL_38;
      case 6:
        goto LABEL_37;
      case 7:
        v25 = v25 & 0xFF00FFFFFFFFFFFFLL | (v23[6] << 48);
LABEL_37:
        v25 += v23[5] << 40;
LABEL_38:
        v25 += v23[4] << 32;
LABEL_39:
        v25 += v23[3] << 24;
LABEL_40:
        v25 += v23[2] << 16;
LABEL_41:
        v25 += v23[1] << 8;
        break;
      default:
        break;
    }
    if ( !v23[v8 - 1] )
      return -20;
    v24 = 0;
    v26 = __clz(v23[v8 - 1]) ^ 0x1F;
    v27 = 72 - 8 * v8;
  }
  else
  {
    if ( !v23[v8 - 1] )
      return -1;
    v24 = v8 - 8;
    v25 = *&v23[v8 - 8];
    v26 = __clz(v23[v8 - 1]) ^ 0x1F;
    v27 = 8;
  }
  v28 = v27 - v26;
  v10 = cSrcSize - v9;
  if ( !v10 )
    return -72;
  v29 = v10 - 8;
  v30 = &v23[v8];
  if ( v10 < 8 )
  {
    v31 = *v30;
    switch ( v10 )
    {
      case 2uLL:
        goto LABEL_57;
      case 3uLL:
        goto LABEL_56;
      case 4uLL:
        goto LABEL_55;
      case 5uLL:
        goto LABEL_54;
      case 6uLL:
        goto LABEL_53;
      case 7uLL:
        v31 = v31 & 0xFF00FFFFFFFFFFFFLL | (v30[6] << 48);
LABEL_53:
        v31 += v30[5] << 40;
LABEL_54:
        v31 += v30[4] << 32;
LABEL_55:
        v31 += v30[3] << 24;
LABEL_56:
        v31 += v30[2] << 16;
LABEL_57:
        v31 += v30[1] << 8;
        break;
      default:
        break;
    }
    if ( !v30[v10 - 1] )
      return -20;
    v171 = v24;
    v32 = v15;
    v29 = 0;
    v33 = 72 - 8 * v10 - (__clz(v30[v10 - 1]) ^ 0x1F);
    goto LABEL_60;
  }
  if ( !v30[v10 - 1] )
    return -1;
  v171 = v24;
  if ( v10 > 0xFFFFFFFFFFFFFF88LL )
    return v10;
  v31 = *&v30[v29];
  v32 = v15;
  v33 = 8 - (__clz(v30[v10 - 1]) ^ 0x1F);
LABEL_60:
  v34 = (dstSize + 3) >> 2;
  v35 = &dst[v34];
  v36 = &dst[v34 + v34];
  v163 = &dst[dstSize];
  v37 = &v36[v34];
  v38 = DTable + 1;
  v170 = &dst[dstSize - 3];
  v164 = v36;
  v165 = &v36[v34];
  v166 = &dst[v34];
  if ( &v36[v34] >= v170 )
  {
    v41 = &v36[v34];
    v42 = &dst[v34 + v34];
  }
  else
  {
    v39 = -v12 & 0x3F;
    v168 = v30;
    v169 = 2 * v34;
    v40 = 1;
    v162 = *(DTable + 1);
    v167 = 3 * v34;
    do
    {
      v47 = v38 + 2 * (v16 << v17 >> v39);
      v48 = v47[1];
      v49 = v23;
      v50 = dst;
      v51 = &dst[v169];
      v52 = v38 + 2 * (v21 << v22 >> v39);
      *dst = *v47;
      v53 = v17 + v48;
      v54 = &dst[v34];
      v55 = &dst[v167];
      v56 = v38 + 2 * (v25 << v28 >> v39);
      LODWORD(v47) = v52[1];
      *v54 = *v52;
      LOBYTE(v48) = *v56;
      v57 = v19;
      v58 = v34;
      v59 = v38 + 2 * (v31 << v33 >> v39);
      LODWORD(v56) = v56[1];
      *v51 = v48;
      LOBYTE(v48) = *v59;
      v60 = v38 + 2 * (v16 << v53 >> v39);
      LODWORD(v59) = v59[1];
      *v55 = v48;
      v61 = v22 + v47;
      v62 = v38 + 2 * (v21 << v61 >> v39);
      LODWORD(v59) = v33 + v59;
      v63 = v60[1];
      v50[1] = *v60;
      LOBYTE(v48) = *v62;
      LODWORD(v56) = v28 + v56;
      v64 = v38 + 2 * (v25 << v56 >> v39);
      LODWORD(v62) = v62[1];
      v54[1] = v48;
      LOBYTE(v48) = *v64;
      v65 = v38 + 2 * (v31 << v59 >> v39);
      LODWORD(v64) = v64[1];
      v51[1] = v48;
      v66 = v53 + v63;
      v67 = v38 + 2 * (v16 << v66 >> v39);
      LODWORD(v56) = v56 + v64;
      LODWORD(v64) = v65[1];
      v55[1] = *v65;
      v68 = v61 + v62;
      v69 = v38 + 2 * (v21 << v68 >> v39);
      LODWORD(v59) = v59 + v64;
      LODWORD(v64) = v67[1];
      v50[2] = *v67;
      v70 = v38 + 2 * (v25 << v56 >> v39);
      v71 = v66 + v64;
      LODWORD(v64) = v69[1];
      v54[2] = *v69;
      LOBYTE(v48) = *v70;
      v72 = v38 + 2 * (v31 << v59 >> v39);
      LODWORD(v70) = v70[1];
      v51[2] = v48;
      LOBYTE(v48) = *v72;
      v73 = v38 + 2 * (v16 << v71 >> v39);
      LODWORD(v72) = v72[1];
      v55[2] = v48;
      v74 = v68 + v64;
      v75 = v38 + 2 * (v21 << v74 >> v39);
      v76 = v73[1];
      v50[3] = *v73;
      v77 = v56 + v70;
      v78 = v75[1];
      v54[3] = *v75;
      v79 = v38 + 2 * (v25 << (v56 + v70) >> v39);
      v80 = v59 + v72;
      v81 = v79[1];
      v51[3] = *v79;
      v82 = v38 + 2 * (v31 << v80 >> v39);
      v83 = v82[1];
      v17 = v71 + v76;
      v55[3] = *v82;
      if ( v32 < 14 )
      {
        v43 = 0;
      }
      else
      {
        v32 -= v17 >> 3;
        v16 = *(cSrc + v32);
        v17 &= 7u;
        v43 = 1;
      }
      v84 = v171;
      v22 = v74 + v78;
      v85 = v43 & v40;
      v34 = v58;
      if ( v20 < 8 )
      {
        v44 = 0;
        v23 = v49;
        v19 = v57;
      }
      else
      {
        v20 -= v22 >> 3;
        v21 = *&v57[v20];
        v19 = v57;
        v22 &= 7u;
        v44 = 1;
        v23 = v49;
      }
      v28 = v77 + v81;
      v86 = v85 & v44;
      if ( v171 < 8 )
      {
        v45 = 0;
      }
      else
      {
        v84 = v171 - (v28 >> 3);
        v25 = *&v23[v84];
        v28 &= 7u;
        v45 = 1;
      }
      v33 = v80 + v83;
      v87 = v86 & v45;
      v171 = v84;
      if ( v29 < 8 )
      {
        v46 = 0;
      }
      else
      {
        v29 -= v33 >> 3;
        v33 &= 7u;
        v31 = *&v168[v29];
        v46 = 1;
      }
      v88 = v55 + 4;
      v40 = v87 & v46;
      dst = v50 + 4;
    }
    while ( (v40 & (v88 < v170)) != 0 );
    dst = v50 + 4;
    v30 = v168;
    v12 = v162;
    v35 = &dst[v34];
    v42 = &dst[v169];
    v36 = v164;
    v37 = v165;
    v41 = &dst[v169 + v34];
  }
  v89 = v42 > v37;
  v10 = -20;
  if ( v89 || v35 > v36 || dst > v166 )
    return v10;
  if ( v17 > 0x40 )
    goto LABEL_81;
  v97 = -v12 & 0x3F;
  while ( 1 )
  {
    if ( v32 >= 14 )
    {
      v100 = 0;
      v99 = v17 >> 3;
      v17 &= 7u;
      goto LABEL_94;
    }
    if ( v32 == 6 )
      break;
    v98 = v17 >> 3;
    if ( v32 - v98 >= 6 )
      v99 = v17 >> 3;
    else
      v99 = v32 - 6;
    v100 = v32 - v98 < 6;
    v17 -= 8 * v99;
LABEL_94:
    v101 = v32 - v99;
    v16 = *(cSrc + v101);
    v32 = v101;
    if ( dst >= v166 - 3 || v100 )
      goto LABEL_81;
    v102 = v38 + 2 * (v16 << v17 >> v97);
    v90 = dst + 4;
    v103 = v17 + v102[1];
    *dst = *v102;
    v104 = v38 + 2 * (v16 << v103 >> v97);
    v105 = v103 + v104[1];
    dst[1] = *v104;
    v106 = v38 + 2 * (v16 << v105 >> v97);
    v107 = v105 + v106[1];
    dst[2] = *v106;
    v108 = v38 + 2 * (v16 << v107 >> v97);
    v17 = v107 + v108[1];
    dst[3] = *v108;
    dst += 4;
    if ( v17 >= 0x41 )
      goto LABEL_82;
  }
  v32 = 6;
LABEL_81:
  v90 = dst;
LABEL_82:
  v91 = &v19[v20];
  if ( v90 < v166 )
  {
    do
    {
      v92 = v38 + 2 * (v16 << v17 >> (-v12 & 0x3F));
      v93 = *v92;
      LODWORD(v92) = v92[1];
      *v90++ = v93;
      v17 += v92;
    }
    while ( v166 != v90 );
  }
  if ( v22 > 0x40 )
  {
    v94 = v164;
    v95 = v35;
    v96 = v29;
    goto LABEL_116;
  }
  v94 = v164;
  v109 = -v12 & 0x3F;
  v96 = v29;
  while ( 2 )
  {
    if ( v20 >= 8 )
    {
      v113 = 0;
      v112 = v22 >> 3;
      v22 &= 7u;
LABEL_109:
      v20 -= v112;
      v91 = &v19[v20];
      v21 = *&v19[v20];
      if ( v35 >= v164 - 3 || v113 )
        goto LABEL_115;
      v114 = v38 + 2 * (v21 << v22 >> v109);
      v95 = v35 + 4;
      v115 = v22 + v114[1];
      *v35 = *v114;
      v116 = v38 + 2 * (v21 << v115 >> v109);
      v117 = v115 + v116[1];
      v35[1] = *v116;
      v118 = v38 + 2 * (v21 << v117 >> v109);
      v119 = v117 + v118[1];
      v35[2] = *v118;
      v120 = v38 + 2 * (v21 << v119 >> v109);
      v22 = v119 + v120[1];
      v35[3] = *v120;
      v35 += 4;
      if ( v22 >= 0x41 )
        goto LABEL_116;
      continue;
    }
    break;
  }
  if ( v20 )
  {
    v110 = &v19[v20 - (v22 >> 3)];
    v111 = v110 >= v19;
    if ( v110 >= v19 )
      v112 = v22 >> 3;
    else
      v112 = v20;
    v113 = !v111;
    v22 -= 8 * v112;
    goto LABEL_109;
  }
  v91 = v19;
LABEL_115:
  v95 = v35;
LABEL_116:
  v121 = v171;
  v122 = &v23[v171];
  if ( v95 >= v94 )
  {
    v123 = v165;
  }
  else
  {
    v123 = v165;
    do
    {
      v124 = v38 + 2 * (v21 << v22 >> (-v12 & 0x3F));
      v125 = *v124;
      LODWORD(v124) = v124[1];
      *v95++ = v125;
      v22 += v124;
    }
    while ( v94 != v95 );
  }
  if ( v28 > 0x40 )
    goto LABEL_122;
  v140 = -v12 & 0x3F;
  while ( 2 )
  {
    if ( v121 >= 8 )
    {
      v143 = 0;
      v142 = v28 >> 3;
      v28 &= 7u;
LABEL_161:
      v121 -= v142;
      v122 = &v23[v121];
      v25 = *&v23[v121];
      if ( v42 >= v123 - 3 || v143 )
        goto LABEL_122;
      v144 = v38 + 2 * (v25 << v28 >> v140);
      v126 = v42 + 4;
      v145 = v28 + v144[1];
      *v42 = *v144;
      v146 = v38 + 2 * (v25 << v145 >> v140);
      v147 = v145 + v146[1];
      v42[1] = *v146;
      v148 = v38 + 2 * (v25 << v147 >> v140);
      v149 = v147 + v148[1];
      v42[2] = *v148;
      v150 = v38 + 2 * (v25 << v149 >> v140);
      v28 = v149 + v150[1];
      v42[3] = *v150;
      v42 += 4;
      if ( v28 >= 0x41 )
        goto LABEL_123;
      continue;
    }
    break;
  }
  if ( v121 )
  {
    v141 = &v23[v121 - (v28 >> 3)];
    if ( v141 >= v23 )
      v142 = v28 >> 3;
    else
      v142 = v121;
    v143 = v141 < v23;
    v28 -= 8 * v142;
    goto LABEL_161;
  }
  v122 = v23;
LABEL_122:
  v126 = v42;
LABEL_123:
  v127 = &v30[v96];
  if ( v126 < v123 )
  {
    do
    {
      v128 = v38 + 2 * (v25 << v28 >> (-v12 & 0x3F));
      v129 = *v128;
      LODWORD(v128) = v128[1];
      *v126++ = v129;
      v28 += v128;
    }
    while ( v123 != v126 );
  }
  if ( v33 > 0x40 )
    goto LABEL_126;
  v151 = -v12 & 0x3F;
  while ( 2 )
  {
    if ( v96 >= 8 )
    {
      v154 = 0;
      v153 = v33 >> 3;
      v33 &= 7u;
LABEL_173:
      v96 -= v153;
      v127 = &v30[v96];
      v31 = *&v30[v96];
      if ( v41 >= v170 || v154 )
        goto LABEL_126;
      v155 = v38 + 2 * (v31 << v33 >> v151);
      v130 = v41 + 4;
      v156 = v33 + v155[1];
      *v41 = *v155;
      v157 = v38 + 2 * (v31 << v156 >> v151);
      v158 = v156 + v157[1];
      v41[1] = *v157;
      v159 = v38 + 2 * (v31 << v158 >> v151);
      v160 = v158 + v159[1];
      v41[2] = *v159;
      v161 = v38 + 2 * (v31 << v160 >> v151);
      v33 = v160 + v161[1];
      v41[3] = *v161;
      v41 += 4;
      if ( v33 >= 0x41 )
        goto LABEL_127;
      continue;
    }
    break;
  }
  if ( v96 )
  {
    v152 = &v30[v96 - (v33 >> 3)];
    if ( v152 >= v30 )
      v153 = v33 >> 3;
    else
      v153 = v96;
    v154 = v152 < v30;
    v33 -= 8 * v153;
    goto LABEL_173;
  }
  v127 = v30;
LABEL_126:
  v130 = v41;
LABEL_127:
  if ( v130 < v163 )
  {
    do
    {
      v131 = v38 + 2 * (v31 << v33 >> (-v12 & 0x3F));
      v132 = *v131;
      LODWORD(v131) = v131[1];
      *v130++ = v132;
      v33 += v131;
    }
    while ( v163 != v130 );
  }
  v139 = v33 == 64 && v30 == v127 && v28 == 64 && v23 == v122 && v22 == 64 && v19 == v91 && v17 == 64 && v32 == 6;
  v10 = -20;
  if ( v139 )
    return dstSize;
  return v10;
}
