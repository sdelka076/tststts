//
// Group: rg_etc1etc1_optimizer
// Total functions: 4
//

//----- (00000000007DD0B8) ----------------------------------------------------
__int64 __fastcall rg_etc1::etc1_optimizer::evaluate_solution_fast(
        _QWORD *a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int8 *v4; // x9
  unsigned int v5; // w8
  int v6; // w10
  int v7; // w11
  int v8; // w9
  int v9; // w12
  int v11; // w9
  unsigned int v12; // w8
  unsigned int v13; // w10
  int v14; // w11
  unsigned int v15; // w11
  int v16; // w9
  __int64 v17; // x7
  int v18; // w5
  __int64 v19; // x6
  int v20; // w23
  int v21; // w19
  int v22; // w24
  int v23; // w22
  int v24; // w5
  int v25; // w20
  int v26; // w21
  int v27; // w25
  int v28; // w5
  int v29; // w26
  int v30; // w12
  int v31; // w20
  int v32; // w28
  int v33; // w27
  int v34; // w5
  int v35; // w30
  int v36; // w29
  int v37; // w12
  int v38; // w20
  int v39; // w28
  int v40; // w26
  int v41; // w19
  int v42; // w21
  unsigned int v43; // w29
  int v44; // w7
  int v45; // w25
  int v46; // w19
  unsigned int v47; // w15
  unsigned int v48; // w26
  unsigned int v49; // w27
  unsigned int *v50; // x25
  unsigned int v51; // w5
  unsigned __int8 *v52; // x7
  int v53; // w19
  int v54; // w24
  int v55; // w15
  int v56; // w5
  int v57; // w29
  int v58; // w16
  int v59; // w12
  int v60; // w2
  int v61; // w4
  int v62; // w23
  int v63; // w26
  int v64; // w27
  int v65; // w30
  int v66; // w8
  int v67; // w21
  int v68; // w25
  int v69; // w28
  int v70; // w3
  int v71; // w13
  unsigned __int64 v72; // x8
  __int64 v73; // x12
  unsigned int v74; // w22
  unsigned int v75; // w5
  int v76; // w23
  bool v77; // cf
  unsigned __int64 v78; // x15
  int v79; // w22
  int v80; // w20
  int v81; // w8
  int v82; // w15
  int v83; // w28
  int v84; // w23
  int v85; // w16
  int v86; // w29
  int v87; // w21
  int v88; // w8
  unsigned __int64 v89; // x22
  unsigned int *v90; // x24
  unsigned __int8 *v91; // x12
  __int64 v92; // x8
  char *v93; // x13
  unsigned __int8 *v94; // x8
  int v95; // w14
  unsigned int v96; // w5
  __int64 v97; // x8
  unsigned __int8 *v98; // x12
  char *v99; // x13
  unsigned __int8 *v100; // x8
  int v101; // w14
  unsigned int v102; // w5
  __int64 v103; // x8
  unsigned __int8 *v104; // x12
  char *v105; // x13
  unsigned __int8 *v106; // x8
  int v107; // w14
  unsigned int v108; // w5
  __int64 v109; // x8
  unsigned __int8 *v110; // x12
  char *v111; // x13
  unsigned __int8 *v112; // x8
  int v113; // w14
  unsigned int v114; // w5
  __int64 v115; // x8
  unsigned __int8 *v116; // x12
  char *v117; // x13
  unsigned __int8 *v118; // x8
  int v119; // w14
  unsigned int v120; // w5
  __int64 v121; // x8
  unsigned __int8 *v122; // x12
  char *v123; // x13
  unsigned __int8 *v124; // x8
  int v125; // w14
  unsigned int v126; // w5
  __int64 v127; // x8
  unsigned __int8 *v128; // x12
  char *v129; // x13
  unsigned __int8 *v130; // x8
  int v131; // w14
  unsigned int v132; // w5
  __int64 v133; // x8
  unsigned __int8 *v134; // x12
  char *v135; // x13
  unsigned __int8 *v136; // x8
  int v137; // w14
  __int64 v138; // x5
  __int64 v139; // x23
  __int64 v140; // x8
  char *v141; // x12
  unsigned __int8 *v142; // x8
  int v143; // w9
  __int128 v144; // q0
  unsigned int v145; // w12
  _QWORD *v147; // [xsp+18h] [xbp-98h]
  __int64 v148; // [xsp+20h] [xbp-90h]
  _QWORD *v149; // [xsp+28h] [xbp-88h]
  _DWORD v150[3]; // [xsp+34h] [xbp-7Ch]
  _DWORD v151[4]; // [xsp+40h] [xbp-70h] BYREF

  v4 = *a1;
  if ( *(*a1 + 48LL) )
  {
    v5 = *a2;
    v6 = v5 - v4[44];
    v7 = a2[1] - v4[45];
    v8 = a2[2] - v4[46];
    if ( v6 >= v7 )
      v9 = v7;
    else
      v9 = v6;
    if ( v9 >= v8 )
      v9 = v8;
    if ( v9 < -4 )
      goto LABEL_13;
    if ( v6 <= v7 )
      v6 = v7;
    if ( v6 > v8 )
      v8 = v6;
    if ( v8 >= 4 )
    {
LABEL_13:
      *(a3 + 32) = 0;
      return 0;
    }
  }
  else
  {
    v5 = *a2;
  }
  if ( !a2[8] )
  {
    v145 = a2[2];
    v12 = (v5 >> 2) | (8 * v5);
    v14 = v145 >> 2;
    v13 = (a2[1] >> 2) | (8 * a2[1]);
    v11 = 8 * v145;
    if ( v12 < 0x100 )
      goto LABEL_18;
    goto LABEL_17;
  }
  v11 = a2[2];
  v12 = v5 | (16 * v5);
  v13 = a2[1] | (16 * a2[1]);
  v14 = 16 * v11;
  if ( v12 >= 0x100 )
LABEL_17:
    LOBYTE(v12) = -1;
LABEL_18:
  v15 = v14 | v11;
  if ( v13 >= 0x100 )
    LOBYTE(v13) = -1;
  if ( v15 >= 0x100 )
    LOBYTE(v15) = -1;
  v16 = v12;
  v148 = a3;
  v149 = a1 + 30;
  v17 = 7;
  v147 = (a3 + 12);
  *(a3 + 24) = -1;
  do
  {
    v18 = rg_etc1::g_etc1_inten_tables[4 * v17];
    v19 = v17;
    v20 = v18 + v16;
    v21 = v18 + v13;
    if ( (v18 + v16) >= 0x100 )
      LOBYTE(v20) = ~(v20 >> 31);
    v22 = v18 + v15;
    if ( v21 >= 0x100 )
      LOBYTE(v21) = ~(v21 >> 31);
    if ( v22 >= 0x100 )
      LOBYTE(v22) = ~(v22 >> 31);
    v23 = v21;
    v24 = rg_etc1::g_etc1_inten_tables[4 * v17 + 1];
    v151[0] = v20 | (v21 << 8) | (v22 << 16);
    v25 = v24 + v16;
    v26 = v24 + v13;
    if ( (v24 + v16) > 0xFF )
      LOBYTE(v25) = ~(v25 >> 31);
    v27 = v24 + v15;
    if ( v26 >= 0x100 )
      LOBYTE(v26) = ~(v26 >> 31);
    if ( v27 >= 0x100 )
      LOBYTE(v27) = ~(v27 >> 31);
    v28 = rg_etc1::g_etc1_inten_tables[4 * v17 + 2];
    v29 = v25;
    v30 = v25 | (v26 << 8);
    v31 = v28 + v16;
    v32 = v28 + v13;
    v151[1] = v30 & 0xFF00FFFF | (v27 << 16);
    if ( (v28 + v16) >= 0x100 )
      LOBYTE(v31) = ~(v31 >> 31);
    v33 = v28 + v15;
    if ( v32 >= 0x100 )
      LOBYTE(v32) = ~(v32 >> 31);
    if ( v33 >= 0x100 )
      LOBYTE(v33) = ~(v33 >> 31);
    v34 = rg_etc1::g_etc1_inten_tables[4 * v17 + 3];
    v35 = v31;
    v36 = v32;
    v37 = v31 | (v32 << 8);
    v38 = v34 + v16;
    v39 = v34 + v13;
    v151[2] = v37 & 0xFF00FFFF | (v33 << 16);
    if ( (v34 + v16) >= 0x100 )
      LOBYTE(v38) = ~(v38 >> 31);
    v40 = v26 + v29;
    v41 = v36 + v35;
    v42 = v34 + v15;
    if ( v39 >= 0x100 )
      LOBYTE(v39) = ~(v39 >> 31);
    v43 = v23 + v20 + v22;
    v44 = v40 + v27;
    v45 = v41 + v33;
    if ( v42 >= 0x100 )
      LOBYTE(v42) = ~(v42 >> 31);
    v46 = v39;
    v47 = v39 + v38 + v42;
    v48 = v44 + v43;
    v49 = v47 + v45;
    v150[0] = v48;
    v150[1] = v45 + v44;
    v151[3] = v38 | (v39 << 8) | (v42 << 16);
    v150[2] = v47 + v45;
    v50 = a1[17];
    v51 = v50[7];
    v52 = *(*a1 + 16LL);
    if ( v48 > 2 * v51 )
    {
      if ( v43 > v51 && *(a3 + 24) <= (v43 - v51) )
        goto LABEL_23;
      v53 = v22;
      *v149 = 0;
      v54 = v20 - *v52;
      v55 = v20 - v52[4];
      v56 = v20 - v52[8];
      v57 = v20 - v52[12];
      v58 = v20 - v52[16];
      v59 = v20 - v52[20];
      v60 = v20 - v52[24];
      v61 = v20 - v52[28];
      v62 = v23 - v52[1];
      v63 = v23 - v52[5];
      v64 = v23 - v52[9];
      v65 = v23 - v52[13];
      v66 = v23 - v52[17];
      v67 = v53 - v52[2];
      v68 = v53 - v52[6];
      v69 = v53 - v52[10];
      v70 = v53 - v52[14];
      v71 = v60 * v60 + (v23 - v52[25]) * (v23 - v52[25]);
      a3 = v148;
      v72 = v54 * v54
          + v62 * v62
          + v67 * v67
          + v55 * v55
          + v63 * v63
          + v68 * v68
          + v56 * v56
          + v64 * v64
          + v69 * v69
          + v57 * v57
          + v65 * v65
          + v70 * v70
          + v58 * v58
          + v66 * v66
          + (v53 - v52[18]) * (v53 - v52[18])
          + (v59 * v59 + (v23 - v52[21]) * (v23 - v52[21]) + (v53 - v52[22]) * (v53 - v52[22]))
          + v71
          + (v53 - v52[26]) * (v53 - v52[26]);
      v73 = v61 * v61 + (v23 - v52[29]) * (v23 - v52[29]) + (v53 - v52[30]) * (v53 - v52[30]);
      goto LABEL_59;
    }
    v74 = *v50;
    v75 = 2 * *v50;
    if ( v75 >= v49 )
    {
      v77 = v74 >= v47;
      v78 = v74 - v47;
      if ( v78 != 0 && v77 && *(a3 + 24) <= v78 )
        goto LABEL_23;
      v79 = v38;
      v80 = v42;
      *v149 = 0x303030303030303LL;
      v81 = v79 - v52[4];
      v82 = v79 - v52[12];
      v83 = v79 - v52[24];
      v84 = v46 - v52[1];
      v85 = v46 - v52[13];
      v86 = v46 - v52[25];
      v87 = v42 - v52[2];
      v88 = (v79 - *v52) * (v79 - *v52)
          + v84 * v84
          + v87 * v87
          + v81 * v81
          + (v46 - v52[5]) * (v46 - v52[5])
          + (v80 - v52[6]) * (v80 - v52[6])
          + (v79 - v52[8]) * (v79 - v52[8])
          + (v46 - v52[9]) * (v46 - v52[9])
          + (v80 - v52[10]) * (v80 - v52[10]);
      v73 = (v79 - v52[28]) * (v79 - v52[28]) + (v46 - v52[29]) * (v46 - v52[29]) + (v80 - v52[30]) * (v80 - v52[30]);
      a3 = v148;
      v72 = v88
          + v82 * v82
          + v85 * v85
          + (v80 - v52[14]) * (v80 - v52[14])
          + (v79 - v52[16]) * (v79 - v52[16])
          + (v46 - v52[17]) * (v46 - v52[17])
          + (v80 - v52[18]) * (v80 - v52[18])
          + ((v79 - v52[20]) * (v79 - v52[20]) + (v46 - v52[21]) * (v46 - v52[21]) + (v80 - v52[22]) * (v80 - v52[22]))
          + v83 * v83
          + v86 * v86
          + (v80 - v52[26]) * (v80 - v52[26]);
LABEL_59:
      v89 = v72 + v73;
      goto LABEL_95;
    }
    if ( v75 >= v48 )
    {
      v76 = 0;
      while ( ++v76 <= 2 )
      {
        v48 = v150[v76];
        if ( v75 < v48 )
          goto LABEL_63;
      }
      v89 = 0;
      v138 = 0;
    }
    else
    {
      v76 = 0;
LABEL_63:
      v90 = a1[16];
      v91 = &v151[v76];
      v92 = *v90;
      v93 = a1 + v92;
      v94 = &v52[4 * v92];
      v93[240] = v76;
      LODWORD(v93) = *v91 - *v94;
      v95 = v91[1] - v94[1];
      LODWORD(v94) = v91[2] - v94[2];
      v96 = 2 * v50[1];
      v89 = (v93 * v93 + v95 * v95 + v94 * v94);
      if ( v96 < v48 )
      {
LABEL_66:
        v97 = v90[1];
        v98 = &v151[v76];
        v99 = a1 + v97;
        v100 = &v52[4 * v97];
        v99[240] = v76;
        LODWORD(v99) = *v98 - *v100;
        v101 = v98[1] - v100[1];
        LODWORD(v100) = v98[2] - v100[2];
        v102 = 2 * v50[2];
        v89 = (v89 + v99 * v99 + v101 * v101 + v100 * v100);
        if ( v102 < v48 )
        {
LABEL_69:
          v103 = v90[2];
          v104 = &v151[v76];
          v105 = a1 + v103;
          v106 = &v52[4 * v103];
          v105[240] = v76;
          LODWORD(v105) = *v104 - *v106;
          v107 = v104[1] - v106[1];
          LODWORD(v106) = v104[2] - v106[2];
          v108 = 2 * v50[3];
          v89 = (v89 + v105 * v105 + v107 * v107 + v106 * v106);
          if ( v108 < v48 )
          {
LABEL_72:
            v109 = v90[3];
            v110 = &v151[v76];
            v111 = a1 + v109;
            v112 = &v52[4 * v109];
            v111[240] = v76;
            LODWORD(v111) = *v110 - *v112;
            v113 = v110[1] - v112[1];
            LODWORD(v112) = v110[2] - v112[2];
            v114 = 2 * v50[4];
            v89 = (v89 + v111 * v111 + v113 * v113 + v112 * v112);
            if ( v114 < v48 )
            {
LABEL_75:
              v115 = v90[4];
              v116 = &v151[v76];
              v117 = a1 + v115;
              v118 = &v52[4 * v115];
              v117[240] = v76;
              LODWORD(v117) = *v116 - *v118;
              v119 = v116[1] - v118[1];
              LODWORD(v118) = v116[2] - v118[2];
              v120 = 2 * v50[5];
              v89 += (v117 * v117 + v119 * v119 + v118 * v118);
              if ( v120 < v48 )
              {
LABEL_78:
                v121 = v90[5];
                v122 = &v151[v76];
                v123 = a1 + v121;
                v124 = &v52[4 * v121];
                v123[240] = v76;
                LODWORD(v123) = *v122 - *v124;
                v125 = v122[1] - v124[1];
                LODWORD(v124) = v122[2] - v124[2];
                v126 = 2 * v50[6];
                v89 += (v123 * v123 + v125 * v125 + v124 * v124);
                if ( v126 < v48 )
                {
LABEL_81:
                  v127 = v90[6];
                  v128 = &v151[v76];
                  v129 = a1 + v127;
                  v130 = &v52[4 * v127];
                  v129[240] = v76;
                  LODWORD(v129) = *v128 - *v130;
                  v131 = v128[1] - v130[1];
                  LODWORD(v130) = v128[2] - v130[2];
                  v132 = 2 * v50[7];
                  v89 += (v129 * v129 + v131 * v131 + v130 * v130);
                  if ( v132 < v48 )
                  {
LABEL_84:
                    v133 = v90[7];
                    v134 = &v151[v76];
                    v135 = a1 + v133;
                    v136 = &v52[4 * v133];
                    v135[240] = v76;
                    v137 = v134[1] - v136[1];
                    v89 += (*v134 - *v136) * (*v134 - *v136) + v137 * v137 + (v134[2] - v136[2]) * (v134[2] - v136[2]);
                    goto LABEL_95;
                  }
                  while ( ++v76 <= 2 )
                  {
                    if ( v132 < v150[v76] )
                      goto LABEL_84;
                  }
                  v138 = 7;
                }
                else
                {
                  while ( ++v76 <= 2 )
                  {
                    v48 = v150[v76];
                    if ( v126 < v48 )
                      goto LABEL_81;
                  }
                  v138 = 6;
                }
              }
              else
              {
                while ( ++v76 <= 2 )
                {
                  v48 = v150[v76];
                  if ( v120 < v48 )
                    goto LABEL_78;
                }
                v138 = 5;
              }
            }
            else
            {
              while ( ++v76 <= 2 )
              {
                v48 = v150[v76];
                if ( v114 < v48 )
                  goto LABEL_75;
              }
              v138 = 4;
            }
          }
          else
          {
            while ( ++v76 <= 2 )
            {
              v48 = v150[v76];
              if ( v108 < v48 )
                goto LABEL_72;
            }
            v138 = 3;
          }
        }
        else
        {
          while ( ++v76 <= 2 )
          {
            v48 = v150[v76];
            if ( v102 < v48 )
              goto LABEL_69;
          }
          v138 = 2;
        }
      }
      else
      {
        while ( ++v76 <= 2 )
        {
          v48 = v150[v76];
          if ( v96 < v48 )
            goto LABEL_66;
        }
        v138 = 1;
      }
    }
    v139 = 4 * v138;
    do
    {
      v140 = *(a1[16] + v139);
      v139 += 4;
      v141 = a1 + v140;
      v142 = &v52[4 * v140];
      v141[240] = 3;
      v89 += (v38 - *v142) * (v38 - *v142) + (v39 - v142[1]) * (v39 - v142[1]) + (v42 - v142[2]) * (v42 - v142[2]);
    }
    while ( v139 != 32 );
LABEL_95:
    if ( v89 < *(a3 + 24) )
    {
      *(a3 + 24) = v89;
      *(a3 + 4) = v19;
      *v147 = *v149;
      *(a3 + 32) = 1;
      if ( !v89 )
        break;
    }
LABEL_23:
    v17 = v19 - 1;
  }
  while ( v19 );
  v143 = *a2;
  *a3 = *a2;
  *(a3 + 8) = *(*a1 + 24LL);
  if ( !a4 || *(a3 + 24) >= *(a4 + 24) )
    return 0;
  *a4 = v143;
  *(a4 + 4) = *(a3 + 4);
  *(a4 + 8) = *(a3 + 8);
  v144 = *v147;
  *(a4 + 25) = *(v147 + 13);
  *(a4 + 12) = v144;
  return 1;
}
// DA679C: using guessed type _DWORD rg_etc1::g_etc1_inten_tables[32];

//----- (000000000089471C) ----------------------------------------------------
__int64 __fastcall rg_etc1::etc1_optimizer::compute(unsigned __int8 *a1)
{
  __int64 v1; // x8
  size_t v3; // x20
  float v4; // s9
  __int64 v5; // x9
  int v6; // w10
  int v7; // w10
  __int64 v8; // x23
  int v9; // w10
  int v10; // w25
  int v11; // w24
  char v12; // w9
  unsigned __int8 v13; // w10
  __int64 v14; // x2
  __int64 v15; // x3
  unsigned int v16; // w25
  int v17; // w27
  unsigned int v18; // w8
  unsigned int v19; // w9
  int v20; // w12
  unsigned int v21; // w13
  unsigned int v22; // w14
  int v23; // w15
  unsigned int v24; // w10
  unsigned int v25; // w16
  unsigned __int8 *v26; // x1
  int v27; // w17
  int v28; // w15
  int v29; // w12
  int v30; // w0
  int v31; // t1
  int v32; // w17
  int v33; // w15
  int v34; // w2
  int v35; // w12
  int v36; // w3
  int v37; // w3
  int v38; // w2
  int v39; // w11
  float v40; // s2
  float v41; // s3
  int v42; // w12
  int v43; // w14
  int v44; // w13
  float v45; // s2
  int v46; // w12
  bool v47; // nf
  int v48; // w14
  _DWORD *v49; // x8
  char v50; // w9
  __int64 v51; // x2
  __int64 v52; // x3
  __int64 v53; // x9
  __int64 v54; // x9
  void *v55; // x0
  __int64 v57; // [xsp+0h] [xbp-C0h]
  int v58; // [xsp+8h] [xbp-B8h]
  int v59; // [xsp+Ch] [xbp-B4h]
  __int64 v60; // [xsp+10h] [xbp-B0h]
  unsigned __int8 v61; // [xsp+1Ch] [xbp-A4h]
  unsigned __int8 v62; // [xsp+20h] [xbp-A0h]
  int v63; // [xsp+24h] [xbp-9Ch]
  __int64 v64; // [xsp+28h] [xbp-98h]
  unsigned __int8 *v65; // [xsp+30h] [xbp-90h]
  int v66; // [xsp+3Ch] [xbp-84h]
  unsigned __int8 v67[4]; // [xsp+40h] [xbp-80h] BYREF
  int v68; // [xsp+44h] [xbp-7Ch]
  char v69; // [xsp+48h] [xbp-78h]
  unsigned __int8 v70[4]; // [xsp+50h] [xbp-70h] BYREF
  int v71; // [xsp+54h] [xbp-6Ch]
  char v72; // [xsp+58h] [xbp-68h]

  v1 = *a1;
  v3 = *(*a1 + 8LL);
  v64 = *(*a1 + 40LL);
  if ( *(*a1 + 40LL) >= 1 )
  {
    v4 = 1.0 / v3;
    v57 = 0;
    v65 = a1 + 172;
    while ( 1 )
    {
      v5 = *(v1 + 32);
      v58 = *(v5 + 4 * v57);
      v63 = *(a1 + 10) + v58;
      if ( v63 >= 0 )
      {
        if ( v63 > *(a1 + 4) )
          goto LABEL_89;
        v6 = (v63 >> 31) ^ 0xFF;
        if ( v63 <= 0xFF )
          v6 = *(a1 + 10) + v58;
        v60 = 0;
        v61 = v6;
        while ( 1 )
        {
          v7 = *(v5 + 4 * v60);
          v66 = *(a1 + 9) + v7;
          if ( v66 >= 0 )
            break;
LABEL_85:
          if ( ++v60 == v64 )
            goto LABEL_87;
          v1 = *a1;
          v5 = *(*a1 + 32LL);
        }
        if ( v66 <= *(a1 + 4) )
          break;
      }
LABEL_87:
      if ( ++v57 == v64 )
        goto LABEL_89;
      v1 = *a1;
    }
    v8 = 0;
    v59 = v7 | v58;
    v9 = (v66 >> 31) ^ 0xFF;
    if ( v66 <= 0xFF )
      LOBYTE(v9) = v66;
    v62 = v9;
    while ( 1 )
    {
      v10 = *(v5 + 4 * v8);
      v11 = *(a1 + 8) + v10;
      if ( v11 < 0 )
        goto LABEL_83;
      if ( v11 > *(a1 + 4) )
        goto LABEL_85;
      v12 = *(v1 + 24);
      v70[1] = v62;
      v13 = v11 > 0xFF ? ~(v11 < 0) : v11;
      v70[0] = v13;
      v70[3] = -1;
      v70[2] = v61;
      v71 = 0;
      v72 = v12;
      v14 = (a1 + 200);
      v15 = (a1 + 160);
      if ( *v1 != 2 )
        break;
      if ( (rg_etc1::etc1_optimizer::evaluate_solution(a1, v70, v14, v15) & 1) != 0 )
        goto LABEL_22;
LABEL_83:
      if ( ++v8 == v64 )
        goto LABEL_85;
      v1 = *a1;
      v5 = *(*a1 + 32LL);
    }
    if ( (rg_etc1::etc1_optimizer::evaluate_solution_fast(a1, v70, v14, v15) & 1) == 0 )
      goto LABEL_83;
LABEL_22:
    if ( **a1 )
    {
      if ( v59 | v10 )
        v16 = 2;
      else
        v16 = 4;
    }
    else
    {
      v16 = 2;
    }
    v17 = 0;
    while ( 1 )
    {
      v18 = a1[160];
      if ( a1[168] )
        break;
      v19 = a1[161];
      v24 = a1[162];
      v21 = (v18 >> 2) | (8 * v18);
      v23 = v24 >> 2;
      v22 = (v19 >> 2) | (8 * v19);
      v20 = 8 * v24;
      if ( v21 >= 0x100 )
        goto LABEL_32;
LABEL_33:
      v25 = v23 | v20;
      if ( v22 >= 0x100 )
      {
        LOBYTE(v22) = -1;
        if ( v25 < 0x100 )
        {
LABEL_35:
          if ( !v3 )
            goto LABEL_47;
          goto LABEL_36;
        }
      }
      else if ( v25 < 0x100 )
      {
        goto LABEL_35;
      }
      LOBYTE(v25) = -1;
      if ( !v3 )
      {
LABEL_47:
        v29 = 0;
        v28 = 0;
        v27 = 0;
        goto LABEL_48;
      }
LABEL_36:
      v26 = v65;
      v27 = 0;
      v28 = 0;
      v29 = 0;
      v30 = v3;
      do
      {
        v31 = *v26++;
        v32 = v27 - v21;
        v33 = v28 - v22;
        v34 = rg_etc1::g_etc1_inten_tables[4 * *(a1 + 41) + v31];
        v35 = v29 - v25;
        v36 = v34 + v21;
        if ( v36 >= 255 )
          v36 = 255;
        v27 = v32 + (v36 & ~(v36 >> 31));
        v37 = v34 + v22;
        v38 = v34 + v25;
        if ( v37 >= 255 )
          v37 = 255;
        if ( v38 >= 255 )
          v38 = 255;
        v28 = v33 + (v37 & ~(v37 >> 31));
        --v30;
        v29 = v35 + (v38 & ~(v38 >> 31));
      }
      while ( v30 );
LABEL_48:
      if ( !(v28 | v29 | v27) )
        goto LABEL_83;
      v39 = *(a1 + 4);
      v40 = *(a1 + 7) - (v29 * v4);
      v41 = v39 * 0.0039216;
      v42 = ((v41 * (*(a1 + 5) - (v27 * v4))) + 0.5);
      v43 = ((v41 * (*(a1 + 6) - (v28 * v4))) + 0.5);
      if ( v39 >= v42 )
        v44 = ((v41 * (*(a1 + 5) - (v27 * v4))) + 0.5);
      else
        v44 = *(a1 + 4);
      v45 = (v41 * v40) + 0.5;
      if ( v42 < 0 )
        v44 = 0;
      if ( v39 >= v43 )
        v46 = ((v41 * (*(a1 + 6) - (v28 * v4))) + 0.5);
      else
        v46 = *(a1 + 4);
      v47 = v43 < 0;
      v48 = v45;
      if ( v47 )
        v46 = 0;
      if ( v39 >= v48 )
        v39 = v45;
      if ( v48 < 0 )
        v39 = 0;
      if ( v11 == v44 && v66 == v46 && v63 == v39
        || v44 == v18 && v46 == v19 && v39 == v24
        || *(a1 + 8) == v44 && *(a1 + 9) == v46 && *(a1 + 10) == v39 )
      {
        goto LABEL_83;
      }
      v49 = *a1;
      v50 = *(*a1 + 24LL);
      if ( v44 >= 0x100 )
        LOBYTE(v44) = ~(v44 >> 31);
      v67[0] = v44;
      if ( v46 >= 0x100 )
        LOBYTE(v46) = ~(v46 >> 31);
      v67[1] = v46;
      if ( v39 >= 0x100 )
        LOBYTE(v39) = ~(v39 >> 31);
      v67[2] = v39;
      v67[3] = -1;
      v68 = 0;
      v69 = v50;
      v51 = (a1 + 200);
      v52 = (a1 + 160);
      if ( *v49 == 2 )
      {
        if ( (rg_etc1::etc1_optimizer::evaluate_solution(a1, v67, v51, v52) & 1) == 0 )
          goto LABEL_83;
      }
      else if ( (rg_etc1::etc1_optimizer::evaluate_solution_fast(a1, v67, v51, v52) & 1) == 0 )
      {
        goto LABEL_83;
      }
      if ( ++v17 >= v16 )
        goto LABEL_83;
    }
    v19 = a1[161];
    v20 = a1[162];
    v21 = v18 | (16 * v18);
    v22 = v19 | (16 * v19);
    v23 = 16 * v20;
    v24 = v20;
    if ( v21 < 0x100 )
      goto LABEL_33;
LABEL_32:
    LOBYTE(v21) = -1;
    goto LABEL_33;
  }
LABEL_89:
  if ( a1[192] )
  {
    v53 = *(a1 + 1);
    *v53 = *(a1 + 23);
    *(v53 + 8) = *(a1 + 40);
    v54 = *(a1 + 1);
    *(v54 + 32) = a1[168];
    v55 = *(v54 + 24);
    *(v54 + 12) = *(a1 + 41);
    __memcpy(v55, a1 + 172, v3);
    *(*(a1 + 1) + 16LL) = v3;
    return 1;
  }
  else
  {
    **(a1 + 1) = 0xFFFFFFFFLL;
    return 0;
  }
}
// DA679C: using guessed type _DWORD rg_etc1::g_etc1_inten_tables[32];

//----- (000000000090012C) ----------------------------------------------------
__int64 __fastcall rg_etc1::etc1_optimizer::evaluate_solution(__int64 a1, unsigned __int8 *a2, __int64 a3, __int64 a4)
{
  unsigned __int8 *v4; // x9
  unsigned int v5; // w8
  int v6; // w10
  int v7; // w11
  int v8; // w9
  int v9; // w12
  int v10; // w9
  unsigned int v11; // w8
  unsigned int v12; // w11
  int v13; // w10
  unsigned int v14; // w12
  int v15; // w10
  __int64 v16; // x9
  _QWORD *v17; // x13
  _DWORD *v18; // x14
  int v19; // w7
  int v20; // w5
  int v21; // w6
  int v22; // w7
  int v23; // w21
  int v24; // w19
  int v25; // w20
  int v26; // w21
  int v27; // w23
  int v28; // w22
  int v29; // w25
  int v30; // w26
  int v31; // w23
  int v32; // w28
  int v33; // w29
  int v34; // w11
  int v35; // w30
  _DWORD *v36; // x10
  __int64 v37; // x24
  unsigned __int64 v38; // x23
  unsigned __int8 *v39; // x27
  int v40; // w4
  int v41; // w3
  int v42; // w1
  int v43; // w8
  int v44; // w15
  int v45; // w14
  int v46; // w3
  __int64 v47; // x8
  unsigned int v48; // w15
  bool v49; // cf
  unsigned int v50; // w14
  int v51; // w1
  char v52; // w0
  bool v53; // cf
  unsigned int v54; // w14
  char v55; // w15
  int v56; // w9
  __int128 v58; // q0
  unsigned int v59; // w12
  _QWORD *v62; // [xsp+18h] [xbp-78h]
  unsigned int v63; // [xsp+24h] [xbp-6Ch]

  *(a3 + 32) = 0;
  v4 = *a1;
  if ( !*(*a1 + 48LL) )
  {
    v5 = *a2;
    if ( a2[8] )
      goto LABEL_14;
LABEL_70:
    v59 = a2[2];
    v11 = (v5 >> 2) | (8 * v5);
    v13 = v59 >> 2;
    v12 = (a2[1] >> 2) | (8 * a2[1]);
    v10 = 8 * v59;
    if ( v11 < 0x100 )
      goto LABEL_16;
    goto LABEL_15;
  }
  v5 = *a2;
  v6 = v5 - v4[44];
  v7 = a2[1] - v4[45];
  v8 = a2[2] - v4[46];
  if ( v6 >= v7 )
    v9 = v7;
  else
    v9 = v6;
  if ( v9 >= v8 )
    v9 = v8;
  if ( v9 < -4 )
    return 0;
  if ( v6 <= v7 )
    v6 = v7;
  if ( v6 > v8 )
    v8 = v6;
  if ( v8 > 3 )
    return 0;
  if ( !a2[8] )
    goto LABEL_70;
LABEL_14:
  v10 = a2[2];
  v11 = v5 | (16 * v5);
  v12 = a2[1] | (16 * a2[1]);
  v13 = 16 * v10;
  if ( v11 >= 0x100 )
LABEL_15:
    LOBYTE(v11) = -1;
LABEL_16:
  v14 = v13 | v10;
  if ( v12 >= 0x100 )
    LOBYTE(v12) = -1;
  if ( v14 >= 0x100 )
    LOBYTE(v14) = -1;
  v15 = v11;
  v62 = (a3 + 12);
  v16 = 0;
  v12 = v12;
  v17 = (a1 + 240);
  v18 = rg_etc1::g_etc1_inten_tables;
  *(a3 + 24) = -1;
  v63 = v12;
  do
  {
    v19 = v18[4 * v16];
    v20 = v19 + v15;
    v21 = v19 + v12;
    if ( (v19 + v15) >= 0x100 )
      LOBYTE(v20) = ~(v20 >> 31);
    v22 = v19 + v14;
    if ( v21 >= 0x100 )
      LOBYTE(v21) = ~(v21 >> 31);
    if ( v22 >= 0x100 )
      LOBYTE(v22) = ~(v22 >> 31);
    v23 = v18[4 * v16 + 1];
    v24 = v23 + v15;
    v25 = v23 + v12;
    if ( (v23 + v15) > 0xFF )
      LOBYTE(v24) = ~(v24 >> 31);
    v26 = v23 + v14;
    if ( v25 >= 0x100 )
      LOBYTE(v25) = ~(v25 >> 31);
    if ( v26 >= 0x100 )
      LOBYTE(v26) = ~(v26 >> 31);
    v27 = v18[4 * v16 + 2];
    v28 = v27 + v15;
    v29 = v27 + v12;
    if ( (v27 + v15) >= 0x100 )
      LOBYTE(v28) = ~(v28 >> 31);
    v30 = v27 + v14;
    if ( v29 >= 0x100 )
      LOBYTE(v29) = ~(v29 >> 31);
    if ( v30 >= 0x100 )
      LOBYTE(v30) = ~(v30 >> 31);
    v31 = v18[4 * v16 + 3];
    v32 = v31 + v15;
    v33 = v31 + v12;
    if ( (v31 + v15) >= 0x100 )
      LOBYTE(v32) = ~(v32 >> 31);
    v34 = v15;
    v35 = v31 + v14;
    if ( v33 >= 0x100 )
      LOBYTE(v33) = ~(v33 >> 31);
    v36 = v18;
    if ( v35 >= 0x100 )
      LOBYTE(v35) = ~(v35 >> 31);
    v37 = 0;
    v38 = 0;
    v39 = *(*a1 + 16LL);
    while ( 1 )
    {
      v40 = *v39;
      v41 = v39[1];
      v42 = v39[2];
      v43 = (v40 - v20) * (v40 - v20) + (v41 - v21) * (v41 - v21);
      v44 = (v40 - v24) * (v40 - v24) + (v41 - v25) * (v41 - v25);
      v45 = (v40 - v28) * (v40 - v28) + (v41 - v29) * (v41 - v29);
      v46 = (v40 - v32) * (v40 - v32) + (v41 - v33) * (v41 - v33);
      LODWORD(v47) = v43 + (v42 - v22) * (v42 - v22);
      v48 = v44 + (v42 - v26) * (v42 - v26);
      v49 = v48 >= v47;
      v50 = v45 + (v42 - v30) * (v42 - v30);
      if ( v48 < v47 )
        LODWORD(v47) = v48;
      v51 = v42 - v35;
      v52 = !v49;
      v53 = v50 >= v47;
      if ( v50 < v47 )
        LODWORD(v47) = v50;
      v54 = v46 + v51 * v51;
      if ( v53 )
        v55 = v52;
      else
        v55 = 2;
      if ( v54 < v47 )
        v55 = 3;
      *(v17 + v37) = v55;
      v47 = v54 >= v47 ? v47 : v54;
      v38 += v47;
      if ( v38 >= *(a3 + 24) )
        break;
      ++v37;
      v39 += 4;
      if ( v37 == 8 )
      {
        *(a3 + 24) = v38;
        *(a3 + 4) = v16;
        *v62 = *v17;
        *(a3 + 32) = 1;
        break;
      }
    }
    v18 = v36;
    v15 = v34;
    v12 = v63;
    ++v16;
  }
  while ( v16 != 8 );
  v56 = *a2;
  *a3 = *a2;
  *(a3 + 8) = *(*a1 + 24LL);
  if ( a4 && *(a3 + 24) < *(a4 + 24) )
  {
    *a4 = v56;
    *(a4 + 4) = *(a3 + 4);
    *(a4 + 8) = *(a3 + 8);
    v58 = *v62;
    *(a4 + 25) = *(a3 + 25);
    *(a4 + 12) = v58;
    return 1;
  }
  return 0;
}
// DA679C: using guessed type _DWORD rg_etc1::g_etc1_inten_tables[32];

//----- (0000000000910408) ----------------------------------------------------
unsigned int *__fastcall rg_etc1::etc1_optimizer::init(unsigned int *result, __int64 a2, __int64 a3)
{
  int v3; // w8
  unsigned __int8 *v4; // x9
  unsigned int v5; // w11
  unsigned int v6; // w12
  unsigned int v7; // w10
  float v8; // s1
  __int64 v9; // x20
  float v10; // s2
  unsigned int v11; // w11
  unsigned int v12; // w12
  unsigned int v13; // w14
  float v14; // s3
  float v15; // s4
  unsigned int v16; // w11
  unsigned int v17; // w12
  float v18; // s5
  unsigned int v19; // w14
  float v20; // s0
  float v21; // s6
  float v22; // s7
  unsigned int v23; // w11
  unsigned int v24; // w12
  float v25; // s16
  unsigned int v26; // w14
  float v27; // s3
  float v28; // s6
  float v29; // s4
  float v30; // s7
  unsigned int v31; // w11
  unsigned int v32; // w12
  float v33; // s5
  float v34; // s16
  unsigned __int8 *v35; // x14
  float v36; // s3
  float v37; // s5
  float v38; // s6
  float v39; // s16
  unsigned int v40; // w11
  float v41; // s4
  float v42; // s7
  unsigned int v43; // w12
  float v44; // s3
  float v45; // s6
  float v46; // s4
  float v47; // s7
  unsigned int v48; // w11
  float v49; // s5
  float v50; // s16
  unsigned int v51; // w12
  float v52; // s3
  float v53; // s6
  float v54; // s4
  float v55; // s7
  unsigned int v56; // w12
  unsigned int v57; // w13
  float v58; // s1
  float v59; // s2
  int v60; // w9
  float v61; // s3
  int v62; // w11
  unsigned int v63; // w13
  float v64; // s0
  unsigned int v65; // w9
  int v66; // w12
  int v67; // w13
  int *v68; // x10
  unsigned int v69; // w11
  unsigned int *v70; // x19
  _DWORD *v71; // x8
  unsigned int *v72; // x10
  __int64 v73; // x11

  *result = a2;
  *(result + 1) = a3;
  if ( *(a2 + 24) )
    v3 = 15;
  else
    v3 = 31;
  result[4] = v3;
  v4 = *(a2 + 16);
  v5 = *v4;
  v6 = v4[1];
  v7 = v4[2];
  v8 = v5;
  *(result + 22) = v6 + v5 + v7;
  result[15] = 0;
  v9 = (result + 15);
  v10 = v6;
  v11 = v4[4];
  v12 = v4[5];
  v13 = v4[6];
  v14 = v11;
  result[16] = 1;
  *(result + 23) = v12 + v11 + v13;
  v15 = v12;
  v16 = v4[8];
  v17 = v4[9];
  v18 = v13;
  v19 = v4[10];
  v20 = v3 * 0.0039216;
  v21 = v16;
  result[17] = 2;
  *(result + 24) = v17 + v16 + v19;
  v22 = v17;
  v23 = v4[12];
  v24 = v4[13];
  v25 = v19;
  v26 = v4[14];
  v27 = v14 + v21;
  v28 = v23;
  result[18] = 3;
  *(result + 25) = v24 + v23 + v26;
  v29 = v15 + v22;
  v30 = v24;
  v31 = v4[16];
  v32 = v4[17];
  LODWORD(v4) = v4[18];
  result[19] = 4;
  *(result + 26) = v32 + v31 + v4;
  v33 = v18 + v25;
  v34 = v26;
  v35 = *(a2 + 16);
  v36 = v27 + v28;
  v37 = v33 + v34;
  v38 = v31;
  v39 = v4;
  LODWORD(v4) = v35[20];
  v40 = v35[21];
  v41 = v29 + v30;
  v42 = v32;
  v43 = v35[22];
  v44 = v36 + v38;
  v45 = v4;
  result[20] = 5;
  *(result + 27) = v40 + v4 + v43;
  v46 = v41 + v42;
  v47 = v40;
  LODWORD(v4) = v35[24];
  v48 = v35[25];
  v49 = v37 + v39;
  v50 = v43;
  v51 = v35[26];
  v52 = v44 + v45;
  v53 = v4;
  result[21] = 6;
  *(result + 28) = v48 + v4 + v51;
  LODWORD(v4) = v35[28];
  v54 = (v46 + v47) + v48;
  v55 = v51;
  v56 = v35[29];
  v57 = v35[30];
  v58 = (v8 + ((v52 + v53) + v4)) * 0.125;
  v59 = (v10 + (v54 + v56)) * 0.125;
  *(result + 5) = v58;
  *(result + 6) = v59;
  *(result + 29) = v56 + v4 + v57;
  v60 = ((v20 * v58) + 0.5);
  result[22] = 7;
  v61 = (v7 + (((v49 + v50) + v55) + v57)) * 0.125;
  v62 = ((v20 * v59) + 0.5);
  if ( v3 >= v60 )
    v63 = ((v20 * v58) + 0.5);
  else
    v63 = v3;
  v64 = (v20 * v61) + 0.5;
  if ( v60 >= 0 )
    v65 = v63;
  else
    v65 = 0;
  v66 = v64;
  if ( v3 >= v62 )
    v67 = v62;
  else
    v67 = v3;
  v68 = *result;
  if ( v62 >= 0 )
    v69 = v67;
  else
    v69 = 0;
  if ( v3 >= v66 )
    v3 = v64;
  if ( v66 < 0 )
    v3 = 0;
  *(result + 7) = v61;
  result[8] = v65;
  result[9] = v69;
  result[10] = v3;
  v70 = result;
  if ( *v68 <= 1 )
  {
    result = rg_etc1::indirect_radix_sort<unsigned int,unsigned short>(8u, v9, result + 23, (result + 11), 0, 2u, 0);
    if ( result == v9 )
      v71 = v70 + 23;
    else
      v71 = v9;
    *(v70 + 16) = result;
    *(v70 + 17) = v71;
    v72 = v70 + 11;
    v73 = 15;
    if ( result == v9 )
      v73 = 23;
    v70[v73] = *(v70 + *result + 22);
    v71[1] = *(v72 + result[1]);
    v71[2] = *(v72 + result[2]);
    v71[3] = *(v72 + result[3]);
    v71[4] = *(v72 + result[4]);
    v71[5] = *(v72 + result[5]);
    v71[6] = *(v72 + result[6]);
    v71[7] = *(v72 + result[7]);
  }
  *(v70 + 168) = 0;
  *(v70 + 20) = 0;
  *(v70 + 192) = 0;
  *(v70 + 23) = -1;
  return result;
}
