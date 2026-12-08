//
// Group: decompressBlockPlanar57c
// Total functions: 1
//

//----- (000000000046A30C) ----------------------------------------------------
__int64 __fastcall decompressBlockPlanar57c(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        int a7,
        int a8)
{
  int v8; // w19
  int v9; // w27
  unsigned __int64 v10; // t2
  int v11; // w16
  int v12; // w17
  int v13; // w14
  int v14; // w29
  int v15; // w23
  char v16; // w15
  int v17; // w4
  int v18; // w20
  int v19; // w21
  int v20; // w22
  __int64 result; // x0
  int v22; // w3
  int v23; // w25
  int v24; // w28
  unsigned int v25; // w4
  int v26; // w11
  int v27; // w26
  int v28; // w5
  int v29; // w23
  int v30; // w6
  int v31; // w22
  int v32; // w19
  int v33; // w20
  int v34; // w24
  int v35; // w8
  int v36; // w9
  int v37; // w10
  __int64 v38; // x12
  int v39; // w15
  int v40; // w16
  int v41; // w17
  int v42; // w1
  unsigned int v43; // w4
  int v44; // w5
  int v45; // w21
  int v46; // w22
  int v47; // w23
  int v48; // w24
  int v49; // w25
  int v50; // w26
  int v51; // w27
  unsigned int v52; // w30
  int v53; // w29
  int v54; // w28
  unsigned int v55; // w30
  unsigned int v56; // w30
  int v57; // w29
  int v58; // w28
  unsigned int v59; // w30
  bool v60; // nf
  int v61; // w28
  int v62; // w29
  unsigned int v63; // w30
  unsigned int v64; // w30
  int v65; // w29
  int v66; // w28
  unsigned int v67; // w30
  int v68; // w28
  int v69; // w29
  unsigned int v70; // w30
  unsigned int v71; // w30
  int v72; // w29
  int v73; // w28
  unsigned int v74; // w30
  int v75; // w28
  int v76; // w29
  unsigned int v77; // w30
  unsigned int v78; // w30
  int v79; // w28
  char v80; // w29

  v8 = (a1 >> 11) & 0xFC | (a1 >> 17) & 3;
  HIDWORD(v10) = a1 >> 26;
  LODWORD(v10) = a1;
  v9 = v10 >> 30;
  HIDWORD(v10) = a2 >> 26;
  LODWORD(v10) = a2;
  v11 = a6 + (a7 + 3) * a4;
  v12 = a6 + (a7 + 2) * a4;
  v13 = a8 * (a6 + a7 * a4);
  v14 = (a1 >> 18) & 0xFE | (a1 >> 25) & 1;
  v15 = (a2 >> 5) & 0xFC | (a2 >> 11) & 3;
  v16 = a1 & 0x7F;
  v17 = (a1 >> 6) & 1;
  v18 = (a1 >> 5) & 0xFC | (a1 >> 11) & 3;
  v19 = (a2 >> 18) & 0xFC | HIBYTE(a2) & 3;
  v20 = (a2 >> 12) & 0xFE | (a2 >> 19) & 1;
  result = (a8 * (a6 + (a7 + 1) * a4));
  v22 = (v10 >> 30) - v8;
  v23 = v8 + v15;
  v24 = v15 + 3 * v8;
  v25 = v17 & 0xFFFFFF01 | (2 * (v16 & 0x7F));
  v26 = (4 * v8) | 2;
  v27 = v8 + 3 * v15;
  v28 = 3 * v20;
  v29 = v14 + v20;
  v30 = v20 + 3 * v14;
  v31 = 3 * v19;
  v32 = v18 - v9;
  v33 = v19 + 3 * v9;
  v34 = v19 + v9;
  v35 = 0;
  v36 = 0;
  v37 = 2;
  v38 = 4;
  v39 = 4 * v9;
  v40 = a8 * v11;
  v41 = a8 * v12;
  v42 = 4 * v14;
  v43 = v25 - v14;
  v44 = v14 + v28;
  v45 = 2 * v29;
  v46 = v9 + v31;
  v47 = 2 * v34;
  v48 = v27 + 2;
  v49 = 2 * v23 + 2;
  v50 = v24 + 2;
  v51 = 2;
  do
  {
    v52 = (v39 + v37) >> 2;
    if ( v39 + v37 > 1023 )
      LOBYTE(v52) = -1;
    v53 = v42 + v51;
    v54 = v13 + v36;
    if ( v39 + v37 < 0 )
      LOBYTE(v52) = 0;
    *(a3 + v54) = v52;
    v55 = v53 >> 2;
    if ( v53 > 1023 )
      LOBYTE(v55) = -1;
    if ( v53 < 0 )
      LOBYTE(v55) = 0;
    *(a3 + v54 + 1) = v55;
    v56 = (v26 + v35) >> 2;
    if ( v26 + v35 > 1023 )
      LOBYTE(v56) = -1;
    v57 = v33 + v37;
    v58 = v54 + 2;
    if ( v26 + v35 < 0 )
      LOBYTE(v56) = 0;
    *(a3 + v58) = v56;
    v59 = v57 >> 2;
    if ( v57 > 1023 )
      LOBYTE(v59) = -1;
    v60 = v57 < 0;
    v61 = result + v36;
    v62 = v30 + v51;
    if ( v60 )
      LOBYTE(v59) = 0;
    *(a3 + v61) = v59;
    v63 = v62 >> 2;
    if ( v62 > 1023 )
      LOBYTE(v63) = -1;
    if ( v62 < 0 )
      LOBYTE(v63) = 0;
    *(a3 + v61 + 1) = v63;
    v64 = (v50 + v35) >> 2;
    if ( v50 + v35 > 1023 )
      LOBYTE(v64) = -1;
    v65 = v47 + v37;
    v66 = v61 + 2;
    if ( v50 + v35 < 0 )
      LOBYTE(v64) = 0;
    *(a3 + v66) = v64;
    v67 = v65 >> 2;
    if ( v65 > 1023 )
      LOBYTE(v67) = -1;
    v60 = v65 < 0;
    v68 = v41 + v36;
    v69 = v45 + v51;
    if ( v60 )
      LOBYTE(v67) = 0;
    *(a3 + v68) = v67;
    v70 = v69 >> 2;
    if ( v69 > 1023 )
      LOBYTE(v70) = -1;
    if ( v69 < 0 )
      LOBYTE(v70) = 0;
    *(a3 + v68 + 1) = v70;
    v71 = (v49 + v35) >> 2;
    if ( v49 + v35 > 1023 )
      LOBYTE(v71) = -1;
    v72 = v46 + v37;
    v73 = v68 + 2;
    if ( v49 + v35 < 0 )
      LOBYTE(v71) = 0;
    *(a3 + v73) = v71;
    v74 = v72 >> 2;
    if ( v72 > 1023 )
      LOBYTE(v74) = -1;
    v60 = v72 < 0;
    v75 = v40 + v36;
    v76 = v44 + v51;
    if ( v60 )
      LOBYTE(v74) = 0;
    *(a3 + v75) = v74;
    v77 = v76 >> 2;
    if ( v76 > 1023 )
      LOBYTE(v77) = -1;
    if ( v76 < 0 )
      LOBYTE(v77) = 0;
    *(a3 + v75 + 1) = v77;
    v78 = (v48 + v35) >> 2;
    if ( v48 + v35 > 1023 )
      LOBYTE(v78) = -1;
    v79 = v75 + 2;
    if ( v48 + v35 >= 0 )
      v80 = v78;
    else
      v80 = 0;
    v36 += a8;
    v35 += v22;
    v51 += v43;
    --v38;
    v37 += v32;
    *(a3 + v79) = v80;
  }
  while ( v38 );
  return result;
}
