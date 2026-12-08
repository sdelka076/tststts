//
// Group: convert_format
// Total functions: 1
//

//----- (000000000038DE94) ----------------------------------------------------
void *__fastcall convert_format(void *a1, int a2, int a3, int a4, int a5)
{
  const char *v5; // x28
  int v7; // w25
  void *v12; // x0
  void *v13; // x22
  int v14; // w11
  int v15; // w12
  __int64 v16; // x14
  __int64 v17; // x12
  unsigned __int64 v18; // x16
  unsigned __int64 v19; // x26
  __int64 v20; // x5
  char *v21; // x6
  __int64 v22; // x14
  __int64 v23; // x12
  unsigned __int64 v24; // x2
  __int64 v25; // x14
  char *v26; // x15
  unsigned __int64 v27; // x12
  const char *v28; // x3
  int v29; // w14
  char *v30; // x4
  __int64 v31; // x15
  __int64 v32; // x12
  unsigned __int64 v33; // x14
  unsigned __int64 v34; // x12
  __int64 v35; // x17
  __int64 v36; // x1
  __int64 v37; // x15
  char *v38; // x14
  unsigned int v39; // w8
  unsigned int v40; // w9
  __int64 v41; // x10
  int v42; // w13
  char *v43; // kr00_8
  char *v44; // kr08_8
  __int64 v45; // kr10_8
  const char *v46; // kr18_8
  const char *v47; // kr20_8
  char *v48; // kr28_8
  char *v49; // kr30_8
  __int64 v50; // kr38_8
  _BYTE *v51; // kr40_8
  int8x16_t *v52; // kr48_8
  __int64 v53; // kr58_8
  unsigned int v54; // w12
  unsigned int v55; // w12
  int v56; // w15
  unsigned __int128 *v57; // x12
  char *v58; // x15
  unsigned __int128 v59; // q5
  unsigned __int128 v60; // q16
  int v61; // w12
  unsigned int v62; // t1
  int v63; // w12
  unsigned int v64; // w12
  unsigned int v65; // w12
  unsigned int v66; // w12
  unsigned int v67; // w12
  int v68; // w12
  unsigned int v69; // w12
  int v70; // w12
  char *v71; // x12
  __int64 v72; // x15
  int v73; // w12
  unsigned int v74; // t1
  __int64 v75; // x12
  int v76; // w12
  char v77; // t1
  __int64 v78; // x12
  int v79; // w12
  char v80; // t1
  char *v81; // x12
  int v82; // w12
  unsigned __int8 v83; // t1
  __int64 v84; // x12
  int v85; // w12
  unsigned __int8 v86; // w16
  unsigned __int8 v87; // w16
  __int64 v88; // x12
  int v89; // w12
  int v90; // w16
  __int64 v91; // x12
  int v92; // w12
  char *v93; // x12
  int v94; // w12
  int v95; // w16
  __int64 v96; // x12
  int v97; // w12
  const char *v98; // x12
  int v99; // w12
  __int64 v100; // x12
  int v101; // w12
  __int64 v103; // [xsp+0h] [xbp-1C0h]
  __int64 v104; // [xsp+8h] [xbp-1B8h]
  int v105; // [xsp+14h] [xbp-1ACh]
  __int64 v106; // [xsp+18h] [xbp-1A8h]
  __int64 v107; // [xsp+20h] [xbp-1A0h]
  __int64 v108; // [xsp+28h] [xbp-198h]
  unsigned int v109; // [xsp+34h] [xbp-18Ch]
  char *v110; // [xsp+40h] [xbp-180h]
  char *v111; // [xsp+48h] [xbp-178h]
  __int64 v112; // [xsp+50h] [xbp-170h]
  __int64 v113; // [xsp+58h] [xbp-168h]
  int v114; // [xsp+64h] [xbp-15Ch]
  char *v115; // [xsp+68h] [xbp-158h]
  __int64 v116; // [xsp+78h] [xbp-148h]
  __int64 v117; // [xsp+80h] [xbp-140h]
  __int64 v118; // [xsp+88h] [xbp-138h]
  __int64 v119; // [xsp+90h] [xbp-130h]
  unsigned __int64 v120; // [xsp+98h] [xbp-128h]
  char *v121; // [xsp+A0h] [xbp-120h]
  char *v122; // [xsp+A8h] [xbp-118h]
  char *v123; // [xsp+B0h] [xbp-110h]
  __int64 v124; // [xsp+C0h] [xbp-100h]
  int v125; // [xsp+CCh] [xbp-F4h]
  __int64 v126; // [xsp+D0h] [xbp-F0h]
  unsigned int v127; // [xsp+DCh] [xbp-E4h]
  char *v128; // [xsp+E0h] [xbp-E0h]
  char *v129; // [xsp+E8h] [xbp-D8h]
  unsigned int v130; // [xsp+F4h] [xbp-CCh]
  char *v131; // [xsp+F8h] [xbp-C8h]
  char *v132; // [xsp+100h] [xbp-C0h]
  char *v133; // [xsp+108h] [xbp-B8h]
  char *v134; // [xsp+110h] [xbp-B0h]
  char *v135; // [xsp+118h] [xbp-A8h]
  char *v136; // [xsp+120h] [xbp-A0h]
  __int64 v137; // [xsp+128h] [xbp-98h]
  __int64 v138; // [xsp+130h] [xbp-90h]
  unsigned __int64 v139; // [xsp+138h] [xbp-88h]
  unsigned __int64 v140; // [xsp+140h] [xbp-80h]
  int8x16x2_t v141; // 0:q0.16,16:q1.16
  int8x16x2_t v142; // 0:q5.16,16:q6.16
  int8x16x2_t v143; // 0:q16.16,16:q17.16
  int8x16x3_t v144; // 0:q5.16,16:q6.16,32:q7.16
  int8x16x3_t v145; // 0:q5.16,16:q6.16,32:q7.16
  int8x16x3_t v146; // 0:q5.16,16:q6.16,32:q7.16
  int8x16x3_t v147; // 0:q5.16,16:q6.16,32:q7.16
  int8x16x3_t v148; // 0:q16.16,16:q17.16,32:q18.16
  int8x16x3_t v149; // 0:q16.16,16:q17.16,32:q18.16
  int8x16x4_t v150; // 0:q16.16,16:q17.16,32:q18.16,48:q19.16
  int8x16x4_t v151; // 0:q16.16,16:q17.16,32:q18.16,48:q19.16
  int8x16x4_t v152; // 0:q16.16,16:q17.16,32:q18.16,48:q19.16
  int8x16x4_t v153; // 0:q16.16,16:q17.16,32:q18.16,48:q19.16
  int8x16x4_t v154; // 0:q16.16,16:q17.16,32:q18.16,48:q19.16
  int8x16x4_t v155; // 0:q16.16,16:q17.16,32:q18.16,48:q19.16
  int8x16x4_t v156; // 0:q20.16,16:q21.16,32:q22.16,48:q23.16
  int8x16x4_t v157; // 0:q20.16,16:q21.16,32:q22.16,48:q23.16
  int8x16x4_t v158; // 0:q20.16,16:q21.16,32:q22.16,48:q23.16
  int8x16x4_t v159; // 0:q20.16,16:q21.16,32:q22.16,48:q23.16

  if ( a3 != a2 )
  {
    v7 = a4 * a3;
    v12 = __malloc((a4 * a3 * a5));
    v13 = v12;
    if ( v12 && a5 >= 1 )
    {
      v14 = a4 - 1;
      v15 = v14 & (v14 >> 31);
      v16 = (a4 - 1 - v15);
      v17 = (~v15 + a4);
      v18 = v16 + 1;
      v19 = v17 + 1;
      v20 = ~v17;
      v21 = (2 * v17 + 2);
      v22 = 4 * v17 + 4;
      v123 = a1 + ((2LL * v17) | 1);
      v134 = &v21[v12];
      v131 = a1 + ((4LL * v17) | 3);
      v23 = 3 * v17 + 3;
      v132 = v12 + v22;
      v24 = &v21[a1];
      v121 = a1 + v22;
      v122 = &v21[a1];
      if ( (v19 & 0x1F) != 0 )
        v25 = v19 & 0x1F;
      else
        v25 = 32;
      v26 = v12 + v23;
      v135 = a1 + v23;
      v27 = v19 - v25;
      v28 = &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648;
      v115 = (v20 + v25);
      v29 = v14 - (v19 - v25);
      v30 = (v18 & 0x1F);
      v133 = v26;
      if ( (v19 & 0xF) != 0 )
        v31 = v19 & 0xF;
      else
        v31 = 16;
      v114 = v29;
      v112 = 4 * v27;
      v113 = 3 * v27;
      if ( (v18 & 0x1F) != 0 )
        v32 = v18 & 0x1F;
      else
        v32 = 32;
      v33 = v19 - v31;
      v110 = (v20 + v31);
      v129 = (v20 + v32);
      v34 = v18 - v32;
      v139 = v18;
      v136 = a1 + v19;
      v128 = v12 + v19;
      v35 = v19 & 0x1FFFFFFE0LL;
      v109 = v14 - (v18 & 0xFFFFFFE0);
      v119 = v18 & 0x1FFFFFFE0LL;
      v108 = 2 * (v18 & 0x1FFFFFFE0LL);
      v107 = 4 * (v19 & 0x1FFFFFFF0LL);
      v127 = v14 - (v19 & 0xFFFFFFF0);
      v130 = v14 - (v19 & 0xFFFFFFE0);
      v126 = 4 * (v19 & 0x1FFFFFFE0LL);
      v36 = 2 * (v19 & 0x1FFFFFFE0LL);
      v118 = 2 * (v19 & 0x1FFFFFFF0LL);
      v117 = 3 * (v19 & 0x1FFFFFFF0LL);
      v116 = 3 * (v19 & 0x1FFFFFFE0LL);
      v37 = (v14 - (v19 - v31));
      v111 = v33;
      v104 = 4 * v33;
      v125 = v14 - v34;
      v38 = (2 * v34);
      v39 = 0;
      v40 = 0;
      v41 = 0;
      v42 = a4 * a2;
      v141.val[1].n128_u64[0] = -1;
      v141.val[1].n128_u64[1] = -1;
      v120 = v34;
      v140 = v19;
      v137 = v19 & 0x1FFFFFFF0LL;
      v138 = v19 & 0x1FFFFFFE0LL;
      v106 = v36;
      v105 = v37;
      v124 = 2 * v34;
      v103 = 3 * v34;
      if ( (a3 + 8 * a2 - 10) <= 0x19 )
        goto LABEL_15;
      while ( 1 )
      {
        ++v41;
        v40 += v42;
        v39 += v7;
        if ( v41 == a5 )
          break;
LABEL_15:
        v43 = v21;
        v44 = v38;
        v45 = v35;
        v46 = v28;
        v47 = v5;
        v48 = v30;
        v49 = v20;
        v50 = v36;
        v51 = v24;
        v52 = v19;
        v53 = v37;
        v37 = v40;
        v19 = a1 + v40 + 16;
        v24 = (v7 * v41);
        v36 = (v42 * v41);
        v20 = v12 + v39 + 64;
        v30 = v12 + v39;
        v5 = a1 + v40;
        v28 = a1 + v40 + 32;
        v35 = (v41 * a4 * a3);
        v38 = a1 + (v41 * a4 * a2);
        v21 = v12 + v35;
        switch ( a3 + 8 * a2 )
        {
          case 10:
            if ( v14 < 0 )
              continue;
            if ( v139 < 0x20 )
            {
              LODWORD(v37) = a4 - 1;
              goto LABEL_62;
            }
            if ( v12 + v24 < &v136[v36] )
            {
              LODWORD(v37) = a4 - 1;
              if ( a1 + v36 < &v134[v24] )
                goto LABEL_62;
            }
            v71 = v12 + v39 + 32;
            v21 += v108;
            v38 += v119;
            v72 = v138;
            do
            {
              v142.val[0] = *(v19 - 16);
              v143.val[0] = *v19;
              v142.val[1] = v141.val[1];
              v143.val[1] = v141.val[1];
              vst2q_s8(v71 - 32, v142);
              vst2q_s8(v71, v143);
              v72 -= 32;
              v19 += 32LL;
              v71 += 64;
            }
            while ( v72 );
            v37 = v109;
            if ( v139 != v119 )
            {
LABEL_62:
              v73 = v37 + 1;
              do
              {
                v74 = *v38++;
                v37 = v74;
                --v73;
                v21[1] = -1;
                *v21 = v74;
                v21 += 2;
              }
              while ( v73 > 0 );
            }
            continue;
          case 11:
            if ( v14 < 0 )
              continue;
            if ( v140 <= 0x1F )
            {
              v54 = a4 - 1;
              goto LABEL_70;
            }
            if ( v12 + v24 < &v136[v36] )
            {
              v54 = a4 - 1;
              if ( a1 + v36 < &v133[v24] )
                goto LABEL_70;
            }
            v21 += v116;
            v75 = v138;
            v38 += v138;
            do
            {
              v144.val[0] = *(v19 - 16);
              v148.val[0] = *v19;
              v75 -= 32;
              v19 += 32LL;
              v144.val[1] = v144.val[0];
              v148.val[1] = v148.val[0];
              v144.val[2] = v144.val[0];
              v148.val[2] = v148.val[0];
              vst3q_s8(v30, v144);
              vst3q_s8(v30 + 48, v148);
              v30 += 96;
            }
            while ( v75 );
            v37 = v138;
            v54 = v130;
            if ( v140 != v138 )
            {
LABEL_70:
              v76 = v54 + 1;
              v37 = (v21 + 2);
              do
              {
                v77 = *v38++;
                --v76;
                *v37 = v77;
                *(v37 - 1) = v77;
                *(v37 - 2) = v77;
                v37 += 3;
              }
              while ( v76 > 0 );
            }
            continue;
          case 12:
            if ( v14 < 0 )
              continue;
            if ( v140 <= 0x1F )
            {
              v55 = a4 - 1;
              goto LABEL_78;
            }
            if ( v12 + v24 < &v136[v36] )
            {
              v55 = a4 - 1;
              if ( a1 + v36 < &v132[v24] )
                goto LABEL_78;
            }
            v21 += v126;
            v78 = v138;
            v38 += v138;
            do
            {
              v150.val[0] = *(v19 - 16);
              v156.val[0] = *v19;
              v78 -= 32;
              v19 += 32LL;
              v150.val[1] = v150.val[0];
              v156.val[1] = v156.val[0];
              v150.val[2] = v150.val[0];
              v156.val[2] = v156.val[0];
              v150.val[3] = v141.val[1];
              v156.val[3] = v141.val[1];
              vst4q_s8((v20 - 64), v150);
              vst4q_s8(v20, v156);
              v20 += 128;
            }
            while ( v78 );
            v37 = v138;
            v55 = v130;
            if ( v140 != v138 )
            {
LABEL_78:
              v79 = v55 + 1;
              v37 = (v21 + 3);
              do
              {
                v80 = *v38++;
                --v79;
                *v37 = -1;
                *(v37 - 1) = v80;
                *(v37 - 2) = v80;
                *(v37 - 3) = v80;
                v37 += 4;
              }
              while ( v79 > 0 );
            }
            continue;
          case 17:
            if ( (v14 & 0x80000000) == 0 )
            {
              v56 = a4 - 1;
              if ( v139 > 0x20 )
              {
                v57 = (v12 + v39 + 16);
                v21 += v120;
                v38 += v124;
                v58 = v129;
                do
                {
                  v59 = vld2q_s8(v28);
                  v60 = vld2q_s8(v28 - 32);
                  v58 += 32;
                  v28 += 64;
                  *(v57 - 1) = v60;
                  *v57 = v59;
                  v57 += 2;
                }
                while ( v58 );
                v56 = v125;
              }
              v61 = v56 + 1;
              do
              {
                v62 = *v38;
                v38 += 2;
                v37 = v62;
                --v61;
                *v21++ = v62;
              }
              while ( v61 > 0 );
            }
            continue;
          case 19:
            if ( (v14 & 0x80000000) == 0 )
            {
              if ( v139 > 0x20 )
              {
                if ( v12 + v24 >= &v123[v36] || (v63 = a4 - 1, a1 + v36 >= &v133[v24]) )
                {
                  v21 += v103;
                  v38 += v124;
                  v81 = v129;
                  do
                  {
                    v149.val[0] = vld2q_s8(v28 - 32);
                    v145.val[0] = vld2q_s8(v28);
                    v81 += 32;
                    v149.val[1] = v149.val[0];
                    v145.val[1] = v145.val[0];
                    v149.val[2] = v149.val[0];
                    v145.val[2] = v145.val[0];
                    vst3q_s8(v30, v149);
                    vst3q_s8(v30 + 48, v145);
                    v28 += 64;
                    v30 += 96;
                  }
                  while ( v81 );
                  v63 = v125;
                }
              }
              else
              {
                v63 = a4 - 1;
              }
              v82 = v63 + 1;
              v37 = (v21 + 2);
              do
              {
                v83 = *v38;
                v38 += 2;
                --v82;
                *v37 = v83;
                *(v37 - 1) = v83;
                *(v37 - 2) = v83;
                v37 += 3;
              }
              while ( v82 > 0 );
            }
            continue;
          case 20:
            if ( v14 < 0 )
              continue;
            if ( v140 <= 0x1F )
            {
              v64 = a4 - 1;
              goto LABEL_94;
            }
            if ( v12 + v24 < &v122[v36] )
            {
              v64 = a4 - 1;
              if ( a1 + v36 < &v132[v24] )
                goto LABEL_94;
            }
            v21 += v126;
            v38 += v106;
            v84 = v138;
            do
            {
              *v151.val[2].n128_u64 = vld2q_s8(v28);
              *v157.val[2].n128_u64 = vld2q_s8(v28 - 32);
              v84 -= 32;
              v151.val[0] = v151.val[2];
              v157.val[0] = v157.val[2];
              v151.val[1] = v151.val[2];
              v157.val[1] = v157.val[2];
              v28 += 64;
              vst4q_s8((v20 - 64), v157);
              vst4q_s8(v20, v151);
              v20 += 128;
            }
            while ( v84 );
            v37 = v138;
            v64 = v130;
            if ( v140 != v138 )
            {
LABEL_94:
              v85 = v64 + 1;
              v37 = (v21 + 3);
              do
              {
                v86 = *v38;
                --v85;
                *(v37 - 1) = *v38;
                *(v37 - 2) = v86;
                *(v37 - 3) = v86;
                v87 = v38[1];
                v38 += 2;
                *v37 = v87;
                v37 += 4;
              }
              while ( v85 > 0 );
            }
            continue;
          case 25:
            if ( v14 < 0 )
              continue;
            if ( v140 <= 0xF )
            {
              v65 = a4 - 1;
              goto LABEL_102;
            }
            if ( v12 + v24 < &v135[v36] )
            {
              v65 = a4 - 1;
              if ( a1 + v36 < &v128[v24] )
                goto LABEL_102;
            }
            v88 = v137;
            v21 += v137;
            v38 += v117;
            do
            {
              v146 = vld3q_s8(v5);
              v5 += 48;
              v88 -= 16;
              *v30 = vaddhn_high_s16(
                       vaddhn_s16(
                         vmlal_u8(
                           vmull_u8(v146.val[1].n128_u64[0], 0x9696969696969696LL),
                           v146.val[0].n128_u64[0],
                           0x4D4D4D4D4D4D4D4DLL),
                         vmull_u8(v146.val[2].n128_u64[0], 0x1D1D1D1D1D1D1D1DLL)),
                       vmlal_u8(
                         vmull_u8(vextq_s8(v146.val[1], v146.val[1], 8u).n128_u64[0], 0x9696969696969696LL),
                         vextq_s8(v146.val[0], v146.val[0], 8u).n128_u64[0],
                         0x4D4D4D4D4D4D4D4DLL),
                       vmull_u8(vextq_s8(v146.val[2], v146.val[2], 8u).n128_u64[0], 0x1D1D1D1D1D1D1D1DLL));
              v30 += 16;
            }
            while ( v88 );
            v37 = v137;
            v65 = v127;
            if ( v140 != v137 )
            {
LABEL_102:
              v89 = v65 + 1;
              do
              {
                v90 = v38[1];
                v35 = v38[2];
                --v89;
                v37 = (77 * *v38 + 150 * v90 + 29 * v35) >> 8;
                *v21++ = (77 * *v38 + 150 * v90 + 29 * v35) >> 8;
                v38 += 3;
              }
              while ( v89 > 0 );
            }
            continue;
          case 26:
            if ( v14 < 0 )
              continue;
            if ( v140 <= 0xF )
            {
              v66 = a4 - 1;
              goto LABEL_110;
            }
            if ( v12 + v24 < &v135[v36] )
            {
              v66 = a4 - 1;
              if ( a1 + v36 < &v134[v24] )
                goto LABEL_110;
            }
            v21 += v118;
            v38 += v117;
            v91 = v137;
            do
            {
              v147 = vld3q_s8(v5);
              v5 += 48;
              v91 -= 16;
              v141.val[0] = vaddhn_high_s16(
                              vaddhn_s16(
                                vmlal_u8(
                                  vmull_u8(v147.val[1].n128_u64[0], 0x9696969696969696LL),
                                  v147.val[0].n128_u64[0],
                                  0x4D4D4D4D4D4D4D4DLL),
                                vmull_u8(v147.val[2].n128_u64[0], 0x1D1D1D1D1D1D1D1DLL)),
                              vmlal_u8(
                                vmull_u8(vextq_s8(v147.val[1], v147.val[1], 8u).n128_u64[0], 0x9696969696969696LL),
                                vextq_s8(v147.val[0], v147.val[0], 8u).n128_u64[0],
                                0x4D4D4D4D4D4D4D4DLL),
                              vmull_u8(vextq_s8(v147.val[2], v147.val[2], 8u).n128_u64[0], 0x1D1D1D1D1D1D1D1DLL));
              vst2q_s8(v30, v141);
              v30 += 32;
            }
            while ( v91 );
            v37 = v137;
            v66 = v127;
            if ( v140 != v137 )
            {
LABEL_110:
              v92 = v66 + 1;
              do
              {
                v35 = v38[2];
                --v92;
                v37 = (77 * *v38 + 150 * v38[1] + 29 * v35) >> 8;
                v21[1] = -1;
                v38 += 3;
                *v21 = v37;
                v21 += 2;
              }
              while ( v92 > 0 );
            }
            continue;
          case 28:
            if ( v14 < 0 )
              continue;
            if ( v140 <= 0x1F )
            {
              v67 = a4 - 1;
              goto LABEL_142;
            }
            if ( v12 + v24 < &v135[v36] )
            {
              v67 = a4 - 1;
              if ( a1 + v36 < &v132[v24] )
                goto LABEL_142;
            }
            v21 += v126;
            v38 += v116;
            v100 = v138;
            do
            {
              *v155.val[0].n128_u64 = vld3q_s8(v5);
              v155.val[3] = v141.val[1];
              v100 -= 32;
              *v159.val[0].n128_u64 = vld3q_s8(v5 + 48);
              v159.val[3] = v141.val[1];
              vst4q_s8((v20 - 64), v155);
              vst4q_s8(v20, v159);
              v5 += 96;
              v20 += 128;
            }
            while ( v100 );
            v37 = v138;
            v67 = v130;
            if ( v140 != v138 )
            {
LABEL_142:
              v101 = v67 + 1;
              do
              {
                --v101;
                *v21 = *v38;
                v21[1] = v38[1];
                v37 = v38[2];
                v21[3] = -1;
                v38 += 3;
                v21[2] = v37;
                v21 += 4;
              }
              while ( v101 > 0 );
            }
            continue;
          case 33:
            if ( (v14 & 0x80000000) == 0 )
            {
              if ( v140 > 0x10 )
              {
                if ( v12 + v24 >= &v131[v36] || (v68 = a4 - 1, a1 + v36 >= &v128[v24]) )
                {
                  v21 = &v111[v21];
                  v38 += v104;
                  v93 = v110;
                  do
                  {
                    v152 = vld4q_s8(v5);
                    v5 += 64;
                    v93 += 16;
                    *v30 = vaddhn_high_s16(
                             vaddhn_s16(
                               vmlal_u8(
                                 vmull_u8(v152.val[1].n128_u64[0], 0x9696969696969696LL),
                                 v152.val[0].n128_u64[0],
                                 0x4D4D4D4D4D4D4D4DLL),
                               vmull_u8(v152.val[2].n128_u64[0], 0x1D1D1D1D1D1D1D1DLL)),
                             vmlal_u8(
                               vmull_u8(vextq_s8(v152.val[1], v152.val[1], 8u).n128_u64[0], 0x9696969696969696LL),
                               vextq_s8(v152.val[0], v152.val[0], 8u).n128_u64[0],
                               0x4D4D4D4D4D4D4D4DLL),
                             vmull_u8(vextq_s8(v152.val[2], v152.val[2], 8u).n128_u64[0], 0x1D1D1D1D1D1D1D1DLL));
                    v30 += 16;
                  }
                  while ( v93 );
                  v68 = v105;
                }
              }
              else
              {
                v68 = a4 - 1;
              }
              v94 = v68 + 1;
              do
              {
                v95 = v38[1];
                v35 = v38[2];
                --v94;
                v37 = (77 * *v38 + 150 * v95 + 29 * v35) >> 8;
                *v21++ = (77 * *v38 + 150 * v95 + 29 * v35) >> 8;
                v38 += 4;
              }
              while ( v94 > 0 );
            }
            continue;
          case 34:
            if ( v14 < 0 )
              continue;
            if ( v140 <= 0xF )
            {
              v69 = a4 - 1;
              goto LABEL_126;
            }
            if ( v12 + v24 < &v121[v36] )
            {
              v69 = a4 - 1;
              if ( a1 + v36 < &v134[v24] )
                goto LABEL_126;
            }
            v21 += v118;
            v38 += v107;
            v96 = v137;
            do
            {
              v153 = vld4q_s8(v5);
              v5 += 64;
              v96 -= 16;
              v153.val[2] = vaddhn_high_s16(
                              vaddhn_s16(
                                vmlal_u8(
                                  vmull_u8(v153.val[1].n128_u64[0], 0x9696969696969696LL),
                                  v153.val[0].n128_u64[0],
                                  0x4D4D4D4D4D4D4D4DLL),
                                vmull_u8(v153.val[2].n128_u64[0], 0x1D1D1D1D1D1D1D1DLL)),
                              vmlal_u8(
                                vmull_u8(vextq_s8(v153.val[1], v153.val[1], 8u).n128_u64[0], 0x9696969696969696LL),
                                vextq_s8(v153.val[0], v153.val[0], 8u).n128_u64[0],
                                0x4D4D4D4D4D4D4D4DLL),
                              vmull_u8(vextq_s8(v153.val[2], v153.val[2], 8u).n128_u64[0], 0x1D1D1D1D1D1D1D1DLL));
              vst2q_s8(v30, *v153.val[2].n128_u64);
              v30 += 32;
            }
            while ( v96 );
            v37 = v137;
            v69 = v127;
            if ( v140 != v137 )
            {
LABEL_126:
              v97 = v69 + 1;
              do
              {
                v35 = v38[2];
                --v97;
                *v21 = (77 * *v38 + 150 * v38[1] + 29 * v35) >> 8;
                v37 = v38[3];
                v38 += 4;
                v21[1] = v37;
                v21 += 2;
              }
              while ( v97 > 0 );
            }
            break;
          case 35:
            if ( (v14 & 0x80000000) == 0 )
            {
              if ( v140 > 0x20 )
              {
                if ( v12 + v24 >= &v131[v36] || (v70 = a4 - 1, a1 + v36 >= &v133[v24]) )
                {
                  v36 = v115;
                  v98 = a1 + v40 + 64;
                  v21 += v113;
                  v38 += v112;
                  do
                  {
                    v154 = vld4q_s8(v98 - 64);
                    v158 = vld4q_s8(v98);
                    v36 += 32;
                    vst3q_s8(v30, *v154.val[0].n128_u64);
                    vst3q_s8(v30 + 48, *v158.val[0].n128_u64);
                    v98 += 128;
                    v30 += 96;
                  }
                  while ( v36 );
                  v70 = v114;
                }
              }
              else
              {
                v70 = a4 - 1;
              }
              v99 = v70 + 1;
              do
              {
                --v99;
                *v21 = *v38;
                v21[1] = v38[1];
                v37 = v38[2];
                v38 += 4;
                v21[2] = v37;
                v21 += 3;
              }
              while ( v99 > 0 );
            }
            continue;
          default:
            v37 = v53;
            v19 = v52;
            v24 = v51;
            v36 = v50;
            v20 = v49;
            v30 = v48;
            v5 = v47;
            v28 = v46;
            v35 = v45;
            v38 = v44;
            v21 = v43;
            continue;
        }
      }
    }
    __free(a1);
    return v13;
  }
  return a1;
}
// 38E11C: variable 'v5' is possibly undefined
// 10: using guessed type __int16 PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648;
