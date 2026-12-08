//
// Group: processPropertySeq
// Total functions: 1
//

//----- (000000000089E188) ----------------------------------------------------
unsigned __int64 __fastcall _processPropertySeq(
        unsigned __int64 result,
        __int64 *a2,
        unsigned __int8 a3,
        int a4,
        int a5)
{
  __int64 v5; // x28
  __int64 v6; // x8
  __int64 v7; // x19
  __int64 v9; // x25
  unsigned __int64 v10; // x9
  int v11; // w24
  int v14; // w27
  unsigned __int64 v15; // x20
  int v16; // w26
  __int64 v17; // x12
  int v18; // w8
  _BYTE *v19; // x9
  __int64 v20; // x10
  char v21; // w11
  unsigned __int8 *v22; // x12
  int v23; // w13
  __int64 v24; // x12
  int v25; // w8
  _BYTE *v26; // x9
  __int64 v27; // x10
  char v28; // w11
  unsigned __int8 *v29; // x12
  int v30; // w13
  int v31; // w10
  int v32; // w8
  char *v33; // x24
  __int64 v34; // x19
  char v35; // w10
  int v36; // w8
  char *v37; // x23
  int v38; // w8
  char *v39; // x23
  int v40; // w8
  int v41; // w9
  char *v42; // x23
  __int64 v43; // x13
  unsigned __int64 v44; // x10
  unsigned int v45; // w8
  __int64 v46; // x11
  uint8x8_t v47; // d0
  _BYTE *v48; // x13
  unsigned __int64 v49; // x14
  unsigned __int64 v50; // d1
  int v51; // w8
  int v52; // w13
  int v53; // w10
  char v54; // w14
  __int64 v55; // x16
  _BYTE *v56; // x15
  int v57; // w14
  __int64 v58; // x16
  int v59; // w17
  int v60; // t1
  int v61; // w1
  __int64 v62; // x14
  unsigned __int8 *v63; // x15
  int v64; // t1
  int v65; // w8
  __int64 v66; // x11
  __int64 v67; // x10
  unsigned __int8 v68; // w9
  unsigned int v69; // w13
  __int64 v70; // x12
  int v71; // w9
  int *v72; // x8
  int v73; // w8
  char *v74; // x23
  __int64 v75; // x9
  _BYTE *v76; // x10
  int v77; // w9
  char *v78; // x8
  int *v79; // x8
  int v80; // w9
  int v81; // w9
  char *v82; // x9
  int v83; // w9
  int *v84; // x8
  int v85; // w9
  int v86; // w19
  int v87; // w8
  char *v88; // x23
  int v89; // w9
  int v90; // w8
  int v91; // w9
  int v92; // w10
  unsigned __int64 v93; // x9
  __int64 v94; // x8
  int8x16_t *v95; // x11
  int8x16_t v96; // q0
  __int64 v97; // x12
  int8x16_t v98; // q2
  int v99; // w9
  _BYTE *v100; // x8
  int v101; // w1
  int v102; // w9
  __int64 v103; // x8
  _BYTE *v104; // x10
  unsigned __int8 *v105; // x11
  int v106; // w12
  int v107; // w9
  char *v108; // x8
  int v109; // w8
  int v110; // w9
  int v111; // [xsp+4h] [xbp-5Ch]
  int v112; // [xsp+4h] [xbp-5Ch]

  v5 = *(a2 + 28);
  v7 = *a2;
  v6 = a2[1];
  v9 = *(result + 128);
  v10 = *(*a2 + 8 * v5 + a3);
  v11 = a5;
  *(a2 + 7) = v10 & 0xF;
  v14 = *(v7 + 8 * (v10 & 0xF) + 7);
  v15 = result;
  v16 = a4;
  switch ( *(v6 + (v10 >> 4)) )
  {
    case 1:
      *(a2 + 4) = a4;
      if ( v14 )
        goto LABEL_171;
      goto LABEL_3;
    case 2:
      v16 = *(a2 + 4);
      if ( *(v7 + 8 * (v10 & 0xF) + 7) )
        goto LABEL_171;
      goto LABEL_3;
    case 3:
      v17 = *(a2 + 4);
      if ( v17 < a4 )
      {
        v18 = 0;
        v19 = (v9 + v17);
        v20 = a4 - v17;
        v21 = *(a2 + 36) + 1;
        v22 = (*(result + 120) + v17);
        do
        {
          v23 = *v22;
          v18 -= v23 == 22;
          if ( !v18 )
            *v19 = v21;
          if ( (v23 & 0xFE) == 0x14 )
            ++v18;
          --v20;
          ++v19;
          ++v22;
        }
        while ( v20 );
      }
      goto LABEL_170;
    case 4:
      v24 = *(a2 + 4);
      if ( v24 < a4 )
      {
        v25 = 0;
        v26 = (v9 + v24);
        v27 = a4 - v24;
        v28 = *(a2 + 36) + 2;
        v29 = (*(result + 120) + v24);
        do
        {
          v30 = *v29;
          v25 -= v30 == 22;
          if ( !v25 )
            *v26 = v28;
          if ( (v30 & 0xFE) == 0x14 )
            ++v25;
          --v27;
          ++v26;
          ++v29;
        }
        while ( v27 );
      }
      goto LABEL_170;
    case 5:
      v31 = *(a2 + 5);
      if ( v31 < 0 )
        goto LABEL_134;
      v32 = *(result + 424);
      if ( v32 )
      {
        v33 = *(result + 440);
      }
      else
      {
        v111 = *(a2 + 5);
        result = _uprv_malloc_58(0x50u);
        *(v15 + 440) = result;
        if ( !result )
          goto LABEL_132;
        v31 = v111;
        v33 = result;
        v32 = 10;
        *(v15 + 424) = 10;
      }
      v77 = *(v15 + 428);
      if ( v77 < v32 )
      {
LABEL_105:
        v78 = &v33[8 * v77];
        *v78 = v31;
        *(v78 + 1) = 1;
        ++*(v15 + 428);
        goto LABEL_133;
      }
      v112 = v31;
      result = _uprv_realloc_58(v33, 16LL * v32);
      *(v15 + 440) = result;
      if ( result )
      {
        v77 = *(v15 + 428);
        v31 = v112;
        v33 = result;
        *(v15 + 424) *= 2;
        goto LABEL_105;
      }
      *(v15 + 440) = v33;
LABEL_132:
      *(v15 + 436) = 7;
LABEL_133:
      v11 = a5;
LABEL_134:
      *(a2 + 5) = -1;
      v89 = *(v15 + 424);
      if ( v89 && (v90 = *(v15 + 428), v90 > *(v15 + 432)) )
      {
        v91 = *(a2 + 6);
        v92 = v91 + 1;
        if ( v91 + 1 < a4 )
        {
          v93 = (a4 - v91 - 2) + 1LL;
          v94 = v92;
          if ( v93 < 0x20 )
            goto LABEL_141;
          v94 = (v93 & 0x1FFFFFFE0LL) + v92;
          v95 = (v92 + v9 + 16);
          v96.n128_u64[0] = 0xFEFEFEFEFEFEFEFELL;
          v96.n128_u64[1] = 0xFEFEFEFEFEFEFEFELL;
          v97 = v93 & 0x1FFFFFFE0LL;
          do
          {
            v97 -= 32;
            v98 = vandq_s8(vaddq_s8(*v95, v96), v96);
            v95[-1] = vandq_s8(vaddq_s8(v95[-1], v96), v96);
            *v95 = v98;
            v95 += 2;
          }
          while ( v97 );
          if ( v93 != (v93 & 0x1FFFFFFE0LL) )
          {
LABEL_141:
            v99 = a4 - v94;
            v100 = (v9 + v94);
            do
            {
              --v99;
              *v100 = (*v100 - 2) & 0xFE;
              ++v100;
            }
            while ( v99 );
          }
          v90 = *(v15 + 428);
        }
        *(v15 + 432) = v90;
        *(a2 + 6) = -1;
        if ( a3 == 5 )
        {
          v89 = *(v15 + 424);
          if ( v89 )
          {
            v42 = *(v15 + 440);
            if ( v90 < v89 )
              goto LABEL_160;
          }
          else
          {
            result = _uprv_malloc_58(0x50u);
            *(v15 + 440) = result;
            if ( !result )
              goto LABEL_163;
            v90 = *(v15 + 428);
            v42 = result;
            v89 = 10;
            *(v15 + 424) = 10;
            if ( v90 < 10 )
            {
LABEL_160:
              v79 = &v42[8 * v90];
              v80 = 1;
LABEL_161:
              *v79 = a4;
              v79[1] = v80;
              ++*(v15 + 428);
LABEL_164:
              *(v15 + 432) = *(v15 + 428);
              if ( v14 )
                goto LABEL_171;
              goto LABEL_3;
            }
          }
          goto LABEL_158;
        }
      }
      else
      {
        *(a2 + 6) = -1;
        v16 = a4;
        if ( (*(v7 + 8 * v5 + 7) & 1) != 0 )
        {
          if ( *(a2 + 4) <= 0 )
            v16 = a4;
          else
            v16 = *(a2 + 4);
        }
        if ( a3 == 5 )
        {
          if ( v89 )
          {
            v42 = *(v15 + 440);
          }
          else
          {
            result = _uprv_malloc_58(0x50u);
            *(v15 + 440) = result;
            if ( !result )
              goto LABEL_163;
            v42 = result;
            v89 = 10;
            *(v15 + 424) = 10;
          }
          v90 = *(v15 + 428);
          if ( v90 < v89 )
            goto LABEL_160;
LABEL_158:
          result = _uprv_realloc_58(v42, 16LL * v89);
          *(v15 + 440) = result;
          if ( result )
          {
            v90 = *(v15 + 428);
            v42 = result;
            *(v15 + 424) *= 2;
            goto LABEL_160;
          }
LABEL_162:
          *(v15 + 440) = v42;
LABEL_163:
          *(v15 + 436) = 7;
          goto LABEL_164;
        }
      }
LABEL_170:
      if ( v14 )
        goto LABEL_171;
      goto LABEL_3;
    case 6:
      if ( *(result + 424) >= 1 )
        *(result + 428) = *(result + 432);
      a2[2] = -1;
      *(a2 + 6) = a5 - 1;
      if ( v14 )
        goto LABEL_171;
      goto LABEL_3;
    case 7:
      if ( a3 != 3 || *(*(result + 120) + a4) != 5 || *(result + 140) == 6 )
      {
        if ( *(a2 + 5) != -1 )
          goto LABEL_170;
        *(a2 + 5) = a4;
        if ( !v14 )
          goto LABEL_3;
LABEL_171:
        v101 = *(a2 + 36) + v14;
        if ( v16 >= *(a2 + 8) )
        {
          if ( v16 < v11 )
            return __memset((v9 + v16), v101, (~v16 + v11) + 1LL);
        }
        else if ( v16 < v11 )
        {
          v102 = 0;
          v103 = v11 - v16;
          v104 = (*(v15 + 128) + v16);
          v105 = (*(v15 + 120) + v16);
          do
          {
            v106 = *v105;
            v102 -= v106 == 22;
            if ( !v102 )
              *v104 = v101;
            if ( (v106 & 0xFE) == 0x14 )
              ++v102;
            --v103;
            ++v104;
            ++v105;
          }
          while ( v103 );
        }
        return result;
      }
      v86 = *(a2 + 5);
      if ( v86 == -1 )
      {
        *(a2 + 6) = a5 - 1;
        if ( !v14 )
          goto LABEL_3;
        goto LABEL_171;
      }
      if ( v86 < 0 )
        goto LABEL_195;
      v87 = *(result + 424);
      if ( v87 )
      {
        v88 = *(result + 440);
      }
      else
      {
        result = _uprv_malloc_58(0x50u);
        *(v15 + 440) = result;
        if ( !result )
          goto LABEL_193;
        v88 = result;
        v87 = 10;
        *(v15 + 424) = 10;
      }
      v107 = *(v15 + 428);
      if ( v107 < v87 )
      {
LABEL_191:
        v108 = &v88[8 * v107];
        *v108 = v86;
        *(v108 + 1) = 1;
        ++*(v15 + 428);
LABEL_194:
        *(a2 + 5) = -2;
LABEL_195:
        v109 = *(v15 + 424);
        if ( v109 )
        {
          v74 = *(v15 + 440);
        }
        else
        {
          result = _uprv_malloc_58(0x50u);
          *(v15 + 440) = result;
          if ( !result )
            goto LABEL_204;
          v74 = result;
          v109 = 10;
          *(v15 + 424) = 10;
        }
        v110 = *(v15 + 428);
        if ( v110 >= v109 )
        {
          result = _uprv_realloc_58(v74, 16LL * v109);
          *(v15 + 440) = result;
          if ( !result )
            goto LABEL_203;
          v110 = *(v15 + 428);
          v74 = result;
          *(v15 + 424) *= 2;
        }
        v84 = &v74[8 * v110];
        v85 = 1;
        goto LABEL_125;
      }
      result = _uprv_realloc_58(v88, 16LL * v87);
      *(v15 + 440) = result;
      if ( result )
      {
        v107 = *(v15 + 428);
        v88 = result;
        *(v15 + 424) *= 2;
        goto LABEL_191;
      }
      *(v15 + 440) = v88;
LABEL_193:
      *(v15 + 436) = 7;
      goto LABEL_194;
    case 8:
      *(a2 + 6) = a5 - 1;
      *(a2 + 4) = -1;
      if ( v14 )
        goto LABEL_171;
      goto LABEL_3;
    case 9:
      v34 = 0;
      while ( a4 + v34 >= 1 )
      {
        v35 = *(v9 + a4 - 1 + v34--);
        if ( (v35 & 1) != 0 )
        {
          v36 = *(result + 424);
          if ( v36 )
          {
            v37 = *(result + 440);
            goto LABEL_113;
          }
          result = _uprv_malloc_58(0x50u);
          *(v15 + 440) = result;
          if ( !result )
            goto LABEL_167;
          v37 = result;
          v36 = 10;
          *(v15 + 424) = 10;
LABEL_113:
          v81 = *(v15 + 428);
          if ( v81 < v36 )
          {
LABEL_116:
            v82 = &v37[8 * v81];
            *v82 = v34 + a4;
            *(v82 + 1) = 4;
            ++*(v15 + 428);
          }
          else
          {
            result = _uprv_realloc_58(v37, 16LL * v36);
            *(v15 + 440) = result;
            if ( result )
            {
              v81 = *(v15 + 428);
              v37 = result;
              *(v15 + 424) *= 2;
              goto LABEL_116;
            }
            *(v15 + 440) = v37;
LABEL_167:
            *(v15 + 436) = 7;
          }
          *(v15 + 432) = *(v15 + 428);
          break;
        }
      }
      *(a2 + 4) = a4;
      goto LABEL_170;
    case 0xA:
      v38 = *(result + 424);
      if ( v38 )
      {
        v39 = *(result + 440);
      }
      else
      {
        result = _uprv_malloc_58(0x50u);
        *(v15 + 440) = result;
        if ( !result )
          goto LABEL_118;
        v39 = result;
        v38 = 10;
        *(v15 + 424) = 10;
      }
      v71 = *(v15 + 428);
      if ( v71 < v38 )
        goto LABEL_91;
      result = _uprv_realloc_58(v39, 16LL * v38);
      *(v15 + 440) = result;
      if ( result )
      {
        v71 = *(v15 + 428);
        v39 = result;
        *(v15 + 424) *= 2;
LABEL_91:
        v72 = &v39[8 * v71];
        *v72 = a4;
        v72[1] = 1;
        ++*(v15 + 428);
        v73 = *(v15 + 424);
        if ( v73 )
        {
LABEL_92:
          v74 = *(v15 + 440);
          goto LABEL_121;
        }
LABEL_119:
        result = _uprv_malloc_58(0x50u);
        *(v15 + 440) = result;
        if ( !result )
          goto LABEL_204;
        v74 = result;
        v73 = 10;
        *(v15 + 424) = 10;
LABEL_121:
        v83 = *(v15 + 428);
        if ( v83 < v73 )
        {
LABEL_124:
          v84 = &v74[8 * v83];
          v85 = 2;
LABEL_125:
          *v84 = a4;
          v84[1] = v85;
          ++*(v15 + 428);
          if ( !v14 )
            goto LABEL_3;
          goto LABEL_171;
        }
        result = _uprv_realloc_58(v74, 16LL * v73);
        *(v15 + 440) = result;
        if ( result )
        {
          v83 = *(v15 + 428);
          v74 = result;
          *(v15 + 424) *= 2;
          goto LABEL_124;
        }
LABEL_203:
        *(v15 + 440) = v74;
LABEL_204:
        *(v15 + 436) = 7;
        if ( !v14 )
          goto LABEL_3;
        goto LABEL_171;
      }
      *(v15 + 440) = v39;
LABEL_118:
      *(v15 + 436) = 7;
      v73 = *(v15 + 424);
      if ( v73 )
        goto LABEL_92;
      goto LABEL_119;
    case 0xB:
      v40 = *(result + 432);
      *(result + 428) = v40;
      if ( a3 != 5 )
        goto LABEL_170;
      v41 = *(result + 424);
      if ( v41 )
      {
        v42 = *(result + 440);
        if ( v40 < v41 )
          goto LABEL_110;
      }
      else
      {
        result = _uprv_malloc_58(0x50u);
        *(v15 + 440) = result;
        if ( !result )
          goto LABEL_163;
        v40 = *(v15 + 428);
        v42 = result;
        v41 = 10;
        *(v15 + 424) = 10;
        if ( v40 < 10 )
          goto LABEL_110;
      }
      result = _uprv_realloc_58(v42, 16LL * v41);
      *(v15 + 440) = result;
      if ( !result )
        goto LABEL_162;
      v40 = *(v15 + 428);
      v42 = result;
      *(v15 + 424) *= 2;
LABEL_110:
      v79 = &v42[8 * v40];
      v80 = 4;
      goto LABEL_161;
    case 0xC:
      v43 = *(a2 + 4);
      if ( v43 >= a4 )
        goto LABEL_98;
      v44 = a4 - v43;
      v45 = *(a2 + 36) + v14;
      v46 = *(a2 + 4);
      if ( v44 < 8 )
        goto LABEL_94;
      v47.n64_u64[0] = vdup_n_s8(v45).n64_u64[0];
      v46 = (v44 & 0xFFFFFFFFFFFFFFF8LL) + v43;
      v48 = (v43 + v9 + 3);
      v49 = v44 & 0xFFFFFFFFFFFFFFF8LL;
      break;
    case 0xD:
      if ( *(a2 + 4) < a4 )
      {
        v51 = *(a2 + 36);
        v52 = a4;
        v53 = v51 + 3;
        do
        {
          v55 = v52 - 1LL;
          v56 = (v9 + v55);
          v57 = *(v9 + v55);
          if ( v53 == v57 )
          {
            v58 = v55 << 32;
            v59 = v52 - 2;
            LODWORD(result) = v52 - 1;
            do
            {
              *v56 = v57 - 2;
              v60 = *--v56;
              LOBYTE(v57) = v60;
              v61 = v59;
              v52 = result;
              v58 -= 0x100000000LL;
              --v59;
              result = (result - 1);
            }
            while ( v53 == v60 );
            v62 = (v61 << 32) + 0x100000000LL;
            v63 = (v9 + v61);
            do
            {
              v64 = *v63--;
              v62 -= 0x100000000LL;
              --v52;
            }
            while ( v64 == v51 );
            v55 = v62 >> 32;
            v57 = *(v9 + (v62 >> 32));
          }
          else
          {
            --v52;
          }
          if ( v51 + 2 == v57 )
            v54 = v51;
          else
            v54 = v51 + 1;
          *(v9 + v55) = v54;
        }
        while ( v52 > *(a2 + 4) );
      }
      goto LABEL_170;
    case 0xE:
      v65 = *(a2 + 4);
      if ( v65 < a4 )
      {
        v66 = a4;
        v67 = v9 - 1;
        v68 = *(a2 + 36) + 1;
        do
        {
          v69 = *(v67 + v66);
          v70 = v66 - 1;
          if ( v69 > v68 )
          {
            *(v67 + v66) = v69 - 2;
            v65 = *(a2 + 4);
          }
          --v66;
        }
        while ( v70 > v65 );
      }
      goto LABEL_170;
    default:
      goto LABEL_170;
  }
  do
  {
    v50 = vcgt_u8(v47, *(v48 - 3)).n64_u64[0];
    if ( (v50 & 1) != 0 )
    {
      *(v48 - 3) = v45;
      if ( (v50 & 0x100) == 0 )
        goto LABEL_53;
    }
    else if ( (v50 & 0x100) == 0 )
    {
LABEL_53:
      if ( (v50 & 0x10000) != 0 )
        goto LABEL_54;
      goto LABEL_62;
    }
    *(v48 - 2) = v45;
    if ( (v50 & 0x10000) != 0 )
    {
LABEL_54:
      *(v48 - 1) = v45;
      if ( (v50 & 0x1000000) == 0 )
        goto LABEL_55;
      goto LABEL_63;
    }
LABEL_62:
    if ( (v50 & 0x1000000) == 0 )
    {
LABEL_55:
      if ( (v50 & 0x100000000LL) != 0 )
        goto LABEL_56;
      goto LABEL_64;
    }
LABEL_63:
    *v48 = v45;
    if ( (v50 & 0x100000000LL) != 0 )
    {
LABEL_56:
      v48[1] = v45;
      if ( (v50 & 0x10000000000LL) == 0 )
        goto LABEL_57;
      goto LABEL_65;
    }
LABEL_64:
    if ( (v50 & 0x10000000000LL) == 0 )
    {
LABEL_57:
      if ( (v50 & 0x1000000000000LL) == 0 )
        goto LABEL_66;
      goto LABEL_58;
    }
LABEL_65:
    v48[2] = v45;
    if ( (v50 & 0x1000000000000LL) == 0 )
    {
LABEL_66:
      if ( (v50 & 0x100000000000000LL) == 0 )
        goto LABEL_50;
      goto LABEL_67;
    }
LABEL_58:
    v48[3] = v45;
    if ( (v50 & 0x100000000000000LL) == 0 )
      goto LABEL_50;
LABEL_67:
    v48[4] = v45;
LABEL_50:
    v49 -= 8LL;
    v48 += 8;
  }
  while ( v49 );
  if ( v44 != (v44 & 0xFFFFFFFFFFFFFFF8LL) )
  {
LABEL_94:
    v75 = a4 - v46;
    v76 = (v9 + v46);
    do
    {
      if ( *v76 < v45 )
        *v76 = v45;
      --v75;
      ++v76;
    }
    while ( v75 );
  }
LABEL_98:
  *(result + 432) = *(result + 428);
  *(a2 + 4) = a4;
  if ( v14 )
    goto LABEL_171;
LABEL_3:
  if ( v16 < a4 )
    goto LABEL_171;
  return result;
}
