//
// Group: decompressBlockAlphaC
// Total functions: 1
//

//----- (00000000006B7030) ----------------------------------------------------
unsigned __int8 *__fastcall decompressBlockAlphaC(
        unsigned __int8 *result,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        int a7)
{
  int v7; // w8
  __int64 v8; // x15
  __int64 v9; // x16
  __int64 v10; // x17
  __int64 v11; // x4
  __int64 v12; // x9
  __int64 v13; // x2
  __int64 v14; // x5
  __int64 v15; // x4
  __int64 v16; // x19
  int v17; // w7
  int v18; // w6
  __int64 v19; // x10
  __int64 v20; // x15
  __int64 v21; // x16
  __int64 v22; // x2
  char *v23; // x3
  __int64 v24; // x5
  unsigned int v25; // w6
  unsigned int v26; // w19
  unsigned int v27; // w6
  int v28; // w19
  int v29; // w7
  bool v30; // cc
  char v31; // w22
  unsigned int v32; // w19
  char v33; // w21
  int v34; // w7
  unsigned int v35; // w21
  unsigned int v36; // w19
  char v37; // w22
  unsigned int v38; // w20
  char v39; // w6
  unsigned int v40; // w19
  unsigned int v41; // w20
  int v42; // w6
  bool v43; // cc
  int v44; // w7
  int v45; // w6
  unsigned int v46; // w6
  unsigned int v47; // w19
  unsigned int v48; // w6
  int v49; // w19
  int v50; // w7
  bool v51; // cc
  char v52; // w22
  unsigned int v53; // w19
  char v54; // w21
  int v55; // w7
  unsigned int v56; // w21
  unsigned int v57; // w19
  char v58; // w22
  unsigned int v59; // w20
  char v60; // w6
  unsigned int v61; // w19
  unsigned int v62; // w20
  int v63; // w6
  bool v64; // cc
  int v65; // w7
  int v66; // w6
  unsigned int v67; // w6
  unsigned int v68; // w19
  unsigned int v69; // w6
  int v70; // w19
  int v71; // w7
  bool v72; // cc
  char v73; // w22
  unsigned int v74; // w19
  char v75; // w21
  int v76; // w7
  unsigned int v77; // w21
  unsigned int v78; // w19
  char v79; // w22
  unsigned int v80; // w20
  char v81; // w6
  unsigned int v82; // w19
  unsigned int v83; // w20
  int v84; // w6
  bool v85; // cc
  int v86; // w7
  int v87; // w6
  unsigned int v88; // w6
  unsigned int v89; // w19
  unsigned int v90; // w6
  int v91; // w19
  int v92; // w7
  bool v93; // cc
  char v94; // w22
  unsigned int v95; // w19
  char v96; // w21
  int v97; // w7
  unsigned int v98; // w21
  unsigned int v99; // w19
  char v100; // w22
  unsigned int v101; // w20
  char v102; // w6
  unsigned int v103; // w19
  int v104; // w19
  int v105; // w5

  v7 = *result;
  v8 = a3;
  v9 = a5;
  v10 = a6 + 1LL;
  v11 = a6 + 2LL;
  v12 = a7;
  v13 = v9 + a6 * a3;
  v14 = v9 + (a6 + 3LL) * v8;
  v15 = v9 + v11 * v8;
  v16 = v9 + v10 * v8;
  v17 = 0;
  v18 = 2;
  v19 = 4;
  v20 = v13 * v12;
  v21 = v14 * v12;
  v22 = v16 * v12;
  v23 = &alphaTable + 32 * result[1];
  do
  {
    v24 = v18;
    v25 = (1 << (7 - v17)) & result[v18];
    v26 = v25 >> (5 - v17);
    v27 = v25 << (v17 - 5);
    if ( v17 < 5 )
      LOBYTE(v27) = v26;
    if ( v17 > 6 )
      ++v24;
    v28 = result[v24];
    if ( v17 <= 6 )
      v29 = v17 + 1;
    else
      v29 = 0;
    v31 = v29 - 6;
    v30 = v29 < 6;
    if ( v29 > 6 )
      LODWORD(v24) = v24 + 1;
    v32 = (1 << (7 - v29)) & v28;
    v33 = 6 - v29;
    if ( v29 <= 6 )
      v34 = v29 + 1;
    else
      v34 = 0;
    v35 = v32 >> v33;
    v36 = v32 << v31;
    v37 = 7 - v34;
    if ( v30 )
      LOBYTE(v36) = v35;
    v38 = (1 << v37) & result[v24];
    v39 = v36 | v27;
    v40 = v38 >> v37;
    v41 = v38 << (v34 - 7);
    if ( v34 >= 7 )
      LOBYTE(v40) = v41;
    v42 = *&v23[4 * (v40 | v39)];
    v43 = v34 <= 6;
    if ( v34 <= 6 )
      v44 = v34 + 1;
    else
      v44 = 0;
    if ( !v43 )
      LODWORD(v24) = v24 + 1;
    v45 = (v42 + v7) & ~((v42 + v7) >> 31);
    if ( v45 >= 255 )
      LOBYTE(v45) = -1;
    *(a2 + v20) = v45;
    v46 = (1 << (7 - v44)) & result[v24];
    v47 = v46 >> (5 - v44);
    v48 = v46 << (v44 - 5);
    if ( v44 < 5 )
      LOBYTE(v48) = v47;
    if ( v44 > 6 )
      LODWORD(v24) = v24 + 1;
    v49 = result[v24];
    if ( v44 <= 6 )
      v50 = v44 + 1;
    else
      v50 = 0;
    v52 = v50 - 6;
    v51 = v50 < 6;
    if ( v50 > 6 )
      LODWORD(v24) = v24 + 1;
    v53 = (1 << (7 - v50)) & v49;
    v54 = 6 - v50;
    if ( v50 <= 6 )
      v55 = v50 + 1;
    else
      v55 = 0;
    v56 = v53 >> v54;
    v57 = v53 << v52;
    v58 = 7 - v55;
    if ( v51 )
      LOBYTE(v57) = v56;
    v59 = (1 << v58) & result[v24];
    v60 = v57 | v48;
    v61 = v59 >> v58;
    v62 = v59 << (v55 - 7);
    if ( v55 >= 7 )
      LOBYTE(v61) = v62;
    v63 = *&v23[4 * (v61 | v60)];
    v64 = v55 <= 6;
    if ( v55 <= 6 )
      v65 = v55 + 1;
    else
      v65 = 0;
    if ( !v64 )
      LODWORD(v24) = v24 + 1;
    v66 = (v63 + v7) & ~((v63 + v7) >> 31);
    if ( v66 >= 255 )
      LOBYTE(v66) = -1;
    *(a2 + v22) = v66;
    v67 = (1 << (7 - v65)) & result[v24];
    v68 = v67 >> (5 - v65);
    v69 = v67 << (v65 - 5);
    if ( v65 < 5 )
      LOBYTE(v69) = v68;
    if ( v65 > 6 )
      LODWORD(v24) = v24 + 1;
    v70 = result[v24];
    if ( v65 <= 6 )
      v71 = v65 + 1;
    else
      v71 = 0;
    v73 = v71 - 6;
    v72 = v71 < 6;
    if ( v71 > 6 )
      LODWORD(v24) = v24 + 1;
    v74 = (1 << (7 - v71)) & v70;
    v75 = 6 - v71;
    if ( v71 <= 6 )
      v76 = v71 + 1;
    else
      v76 = 0;
    v77 = v74 >> v75;
    v78 = v74 << v73;
    v79 = 7 - v76;
    if ( v72 )
      LOBYTE(v78) = v77;
    v80 = (1 << v79) & result[v24];
    v81 = v78 | v69;
    v82 = v80 >> v79;
    v83 = v80 << (v76 - 7);
    if ( v76 >= 7 )
      LOBYTE(v82) = v83;
    v84 = *&v23[4 * (v82 | v81)];
    v85 = v76 <= 6;
    if ( v76 <= 6 )
      v86 = v76 + 1;
    else
      v86 = 0;
    if ( !v85 )
      LODWORD(v24) = v24 + 1;
    v87 = (v84 + v7) & ~((v84 + v7) >> 31);
    if ( v87 >= 255 )
      LOBYTE(v87) = -1;
    *(a2 + v15 * v12) = v87;
    v88 = (1 << (7 - v86)) & result[v24];
    v89 = v88 >> (5 - v86);
    v90 = v88 << (v86 - 5);
    if ( v86 < 5 )
      LOBYTE(v90) = v89;
    if ( v86 > 6 )
      LODWORD(v24) = v24 + 1;
    v91 = result[v24];
    if ( v86 <= 6 )
      v92 = v86 + 1;
    else
      v92 = 0;
    v94 = v92 - 6;
    v93 = v92 < 6;
    if ( v92 > 6 )
      LODWORD(v24) = v24 + 1;
    v95 = (1 << (7 - v92)) & v91;
    v96 = 6 - v92;
    if ( v92 <= 6 )
      v97 = v92 + 1;
    else
      v97 = 0;
    v98 = v95 >> v96;
    v99 = v95 << v94;
    v100 = 7 - v97;
    if ( v93 )
      LOBYTE(v99) = v98;
    v101 = (1 << v100) & result[v24];
    v102 = v99 | v90;
    v103 = v101 << (v97 - 7);
    if ( v97 < 7 )
      LOBYTE(v103) = v101 >> v100;
    v104 = *&v23[4 * (v103 | v102)];
    if ( v97 <= 6 )
      v18 = v24;
    else
      v18 = v24 + 1;
    if ( v97 <= 6 )
      v17 = v97 + 1;
    else
      v17 = 0;
    v105 = (v104 + v7) & ~((v104 + v7) >> 31);
    if ( v105 >= 255 )
      LOBYTE(v105) = -1;
    --v19;
    *(a2 + v21) = v105;
    a2 += v12;
  }
  while ( v19 );
  return result;
}
