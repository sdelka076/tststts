//
// Group: FSE_decompress_wksp_bmi2
// Total functions: 2
//

//----- (0000000000181B30) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __FSE_decompress_wksp_bmi2(
        char *dst,
        size_t dstCapacity,
        char *cSrc,
        size_t cSrcSize,
        unsigned int maxLog,
        FSE_DTable *workSpace,
        size_t wkspSize,
        int bmi2)
{
  return _FSE_decompress_wksp_bmi2(dst, dstCapacity, cSrc, cSrcSize, maxLog, workSpace, wkspSize, bmi2);
}

//----- (0000000000B87AA8) ----------------------------------------------------
size_t __fastcall _FSE_decompress_wksp_bmi2(
        char *dst,
        size_t dstCapacity,
        char *cSrc,
        size_t cSrcSize,
        unsigned int maxLog,
        FSE_DTable *workSpace,
        size_t wkspSize,
        int bmi2)
{
  size_t result; // x0
  int v16; // w9
  __int64 v17; // x8
  size_t v18; // x25
  char *v19; // x9
  unsigned __int8 *v20; // x8
  char *v21; // x10
  __int64 v22; // x12
  unsigned __int64 v23; // x13
  unsigned int v24; // w11
  int v25; // w14
  __int64 v26; // x14
  unsigned __int64 v27; // x13
  unsigned int v28; // w11
  int v29; // w12
  unsigned int v30; // w11
  __int64 v31; // x14
  __int64 v32; // x15
  unsigned int v33; // w17
  unsigned __int64 v34; // x16
  __int64 v35; // x13
  __int64 v36; // x11
  __int64 v37; // x15
  unsigned int v38; // w12
  __int64 v39; // x0
  unsigned int v40; // w17
  unsigned __int64 v41; // x16
  __int64 v42; // x13
  __int64 v43; // x12
  unsigned int v44; // w14
  char *v45; // x11
  unsigned __int64 v46; // x15
  char *v47; // x17
  __int64 v48; // x17
  unsigned __int8 *v49; // x13
  bool v50; // cf
  unsigned int v51; // w13
  int v52; // w0
  char *v53; // x16
  char v54; // w2
  int v55; // w1
  char *v56; // x15
  __int64 v57; // x16
  char v58; // w2
  unsigned __int64 v59; // x0
  int v60; // w3
  int v61; // w14
  __int64 v62; // x1
  char *v63; // x16
  unsigned __int64 v64; // x3
  char v65; // w2
  int v66; // w14
  __int64 v67; // x0
  char *v68; // x15
  unsigned __int64 v69; // x3
  int v70; // w2
  int v71; // w14
  unsigned __int64 v72; // x16
  __int64 v73; // x1
  unsigned __int64 v74; // x3
  char *v75; // x9
  char *v76; // x10
  int v77; // w16
  char v78; // w1
  __int64 v79; // x10
  unsigned int v80; // w0
  char *v81; // x2
  __int64 v82; // x3
  __int64 v83; // x1
  unsigned __int64 v84; // x1
  unsigned __int64 v85; // x13
  char *v86; // x14
  int v87; // w15
  unsigned __int64 v88; // x16
  __int64 v89; // x13
  char v90; // w2
  char *v91; // x10
  __int64 v92; // x17
  __int64 v93; // x13
  unsigned int v94; // w17
  char *v95; // x12
  unsigned __int64 v96; // x15
  char *v97; // x1
  __int64 v98; // x0
  unsigned __int8 *v99; // x13
  bool v100; // cf
  unsigned int v101; // w13
  int v102; // w0
  char *v103; // x16
  __int64 v104; // x0
  char v105; // w2
  char *v106; // x15
  __int64 v107; // x16
  int v108; // w17
  __int64 v109; // x0
  __int64 v110; // x3
  __int64 v111; // x2
  __int64 v112; // x16
  __int64 v113; // x0
  int v114; // w17
  char *v115; // x16
  __int64 v116; // x3
  unsigned __int64 v117; // x15
  __int64 v118; // x0
  __int64 v119; // x15
  __int64 v120; // x2
  int v121; // w17
  char *v122; // x15
  __int64 v123; // x3
  unsigned __int64 v124; // x16
  __int64 v125; // x2
  __int64 v126; // x0
  char *v127; // x9
  char *v128; // x10
  __int64 v129; // x16
  char v130; // w2
  __int64 v131; // x10
  unsigned int v132; // w17
  char *v133; // x0
  __int64 v134; // x3
  __int64 v135; // x2
  int v136; // w3
  unsigned __int64 v137; // x2
  char *v138; // x0
  __int64 v139; // x15
  unsigned __int64 v140; // x17
  __int64 v141; // x13
  __int64 v142; // x16
  __int64 v143; // x0
  __int64 v144; // x13
  __int64 v145; // x8
  char v146; // w9
  char *v147; // x8
  __int64 v148; // x8
  unsigned int maxSVPtr; // [xsp+8h] [xbp-268h] BYREF
  unsigned int tableLogPtr; // [xsp+Ch] [xbp-264h] BYREF
  short normalizedCounter[256]; // [xsp+10h] [xbp-260h] BYREF
  __int64 v152; // [xsp+210h] [xbp-60h]

  v152 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  maxSVPtr = 255;
  result = __FSE_readNCount_bmi2(normalizedCounter, &maxSVPtr, &tableLogPtr, cSrc, cSrcSize, 0);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    if ( tableLogPtr > maxLog )
      return -44;
    v16 = (1 << tableLogPtr) + 1;
    v17 = 4LL * v16;
    if ( (((1LL << tableLogPtr) + v17 + 2LL * (maxSVPtr + 1) + 11) & 0xFFFFFFFFFFFFFFFCLL) > wkspSize )
      return -44;
    v18 = result;
    result = _FSE_buildDTable_internal(
               workSpace,
               normalizedCounter,
               maxSVPtr,
               tableLogPtr,
               &workSpace[v16],
               wkspSize - v17);
    if ( result <= 0xFFFFFFFFFFFFFF88LL )
    {
      v19 = &dst[dstCapacity];
      v20 = &cSrc[v18];
      result = cSrcSize - v18;
      v21 = &dst[dstCapacity - 3];
      if ( *(workSpace + 1) )
      {
        if ( result )
        {
          v22 = result - 8;
          if ( result >= 8 )
          {
            if ( v20[result - 1] )
            {
              if ( result > 0xFFFFFFFFFFFFFF88LL )
                return result;
              v23 = *&v20[v22];
              v24 = __clz(v20[result - 1]) ^ 0x1F;
              v25 = 8;
LABEL_28:
              v30 = v25 - v24;
              v31 = *workSpace;
              v32 = BIT_mask_1[v31];
              v33 = v30 + v31;
              v34 = (v23 >> -(v30 + v31)) & v32;
              if ( v30 + v31 <= 0x40 )
              {
                if ( v22 >= 8 )
                {
                  v22 -= v33 >> 3;
                  v23 = *&v20[v22];
                  v33 &= 7u;
                }
                else if ( v22 )
                {
                  v35 = v33 >> 3;
                  if ( &v20[v22 - v35] >= v20 )
                    v36 = v35;
                  else
                    v36 = v22;
                  v22 -= v36;
                  v23 = *&v20[v22];
                  v33 -= 8 * v36;
                }
              }
              v44 = v33 + v31;
              v45 = (workSpace + 1);
              v46 = (v23 >> -v44) & v32;
              if ( v44 >= 0x41 )
                goto LABEL_55;
              if ( v22 >= 8 )
              {
                v22 -= v44 >> 3;
                v23 = *&v20[v22];
                v44 &= 7u;
              }
              else if ( v22 )
              {
                v48 = v44 >> 3;
                v48 = &v20[v22 - v48] >= v20 ? v48 : v22;
                v22 -= v48;
                v23 = *&v20[v22];
                v44 -= 8 * v48;
                if ( v44 > 0x40 )
                {
LABEL_55:
                  v47 = dst;
                  goto LABEL_78;
                }
              }
              v47 = dst;
              do
              {
                if ( v22 >= 8 )
                {
                  v52 = 0;
                  v51 = v44 >> 3;
                  v44 &= 7u;
                }
                else
                {
                  if ( !v22 )
                    break;
                  v49 = &v20[v22 - (v44 >> 3)];
                  v50 = v49 >= v20;
                  if ( v49 >= v20 )
                    v51 = v44 >> 3;
                  else
                    v51 = v22;
                  v52 = !v50;
                  v44 -= 8 * v51;
                }
                v22 -= v51;
                v23 = *&v20[v22];
                if ( v47 >= v21 )
                  break;
                if ( v52 )
                  break;
                v53 = &v45[4 * v34];
                v54 = v53[2];
                v55 = v53[3];
                v56 = &v45[4 * v46];
                v57 = *v53;
                *v47 = v54;
                v58 = v56[2];
                v59 = v23 << v44;
                v60 = -v55;
                v61 = v44 + v55;
                v62 = *v56;
                LODWORD(v56) = v56[3];
                v63 = &v45[4 * (v59 >> v60) + 4 * v57];
                v47[1] = v58;
                v64 = v23 << v61;
                v65 = v63[2];
                v66 = v61 + v56;
                v67 = *v63;
                LODWORD(v63) = v63[3];
                v68 = &v45[4 * (v64 >> -v56) + 4 * v62];
                v47[2] = v65;
                v69 = v23 << v66;
                v70 = v68[3];
                v71 = v66 + v63;
                v72 = v69 >> -v63;
                v73 = *v68;
                v74 = v23 << v71;
                v34 = v72 + v67;
                v44 = v71 + v70;
                v47[3] = v68[2];
                v46 = (v74 >> -v70) + v73;
                v47 += 4;
              }
              while ( v44 <= 0x40 );
LABEL_78:
              v75 = v19 - 2;
              if ( v47 <= v75 )
              {
                while ( 1 )
                {
                  v76 = &v45[4 * v34];
                  v77 = v76[3];
                  v78 = v76[2];
                  v79 = *v76;
                  v80 = v44 + v77;
                  *v47 = v78;
                  v81 = v47 + 1;
                  if ( v44 + v77 > 0x40 )
                  {
                    v91 = v47 + 1;
                    v145 = 2;
                    goto LABEL_152;
                  }
                  if ( v22 >= 8 )
                    break;
                  if ( v22 )
                  {
                    v82 = v80 >> 3;
                    if ( &v20[v22 - v82] >= v20 )
                      v83 = v82;
                    else
                      v83 = v22;
                    v22 -= v83;
                    v80 -= 8 * v83;
LABEL_87:
                    v84 = *&v20[v22];
                    if ( v81 > v75 )
                      return -70;
                    goto LABEL_88;
                  }
                  v84 = v23;
                  if ( v81 > v75 )
                    return -70;
LABEL_88:
                  v85 = v23 << v44;
                  v86 = &v45[4 * v46];
                  v87 = v86[3];
                  v88 = v85 >> -v77;
                  v89 = *v86;
                  v90 = v86[2];
                  v44 = v80 + v87;
                  v34 = v88 + v79;
                  v91 = v47 + 2;
                  v47[1] = v90;
                  if ( v80 + v87 > 0x40 )
                  {
                    v145 = 3;
                    v46 = v34;
LABEL_152:
                    v146 = v45[4 * v46 + 2];
                    v147 = &v47[v145];
LABEL_156:
                    *v91 = v146;
                    return v147 - dst;
                  }
                  v46 = (v84 << v80 >> -v87) + v89;
                  if ( v22 >= 8 )
                  {
                    v22 -= v44 >> 3;
                    v44 &= 7u;
LABEL_96:
                    v84 = *&v20[v22];
                    goto LABEL_97;
                  }
                  if ( v22 )
                  {
                    v92 = v44 >> 3;
                    if ( &v20[v22 - v92] >= v20 )
                      v93 = v92;
                    else
                      v93 = v22;
                    v22 -= v93;
                    v44 -= 8 * v93;
                    goto LABEL_96;
                  }
LABEL_97:
                  result = -70;
                  v47 = v91;
                  v23 = v84;
                  if ( v91 > v75 )
                    return result;
                }
                v22 -= v80 >> 3;
                v80 &= 7u;
                goto LABEL_87;
              }
              return -70;
            }
            return -1;
          }
          v23 = *v20;
          switch ( result )
          {
            case 2uLL:
              goto LABEL_25;
            case 3uLL:
              goto LABEL_24;
            case 4uLL:
              goto LABEL_23;
            case 5uLL:
              goto LABEL_22;
            case 6uLL:
              goto LABEL_21;
            case 7uLL:
              v23 = v23 & 0xFF00FFFFFFFFFFFFLL | (v20[6] << 48);
LABEL_21:
              v23 += v20[5] << 40;
LABEL_22:
              v23 += v20[4] << 32;
LABEL_23:
              v23 += v20[3] << 24;
LABEL_24:
              v23 += v20[2] << 16;
LABEL_25:
              v23 += v20[1] << 8;
              break;
            default:
              break;
          }
          if ( v20[result - 1] )
          {
            v22 = 0;
            v24 = __clz(v20[result - 1]) ^ 0x1F;
            v25 = 72 - 8 * result;
            goto LABEL_28;
          }
          return -20;
        }
        return -72;
      }
      if ( !result )
        return -72;
      v26 = result - 8;
      if ( result < 8 )
      {
        v27 = *v20;
        switch ( result )
        {
          case 2uLL:
            goto LABEL_41;
          case 3uLL:
            goto LABEL_40;
          case 4uLL:
            goto LABEL_39;
          case 5uLL:
            goto LABEL_38;
          case 6uLL:
            goto LABEL_37;
          case 7uLL:
            v27 = v27 & 0xFF00FFFFFFFFFFFFLL | (v20[6] << 48);
LABEL_37:
            v27 += v20[5] << 40;
LABEL_38:
            v27 += v20[4] << 32;
LABEL_39:
            v27 += v20[3] << 24;
LABEL_40:
            v27 += v20[2] << 16;
LABEL_41:
            v27 += v20[1] << 8;
            break;
          default:
            break;
        }
        if ( !v20[result - 1] )
          return -20;
        v26 = 0;
        v28 = __clz(v20[result - 1]) ^ 0x1F;
        v29 = 72 - 8 * result;
      }
      else
      {
        if ( !v20[result - 1] )
          return -1;
        if ( result > 0xFFFFFFFFFFFFFF88LL )
          return result;
        v27 = *&v20[v26];
        v28 = __clz(v20[result - 1]) ^ 0x1F;
        v29 = 8;
      }
      v37 = *workSpace;
      v38 = v29 - v28;
      v39 = BIT_mask_1[v37];
      v40 = v38 + v37;
      v41 = (v27 >> -(v38 + v37)) & v39;
      if ( v38 + v37 <= 0x40 )
      {
        if ( v26 >= 8 )
        {
          v26 -= v40 >> 3;
          v27 = *&v20[v26];
          v40 &= 7u;
        }
        else if ( v26 )
        {
          v42 = v40 >> 3;
          if ( &v20[v26 - v42] >= v20 )
            v43 = v42;
          else
            v43 = v26;
          v26 -= v43;
          v27 = *&v20[v26];
          v40 -= 8 * v43;
        }
      }
      v94 = v40 + v37;
      v95 = (workSpace + 1);
      v96 = (v27 >> -v94) & v39;
      if ( v94 >= 0x41 )
        goto LABEL_103;
      if ( v26 >= 8 )
      {
        v26 -= v94 >> 3;
        v27 = *&v20[v26];
        v94 &= 7u;
      }
      else if ( v26 )
      {
        v98 = v94 >> 3;
        v98 = &v20[v26 - v98] >= v20 ? v98 : v26;
        v26 -= v98;
        v27 = *&v20[v26];
        v94 -= 8 * v98;
        if ( v94 > 0x40 )
        {
LABEL_103:
          v97 = dst;
          goto LABEL_126;
        }
      }
      v97 = dst;
      do
      {
        if ( v26 >= 8 )
        {
          v102 = 0;
          v101 = v94 >> 3;
          v94 &= 7u;
        }
        else
        {
          if ( !v26 )
            break;
          v99 = &v20[v26 - (v94 >> 3)];
          v100 = v99 >= v20;
          if ( v99 >= v20 )
            v101 = v94 >> 3;
          else
            v101 = v26;
          v102 = !v100;
          v94 -= 8 * v101;
        }
        v26 -= v101;
        v27 = *&v20[v26];
        if ( v97 >= v21 )
          break;
        if ( v102 )
          break;
        v103 = &v95[4 * v41];
        v104 = v103[3];
        v105 = v103[2];
        v106 = &v95[4 * v96];
        v107 = *v103;
        v108 = v94 + v104;
        v109 = BIT_mask_1[v104];
        *v97 = v105;
        v110 = v106[3];
        v111 = *v106;
        v112 = ((v27 >> -v108) & v109) + v107;
        v113 = BIT_mask_1[v110];
        v114 = v108 + v110;
        v97[1] = v106[2];
        v115 = &v95[4 * v112];
        v116 = v115[3];
        v117 = (v27 >> -v114) & v113;
        v118 = *v115;
        v119 = v117 + v111;
        v120 = BIT_mask_1[v116];
        v121 = v114 + v116;
        v97[2] = v115[2];
        v122 = &v95[4 * v119];
        v123 = v122[3];
        v124 = (v27 >> -v121) & v120;
        v125 = *v122;
        v41 = v124 + v118;
        v126 = BIT_mask_1[v123];
        v94 = v121 + v123;
        v97[3] = v122[2];
        v96 = ((v27 >> -v94) & v126) + v125;
        v97 += 4;
      }
      while ( v94 <= 0x40 );
LABEL_126:
      v127 = v19 - 2;
      if ( v97 > v127 )
        return -70;
      while ( 1 )
      {
        v128 = &v95[4 * v41];
        v129 = v128[3];
        v130 = v128[2];
        v131 = *v128;
        v132 = v94 + v129;
        *v97 = v130;
        v133 = v97 + 1;
        if ( v132 > 0x40 )
        {
          v91 = v97 + 1;
          v148 = 2;
LABEL_155:
          v146 = v95[4 * v96 + 2];
          v147 = &v97[v148];
          goto LABEL_156;
        }
        if ( v26 >= 8 )
          break;
        if ( v26 )
        {
          v134 = v132 >> 3;
          if ( &v20[v26 - v134] >= v20 )
            v135 = v134;
          else
            v135 = v26;
          v26 -= v135;
          v136 = v132 - 8 * v135;
LABEL_136:
          v137 = *&v20[v26];
          if ( v133 > v127 )
            return -70;
          goto LABEL_137;
        }
        v136 = v132;
        v137 = v27;
        if ( v133 > v127 )
          return -70;
LABEL_137:
        v138 = &v95[4 * v96];
        v139 = v138[3];
        v140 = v27 >> -v132;
        v141 = *v138;
        v142 = v140 & BIT_mask_1[v129];
        v94 = v136 + v139;
        v41 = v142 + v131;
        v91 = v97 + 2;
        v97[1] = v138[2];
        if ( (v136 + v139) > 0x40 )
        {
          v148 = 3;
          v96 = v41;
          goto LABEL_155;
        }
        v96 = ((v137 >> -v94) & BIT_mask_1[v139]) + v141;
        if ( v26 >= 8 )
        {
          v26 -= v94 >> 3;
          v94 &= 7u;
LABEL_145:
          v137 = *&v20[v26];
          goto LABEL_146;
        }
        if ( v26 )
        {
          v143 = v94 >> 3;
          if ( &v20[v26 - v143] >= v20 )
            v144 = v143;
          else
            v144 = v26;
          v26 -= v144;
          v94 -= 8 * v144;
          goto LABEL_145;
        }
LABEL_146:
        result = -70;
        v97 += 2;
        v27 = v137;
        if ( v91 > v127 )
          return result;
      }
      v26 -= v132 >> 3;
      v136 = v132 & 7;
      goto LABEL_136;
    }
  }
  return result;
}
