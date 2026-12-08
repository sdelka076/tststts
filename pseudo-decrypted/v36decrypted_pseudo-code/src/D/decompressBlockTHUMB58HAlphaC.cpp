//
// Group: decompressBlockTHUMB58HAlphaC
// Total functions: 1
//

//----- (000000000065C880) ----------------------------------------------------
__int64 __fastcall decompressBlockTHUMB58HAlphaC(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        int a9)
{
  __int64 v9; // x11
  __int64 v10; // x12
  int v11; // w14
  int v12; // w20
  __int64 v13; // x24
  int v14; // w26
  int v15; // w13
  __int64 v16; // x27
  __int64 v17; // x28
  __int64 v18; // x23
  int v19; // w3
  __int64 v20; // x7
  int v21; // w4
  int v22; // w21
  int v23; // w17
  int v24; // w5
  int v25; // w19
  __int64 v26; // x0
  __int64 v27; // x26
  __int64 v28; // x23
  int v29; // w22
  unsigned int v30; // w29
  __int64 v31; // x24
  __int64 v32; // x27
  __int64 v33; // x25
  int v34; // w15
  int v35; // w16
  int v36; // w0
  int v37; // w6
  unsigned int v38; // w23
  unsigned int v39; // w26
  unsigned int v40; // w28
  int v41; // w17
  int v42; // w5
  int v43; // w19
  unsigned int v44; // w20
  unsigned int v45; // w21
  int v46; // w14
  int v47; // w14
  int v48; // w14
  char v49; // w14
  char v50; // w14
  char v51; // w14
  int v52; // w14
  int v53; // w14
  int v54; // w14
  char v55; // w14
  char v56; // w6
  char v57; // w6
  int v58; // w8
  __int64 v59; // x9
  int v60; // w14
  int v61; // w15
  int v62; // w16
  int v63; // w17
  __int64 result; // x0
  __int64 v65; // x3
  __int64 v66; // x4
  __int64 v67; // x5
  __int64 v68; // x21
  _BYTE *v69; // x20
  __int64 v70; // x19
  char v71; // w23
  __int64 v72; // x20
  __int64 v73; // x21
  _BYTE *v74; // x20
  __int64 v75; // x19
  char v76; // w23
  __int64 v77; // x20
  __int64 v78; // x21
  _BYTE *v79; // x20
  __int64 v80; // x19
  char v81; // w23
  __int64 v82; // x20
  __int64 v83; // x21
  _BYTE *v84; // x20
  __int64 v85; // x19
  char v86; // w23
  __int64 v87; // x20
  _BYTE v88[12]; // [xsp+4h] [xbp-6Ch] BYREF

  v9 = a3 + 3;
  v10 = 4;
  if ( a9 == 3 )
  {
    v9 = a4;
    v10 = 1;
  }
  v11 = table58H[(2 * a1) & 6 | (((a1 >> 14) & 0xFFF) >= ((a1 >> 2) & 0xFFF))];
  v12 = (a1 >> 6) & 0xF0 | (a1 >> 10) & 0xF;
  v13 = a5;
  v14 = a8 * a5;
  v15 = (a1 >> 2) & 0xF | (16 * ((a1 >> 2) & 0xF));
  v16 = a8 + 1LL;
  v17 = a8 + 2LL;
  v18 = a8 + 3LL;
  v19 = v12 - v11;
  v20 = a7 + a8 * a5;
  v21 = a7 + v14;
  v22 = (a1 >> 2) & 0xF0 | (a1 >> 6) & 0xF;
  v23 = (a1 >> 18) & 0xF0 | (a1 >> 22) & 0xF;
  v24 = (a1 >> 14) & 0xF0 | (a1 >> 18) & 0xF;
  v25 = (a1 >> 10) & 0xF0 | (a1 >> 14) & 0xF;
  v26 = v16 * v13;
  v27 = v17 * v13;
  v28 = v18 * v13;
  v29 = v15 - v11;
  v30 = v15 + v11;
  v31 = v28 + a7;
  v32 = v27 + a7;
  v33 = v26 + a7;
  v34 = a7 + v28;
  v35 = a7 + v27;
  v36 = a7 + v26;
  v37 = v22 - v11;
  v38 = v23 + v11;
  v39 = v24 + v11;
  v40 = v25 + v11;
  v41 = v23 - v11;
  v42 = v24 - v11;
  v43 = v25 - v11;
  v44 = v12 + v11;
  v45 = v22 + v11;
  if ( v19 >= 255 )
    v46 = 255;
  else
    v46 = v19;
  v88[9] = v46 & ~(v46 >> 31);
  if ( v37 >= 255 )
    v47 = 255;
  else
    v47 = v37;
  v88[10] = v47 & ~(v47 >> 31);
  if ( v29 >= 255 )
    v48 = 255;
  else
    v48 = v29;
  v88[11] = v48 & ~(v48 >> 31);
  if ( v38 >= 0xFF )
    v49 = -1;
  else
    v49 = v38;
  v88[0] = v49;
  if ( v39 >= 0xFF )
    v50 = -1;
  else
    v50 = v39;
  v88[1] = v50;
  if ( v40 >= 0xFF )
    v51 = -1;
  else
    v51 = v40;
  v88[2] = v51;
  if ( v41 >= 255 )
    v52 = 255;
  else
    v52 = v41;
  v88[3] = v52 & ~(v52 >> 31);
  if ( v42 >= 255 )
    v53 = 255;
  else
    v53 = v42;
  v88[4] = v53 & ~(v53 >> 31);
  if ( v43 >= 255 )
    v54 = 255;
  else
    v54 = v43;
  v88[5] = v54 & ~(v54 >> 31);
  if ( v44 >= 0xFF )
    v55 = -1;
  else
    v55 = v44;
  if ( v45 >= 0xFF )
    v56 = -1;
  else
    v56 = v45;
  v88[7] = v56;
  if ( v30 >= 0xFF )
    v57 = -1;
  else
    v57 = v30;
  v58 = 0;
  v59 = 0;
  v88[6] = v55;
  v60 = a9 * v34;
  v61 = a9 * v35;
  v62 = a9 * v36;
  v63 = a9 * v21;
  result = v10 * v31;
  v65 = v10 * v32;
  v66 = v10 * v33;
  v67 = v10 * v20;
  v88[8] = v57;
  do
  {
    v68 = (a2 >> v59) & 1 | (2 * ((a2 >> (v59 + 16)) & 1));
    v69 = &v88[2 * v68 + v68];
    *(a3 + v63 + v58) = *v69;
    v70 = v63 + v58 + 1;
    *(a3 + v70) = v69[1];
    v71 = v69[2];
    v72 = v63 + v58 + 2;
    *(a3 + v72) = v71;
    if ( v68 == 2 )
    {
      *(v9 + v67) = 0;
      *(a3 + v63 + v58) = 0;
      *(a3 + v70) = 0;
      *(a3 + v72) = 0;
    }
    else
    {
      *(v9 + v67) = -1;
    }
    v73 = (a2 >> (v59 + 1)) & 1 | (2 * ((a2 >> (v59 + 17)) & 1));
    v74 = &v88[2 * v73 + v73];
    *(a3 + v62 + v58) = *v74;
    v75 = v62 + v58 + 1;
    *(a3 + v75) = v74[1];
    v76 = v74[2];
    v77 = v62 + v58 + 2;
    *(a3 + v77) = v76;
    if ( v73 == 2 )
    {
      *(v9 + v66) = 0;
      *(a3 + v62 + v58) = 0;
      *(a3 + v75) = 0;
      *(a3 + v77) = 0;
    }
    else
    {
      *(v9 + v66) = -1;
    }
    v78 = (a2 >> (v59 + 2)) & 1 | (2 * ((a2 >> (v59 + 18)) & 1));
    v79 = &v88[2 * v78 + v78];
    *(a3 + v61 + v58) = *v79;
    v80 = v61 + v58 + 1;
    *(a3 + v80) = v79[1];
    v81 = v79[2];
    v82 = v61 + v58 + 2;
    *(a3 + v82) = v81;
    if ( v78 == 2 )
    {
      *(v9 + v65) = 0;
      *(a3 + v61 + v58) = 0;
      *(a3 + v80) = 0;
      *(a3 + v82) = 0;
    }
    else
    {
      *(v9 + v65) = -1;
    }
    v83 = (a2 >> (v59 + 3)) & 1 | (2 * ((a2 >> (v59 + 19)) & 1));
    v84 = &v88[2 * v83 + v83];
    *(a3 + v60 + v58) = *v84;
    v85 = v60 + v58 + 1;
    *(a3 + v85) = v84[1];
    v86 = v84[2];
    v87 = v60 + v58 + 2;
    *(a3 + v87) = v86;
    if ( v83 == 2 )
    {
      *(v9 + result) = 0;
      *(a3 + v60 + v58) = 0;
      *(a3 + v85) = 0;
      *(a3 + v87) = 0;
    }
    else
    {
      *(v9 + result) = -1;
    }
    v59 += 4;
    v9 += v10;
    v58 += a9;
  }
  while ( v59 != 16 );
  return result;
}
// DC493E: using guessed type unsigned __int16 index2[11561];
// DCAFB0: using guessed type unsigned __int8 table58H[8];
