//
// Group: decompressBlockTHUMB59TAlphaC
// Total functions: 1
//

//----- (000000000049D6C0) ----------------------------------------------------
__int64 __fastcall decompressBlockTHUMB59TAlphaC(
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
  unsigned int v9; // w5
  unsigned int v10; // w14
  unsigned int v11; // w15
  unsigned int v12; // w16
  unsigned int v13; // w17
  int v14; // w12
  int v15; // w0
  __int64 v16; // x20
  __int64 v17; // x11
  int v18; // w19
  __int64 v19; // x7
  int v20; // w14
  __int64 v21; // x13
  unsigned int v22; // w12
  int v23; // w15
  __int64 v24; // x16
  __int64 v25; // x17
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x20
  __int64 v29; // x21
  int v30; // w19
  int v31; // w4
  int v32; // w17
  int v33; // w16
  unsigned int v34; // w23
  int v35; // w14
  int v36; // w14
  int v37; // w14
  char v38; // w6
  char v39; // w6
  int v40; // w14
  char v41; // w6
  int v42; // w8
  __int64 v43; // x9
  int v44; // w14
  int v45; // w15
  int v46; // w16
  int v47; // w17
  __int64 result; // x0
  __int64 v49; // x3
  __int64 v50; // x4
  __int64 v51; // x5
  __int64 v52; // x21
  _BYTE *v53; // x20
  __int64 v54; // x19
  char v55; // w23
  __int64 v56; // x20
  __int64 v57; // x21
  _BYTE *v58; // x20
  __int64 v59; // x19
  char v60; // w23
  __int64 v61; // x20
  __int64 v62; // x21
  _BYTE *v63; // x20
  __int64 v64; // x19
  char v65; // w23
  __int64 v66; // x20
  __int64 v67; // x21
  _BYTE *v68; // x20
  __int64 v69; // x19
  char v70; // w23
  __int64 v71; // x20
  _BYTE v72[12]; // [xsp+4h] [xbp-4Ch] BYREF

  v9 = a1 >> 23;
  v10 = a1 >> 19;
  v11 = a1 >> 15;
  v12 = a1 >> 11;
  v13 = a1 >> 7;
  v14 = (a1 >> 3) & 0xF;
  v15 = table58H[a1 & 7];
  v16 = a8;
  LOBYTE(v12) = v12 & 0xF | (16 * v12);
  v17 = a3 + 3;
  v18 = a8 * a5;
  LOBYTE(v13) = v13 & 0xF | (16 * v13);
  v19 = a7 + a8 * a5;
  v72[0] = v9 & 0xF | (16 * v9);
  v72[1] = v10 & 0xF | (16 * v10);
  v20 = v12;
  v21 = 4;
  v22 = v14 & 0xFFFFFF0F | (16 * (v14 & 0xF));
  v72[2] = v11 & 0xF | (16 * v11);
  v23 = v13;
  v72[6] = v12;
  v72[7] = v13;
  v24 = (v16 + 1) * a5;
  v25 = (v16 + 2) * a5;
  v26 = (v16 + 3) * a5;
  if ( a9 == 3 )
    v17 = a4;
  v72[8] = v22;
  v27 = v26 + a7;
  v28 = v25 + a7;
  v29 = v24 + a7;
  if ( a9 == 3 )
    v21 = 1;
  v30 = a7 + v18;
  v31 = a7 + v26;
  v32 = a7 + v25;
  v33 = a7 + v24;
  v34 = v20 + v15;
  if ( v20 - v15 >= 255 )
    v35 = 255;
  else
    v35 = v20 - v15;
  v72[9] = v35 & ~(v35 >> 31);
  if ( v23 - v15 >= 255 )
    v36 = 255;
  else
    v36 = v23 - v15;
  v72[10] = v36 & ~(v36 >> 31);
  if ( (v22 - v15) >= 255 )
    v37 = 255;
  else
    v37 = v22 - v15;
  if ( v34 >= 0xFF )
    v38 = -1;
  else
    v38 = v34;
  v72[3] = v38;
  if ( (v23 + v15) >= 0xFF )
    v39 = -1;
  else
    v39 = v23 + v15;
  v40 = v37 & ~(v37 >> 31);
  v72[4] = v39;
  if ( v22 + v15 >= 0xFF )
    v41 = -1;
  else
    v41 = v22 + v15;
  v42 = 0;
  v43 = 0;
  v72[11] = v40;
  v44 = a9 * v31;
  v45 = a9 * v32;
  v46 = a9 * v33;
  v47 = a9 * v30;
  result = v21 * v27;
  v49 = v21 * v28;
  v50 = v21 * v29;
  v51 = v21 * v19;
  v72[5] = v41;
  do
  {
    v52 = (a2 >> v43) & 1 | (2 * ((a2 >> (v43 + 16)) & 1));
    v53 = &v72[2 * v52 + v52];
    *(a3 + v47 + v42) = *v53;
    v54 = v47 + v42 + 1;
    *(a3 + v54) = v53[1];
    v55 = v53[2];
    v56 = v47 + v42 + 2;
    *(a3 + v56) = v55;
    if ( v52 == 2 )
    {
      *(v17 + v51) = 0;
      *(a3 + v47 + v42) = 0;
      *(a3 + v54) = 0;
      *(a3 + v56) = 0;
    }
    else
    {
      *(v17 + v51) = -1;
    }
    v57 = (a2 >> (v43 + 1)) & 1 | (2 * ((a2 >> (v43 + 17)) & 1));
    v58 = &v72[2 * v57 + v57];
    *(a3 + v46 + v42) = *v58;
    v59 = v46 + v42 + 1;
    *(a3 + v59) = v58[1];
    v60 = v58[2];
    v61 = v46 + v42 + 2;
    *(a3 + v61) = v60;
    if ( v57 == 2 )
    {
      *(v17 + v50) = 0;
      *(a3 + v46 + v42) = 0;
      *(a3 + v59) = 0;
      *(a3 + v61) = 0;
    }
    else
    {
      *(v17 + v50) = -1;
    }
    v62 = (a2 >> (v43 + 2)) & 1 | (2 * ((a2 >> (v43 + 18)) & 1));
    v63 = &v72[2 * v62 + v62];
    *(a3 + v45 + v42) = *v63;
    v64 = v45 + v42 + 1;
    *(a3 + v64) = v63[1];
    v65 = v63[2];
    v66 = v45 + v42 + 2;
    *(a3 + v66) = v65;
    if ( v62 == 2 )
    {
      *(v17 + v49) = 0;
      *(a3 + v45 + v42) = 0;
      *(a3 + v64) = 0;
      *(a3 + v66) = 0;
    }
    else
    {
      *(v17 + v49) = -1;
    }
    v67 = (a2 >> (v43 + 3)) & 1 | (2 * ((a2 >> (v43 + 19)) & 1));
    v68 = &v72[2 * v67 + v67];
    *(a3 + v44 + v42) = *v68;
    v69 = v44 + v42 + 1;
    *(a3 + v69) = v68[1];
    v70 = v68[2];
    v71 = v44 + v42 + 2;
    *(a3 + v71) = v70;
    if ( v67 == 2 )
    {
      *(v17 + result) = 0;
      *(a3 + v44 + v42) = 0;
      *(a3 + v69) = 0;
      *(a3 + v71) = 0;
    }
    else
    {
      *(v17 + result) = -1;
    }
    v43 += 4;
    v17 += v21;
    v42 += a9;
  }
  while ( v43 != 16 );
  return result;
}
// DCAFB0: using guessed type unsigned __int8 table58H[8];
