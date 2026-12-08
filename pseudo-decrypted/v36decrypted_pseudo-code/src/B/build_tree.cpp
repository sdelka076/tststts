//
// Group: build_tree
// Total functions: 1
//

//----- (000000000026197C) ----------------------------------------------------
__int64 __fastcall _build_tree(__int64 result, __int64 a2)
{
  __int64 *v2; // x9
  _WORD *v3; // x8
  __int64 v4; // x11
  __int64 v5; // x10
  __int64 v6; // x13
  _WORD *v7; // x14
  int v8; // w9
  __int64 v9; // x9
  int v10; // w12
  int v11; // w15
  __int64 v12; // x9
  int v13; // w12
  __int64 v14; // x16
  __int64 v15; // x12
  __int64 v16; // x16
  __int64 v17; // x9
  __int64 v18; // x16
  int v19; // w14
  __int64 v20; // x9
  int v21; // w12
  __int64 v22; // x11
  int v23; // w3
  __int64 v24; // x15
  int v25; // w14
  int v26; // w2
  int v27; // w17
  int v28; // w12
  __int64 v29; // x12
  __int64 v30; // x3
  __int64 v31; // x5
  unsigned int v32; // w7
  unsigned int v33; // w6
  int v34; // w12
  unsigned int v35; // w2
  unsigned int v36; // w4
  __int64 v37; // x11
  __int64 v38; // x12
  int v39; // w14
  int v40; // w15
  __int64 v41; // x12
  int v42; // w17
  int v43; // w2
  int v44; // w4
  __int64 v45; // x4
  __int64 v46; // x3
  __int64 v47; // x6
  unsigned int v48; // w19
  unsigned int v49; // w7
  int v50; // w3
  int v51; // w2
  unsigned int v52; // w4
  unsigned int v53; // w5
  __int64 v54; // x15
  _WORD *v55; // x17
  __int64 v56; // x12
  _WORD *v57; // x2
  __int64 v58; // x12
  _WORD *v59; // x12
  unsigned int v60; // w13
  unsigned int v61; // w15
  _BYTE *v62; // x14
  int v63; // w2
  int v64; // w15
  int v65; // w16
  int v66; // w2
  __int64 v67; // x2
  __int64 v68; // x17
  __int64 v69; // x4
  unsigned int v70; // w6
  unsigned int v71; // w5
  int v72; // w17
  int v73; // w16
  unsigned int v74; // w2
  unsigned int v75; // w3
  int v76; // w11
  __int64 v77; // x10
  __int64 *v78; // x12
  __int64 v79; // x17
  _WORD *v80; // x10
  int v81; // w11
  __int64 v82; // x14
  __int64 v83; // x16
  int v84; // w15
  __int64 v85; // x12
  int v86; // w17
  __int64 v87; // x1
  int v88; // w13
  int v89; // w17
  int *v90; // x1
  int v91; // w4
  __int64 v92; // x2
  __int64 v93; // x6
  bool v94; // cf
  __int64 v95; // x2
  _WORD *v96; // x4
  int v97; // w3
  bool v98; // cc
  int v99; // w3
  int v100; // w16
  int *v101; // x17
  int v102; // w3
  __int64 v103; // x1
  _WORD *v104; // x3
  int v105; // w2
  bool v106; // cc
  int v107; // w2
  unsigned __int16 *v108; // x14
  _WORD *v109; // x17
  __int64 v110; // x1
  __int16 v111; // w2
  int v112; // t1
  unsigned __int16 v113; // w17
  int v114; // w14
  int v115; // w15
  int *v116; // x17
  __int64 v117; // x16
  __int64 v118; // t1
  _WORD *v119; // x17
  __int64 v120; // x1
  _WORD *v121; // x17
  unsigned int v122; // t1
  __int64 v123; // x10
  __int64 v124; // x9
  __int64 v125; // x12
  unsigned int v126; // w14
  int v127; // w13
  int v128; // w15
  _BYTE v129[2]; // [xsp+0h] [xbp-30h]
  __int16 v130; // [xsp+2h] [xbp-2Eh]
  __int16 v131; // [xsp+4h] [xbp-2Ch]
  __int16 v132; // [xsp+6h] [xbp-2Ah]
  __int16 v133; // [xsp+8h] [xbp-28h]
  __int16 v134; // [xsp+Ah] [xbp-26h]
  __int16 v135; // [xsp+Ch] [xbp-24h]
  __int16 v136; // [xsp+Eh] [xbp-22h]
  __int16 v137; // [xsp+10h] [xbp-20h]
  __int16 v138; // [xsp+12h] [xbp-1Eh]
  __int16 v139; // [xsp+14h] [xbp-1Ch]
  __int16 v140; // [xsp+16h] [xbp-1Ah]
  __int16 v141; // [xsp+18h] [xbp-18h]
  __int16 v142; // [xsp+1Ah] [xbp-16h]
  __int16 v143; // [xsp+1Ch] [xbp-14h]
  __int16 v144; // [xsp+1Eh] [xbp-12h]

  v2 = *(a2 + 16);
  v3 = *a2;
  v4 = *v2;
  v5 = *(v2 + 5);
  *(result + 5300) = 0x23D00000000LL;
  if ( v5 < 1 )
  {
    v10 = 0;
    v8 = -1;
    if ( v4 )
    {
LABEL_9:
      v11 = v8;
      do
      {
        v12 = v10 + 1LL;
        if ( v11 < 2 )
          v13 = v11 + 1;
        else
          v13 = 0;
        *(result + 5300) = v12;
        v14 = 2LL * v13;
        *(result + 4 * v12 + 3008) = v13;
        v3[v14] = 1;
        *(result + v13 + 5308) = 0;
        v15 = v4 + v14 * 2;
        v16 = *(result + 5920);
        --*(result + 5912);
        v17 = *(v15 + 2);
        v10 = *(result + 5300);
        v18 = v16 - v17;
        if ( v11 >= 2 )
          v8 = v11;
        else
          v8 = v11 + 1;
        v11 = v8;
        *(result + 5920) = v18;
      }
      while ( v10 < 2 );
      goto LABEL_27;
    }
LABEL_19:
    v19 = v8;
    do
    {
      v20 = v10 + 1LL;
      if ( v19 < 2 )
        v21 = v19 + 1;
      else
        v21 = 0;
      *(result + 5300) = v20;
      *(result + 4 * v20 + 3008) = v21;
      v3[2 * v21] = 1;
      *(result + v21 + 5308) = 0;
      v10 = *(result + 5300);
      if ( v19 >= 2 )
        v8 = v19;
      else
        v8 = v19 + 1;
      --*(result + 5912);
      v19 = v8;
    }
    while ( v10 < 2 );
    goto LABEL_27;
  }
  v6 = 0;
  v7 = v3 + 1;
  v8 = -1;
  if ( *v3 )
    goto LABEL_6;
LABEL_3:
  *v7 = 0;
  while ( 1 )
  {
    ++v6;
    v7 += 2;
    if ( v5 == v6 )
      break;
    if ( !*(v7 - 1) )
      goto LABEL_3;
LABEL_6:
    v9 = *(result + 5300) + 1LL;
    *(result + 5300) = v9;
    *(result + 4 * v9 + 3008) = v6;
    *(result + 5308 + v6) = 0;
    v8 = v6;
  }
  v10 = *(result + 5300);
  if ( v10 <= 1 )
  {
    if ( v4 )
      goto LABEL_9;
    goto LABEL_19;
  }
LABEL_27:
  v22 = v10 >> 1;
  *(a2 + 8) = v8;
  do
  {
    v25 = *(result + 4 * v22 + 3008);
    v26 = 2 * v22;
    v24 = v22;
    if ( 2 * v22 <= v10 )
    {
      v27 = v22;
      if ( v26 >= v10 )
      {
LABEL_38:
        v29 = v26;
LABEL_39:
        v23 = v26;
        goto LABEL_40;
      }
      while ( 1 )
      {
        v29 = v26;
        v30 = *(result + 3008 + 4LL * v26);
        v31 = *(result + 3008 + 4 * (v26 | 1LL));
        v32 = v3[2 * v31];
        v33 = v3[2 * v30];
        if ( v32 < v33 )
          goto LABEL_37;
        if ( v32 != v33 )
          goto LABEL_39;
        v98 = *(result + 5308 + v31) > *(result + 5308 + v30);
        v23 = v26;
        if ( !v98 )
        {
LABEL_37:
          v29 = v26 | 1LL;
          v23 = v26 | 1;
        }
LABEL_40:
        v34 = *(result + 4 * v29 + 3008);
        v35 = v3[2 * v25];
        v36 = v3[2 * v34];
        if ( v35 < v36 || v35 == v36 && *(result + v25 + 5308) <= *(result + v34 + 5308) )
          break;
        *(result + 4LL * v27 + 3008) = v34;
        v28 = *(result + 5300);
        v26 = 2 * v23;
        v27 = v23;
        if ( 2 * v23 > v28 )
          goto LABEL_29;
        if ( v26 >= v28 )
          goto LABEL_38;
      }
      v23 = v27;
LABEL_29:
      v24 = v23;
    }
    *(result + 4 * v24 + 3008) = v25;
    v10 = *(result + 5300);
    --v22;
  }
  while ( v22 > 0 );
  v37 = v5;
  do
  {
    v39 = *(result + 3012);
    *(result + 5300) = v10 - 1;
    v40 = *(result + 4LL * v10 + 3008);
    *(result + 3012) = v40;
    if ( v10 > 2 )
    {
      v42 = 1;
      v43 = 2;
      if ( v10 - 1 <= 2 )
      {
LABEL_59:
        v45 = v43;
LABEL_60:
        v50 = v43;
        goto LABEL_61;
      }
      while ( 1 )
      {
        v45 = v43;
        v46 = *(result + 3008 + 4LL * v43);
        v47 = *(result + 3008 + 4 * (v43 | 1LL));
        v48 = v3[2 * v47];
        v49 = v3[2 * v46];
        if ( v48 < v49 )
          goto LABEL_58;
        if ( v48 != v49 )
          goto LABEL_60;
        v98 = *(result + 5308 + v47) > *(result + 5308 + v46);
        v50 = v43;
        if ( !v98 )
        {
LABEL_58:
          v45 = v43 | 1LL;
          v50 = v43 | 1;
        }
LABEL_61:
        v51 = *(result + 4 * v45 + 3008);
        v52 = v3[2 * v40];
        v53 = v3[2 * v51];
        if ( v52 < v53 || v52 == v53 && *(result + v40 + 5308) <= *(result + v51 + 5308) )
          break;
        *(result + 4LL * v42 + 3008) = v51;
        v44 = *(result + 5300);
        v43 = 2 * v50;
        v42 = v50;
        if ( 2 * v50 > v44 )
          goto LABEL_70;
        if ( v43 >= v44 )
          goto LABEL_59;
      }
      v50 = v42;
LABEL_70:
      v41 = v50;
    }
    else
    {
      v41 = 1;
    }
    *(result + 3008 + 4 * v41) = v40;
    v54 = *(result + 3012);
    v55 = &v3[2 * v39];
    v56 = *(result + 5304) - 1LL;
    *(result + 5304) = v56;
    *(result + 3008 + 4 * v56) = v39;
    v57 = &v3[2 * v54];
    v58 = *(result + 5304) - 1LL;
    *(result + 5304) = v58;
    *(result + 3008 + 4 * v58) = v54;
    v59 = &v3[2 * v37];
    *v59 = *v57 + *v55;
    v60 = *(result + 5308 + v39);
    v61 = *(result + 5308 + v54);
    v62 = (result + 5308 + v37);
    if ( v60 < v61 )
      LOBYTE(v60) = v61;
    *v62 = v60 + 1;
    v57[1] = v37;
    v55[1] = v37;
    v63 = *(result + 5300);
    *(result + 3012) = v37;
    if ( v63 < 2 )
    {
      v38 = 1;
    }
    else
    {
      v64 = 1;
      v65 = 2;
      if ( v63 <= 2 )
      {
LABEL_80:
        v67 = v65;
LABEL_81:
        v72 = v65;
        goto LABEL_82;
      }
      while ( 1 )
      {
        v67 = v65;
        v68 = *(result + 3008 + 4LL * v65);
        v69 = *(result + 3008 + 4 * (v65 | 1LL));
        v70 = v3[2 * v69];
        v71 = v3[2 * v68];
        if ( v70 < v71 )
          goto LABEL_79;
        if ( v70 != v71 )
          goto LABEL_81;
        v98 = *(result + 5308 + v69) > *(result + 5308 + v68);
        v72 = v65;
        if ( !v98 )
        {
LABEL_79:
          v67 = v65 | 1LL;
          v72 = v65 | 1;
        }
LABEL_82:
        v73 = *(result + 4 * v67 + 3008);
        v74 = *v59;
        v75 = v3[2 * v73];
        if ( v74 < v75 || v74 == v75 && *v62 <= *(result + v73 + 5308) )
          break;
        *(result + 4LL * v64 + 3008) = v73;
        v66 = *(result + 5300);
        v65 = 2 * v72;
        v64 = v72;
        if ( 2 * v72 > v66 )
          goto LABEL_91;
        if ( v65 >= v66 )
          goto LABEL_80;
      }
      v72 = v64;
LABEL_91:
      v38 = v72;
    }
    *(result + 4 * v38 + 3008) = v37;
    v10 = *(result + 5300);
    ++v37;
  }
  while ( v10 > 1 );
  v76 = *(result + 3012);
  v77 = *(result + 5304) - 1LL;
  *(result + 5304) = v77;
  *(result + 3008 + 4 * v77) = v76;
  v78 = *(a2 + 16);
  v79 = *(result + 5304);
  v80 = *a2;
  v81 = *(a2 + 8);
  v83 = *v78;
  v82 = v78[1];
  v84 = *(v78 + 4);
  v85 = *(v78 + 6);
  *(result + 2992) = 0u;
  *(result + 2976) = 0u;
  v80[2 * *(result + 3008 + 4 * v79) + 1] = 0;
  v86 = *(result + 5304);
  if ( v86 + 1 <= 572 )
  {
    v87 = v86 + 1;
    v88 = 0;
    if ( v83 )
    {
      v89 = v86 - 572;
      v90 = (result + 4 * v87 + 3008);
      do
      {
        v95 = *v90;
        v96 = &v80[2 * v95];
        v97 = v80[2 * v96[1] + 1];
        v98 = v85 <= v97;
        if ( v85 > v97 )
          v99 = v97 + 1;
        else
          v99 = v85;
        if ( v98 )
          ++v88;
        v96[1] = v99;
        if ( v95 <= v81 )
        {
          ++*(result + 2LL * v99 + 2976);
          if ( v95 >= v84 )
            v91 = *(v82 + 4LL * (v95 - v84));
          else
            v91 = 0;
          v92 = 2 * v95;
          v93 = v80[v92];
          *(result + 5912) += v93 * (v91 + v99);
          *(result + 5920) += (v91 + *(v83 + v92 * 2 + 2)) * v93;
        }
        v94 = __CFADD__(v89++, 1);
        ++v90;
      }
      while ( !v94 );
    }
    else
    {
      v100 = v86 - 572;
      v101 = (result + 4 * v87 + 3008);
      do
      {
        v103 = *v101;
        v104 = &v80[2 * v103];
        v105 = v80[2 * v104[1] + 1];
        v106 = v85 <= v105;
        if ( v85 > v105 )
          v107 = v105 + 1;
        else
          v107 = v85;
        if ( v106 )
          ++v88;
        v104[1] = v107;
        if ( v103 <= v81 )
        {
          ++*(result + 2LL * v107 + 2976);
          if ( v103 >= v84 )
            v102 = *(v82 + 4LL * (v103 - v84));
          else
            v102 = 0;
          *(result + 5912) += v80[2 * v103] * (v102 + v107);
        }
        v94 = __CFADD__(v100++, 1);
        ++v101;
      }
      while ( !v94 );
    }
    if ( v88 )
    {
      v108 = (result + 2 * v85 + 2976);
      do
      {
        v109 = (result + 2 * v85 + 2976);
        v110 = (v85 << 32) + 0x100000000LL;
        do
        {
          v112 = *--v109;
          v111 = v112;
          v110 -= 0x100000000LL;
        }
        while ( !v112 );
        *v109 = v111 - 1;
        v88 -= 2;
        *(result + (v110 >> 31) + 2976) += 2;
        v113 = *v108 - 1;
        *v108 = v113;
      }
      while ( v88 > 0 );
      if ( v85 )
      {
        v114 = 573;
        if ( v113 )
          goto LABEL_127;
        while ( --v85 )
        {
          v113 = *(result + 2 * v85 + 2976);
          if ( v113 )
          {
LABEL_127:
            v115 = v113;
            do
            {
              v116 = (result + 3004 + 4LL * v114);
              do
              {
                v118 = *v116--;
                v117 = v118;
                --v114;
              }
              while ( v118 > v81 );
              v119 = &v80[2 * v117];
              v122 = v119[1];
              v121 = v119 + 1;
              v120 = v122;
              if ( v85 != v122 )
              {
                *(result + 5912) += (v85 - v120) * v80[2 * v117];
                *v121 = v85;
              }
              --v115;
            }
            while ( v115 );
          }
        }
      }
    }
  }
  v130 = 2 * *(result + 2976);
  v131 = 2 * (v130 + *(result + 2978));
  v132 = 2 * (v131 + *(result + 2980));
  v133 = 2 * (v132 + *(result + 2982));
  v134 = 2 * (v133 + *(result + 2984));
  v135 = 2 * (v134 + *(result + 2986));
  v136 = 2 * (v135 + *(result + 2988));
  v137 = 2 * (v136 + *(result + 2990));
  v138 = 2 * (v137 + *(result + 2992));
  v139 = 2 * (v138 + *(result + 2994));
  v140 = 2 * (v139 + *(result + 2996));
  v141 = 2 * (v140 + *(result + 2998));
  v142 = 2 * (*(result + 3000) + v141);
  v143 = 2 * (*(result + 3002) + v142);
  v144 = 2 * (v143 + *(result + 3004));
  if ( (v8 & 0x80000000) == 0 )
  {
    v123 = 0;
    v124 = (v8 + 1);
    do
    {
      v125 = v3[2 * v123 + 1];
      if ( v3[2 * v123 + 1] )
      {
        v126 = *&v129[2 * v125];
        v127 = 0;
        *&v129[2 * v125] = v126 + 1;
        do
        {
          LODWORD(v125) = v125 - 1;
          v128 = v127 | v126 & 1;
          v126 >>= 1;
          v127 = 2 * v128;
        }
        while ( v125 > 0 );
        v3[2 * v123] = v128;
      }
      ++v123;
    }
    while ( v123 != v124 );
  }
  return result;
}
