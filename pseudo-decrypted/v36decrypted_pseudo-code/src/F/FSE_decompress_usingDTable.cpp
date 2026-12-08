//
// Group: FSE_decompress_usingDTable
// Total functions: 1
//

//----- (0000000000B8727C) ----------------------------------------------------
size_t __fastcall _FSE_decompress_usingDTable(
        void *dst,
        size_t originalSize,
        const void *cSrc,
        size_t cSrcSize,
        const FSE_DTable *dt)
{
  char *v5; // x8
  char *v6; // x9
  signed __int64 v7; // x11
  unsigned __int64 v8; // x12
  unsigned int v9; // w10
  int v10; // w13
  signed __int64 v11; // x13
  unsigned __int64 v12; // x12
  unsigned int v13; // w10
  int v14; // w11
  unsigned int v16; // w10
  __int64 v17; // x13
  __int64 v18; // x14
  unsigned int v19; // w16
  unsigned __int64 v20; // x15
  __int64 v21; // x12
  __int64 v22; // x10
  __int64 v23; // x14
  unsigned int v24; // w11
  __int64 v25; // x17
  unsigned int v26; // w16
  unsigned __int64 v27; // x15
  __int64 v28; // x12
  __int64 v29; // x11
  unsigned int v30; // w13
  const FSE_DTable *v31; // x10
  unsigned __int64 v32; // x14
  char *v33; // x16
  __int64 v34; // x16
  char *v35; // x12
  bool v36; // cf
  unsigned int v37; // w12
  int v38; // w17
  const FSE_DTable *v39; // x15
  char v40; // w3
  int v41; // w1
  const FSE_DTable *v42; // x14
  __int64 v43; // x15
  char v44; // w3
  unsigned __int64 v45; // x17
  int v46; // w4
  int v47; // w13
  __int64 v48; // x1
  const FSE_DTable *v49; // x15
  unsigned __int64 v50; // x4
  char v51; // w3
  int v52; // w13
  __int64 v53; // x17
  const FSE_DTable *v54; // x14
  unsigned __int64 v55; // x4
  int v56; // w3
  int v57; // w13
  unsigned __int64 v58; // x15
  __int64 v59; // x1
  unsigned __int64 v60; // x4
  char *v61; // x8
  const FSE_DTable *v62; // x9
  int v63; // w15
  char v64; // w1
  __int64 v65; // x9
  unsigned int v66; // w17
  char *v67; // x3
  __int64 v68; // x4
  __int64 v69; // x1
  unsigned __int64 v70; // x1
  unsigned __int64 v71; // x12
  const FSE_DTable *v72; // x13
  int v73; // w14
  unsigned __int64 v74; // x15
  __int64 v75; // x12
  char v76; // w3
  char *v77; // x9
  __int64 v78; // x16
  __int64 v79; // x12
  unsigned int v80; // w16
  const FSE_DTable *v81; // x11
  unsigned __int64 v82; // x14
  char *v83; // x17
  signed __int64 v84; // x17
  char *v85; // x12
  bool v86; // cf
  unsigned int v87; // w12
  int v88; // w1
  const FSE_DTable *v89; // x15
  __int64 v90; // x1
  char v91; // w3
  const FSE_DTable *v92; // x14
  __int64 v93; // x15
  int v94; // w16
  __int64 v95; // x1
  __int64 v96; // x4
  __int64 v97; // x3
  __int64 v98; // x15
  __int64 v99; // x1
  int v100; // w16
  const FSE_DTable *v101; // x15
  __int64 v102; // x4
  unsigned __int64 v103; // x14
  __int64 v104; // x1
  __int64 v105; // x14
  __int64 v106; // x3
  int v107; // w16
  const FSE_DTable *v108; // x14
  __int64 v109; // x4
  unsigned __int64 v110; // x15
  __int64 v111; // x3
  __int64 v112; // x1
  char *v113; // x8
  const FSE_DTable *v114; // x9
  __int64 v115; // x15
  char v116; // w1
  __int64 v117; // x9
  unsigned int v118; // w16
  char *v119; // x3
  __int64 v120; // x4
  __int64 v121; // x1
  int v122; // w4
  unsigned __int64 v123; // x1
  const FSE_DTable *v124; // x3
  __int64 v125; // x14
  unsigned __int64 v126; // x16
  __int64 v127; // x12
  __int64 v128; // x15
  __int64 v129; // x17
  __int64 v130; // x12
  __int64 v131; // x8
  char v132; // w10
  char *v133; // x8
  __int64 v134; // x8

  v5 = dst + originalSize;
  v6 = dst + originalSize - 3;
  if ( !*(dt + 1) )
  {
    if ( !cSrcSize )
      return -72;
    v11 = cSrcSize - 8;
    if ( cSrcSize < 8 )
    {
      v12 = *cSrc;
      switch ( cSrcSize )
      {
        case 2uLL:
          goto LABEL_36;
        case 3uLL:
          goto LABEL_35;
        case 4uLL:
          goto LABEL_34;
        case 5uLL:
          goto LABEL_33;
        case 6uLL:
          goto LABEL_32;
        case 7uLL:
          v12 = v12 & 0xFF00FFFFFFFFFFFFLL | (*(cSrc + 6) << 48);
LABEL_32:
          v12 += *(cSrc + 5) << 40;
LABEL_33:
          v12 += *(cSrc + 4) << 32;
LABEL_34:
          v12 += *(cSrc + 3) << 24;
LABEL_35:
          v12 += *(cSrc + 2) << 16;
LABEL_36:
          v12 += *(cSrc + 1) << 8;
          break;
        default:
          break;
      }
      if ( !*(cSrc + cSrcSize - 1) )
        return -20;
      v11 = 0;
      v13 = __clz(*(cSrc + cSrcSize - 1)) ^ 0x1F;
      v14 = 72 - 8 * cSrcSize;
    }
    else
    {
      if ( !*(cSrc + cSrcSize - 1) )
        return -1;
      if ( cSrcSize > 0xFFFFFFFFFFFFFF88LL )
        return cSrcSize;
      v12 = *(cSrc + v11);
      v13 = __clz(*(cSrc + cSrcSize - 1)) ^ 0x1F;
      v14 = 8;
    }
    v23 = *dt;
    v24 = v14 - v13;
    v25 = BIT_mask_1[v23];
    v26 = v24 + v23;
    v27 = (v12 >> -(v24 + v23)) & v25;
    if ( v24 + v23 <= 0x40 )
    {
      if ( v11 >= 8 )
      {
        v11 -= v26 >> 3;
        v12 = *(cSrc + v11);
        v26 &= 7u;
      }
      else if ( v11 )
      {
        v28 = v26 >> 3;
        if ( cSrc + v11 - v28 >= cSrc )
          v29 = v28;
        else
          v29 = v11;
        v11 -= v29;
        v12 = *(cSrc + v11);
        v26 -= 8 * v29;
      }
    }
    v80 = v26 + v23;
    v81 = dt + 1;
    v82 = (v12 >> -v80) & v25;
    if ( v80 >= 0x41 )
      goto LABEL_101;
    if ( v11 >= 8 )
    {
      v11 -= v80 >> 3;
      v12 = *(cSrc + v11);
      v80 &= 7u;
    }
    else if ( v11 )
    {
      v84 = v80 >> 3;
      v84 = cSrc + v11 - v84 >= cSrc ? v84 : v11;
      v11 -= v84;
      v12 = *(cSrc + v11);
      v80 -= 8 * v84;
      if ( v80 > 0x40 )
      {
LABEL_101:
        v83 = dst;
LABEL_124:
        v113 = v5 - 2;
        if ( v83 > v113 )
          return -70;
        while ( 1 )
        {
          v114 = &v81[v27];
          v115 = *(v114 + 3);
          v116 = *(v114 + 2);
          v117 = *v114;
          v118 = v80 + v115;
          *v83 = v116;
          v119 = v83 + 1;
          if ( v118 > 0x40 )
          {
            v77 = v83 + 1;
            v134 = 2;
LABEL_153:
            v132 = BYTE2(v81[v82]);
            v133 = &v83[v134];
            goto LABEL_154;
          }
          if ( v11 >= 8 )
            break;
          if ( v11 )
          {
            v120 = v118 >> 3;
            if ( cSrc + v11 - v120 >= cSrc )
              v121 = v120;
            else
              v121 = v11;
            v11 -= v121;
            v122 = v118 - 8 * v121;
LABEL_134:
            v123 = *(cSrc + v11);
            if ( v119 > v113 )
              return -70;
            goto LABEL_135;
          }
          v122 = v118;
          v123 = v12;
          if ( v119 > v113 )
            return -70;
LABEL_135:
          v124 = &v81[v82];
          v125 = *(v124 + 3);
          v126 = v12 >> -v118;
          v127 = *v124;
          v128 = v126 & BIT_mask_1[v115];
          v80 = v122 + v125;
          v27 = v128 + v117;
          v77 = v83 + 2;
          v83[1] = *(v124 + 2);
          if ( (v122 + v125) > 0x40 )
          {
            v134 = 3;
            v82 = v27;
            goto LABEL_153;
          }
          v82 = ((v123 >> -v80) & BIT_mask_1[v125]) + v127;
          if ( v11 >= 8 )
          {
            v11 -= v80 >> 3;
            v80 &= 7u;
LABEL_143:
            v123 = *(cSrc + v11);
            goto LABEL_144;
          }
          if ( v11 )
          {
            v129 = v80 >> 3;
            if ( cSrc + v11 - v129 >= cSrc )
              v130 = v129;
            else
              v130 = v11;
            v11 -= v130;
            v80 -= 8 * v130;
            goto LABEL_143;
          }
LABEL_144:
          cSrcSize = -70;
          v83 = v77;
          v12 = v123;
          if ( v77 > v113 )
            return cSrcSize;
        }
        v11 -= v118 >> 3;
        v122 = v118 & 7;
        goto LABEL_134;
      }
    }
    v83 = dst;
    do
    {
      if ( v11 >= 8 )
      {
        v88 = 0;
        v87 = v80 >> 3;
        v80 &= 7u;
      }
      else
      {
        if ( !v11 )
          goto LABEL_124;
        v85 = cSrc + v11 - (v80 >> 3);
        v86 = v85 >= cSrc;
        if ( v85 >= cSrc )
          v87 = v80 >> 3;
        else
          v87 = v11;
        v88 = !v86;
        v80 -= 8 * v87;
      }
      v11 -= v87;
      v12 = *(cSrc + v11);
      if ( v83 >= v6 )
        break;
      if ( v88 )
        break;
      v89 = &v81[v27];
      v90 = *(v89 + 3);
      v91 = *(v89 + 2);
      v92 = &v81[v82];
      v93 = *v89;
      v94 = v80 + v90;
      v95 = BIT_mask_1[v90];
      *v83 = v91;
      v96 = *(v92 + 3);
      v97 = *v92;
      v98 = ((v12 >> -v94) & v95) + v93;
      v99 = BIT_mask_1[v96];
      v100 = v94 + v96;
      v83[1] = *(v92 + 2);
      v101 = &v81[v98];
      v102 = *(v101 + 3);
      v103 = (v12 >> -v100) & v99;
      v104 = *v101;
      v105 = v103 + v97;
      v106 = BIT_mask_1[v102];
      v107 = v100 + v102;
      v83[2] = *(v101 + 2);
      v108 = &v81[v105];
      v109 = *(v108 + 3);
      v110 = (v12 >> -v107) & v106;
      v111 = *v108;
      v27 = v110 + v104;
      v112 = BIT_mask_1[v109];
      v80 = v107 + v109;
      v83[3] = *(v108 + 2);
      v82 = ((v12 >> -v80) & v112) + v111;
      v83 += 4;
    }
    while ( v80 <= 0x40 );
    goto LABEL_124;
  }
  if ( !cSrcSize )
    return -72;
  v7 = cSrcSize - 8;
  if ( cSrcSize < 8 )
  {
    v8 = *cSrc;
    switch ( cSrcSize )
    {
      case 2uLL:
        goto LABEL_19;
      case 3uLL:
        goto LABEL_18;
      case 4uLL:
        goto LABEL_17;
      case 5uLL:
        goto LABEL_16;
      case 6uLL:
        goto LABEL_15;
      case 7uLL:
        v8 = v8 & 0xFF00FFFFFFFFFFFFLL | (*(cSrc + 6) << 48);
LABEL_15:
        v8 += *(cSrc + 5) << 40;
LABEL_16:
        v8 += *(cSrc + 4) << 32;
LABEL_17:
        v8 += *(cSrc + 3) << 24;
LABEL_18:
        v8 += *(cSrc + 2) << 16;
LABEL_19:
        v8 += *(cSrc + 1) << 8;
        break;
      default:
        break;
    }
    if ( !*(cSrc + cSrcSize - 1) )
      return -20;
    v7 = 0;
    v9 = __clz(*(cSrc + cSrcSize - 1)) ^ 0x1F;
    v10 = 72 - 8 * cSrcSize;
  }
  else
  {
    if ( !*(cSrc + cSrcSize - 1) )
      return -1;
    if ( cSrcSize > 0xFFFFFFFFFFFFFF88LL )
      return cSrcSize;
    v8 = *(cSrc + v7);
    v9 = __clz(*(cSrc + cSrcSize - 1)) ^ 0x1F;
    v10 = 8;
  }
  v16 = v10 - v9;
  v17 = *dt;
  v18 = BIT_mask_1[v17];
  v19 = v16 + v17;
  v20 = (v8 >> -(v16 + v17)) & v18;
  if ( v16 + v17 <= 0x40 )
  {
    if ( v7 >= 8 )
    {
      v7 -= v19 >> 3;
      v8 = *(cSrc + v7);
      v19 &= 7u;
    }
    else if ( v7 )
    {
      v21 = v19 >> 3;
      if ( cSrc + v7 - v21 >= cSrc )
        v22 = v21;
      else
        v22 = v7;
      v7 -= v22;
      v8 = *(cSrc + v7);
      v19 -= 8 * v22;
    }
  }
  v30 = v19 + v17;
  v31 = dt + 1;
  v32 = (v8 >> -v30) & v18;
  if ( v30 >= 0x41 )
    goto LABEL_50;
  if ( v7 >= 8 )
  {
    v7 -= v30 >> 3;
    v8 = *(cSrc + v7);
    v30 &= 7u;
    goto LABEL_59;
  }
  if ( !v7
    || ((v34 = v30 >> 3, cSrc + v7 - v34 >= cSrc) ? (v34 = v34) : (v34 = v7),
        v7 -= v34,
        v8 = *(cSrc + v7),
        v30 -= 8 * v34,
        v30 <= 0x40) )
  {
LABEL_59:
    v33 = dst;
    do
    {
      if ( v7 >= 8 )
      {
        v38 = 0;
        v37 = v30 >> 3;
        v30 &= 7u;
      }
      else
      {
        if ( !v7 )
          goto LABEL_73;
        v35 = cSrc + v7 - (v30 >> 3);
        v36 = v35 >= cSrc;
        if ( v35 >= cSrc )
          v37 = v30 >> 3;
        else
          v37 = v7;
        v38 = !v36;
        v30 -= 8 * v37;
      }
      v7 -= v37;
      v8 = *(cSrc + v7);
      if ( v33 >= v6 )
        break;
      if ( v38 )
        break;
      v39 = &v31[v20];
      v40 = *(v39 + 2);
      v41 = *(v39 + 3);
      v42 = &v31[v32];
      v43 = *v39;
      *v33 = v40;
      v44 = *(v42 + 2);
      v45 = v8 << v30;
      v46 = -v41;
      v47 = v30 + v41;
      v48 = *v42;
      LODWORD(v42) = *(v42 + 3);
      v49 = &v31[(v45 >> v46) + v43];
      v33[1] = v44;
      v50 = v8 << v47;
      v51 = *(v49 + 2);
      v52 = v47 + v42;
      v53 = *v49;
      LODWORD(v49) = *(v49 + 3);
      v54 = &v31[(v50 >> -v42) + v48];
      v33[2] = v51;
      v55 = v8 << v52;
      v56 = *(v54 + 3);
      v57 = v52 + v49;
      v58 = v55 >> -v49;
      v59 = *v54;
      v60 = v8 << v57;
      v20 = v58 + v53;
      v30 = v57 + v56;
      v33[3] = *(v54 + 2);
      v32 = (v60 >> -v56) + v59;
      v33 += 4;
    }
    while ( v30 <= 0x40 );
    goto LABEL_73;
  }
LABEL_50:
  v33 = dst;
LABEL_73:
  v61 = v5 - 2;
  if ( v33 > v61 )
    return -70;
  while ( 1 )
  {
    v62 = &v31[v20];
    v63 = *(v62 + 3);
    v64 = *(v62 + 2);
    v65 = *v62;
    v66 = v30 + v63;
    *v33 = v64;
    v67 = v33 + 1;
    if ( v30 + v63 > 0x40 )
    {
      v77 = v33 + 1;
      v131 = 2;
      goto LABEL_150;
    }
    if ( v7 >= 8 )
    {
      v7 -= v66 >> 3;
      v66 &= 7u;
      goto LABEL_83;
    }
    if ( v7 )
    {
      v68 = v66 >> 3;
      if ( cSrc + v7 - v68 >= cSrc )
        v69 = v68;
      else
        v69 = v7;
      v7 -= v69;
      v66 -= 8 * v69;
LABEL_83:
      v70 = *(cSrc + v7);
      if ( v67 > v61 )
        return -70;
      goto LABEL_84;
    }
    v70 = v8;
    if ( v67 > v61 )
      return -70;
LABEL_84:
    v71 = v8 << v30;
    v72 = &v31[v32];
    v73 = *(v72 + 3);
    v74 = v71 >> -v63;
    v75 = *v72;
    v76 = *(v72 + 2);
    v30 = v66 + v73;
    v20 = v74 + v65;
    v77 = v33 + 2;
    v33[1] = v76;
    if ( v66 + v73 > 0x40 )
      break;
    v32 = (v70 << v66 >> -v73) + v75;
    if ( v7 >= 8 )
    {
      v7 -= v30 >> 3;
      v30 &= 7u;
LABEL_92:
      v70 = *(cSrc + v7);
      goto LABEL_93;
    }
    if ( v7 )
    {
      v78 = v30 >> 3;
      if ( cSrc + v7 - v78 >= cSrc )
        v79 = v78;
      else
        v79 = v7;
      v7 -= v79;
      v30 -= 8 * v79;
      goto LABEL_92;
    }
LABEL_93:
    cSrcSize = -70;
    v33 = v77;
    v8 = v70;
    if ( v77 > v61 )
      return cSrcSize;
  }
  v131 = 3;
  v32 = v20;
LABEL_150:
  v132 = BYTE2(v31[v32]);
  v133 = &v33[v131];
LABEL_154:
  cSrcSize = v133 - dst;
  *v77 = v132;
  return cSrcSize;
}
