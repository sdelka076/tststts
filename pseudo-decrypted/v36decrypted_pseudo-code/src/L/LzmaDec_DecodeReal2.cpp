//
// Group: LzmaDec_DecodeReal2
// Total functions: 1
//

//----- (00000000008BF364) ----------------------------------------------------
__int64 __fastcall _LzmaDec_DecodeReal2(int *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned int v3; // w20
  unsigned __int64 v4; // x17
  unsigned int v5; // w3
  unsigned __int64 v6; // x21
  unsigned __int64 v7; // x8
  unsigned int v8; // w7
  unsigned int v9; // w4
  unsigned int v10; // w5
  unsigned __int64 v11; // x25
  unsigned __int8 *v12; // x19
  unsigned int v13; // w13
  unsigned __int16 *v14; // x23
  __int64 v15; // x24
  unsigned int v16; // w6
  unsigned int v17; // w9
  int v18; // w12
  unsigned __int16 *v19; // x26
  __int64 v20; // x1
  __int64 v21; // x28
  unsigned __int16 *v22; // x11
  unsigned int v23; // w14
  unsigned __int8 v24; // t1
  unsigned int v25; // w16
  __int64 v26; // x9
  unsigned __int64 v27; // x8
  unsigned int i; // w11
  unsigned int v29; // w15
  __int64 v30; // x14
  unsigned __int8 v31; // t1
  unsigned int v32; // w8
  int v33; // w14
  unsigned int v34; // w15
  unsigned int v35; // w14
  unsigned __int8 v36; // t1
  unsigned __int64 v37; // x14
  int v38; // w1
  unsigned int v39; // w15
  __int64 v40; // x29
  unsigned int v41; // w22
  __int64 v42; // x14
  unsigned __int8 v43; // t1
  unsigned int v44; // w8
  unsigned int v45; // w11
  unsigned __int16 *v46; // x1
  unsigned int v47; // w16
  unsigned int v48; // w15
  unsigned __int8 v49; // t1
  unsigned int v50; // w11
  __int64 v51; // x8
  int v52; // w14
  unsigned __int8 v53; // t1
  unsigned __int64 v54; // x8
  unsigned __int16 v55; // w9
  unsigned int v56; // w15
  unsigned int v57; // w14
  unsigned __int8 v58; // t1
  unsigned int v59; // w14
  unsigned int v60; // w9
  unsigned int v61; // w14
  unsigned int v62; // w13
  unsigned __int8 v63; // t1
  unsigned int v64; // w13
  unsigned int v65; // w9
  int v66; // w13
  unsigned __int8 v67; // t1
  int v68; // w8
  __int64 v69; // x11
  unsigned int v70; // w13
  unsigned int v71; // w8
  unsigned int v72; // w11
  unsigned __int8 v73; // t1
  unsigned int v74; // w14
  unsigned __int16 v75; // w13
  unsigned int j; // w1
  unsigned int v77; // w14
  unsigned int v78; // w15
  __int64 v79; // x14
  unsigned __int8 v80; // t1
  unsigned int v81; // w16
  unsigned int v82; // w13
  int v83; // w8
  __int64 v84; // x8
  unsigned int v85; // w14
  unsigned __int8 v86; // t1
  unsigned int v87; // w11
  unsigned int v88; // w16
  unsigned int v89; // w14
  __int64 v90; // x15
  unsigned int v91; // w14
  unsigned __int8 v92; // t1
  unsigned int v93; // w16
  unsigned int v94; // w9
  __int64 v95; // x1
  unsigned int v96; // w14
  unsigned __int8 v97; // t1
  unsigned int v98; // w11
  unsigned int v99; // w9
  __int64 v100; // x16
  unsigned int v101; // w14
  unsigned __int8 v102; // t1
  unsigned int v103; // w15
  unsigned int v104; // w9
  __int64 v105; // x1
  unsigned int v106; // w14
  unsigned __int8 v107; // t1
  unsigned int v108; // w11
  unsigned int v109; // w9
  __int64 v110; // x15
  unsigned int v111; // w14
  unsigned __int8 v112; // t1
  unsigned int v113; // w16
  int v114; // w11
  unsigned int v115; // w8
  unsigned int v116; // w11
  int v117; // w15
  unsigned int v118; // w11
  int v119; // w1
  __int64 v120; // x28
  unsigned int v121; // w15
  unsigned int v122; // w22
  unsigned __int8 v123; // t1
  unsigned int v124; // w29
  unsigned int v125; // w8
  unsigned __int8 v126; // t1
  unsigned int v127; // w14
  int v128; // w16
  int v129; // w11
  unsigned __int8 v130; // t1
  unsigned int v131; // w1
  unsigned int v132; // w14
  __int64 v133; // x15
  unsigned int v134; // w14
  unsigned __int8 v135; // t1
  unsigned int v136; // w11
  unsigned int v137; // w9
  unsigned int v138; // w9
  unsigned __int16 *v139; // x14
  __int64 v140; // x16
  unsigned int v141; // w14
  unsigned __int8 v142; // t1
  unsigned int v143; // w15
  unsigned int v144; // w9
  unsigned int v145; // w9
  unsigned __int16 *v146; // x14
  __int64 v147; // x11
  unsigned int v148; // w14
  unsigned __int8 v149; // t1
  unsigned int v150; // w16
  unsigned int v151; // w14
  unsigned __int16 *v152; // x15
  unsigned int v153; // w11
  unsigned __int64 v154; // x8
  unsigned int v155; // w13
  unsigned __int64 v156; // x14
  unsigned __int64 v157; // x1
  unsigned __int64 v158; // x29
  unsigned __int64 v159; // x14
  char v160; // w11
  _BYTE *v161; // x15
  _BYTE *v162; // x28
  unsigned __int64 v163; // x22
  _OWORD *v164; // x29
  __int64 v165; // x16
  __int128 v166; // q1
  unsigned __int8 v167; // t1
  unsigned int v168; // w12
  __int64 v169; // x8
  __int64 v170; // x9
  unsigned int v171; // w11
  __int64 v172; // x14
  unsigned int v173; // w8
  unsigned int v174; // w8
  unsigned __int64 v176; // [xsp+0h] [xbp-D0h]
  unsigned __int16 *v177; // [xsp+18h] [xbp-B8h]
  unsigned __int16 *v178; // [xsp+30h] [xbp-A0h]
  unsigned __int16 *v179; // [xsp+40h] [xbp-90h]
  unsigned int v180; // [xsp+50h] [xbp-80h]
  int v181; // [xsp+54h] [xbp-7Ch]
  int v182; // [xsp+58h] [xbp-78h]
  int v183; // [xsp+5Ch] [xbp-74h]
  unsigned __int16 *v184; // [xsp+60h] [xbp-70h]
  unsigned int v185; // [xsp+6Ch] [xbp-64h]

  v176 = a2;
  while ( 2 )
  {
    v3 = a1[17];
    if ( v3 )
    {
      v4 = *(a1 + 6);
      v5 = a1[16];
      v6 = a2;
    }
    else
    {
      v5 = a1[16];
      v4 = *(a1 + 6);
      v7 = a1[3] - v5;
      if ( a2 - v4 <= v7 )
        v6 = a2;
      else
        v6 = v4 + v7;
    }
    v8 = a1[20];
    v10 = a1[18];
    v9 = a1[19];
    v185 = a1[21];
    v11 = *(a1 + 7);
    v12 = *(a1 + 4);
    v13 = 0;
    v180 = a1[22];
    v14 = *(a1 + 2);
    v15 = *(a1 + 3);
    v17 = a1[10];
    v16 = a1[11];
    v184 = v14 + 204;
    v179 = v14 + 216;
    v177 = v14 + 228;
    v178 = v14 + 802;
    v182 = 8 - *a1;
    v183 = *a1;
    v18 = ~(-1 << a1[2]);
    v19 = v14 + 192;
    v181 = ~(-1 << a1[1]);
    while ( 1 )
    {
      v20 = 16 * v10;
      v21 = v5 & v18;
      v22 = &v14[v20];
      v23 = v22[v21];
      if ( !HIBYTE(v17) )
      {
        v24 = *v12++;
        v17 <<= 8;
        v16 = v24 | (v16 << 8);
      }
      v25 = (v17 >> 11) * v23;
      if ( v16 >= v25 )
        break;
      v26 = (v14 + 1846);
      v22[v21] = v23 + ((2048 - v23) >> 5);
      if ( v5 | v3 )
      {
        if ( v4 )
          v27 = v4;
        else
          v27 = v11;
        v26 = &v14[768 * (*(v27 + v15 - 1) >> v182) + 1846 + 768 * ((v5 & v181) << v183)];
      }
      if ( v10 > 6 )
      {
        if ( v4 >= v9 )
          v37 = 0;
        else
          v37 = v11;
        v38 = *(*(a1 + 3) + v4 - v9 + v37);
        v39 = 256;
        i = 1;
        do
        {
          while ( 1 )
          {
            v38 *= 2;
            v40 = v26 + 2LL * v39 + 2LL * (v38 & v39);
            v41 = *(v40 + 2LL * i);
            v42 = i;
            if ( !HIBYTE(v25) )
            {
              v43 = *v12++;
              v25 <<= 8;
              v16 = v43 | (v16 << 8);
            }
            v44 = (v25 >> 11) * v41;
            if ( v16 < v44 )
              break;
            v25 -= v44;
            i = (2 * i) | 1;
            v16 -= v44;
            v39 &= v38;
            *(v40 + 2 * v42) = v41 - (v41 >> 5);
            if ( i >= 0x100 )
              goto LABEL_37;
          }
          i *= 2;
          *(v40 + 2 * v42) = v41 + ((2048 - v41) >> 5);
          v39 ^= v38 & v39;
          v25 = (v25 >> 11) * v41;
        }
        while ( i < 0x100 );
LABEL_37:
        if ( v10 >= 0xA )
          v33 = 6;
        else
          v33 = 3;
      }
      else
      {
        for ( i = 1; i < 0x100; i *= 2 )
        {
          while ( 1 )
          {
            v29 = *(v26 + 2LL * i);
            v30 = i;
            if ( !HIBYTE(v25) )
            {
              v31 = *v12++;
              v25 <<= 8;
              v16 = v31 | (v16 << 8);
            }
            v32 = (v25 >> 11) * v29;
            if ( v16 < v32 )
              break;
            v25 -= v32;
            i = (2 * i) | 1;
            v16 -= v32;
            *(v26 + 2 * v30) = v29 - (v29 >> 5);
            if ( i >= 0x100 )
              goto LABEL_23;
          }
          *(v26 + 2LL * i) = v29 + ((2048 - v29) >> 5);
          v25 = (v25 >> 11) * v29;
        }
LABEL_23:
        if ( v10 >= 3 )
          v33 = 3;
        else
          v33 = v10;
      }
      v10 -= v33;
      *(v15 + v4++) = i;
      ++v5;
      v17 = v25;
      if ( v12 >= a3 )
      {
LABEL_193:
        if ( HIBYTE(v17) )
          goto LABEL_195;
        goto LABEL_194;
      }
LABEL_183:
      if ( v4 >= v6 )
        goto LABEL_193;
    }
    v22[v21] = v23 - (v23 >> 5);
    v34 = v19[v10];
    v35 = v17 - v25;
    if ( (v17 - v25) >> 24 )
    {
      v16 -= v25;
    }
    else
    {
      v36 = *v12++;
      v35 <<= 8;
      v16 = v36 | ((v16 - v25) << 8);
    }
    v45 = (v35 >> 11) * v34;
    if ( v16 >= v45 )
    {
      v19[v10] = v34 - (v34 >> 5);
      if ( !(v5 | v3) )
        return 1;
      v47 = v35 - v45;
      v48 = v184[v10];
      if ( (v35 - v45) >> 24 )
      {
        v16 -= v45;
      }
      else
      {
        v49 = *v12++;
        v47 <<= 8;
        v16 = v49 | ((v16 - v45) << 8);
      }
      v50 = (v47 >> 11) * v48;
      if ( v16 >= v50 )
      {
        v55 = v48 - (v48 >> 5);
        v56 = v47 - v50;
        v184[v10] = v55;
        v57 = v179[v10];
        if ( (v47 - v50) >> 24 )
        {
          v16 -= v50;
        }
        else
        {
          v58 = *v12++;
          v56 <<= 8;
          v16 = v58 | ((v16 - v50) << 8);
        }
        v45 = (v56 >> 11) * v57;
        if ( v16 >= v45 )
        {
          v179[v10] = v57 - (v57 >> 5);
          v61 = v56 - v45;
          v62 = v177[v10];
          if ( (v56 - v45) >> 24 )
          {
            v16 -= v45;
          }
          else
          {
            v63 = *v12++;
            v61 <<= 8;
            v16 = v63 | ((v16 - v45) << 8);
          }
          v45 = (v61 >> 11) * v62;
          if ( v16 >= v45 )
          {
            v16 -= v45;
            v65 = v180;
            v45 = v61 - v45;
            v64 = v62 - (v62 >> 5);
            v180 = v185;
          }
          else
          {
            v64 = v62 + ((2048 - v62) >> 5);
            v65 = v185;
          }
          v59 = v9;
          v9 = v65;
          v185 = v8;
          v177[v10] = v64;
        }
        else
        {
          v60 = v57 + ((2048 - v57) >> 5);
          v59 = v9;
          v179[v10] = v60;
          v9 = v8;
        }
      }
      else
      {
        v184[v10] = v48 + ((2048 - v48) >> 5);
        v51 = &v14[v20 + 240];
        v52 = *(v51 + 2 * v21);
        if ( !HIBYTE(v50) )
        {
          v53 = *v12++;
          v50 <<= 8;
          v16 = v53 | (v16 << 8);
        }
        v17 = (v50 >> 11) * v52;
        if ( v16 < v17 )
        {
          *(v51 + 2 * v21) = v52 + ((2048 - v52) >> 5);
          if ( v4 >= v9 )
            v54 = 0;
          else
            v54 = v11;
          ++v5;
          *(v15 + v4) = *(v15 + v4 - v9 + v54);
          ++v4;
          if ( v10 >= 7 )
            v10 = 11;
          else
            v10 = 9;
          if ( v12 >= a3 )
            goto LABEL_193;
          goto LABEL_183;
        }
        v45 = v50 - v17;
        *(v51 + 2 * v21) -= *(v51 + 2 * v21) >> 5;
        v16 -= v17;
        v59 = v8;
      }
      v46 = v14 + 1332;
      if ( v10 >= 7 )
        v10 = 11;
      else
        v10 = 8;
      v8 = v59;
    }
    else
    {
      v46 = v14 + 818;
      v19[v10] = v34 + ((2048 - v34) >> 5);
      v10 += 12;
    }
    v66 = *v46;
    if ( !HIBYTE(v45) )
    {
      v67 = *v12++;
      v45 <<= 8;
      v16 = v67 | (v16 << 8);
    }
    v17 = (v45 >> 11) * v66;
    if ( v16 >= v17 )
    {
      v71 = v46[1];
      v72 = v45 - v17;
      *v46 -= *v46 >> 5;
      if ( HIBYTE(v72) )
      {
        v16 -= v17;
      }
      else
      {
        v73 = *v12++;
        v72 <<= 8;
        v16 = v73 | ((v16 - v17) << 8);
      }
      v17 = (v72 >> 11) * v71;
      v74 = v16 - v17;
      if ( v16 >= v17 )
      {
        v75 = v71 - (v71 >> 5);
        v17 = v72 - v17;
        v69 = (v46 + 258);
        v68 = 16;
        v46[1] = v75;
        v70 = 256;
        v16 = v74;
      }
      else
      {
        v70 = 8;
        v46[1] = v71 + ((2048 - v71) >> 5);
        v69 = &v46[(8 * v21) + 130];
        v68 = 8;
      }
    }
    else
    {
      v68 = 0;
      *v46 = v66 + ((2048 - v66) >> 5);
      v69 = &v46[(8 * v21) + 2];
      v70 = 8;
    }
    for ( j = 1; j < v70; v77 = j - v70 )
    {
      while ( 1 )
      {
        v78 = *(v69 + 2LL * j);
        v79 = j;
        if ( !HIBYTE(v17) )
        {
          v80 = *v12++;
          v17 <<= 8;
          v16 = v80 | (v16 << 8);
        }
        v81 = (v17 >> 11) * v78;
        if ( v16 < v81 )
          break;
        v17 -= v81;
        j = (2 * j) | 1;
        v16 -= v81;
        *(v69 + 2 * v79) = v78 - (v78 >> 5);
        v77 = j - v70;
        if ( j >= v70 )
          goto LABEL_94;
      }
      *(v69 + 2LL * j) = v78 + ((2048 - v78) >> 5);
      j *= 2;
      v17 = (v17 >> 11) * v78;
    }
LABEL_94:
    v82 = v77 + v68;
    if ( v10 < 0xC )
    {
LABEL_170:
      v154 = v6 - v4;
      if ( v6 == v4 )
        return 1;
      v155 = v82 + 2;
      if ( v154 >= v155 )
        v154 = v155;
      else
        v154 = v154;
      v156 = v4 - v9;
      if ( v4 >= v9 )
        v157 = 0;
      else
        v157 = v11;
      v158 = v157 + v156;
      v159 = v157 + v156 + v154;
      v5 += v154;
      v13 = v155 - v154;
      if ( v159 <= v11 )
      {
        v161 = (v15 + v4);
        v162 = (v15 + v4 + v154);
        if ( v154 < 0x20 || v161 < v15 + v159 && v15 + v158 < v162 )
          goto LABEL_223;
        v163 = v157 - v9;
        v161 += v154 & 0xFFFFFFE0;
        v164 = (v15 + 16 + v4);
        v165 = v154 & 0xFFFFFFE0;
        do
        {
          v166 = *(v164 + v163);
          v165 -= 32;
          *(v164 - 1) = *(v164 + v163 - 16);
          *v164 = v166;
          v164 += 2;
        }
        while ( v165 );
        if ( (v154 & 0xFFFFFFE0) != v154 )
        {
LABEL_223:
          do
          {
            *v161 = v161[v157 - v9];
            ++v161;
          }
          while ( v162 != v161 );
        }
        v4 += v154;
        if ( v12 >= a3 )
          goto LABEL_193;
      }
      else
      {
        do
        {
          v160 = *(v15 + v158);
          if ( v158 + 1 == v11 )
            v158 = 0;
          else
            ++v158;
          LODWORD(v154) = v154 - 1;
          *(v15 + v4++) = v160;
        }
        while ( v154 );
        if ( v12 >= a3 )
          goto LABEL_193;
      }
      goto LABEL_183;
    }
    if ( v82 >= 3 )
      v83 = 3;
    else
      v83 = v77 + v68;
    v84 = &v14[(v83 << 6) + 432];
    v85 = *(v84 + 2);
    if ( !HIBYTE(v17) )
    {
      v86 = *v12++;
      v17 <<= 8;
      v16 = v86 | (v16 << 8);
    }
    v87 = (v17 >> 11) * v85;
    v88 = v16 - v87;
    if ( v16 >= v87 )
    {
      v87 = v17 - v87;
      v89 = v85 - (v85 >> 5);
      v90 = 3;
      v16 = v88;
    }
    else
    {
      v89 = v85 + ((2048 - v85) >> 5);
      v90 = 2;
    }
    *(v84 + 2) = v89;
    v91 = *(v84 + 2LL * v90);
    if ( !HIBYTE(v87) )
    {
      v92 = *v12++;
      v87 <<= 8;
      v16 = v92 | (v16 << 8);
    }
    v93 = (v87 >> 11) * v91;
    v94 = v16 - v93;
    if ( v16 >= v93 )
    {
      v93 = v87 - v93;
      v95 = (2 * (v90 & 3)) | 1;
      v16 = v94;
      *(v84 + 2 * v90) = v91 - (v91 >> 5);
    }
    else
    {
      *(v84 + 2 * v90) = v91 + ((2048 - v91) >> 5);
      v95 = (2 * v90);
    }
    v96 = *(v84 + 2LL * v95);
    if ( !HIBYTE(v93) )
    {
      v97 = *v12++;
      v93 <<= 8;
      v16 = v97 | (v16 << 8);
    }
    v98 = (v93 >> 11) * v96;
    v99 = v16 - v98;
    if ( v16 >= v98 )
    {
      v98 = v93 - v98;
      v100 = (2 * (v95 & 7)) | 1;
      v16 = v99;
      *(v84 + 2 * v95) = v96 - (v96 >> 5);
    }
    else
    {
      *(v84 + 2 * v95) = v96 + ((2048 - v96) >> 5);
      v100 = (2 * v95);
    }
    v101 = *(v84 + 2LL * v100);
    if ( !HIBYTE(v98) )
    {
      v102 = *v12++;
      v98 <<= 8;
      v16 = v102 | (v16 << 8);
    }
    v103 = (v98 >> 11) * v101;
    v104 = v16 - v103;
    if ( v16 >= v103 )
    {
      v103 = v98 - v103;
      v105 = (2 * (v100 & 0xF)) | 1;
      v16 = v104;
      *(v84 + 2 * v100) = v101 - (v101 >> 5);
    }
    else
    {
      *(v84 + 2 * v100) = v101 + ((2048 - v101) >> 5);
      v105 = (2 * v100);
    }
    v106 = *(v84 + 2LL * v105);
    if ( !HIBYTE(v103) )
    {
      v107 = *v12++;
      v103 <<= 8;
      v16 = v107 | (v16 << 8);
    }
    v108 = (v103 >> 11) * v106;
    v109 = v16 - v108;
    if ( v16 >= v108 )
    {
      v108 = v103 - v108;
      v110 = (2 * (v105 & 0x1F)) | 1;
      v16 = v109;
      *(v84 + 2 * v105) = v106 - (v106 >> 5);
    }
    else
    {
      *(v84 + 2 * v105) = v106 + ((2048 - v106) >> 5);
      v110 = (2 * v105);
    }
    v111 = *(v84 + 2LL * v110);
    if ( !HIBYTE(v108) )
    {
      v112 = *v12++;
      v108 <<= 8;
      v16 = v112 | (v16 << 8);
    }
    v17 = (v108 >> 11) * v111;
    v113 = v16 - v17;
    if ( v16 >= v17 )
    {
      v17 = v108 - v17;
      v114 = (2 * (v110 & 0x3F)) | 1;
      v16 = v113;
      *(v84 + 2 * v110) = v111 - (v111 >> 5);
    }
    else
    {
      *(v84 + 2 * v110) = v111 + ((2048 - v111) >> 5);
      v114 = 2 * v110;
    }
    v115 = v114 - 64;
    if ( (v114 - 64) < 4 )
    {
LABEL_163:
      if ( v3 )
      {
        if ( v115 >= v3 )
          return 1;
      }
      else if ( v115 >= v5 )
      {
        return 1;
      }
      v153 = v185;
      v185 = v8;
      v8 = v9;
      v9 = v115 + 1;
      v180 = v153;
      if ( v10 >= 0x13 )
        v10 = 10;
      else
        v10 = 7;
      goto LABEL_170;
    }
    v116 = v115 >> 1;
    v117 = v115 & 1 | 2;
    if ( v115 <= 0xD )
    {
      v118 = v116 - 1;
      v119 = 1;
      v120 = &v14[(v117 << v118) + 687 - v115];
      v115 = v117 << v118;
      v121 = 1;
      do
      {
        v122 = *(v120 + 2LL * v121);
        if ( !HIBYTE(v17) )
        {
          v123 = *v12++;
          v17 <<= 8;
          v16 = v123 | (v16 << 8);
        }
        v124 = (v17 >> 11) * v122;
        if ( v16 >= v124 )
        {
          v17 -= v124;
          *(v120 + 2LL * v121) = v122 - (v122 >> 5);
          v121 = (2 * v121) | 1;
          v115 |= v119;
          v16 -= v124;
        }
        else
        {
          *(v120 + 2LL * v121) = v122 + ((2048 - v122) >> 5);
          v121 *= 2;
          v17 = (v17 >> 11) * v122;
        }
        --v118;
        v119 *= 2;
      }
      while ( v118 );
      goto LABEL_163;
    }
    v125 = v116 - 5;
    if ( !HIBYTE(v17) )
    {
LABEL_138:
      v126 = *v12++;
      v127 = v17 << 8;
      v16 = v126 | (v16 << 8);
      goto LABEL_139;
    }
    while ( 1 )
    {
      v127 = v17;
LABEL_139:
      v17 = v127 >> 1;
      v128 = v16 - (v127 >> 1);
      v117 = (v128 >> 31) + ((2 * v117) | 1);
      --v125;
      v16 = ((v128 >> 31) & (v127 >> 1)) + v128;
      if ( !v125 )
        break;
      if ( !(v127 >> 25) )
        goto LABEL_138;
    }
    v129 = v14[803];
    if ( !(v127 >> 25) )
    {
      v130 = *v12++;
      v17 <<= 8;
      v16 = v130 | (v16 << 8);
    }
    v131 = (v17 >> 11) * v129;
    v132 = v16 - v131;
    v115 = 16 * v117;
    if ( v16 >= v131 )
    {
      v131 = v17 - v131;
      v115 |= 1u;
      v133 = 3;
      v16 = v132;
      v14[803] -= v14[803] >> 5;
    }
    else
    {
      v14[803] = v129 + ((2048 - v129) >> 5);
      v133 = 2;
    }
    v134 = v178[v133];
    if ( !HIBYTE(v131) )
    {
      v135 = *v12++;
      v131 <<= 8;
      v16 = v135 | (v16 << 8);
    }
    v136 = (v131 >> 11) * v134;
    v137 = v16 - v136;
    if ( v16 >= v136 )
    {
      v136 = v131 - v136;
      v140 = (2 * (v133 & 3)) | 1;
      v178[v133] = v134 - (v134 >> 5);
      v139 = v14 + 802;
      v115 |= 2u;
      v16 = v137;
    }
    else
    {
      v138 = v134 + ((2048 - v134) >> 5);
      v139 = v14 + 802;
      v140 = (2 * v133);
      v178[v133] = v138;
    }
    v141 = v139[v140];
    if ( !HIBYTE(v136) )
    {
      v142 = *v12++;
      v136 <<= 8;
      v16 = v142 | (v16 << 8);
    }
    v143 = (v136 >> 11) * v141;
    v144 = v16 - v143;
    if ( v16 >= v143 )
    {
      v143 = v136 - v143;
      v178[v140] = v141 - (v141 >> 5);
      v146 = v14 + 802;
      v147 = (2 * (v140 & 7)) | 1;
      v115 |= 4u;
      v16 = v144;
    }
    else
    {
      v145 = v141 + ((2048 - v141) >> 5);
      v146 = v14 + 802;
      v147 = (2 * v140);
      v178[v140] = v145;
    }
    v148 = v146[v147];
    if ( !HIBYTE(v143) )
    {
      v149 = *v12++;
      v143 <<= 8;
      v16 = v149 | (v16 << 8);
    }
    v17 = (v143 >> 11) * v148;
    v150 = v16 - v17;
    if ( v16 >= v17 )
    {
      v17 = v143 - v17;
      v152 = v14 + 802;
      v151 = v148 - (v148 >> 5);
      v115 |= 8u;
      v16 = v150;
    }
    else
    {
      v151 = v148 + ((2048 - v148) >> 5);
      v152 = v14 + 802;
    }
    v152[v147] = v151;
    if ( v115 != -1 )
      goto LABEL_163;
    v13 = v82 + 274;
    v10 -= 12;
    if ( !HIBYTE(v17) )
    {
LABEL_194:
      v167 = *v12++;
      v17 <<= 8;
      v16 = v167 | (v16 << 8);
    }
LABEL_195:
    a2 = v176;
    a1[10] = v17;
    a1[11] = v16;
    v168 = a1[3];
    a1[18] = v10;
    a1[19] = v9;
    *(a1 + 4) = v12;
    a1[22] = v180;
    a1[23] = v13;
    *(a1 + 6) = v4;
    a1[16] = v5;
    a1[20] = v8;
    a1[21] = v185;
    if ( v168 <= v5 )
      a1[17] = v168;
    if ( v13 - 1 <= 0x110 )
    {
      v169 = *(a1 + 3);
      v170 = *(a1 + 7);
      v171 = v176 - v4;
      if ( v176 - v4 >= v13 )
        v171 = v13;
      if ( !a1[17] && v168 - v5 <= v171 )
        a1[17] = v168;
      a1[16] = v171 + v5;
      for ( a1[23] = v13 - v171; v171; ++v4 )
      {
        if ( v4 >= v9 )
          v172 = 0;
        else
          v172 = v170;
        --v171;
        *(v169 + v4) = *(v169 - v9 + v172 + v4);
      }
      *(a1 + 6) = v4;
    }
    if ( v4 >= v176 || *(a1 + 4) >= a3 )
    {
      if ( a1[23] >= 0x113 )
        goto LABEL_218;
      return 0;
    }
    v173 = a1[23];
    if ( v173 < 0x112 )
      continue;
    break;
  }
  if ( v173 < 0x113 )
    return 0;
LABEL_218:
  v174 = 0;
  a1[23] = 274;
  return v174;
}
