//
// Group: idct_block
// Total functions: 1
//

//----- (0000000000487F2C) ----------------------------------------------------
__int64 __fastcall idct_block(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // x8
  __int16 *v5; // x9
  int *v6; // x6
  unsigned __int16 v7; // w21
  unsigned __int8 *v8; // x20
  int v9; // w21
  int v10; // w23
  int v11; // w24
  int v12; // w25
  int v13; // w26
  int v14; // w11
  int v15; // w0
  int v16; // w1
  int v17; // w19
  int v18; // w29
  int v19; // w27
  int v20; // w28
  int v21; // w20
  int v22; // w22
  int v23; // w24
  int v24; // w25
  int v25; // w23
  int v26; // w19
  int v27; // w1
  int v28; // w0
  int v29; // w11
  int v30; // w24
  int v31; // w25
  int v32; // w27
  int v33; // w21
  int v34; // w1
  int v35; // w0
  int v36; // w11
  int v37; // w19
  int v38; // w20
  int v39; // w19
  __int64 v40; // x8
  _BYTE *v41; // x10
  __int64 result; // x0
  int v43; // w21
  int v44; // w24
  int v45; // w22
  int v46; // w23
  int v47; // w20
  int v48; // w25
  int v49; // w26
  int v50; // w19
  int v51; // w28
  int v52; // w20
  int v53; // w27
  int v54; // w23
  int v55; // w21
  int v56; // w27
  int v57; // w29
  int v58; // w25
  int v59; // w30
  int v60; // w26
  int v61; // w27
  int v62; // w22
  int v63; // w24
  int v64; // w19
  int v65; // w25
  int v66; // w28
  int v67; // w29
  int v68; // w22
  int v69; // w28
  int v70; // w21
  int v71; // w25
  int v72; // w20
  int v73; // w23
  int v74; // w22
  int v75; // w19
  int v76; // w27
  int v77; // w21
  int v78; // w24
  int v79; // w20
  int v80; // w23
  int v81; // w22
  int v82; // w25
  int v83; // w19
  unsigned int v84; // w26
  int v85; // w27
  unsigned int v86; // w26
  int v87; // w21
  char v88; // w21
  unsigned int v89; // w21
  int v90; // w24
  unsigned int v91; // w21
  int v92; // w20
  char v93; // w20
  int v94; // w20
  int v95; // w20
  int v96; // w20
  unsigned int v97; // w20
  int v98; // w19
  char v99; // w19
  _BYTE v102[128]; // [xsp+20h] [xbp-160h] BYREF
  __int64 v103; // [xsp+A0h] [xbp-E0h] BYREF

  v4 = 0;
  v5 = (a3 + 64);
  v6 = &v103;
  do
  {
    v7 = *(v5 - 16);
    v8 = (a4 + 56 + v4);
    if ( *(v5 - 24) | v7 )
      goto LABEL_9;
    if ( *(v5 - 8) || *v5 || v5[8] || v5[16] || v5[24] )
    {
      v7 = 0;
LABEL_9:
      v9 = *(v8 - 40) * v7;
      v10 = *(v8 - 8) * v5[16];
      v11 = *(a4 + v4) * *(v5 - 32);
      v12 = *(v8 - 24) * *v5;
      v13 = *v8 * v5[24];
      v14 = *(v8 - 16) * v5[8];
      v15 = *(v8 - 32) * *(v5 - 8);
      v16 = *(v8 - 48) * *(v5 - 24);
      v17 = 2217 * (v10 + v9);
      v18 = v16 + v14 + v15 + v13;
      v19 = v16 + v13;
      v20 = v15 + v14;
      v21 = (v12 + v11) << 12;
      v22 = (v11 - v12) << 12;
      v23 = -8034 * (v15 + v13);
      v24 = -1597 * (v16 + v14);
      v25 = v17 - 7567 * v10;
      v26 = v17 + 3135 * v9;
      v27 = v24 + 6149 * v16;
      v28 = v23 + 12586 * v15;
      v29 = v24 + 8410 * v14;
      v30 = v23 + 1223 * v13;
      v31 = v21 - v26;
      v32 = 4816 * v18 - 3685 * v19;
      v33 = 4816 * v18 - 10497 * v20;
      v34 = v27 + v32;
      v35 = v28 + v33;
      v36 = v29 + v33;
      v37 = v26 + v21 + 512;
      v38 = v25 + v22 + 512;
      *(v6 - 32) = (v34 + v37) >> 10;
      v6[24] = (v37 - v34) >> 10;
      *(v6 - 24) = (v35 + v38) >> 10;
      v6[16] = (v38 - v35) >> 10;
      *(v6 - 16) = (v36 + v22 - v25 + 512) >> 10;
      v6[8] = (v22 - v25 + 512 - v36) >> 10;
      *(v6 - 8) = (v30 + v32 + v31 + 512) >> 10;
      *v6 = (v31 + 512 - (v30 + v32)) >> 10;
      goto LABEL_10;
    }
    v39 = 4 * *(v5 - 32) * *(a4 + v4);
    v6[24] = v39;
    v6[16] = v39;
    v6[8] = v39;
    *v6 = v39;
    *(v6 - 8) = v39;
    *(v6 - 16) = v39;
    *(v6 - 24) = v39;
    *(v6 - 32) = v39;
LABEL_10:
    ++v4;
    ++v5;
    ++v6;
  }
  while ( v4 != 8 );
  v40 = 0;
  v41 = (a1 + 3);
  result = 12586;
  do
  {
    v43 = *&v102[v40 + 8];
    v44 = *&v102[v40 + 12];
    v45 = *&v102[v40 + 20];
    v46 = *&v102[v40 + 24];
    v47 = *&v102[v40];
    v48 = *&v102[v40 + 16];
    v49 = *&v102[v40 + 4];
    v50 = *&v102[v40 + 28];
    v51 = v48 + v47;
    v52 = v47 - v48;
    v53 = 2217 * (v46 + v43);
    v54 = v53 - 7567 * v46;
    v55 = v53 + 3135 * v43;
    v56 = -1597 * (v49 + v45);
    v57 = v49 + v45 + v44 + v50;
    v58 = -8034 * (v44 + v50);
    v59 = v49 + v50;
    v60 = v56 + 6149 * v49;
    v61 = v56 + 8410 * v45;
    v62 = v44 + v45;
    v63 = v58 + 12586 * v44;
    v64 = v58 + 1223 * v50;
    v65 = v51 << 12;
    v66 = 4816 * v57;
    v52 <<= 12;
    v67 = 4816 * v57 - 3685 * v59;
    v68 = v66 - 10497 * v62;
    v69 = v65 - v55;
    v70 = v55 + v65;
    v71 = v52 - v54;
    v72 = v54 + v52;
    v73 = v63 + v68;
    v70 += 16842752;
    v74 = v61 + v68;
    v75 = v64 + v67;
    v72 += 16842752;
    v71 += 16842752;
    v76 = v60 + v67 + v70;
    v77 = v70 - (v60 + v67);
    v78 = v73 + v72;
    v79 = v72 - v73;
    v80 = v74 + v71;
    v81 = v71 - v74;
    v82 = v75 + v69 + 16842752;
    v83 = v69 + 16842752 - v75;
    v84 = v76 >> 17;
    v85 = v76 >> 31;
    if ( v84 > 0xFF )
      LOBYTE(v84) = ~v85;
    *(v41 - 3) = v84;
    v86 = v77 >> 17;
    v87 = v77 >> 31;
    if ( v86 > 0xFF )
      v88 = ~v87;
    else
      v88 = v86;
    v41[4] = v88;
    v89 = v78 >> 17;
    v90 = v78 >> 31;
    if ( v89 > 0xFF )
      LOBYTE(v89) = ~v90;
    *(v41 - 2) = v89;
    v91 = v79 >> 17;
    v92 = v79 >> 31;
    if ( v91 > 0xFF )
      v93 = ~v92;
    else
      v93 = v91;
    v41[3] = v93;
    v94 = v80 >> 17;
    if ( (v80 >> 17) > 0xFF )
      LOBYTE(v94) = ~(v80 >> 31);
    *(v41 - 1) = v94;
    v95 = v81 >> 17;
    if ( (v81 >> 17) > 0xFF )
      LOBYTE(v95) = ~(v81 >> 31);
    v41[2] = v95;
    v96 = v82 >> 17;
    if ( (v82 >> 17) > 0xFF )
      LOBYTE(v96) = ~(v82 >> 31);
    *v41 = v96;
    v97 = v83 >> 17;
    v98 = v83 >> 31;
    if ( v97 > 0xFF )
      v99 = ~v98;
    else
      v99 = v97;
    v40 += 32;
    v41[1] = v99;
    v41 += a2;
  }
  while ( v40 != 256 );
  return result;
}
