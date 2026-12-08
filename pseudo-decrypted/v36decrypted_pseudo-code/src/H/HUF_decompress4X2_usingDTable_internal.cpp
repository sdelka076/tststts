//
// Group: HUF_decompress4X2_usingDTable_internal
// Total functions: 1
//

//----- (0000000000B8EF34) ----------------------------------------------------
size_t __fastcall _HUF_decompress4X2_usingDTable_internal(
        char *dst,
        size_t dstSize,
        _WORD *cSrc,
        size_t cSrcSize,
        const HUF_DTable *DTable,
        int bmi2)
{
  __int64 v6; // x9
  __int64 v7; // x11
  __int64 v8; // x13
  __int64 v9; // x10
  size_t v10; // x8
  unsigned __int64 v11; // x8
  unsigned __int8 *v13; // x12
  unsigned int v14; // w12
  __int64 v15; // x9
  unsigned __int64 v16; // x26
  unsigned int v17; // w12
  unsigned int v18; // w12
  unsigned __int8 *v19; // x27
  __int64 v20; // x19
  unsigned __int64 v21; // x22
  unsigned int v22; // w14
  unsigned __int8 *v23; // x10
  unsigned __int64 v24; // x23
  unsigned int v25; // w11
  int v26; // w15
  unsigned int v27; // w5
  __int64 v28; // x7
  unsigned __int8 *v29; // x25
  unsigned __int64 v30; // x29
  unsigned int v31; // w6
  size_t v32; // x8
  char *v33; // x28
  char *v34; // x24
  char *v35; // x10
  const HUF_DTable *v36; // x16
  int v37; // w8
  char *v38; // x4
  int v39; // w30
  int v40; // w21
  int v41; // w11
  int v42; // w13
  const HUF_DTable *v43; // x11
  const HUF_DTable *v44; // x13
  unsigned __int8 *v45; // x9
  int v46; // w21
  const HUF_DTable *v47; // x17
  __int64 v48; // x11
  int v49; // w12
  __int64 v50; // x19
  const HUF_DTable *v51; // x7
  char *v52; // x11
  int v53; // w0
  __int64 v54; // x13
  const HUF_DTable *v55; // x25
  int v56; // w14
  int v57; // w0
  __int64 v58; // x17
  char *v59; // x13
  const HUF_DTable *v60; // x28
  int v61; // w0
  int v62; // w5
  __int64 v63; // x7
  char *v64; // x17
  const HUF_DTable *v65; // x24
  int v66; // w5
  char *v67; // x4
  int v68; // w6
  __int64 v69; // x7
  int v70; // w12
  int v71; // w6
  const HUF_DTable *v72; // x25
  char *v73; // x11
  __int64 v74; // x7
  int v75; // w14
  int v76; // w6
  const HUF_DTable *v77; // x28
  char *v78; // x13
  __int64 v79; // x7
  int v80; // w6
  int v81; // w0
  char *v82; // x17
  __int64 v83; // x7
  const HUF_DTable *v84; // x24
  unsigned __int64 v85; // x15
  int v86; // w29
  char *v87; // x7
  int v88; // w0
  __int64 v89; // x4
  const HUF_DTable *v90; // x25
  int v91; // w12
  char *v92; // x0
  __int64 v93; // x4
  const HUF_DTable *v94; // x21
  int v95; // w14
  char *v96; // x4
  __int64 v97; // x13
  const HUF_DTable *v98; // x28
  char *v99; // x24
  const HUF_DTable *v100; // x30
  int v101; // w5
  __int64 v102; // x13
  unsigned __int8 *v103; // x3
  const HUF_DTable *v104; // x27
  int v105; // w6
  int v106; // w10
  __int64 v107; // x28
  const HUF_DTable *v108; // x29
  int v109; // w21
  __int64 v110; // x25
  char *v111; // x17
  int v112; // w11
  __int64 v113; // x7
  int v114; // w13
  __int64 v115; // x29
  unsigned __int64 v116; // x20
  unsigned __int64 v117; // x23
  __int64 v118; // x27
  __int64 v119; // x15
  __int64 v120; // x3
  __int64 v121; // x9
  __int64 v122; // x20
  unsigned __int8 *v123; // x21
  int v124; // w8
  char *v125; // x15
  unsigned int v126; // w13
  int v127; // w11
  const HUF_DTable *v128; // x10
  unsigned int v129; // w11
  const HUF_DTable *v130; // x12
  char *v131; // x10
  unsigned int v132; // w11
  const HUF_DTable *v133; // x13
  char *v134; // x10
  unsigned int v135; // w11
  __int64 v136; // x12
  const HUF_DTable *v137; // x13
  char *v138; // x10
  unsigned __int64 v139; // x27
  const HUF_DTable *v140; // x10
  unsigned __int64 v141; // x11
  const HUF_DTable *v142; // x13
  __int64 v143; // x13
  int v144; // w11
  unsigned __int8 *v145; // x0
  const HUF_DTable *v146; // x10
  unsigned int v147; // w11
  const HUF_DTable *v148; // x13
  char *v149; // x10
  unsigned int v150; // w11
  const HUF_DTable *v151; // x14
  char *v152; // x10
  unsigned int v153; // w11
  __int64 v154; // x13
  const HUF_DTable *v155; // x14
  char *v156; // x10
  __int64 v157; // x17
  unsigned __int64 v158; // x2
  const HUF_DTable *v159; // x10
  unsigned __int64 v160; // x11
  const HUF_DTable *v161; // x13
  __int64 v162; // x13
  int v163; // w11
  unsigned __int64 *v164; // x2
  const HUF_DTable *v165; // x10
  unsigned int v166; // w11
  const HUF_DTable *v167; // x13
  char *v168; // x10
  unsigned int v169; // w11
  const HUF_DTable *v170; // x17
  char *v171; // x10
  unsigned int v172; // w11
  __int64 v173; // x13
  const HUF_DTable *v174; // x17
  char *v175; // x10
  unsigned __int64 v176; // x22
  const HUF_DTable *v177; // x10
  unsigned __int64 v178; // x11
  const HUF_DTable *v179; // x13
  __int64 v180; // x13
  int v181; // w11
  unsigned __int8 *v182; // x19
  const HUF_DTable *v183; // x10
  unsigned int v184; // w11
  const HUF_DTable *v185; // x13
  char *v186; // x10
  unsigned int v187; // w11
  const HUF_DTable *v188; // x17
  char *v189; // x10
  unsigned int v190; // w11
  __int64 v191; // x13
  const HUF_DTable *v192; // x17
  char *v193; // x10
  unsigned __int64 v194; // x7
  __int64 v195; // x13
  unsigned int v196; // w13
  int v197; // w11
  const HUF_DTable *v198; // x10
  __int64 v199; // x13
  int v200; // w11
  const HUF_DTable *v201; // x10
  __int64 v202; // x13
  int v203; // w11
  const HUF_DTable *v204; // x10
  __int64 v205; // x17
  __int64 v206; // x13
  int v207; // w11
  __int64 v208; // x17
  const HUF_DTable *v209; // x10
  const HUF_DTable *v210; // x10
  unsigned __int64 v211; // x8
  const HUF_DTable *v212; // x11
  unsigned int v213; // w8
  bool v220; // zf
  char *v221; // [xsp+0h] [xbp-B0h]
  int v222; // [xsp+Ch] [xbp-A4h]
  char *v223; // [xsp+10h] [xbp-A0h]
  char *v224; // [xsp+18h] [xbp-98h]
  char *v225; // [xsp+20h] [xbp-90h]
  unsigned __int8 *v226; // [xsp+28h] [xbp-88h]
  char *v227; // [xsp+30h] [xbp-80h]
  __int64 v228; // [xsp+38h] [xbp-78h]
  __int64 v229; // [xsp+40h] [xbp-70h]
  __int64 v230; // [xsp+48h] [xbp-68h]

  if ( cSrcSize < 0xA )
    return -20;
  v6 = *cSrc;
  v7 = cSrc[1];
  v8 = cSrc[2];
  v9 = v6 + 6;
  v10 = v6 + 6 + v7 + v8;
  if ( v10 > cSrcSize )
    return -20;
  if ( !*cSrc )
    return -72;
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
    v16 = *(cSrc + v15);
    v17 = 8 - (__clz(v14) ^ 0x1F);
    if ( !cSrc[1] )
      return -72;
  }
  v19 = cSrc + v9;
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
    v24 = *v23;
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
        v24 = v24 & 0xFF00FFFFFFFFFFFFLL | (v23[6] << 48);
LABEL_37:
        v24 += v23[5] << 40;
LABEL_38:
        v24 += v23[4] << 32;
LABEL_39:
        v24 += v23[3] << 24;
LABEL_40:
        v24 += v23[2] << 16;
LABEL_41:
        v24 += v23[1] << 8;
        break;
      default:
        break;
    }
    if ( !v23[v8 - 1] )
      return -20;
    v25 = __clz(v23[v8 - 1]) ^ 0x1F;
    v26 = 72 - 8 * v8;
    v230 = 0;
  }
  else
  {
    if ( !v23[v8 - 1] )
      return -1;
    v24 = *&v23[v8 - 8];
    v230 = v8 - 8;
    v25 = __clz(v23[v8 - 1]) ^ 0x1F;
    v26 = 8;
  }
  v27 = v26 - v25;
  v11 = cSrcSize - v10;
  if ( !v11 )
    return -72;
  v28 = v11 - 8;
  v29 = &v23[v8];
  if ( v11 >= 8 )
  {
    if ( v29[v11 - 1] )
    {
      if ( v11 > 0xFFFFFFFFFFFFFF88LL )
        return v11;
      v30 = *&v29[v28];
      v31 = 8 - (__clz(v29[v11 - 1]) ^ 0x1F);
      goto LABEL_60;
    }
    return -1;
  }
  v30 = *v29;
  switch ( v11 )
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
      v30 = v30 & 0xFF00FFFFFFFFFFFFLL | (v29[6] << 48);
LABEL_53:
      v30 += v29[5] << 40;
LABEL_54:
      v30 += v29[4] << 32;
LABEL_55:
      v30 += v29[3] << 24;
LABEL_56:
      v30 += v29[2] << 16;
LABEL_57:
      v30 += v29[1] << 8;
      break;
    default:
      break;
  }
  if ( !v29[v11 - 1] )
    return -20;
  v28 = 0;
  v31 = 72 - 8 * v11 - (__clz(v29[v11 - 1]) ^ 0x1F);
LABEL_60:
  v32 = (dstSize + 3) >> 2;
  v33 = &dst[v32];
  v228 = v20;
  v229 = v15;
  v34 = &dst[v32 + v32];
  v226 = v23;
  v221 = &dst[dstSize];
  v35 = &v34[v32];
  v36 = DTable + 1;
  v227 = &dst[dstSize - 7];
  v224 = &v34[v32];
  v225 = &dst[v32];
  v223 = v34;
  v222 = *(DTable + 1);
  if ( &v34[v32] >= v227 )
  {
    v38 = &v34[v32];
  }
  else
  {
    v37 = -*(DTable + 1) & 0x3F;
    v38 = v35;
    do
    {
      v43 = &v36[v16 << v17 >> v37];
      v44 = &v36[v21 << v22 >> v37];
      *dst = *v43;
      v45 = v29;
      v46 = *(v43 + 2);
      v47 = &v36[v24 << v27 >> v37];
      v48 = *(v43 + 3);
      *v33 = *v44;
      v49 = v17 + v46;
      v50 = v28;
      v51 = &v36[v30 << v31 >> v37];
      v52 = &dst[v48];
      v53 = *(v44 + 2);
      v54 = *(v44 + 3);
      *v34 = *v47;
      v55 = &v36[v16 << v49 >> v37];
      v56 = v22 + v53;
      v57 = *(v47 + 2);
      v58 = *(v47 + 3);
      *v38 = *v51;
      v59 = &v33[v54];
      v60 = &v36[v21 << v56 >> v37];
      v61 = v27 + v57;
      v62 = *(v51 + 2);
      v63 = *(v51 + 3);
      *v52 = *v55;
      v64 = &v34[v58];
      v65 = &v36[v24 << v61 >> v37];
      v66 = v31 + v62;
      v67 = &v38[v63];
      v68 = *(v55 + 2);
      v69 = *(v55 + 3);
      *v59 = *v60;
      v70 = v49 + v68;
      v71 = *(v60 + 2);
      v72 = &v36[v30 << v66 >> v37];
      v73 = &v52[v69];
      v74 = *(v60 + 3);
      *v64 = *v65;
      v75 = v56 + v71;
      v76 = *(v65 + 2);
      v77 = &v36[v16 << v70 >> v37];
      v78 = &v59[v74];
      v79 = *(v65 + 3);
      *v67 = *v72;
      v80 = v61 + v76;
      v81 = *(v72 + 2);
      v82 = &v64[v79];
      v83 = *(v72 + 3);
      v84 = &v36[v21 << v75 >> v37];
      *v73 = *v77;
      v85 = v30;
      v86 = v66 + v81;
      v87 = &v67[v83];
      v88 = *(v77 + 2);
      v89 = *(v77 + 3);
      v90 = &v36[v24 << v80 >> v37];
      *v78 = *v84;
      v91 = v70 + v88;
      v92 = &v73[v89];
      LODWORD(v73) = *(v84 + 2);
      v93 = *(v84 + 3);
      v94 = &v36[v85 << v86 >> v37];
      *v82 = *v90;
      v95 = v75 + v73;
      v96 = &v78[v93];
      LODWORD(v73) = *(v90 + 2);
      v97 = *(v90 + 3);
      v98 = &v36[v16 << v91 >> v37];
      *v87 = *v94;
      v99 = &v82[v97];
      v100 = &v36[v21 << v95 >> v37];
      v101 = v80 + v73;
      LODWORD(v73) = *(v94 + 2);
      v102 = *(v94 + 3);
      *v92 = *v98;
      v103 = v19;
      v104 = &v36[v24 << v101 >> v37];
      v105 = v86 + v73;
      v106 = *(v98 + 2);
      v107 = *(v98 + 3);
      *v96 = *v100;
      v108 = &v36[v85 << (v86 + v73) >> v37];
      v109 = *(v100 + 2);
      v110 = *(v100 + 3);
      *v99 = *v104;
      v111 = &v87[v102];
      v112 = *(v104 + 2);
      v113 = *(v104 + 3);
      *v111 = *v108;
      v114 = *(v108 + 2);
      v115 = *(v108 + 3);
      v116 = v24;
      v117 = v85;
      v17 = v91 + v106;
      if ( v229 < 14 )
      {
        v39 = 3;
      }
      else
      {
        v118 = v229 - (v17 >> 3);
        v16 = *(cSrc + v118);
        v39 = 0;
        v17 &= 7u;
        v229 = v118;
      }
      v19 = v103;
      v119 = v230;
      v22 = v95 + v109;
      if ( v228 < 8 )
      {
        v40 = 3;
      }
      else
      {
        v120 = v228 - (v22 >> 3);
        v21 = *&v19[v120];
        v40 = 0;
        v22 &= 7u;
        v228 = v120;
      }
      v27 = v101 + v112;
      if ( v230 < 8 )
      {
        v41 = 3;
      }
      else
      {
        v119 = v230 - (v27 >> 3);
        v41 = 0;
        v27 &= 7u;
        v116 = *&v226[v119];
      }
      v31 = v105 + v114;
      dst = &v92[v107];
      v33 = &v96[v110];
      v34 = &v99[v113];
      v28 = v50;
      v38 = &v111[v115];
      if ( v50 < 8 )
      {
        v42 = 3;
        v29 = v45;
        v30 = v117;
      }
      else
      {
        v28 = v50 - (v31 >> 3);
        v30 = *&v45[v28];
        v42 = 0;
        v29 = v45;
        v31 &= 7u;
      }
      v24 = v116;
      v230 = v119;
    }
    while ( v38 < v227 && !(v40 | v39 | v41 | v42) );
  }
  v11 = -20;
  if ( v34 > v224 )
    return v11;
  if ( v33 > v223 )
    return v11;
  v122 = v228;
  v121 = v229;
  if ( dst > v225 )
    return v11;
  v123 = v19;
  v124 = -v222 & 0x3F;
  if ( v17 <= 0x40 )
  {
    v125 = v221;
    while ( 1 )
    {
      if ( v121 >= 14 )
      {
        v127 = 0;
        v126 = v17 >> 3;
        v17 &= 7u;
      }
      else
      {
        if ( v121 == 6 )
        {
          v139 = (v225 - 2);
          v121 = 6;
          do
          {
LABEL_173:
            if ( v121 >= 14 )
            {
              v197 = 0;
              v196 = v17 >> 3;
              v17 &= 7u;
            }
            else
            {
              if ( v121 == 6 )
                goto LABEL_94;
              v196 = v121 - 6;
              if ( v121 - (v17 >> 3) < 6 )
              {
                v197 = 1;
              }
              else
              {
                v196 = v17 >> 3;
                v197 = 0;
              }
              v17 -= 8 * v196;
            }
            v121 -= v196;
            v16 = *(cSrc + v121);
            if ( dst > v139 )
              break;
            if ( v197 )
              break;
            v198 = &v36[v16 << v17 >> v124];
            *dst = *v198;
            v17 += *(v198 + 2);
            dst += *(v198 + 3);
          }
          while ( v17 <= 0x40 );
          goto LABEL_94;
        }
        v126 = v121 - 6;
        if ( v121 - (v17 >> 3) < 6 )
        {
          v127 = 1;
        }
        else
        {
          v126 = v17 >> 3;
          v127 = 0;
        }
        v17 -= 8 * v126;
      }
      v121 -= v126;
      v16 = *(cSrc + v121);
      if ( dst >= v225 - 7 || v127 )
      {
        v139 = (v225 - 2);
        if ( v17 <= 0x40 )
          goto LABEL_173;
        goto LABEL_94;
      }
      v128 = &v36[v16 << v17 >> v124];
      *dst = *v128;
      v129 = v17 + *(v128 + 2);
      v130 = &v36[v16 << v129 >> v124];
      v131 = &dst[*(v128 + 3)];
      *v131 = *v130;
      v132 = v129 + *(v130 + 2);
      v133 = &v36[v16 << v132 >> v124];
      v134 = &v131[*(v130 + 3)];
      *v134 = *v133;
      v135 = v132 + *(v133 + 2);
      v136 = *(v133 + 3);
      v137 = &v36[v16 << v135 >> v124];
      v138 = &v134[v136];
      *v138 = *v137;
      v17 = v135 + *(v137 + 2);
      dst = &v138[*(v137 + 3)];
      if ( v17 > 0x40 )
        goto LABEL_93;
    }
  }
  v125 = v221;
LABEL_93:
  v139 = (v225 - 2);
LABEL_94:
  while ( dst <= v139 )
  {
    v140 = &v36[v16 << v17 >> v124];
    *dst = *v140;
    dst += *(v140 + 3);
    v17 += *(v140 + 2);
  }
  if ( dst < v225 )
  {
    v141 = v16 << v17 >> v124;
    v142 = &v36[v141];
    *dst = *v142;
    if ( *(v142 + 3) == 1 )
    {
      v17 += *(v142 + 2);
      if ( v22 <= 0x40 )
        goto LABEL_99;
      goto LABEL_115;
    }
    if ( v17 <= 0x3F )
    {
      if ( v17 + BYTE2(v36[v141]) >= 0x40 )
        v17 = 64;
      else
        v17 += BYTE2(v36[v141]);
    }
  }
  if ( v22 <= 0x40 )
  {
    while ( 1 )
    {
LABEL_99:
      if ( v122 >= 8 )
      {
        v144 = 0;
        LODWORD(v143) = v22 >> 3;
        v22 &= 7u;
      }
      else
      {
        if ( !v122 )
        {
          v158 = (v223 - 2);
          v145 = v123;
          do
          {
LABEL_185:
            if ( v122 >= 8 )
            {
              v200 = 0;
              LODWORD(v199) = v22 >> 3;
              v22 &= 7u;
            }
            else
            {
              if ( !v122 )
                goto LABEL_117;
              v199 = v22 >> 3;
              if ( &v123[v122 - v199] >= v123 )
              {
                v200 = 0;
              }
              else
              {
                LODWORD(v199) = v122;
                v200 = 1;
              }
              v22 -= 8 * v199;
            }
            v122 -= v199;
            v145 = &v123[v122];
            v21 = *&v123[v122];
            if ( v33 > v158 )
              break;
            if ( v200 )
              break;
            v201 = &v36[v21 << v22 >> v124];
            *v33 = *v201;
            v22 += *(v201 + 2);
            v33 += *(v201 + 3);
          }
          while ( v22 <= 0x40 );
          goto LABEL_117;
        }
        v143 = v22 >> 3;
        if ( &v123[v122 - v143] >= v123 )
        {
          v144 = 0;
        }
        else
        {
          LODWORD(v143) = v122;
          v144 = 1;
        }
        v22 -= 8 * v143;
      }
      v122 -= v143;
      v145 = &v123[v122];
      v21 = *&v123[v122];
      if ( v33 >= v223 - 7 || v144 )
      {
        v158 = (v223 - 2);
        if ( v22 <= 0x40 )
          goto LABEL_185;
        goto LABEL_117;
      }
      v146 = &v36[v21 << v22 >> v124];
      *v33 = *v146;
      v147 = v22 + *(v146 + 2);
      v148 = &v36[v21 << v147 >> v124];
      v149 = &v33[*(v146 + 3)];
      *v149 = *v148;
      v150 = v147 + *(v148 + 2);
      v151 = &v36[v21 << v150 >> v124];
      v152 = &v149[*(v148 + 3)];
      *v152 = *v151;
      v153 = v150 + *(v151 + 2);
      v154 = *(v151 + 3);
      v155 = &v36[v21 << v153 >> v124];
      v156 = &v152[v154];
      *v156 = *v155;
      v157 = *(v155 + 3);
      v22 = v153 + *(v155 + 2);
      v33 = &v156[v157];
      if ( v22 > 0x40 )
        goto LABEL_116;
    }
  }
LABEL_115:
  v145 = &v123[v228];
LABEL_116:
  v158 = (v223 - 2);
LABEL_117:
  while ( v33 <= v158 )
  {
    v159 = &v36[v21 << v22 >> v124];
    *v33 = *v159;
    v33 += *(v159 + 3);
    v22 += *(v159 + 2);
  }
  if ( v33 >= v223 )
    goto LABEL_137;
  v160 = v21 << v22 >> v124;
  v161 = &v36[v160];
  *v33 = *v161;
  if ( *(v161 + 3) != 1 )
  {
    if ( v22 <= 0x3F )
    {
      if ( v22 + BYTE2(v36[v160]) >= 0x40 )
        v22 = 64;
      else
        v22 += BYTE2(v36[v160]);
    }
LABEL_137:
    if ( v27 <= 0x40 )
    {
      while ( 1 )
      {
LABEL_122:
        if ( v230 >= 8 )
        {
          v163 = 0;
          LODWORD(v162) = v27 >> 3;
          v27 &= 7u;
        }
        else
        {
          if ( !v230 )
          {
            v230 = 0;
            v176 = (v224 - 2);
            v164 = v226;
            do
            {
LABEL_197:
              if ( v230 >= 8 )
              {
                v203 = 0;
                LODWORD(v202) = v27 >> 3;
                v27 &= 7u;
              }
              else
              {
                if ( !v230 )
                  goto LABEL_140;
                v202 = v27 >> 3;
                if ( &v226[v230 - v202] >= v226 )
                {
                  v203 = 0;
                }
                else
                {
                  LODWORD(v202) = v230;
                  v203 = 1;
                }
                v27 -= 8 * v202;
              }
              v164 = &v226[v230 - v202];
              v24 = *v164;
              v230 -= v202;
              if ( v34 > v176 )
                break;
              if ( v203 )
                break;
              v204 = &v36[v24 << v27 >> v124];
              *v34 = *v204;
              v27 += *(v204 + 2);
              v34 += *(v204 + 3);
            }
            while ( v27 <= 0x40 );
            goto LABEL_140;
          }
          v162 = v27 >> 3;
          if ( &v226[v230 - v162] >= v226 )
          {
            v163 = 0;
          }
          else
          {
            LODWORD(v162) = v230;
            v163 = 1;
          }
          v27 -= 8 * v162;
        }
        v164 = &v226[v230 - v162];
        v24 = *v164;
        v230 -= v162;
        if ( v34 >= v224 - 7 || v163 )
        {
          v176 = (v224 - 2);
          if ( v27 <= 0x40 )
            goto LABEL_197;
          goto LABEL_140;
        }
        v165 = &v36[v24 << v27 >> v124];
        *v34 = *v165;
        v166 = v27 + *(v165 + 2);
        v167 = &v36[v24 << v166 >> v124];
        v168 = &v34[*(v165 + 3)];
        *v168 = *v167;
        v169 = v166 + *(v167 + 2);
        v170 = &v36[v24 << v169 >> v124];
        v171 = &v168[*(v167 + 3)];
        *v171 = *v170;
        v172 = v169 + *(v170 + 2);
        v173 = *(v170 + 3);
        v174 = &v36[v24 << v172 >> v124];
        v175 = &v171[v173];
        *v175 = *v174;
        v27 = v172 + *(v174 + 2);
        v34 = &v175[*(v174 + 3)];
        if ( v27 > 0x40 )
          goto LABEL_139;
      }
    }
    goto LABEL_138;
  }
  v22 += *(v161 + 2);
  if ( v27 <= 0x40 )
    goto LABEL_122;
LABEL_138:
  v164 = &v226[v230];
LABEL_139:
  v176 = (v224 - 2);
LABEL_140:
  while ( v34 <= v176 )
  {
    v177 = &v36[v24 << v27 >> v124];
    *v34 = *v177;
    v34 += *(v177 + 3);
    v27 += *(v177 + 2);
  }
  if ( v34 < v224 )
  {
    v178 = v24 << v27 >> v124;
    v179 = &v36[v178];
    *v34 = *v179;
    if ( *(v179 + 3) == 1 )
    {
      v27 += *(v179 + 2);
      if ( v31 <= 0x40 )
        goto LABEL_145;
      goto LABEL_161;
    }
    if ( v27 <= 0x3F )
    {
      if ( v27 + BYTE2(v36[v178]) >= 0x40 )
        v27 = 64;
      else
        v27 += BYTE2(v36[v178]);
    }
  }
  if ( v31 > 0x40 )
  {
LABEL_161:
    v182 = &v29[v28];
LABEL_162:
    v194 = (v125 - 2);
    if ( v38 <= v125 - 2 )
      goto LABEL_220;
    goto LABEL_221;
  }
  while ( 1 )
  {
LABEL_145:
    if ( v28 >= 8 )
    {
      v181 = 0;
      LODWORD(v180) = v31 >> 3;
      v31 &= 7u;
      goto LABEL_152;
    }
    if ( !v28 )
      break;
    v180 = v31 >> 3;
    if ( &v29[v28 - v180] >= v29 )
    {
      v181 = 0;
    }
    else
    {
      LODWORD(v180) = v28;
      v181 = 1;
    }
    v31 -= 8 * v180;
LABEL_152:
    v28 -= v180;
    v182 = &v29[v28];
    v30 = *&v29[v28];
    if ( v38 >= v227 || v181 )
    {
      v195 = v28;
      v194 = (v125 - 2);
      if ( v31 <= 0x40 )
        goto LABEL_209;
      goto LABEL_219;
    }
    v183 = &v36[v30 << v31 >> v124];
    *v38 = *v183;
    v184 = v31 + *(v183 + 2);
    v185 = &v36[v30 << v184 >> v124];
    v186 = &v38[*(v183 + 3)];
    *v186 = *v185;
    v187 = v184 + *(v185 + 2);
    v188 = &v36[v30 << v187 >> v124];
    v189 = &v186[*(v185 + 3)];
    *v189 = *v188;
    v190 = v187 + *(v188 + 2);
    v191 = *(v188 + 3);
    v192 = &v36[v30 << v190 >> v124];
    v193 = &v189[v191];
    *v193 = *v192;
    v31 = v190 + *(v192 + 2);
    v38 = &v193[*(v192 + 3)];
    if ( v31 > 0x40 )
      goto LABEL_162;
  }
  v195 = 0;
  v194 = (v125 - 2);
  v182 = v29;
  do
  {
LABEL_209:
    v205 = v195;
    if ( v195 >= 8 )
    {
      v207 = 0;
      LODWORD(v206) = v31 >> 3;
      v31 &= 7u;
    }
    else
    {
      if ( !v195 )
        break;
      v206 = v31 >> 3;
      if ( &v29[v205 - v206] >= v29 )
      {
        v207 = 0;
      }
      else
      {
        LODWORD(v206) = v205;
        v207 = 1;
      }
      v31 -= 8 * v206;
    }
    v208 = v205 - v206;
    v182 = &v29[v208];
    v30 = *&v29[v208];
    if ( v38 > v194 )
      break;
    if ( v207 )
      break;
    v209 = &v36[v30 << v31 >> v124];
    v195 = v208;
    *v38 = *v209;
    v31 += *(v209 + 2);
    v38 += *(v209 + 3);
  }
  while ( v31 <= 0x40 );
LABEL_219:
  while ( v38 <= v194 )
  {
LABEL_220:
    v210 = &v36[v30 << v31 >> v124];
    *v38 = *v210;
    v38 += *(v210 + 3);
    v31 += *(v210 + 2);
  }
LABEL_221:
  if ( v38 < v125 )
  {
    v211 = v30 << v31 >> v124;
    v212 = &v36[v211];
    *v38 = *v212;
    if ( *(v212 + 3) == 1 )
    {
      v31 += *(v212 + 2);
    }
    else if ( v31 <= 0x3F )
    {
      v213 = v31 + BYTE2(v36[v211]);
      if ( v213 >= 0x40 )
        v31 = 64;
      else
        v31 = v213;
    }
  }
  v220 = v31 == 64 && v29 == v182 && v27 == 64 && v226 == v164 && v22 == 64 && v123 == v145 && v17 == 64 && v121 == 6;
  v11 = -20;
  if ( v220 )
    return dstSize;
  return v11;
}
