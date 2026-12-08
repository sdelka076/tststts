//
// Group: sub_8AF3E0
// Total functions: 1
//

//----- (00000000008AF3E0) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __usercall _sub_8AF3E0(
        unsigned __int64 a1@<X0>,
        unsigned __int64 a2@<X1>,
        unsigned __int64 a3@<X2>,
        __int64 a4@<X8>)
{
  __int64 v4; // x9
  __int64 v5; // x10
  __int64 v6; // x11
  __int64 v7; // x12
  __int64 v8; // x13
  __int64 v9; // x14
  __int64 v10; // x16
  __int64 v11; // x17
  unsigned int v12; // w15
  unsigned int v13; // w15
  __int64 v14; // x23
  unsigned __int64 *v15; // x15
  __int64 v16; // x0
  unsigned __int64 v17; // x1
  unsigned __int64 v18; // x2
  unsigned __int64 v19; // x0
  unsigned __int64 v20; // x0
  unsigned __int64 v21; // x1
  unsigned __int64 v22; // x15
  unsigned __int64 v23; // x0
  unsigned __int64 v24; // x1
  unsigned __int64 v25; // x15
  unsigned __int64 v26; // x0
  unsigned __int64 v27; // x1
  unsigned __int64 v28; // x15
  unsigned __int64 v29; // x2
  unsigned __int64 v30; // x0
  unsigned __int64 v31; // x1
  unsigned __int64 v32; // x0
  unsigned __int64 v33; // x1
  unsigned __int64 v34; // x0
  unsigned __int64 v35; // x1
  __int64 v36; // x15
  unsigned __int64 v37; // x9
  unsigned __int64 v38; // x24
  unsigned __int64 v39; // x8
  __int64 v40; // x8
  __int64 v41; // x25
  unsigned __int64 v42; // x8
  __int64 v43; // x8
  __int64 v44; // x26
  unsigned __int64 v45; // x8
  __int64 v46; // x8
  unsigned __int64 v47; // x8
  unsigned __int64 v48; // x8
  unsigned __int64 v49; // x9
  unsigned __int64 v50; // x8
  unsigned __int64 v51; // x9
  unsigned __int64 v52; // x10
  unsigned __int64 v53; // x8
  unsigned __int64 v54; // x9
  unsigned __int64 v55; // x10
  unsigned __int64 v56; // x8
  unsigned __int64 v57; // x9
  unsigned __int64 v58; // x10
  unsigned __int64 v59; // x8
  unsigned __int64 v60; // x9
  unsigned __int64 v61; // x10
  unsigned __int64 v62; // x8
  __int64 v63; // x9
  unsigned __int64 v64; // x10
  unsigned __int64 v65; // x11
  unsigned __int64 v66; // x1
  unsigned __int64 v67; // x9
  unsigned __int64 v68; // x10
  unsigned __int64 v69; // x7
  unsigned __int64 v70; // x9
  unsigned __int64 v71; // x10
  unsigned __int64 v72; // x5
  unsigned __int64 v73; // x9
  unsigned __int64 v74; // x10
  unsigned __int64 v75; // x8
  unsigned __int64 v76; // x12
  unsigned __int64 v77; // x9
  unsigned __int64 v78; // x10
  unsigned __int64 v79; // x22
  unsigned __int64 v80; // x9
  unsigned __int64 v81; // x10
  unsigned __int64 v82; // x8
  unsigned __int64 v83; // x14
  unsigned __int64 v84; // x9
  unsigned __int64 v85; // x10
  unsigned __int64 v86; // x8
  unsigned __int64 v87; // x15
  unsigned __int64 v88; // x9
  unsigned __int64 v89; // x10
  unsigned __int64 v90; // x21
  unsigned __int64 v91; // x9
  unsigned __int64 v92; // x10
  unsigned __int64 v93; // x4
  unsigned __int64 v94; // x9
  unsigned __int64 v95; // x10
  unsigned __int64 v96; // x6
  unsigned __int64 v97; // x9
  unsigned __int64 v98; // x10
  unsigned __int64 v99; // x20
  unsigned __int64 v100; // x9
  unsigned __int64 v101; // x10
  unsigned __int64 v102; // x0
  unsigned __int64 v103; // x9
  unsigned __int64 v104; // x13
  unsigned __int64 v105; // x17
  unsigned __int64 v106; // x13
  unsigned __int64 v107; // x3
  unsigned __int64 v108; // x28
  unsigned __int64 v109; // x13
  unsigned __int64 v110; // x3
  unsigned __int64 v111; // x27
  unsigned __int64 v112; // x30
  unsigned __int64 v113; // x8
  unsigned __int64 v114; // x9
  unsigned __int64 v115; // x10
  unsigned __int64 v116; // x15
  __int64 v117; // x3
  __int64 v118; // x4
  unsigned __int64 v119; // x6
  unsigned __int64 v120; // x21
  unsigned __int64 v121; // x22
  unsigned __int64 v122; // x24
  unsigned __int64 v123; // x25
  unsigned __int64 v124; // x26
  unsigned __int64 v125; // x10
  unsigned __int64 v126; // x17
  unsigned __int64 v127; // x0
  unsigned __int64 v128; // x1
  unsigned __int64 v129; // x2
  unsigned __int64 v130; // x3
  unsigned __int64 v131; // x4
  unsigned __int64 v132; // x5
  unsigned __int64 v133; // x6
  unsigned __int64 v134; // x7
  unsigned __int64 v135; // x9
  unsigned __int64 v136; // x20
  unsigned __int64 v137; // x11
  unsigned __int64 v138; // x21
  unsigned __int64 v139; // x12
  unsigned __int64 v140; // x13
  unsigned __int64 v141; // x14
  unsigned __int64 v142; // x15
  unsigned __int64 v143; // x16
  unsigned __int64 v144; // x15
  unsigned __int64 v145; // x16
  unsigned __int64 v146; // x17
  unsigned __int64 v147; // x0
  unsigned __int64 v148; // x1
  unsigned __int64 v149; // x2
  unsigned __int64 v150; // x3
  unsigned __int64 v151; // x4
  unsigned __int64 v152; // x5
  unsigned __int64 v153; // x6
  unsigned __int64 v154; // x7
  unsigned __int64 v155; // x20
  unsigned __int64 v156; // x21
  unsigned __int64 v157; // x22
  unsigned __int64 v158; // x24
  unsigned __int64 v159; // x25
  unsigned __int64 v160; // x26
  unsigned __int64 v161; // x27
  unsigned __int64 v162; // x28
  unsigned __int64 v163; // x30
  unsigned __int64 v164; // x12
  unsigned __int64 v165; // x10
  unsigned __int64 v166; // x9
  unsigned __int64 v167; // x11
  unsigned __int64 v168; // x8
  __int64 v169; // x22
  int64x2_t *v170; // x21
  __int64 v171; // x20
  __int64 v172; // x9
  unsigned __int64 v173; // x10
  unsigned __int64 v174; // x11
  unsigned __int64 v175; // x9
  unsigned __int64 v176; // x10
  unsigned __int64 v177; // x9
  unsigned __int64 v178; // x10
  unsigned __int64 v179; // x9
  unsigned __int64 v180; // x10
  unsigned __int64 v181; // x9
  unsigned __int64 v182; // x10
  unsigned __int64 v183; // x9
  unsigned __int64 v184; // x10
  unsigned __int64 v185; // x9
  unsigned __int64 v186; // x10
  unsigned __int64 v187; // x10
  unsigned __int64 v188; // x11
  unsigned __int64 v189; // x12
  unsigned __int64 v190; // x13
  unsigned __int64 v191; // x14
  unsigned __int64 v192; // x15
  unsigned __int64 v193; // x15
  unsigned __int64 v194; // x16
  unsigned __int64 v195; // x0
  unsigned __int64 v196; // x1
  unsigned __int64 v197; // x0
  unsigned __int64 v198; // x1
  unsigned __int64 v199; // x0
  unsigned __int64 v200; // x1
  unsigned __int64 v201; // x0
  unsigned __int64 v202; // x1
  unsigned __int64 v203; // x0
  unsigned __int64 v204; // x1
  __int64 v205; // x0
  unsigned __int64 v206; // x1
  unsigned __int64 v207; // x2
  unsigned __int64 v208; // x0
  unsigned __int64 v209; // x1
  unsigned __int64 v210; // x0
  unsigned __int64 v211; // x1
  unsigned __int64 v212; // x0
  unsigned __int64 v213; // x1
  unsigned __int64 v214; // x0
  unsigned __int64 v215; // x1
  unsigned __int64 v216; // x0
  unsigned __int64 v217; // x1
  unsigned __int64 v218; // x0
  unsigned __int64 v219; // x1
  unsigned __int64 v220; // x0
  unsigned __int64 v221; // x1
  unsigned __int64 v222; // x0
  unsigned __int64 v223; // x1
  unsigned __int64 v224; // x0
  unsigned __int64 v225; // x1
  unsigned __int64 v226; // x0
  unsigned __int64 v227; // x1
  unsigned __int64 v228; // x0
  unsigned __int64 v229; // x1
  unsigned __int64 v230; // x0
  unsigned __int64 v231; // x1
  unsigned __int64 v232; // x0
  unsigned __int64 v233; // x1
  unsigned __int64 v234; // x0
  unsigned __int64 v235; // x1
  unsigned __int64 v236; // x0
  unsigned __int64 v237; // x1
  unsigned __int64 v238; // x2
  unsigned __int64 v239; // [xsp+0h] [xbp+0h]
  unsigned __int64 v240; // [xsp+78h] [xbp+78h]
  unsigned __int64 v241; // [xsp+80h] [xbp+80h]
  unsigned __int64 v242; // [xsp+88h] [xbp+88h]
  unsigned __int64 v243; // [xsp+90h] [xbp+90h]
  unsigned __int64 v244; // [xsp+98h] [xbp+98h]
  unsigned __int64 v245; // [xsp+A0h] [xbp+A0h]
  unsigned __int64 v246; // [xsp+B0h] [xbp+B0h]
  unsigned __int64 v247; // [xsp+C8h] [xbp+C8h]
  unsigned __int64 v248; // [xsp+D8h] [xbp+D8h]
  unsigned __int64 v249; // [xsp+E8h] [xbp+E8h]
  unsigned __int64 v250; // [xsp+F8h] [xbp+F8h]
  __int64 v251; // [xsp+110h] [xbp+110h]
  __int64 v252; // [xsp+118h] [xbp+118h]
  unsigned __int64 v253; // [xsp+120h] [xbp+120h]
  unsigned __int64 v254; // [xsp+140h] [xbp+140h]
  unsigned __int64 v255; // [xsp+168h] [xbp+168h]
  unsigned __int64 v256; // [xsp+180h] [xbp+180h]
  unsigned __int64 v257; // [xsp+188h] [xbp+188h]
  unsigned __int64 v258; // [xsp+1A0h] [xbp+1A0h]
  unsigned __int64 v259; // [xsp+1B8h] [xbp+1B8h]
  unsigned __int64 v260; // [xsp+1D8h] [xbp+1D8h]

  STACK[0x510] = a1;
  STACK[0x500] = a2;
  STACK[0x370] = a3;
  v12 = *(&STACK[0xC58] + (a3 >> 3));
  LODWORD(STACK[0x37C]) = a3 & 7;
  v13 = v12 >> (a3 & 7);
  LODWORD(STACK[0x378]) = v13;
  v14 = -(v13 & 1);
  v15 = STACK[0x808];
  v16 = *STACK[0x808];
  v17 = STACK[0xA50];
  v18 = (STACK[0xA50] ^ v16) & v14;
  v19 = v18 ^ v16;
  STACK[0x300] = v19;
  *v15 = v19;
  STACK[0x368] = v18 ^ v17;
  STACK[0xA50] = v18 ^ v17;
  v20 = STACK[0xA58];
  v21 = (STACK[0xA58] ^ STACK[0x958]) & v14;
  v22 = v21 ^ STACK[0x958];
  STACK[0x2F0] = v22;
  STACK[0x958] = v22;
  STACK[0x360] = v21 ^ v20;
  STACK[0xA58] = v21 ^ v20;
  v23 = STACK[0xA60];
  v24 = (STACK[0xA60] ^ STACK[0x960]) & v14;
  v25 = v24 ^ STACK[0x960];
  STACK[0x2E0] = v25;
  STACK[0x960] = v25;
  STACK[0x358] = v24 ^ v23;
  STACK[0xA60] = v24 ^ v23;
  v26 = STACK[0xA68];
  v27 = (STACK[0xA68] ^ STACK[0x968]) & v14;
  v28 = v27 ^ STACK[0x968];
  STACK[0x968] = v28;
  v29 = v28;
  STACK[0x350] = v27 ^ v26;
  STACK[0xA68] = v27 ^ v26;
  v30 = STACK[0xA70];
  v31 = (STACK[0xA70] ^ STACK[0x970]) & v14;
  v256 = v31 ^ STACK[0x970];
  STACK[0x970] = v256;
  STACK[0x348] = v31 ^ v30;
  STACK[0xA70] = v31 ^ v30;
  v32 = STACK[0xA78];
  v33 = (STACK[0xA78] ^ STACK[0x978]) & v14;
  v254 = v33 ^ STACK[0x978];
  STACK[0x978] = v254;
  STACK[0x340] = v33 ^ v32;
  STACK[0xA78] = v33 ^ v32;
  v34 = STACK[0xA80];
  v35 = (STACK[0xA80] ^ STACK[0x980]) & v14;
  v253 = v35 ^ STACK[0x980];
  STACK[0x980] = v253;
  STACK[0x338] = v35 ^ v34;
  STACK[0xA80] = v35 ^ v34;
  v36 = (v4 ^ a4) & v14;
  v37 = v36 ^ v4;
  STACK[0x988] = v37;
  v38 = v37;
  v39 = v36 ^ a4;
  STACK[0x330] = v39;
  STACK[0xA88] = v39;
  v40 = (v6 ^ v5) & v14;
  STACK[0x990] = v40 ^ v6;
  v41 = v40 ^ v6;
  v42 = v40 ^ v5;
  STACK[0x328] = v42;
  STACK[0xA90] = v42;
  v43 = (v8 ^ v9) & v14;
  STACK[0x998] = v43 ^ v8;
  v44 = v43 ^ v8;
  v45 = v43 ^ v9;
  STACK[0x320] = v45;
  STACK[0xA98] = v45;
  v46 = (v7 ^ v10) & v14;
  STACK[0x2C0] = v46 ^ v7;
  STACK[0x9A0] = v46 ^ v7;
  v47 = v46 ^ v10;
  STACK[0x318] = v47;
  STACK[0xAA0] = v47;
  v48 = STACK[0xAA8];
  v49 = (STACK[0xAA8] ^ v11) & v14;
  STACK[0x2A8] = v49 ^ v11;
  STACK[0x9A8] = v49 ^ v11;
  v50 = v49 ^ v48;
  STACK[0x310] = v50;
  STACK[0xAA8] = v50;
  v51 = STACK[0xAB0];
  v52 = (STACK[0xAB0] ^ STACK[0x9B0]) & v14;
  v53 = v52 ^ STACK[0x9B0];
  STACK[0x290] = v53;
  STACK[0x9B0] = v53;
  STACK[0x308] = v52 ^ v51;
  STACK[0xAB0] = v52 ^ v51;
  v54 = STACK[0xAB8];
  v55 = (STACK[0xAB8] ^ STACK[0x9B8]) & v14;
  v56 = v55 ^ STACK[0x9B8];
  STACK[0x280] = v56;
  STACK[0x9B8] = v56;
  STACK[0x2F8] = v55 ^ v54;
  STACK[0xAB8] = v55 ^ v54;
  v57 = STACK[0xAC0];
  v58 = (STACK[0xAC0] ^ STACK[0x9C0]) & v14;
  v59 = v58 ^ STACK[0x9C0];
  STACK[0x268] = v59;
  STACK[0x9C0] = v59;
  STACK[0x2E8] = v58 ^ v57;
  STACK[0xAC0] = v58 ^ v57;
  v60 = STACK[0xAC8];
  v61 = (STACK[0xAC8] ^ STACK[0x9C8]) & v14;
  v62 = v61 ^ STACK[0x9C8];
  STACK[0x250] = v62;
  STACK[0x9C8] = v62;
  STACK[0x2D8] = v61 ^ v60;
  STACK[0xAC8] = v61 ^ v60;
  v63 = *STACK[0x810];
  v64 = STACK[0xAD0];
  v65 = (STACK[0xAD0] ^ v63) & v14;
  v66 = v65 ^ v63;
  *STACK[0x810] = v65 ^ v63;
  STACK[0x2B0] = v65 ^ v64;
  STACK[0xAD0] = v65 ^ v64;
  v67 = STACK[0xAD8];
  v68 = (STACK[0xAD8] ^ STACK[0x9D8]) & v14;
  v69 = v68 ^ STACK[0x9D8];
  STACK[0x9D8] = v69;
  STACK[0x2A0] = v68 ^ v67;
  STACK[0xAD8] = v68 ^ v67;
  v70 = STACK[0xAE0];
  v71 = (STACK[0xAE0] ^ STACK[0x9E0]) & v14;
  v72 = v71 ^ STACK[0x9E0];
  STACK[0x9E0] = v72;
  STACK[0x288] = v71 ^ v70;
  STACK[0xAE0] = v71 ^ v70;
  v73 = STACK[0xAE8];
  v74 = (STACK[0xAE8] ^ STACK[0x9E8]) & v14;
  v75 = v74 ^ STACK[0x9E8];
  STACK[0x9E8] = v75;
  v76 = v75;
  STACK[0x270] = v74 ^ v73;
  STACK[0xAE8] = v74 ^ v73;
  v77 = STACK[0xAF0];
  v78 = (STACK[0xAF0] ^ STACK[0x9F0]) & v14;
  v79 = v78 ^ STACK[0x9F0];
  STACK[0x9F0] = v79;
  v241 = v79;
  STACK[0x260] = v78 ^ v77;
  STACK[0xAF0] = v78 ^ v77;
  v80 = STACK[0xAF8];
  v81 = (STACK[0xAF8] ^ STACK[0x9F8]) & v14;
  v82 = v81 ^ STACK[0x9F8];
  STACK[0x9F8] = v82;
  v83 = v82;
  v242 = v82;
  STACK[0x240] = v81 ^ v80;
  STACK[0xAF8] = v81 ^ v80;
  v84 = STACK[0xB00];
  v85 = (STACK[0xB00] ^ STACK[0xA00]) & v14;
  v86 = v85 ^ STACK[0xA00];
  STACK[0xA00] = v86;
  v87 = v86;
  v243 = v86;
  STACK[0x230] = v85 ^ v84;
  STACK[0xB00] = v85 ^ v84;
  v88 = STACK[0xB08];
  v89 = (STACK[0xB08] ^ STACK[0xA08]) & v14;
  v90 = v89 ^ STACK[0xA08];
  STACK[0xA08] = v90;
  v244 = v90;
  STACK[0x228] = v89 ^ v88;
  STACK[0xB08] = v89 ^ v88;
  v91 = STACK[0xB10];
  v92 = (STACK[0xB10] ^ STACK[0xA10]) & v14;
  v93 = v92 ^ STACK[0xA10];
  STACK[0xA10] = v93;
  v245 = v93;
  STACK[0x218] = v92 ^ v91;
  STACK[0xB10] = v92 ^ v91;
  v94 = STACK[0xB18];
  v95 = (STACK[0xB18] ^ STACK[0xA18]) & v14;
  v96 = v95 ^ STACK[0xA18];
  STACK[0xA18] = v96;
  v240 = v96;
  STACK[0x210] = v95 ^ v94;
  STACK[0xB18] = v95 ^ v94;
  v97 = STACK[0xB20];
  v98 = (STACK[0xB20] ^ STACK[0xA20]) & v14;
  v99 = v98 ^ STACK[0xA20];
  STACK[0xA20] = v99;
  STACK[0x200] = v98 ^ v97;
  STACK[0xB20] = v98 ^ v97;
  v100 = STACK[0xB28];
  v101 = (STACK[0xB28] ^ STACK[0xA28]) & v14;
  v102 = v101 ^ STACK[0xA28];
  STACK[0xA28] = v102;
  v260 = v101 ^ v100;
  STACK[0xB28] = v101 ^ v100;
  v103 = STACK[0xB30];
  v104 = (STACK[0xB30] ^ STACK[0xA30]) & v14;
  v105 = v104 ^ STACK[0xA30];
  STACK[0xA30] = v105;
  v259 = v104 ^ v103;
  STACK[0xB30] = v104 ^ v103;
  v106 = STACK[0xB38];
  v107 = (STACK[0xB38] ^ STACK[0xA38]) & v14;
  v108 = v107 ^ STACK[0xA38];
  STACK[0xA38] = v108;
  v258 = v107 ^ v106;
  STACK[0xB38] = v107 ^ v106;
  v109 = STACK[0xB40];
  v110 = (STACK[0xB40] ^ STACK[0xA40]) & v14;
  v111 = v110 ^ STACK[0xA40];
  STACK[0xA40] = v111;
  v257 = v110 ^ v109;
  STACK[0xB40] = v110 ^ v109;
  v112 = (STACK[0xB48] ^ STACK[0xA48]) & v14;
  v239 = v112 ^ STACK[0xA48];
  v255 = v112 ^ STACK[0xB48];
  STACK[0xB48] = v255;
  v113 = STACK[0x300];
  STACK[0xBD8] = v66 + STACK[0x300];
  v114 = STACK[0x2F0];
  STACK[0xBE0] = v69 + STACK[0x2F0];
  v115 = STACK[0x2E0];
  STACK[0xBE8] = v72 + STACK[0x2E0];
  STACK[0xBF0] = v76 + v29;
  STACK[0xBF8] = v79 + v256;
  STACK[0xC00] = v83 + v254;
  STACK[0xC08] = v87 + v253;
  v116 = v38;
  STACK[0xC10] = v90 + v38;
  v117 = v41;
  STACK[0xC18] = v93 + v41;
  v118 = v44;
  STACK[0xC20] = v96 + v44;
  v119 = STACK[0x2C0];
  STACK[0xC28] = v99 + STACK[0x2C0];
  v120 = STACK[0x2A8];
  STACK[0xC30] = v102 + STACK[0x2A8];
  v121 = STACK[0x290];
  STACK[0xC38] = v105 + STACK[0x290];
  v122 = STACK[0x280];
  STACK[0xC40] = v108 + STACK[0x280];
  v123 = STACK[0x268];
  STACK[0xC48] = v111 + STACK[0x268];
  v124 = STACK[0x250];
  STACK[0xC50] = v239 + STACK[0x250];
  *STACK[0x808] = v113 - v66;
  STACK[0x958] = v114 - v69;
  STACK[0x960] = v115 - v72;
  STACK[0x968] = v29 - v76;
  STACK[0x970] = v256 - v241;
  STACK[0x978] = v254 - v242;
  STACK[0x980] = v253 - v243;
  STACK[0x988] = v116 - v244;
  STACK[0x990] = v117 - v245;
  STACK[0x998] = v118 - v240;
  STACK[0x9A0] = v119 - v99;
  STACK[0x9A8] = v120 - v102;
  STACK[0x9B0] = v121 - v105;
  STACK[0x9B8] = v122 - v108;
  STACK[0x9C0] = v123 - v111;
  STACK[0x9C8] = v124 - v239;
  v125 = STACK[0x368];
  v126 = STACK[0x2B0];
  *STACK[0x810] = STACK[0x2B0] + STACK[0x368];
  v127 = STACK[0x2A0];
  STACK[0x9D8] = STACK[0x2A0] + STACK[0x360];
  v128 = STACK[0x288];
  STACK[0x9E0] = STACK[0x288] + STACK[0x358];
  v129 = STACK[0x270];
  STACK[0x9E8] = STACK[0x270] + STACK[0x350];
  v130 = STACK[0x260];
  STACK[0x9F0] = STACK[0x260] + STACK[0x348];
  v131 = STACK[0x240];
  STACK[0x9F8] = STACK[0x240] + STACK[0x340];
  v132 = STACK[0x230];
  STACK[0xA00] = STACK[0x230] + STACK[0x338];
  v133 = STACK[0x228];
  STACK[0xA08] = STACK[0x228] + STACK[0x330];
  v134 = STACK[0x218];
  STACK[0xA10] = STACK[0x218] + STACK[0x328];
  v135 = STACK[0x320];
  v136 = STACK[0x210];
  STACK[0xA18] = STACK[0x210] + STACK[0x320];
  v137 = STACK[0x318];
  v138 = STACK[0x200];
  STACK[0xA20] = STACK[0x200] + STACK[0x318];
  v139 = STACK[0x310];
  STACK[0xA28] = v260 + STACK[0x310];
  v140 = STACK[0x308];
  STACK[0xA30] = v259 + STACK[0x308];
  v141 = STACK[0x2F8];
  STACK[0xA38] = v258 + STACK[0x2F8];
  v142 = STACK[0x2E8];
  STACK[0xA40] = v257 + STACK[0x2E8];
  v143 = STACK[0x2D8];
  STACK[0xA48] = v255 + STACK[0x2D8];
  STACK[0xA50] = v125 - v126;
  STACK[0xA58] -= v127;
  STACK[0xA60] -= v128;
  STACK[0xA68] -= v129;
  STACK[0xA70] -= v130;
  STACK[0xA78] -= v131;
  STACK[0xA80] -= v132;
  STACK[0xA88] -= v133;
  STACK[0xA90] -= v134;
  STACK[0xA98] = v135 - v136;
  STACK[0xAA0] = v137 - v138;
  STACK[0xAA8] = v139 - v260;
  STACK[0xAB0] = v140 - v259;
  STACK[0xAB8] = v141 - v258;
  STACK[0xAC0] = v142 - v257;
  STACK[0xAC8] = v143 - v255;
  M();
  M();
  M();
  M();
  v251 = *STACK[0x808];
  v252 = *STACK[0x810];
  STACK[0xBD8] = v252 + v251;
  v249 = STACK[0x958];
  v250 = STACK[0x9D8];
  STACK[0xBE0] = STACK[0x9D8] + STACK[0x958];
  v247 = STACK[0x960];
  v248 = STACK[0x9E0];
  STACK[0xBE8] = STACK[0x9E0] + STACK[0x960];
  v246 = STACK[0x968];
  v144 = STACK[0x9E8];
  STACK[0xBF0] = STACK[0x9E8] + STACK[0x968];
  v145 = STACK[0x970];
  v146 = STACK[0x9F0];
  STACK[0xBF8] = STACK[0x9F0] + STACK[0x970];
  v147 = STACK[0x978];
  v148 = STACK[0x9F8];
  STACK[0xC00] = STACK[0x9F8] + STACK[0x978];
  v149 = STACK[0x980];
  v150 = STACK[0xA00];
  STACK[0xC08] = STACK[0xA00] + STACK[0x980];
  v151 = STACK[0x988];
  v152 = STACK[0xA08];
  STACK[0xC10] = STACK[0xA08] + STACK[0x988];
  v153 = STACK[0x990];
  v154 = STACK[0xA10];
  STACK[0xC18] = STACK[0xA10] + STACK[0x990];
  v155 = STACK[0x998];
  v156 = STACK[0xA18];
  STACK[0xC20] = STACK[0xA18] + STACK[0x998];
  v157 = STACK[0x9A0];
  v158 = STACK[0xA20];
  STACK[0xC28] = STACK[0xA20] + STACK[0x9A0];
  v159 = STACK[0x9A8];
  v160 = STACK[0xA28];
  STACK[0xC30] = STACK[0xA28] + STACK[0x9A8];
  v161 = STACK[0x9B0];
  v162 = STACK[0xA30];
  STACK[0xC38] = STACK[0xA30] + STACK[0x9B0];
  v163 = STACK[0x9B8];
  v164 = STACK[0xA38];
  STACK[0xC40] = STACK[0xA38] + STACK[0x9B8];
  v165 = STACK[0x9C0];
  v166 = STACK[0xA40];
  STACK[0xC48] = STACK[0xA40] + STACK[0x9C0];
  v167 = STACK[0x9C8];
  v168 = STACK[0xA48];
  STACK[0xC50] = STACK[0xA48] + STACK[0x9C8];
  *STACK[0x808] = v251 - v252;
  STACK[0x958] = v249 - v250;
  STACK[0x960] = v247 - v248;
  STACK[0x968] = v246 - v144;
  STACK[0x970] = v145 - v146;
  STACK[0x978] = v147 - v148;
  STACK[0x980] = v149 - v150;
  STACK[0x988] = v151 - v152;
  STACK[0x990] = v153 - v154;
  STACK[0x998] = v155 - v156;
  STACK[0x9A0] = v157 - v158;
  STACK[0x9A8] = v159 - v160;
  STACK[0x9B0] = v161 - v162;
  STACK[0x9B8] = v163 - v164;
  STACK[0x9C0] = v165 - v166;
  STACK[0x9C8] = v167 - v168;
  v169 = STACK[0x380];
  M();
  *STACK[0x810] = STACK[0xAD0] - STACK[0xB50];
  v170 = STACK[0x390];
  *&STACK[0x9D8] = vsubq_s64(*(STACK[0x390] + 80), *&STACK[0xB58]);
  *&STACK[0x9E8] = vsubq_s64(v170[6], *&STACK[0xB68]);
  *&STACK[0x9F8] = vsubq_s64(v170[7], *&STACK[0xB78]);
  *&STACK[0xA08] = vsubq_s64(v170[8], *&STACK[0xB88]);
  *&STACK[0xA18] = vsubq_s64(v170[9], *&STACK[0xB98]);
  *&STACK[0xA28] = vsubq_s64(v170[10], *&STACK[0xBA8]);
  *&STACK[0xA38] = vsubq_s64(v170[11], *&STACK[0xBB8]);
  STACK[0xA48] = STACK[0xB48] - STACK[0xBC8];
  M();
  *STACK[0x808] += STACK[0xAD0];
  *&STACK[0x958] = vaddq_s64(v170[5], *&STACK[0x958]);
  *&STACK[0x968] = vaddq_s64(v170[6], *&STACK[0x968]);
  *&STACK[0x978] = vaddq_s64(v170[7], *&STACK[0x978]);
  *&STACK[0x988] = vaddq_s64(v170[8], *&STACK[0x988]);
  *&STACK[0x998] = vaddq_s64(v170[9], *&STACK[0x998]);
  *&STACK[0x9A8] = vaddq_s64(v170[10], *&STACK[0x9A8]);
  *&STACK[0x9B8] = vaddq_s64(v170[11], *&STACK[0x9B8]);
  STACK[0x9C8] += STACK[0xB48];
  M();
  v171 = STACK[0x388];
  M();
  M_using_server_public_key(v171, v169);
  M();
  v172 = *STACK[0x808];
  v173 = STACK[0xA50];
  v174 = (STACK[0xA50] ^ v172) & v14;
  *STACK[0x808] = v174 ^ v172;
  STACK[0xA50] = v174 ^ v173;
  v175 = STACK[0xA58];
  v176 = (STACK[0xA58] ^ STACK[0x958]) & v14;
  STACK[0x958] ^= v176;
  STACK[0xA58] = v176 ^ v175;
  v177 = STACK[0xA60];
  v178 = (STACK[0xA60] ^ STACK[0x960]) & v14;
  STACK[0x960] ^= v178;
  STACK[0xA60] = v178 ^ v177;
  v179 = STACK[0xA68];
  v180 = (STACK[0xA68] ^ STACK[0x968]) & v14;
  STACK[0x968] ^= v180;
  STACK[0xA68] = v180 ^ v179;
  v181 = STACK[0xA70];
  v182 = (STACK[0xA70] ^ STACK[0x970]) & v14;
  STACK[0x970] ^= v182;
  STACK[0xA70] = v182 ^ v181;
  v183 = STACK[0xA78];
  v184 = (STACK[0xA78] ^ STACK[0x978]) & v14;
  STACK[0x978] ^= v184;
  STACK[0xA78] = v184 ^ v183;
  v185 = STACK[0xA80];
  v186 = (STACK[0xA80] ^ STACK[0x980]) & v14;
  STACK[0x980] ^= v186;
  STACK[0xA80] = v186 ^ v185;
  v187 = STACK[0xA88];
  v188 = (STACK[0xA88] ^ STACK[0x988]) & v14;
  STACK[0x988] ^= v188;
  STACK[0xA88] = v188 ^ v187;
  v189 = STACK[0xA90];
  v190 = (STACK[0xA90] ^ STACK[0x990]) & v14;
  STACK[0x990] ^= v190;
  STACK[0xA90] = v190 ^ v189;
  v191 = STACK[0xA98];
  v192 = (STACK[0xA98] ^ STACK[0x998]) & v14;
  STACK[0x998] ^= v192;
  STACK[0xA98] = v192 ^ v191;
  v193 = STACK[0xAA0];
  v194 = (STACK[0xAA0] ^ STACK[0x9A0]) & v14;
  STACK[0x9A0] ^= v194;
  STACK[0xAA0] = v194 ^ v193;
  v195 = STACK[0xAA8];
  v196 = (STACK[0xAA8] ^ STACK[0x9A8]) & v14;
  STACK[0x9A8] ^= v196;
  STACK[0xAA8] = v196 ^ v195;
  v197 = STACK[0xAB0];
  v198 = (STACK[0xAB0] ^ STACK[0x9B0]) & v14;
  STACK[0x9B0] ^= v198;
  STACK[0xAB0] = v198 ^ v197;
  v199 = STACK[0xAB8];
  v200 = (STACK[0xAB8] ^ STACK[0x9B8]) & v14;
  STACK[0x9B8] ^= v200;
  STACK[0xAB8] = v200 ^ v199;
  v201 = STACK[0xAC0];
  v202 = (STACK[0xAC0] ^ STACK[0x9C0]) & v14;
  STACK[0x9C0] ^= v202;
  STACK[0xAC0] = v202 ^ v201;
  v203 = STACK[0xAC8];
  v204 = (STACK[0xAC8] ^ STACK[0x9C8]) & v14;
  STACK[0x9C8] ^= v204;
  STACK[0xAC8] = v204 ^ v203;
  v205 = *STACK[0x810];
  v206 = STACK[0xAD0];
  v207 = (STACK[0xAD0] ^ v205) & v14;
  *STACK[0x810] = v207 ^ v205;
  STACK[0xAD0] = v207 ^ v206;
  v208 = STACK[0xAD8];
  v209 = (STACK[0xAD8] ^ STACK[0x9D8]) & v14;
  STACK[0x9D8] ^= v209;
  STACK[0xAD8] = v209 ^ v208;
  v210 = STACK[0xAE0];
  v211 = (STACK[0xAE0] ^ STACK[0x9E0]) & v14;
  STACK[0x9E0] ^= v211;
  STACK[0xAE0] = v211 ^ v210;
  v212 = STACK[0xAE8];
  v213 = (STACK[0xAE8] ^ STACK[0x9E8]) & v14;
  STACK[0x9E8] ^= v213;
  STACK[0xAE8] = v213 ^ v212;
  v214 = STACK[0xAF0];
  v215 = (STACK[0xAF0] ^ STACK[0x9F0]) & v14;
  STACK[0x9F0] ^= v215;
  STACK[0xAF0] = v215 ^ v214;
  v216 = STACK[0xAF8];
  v217 = (STACK[0xAF8] ^ STACK[0x9F8]) & v14;
  STACK[0x9F8] ^= v217;
  STACK[0xAF8] = v217 ^ v216;
  v218 = STACK[0xB00];
  v219 = (STACK[0xB00] ^ STACK[0xA00]) & v14;
  STACK[0xA00] ^= v219;
  STACK[0xB00] = v219 ^ v218;
  v220 = STACK[0xB08];
  v221 = (STACK[0xB08] ^ STACK[0xA08]) & v14;
  STACK[0xA08] ^= v221;
  STACK[0xB08] = v221 ^ v220;
  v222 = STACK[0xB10];
  v223 = (STACK[0xB10] ^ STACK[0xA10]) & v14;
  STACK[0xA10] ^= v223;
  STACK[0xB10] = v223 ^ v222;
  v224 = STACK[0xB18];
  v225 = (STACK[0xB18] ^ STACK[0xA18]) & v14;
  STACK[0xA18] ^= v225;
  STACK[0xB18] = v225 ^ v224;
  v226 = STACK[0xB20];
  v227 = (STACK[0xB20] ^ STACK[0xA20]) & v14;
  STACK[0xA20] ^= v227;
  STACK[0xB20] = v227 ^ v226;
  v228 = STACK[0xB28];
  v229 = (STACK[0xB28] ^ STACK[0xA28]) & v14;
  STACK[0xA28] ^= v229;
  STACK[0xB28] = v229 ^ v228;
  v230 = STACK[0xB30];
  v231 = (STACK[0xB30] ^ STACK[0xA30]) & v14;
  STACK[0xA30] ^= v231;
  STACK[0xB30] = v231 ^ v230;
  v232 = STACK[0xB38];
  v233 = (STACK[0xB38] ^ STACK[0xA38]) & v14;
  STACK[0xA38] ^= v233;
  STACK[0xB38] = v233 ^ v232;
  v234 = STACK[0xB40];
  v235 = (STACK[0xB40] ^ STACK[0xA40]) & v14;
  STACK[0xA40] ^= v235;
  STACK[0xB40] = v235 ^ v234;
  v236 = STACK[0xB48];
  v237 = (STACK[0xB48] ^ STACK[0xA48]) & v14;
  STACK[0xA48] ^= v237;
  STACK[0xB48] = v237 ^ v236;
  v238 = STACK[0x370];
  LODWORD(v237) = STACK[0x37C];
  LODWORD(STACK[0x3DC]) = STACK[0x37C];
  LODWORD(v236) = STACK[0x378];
  LODWORD(STACK[0x3D8]) = STACK[0x378];
  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = v237 | v236;
  if ( v238 )
    JUMPOUT(0x8AF3A0);
  JUMPOUT(0x8AEB7C);
}
// 8AF3E4: positive sp value 8 has been found
// 8B03D0: control flows out of bounds to 8AF3A0
// 8B03CC: control flows out of bounds to 8AEB7C
// 8AF534: variable 'v4' is possibly undefined
// 8AF554: variable 'v6' is possibly undefined
// 8AF554: variable 'v5' is possibly undefined
// 8AF574: variable 'v8' is possibly undefined
// 8AF574: variable 'v9' is possibly undefined
// 8AF594: variable 'v7' is possibly undefined
// 8AF594: variable 'v10' is possibly undefined
// 8AF5B8: variable 'v11' is possibly undefined
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
